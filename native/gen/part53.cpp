#include "game.hpp"
// quad2 10792
Value f68(Value n3_9112, Value l_9113, Value nn_9114, double how_9115, double m3_9116, Value put7_9094, Value uv_9101) { if (missing(how_9115)) how_9115 = 0.0; if (missing(m3_9116)) m3_9116 = 0.0; 
Value U2_9117 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})});
for (Walk t825(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t825.next();) { Value i_9118 = t825.now();
(void)({ const Value t826[] = {element(l_9113, i_9118), ({ Arr* t827 = array(2); t827->push(n3_9112); spread(t827, element(U2_9117, i_9118)); const Value t827r = call(uv_9101, undefined, t827->a, uint32_t(t827->n)); keep(t827); t827r; }), Value(how_9115), Value(m3_9116), (truthy(lengthOf(element(nn_9114, 0.0), SITE(400))) ? element(nn_9114, (less(i_9118, Value(1.0), 1) ? 1.0 : 0.0)) : nn_9114)}; call(put7_9094, undefined, t826, uint32_t(5)); });
}
return undefined;
}
// function 10884
Value w80(const Call& c) { (void)c;     Value v_9238 = c[0]; 
return Value((num(v_9238) * 0.84));
}
// digs 13747
Value f127(Value P15_9424, double back6_9425) { Globals& G = *now_; 
{
Value t_9429 = ({ const Value t1493[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx3_445, undefined, t1493, uint32_t(5)); });
(void)({ const Value t1494 = P15_9424; ({ const Value t1495[] = {t_9429, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t1494, NM(129), SITE(699), t1495, uint32_t(2)); }); });
{ double y_9430 = 122.0;
for (; (y_9430 < 190.0); (void)(y_9430 = (y_9430 + 10.0))) {
(void)({ const Value t1497 = P15_9424; ({ const Value t1498[] = {glue({TX(133), Value(y_9430), TX(134), Value(y_9430)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t1497, NM(128), SITE(700), t1498, uint32_t(4)); }); });
} }
}
(void)({ const Value t1499 = P15_9424; ({ const Value t1500[] = {({ const Value t1501[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx3_445, undefined, t1501, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t1499, NM(116), SITE(701), t1500, uint32_t(2)); }); });
(void)({ const Value t1502 = P15_9424; ({ const Value t1503[] = {({ const Value t1504[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx3_445, undefined, t1504, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t1502, NM(116), SITE(702), t1503, uint32_t(2)); }); });
Value b_9426 = (truthy(back6_9425) ? ({ const Value t1505[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx3_445, undefined, t1505, uint32_t(5)); }) : ({ const Value t1506[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx3_445, undefined, t1506, uint32_t(5)); }));
(void)({ const Value t1507 = P15_9424; ({ const Value t1508[] = {b_9426, TX(120)}; invoke(t1507, NM(116), SITE(703), t1508, uint32_t(2)); }); });
(void)({ const Value t1509 = P15_9424; ({ const Value t1510[] = {b_9426, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1509, NM(127), SITE(704), t1510, uint32_t(4)); }); });
(void)({ const Value t1511 = P15_9424; ({ const Value t1512[] = {b_9426, Value(0.7), TX(123), Value(0.7)}; invoke(t1511, NM(117), SITE(705), t1512, uint32_t(4)); }); });
double x_9427 = (truthy(back6_9425) ? (-1.0) : 1.0); Value c2_9428 = ({ const Value t1513[] = {Value(Jmin((x_9427 * 16.0), (x_9427 * 92.0))), Value(236.0), Value(Jmax((x_9427 * 16.0), (x_9427 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx3_445, undefined, t1513, uint32_t(5)); });
(void)({ const Value t1514 = P15_9424; ({ const Value t1515[] = {c2_9428, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t1514, NM(116), SITE(706), t1515, uint32_t(2)); }); });
(void)({ const Value t1516[] = {P15_9424, ({ const Value t1517[] = {Value(Jmin((x_9427 * 22.0), (x_9427 * 86.0))), Value(242.0), Value(Jmax((x_9427 * 22.0), (x_9427 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx3_445, undefined, t1517, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one_488, undefined, t1516, uint32_t(5)); });
if (truthy(back6_9425)) {
{
(void)({ const Value t1518[] = {P15_9424, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents_508, undefined, t1518, uint32_t(6)); });
(void)({ const Value t1519 = P15_9424; ({ const Value t1520[] = {({ const Value t1521[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx3_445, undefined, t1521, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t1519, NM(116), SITE(707), t1520, uint32_t(3)); }); });
}
} else {
{
Value a2_9431 = TX(135);
(void)({ const Value t1522 = P15_9424; ({ const Value t1523[] = {a2_9431, TX(120)}; invoke(t1522, NM(116), SITE(708), t1523, uint32_t(2)); }); });
(void)({ const Value t1524 = P15_9424; ({ const Value t1525[] = {a2_9431, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1524, NM(127), SITE(709), t1525, uint32_t(4)); }); });
(void)({ const Value t1526 = P15_9424; ({ const Value t1527[] = {a2_9431, Value(0.6), TX(123), Value(0.6)}; invoke(t1526, NM(117), SITE(710), t1527, uint32_t(4)); }); });
(void)({ const Value t1528 = P15_9424; ({ const Value t1529[] = {TX(136), Value(5.0), TX(128), Value(1.0)}; invoke(t1528, NM(117), SITE(711), t1529, uint32_t(4)); }); });
Value k_9432 = ({ const Value t1530[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_444, undefined, t1530, uint32_t(4)); });
(void)({ const Value t1531 = P15_9424; ({ const Value t1532[] = {k_9432, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t1531, NM(116), SITE(712), t1532, uint32_t(2)); }); });
(void)({ const Value t1533 = P15_9424; ({ const Value t1534[] = {k_9432, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t1533, NM(127), SITE(713), t1534, uint32_t(4)); }); });
{ double i_9433 = 0.0;
for (; (i_9433 < 5.0); (i_9433 = (i_9433 + 1.0))) {
(void)({ const Value t1536 = P15_9424; ({ const Value t1537[] = {({ const Value t1538[] = {listed({Value(((-58.0) + (i_9433 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_9433 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_9433 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_9433 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_444, undefined, t1538, uint32_t(4)); }), TX(128)}; invoke(t1536, NM(116), SITE(714), t1537, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// shape2 19383
Value f171(Value i_9765, Value d_9766, Value p_9767, Value foot8_9768, double s2_9769, Value now4_9770, Value gloss_9771) { Globals& G = *now_; 
Value key7_9772 = ({ Value t2287 = add(add(i_9765, TX(67)), Value(s2_9769)); add(t2287, (truthy(gloss_9771) ? TX(199) : TX(2))); });
Value m3_9773 = ({ const Value t2288 = G.kept3_617; ({ const Value t2289[] = {key7_9772}; invoke(t2288, NM(75), SITE(1059), t2289, uint32_t(1)); }); });
if (truthy(m3_9773)) {
{
(void)({ const Value t2290 = G.kept3_617; ({ const Value t2291[] = {key7_9772}; invoke(t2290, NM(115), SITE(1060), t2291, uint32_t(1)); }); });
(void)({ const Value t2292 = G.kept3_617; ({ const Value t2293[] = {key7_9772, m3_9773}; invoke(t2292, NM(76), SITE(1061), t2293, uint32_t(2)); }); });
(void)({ const double t2296 = (truthy(get(m3_9773, NM(81), SITE(1065))) ? Jmin(1.0, (({ Value t2295 = ({ const Value t2294 = global(NM(218), SITE(1062)); invoke(t2294, NM(219), SITE(1063), nullptr, uint32_t(0)); }); (num(t2295) - num(get(m3_9773, NM(81), SITE(1064)))); }) / 450.0)) : 1.0); set(m3_9773, NM(220), Value(t2296), SITE(1066)); t2296; });
return m3_9773;
}
}
if ((equal(m3_9773, null) || equal(Value(kindOf(globalOr(NM(5)))), TX(0)))) {
return null;
}
Value make6_9774 = Value(function(w172, "make6", 1, {d_9766, p_9767, foot8_9768, Value(s2_9769), gloss_9771, key7_9772}, 2));
if (truthy(now4_9770)) {
return f172(Value(false), d_9766, p_9767, foot8_9768, s2_9769, gloss_9771, key7_9772);
}
if (!truthy(({ const Value t2297 = G.queue_618; ({ const Value t2298[] = {Value(function(w173, "", 1, {key7_9772}, 2))}; invoke(t2297, NM(73), SITE(1067), t2298, uint32_t(1)); }); }))) {
(void)({ const Value t2299 = G.queue_618; ({ const Value t2300[] = {made(SHAPE(14), {key7_9772, make6_9774})}; invoke(t2299, NM(2), SITE(1068), t2300, uint32_t(1)); }); });
}
if (!G.busy_622) {
{
(void)(G.busy_622 = true);
(void)({ const Value t2301[] = {G.next_7271, Value(40.0)}; call(global(NM(223), SITE(1069)), undefined, t2301, uint32_t(2)); });
}
}
return null;
}
// make6 19393
Value f172(Value at19_9775, Value d_9766, Value p_9767, Value foot8_9768, double s2_9769, Value gloss_9771, Value key7_9772) { Globals& G = *now_; 
Value q2_9776 = null;
{ try {
(void)(q2_9776 = f175(d_9766, p_9767, foot8_9768, s2_9769, gloss_9771));
}
 catch (Thrown& t2302) { (void)t2302; 
(void)(q2_9776 = null);
} }
if (truthy(q2_9776)) {
{
(void)({ Value t2305 = q2_9776; ({ const Value t2304 = (truthy(at19_9775) ? ({ const Value t2303 = global(NM(218), SITE(1070)); invoke(t2303, NM(219), SITE(1071), nullptr, uint32_t(0)); }) : Value(0.0)); set(t2305, NM(81), t2304, SITE(1072)); t2304; }); });
(void)({ Value t2307 = q2_9776; ({ const double t2306 = (truthy(at19_9775) ? 0.0 : 1.0); set(t2307, NM(220), Value(t2306), SITE(1073)); t2306; }); });
}
}
(void)({ const Value t2308 = G.kept3_617; ({ const Value t2309[] = {key7_9772, q2_9776}; invoke(t2308, NM(76), SITE(1074), t2309, uint32_t(2)); }); });
(void)call(G.room_620, undefined, nullptr, uint32_t(0));
return q2_9776;
}
Value w172(const Call& c) { (void)c; const Value d_9766 = c.fn->held_()[0]; const Value p_9767 = c.fn->held_()[1]; const Value foot8_9768 = c.fn->held_()[2]; const double s2_9769 = num(c.fn->held_()[3]); const Value gloss_9771 = c.fn->held_()[4]; const Value key7_9772 = c.fn->held_()[5]; return Value(f172(c[0], d_9766, p_9767, foot8_9768, s2_9769, gloss_9771, key7_9772)); }
// lit2 38395
Value f413(Value ctx_11509, Value L5_11510) { Globals& G = *now_; 
if ((!truthy(G.P_1053) || (!equal(get(ctx_11509, NM(522), SITE(3873)), Value(true)) && !instanceOf(ctx_11509, global(NM(523), SITE(3874)))))) {
return undefined;
}
if (truthy(G.c_1055)) {
(void)f415();
}
(void)(G.c_1055 = ctx_11509);
(void)(G.kx_1063 = (G.ky_1064 = Value(1.0)));
(void)({ const double t6236 = 0.0; set(G.stack2_1065, NM(82), Value(t6236), SITE(3875)); t6236; });
(void)(G.x0_1056 = (G.y0_1057 = Value(1000000000.0)));
(void)(G.x1_1058 = (G.y1_1059 = Value((-1000000000.0))));
(void)(G.off_1061 = num((G.n_1062 = Value(0.0))));
Value q2_11511 = ({ const Value t6239 = ({ const Value t6237 = get(L5_11510, NM(189), SITE(3876)); ({ const Value t6238[] = {Value(function(w414, "", 1, {}, 2))}; invoke(t6237, NM(16), SITE(3877), t6238, uint32_t(1)); }); }); ({ const Value t6240[] = {TX(1)}; invoke(t6239, NM(17), SITE(3878), t6240, uint32_t(1)); }); }); double l_11512 = ({ const double t6242 = ({ Value t6241 = get(L5_11510, NM(7), SITE(3879)); Jhypot(num(t6241), num(get(L5_11510, NM(8), SITE(3880)))); }); truthy(t6242) ? t6242 : 1.0; });
(void)(G.S9_1060 = made(SHAPE(64), {Value((num(get(L5_11510, NM(7), SITE(3881))) / l_11512)), Value((num(get(L5_11510, NM(8), SITE(3882))) / l_11512)), get(L5_11510, NM(62), SITE(3883)), Value((less(get(L5_11510, NM(65), SITE(3884)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(218), q2_11511, TX(1), ({ const Value t6243 = get(L5_11510, NM(60), SITE(3885)); ({ const Value t6244[] = {Value(3.0)}; invoke(t6243, NM(437), SITE(3886), t6244, uint32_t(1)); }); }), TX(22)}), glue({TX(218), q2_11511, TX(1), ({ const Value t6245 = Value((num(get(L5_11510, NM(60), SITE(3887))) * 0.25)); ({ const Value t6246[] = {Value(3.0)}; invoke(t6245, NM(437), SITE(3888), t6246, uint32_t(1)); }); }), TX(22)}), TX(525), glue({TX(526), ({ const Value t6247 = get(L5_11510, NM(239), SITE(3889)); ({ const Value t6248[] = {Value(3.0)}; invoke(t6247, NM(437), SITE(3890), t6248, uint32_t(1)); }); }), TX(22)})}));
if (equal(get(ctx_11509, NM(522), SITE(3891)), Value(true))) {
{
(void)({ const Value t6249 = global(NM(525), SITE(3892)); ({ const Value t6250[] = {ctx_11509, get(G.S9_1060, NM(7), SITE(3893)), get(G.S9_1060, NM(8), SITE(3894)), get(G.S9_1060, NM(62), SITE(3895)), get(G.S9_1060, NM(524), SITE(3896)), get(G.S9_1060, NM(518), SITE(3897)), get(G.S9_1060, NM(519), SITE(3898)), get(G.S9_1060, NM(520), SITE(3899)), get(G.S9_1060, NM(521), SITE(3900))}; invoke(t6249, NM(220), SITE(3901), t6250, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t6251(G.NAMES2_1054); t6251.next();) { Value k_11514 = t6251.now();
(void)({ const Value t6252 = element(G.OWN_1085, k_11514); put(ctx_11509, k_11514, t6252); t6252; });
}
return undefined;
}
// vines 40989
Value f552(Value K2_12575, Value q2_12576, Value T6_12577) { Globals& G = *now_; 
const Value t7968 = K2_12575; needObject(t7968); Value c2_12578 = get(t7968, NM(186), SITE(4993)); Value L5_12579 = get(t7968, NM(207), SITE(4994)); Value css12_12580 = get(t7968, NM(555), SITE(4995)); Value mixc18_12581 = get(t7968, NM(556), SITE(4996)); const Value t7969 = T6_12577; needObject(t7969); Value m3_12582 = get(t7969, NM(302), SITE(4997)); Value X_12583 = get(t7969, NM(477), SITE(4998)); Value z_12584 = get(t7969, NM(493), SITE(4999)); Value r4_12585 = get(t7969, NM(61), SITE(5000)); double doy_12586 = Jmod(num(({ Value t7970 = get(get(K2_12575, NM(500), SITE(5001)), NM(629), SITE(5002)); add(t7970, Value((num(get(get(K2_12575, NM(268), SITE(5003)), NM(174), SITE(5004))) / 24.0))); })), 365.0); Value leaf4_12587 = ({ const Value t7975 = ({ const Value t7972 = ({ const Value t7971[] = {Value(doy_12586)}; call(G.VINES_1201, undefined, t7971, uint32_t(1)); }); ({ const Value t7973[] = {Value(double(i32((num(({ const Value t7974[] = {Value(1.0)}; call(r4_12585, undefined, t7974, uint32_t(1)); })) * 3.0)) | i32(0.0)))}; call(t7972, undefined, t7973, uint32_t(1)); }); }); ({ const Value t7976[] = {Value(function(w553, "", 2, {}, 2))}; invoke(t7975, NM(16), SITE(5005), t7976, uint32_t(1)); }); }); double n3_12588 = (14.0 + double(i32((num(({ const Value t7977[] = {Value(2.0)}; call(r4_12585, undefined, t7977, uint32_t(1)); })) * 12.0)) | i32(0.0))); bool bare6_12589 = ((doy_12586 < 118.0) || (doy_12586 > 322.0)); bool pick7_12590 = ((((doy_12586 > 262.0) && (doy_12586 < 296.0)) && less(get(get(K2_12575, NM(207), SITE(5006)), NM(630), SITE(5007)), Value((-0.5)), 1)) && less(get(get(K2_12575, NM(501), SITE(5008)), NM(489), SITE(5009)), Value(0.2), 0));
for (Walk t7978(listed({Value(3.0), Value(0.0)})); t7978.next();) { Value d_12593 = t7978.now();
{

(void)({ const Value t7979 = c2_12578; invoke(t7979, NM(119), SITE(5010), nullptr, uint32_t(0)); });
{ double e_12600 = 0.0;
for (; (e_12600 <= n3_12588); (e_12600 = (e_12600 + 1.0))) {
{
double a2_12601 = ((e_12600 - (n3_12588 / 2.0)) * 1.9);
(void)({ const Value t7981 = c2_12578; ({ const Value t7982[] = {f555(a2_12601, T6_12577, X_12583), Value(f554(a2_12601, T6_12577, X_12583, d_12593, m3_12582))}; invoke(t7981, NM(326), SITE(5011), t7982, uint32_t(2)); }); });
(void)({ const Value t7983 = c2_12578; ({ const Value t7984[] = {f555(a2_12601, T6_12577, X_12583), Value(({ double t7985 = f554(a2_12601, T6_12577, X_12583, d_12593, m3_12582); (t7985 - (1.9 * num(m3_12582))); }))}; invoke(t7983, NM(276), SITE(5012), t7984, uint32_t(2)); }); });
}
} }
(void)({ const Value t7988 = ({ const Value t7986 = T6_12577; ({ const Value t7987[] = {listed({Value(116.0), Value(98.0), Value(78.0)})}; invoke(t7986, NM(204), SITE(5013), t7987, uint32_t(1)); }); }); set(c2_12578, NM(289), t7988, SITE(5014)); t7988; });
(void)({ const double t7989 = Jmax(0.8, (0.09 * num(m3_12582))); set(c2_12578, NM(290), Value(t7989), SITE(5015)); t7989; });
(void)({ const Value t7990 = c2_12578; invoke(t7990, NM(291), SITE(5016), nullptr, uint32_t(0)); });
(void)({ const Value t7991 = c2_12578; invoke(t7991, NM(119), SITE(5017), nullptr, uint32_t(0)); });
{ double e_12602 = 0.0;
for (; (e_12602 < (n3_12588 * 2.0)); (e_12602 = (e_12602 + 1.0))) {
{
double a2_12603 = ((((e_12602 / 2.0) - (n3_12588 / 2.0)) + 0.25) * 1.9); double u_12604 = (0.16 * (num(({ const Value t7993[] = {Value(e_12602), get(q2_12576, NM(495), SITE(5018)), d_12593}; call(G.hash_268, undefined, t7993, uint32_t(3)); })) - 0.5));
(void)({ const Value t7994 = c2_12578; ({ const Value t7995[] = {f555(a2_12603, T6_12577, X_12583), Value(f554(a2_12603, T6_12577, X_12583, d_12593, m3_12582))}; invoke(t7994, NM(326), SITE(5019), t7995, uint32_t(2)); }); });
(void)({ const Value t7996 = c2_12578; ({ const Value t7997[] = {f555((a2_12603 + (u_12604 * 2.0)), T6_12577, X_12583), Value(({ double t7998 = f554(a2_12603, T6_12577, X_12583, d_12593, m3_12582); (t7998 - (0.4 * num(m3_12582))); })), f555((a2_12603 + u_12604), T6_12577, X_12583), Value(({ double t7999 = f554(a2_12603, T6_12577, X_12583, d_12593, m3_12582); (t7999 - (0.85 * num(m3_12582))); }))}; invoke(t7996, NM(327), SITE(5020), t7997, uint32_t(4)); }); });
}
} }
(void)({ const Value t8002 = ({ const Value t8000 = T6_12577; ({ const Value t8001[] = {listed({Value(84.0), Value(68.0), Value(54.0)})}; invoke(t8000, NM(204), SITE(5021), t8001, uint32_t(1)); }); }); set(c2_12578, NM(289), t8002, SITE(5022)); t8002; });
(void)({ const double t8003 = Jmax(0.7, (0.06 * num(m3_12582))); set(c2_12578, NM(290), Value(t8003), SITE(5023)); t8003; });
(void)({ const Value t8004 = c2_12578; invoke(t8004, NM(291), SITE(5024), nullptr, uint32_t(0)); });
(void)({ const Value t8005 = c2_12578; invoke(t8005, NM(119), SITE(5025), nullptr, uint32_t(0)); });
double a0_12596 = (((-n3_12588) / 2.0) * 1.9); double a1_12597 = ((n3_12588 / 2.0) * 1.9);
if (bare6_12589) {
{
{ double a2_12605 = a0_12596;
for (; (a2_12605 < a1_12597); (void)(a2_12605 = (a2_12605 + 0.63))) {
{
(void)({ const Value t8007 = c2_12578; ({ const Value t8008[] = {f555(a2_12605, T6_12577, X_12583), Value(({ double t8009 = f554(a2_12605, T6_12577, X_12583, d_12593, m3_12582); (t8009 - (0.8 * num(m3_12582))); }))}; invoke(t8007, NM(326), SITE(5026), t8008, uint32_t(2)); }); });
(void)({ const Value t8010 = c2_12578; ({ const Value t8011[] = {({ Value t8012 = f555(a2_12605, T6_12577, X_12583); add(t8012, Value((0.2 * num(m3_12582)))); }), Value(({ double t8013 = f554(a2_12605, T6_12577, X_12583, d_12593, m3_12582); (t8013 - (1.3 * num(m3_12582))); })), ({ Value t8015 = f555(a2_12605, T6_12577, X_12583); add(t8015, Value(((num(({ const Value t8014[] = {Value(double(i32((a2_12605 * 9.0)) | i32(0.0))), d_12593}; call(G.hash_268, undefined, t8014, uint32_t(2)); })) - 0.3) * num(m3_12582)))); }), Value(({ double t8016 = f554(a2_12605, T6_12577, X_12583, d_12593, m3_12582); (t8016 - (1.75 * num(m3_12582))); }))}; invoke(t8010, NM(327), SITE(5027), t8011, uint32_t(4)); }); });
}
} }
(void)({ const Value t8019 = ({ const Value t8017 = T6_12577; ({ const Value t8018[] = {listed({Value(104.0), Value(82.0), Value(64.0)})}; invoke(t8017, NM(204), SITE(5028), t8018, uint32_t(1)); }); }); set(c2_12578, NM(289), t8019, SITE(5029)); t8019; });
(void)({ const double t8020 = 0.8; set(c2_12578, NM(290), Value(t8020), SITE(5030)); t8020; });
(void)({ const Value t8021 = c2_12578; invoke(t8021, NM(291), SITE(5031), nullptr, uint32_t(0)); });
}
} else {
{
{ double e_12606 = 0.0;
for (; (e_12606 < n3_12588); (e_12606 = (e_12606 + 1.0))) {
{
double s2_12607 = ({ double t8024 = ({ double t8023 = (num(get(q2_12576, NM(495), SITE(5032))) * 40.0); (t8023 + e_12606); }); (t8024 + (num(d_12593) * 7.0)); }); double a2_12608 = ({ double t8026 = (((e_12606 - (n3_12588 / 2.0)) + 0.5) * 1.9); (t8026 + (0.3 * (num(({ const Value t8025[] = {Value(s2_12607), Value(1.0)}; call(G.hash_268, undefined, t8025, uint32_t(2)); })) - 0.5))); }); double w_12609 = (1.12 + (0.3 * num(({ const Value t8027[] = {Value(s2_12607), Value(2.0)}; call(G.hash_268, undefined, t8027, uint32_t(2)); })))); Value X0_12610 = f555(a2_12608, T6_12577, X_12583); double Y0_12611 = f554(a2_12608, T6_12577, X_12583, d_12593, m3_12582); double up6_12612 = (1.65 + (0.35 * num(({ const Value t8028[] = {Value(s2_12607), Value(3.0)}; call(G.hash_268, undefined, t8028, uint32_t(2)); })))); double lo_12613 = (0.42 + (0.2 * num(({ const Value t8029[] = {Value(s2_12607), Value(4.0)}; call(G.hash_268, undefined, t8029, uint32_t(2)); }))));
{ double v_12614 = 0.0;
for (; (v_12614 <= 11.0); (v_12614 = (v_12614 + 1.0))) {
{
double u_12615 = ({ double t8031 = (v_12614 / 11.0); (t8031 * G.TAU11_1188); }); double r5_12616 = (0.88 + (0.26 * num(({ const Value t8032[] = {Value(s2_12607), Value(Jmod(v_12614, 11.0)), Value(5.0)}; call(G.hash_268, undefined, t8032, uint32_t(3)); }))));
(void)({ const Value t8033 = c2_12578; const Value t8034 = element(t8033, (truthy(v_12614) ? TX(257) : TX(258))); ({ const Value t8035[] = {add(X0_12610, Value((((std::cos(u_12615) * w_12609) * r5_12616) * num(m3_12582)))), Value((Y0_12611 - ((((up6_12612 + lo_12613) / 2.0) + (((std::sin(u_12615) * (up6_12612 - lo_12613)) / 2.0) * r5_12616)) * num(m3_12582))))}; call(t8034, t8033, t8035, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t8046 = ({ const Value t8036[] = {({ const Value t8037[] = {({ const Value t8038 = K2_12575; ({ const Value t8039[] = {z_12584, ({ const Value t8040 = K2_12575; ({ const Value t8041[] = {({ const Value t8042 = L5_12579; ({ const Value t8043[] = {({ const Value t8044 = leaf4_12587; ({ const Value t8045[] = {Value(function(w556, "", 1, {d_12593}, 2))}; invoke(t8044, NM(16), SITE(5033), t8045, uint32_t(1)); }); })}; invoke(t8042, NM(193), SITE(5034), t8043, uint32_t(1)); }); })}; invoke(t8040, NM(584), SITE(5035), t8041, uint32_t(1)); }); })}; invoke(t8038, NM(372), SITE(5036), t8039, uint32_t(2)); }); }), get(L5_12579, NM(104), SITE(5037)), Value((0.35 * num(get(L5_12579, NM(65), SITE(5038)))))}; call(mixc18_12581, undefined, t8037, uint32_t(3)); })}; call(css12_12580, undefined, t8036, uint32_t(1)); }); set(c2_12578, NM(27), t8046, SITE(5039)); t8046; });
(void)({ const Value t8047 = c2_12578; invoke(t8047, NM(204), SITE(5040), nullptr, uint32_t(0)); });
if (!truthy(d_12593)) {
for (Walk t8048(listed({listed({G.BLACK5_1191, Value(0.18)}), listed({listed({Value(255.0), Value(255.0), Value(200.0)}), Value(0.12)})})); t8048.next();) { const Value t8049 = listOf(t8048.now()); Value w__12618 = element(t8049, 0.0); Value k_12619 = element(t8049, 1.0);
{
(void)({ const Value t8050 = c2_12578; invoke(t8050, NM(119), SITE(5041), nullptr, uint32_t(0)); });
{ double e_12620 = 0.0;
for (; (e_12620 < (n3_12588 * 4.0)); (e_12620 = (e_12620 + 1.0))) {
{
double a2_12621 = ({ double t8053 = (((e_12620 / 4.0) - (n3_12588 / 2.0)) * 1.9); (t8053 + (0.3 * num(({ const Value t8052[] = {get(q2_12576, NM(495), SITE(5042)), Value(e_12620), Value((num(k_12619) * 90.0))}; call(G.hash_268, undefined, t8052, uint32_t(3)); })))); }); double b_12622 = ({ double t8055 = (equal(w__12618, G.BLACK5_1191) ? 0.55 : 0.95); (t8055 + (0.8 * num(({ const Value t8054[] = {get(q2_12576, NM(495), SITE(5043)), Value(e_12620), Value((8.0 + (num(k_12619) * 10.0)))}; call(G.hash_268, undefined, t8054, uint32_t(3)); })))); }); double s2_12623 = ((0.12 + (0.1 * num(({ const Value t8056[] = {Value(e_12620), get(q2_12576, NM(495), SITE(5044))}; call(G.hash_268, undefined, t8056, uint32_t(2)); })))) * num(m3_12582));
(void)({ const Value t8057 = c2_12578; ({ const Value t8058[] = {Value((num(f555(a2_12621, T6_12577, X_12583)) - s2_12623)), Value(({ double t8059 = f554(a2_12621, T6_12577, X_12583, d_12593, m3_12582); (t8059 - (b_12622 * num(m3_12582))); }))}; invoke(t8057, NM(326), SITE(5045), t8058, uint32_t(2)); }); });
(void)({ const Value t8060 = c2_12578; ({ const Value t8061[] = {f555(a2_12621, T6_12577, X_12583), Value((({ double t8062 = f554(a2_12621, T6_12577, X_12583, d_12593, m3_12582); (t8062 - (b_12622 * num(m3_12582))); }) - (s2_12623 * 1.2))), add(f555(a2_12621, T6_12577, X_12583), Value(s2_12623)), Value((({ double t8063 = f554(a2_12621, T6_12577, X_12583, d_12593, m3_12582); (t8063 - (b_12622 * num(m3_12582))); }) + (s2_12623 * 0.1)))}; invoke(t8060, NM(327), SITE(5046), t8061, uint32_t(4)); }); });
}
} }
(void)({ const Value t8070 = ({ const Value t8064[] = {({ const Value t8065[] = {({ const Value t8066 = K2_12575; ({ const Value t8067[] = {z_12584, ({ const Value t8068 = L5_12579; ({ const Value t8069[] = {leaf4_12587}; invoke(t8068, NM(193), SITE(5047), t8069, uint32_t(1)); }); })}; invoke(t8066, NM(372), SITE(5048), t8067, uint32_t(2)); }); }), w__12618, Value(0.5)}; call(mixc18_12581, undefined, t8065, uint32_t(3)); }), Value((num(k_12619) * 1.6))}; call(css12_12580, undefined, t8064, uint32_t(2)); }); set(c2_12578, NM(289), t8070, SITE(5049)); t8070; });
(void)({ const double t8071 = Jmax(0.8, (0.05 * num(m3_12582))); set(c2_12578, NM(290), Value(t8071), SITE(5050)); t8071; });
(void)({ const Value t8072 = c2_12578; invoke(t8072, NM(291), SITE(5051), nullptr, uint32_t(0)); });
}
}
}
}
}
if (truthy(({ const Value t8073 = d_12593; !truthy(t8073) ? t8073 : Value(pick7_12590); }))) {
{ double e_12624 = 0.0;
for (; (e_12624 < 3.0); (e_12624 = (e_12624 + 1.0))) {
(void)({ const Value t8075 = K2_12575; ({ const Value t8076[] = {Value(({ double t8079 = ({ double t8077 = (num(X_12583) - 8.0); (t8077 + (e_12624 * 6.5)); }); (t8079 + (num(({ const Value t8078[] = {Value((4.0 + e_12624))}; call(r4_12585, undefined, t8078, uint32_t(1)); })) * 2.0)); })), z_12584, ({ Obj* t8080 = object(4); copyInto(t8080, ({ const Value t8081 = K2_12575; ({ const Value t8082[] = {Value(({ double t8083 = (num(get(q2_12576, NM(495), SITE(5052))) * 5.0); (t8083 + e_12624); }))}; invoke(t8081, NM(631), SITE(5053), t8082, uint32_t(1)); }); })); t8080->put(NM(361), TX(500)); t8080->put(NM(370), Value((truthy(double(i32(e_12624) & i32(1.0))) ? 1.0 : (-1.0)))); t8080->put(NM(84), ((e_12624 == 1.0) ? TX(511) : ({ 0.0; undefined; }))); Value{t8080}; })}; invoke(t8075, NM(505), SITE(5054), t8076, uint32_t(3)); }); });
} }
}
}
}
return undefined;
}
// orbit 49219
Value w828(const Call& c) { Globals& G = *now_; (void)c;   const double d_14115 = num(c.fn->held_()[0]);  const Value t11055 = listOf(c[0]); Value l0_14134 = element(t11055, 0.0); Value n3_14135 = element(t11055, 1.0); Value a2_14136 = element(t11055, 2.0); Value k_14137 = element(t11055, 3.0); Value w_14138 = element(t11055, 4.0); Value i_14139 = element(t11055, 5.0); Value N8_14140 = element(t11055, 6.0); 
double M_2_14141 = f827(Value((num(add(l0_14134, Value((num(n3_14135) * d_14115)))) - num(w_14138)))); double v_14142 = ({ double t11057 = ({ double t11056 = f827(add(l0_14134, Value((num(n3_14135) * d_14115)))); (t11056 + ((2.0 * num(k_14137)) * std::sin(M_2_14141))); }); (t11057 + (((1.25 * num(k_14137)) * num(k_14137)) * std::sin((2.0 * M_2_14141)))); }); double r4_14143 = ({ double t11058 = (num(a2_14136) * (1.0 - (num(k_14137) * num(k_14137)))); (t11058 / (1.0 + (num(k_14137) * std::cos((v_14142 - (num(w_14138) * G.RAD4_1466)))))); });
return listed({Value((r4_14143 * std::cos(v_14142))), Value((r4_14143 * std::sin(v_14142))), Value(({ double t11059 = (r4_14143 * std::sin((num(i_14139) * G.RAD4_1466))); (t11059 * std::sin((v_14142 - (num(N8_14140) * G.RAD4_1466)))); })), Value(r4_14143)});
}
// function 49999
Value w853(const Call& c) { (void)c;     Value e_14436 = c[0]; 
return get(e_14436, NM(227), SITE(7404));
}
// phone 57396
Value w984(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value area6_15332 = c.fn->held_()[3];   
return ({ double t13970 = (num(x_15337) - 0.02); double t13971 = (num(y_15338) - 0.01); f963(Value(t13970), Value(t13971), 0.045, 0.1, ({ const Value t13969[] = {TX(818)}; call(tint4_15329, undefined, t13969, uint32_t(1)); }), undefined, area6_15332); });
}
// P15 62603
Value f1250(Value q2_16965, Value mixc18_16953, Value L5_16954) { Globals& G = *now_; 
Value o_16966 = ({ const Value t19291[] = {({ const Value t19292 = L5_16954; ({ const Value t19293[] = {q2_16965}; invoke(t19292, NM(193), SITE(12252), t19293, uint32_t(1)); }); }), get(L5_16954, NM(104), SITE(12253)), Value(0.12)}; call(mixc18_16953, undefined, t19291, uint32_t(3)); });
return (less(get(L5_16954, NM(65), SITE(12255)), Value(0.01), 1) ? ({ const Value t19294[] = {o_16966, ({ const Value t19295[] = {q2_16965}; call(G.lampOn_2081, undefined, t19295, uint32_t(1)); }), Value((0.42 * num(get(L5_16954, NM(65), SITE(12254)))))}; call(mixc18_16953, undefined, t19294, uint32_t(3)); }) : o_16966);
}
Value w1250(const Call& c) { (void)c; const Value mixc18_16953 = c.fn->held_()[0]; const Value L5_16954 = c.fn->held_()[1]; return Value(f1250(c[0], mixc18_16953, L5_16954)); }
// table2 63531
Value f1314(Value B14_17270, Value look7_17271, Value P15_17272, Value x_17273, Value r4_17274) { 
Value w_17275 = ({ const Value t20007[] = {get(look7_17271, NM(53), SITE(12737))}; call(P15_17272, undefined, t20007, uint32_t(1)); }); Value leg3_17276 = ({ const Value t20008[] = {({ const Value t20009 = get(look7_17271, NM(53), SITE(12738)); ({ const Value t20010[] = {Value(function(w1315, "", 1, {}, 2))}; invoke(t20009, NM(16), SITE(12739), t20010, uint32_t(1)); }); })}; call(P15_17272, undefined, t20008, uint32_t(1)); });
for (Walk t20011(listed({Value((-1.0)), Value(1.0)})); t20011.next();) { Value q2_17278 = t20011.now();
{
(void)({ const Value t20012 = B14_17270; ({ const Value t20013[] = {Value((num(add(x_17273, Value((num(q2_17278) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_17275}; invoke(t20012, NM(120), SITE(12740), t20013, uint32_t(5)); }); });
(void)({ const Value t20014 = B14_17270; ({ const Value t20015[] = {Value((num(add(x_17273, Value((num(q2_17278) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_17276, Value(false)}; invoke(t20014, NM(120), SITE(12741), t20015, uint32_t(6)); }); });
(void)({ const Value t20016 = B14_17270; ({ const Value t20017[] = {add(add(x_17273, Value((num(q2_17278) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_17276, Value(false)}; invoke(t20016, NM(120), SITE(12742), t20017, uint32_t(6)); }); });
}
}
(void)({ const Value t20018 = B14_17270; ({ const Value t20019[] = {Value((num(x_17273) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_17275}; invoke(t20018, NM(120), SITE(12743), t20019, uint32_t(5)); }); });
(void)({ const Value t20020 = B14_17270; ({ const Value t20021[] = {Value((num(x_17273) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_17276, Value(false)}; invoke(t20020, NM(120), SITE(12744), t20021, uint32_t(6)); }); });
(void)({ const Value t20022 = B14_17270; ({ const Value t20023[] = {add(x_17273, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_17276, Value(false)}; invoke(t20022, NM(120), SITE(12745), t20023, uint32_t(6)); }); });
(void)({ r4_17274; undefined; });
return undefined;
}
// function 63567
Value w1321(const Call& c) { (void)c;     Value y_17305 = c[0]; 
return listed({listed({Value((-19.2)), y_17305}), listed({Value((-18.65)), y_17305})});
}
// n 64039
Value w1358(const Call& c) { (void)c;     Value S44_17411 = c[0]; 
return ({ const Value t20794 = S44_17411; ({ const Value t20795[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t20794, NM(1128), SITE(13133), t20795, uint32_t(3)); }); });
}
// function 64040
static Sleeper g1359(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17412 = c[0]; 
Value o_17413 = ({ const Value t20796 = S44_17412; ({ const Value t20797[] = {TX(1119), ({ const Value t20798 = S44_17412; ({ const Value t20799[] = {TX(13), TX(9)}; invoke(t20798, NM(1128), SITE(13134), t20799, uint32_t(2)); }); })}; invoke(t20796, NM(1129), SITE(13135), t20797, uint32_t(2)); }); }); Value d_17414 = ({ const Value t20800 = S44_17412; ({ const Value t20801[] = {TX(1410), o_17413, made(SHAPE(283), {TX(1132), TX(1411), Value(1.45)})}; invoke(t20800, NM(1130), SITE(13136), t20801, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20802 = o_17413; ({ const Value t20803[] = {get(S44_17412, NM(7), SITE(13137)), get(S44_17412, NM(493), SITE(13138))}; invoke(t20802, NM(1127), SITE(13139), t20803, uint32_t(2)); }); })});
(void)({ const Value t20804[] = {S44_17412, d_17414, Value((-14.0))}; call(G.bark_2155, undefined, t20804, uint32_t(3)); });
(void)({ const bool t20805 = true; set(d_17414, NM(1132), Value(t20805), SITE(13140)); t20805; });
(void)({ const bool t20806 = true; set(d_17414, NM(993), Value(t20806), SITE(13141)); t20806; });
Value k_17415 = ({ const Value t20807[] = {S44_17412, listed({TX(1399), TX(1168)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_2133, undefined, t20807, uint32_t(5)); });
(void)(co_await Each{({ const Value t20808 = S44_17412; ({ Arr* t20809 = array(1); spread(t20809, ({ const Value t20810 = k_17415; ({ const Value t20811[] = {Value(function(w1360, "", 2, {d_17414, S44_17412}, 2))}; invoke(t20810, NM(16), SITE(13142), t20811, uint32_t(1)); }); })); const Value t20809r = invoke(t20808, NM(292), SITE(13143), t20809->a, uint32_t(t20809->n)); keep(t20809); t20809r; }); })});
(void)({ const Value t20812 = k_17415; ({ const Value t20813[] = {Value(function(w1361, "", 1, {}, 2))}; invoke(t20812, NM(21), SITE(13144), t20813, uint32_t(1)); }); });
(void)({ const Value t20814 = S44_17412; ({ const Value t20815[] = {TX(1412), Value((-18.0)), element(k_17415, 0.0)}; invoke(t20814, NM(1113), SITE(13145), t20815, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20816 = S44_17412; ({ Arr* t20817 = array(1); spread(t20817, ({ const Value t20818 = k_17415; ({ const Value t20819[] = {Value(function(w1362, "", 1, {S44_17412}, 2))}; invoke(t20818, NM(16), SITE(13146), t20819, uint32_t(1)); }); })); const Value t20817r = invoke(t20816, NM(292), SITE(13147), t20817->a, uint32_t(t20817->n)); keep(t20817); t20817r; }); })});
(void)({ const bool t20820 = false; set(d_17414, NM(993), Value(t20820), SITE(13148)); t20820; });
(void)({ const bool t20821 = false; set(d_17414, NM(1132), Value(t20821), SITE(13149)); t20821; });
(void)(co_await Each{({ const Value t20822 = S44_17412; ({ Arr* t20823 = array(1); spread(t20823, ({ const Value t20824 = k_17415; ({ const Value t20825[] = {Value(function(w1363, "", 1, {}, 2))}; invoke(t20824, NM(16), SITE(13150), t20825, uint32_t(1)); }); })); const Value t20823r = invoke(t20822, NM(292), SITE(13151), t20823->a, uint32_t(t20823->n)); keep(t20823); t20823r; }); })});
(void)({ const Value t20826 = S44_17412; ({ const Value t20827[] = {({ const Value t20828 = element(k_17415, 0.0); ({ const Value t20829[] = {Value(1.0)}; invoke(t20828, NM(143), SITE(13152), t20829, uint32_t(1)); }); })}; invoke(t20826, NM(453), SITE(13153), t20827, uint32_t(1)); }); });
(void)({ const Value t20830 = S44_17412; ({ const Value t20831[] = {({ const Value t20832 = element(k_17415, 1.0); ({ const Value t20833[] = {Value(1.0)}; invoke(t20832, NM(143), SITE(13154), t20833, uint32_t(1)); }); })}; invoke(t20830, NM(453), SITE(13155), t20831, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20834 = o_17413; ({ const Value t20835[] = {Value((-1.0))}; invoke(t20834, NM(143), SITE(13156), t20835, uint32_t(1)); }); })});
co_return undefined;
}
Value w1359(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1359(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64174
static Sleeper g1388(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17467 = c[0]; 
Value s2_17468 = ({ const Value t21078 = S44_17467; ({ const Value t21079[] = {TX(1439), null, made(SHAPE(287), {add(get(S44_17467, NM(7), SITE(13321)), Value(1.2)), get(S44_17467, NM(493), SITE(13322))})}; invoke(t21078, NM(1130), SITE(13323), t21079, uint32_t(3)); }); }); Value a2_17469 = ({ const Value t21080 = S44_17467; ({ const Value t21081[] = {TX(1131), TX(13)}; invoke(t21080, NM(1129), SITE(13324), t21081, uint32_t(2)); }); });
(void)({ const double t21082 = (-1.0); set(s2_17468, NM(370), Value(t21082), SITE(13325)); t21082; });
(void)(co_await Each{({ const Value t21083 = a2_17469; ({ const Value t21084[] = {get(S44_17467, NM(7), SITE(13326)), get(S44_17467, NM(493), SITE(13327))}; invoke(t21083, NM(1127), SITE(13328), t21084, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21085 = S44_17467; ({ const Value t21086[] = {Value(0.5)}; invoke(t21085, NM(1069), SITE(13329), t21086, uint32_t(1)); }); })});
(void)({ const Value t21087 = S44_17467; ({ const Value t21088[] = {TX(1440), Value((-14.0)), a2_17469}; invoke(t21087, NM(1113), SITE(13330), t21088, uint32_t(3)); }); });
(void)({ const Value t21089 = TX(1404); set(a2_17469, NM(361), t21089, SITE(13331)); t21089; });
(void)(co_await Each{({ const Value t21090 = S44_17467; ({ const Value t21091[] = {Value(1.3)}; invoke(t21090, NM(1069), SITE(13332), t21091, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21092 = a2_17469; ({ const Value t21093[] = {Value((num(get(S44_17467, NM(7), SITE(13333))) - 1.6)), get(S44_17467, NM(493), SITE(13334)), made(SHAPE(281), {Value(true)})}; invoke(t21092, NM(1127), SITE(13335), t21093, uint32_t(3)); }); })});
(void)({ const double t21094 = 1.0; set(a2_17469, NM(370), Value(t21094), SITE(13336)); t21094; });
(void)(co_await Each{({ const Value t21095 = a2_17469; ({ const Value t21096[] = {TX(925), Value(2.0)}; invoke(t21095, NM(1131), SITE(13337), t21096, uint32_t(2)); }); })});
Value b_17470 = ({ const Value t21097 = S44_17467; ({ const Value t21098[] = {TX(1206), TX(9)}; invoke(t21097, NM(1129), SITE(13338), t21098, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21099 = b_17470; ({ const Value t21100[] = {add(get(S44_17467, NM(7), SITE(13339)), Value(2.3)), get(S44_17467, NM(493), SITE(13340))}; invoke(t21099, NM(1127), SITE(13341), t21100, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21101 = b_17470; ({ const Value t21102[] = {TX(1235), Value(2.5), made(SHAPE(272), {Value((-1.0))})}; invoke(t21101, NM(1131), SITE(13342), t21102, uint32_t(3)); }); })});
(void)({ const bool t21103 = true; set(s2_17468, NM(1135), Value(t21103), SITE(13343)); t21103; });
(void)({ const Value t21104 = TX(1127); set(b_17470, NM(84), t21104, SITE(13344)); t21104; });
(void)(co_await Each{({ const Value t21105 = S44_17467; ({ const Value t21106[] = {({ const Value t21107 = b_17470; ({ const Value t21108[] = {TX(1209), Value(3.0)}; invoke(t21107, NM(1131), SITE(13345), t21108, uint32_t(2)); }); }), ({ const Value t21109 = a2_17469; ({ const Value t21110[] = {TX(1382), Value(3.0)}; invoke(t21109, NM(1131), SITE(13346), t21110, uint32_t(2)); }); })}; invoke(t21105, NM(292), SITE(13347), t21106, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21111 = b_17470; ({ const Value t21112[] = {Value(1.0)}; invoke(t21111, NM(143), SITE(13348), t21112, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21113 = a2_17469; ({ const Value t21114[] = {TX(1133), Value(1.5)}; invoke(t21113, NM(1131), SITE(13349), t21114, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21115 = a2_17469; ({ const Value t21116[] = {Value((-1.0))}; invoke(t21115, NM(143), SITE(13350), t21116, uint32_t(1)); }); })});
co_return undefined;
}
Value w1388(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1388(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roll5 64325
static Sleeper g1413(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_17513 = c.fn->held_()[0]; const double d_17515 = num(c.fn->held_()[1]); const Value S44_17511 = c.fn->held_()[2]; const Value b_17514 = c.fn->held_()[3]; Value x_17519 = c[0]; Value t21468 = c[1]; if (t21468.undef()) t21468 = Value(3.0); Value v_17520 = t21468; 
while ((((num(x_17519) - num(get(a2_17513, NM(7), SITE(13583)))) * d_17515) > 0.0)) {
{
Value dt_17521 = (co_await Rest{undefined});
if (truthy(({ const Value t21469 = get(S44_17511, NM(1083), SITE(13584)); ({ const Value t21470[] = {add(get(a2_17513, NM(7), SITE(13585)), Value((d_17515 * 1.1))), get(a2_17513, NM(493), SITE(13586)), get(a2_17513, NM(7), SITE(13587)), get(a2_17513, NM(493), SITE(13588))}; invoke(t21469, NM(1147), SITE(13589), t21470, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t21471 = a2_17513; const Value t21473 = get(t21471, NM(7), SITE(13590)); const Value t21474 = add(t21473, Value(((d_17515 * num(v_17520)) * num(dt_17521)))); set(t21471, NM(7), t21474, SITE(13591)); t21474; });
(void)({ const Value t21475 = get(a2_17513, NM(7), SITE(13592)); set(b_17514, NM(7), t21475, SITE(13593)); t21475; });
}
}
co_return undefined;
}
Value w1413(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1413(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64360
Value w1415(const Call& c) { (void)c;     Value S45_17525 = c[0]; 
return ({ Obj* t21506 = object(5); copyInto(t21506, ({ const Value t21507 = S45_17525; ({ const Value t21508[] = {({ const Value t21509 = S45_17525; ({ const Value t21510[] = {TX(53), TX(1118)}; invoke(t21509, NM(1128), SITE(13616), t21510, uint32_t(2)); }); })}; invoke(t21507, NM(425), SITE(13617), t21508, uint32_t(1)); }); })); t21506->put(NM(286), Value(1.0)); t21506->put(NM(297), Value(2.0)); t21506->put(NM(469), TX(1462)); t21506->put(NM(462), Value(1.0)); Value{t21506}; });
}
// function 64369
Value w1418(const Call& c) { (void)c;   const Value S44_17522 = c.fn->held_()[0];  Value a2_17529 = c[0]; 
const Value t21516 = listOf(f1417(S44_17522)); Value p_17530 = element(t21516, 0.0); Value q2_17531 = element(t21516, 1.0);
return ({ const Value t21517 = a2_17529; ({ const Value t21518[] = {p_17530, ({ const Value t21519 = S44_17522; ({ const Value t21520[] = {Value(5.0), Value(10.0)}; invoke(t21519, NM(126), SITE(13622), t21520, uint32_t(2)); }); }), made(SHAPE(181), {q2_17531})}; invoke(t21517, NM(1131), SITE(13623), t21518, uint32_t(3)); }); });
}
// function 64921
static Sleeper g1518(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17733 = c[0]; 
Value a2_17734 = ({ const Value t22765 = S44_17733; ({ const Value t22766[] = {TX(1119), TX(13)}; invoke(t22765, NM(1129), SITE(14476), t22766, uint32_t(2)); }); });
(void)({ const Value t22767 = TX(1467); set(a2_17734, NM(84), t22767, SITE(14477)); t22767; });
(void)(co_await Each{({ const Value t22768 = a2_17734; ({ const Value t22769[] = {get(S44_17733, NM(7), SITE(14478)), get(S44_17733, NM(493), SITE(14479)), made(SHAPE(270), {Value(0.8)})}; invoke(t22768, NM(1127), SITE(14480), t22769, uint32_t(3)); }); })});
(void)({ const double t22770 = 1.0; set(a2_17734, NM(370), Value(t22770), SITE(14481)); t22770; });
Value b_17735 = ({ const Value t22771 = S44_17733; ({ const Value t22772[] = {TX(1400), add(get(S44_17733, NM(7), SITE(14482)), Value(0.6)), get(S44_17733, NM(493), SITE(14483))}; invoke(t22771, NM(411), SITE(14484), t22772, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22773 = a2_17734; ({ const Value t22774[] = {TX(1468), Value(2.4)}; invoke(t22773, NM(1131), SITE(14485), t22774, uint32_t(2)); }); })});
double t_17736 = 0.0;
while ((t_17736 < 1.0)) {
{
(void)(t_17736 = ({ double t22775 = t_17736; (t22775 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t22776 = b_17735; const Value t22778 = get(t22776, NM(7), SITE(14486)); const Value t22779 = add(t22778, Value(0.06)); set(t22776, NM(7), t22779, SITE(14487)); t22779; });
(void)({ const double t22780 = (9.0 * t_17736); set(b_17735, NM(145), Value(t22780), SITE(14488)); t22780; });
}
}
(void)({ const bool t22781 = true; set(b_17735, NM(1135), Value(t22781), SITE(14489)); t22781; });
(void)(co_await Each{({ const Value t22782 = a2_17734; ({ const Value t22783[] = {TX(1129), Value(4.0)}; invoke(t22782, NM(1131), SITE(14490), t22783, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22784 = a2_17734; ({ const Value t22785[] = {TX(1236), Value(2.0)}; invoke(t22784, NM(1131), SITE(14491), t22785, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22786 = a2_17734; ({ const Value t22787[] = {Value((-1.0)), made(SHAPE(270), {Value(0.8)})}; invoke(t22786, NM(143), SITE(14492), t22787, uint32_t(2)); }); })});
co_return undefined;
}
Value w1518(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1518(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64940
static Sleeper g1519(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17737 = c[0]; 
const Value t22789 = listOf(({ const Value t22788[] = {S44_17737, TX(1119), Value(2.0)}; call(G.group2_2133, undefined, t22788, uint32_t(3)); })); Value a2_17738 = element(t22789, 0.0); Value b_17739 = element(t22789, 1.0);
(void)(co_await Each{({ const Value t22790 = S44_17737; ({ const Value t22791[] = {({ const Value t22792 = a2_17738; ({ const Value t22793[] = {add(get(S44_17737, NM(7), SITE(14493)), Value(0.5)), get(S44_17737, NM(493), SITE(14494)), made(SHAPE(270), {Value(0.8)})}; invoke(t22792, NM(1127), SITE(14495), t22793, uint32_t(3)); }); }), ({ const Value t22794 = b_17739; ({ const Value t22795[] = {Value((num(get(S44_17737, NM(7), SITE(14496))) - 0.5)), get(S44_17737, NM(493), SITE(14497)), made(SHAPE(270), {Value(0.8)})}; invoke(t22794, NM(1127), SITE(14498), t22795, uint32_t(3)); }); })}; invoke(t22790, NM(292), SITE(14499), t22791, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22796[] = {S44_17737, a2_17738, b_17739, Value(14.0)}; call(G.chat_7506, undefined, t22796, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22797 = S44_17737; ({ const Value t22798[] = {({ const Value t22799 = a2_17738; ({ const Value t22800[] = {Value(1.0), made(SHAPE(270), {Value(0.8)})}; invoke(t22799, NM(143), SITE(14500), t22800, uint32_t(2)); }); }), ({ const Value t22801 = b_17739; ({ const Value t22802[] = {Value((-1.0)), made(SHAPE(270), {Value(0.8)})}; invoke(t22801, NM(143), SITE(14501), t22802, uint32_t(2)); }); })}; invoke(t22797, NM(292), SITE(14502), t22798, uint32_t(2)); }); })});
co_return undefined;
}
Value w1519(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1519(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65048
Value w1533(const Call& c) { (void)c;     Value a2_17771 = c[0]; 
return ({ const Value t23047 = a2_17771; ({ const Value t23048[] = {TX(1428), Value(3.0)}; invoke(t23047, NM(1131), SITE(14638), t23048, uint32_t(2)); }); });
}
// function 65285
static Sleeper g1560(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17838 = c[0]; 
Value v_17839 = (co_await Each{({ const Value t23588 = S44_17838; ({ const Value t23589[] = {made(SHAPE(318), {TX(1561)})}; invoke(t23588, NM(1137), SITE(14994), t23589, uint32_t(1)); }); })});
if (!truthy(v_17839)) {
co_return undefined;
}
Value a2_17840 = ({ const Value t23590 = v_17839; ({ const Value t23591[] = {TX(1131)}; invoke(t23590, NM(143), SITE(14995), t23591, uint32_t(1)); }); });
(void)({ const Value t23592 = S44_17838; ({ const Value t23593[] = {({ const Value t23594 = a2_17840; ({ const Value t23595[] = {Value(16.0)}; invoke(t23594, NM(636), SITE(14996), t23595, uint32_t(1)); }); })}; invoke(t23592, NM(453), SITE(14997), t23593, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23596 = S44_17838; ({ const Value t23597[] = {Value(9.0)}; invoke(t23596, NM(1069), SITE(14998), t23597, uint32_t(1)); }); })});
Value off3_17841 = ({ const Value t23598 = S44_17838; ({ const Value t23599[] = {TX(1581), v_17839, Value((-12.0))}; invoke(t23598, NM(1144), SITE(14999), t23599, uint32_t(3)); }); }); Value b_17842 = ({ const Value t23600 = S44_17838; ({ const Value t23601[] = {TX(1582), get(v_17839, NM(7), SITE(15000)), Value((num(get(v_17839, NM(493), SITE(15001))) - 0.1)), made(SHAPE(324), {Value(((num(get(v_17839, NM(85), SITE(15002))) / 2.0) - 0.3))})}; invoke(t23600, NM(411), SITE(15003), t23601, uint32_t(4)); }); }); Value n3_17843 = ({ const Value t23602 = S44_17838; ({ const Value t23603[] = {TX(1131), ({ const Value t23604 = S44_17838; ({ const Value t23605[] = {TX(13), TX(9)}; invoke(t23604, NM(1128), SITE(15004), t23605, uint32_t(2)); }); })}; invoke(t23602, NM(1129), SITE(15005), t23603, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23606 = n3_17843; ({ const Value t23607[] = {Value((num(get(v_17839, NM(158), SITE(15006))) - 1.5)), get(v_17839, NM(271), SITE(15007))}; invoke(t23606, NM(1127), SITE(15008), t23607, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23608 = n3_17843; ({ const Value t23609[] = {TX(278), Value(4.0)}; invoke(t23608, NM(1131), SITE(15009), t23609, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23610 = n3_17843; ({ const Value t23611[] = {TX(1237), Value(2.0)}; invoke(t23610, NM(1131), SITE(15010), t23611, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23612 = S44_17838; ({ const Value t23613[] = {Value(function(w1561, "", 0, {a2_17840}, 2)), Value(40.0)}; invoke(t23612, NM(1142), SITE(15011), t23613, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23614 = a2_17840; ({ const Value t23615[] = {add(get(v_17839, NM(7), SITE(15012)), Value(0.6)), get(v_17839, NM(271), SITE(15013)), made(SHAPE(281), {Value(true)})}; invoke(t23614, NM(1127), SITE(15014), t23615, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23616 = a2_17840; ({ const Value t23617[] = {TX(925), Value(1.2), made(SHAPE(272), {Value((-1.0))})}; invoke(t23616, NM(1131), SITE(15015), t23617, uint32_t(3)); }); })});
(void)call(off3_17841, undefined, nullptr, uint32_t(0));
(void)({ const bool t23618 = true; set(b_17842, NM(1135), Value(t23618), SITE(15016)); t23618; });
(void)({ const Value t23619 = S44_17838; ({ const Value t23620[] = {TX(1583), Value((-14.0)), v_17839}; invoke(t23619, NM(1113), SITE(15017), t23620, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23621 = S44_17838; ({ const Value t23622[] = {({ const Value t23623 = a2_17840; ({ const Value t23624[] = {TX(1237), Value(2.0)}; invoke(t23623, NM(1131), SITE(15018), t23624, uint32_t(2)); }); }), ({ const Value t23625 = n3_17843; ({ const Value t23626[] = {TX(1396), Value(2.0)}; invoke(t23625, NM(1131), SITE(15019), t23626, uint32_t(2)); }); })}; invoke(t23621, NM(292), SITE(15020), t23622, uint32_t(2)); }); })});
(void)({ const Value t23627 = S44_17838; ({ const Value t23628[] = {({ const Value t23629 = n3_17843; invoke(t23629, NM(143), SITE(15021), nullptr, uint32_t(0)); })}; invoke(t23627, NM(453), SITE(15022), t23628, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23630 = v_17839; ({ const Value t23631[] = {a2_17840}; invoke(t23630, NM(1138), SITE(15023), t23631, uint32_t(1)); }); })});
(void)({ const Value t23632 = v_17839; invoke(t23632, NM(1139), SITE(15024), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23633 = S44_17838; ({ const Value t23634[] = {Value(1.4)}; invoke(t23633, NM(1069), SITE(15025), t23634, uint32_t(1)); }); })});
(void)({ const Value t23635 = v_17839; invoke(t23635, NM(1140), SITE(15026), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1560(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1560(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66126
Value w1653(const Call& c) { (void)c;   const Value l_18037 = c.fn->held_()[0];   
return ({ const Value t25305 = l_18037; ({ const Value t25306[] = {Value(function(w1654, "", 1, {}, 2))}; invoke(t25305, NM(597), SITE(16231), t25306, uint32_t(1)); }); });
}
// function 66348
Value w1677(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18100 = c.fn->held_()[0]; const Value k_18103 = c.fn->held_()[1]; const Value T6_18102 = c.fn->held_()[2];  Value i_18105 = c[0]; 
return ({ const Value t25680 = S44_18100; ({ const Value t25681[] = {k_18103, null, made(SHAPE(274), {({ Value t25682 = add(get(T6_18102, NM(7), SITE(16445)), Value(2.4)); add(t25682, Value((num(i_18105) * 0.5))); }), Value(({ double t25683 = (G.TZ_2106 - 0.5); (t25683 + (num(i_18105) * 0.12)); })), Value((equal(k_18103, TX(1451)) ? 0.8 : 0.85))})}; invoke(t25680, NM(1130), SITE(16446), t25681, uint32_t(3)); }); });
}
// function 67280
Value w1793(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18435 = c.fn->held_()[0];  Value a2_18442 = c[0]; 
return ({ const Value t27787[] = {S44_18435, a2_18442, add(get(a2_18442, NM(7), SITE(17787)), Value(0.1)), Value(0.8)}; call(G.leap_7496, undefined, t27787, uint32_t(4)); });
}
// function 67538
Value w1809(const Call& c) { (void)c;   const Value S44_18504 = c.fn->held_()[0]; const Value t0_18516 = c.fn->held_()[1]; const Value T6_18515 = c.fn->held_()[2];   
return Value(less(Value((num(get(S44_18504, NM(174), SITE(18088))) - num(t0_18516))), T6_18515, 1));
}
// side8 69257
Value f1901(Value q2_18794) { Globals& G = *now_; 
return (less(q2_18794, Value((num(({ Value t29634 = get(G.H_2180, NM(60), SITE(19019)); add(t29634, get(G.H_2180, NM(129), SITE(19020))); })) / 2.0)), 0) ? get(G.H_2180, NM(60), SITE(19017)) : get(G.H_2180, NM(129), SITE(19018)));
}
// function 78800
Value w2060(const Call& c) { (void)c;   Box* flag3_20497 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20511 = c[0]; 
return Value((truthy(element(q2_20511, flag3_20497->v)) ? 1.0 : 0.0));
}
// list5 79054
Value f2084(double gap3_20672, double k_20673, double share9_20674, Value fn_20675, Value a2_20553, Value b_20554, Value sd_20562, Value top3_20555, Value q2_20539) { Globals& G = *now_; 
{ double i_20676 = std::floor((num(a2_20553) / gap3_20672));
for (; ({ double t33555 = i_20676; (t33555 < (num(b_20554) / gap3_20672)); }); (i_20676 = (i_20676 + 1.0))) {
if (less(({ const Value t33556[] = {sd_20562, Value(k_20673), Value(i_20676)}; call(G.hash_268, undefined, t33556, uint32_t(3)); }), Value(share9_20674), 0)) {
{
double X_20677 = (num(({ double t33558 = i_20676; add(Value(t33558), ({ const Value t33557[] = {sd_20562, Value((k_20673 + 1.0)), Value(i_20676)}; call(G.hash_268, undefined, t33557, uint32_t(3)); })); })) * gap3_20672); Value t_20678 = ({ const Value t33559[] = {Value(X_20677)}; call(top3_20555, undefined, t33559, uint32_t(1)); });
if (((less(Value(X_20677), add(get(q2_20539, NM(60), SITE(21557)), Value(1.0)), 1) && (X_20677 < (num(get(q2_20539, NM(129), SITE(21558))) - 1.0))) && less(t_20678, Value(1.0), 1))) {
(void)({ const Value t33560[] = {Value(X_20677), t_20678, Value(i_20676)}; call(fn_20675, undefined, t33560, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// h4 79795
Value f2130(double e_21035, Value hash3_21020, Value m3_21029, Box* i_21030) { 
return ({ const Value t34102[] = {get(get(m3_21029, NM(648), SITE(21984)), NM(495), SITE(21985)), Value((1760.0 + e_21035)), i_21030->v}; call(hash3_21020, undefined, t34102, uint32_t(3)); });
}
// within5 82943
bool f2296(Value P16_22587, Value x_22588, Value y_22589) { 
bool on14_22590 = false;
{ double i_22591 = 0.0; double j_22592 = (num(lengthOf(P16_22587, SITE(24210))) - 1.0);
for (; ({ double t37785 = i_22591; less(Value(t37785), lengthOf(P16_22587, SITE(24211)), 0); }); (void)(j_22592 = ({ const double t37783 = i_22591; i_22591 = (t37783 + 1.0); t37783; }))) {
if ((({ bool t37786 = less(element(element(P16_22587, i_22591), 1.0), y_22589, 1); !(t37786 == less(element(element(P16_22587, j_22592), 1.0), y_22589, 1)); }) && less(x_22588, ({ double t37791 = ({ double t37790 = ({ double t37788 = ({ Value t37787 = element(element(P16_22587, j_22592), 0.0); (num(t37787) - num(element(element(P16_22587, i_22591), 0.0))); }); (t37788 * (num(y_22589) - num(element(element(P16_22587, i_22591), 1.0)))); }); (t37790 / ({ Value t37789 = element(element(P16_22587, j_22592), 1.0); (num(t37789) - num(element(element(P16_22587, i_22591), 1.0))); })); }); add(Value(t37791), element(element(P16_22587, i_22591), 0.0)); }), 0))) {
(void)(on14_22590 = !on14_22590);
}
} }
return on14_22590;
}
// hi 83221
Value f2324(Value X_22823, double dx_22814, double i0_22811, double N8_22812, Box* Y_22189) { Globals& G = *now_; 
Value j_22824 = ({ const Value t38301[] = {Value(((num(X_22823) / dx_22814) - i0_22811)), Value(0.0), Value((N8_22812 - 1.0))}; call(G.clamp4_264, undefined, t38301, uint32_t(3)); });
return element(Y_22189->v, double(i32(num(j_22824)) | i32(0.0)));
}
// wires 84149
Value f2409(double z_23453, bool pole3_23454, Value world_22023, Box* s2_22044, Box* right2_22056, Box* carX_22052, Box* dz_22034, Box* f3_22042, Value box11_22022, Box* tone3_22122, Box* L5_22079, Box* airy2_22120, Box* smear_22123, Value st6_22024, Box* PX_22057, Box* RG_22035, Box* land2_22039, Box* PY_22058, Box* c2_22021, Box* ground8_22115, Box* here3_22049, Box* yh_22054, Box* H0_22051) { Globals& G = *now_; 
if (truthy(get(get(world_22023, NM(104), SITE(25233)), NM(1064), SITE(25234)))) {
return undefined;
}
Value w0_23455 = ({ const Value t39704 = world_22023; ({ const Value t39705[] = {s2_22044->v}; invoke(t39704, NM(156), SITE(25235), t39705, uint32_t(1)); }); }); Value w1_23456 = ({ const Value t39706 = world_22023; ({ const Value t39707[] = {add(s2_22044->v, Value((({ double t39708 = (num(right2_22056->v) - num(carX_22052->v)); (t39708 * num(add(Value(z_23453), dz_22034->v))); }) / num(f3_22042->v))))}; invoke(t39706, NM(156), SITE(25236), t39707, uint32_t(1)); }); }); Value use_23457 = ({ const Value t39709 = listed({w0_23455, w1_23456}); ({ const Value t39710[] = {Value(function(w2410, "", 1, {Value(pole3_23454)}, 2))}; invoke(t39709, NM(208), SITE(25237), t39710, uint32_t(1)); }); });
if (!truthy(use_23457)) {
return undefined;
}
double gap3_23458 = (pole3_23454 ? 46.0 : 300.0); double m3_23459 = (num(f3_22042->v) / num(add(Value(z_23453), dz_22034->v))); double tall2_23460 = (pole3_23454 ? 8.5 : 44.0); double i0_23461 = (std::floor(((num(s2_22044->v) - ((num(carX_22052->v) - num(get(box11_22022, NM(7), SITE(25238)))) / m3_23459)) / gap3_23458)) - 1.0); double i1_23462 = (std::ceil((num(add(s2_22044->v, Value(((num(right2_22056->v) - num(carX_22052->v)) / m3_23459)))) / gap3_23458)) + 1.0); Value col_23463 = ({ const Value t39711[] = {({ const Value t39712[] = {({ const Value t39713[] = {f2592(Value(z_23453), ({ const Value t39714 = L5_22079->v; ({ const Value t39715[] = {(pole3_23454 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t39714, NM(193), SITE(25239), t39715, uint32_t(1)); }); }), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), get(L5_22079->v, NM(104), SITE(25240)), Value((0.5 * (1.0 - num(get(L5_22079->v, NM(576), SITE(25241))))))}; call(G.mixc3_2555, undefined, t39713, uint32_t(3)); }), get(L5_22079->v, NM(579), SITE(25242)), Value((f2590(Value(z_23453), st6_22024, here3_22049) * 0.5))}; call(G.mixc3_2555, undefined, t39712, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t39716[] = {Value(((num(smear_22123->v) * m3_23459) / 10.0))}; call(G.clamp4_264, undefined, t39716, uint32_t(1)); }))))))}; call(G.css2_2554, undefined, t39711, uint32_t(2)); });

(void)({ const Value t39717 = col_23463; set(c2_22021->v, NM(289), t39717, SITE(25243)); t39717; });
(void)({ const double t39718 = (pole3_23454 ? 1.1 : 0.8); set(c2_22021->v, NM(290), Value(t39718), SITE(25244)); t39718; });
{ double i_23475 = i0_23461; Value o_23476 = f2412((i0_23461 - 1.0), world_22023, gap3_23458, PX_22057, z_23453, RG_22035, st6_22024, land2_22039, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, pole3_23454, yh_22054, H0_22051); Value a2_23477 = f2412(i0_23461, world_22023, gap3_23458, PX_22057, z_23453, RG_22035, st6_22024, land2_22039, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, pole3_23454, yh_22054, H0_22051); Value b_23478 = undefined;
for (; (i_23475 < i1_23462); (i_23475 = (i_23475 + 1.0)), (void)(o_23476 = a2_23477), (void)(a2_23477 = b_23478)) {
{
(void)(b_23478 = f2412((i_23475 + 1.0), world_22023, gap3_23458, PX_22057, z_23453, RG_22035, st6_22024, land2_22039, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, pole3_23454, yh_22054, H0_22051));
if ((!truthy(element(a2_23477, 3.0)) || (!truthy(element(o_23476, 3.0)) && !truthy(element(b_23478, 3.0))))) {
continue;
}
double A4_23479 = (tall2_23460 * m3_23459);
(void)({ const Value t39720 = c2_22021->v; invoke(t39720, NM(119), SITE(25245), nullptr, uint32_t(0)); });
if (pole3_23454) {
{
(void)({ const Value t39721 = c2_22021->v; ({ const Value t39722[] = {element(a2_23477, 0.0), element(a2_23477, 1.0)}; invoke(t39721, NM(326), SITE(25246), t39722, uint32_t(2)); }); });
(void)({ const Value t39723 = c2_22021->v; ({ const Value t39724[] = {element(a2_23477, 0.0), Value((num(element(a2_23477, 1.0)) - A4_23479))}; invoke(t39723, NM(276), SITE(25247), t39724, uint32_t(2)); }); });
(void)({ const Value t39725 = c2_22021->v; ({ const Value t39726[] = {Value((num(element(a2_23477, 0.0)) - 3.5)), Value((num(element(a2_23477, 1.0)) - (A4_23479 * 0.93)))}; invoke(t39725, NM(326), SITE(25248), t39726, uint32_t(2)); }); });
(void)({ const Value t39727 = c2_22021->v; ({ const Value t39728[] = {add(element(a2_23477, 0.0), Value(3.5)), Value((num(element(a2_23477, 1.0)) - (A4_23479 * 0.93)))}; invoke(t39727, NM(276), SITE(25249), t39728, uint32_t(2)); }); });
}
} else {
{
double u_23480 = (A4_23479 / 44.0);
(void)({ const Value t39729 = c2_22021->v; ({ const Value t39730[] = {Value((num(element(a2_23477, 0.0)) - (3.4 * u_23480))), add(element(a2_23477, 1.0), Value(2.0))}; invoke(t39729, NM(326), SITE(25250), t39730, uint32_t(2)); }); });
(void)({ const Value t39731 = c2_22021->v; ({ const Value t39732[] = {Value((num(element(a2_23477, 0.0)) - (0.7 * u_23480))), Value((num(element(a2_23477, 1.0)) - (30.0 * u_23480)))}; invoke(t39731, NM(276), SITE(25251), t39732, uint32_t(2)); }); });
(void)({ const Value t39733 = c2_22021->v; ({ const Value t39734[] = {element(a2_23477, 0.0), Value((num(element(a2_23477, 1.0)) - (44.0 * u_23480)))}; invoke(t39733, NM(276), SITE(25252), t39734, uint32_t(2)); }); });
(void)({ const Value t39735 = c2_22021->v; ({ const Value t39736[] = {add(element(a2_23477, 0.0), Value((0.7 * u_23480))), Value((num(element(a2_23477, 1.0)) - (30.0 * u_23480)))}; invoke(t39735, NM(276), SITE(25253), t39736, uint32_t(2)); }); });
(void)({ const Value t39737 = c2_22021->v; ({ const Value t39738[] = {add(element(a2_23477, 0.0), Value((3.4 * u_23480))), add(element(a2_23477, 1.0), Value(2.0))}; invoke(t39737, NM(276), SITE(25254), t39738, uint32_t(2)); }); });
for (Walk t39739(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t39739.next();) { const Value t39740 = listOf(t39739.now()); Value y_23481 = element(t39740, 0.0); Value q2_23482 = element(t39740, 1.0);
{
(void)({ const Value t39741 = c2_22021->v; ({ const Value t39742[] = {Value(({ Value t39743 = element(a2_23477, 0.0); (num(t39743) - (num(q2_23482) * u_23480)); })), Value(({ Value t39744 = element(a2_23477, 1.0); (num(t39744) - (num(y_23481) * u_23480)); }))}; invoke(t39741, NM(326), SITE(25255), t39742, uint32_t(2)); }); });
(void)({ const Value t39745 = c2_22021->v; ({ const Value t39746[] = {({ Value t39747 = element(a2_23477, 0.0); add(t39747, Value((num(q2_23482) * u_23480))); }), Value(({ Value t39748 = element(a2_23477, 1.0); (num(t39748) - (num(y_23481) * u_23480)); }))}; invoke(t39745, NM(276), SITE(25256), t39746, uint32_t(2)); }); });
}
}
{ double e_23483 = 0.0;
for (; (e_23483 < 4.0); (e_23483 = (e_23483 + 1.0))) {
{
double y02_23484 = (e_23483 * 7.4); double y12_23485 = (y02_23484 + 7.4);
(void)({ const Value t39750 = c2_22021->v; ({ const Value t39751[] = {Value(({ Value t39752 = element(a2_23477, 0.0); (num(t39752) - (f2413(y02_23484) * u_23480)); })), Value((num(element(a2_23477, 1.0)) - (y02_23484 * u_23480)))}; invoke(t39750, NM(326), SITE(25257), t39751, uint32_t(2)); }); });
(void)({ const Value t39753 = c2_22021->v; ({ const Value t39754[] = {({ Value t39755 = element(a2_23477, 0.0); add(t39755, Value((f2413(y12_23485) * u_23480))); }), Value((num(element(a2_23477, 1.0)) - (y12_23485 * u_23480)))}; invoke(t39753, NM(276), SITE(25258), t39754, uint32_t(2)); }); });
(void)({ const Value t39756 = c2_22021->v; ({ const Value t39757[] = {({ Value t39758 = element(a2_23477, 0.0); add(t39758, Value((f2413(y02_23484) * u_23480))); }), Value((num(element(a2_23477, 1.0)) - (y02_23484 * u_23480)))}; invoke(t39756, NM(326), SITE(25259), t39757, uint32_t(2)); }); });
(void)({ const Value t39759 = c2_22021->v; ({ const Value t39760[] = {Value(({ Value t39761 = element(a2_23477, 0.0); (num(t39761) - (f2413(y12_23485) * u_23480)); })), Value((num(element(a2_23477, 1.0)) - (y12_23485 * u_23480)))}; invoke(t39759, NM(276), SITE(25260), t39760, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t39762 = c2_22021->v; invoke(t39762, NM(291), SITE(25261), nullptr, uint32_t(0)); });
if (!truthy(element(b_23478, 3.0))) {
continue;
}
(void)({ const Value t39763 = c2_22021->v; invoke(t39763, NM(35), SITE(25262), nullptr, uint32_t(0)); });
(void)({ const double t39764 = 0.55; set(c2_22021->v, NM(30), Value(t39764), SITE(25263)); t39764; });
(void)({ const double t39765 = 0.7; set(c2_22021->v, NM(290), Value(t39765), SITE(25264)); t39765; });
(void)({ const Value t39766 = c2_22021->v; invoke(t39766, NM(119), SITE(25265), nullptr, uint32_t(0)); });
for (Walk t39767((pole3_23454 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t39767.next();) { Value y_23488 = t39767.now();
{
double sag_23489 = ((pole3_23454 ? 0.5 : 7.5) * m3_23459); double ya_23490 = ({ Value t39768 = element(a2_23477, 1.0); (num(t39768) - (A4_23479 * num(y_23488))); }); double yb_23491 = ({ Value t39769 = element(b_23478, 1.0); (num(t39769) - (A4_23479 * num(y_23488))); });
(void)({ const Value t39770 = c2_22021->v; ({ const Value t39771[] = {element(a2_23477, 0.0), Value(ya_23490)}; invoke(t39770, NM(326), SITE(25266), t39771, uint32_t(2)); }); });
(void)({ const Value t39772 = c2_22021->v; ({ const Value t39773[] = {Value((num(({ Value t39774 = element(a2_23477, 0.0); add(t39774, element(b_23478, 0.0)); })) / 2.0)), Value((((ya_23490 + yb_23491) / 2.0) + (2.0 * sag_23489))), element(b_23478, 0.0), Value(yb_23491)}; invoke(t39772, NM(327), SITE(25267), t39773, uint32_t(4)); }); });
}
}
(void)({ const Value t39775 = c2_22021->v; invoke(t39775, NM(291), SITE(25268), nullptr, uint32_t(0)); });
(void)({ const Value t39776 = c2_22021->v; invoke(t39776, NM(40), SITE(25269), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// on14 84154
Value f2411(double X_23467, Value world_22023, bool pole3_23454, Value st6_22024) { 
Value q2_23468 = ({ const Value t39778 = world_22023; ({ const Value t39779[] = {Value(X_23467)}; invoke(t39778, NM(156), SITE(25271), t39779, uint32_t(1)); }); });
return ({ const Value t39783 = ({ const Value t39780 = q2_23468; !truthy(t39780) ? t39780 : Value(equal(get(q2_23468, NM(725), SITE(25272)), Value(pole3_23454))); }); !truthy(t39783) ? t39783 : Value(!truthy(get(({ const Value t39781 = world_22023; ({ const Value t39782[] = {Value(X_23467), get(st6_22024, NM(174), SITE(25273))}; invoke(t39781, NM(81), SITE(25274), t39782, uint32_t(2)); }); }), NM(720), SITE(25275)))); });
}
// function 85492
Value w2493(const Call& c) { (void)c;   Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22023 = c.fn->held_()[4]; Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_24057 = c[0]; 
return f2495(t_24057, X0_22157, X1_22158, PX_22057, PY_22058, world_22023, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051);
}
// txt 85752
Value f2516(Value t_24221, Value x_24222, Value y_24223, Value col_24224, Value size2_24225, Value w2_24226, Box* c2_22021) { Globals& G = *now_; if (missing(size2_24225)) size2_24225 = Value(11.0); if (missing(w2_24226)) w2_24226 = Value(600.0); 
(void)({ Value t42108 = c2_22021->v; ({ const Value t42107 = ({ const Value t42106[] = {size2_24225, w2_24226}; call(G.F_31, undefined, t42106, uint32_t(2)); }); set(t42108, NM(26), t42107, SITE(26641)); t42107; }); });
(void)({ const Value t42109 = TX(11); set(c2_22021->v, NM(31), t42109, SITE(26642)); t42109; });
(void)({ const Value t42110 = col_24224; set(c2_22021->v, NM(27), t42110, SITE(26643)); t42110; });
(void)({ const Value t42111 = c2_22021->v; ({ const Value t42112[] = {t_24221, x_24222, y_24223}; invoke(t42111, NM(33), SITE(26644), t42112, uint32_t(3)); }); });
(void)({ const Value t42113 = TX(13); set(c2_22021->v, NM(31), t42113, SITE(26645)); t42113; });
return undefined;
}
Value w2516(const Call& c) { (void)c; Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2516(c[0], c[1], c[2], c[3], c[4], c[5], c2_22021)); }
// lit 86352
Value w2559(const Call& c) { (void)c;   Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v2_24564 = c[0]; Value n3_24565 = c[1]; 
return ({ Value t43017 = ({ const Value t43011 = L5_22079->v; ({ const Value t43012[] = {v2_24564}; invoke(t43011, NM(193), SITE(27185), t43012, uint32_t(1)); }); }); Value t43018 = add(TX(1788), ({ const Value t43015 = ({ const Value t43013 = v2_24564; ({ const Value t43014[] = {Value(function(w2560, "", 1, {}, 2))}; invoke(t43013, NM(16), SITE(27186), t43014, uint32_t(1)); }); }); ({ const Value t43016[] = {TX(2)}; invoke(t43015, NM(17), SITE(27187), t43016, uint32_t(1)); }); })); f2619(t43017, t43018, (num(n3_24565) / 32.0)); });
}
// function 81935
Value w2579(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24661 = c[0]; Value i_24662 = c[1]; 
return Value(Jmax(num(q2_24661), ({ Value t43089 = ({ const Value t43087[] = {Value((num(own9_22029->v) - num(get(i_24662, NM(103), SITE(27209))))), Value((-3.0)), Value(12.0)}; call(G.ease_267, undefined, t43087, uint32_t(3)); }); (num(t43089) * (1.0 - num(({ const Value t43088[] = {Value((num(own9_22029->v) - num(get(i_24662, NM(101), SITE(27210))))), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t43088, uint32_t(3)); })))); })));
}
// rigTrailer 89849
bool f2759(Value K2_25513, Value o_25514, Value z_25515, Value H7_25516) { Globals& G = *now_; 
Value q2_25517 = ({ Value t44437 = G.RIG_2851; element(t44437, get(o_25514, NM(152), SITE(28200))); });
if (!truthy(q2_25517)) {
return false;
}
(void)f2757(K2_25513, o_25514, z_25515, H7_25516, 1.0, Value(function(w2760, "", 3, {o_25514, q2_25517, K2_25513, z_25515}, 2)));
return true;
}
Value w2759(const Call& c) { (void)c;  return Value(f2759(c[0], c[1], c[2], c[3])); }
// function 92111
Value w2884(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26387 = c.fn->held_()[0];  Value q2_26390 = c[0]; 
return ({ const Value t46182[] = {K2_26387, q2_26390}; call(G.typeOf_2922, undefined, t46182, uint32_t(2)); });
}
// tank2 97742
Value f2974(Value K2_26993, Value P15_26994, Value mat5_26995, double x_26996, double up6_26997) { Globals& G = *now_; if (missing(up6_26997)) up6_26997 = 1.6; 
(void)({ const Value t47609 = P15_26994; ({ const Value t47610[] = {listed({listed({listed({Value((x_26996 - 0.7)), Value(0.0)}), listed({Value((x_26996 - 0.6)), Value(up6_26997)})}), listed({listed({Value((x_26996 + 0.7)), Value(0.0)}), listed({Value((x_26996 + 0.6)), Value(up6_26997)})}), listed({listed({Value((x_26996 - 0.7)), Value(0.1)}), listed({Value((x_26996 + 0.6)), Value(up6_26997)})})}), ({ const Value t47611[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_26995, undefined, t47611, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P15_26994, NM(302), SITE(30072))))))}; invoke(t47609, NM(210), SITE(30073), t47610, uint32_t(3)); }); });
(void)({ const Value t47612 = P15_26994; ({ const Value t47613[] = {listed({listed({Value((x_26996 - 0.8)), Value(up6_26997)}), listed({Value((x_26996 - 0.8)), Value((up6_26997 + 1.5))}), listed({Value((x_26996 - 0.5)), Value((up6_26997 + 1.8))}), listed({Value((x_26996 + 0.5)), Value((up6_26997 + 1.8))}), listed({Value((x_26996 + 0.8)), Value((up6_26997 + 1.5))}), listed({Value((x_26996 + 0.8)), Value(up6_26997)})}), ({ const Value t47614[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_26995, undefined, t47614, uint32_t(1)); })}; invoke(t47612, NM(562), SITE(30074), t47613, uint32_t(2)); }); });
if (truthy(({ const Value t47615[] = {P15_26994}; call(G.all2_3092, undefined, t47615, uint32_t(1)); }))) {
(void)({ const Value t47616 = P15_26994; ({ const Value t47617[] = {listed({listed({listed({Value((x_26996 - 0.8)), Value((up6_26997 + 0.5))}), listed({Value((x_26996 + 0.8)), Value((up6_26997 + 0.5))})}), listed({listed({Value((x_26996 - 0.8)), Value((up6_26997 + 1.0))}), listed({Value((x_26996 + 0.8)), Value((up6_26997 + 1.0))})})}), ({ const Value t47618 = K2_26993; ({ const Value t47619[] = {G.BLACK10_3087, Value(0.2)}; invoke(t47618, NM(555), SITE(30075), t47619, uint32_t(2)); }); }), Value(0.7)}; invoke(t47616, NM(210), SITE(30076), t47617, uint32_t(3)); }); });
}
return undefined;
}
// file 97940
Value f2983(Value K2_27089, Value q2_27090, Value T6_27091, Value kind3_27092, Value n3_27093, double gap3_27094, double v_27095, double far8_27096, Value o_27097) { Globals& G = *now_; if (missing(o_27097)) o_27097 = Value(object()); 
double u_27098 = Jmod(num(({ double t47793 = ((num(get(K2_27089, NM(502), SITE(30185))) * v_27095) / far8_27096); add(Value(t47793), ({ const Value t47791 = T6_27091; ({ const Value t47792[] = {Value(33.0)}; invoke(t47791, NM(61), SITE(30186), t47792, uint32_t(1)); }); })); })), 2.0); double dir_27099 = ((u_27098 < 1.0) ? 1.0 : (-1.0)); double a2_27100 = ((((u_27098 < 1.0) ? u_27098 : (2.0 - u_27098)) * far8_27096) - (far8_27096 / 2.0));
{ double j_27101 = 0.0;
for (; less(Value(j_27101), n3_27093, 0); (j_27101 = (j_27101 + 1.0))) {
{
double X_27102 = ({ Value t47798 = add(get(q2_27090, NM(103), SITE(30187)), Value(a2_27100)); (num(t47798) - ({ double t47797 = ((dir_27099 * j_27101) * gap3_27094); (t47797 * (1.0 + (0.2 * (num(({ const Value t47795 = T6_27091; ({ const Value t47796[] = {Value((50.0 + j_27101))}; invoke(t47795, NM(61), SITE(30188), t47796, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_27103 = ({ Value t47801 = get(q2_27090, NM(493), SITE(30189)); add(t47801, Value((1.2 * (num(({ const Value t47799 = T6_27091; ({ const Value t47800[] = {Value((60.0 + j_27101))}; invoke(t47799, NM(61), SITE(30190), t47800, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t47802[] = {K2_27089, Value(X_27102), z_27103}; call(G.sees_3100, undefined, t47802, uint32_t(3)); }))) {
(void)({ const Value t47803 = K2_27089; ({ const Value t47804[] = {(truthy(({ const Value t47806 = global(NM(122), SITE(30192)); ({ const Value t47807[] = {kind3_27092}; invoke(t47806, NM(785), SITE(30193), t47807, uint32_t(1)); }); })) ? element(kind3_27092, ({ double t47805 = j_27101; Jmin(t47805, (num(lengthOf(kind3_27092, SITE(30191))) - 1.0)); })) : kind3_27092), Value(X_27102), z_27103, ({ Obj* t47808 = object(5); t47808->put(NM(370), Value(dir_27099)); t47808->put(NM(496), Value(({ double t47809 = (num(get(K2_27089, NM(502), SITE(30194))) * v_27095); (t47809 + (j_27101 * 1.7)); }))); t47808->put(NM(617), get(o_27097, NM(617), SITE(30195))); t47808->put(NM(983), Value(({ double t47810 = (num(get(K2_27089, NM(502), SITE(30196))) * 2.0); (t47810 + j_27101); }))); copyInto(t47808, ({ const Value t47816 = ({ Value t47812; t47812 = ({ const Value t47813 = o_27097; const Value t47814 = get(t47813, NM(1170), SITE(30197)); if (t47814.none()) goto L47811; ({ const Value t47815[] = {Value(j_27101)}; call(t47814, t47813, t47815, uint32_t(1)); }); }); L47811: t47812; }); truthy(t47816) ? t47816 : Value(object()); })); Value{t47808}; })}; invoke(t47803, NM(1152), SITE(30198), t47804, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_27090, NM(103), SITE(30199)), Value(a2_27100)), Value(dir_27099)});
}
// function 100435
Value w3066(const Call& c) { (void)c;   const Value w_27646 = c.fn->held_()[0]; const double H7_27683 = num(c.fn->held_()[1]);  Value __27686 = c[0]; Value e_27687 = c[1]; 
return listed({listed({Value((num(w_27646) * (0.04 + (0.083 * num(e_27687))))), Value((H7_27683 + 0.3))}), listed({Value((num(w_27646) * (0.045 + (0.083 * num(e_27687))))), Value((H7_27683 + 2.4))})});
}
// vinerows 105218
Value f3220(Value K2_29045, Value z_29046, Value i0_29047, Value N8_29048, Value x02_29049, Value dx_29050, Value SP_29051, Value Y_29052) { Globals& G = *now_; 
const Value t51957 = K2_29045; needObject(t51957); Value c2_29053 = get(t51957, NM(186), SITE(32608)); Value css12_29054 = get(t51957, NM(555), SITE(32609)); Value mixc18_29055 = get(t51957, NM(556), SITE(32610)); Value L5_29056 = get(t51957, NM(207), SITE(32611)); Value tone3_29057 = get(t51957, NM(372), SITE(32612)); Value world_29058 = get(t51957, NM(500), SITE(32613)); Value PX_29059 = get(t51957, NM(592), SITE(32614)); Value sd_29060 = get(world_29058, NM(492), SITE(32615)); Value D11_29061 = element(made(SHAPE(534), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_29046); double doy_29062 = Jmod(num(({ Value t51958 = get(world_29058, NM(629), SITE(32616)); add(t51958, Value((num(get(get(K2_29045, NM(268), SITE(32617)), NM(174), SITE(32618))) / 24.0))); })), 365.0); double gold2_29063 = ({ Value t51961 = ({ const Value t51959[] = {Value(doy_29062), Value(95.0), Value(125.0)}; call(G.ease_267, undefined, t51959, uint32_t(3)); }); (num(t51961) * (1.0 - num(({ const Value t51960[] = {Value(doy_29062), Value(150.0), Value(175.0)}; call(G.ease_267, undefined, t51960, uint32_t(3)); })))); }); double bare__29064 = ({ Value t51964 = ({ const Value t51962[] = {Value(doy_29062), Value(150.0), Value(180.0)}; call(G.ease_267, undefined, t51962, uint32_t(3)); }); (num(t51964) * (1.0 - num(({ const Value t51963[] = {Value(doy_29062), Value(240.0), Value(270.0)}; call(G.ease_267, undefined, t51963, uint32_t(3)); })))); }); Value leaf4_29065 = ({ const Value t51965[] = {({ const Value t51966[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold2_29063)}; call(mixc18_29055, undefined, t51966, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__29064)}; call(mixc18_29055, undefined, t51965, uint32_t(3)); }); double field5_29066 = 170.0;
if (!truthy(D11_29061)) {
return undefined;
}
{ double j_29067 = (std::floor(((num(i0_29047) * num(dx_29050)) / field5_29066)) - 1.0);
for (; ({ double t51968 = j_29067; (t51968 <= std::ceil(((num(add(i0_29047, N8_29048)) * num(dx_29050)) / field5_29066))); }); (j_29067 = (j_29067 + 1.0))) {
{
if (less(({ const Value t51969[] = {sd_29060, add(Value(2530.0), z_29046), Value(j_29067)}; call(G.hash_268, undefined, t51969, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X0_29068 = ((j_29067 * field5_29066) + 8.0); double X1_29069 = ((X0_29068 + field5_29066) - 20.0); double G22_29070 = (less(z_29046, Value(200.0), 1) ? 5.4 : (less(z_29046, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t51970 = world_29058; ({ const Value t51971[] = {Value(((X0_29068 + X1_29069) / 2.0)), Value(function(w3221, "", 1, {}, 2))}; invoke(t51970, NM(267), SITE(32619), t51971, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean6_29071 = ((num(({ const Value t51972[] = {sd_29060, Value(2531.0), Value(j_29067)}; call(G.hash_268, undefined, t51972, uint32_t(3)); })) - 0.5) * 1.1); Value rows6_29072 = Value(array());
{ double X_29078 = X0_29068;
for (; (X_29078 < X1_29069); (void)(X_29078 = (X_29078 + G22_29070))) {
{
if (!truthy(({ const Value t51974 = K2_29045; ({ const Value t51975[] = {Value(X_29078), Value(24.0)}; invoke(t51974, NM(598), SITE(32620), t51975, uint32_t(2)); }); }))) {
continue;
}
double u_29079 = ((X_29078 / num(dx_29050)) - num(i0_29047));
if (((u_29079 < 0.0) || (u_29079 > (num(N8_29048) - 2.0)))) {
continue;
}
Value y_29080 = ({ const Value t51976[] = {element(Y_29052, double(i32(u_29079) | i32(0.0))), element(Y_29052, (double(i32(u_29079) | i32(0.0)) + 1.0)), Value(Jmod(u_29079, 1.0))}; call(G.mix3_265, undefined, t51976, uint32_t(3)); }); Value x_29081 = ({ const Value t51977[] = {Value(X_29078), z_29046}; call(PX_29059, undefined, t51977, uint32_t(2)); }); double Xb_29082 = ({ double t51978 = X_29078; (t51978 + ((lean6_29071 * num(D11_29061)) * 1.0)); }); Value zb_29083 = add(z_29046, D11_29061); Value yb_29084 = ({ const Value t51979 = K2_29045; ({ const Value t51980[] = {({ const Value t51981 = get(K2_29045, NM(104), SITE(32621)); ({ const Value t51982[] = {Value(Xb_29082), zb_29083}; invoke(t51981, NM(81), SITE(32622), t51982, uint32_t(2)); }); }), zb_29083}; invoke(t51979, NM(593), SITE(32623), t51980, uint32_t(2)); }); }); Value xb_29085 = ({ const Value t51983[] = {Value(Xb_29082), zb_29083}; call(PX_29059, undefined, t51983, uint32_t(2)); });
(void)({ const Value t51984 = rows6_29072; ({ const Value t51985[] = {listed({x_29081, y_29080, xb_29085, Value(Jmin(num(yb_29084), (num(y_29080) - 1.0)))})}; invoke(t51984, NM(2), SITE(32624), t51985, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows6_29072, SITE(32625)))) {
continue;
}
double m3_29073 = ({ Value t51986 = get(K2_29045, NM(116), SITE(32626)); (num(t51986) / num(add(z_29046, get(K2_29045, NM(587), SITE(32627))))); }); double w_29074 = Jmax(1.0, (0.95 * m3_29073)); double w2_29075 = Jmax(0.5, (0.5 * m3_29073));
if ((bare__29064 > 0.02)) {
(void)({ double t51990 = ({ double t51988 = (m3_29073 * num(add(z_29046, get(K2_29045, NM(587), SITE(32628))))); (t51988 / num(({ Value t51987 = add(z_29046, D11_29061); add(t51987, get(K2_29045, NM(587), SITE(32629))); }))); }); f3223(c2_29053, rows6_29072, m3_29073, t51990, ({ const Value t51989[] = {f3222(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc18_29055, tone3_29057, z_29046, L5_29056), Value((0.9 * bare__29064))}; call(css12_29054, undefined, t51989, uint32_t(2)); })); });
}
if ((bare__29064 > 0.98)) {
continue;
}
(void)({ const Value t51991 = c2_29053; invoke(t51991, NM(119), SITE(32630), nullptr, uint32_t(0)); });
for (Walk t51992(rows6_29072); t51992.next();) { const Value t51993 = listOf(t51992.now()); Value x_29087 = element(t51993, 0.0); Value y_29088 = element(t51993, 1.0); Value xb_29089 = element(t51993, 2.0); Value yb_29090 = element(t51993, 3.0);
{
double h4_29091 = (1.35 * m3_29073);
(void)({ const Value t51994 = c2_29053; ({ const Value t51995[] = {Value((num(x_29087) - (w_29074 / 2.0))), y_29088}; invoke(t51994, NM(326), SITE(32631), t51995, uint32_t(2)); }); });
(void)({ const Value t51996 = c2_29053; ({ const Value t51997[] = {Value((num(x_29087) - (w_29074 / 2.0))), Value((num(y_29088) - (h4_29091 * 0.8)))}; invoke(t51996, NM(276), SITE(32632), t51997, uint32_t(2)); }); });
(void)({ const Value t51998 = c2_29053; ({ const Value t51999[] = {Value((num(xb_29089) - (w2_29075 / 2.0))), Value((num(yb_29090) - (h4_29091 * 0.5)))}; invoke(t51998, NM(276), SITE(32633), t51999, uint32_t(2)); }); });
(void)({ const Value t52000 = c2_29053; ({ const Value t52001[] = {add(xb_29089, Value((w2_29075 / 2.0))), Value((num(yb_29090) - (h4_29091 * 0.5)))}; invoke(t52000, NM(276), SITE(32634), t52001, uint32_t(2)); }); });
(void)({ const Value t52002 = c2_29053; ({ const Value t52003[] = {add(x_29087, Value((w_29074 / 2.0))), Value((num(y_29088) - h4_29091))}; invoke(t52002, NM(276), SITE(32635), t52003, uint32_t(2)); }); });
(void)({ const Value t52004 = c2_29053; ({ const Value t52005[] = {add(x_29087, Value((w_29074 / 2.0))), y_29088}; invoke(t52004, NM(276), SITE(32636), t52005, uint32_t(2)); }); });
(void)({ const Value t52006 = c2_29053; invoke(t52006, NM(277), SITE(32637), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52014 = ({ const Value t52007[] = {({ const Value t52008[] = {({ const Value t52009[] = {z_29046, ({ const Value t52010 = L5_29056; ({ const Value t52011[] = {leaf4_29065}; invoke(t52010, NM(193), SITE(32638), t52011, uint32_t(1)); }); })}; call(tone3_29057, undefined, t52009, uint32_t(2)); }), get(L5_29056, NM(104), SITE(32639)), Value(({ double t52013 = (0.1 + (0.34 * (1.0 - num(get(L5_29056, NM(576), SITE(32640)))))); (t52013 + (0.1 * num(({ const Value t52012[] = {sd_29060, Value(2532.0), Value(j_29067)}; call(G.hash_268, undefined, t52012, uint32_t(3)); })))); }))}; call(mixc18_29055, undefined, t52008, uint32_t(3)); }), Value((0.92 * (1.0 - bare__29064)))}; call(css12_29054, undefined, t52007, uint32_t(2)); }); set(c2_29053, NM(27), t52014, SITE(32641)); t52014; });
(void)({ const Value t52015 = c2_29053; invoke(t52015, NM(204), SITE(32642), nullptr, uint32_t(0)); });
if (less(z_29046, Value(100.0), 0)) {
{
(void)({ const Value t52017 = ({ const Value t52016[] = {get(K2_29045, NM(49), SITE(32643)), Value((0.16 * (1.0 - bare__29064)))}; call(css12_29054, undefined, t52016, uint32_t(2)); }); set(c2_29053, NM(289), t52017, SITE(32644)); t52017; });
(void)({ const double t52018 = 0.6; set(c2_29053, NM(290), Value(t52018), SITE(32645)); t52018; });
(void)({ const Value t52019 = c2_29053; invoke(t52019, NM(291), SITE(32646), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// callehouse 112059
Value f3346(Value K2_30275, Value P15_30276, Value r4_30277, Value mat5_30278, Value i_30279, Value W9_30280, Value X_30281) { Globals& G = *now_; 
const Value t54541 = K2_30275; needObject(t54541); Value L5_30282 = get(t54541, NM(207), SITE(33991)); Value w_30283 = add(W9_30280, Value(0.03)); double kind3_30284 = double(i32((num(({ const Value t54542[] = {Value(1.0)}; call(r4_30277, undefined, t54542, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_30285 = ({ Value t54544 = G.LOUD_3518; element(t54544, double(i32((num(({ const Value t54543[] = {Value(2.0)}; call(r4_30277, undefined, t54543, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall6_30286 = ({ const Value t54545[] = {wall0_30285}; call(mat5_30278, undefined, t54545, uint32_t(1)); }); Value trim2_30287 = ({ const Value t54546[] = {G.CREAM5_3483}; call(mat5_30278, undefined, t54546, uint32_t(1)); }); Value q2_30288 = ({ const Value t54547[] = {({ Value t54551 = G.LOUD_3518; element(t54551, Jmod(double(i32(({ double t54550 = ((num(({ const Value t54548[] = {Value(2.0)}; call(r4_30277, undefined, t54548, uint32_t(1)); })) * 8.0) + 2.0); (t54550 + (3.0 * num(({ const Value t54549[] = {Value(3.0)}; call(r4_30277, undefined, t54549, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_30278, undefined, t54547, uint32_t(1)); }); Value name_30289 = ({ Value t54552 = G.TIENDA_3519; element(t54552, Jmod(double(i32((num(i_30279) * 7.0)) & i32(1023.0)), 10.0)); }); bool big4_30290 = less(get(P15_30276, NM(302), SITE(33992)), Value(4.0), 1); bool open11_30291 = (less(get(get(K2_30275, NM(268), SITE(33993)), NM(174), SITE(33994)), Value(6.0), 1) && less(get(get(K2_30275, NM(268), SITE(33995)), NM(174), SITE(33996)), Value(23.0), 0)); double h4_30292 = ((kind3_30284 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t54553[] = {Value(4.0)}; call(r4_30277, undefined, t54553, uint32_t(1)); })))));
(void)({ const Value t54554 = P15_30276; ({ const Value t54555[] = {Value(0.0), Value(0.0), w_30283, Value(h4_30292), wall6_30286}; invoke(t54554, NM(476), SITE(33997), t54555, uint32_t(5)); }); });
if ((kind3_30284 == 0.0)) {
{
(void)({ const Value t54556 = P15_30276; ({ const Value t54557[] = {listed({listed({Value((num(w_30283) * 0.2)), Value(h4_30292)}), listed({Value((num(w_30283) * 0.28)), Value((h4_30292 + 1.4))}), listed({Value((num(w_30283) * 0.72)), Value((h4_30292 + 1.4))}), listed({Value((num(w_30283) * 0.8)), Value(h4_30292)})}), wall6_30286}; invoke(t54556, NM(562), SITE(33998), t54557, uint32_t(2)); }); });
(void)({ const Value t54558 = P15_30276; ({ const Value t54559[] = {Value((-0.1)), Value((h4_30292 - 0.1)), add(w_30283, Value(0.2)), Value(0.3), trim2_30287}; invoke(t54558, NM(476), SITE(33999), t54559, uint32_t(5)); }); });
}
} else {
if ((kind3_30284 == 2.0)) {
{
(void)({ const Value t54560 = P15_30276; ({ const Value t54561[] = {listed({listed({Value((-0.3)), Value((h4_30292 - 0.2))}), listed({Value((-0.1)), Value((h4_30292 + 0.9))}), listed({add(w_30283, Value(0.1)), Value((h4_30292 + 0.9))}), listed({add(w_30283, Value(0.3)), Value((h4_30292 - 0.2))})}), ({ const Value t54562[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_30278, undefined, t54562, uint32_t(1)); })}; invoke(t54560, NM(562), SITE(34000), t54561, uint32_t(2)); }); });
}
} else {
(void)({ const Value t54563 = P15_30276; ({ const Value t54564[] = {Value((-0.15)), Value(h4_30292), add(w_30283, Value(0.3)), Value(0.45), trim2_30287}; invoke(t54563, NM(476), SITE(34001), t54564, uint32_t(5)); }); });
}
}
Value front7_30293 = ({ const Value t54565 = K2_30275; ({ const Value t54566[] = {({ const Value t54567 = K2_30275; ({ const Value t54568[] = {({ const Value t54569 = L5_30282; ({ const Value t54570[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t54569, NM(193), SITE(34002), t54570, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L5_30282, NM(65), SITE(34003)))) * (open11_30291 ? 1.0 : 0.15)))}; invoke(t54567, NM(556), SITE(34004), t54568, uint32_t(3)); }); })}; invoke(t54565, NM(555), SITE(34005), t54566, uint32_t(1)); }); });
(void)({ const Value t54571 = P15_30276; ({ const Value t54572[] = {Value(0.5), Value(0.1), Value((num(w_30283) - 1.0)), Value(2.5), front7_30293}; invoke(t54571, NM(476), SITE(34006), t54572, uint32_t(5)); }); });
(void)({ const Value t54573 = P15_30276; ({ const Value t54574[] = {Value((num(w_30283) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall6_30286, Value(false)}; invoke(t54573, NM(476), SITE(34007), t54574, uint32_t(6)); }); });
double a2_30294 = 0.7; double b_30295 = ((num(w_30283) * 0.4) - 0.4);
if (less(({ const Value t54575[] = {Value(5.0)}; call(r4_30277, undefined, t54575, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t54576 = P15_30276; ({ const Value t54577[] = {Value(a2_30294), Value(0.1), Value(b_30295), Value(1.05), ({ const Value t54578[] = {({ Value t54579 = G.LOUD_3518; element(t54579, double(i32(num(i_30279)) & i32(7.0))); })}; call(mat5_30278, undefined, t54578, uint32_t(1)); })}; invoke(t54576, NM(476), SITE(34008), t54577, uint32_t(5)); }); });
(void)({ const Value t54580 = P15_30276; ({ const Value t54581[] = {Value((a2_30294 - 0.15)), Value(1.1), Value((b_30295 + 0.3)), Value(0.14), trim2_30287}; invoke(t54580, NM(476), SITE(34009), t54581, uint32_t(5)); }); });
if (big4_30290) {
{ double e_30298 = 0.0;
for (; (e_30298 < 4.0); (e_30298 = (e_30298 + 1.0))) {
(void)({ const Value t54583 = P15_30276; ({ const Value t54584[] = {Value(((a2_30294 + 0.3) + ((e_30298 * b_30295) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t54585[] = {(truthy(double(i32(e_30298) & i32(1.0))) ? G.CREAM5_3483 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_30278, undefined, t54585, uint32_t(1)); }), Value(false)}; invoke(t54583, NM(476), SITE(34010), t54584, uint32_t(6)); }); });
} }
}
if (open11_30291) {
{
(void)({ const Value t54586[] = {K2_30275, add(add(X_30281, Value(a2_30294)), Value((b_30295 * 0.3))), i_30279, made(SHAPE(276), {Value(1.0), TX(1074)})}; call(G.person2_3517, undefined, t54586, uint32_t(4)); });
if (less(({ const Value t54587[] = {Value(6.0)}; call(r4_30277, undefined, t54587, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t54588[] = {K2_30275, add(add(X_30281, Value(a2_30294)), Value((b_30295 * 0.9))), add(i_30279, Value(1.0)), made(SHAPE(272), {Value((-1.0))})}; call(G.person2_3517, undefined, t54588, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t54589 = P15_30276; ({ const Value t54590[] = {Value((a2_30294 + 0.2)), Value(0.3), Value((b_30295 - 0.4)), Value(1.9), ({ const Value t54591[] = {K2_30275, ({ const Value t54592[] = {Value(7.0)}; call(r4_30277, undefined, t54592, uint32_t(1)); })}; call(G.glass2_3492, undefined, t54591, uint32_t(2)); })}; invoke(t54589, NM(476), SITE(34011), t54590, uint32_t(5)); }); });
}
if (big4_30290) {
{
Value g_30299 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_30300 = (num(w_30283) * 0.48); double ww_30301 = ((num(w_30283) - 0.7) - x02_30300);
if (truthy(({ const Value t54593 = regex(TX(2272), ""); ({ const Value t54594[] = {name_30289}; invoke(t54593, NM(72), SITE(34012), t54594, uint32_t(1)); }); }))) {
{ double e_30302 = 0.0;
for (; (e_30302 < 3.0); (e_30302 = (e_30302 + 1.0))) {
{
double x_30303 = (x02_30300 + ((e_30302 * ww_30301) / 3.0)); double q3_30304 = ((ww_30301 / 3.0) - 0.14);
(void)({ const Value t54596 = P15_30276; ({ const Value t54597[] = {Value(x_30303), Value(0.1), Value(q3_30304), Value(0.55), ({ const Value t54598[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_30278, undefined, t54598, uint32_t(1)); })}; invoke(t54596, NM(476), SITE(34013), t54597, uint32_t(5)); }); });
{ double v_30305 = 0.0;
for (; (v_30305 < 7.0); (v_30305 = (v_30305 + 1.0))) {
(void)({ const Value t54600 = P15_30276; ({ const Value t54601[] = {Value(({ double t54602 = ((x_30303 + 0.12) + ((Jmod(v_30305, 4.0) * (q3_30304 - 0.24)) / 3.0)); (t54602 + ((v_30305 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_30305 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t54603[] = {element(g_30299, Jmod(double(i32(num(add(Value(e_30302), i_30279))) & i32(1023.0)), 5.0))}; call(mat5_30278, undefined, t54603, uint32_t(1)); }), Value(false)}; invoke(t54600, NM(349), SITE(34014), t54601, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_30306 = 0.0;
for (; (y2_30306 < 3.0); (y2_30306 = (y2_30306 + 1.0))) {
{
(void)({ const Value t54605 = P15_30276; ({ const Value t54606[] = {Value(x02_30300), Value((0.5 + (y2_30306 * 0.6))), Value(ww_30301), Value(0.06), ({ const Value t54607[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_30278, undefined, t54607, uint32_t(1)); }), Value(false)}; invoke(t54605, NM(476), SITE(34015), t54606, uint32_t(6)); }); });
{ double e_30307 = 0.0;
for (; (e_30307 < 7.0); (e_30307 = (e_30307 + 1.0))) {
if (less(({ const Value t54609[] = {i_30279, Value(y2_30306), Value(e_30307)}; call(G.hash_268, undefined, t54609, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t54610 = P15_30276; ({ const Value t54611[] = {Value(((x02_30300 + 0.08) + ((e_30307 * ww_30301) / 7.0))), Value((0.56 + (y2_30306 * 0.6))), Value(((ww_30301 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t54612[] = {Value(e_30307), Value(y2_30306), i_30279}; call(G.hash_268, undefined, t54612, uint32_t(3)); }))))), ({ const Value t54613[] = {({ const Value t54615 = element(g_30299, Jmod(double(i32(num(add(Value(({ double t54614 = (e_30307 * 2.0); (t54614 + y2_30306); })), i_30279))) & i32(1023.0)), 5.0)); ({ const Value t54616[] = {Value(function(w3347, "", 1, {}, 2))}; invoke(t54615, NM(16), SITE(34016), t54616, uint32_t(1)); }); })}; call(mat5_30278, undefined, t54613, uint32_t(1)); }), Value(false)}; invoke(t54610, NM(476), SITE(34017), t54611, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t54617 = P15_30276; ({ const Value t54618[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_30283, Value(0.1)), Value(2.35)}), listed({Value((num(w_30283) - 0.2)), Value(2.9)})}), q2_30288}; invoke(t54617, NM(562), SITE(34018), t54618, uint32_t(2)); }); });
if (big4_30290) {
(void)({ const Value t54619 = P15_30276; ({ const Value t54620[] = {({ const Value t54621 = global(NM(122), SITE(34019)); ({ const Value t54622[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3348, "", 2, {w_30283}, 2))}; invoke(t54621, NM(123), SITE(34020), t54622, uint32_t(2)); }); }), trim2_30287, Value(1.0)}; invoke(t54619, NM(210), SITE(34021), t54620, uint32_t(3)); }); });
}
double y_30296 = ((kind3_30284 == 1.0) ? 3.0 : (h4_30292 - 1.1)); Value lit8_30297 = ({ const Value t54623[] = {get(L5_30282, NM(65), SITE(34022)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t54623, uint32_t(3)); });
if (less(({ const Value t54624[] = {Value(8.0)}; call(r4_30277, undefined, t54624, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t54625[] = {K2_30275, P15_30276, name_30289, Value((num(w_30283) / 2.0)), Value(y_30296), Value(0.85), ({ const Value t54626 = K2_30275; ({ const Value t54627[] = {(less(({ Value t54629 = ({ Value t54628 = element(wall0_30285, 0.0); add(t54628, element(wall0_30285, 1.0)); }); add(t54629, element(wall0_30285, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t54632 = G.NEON3_3169; element(t54632, ({ Value t54631 = listed({TX(2255), TX(2253), TX(2180), TX(59)}); element(t54631, double(i32((num(({ const Value t54630[] = {Value(9.0)}; call(r4_30277, undefined, t54630, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t54633[] = {get(L5_30282, NM(65), SITE(34023)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t54633, uint32_t(3)); })}; invoke(t54626, NM(556), SITE(34024), t54627, uint32_t(3)); }); }), Value((open11_30291 ? 1.0 : 0.3))}; call(G.neonText2_3177, undefined, t54625, uint32_t(8)); });
 } else { (void)({ const Value t54634 = P15_30276; ({ const Value t54635[] = {name_30289, Value((num(w_30283) / 2.0)), Value(y_30296), Value(0.8), ({ const Value t54636 = K2_30275; ({ const Value t54637[] = {({ const Value t54638 = K2_30275; ({ const Value t54639[] = {({ const Value t54640 = L5_30282; ({ const Value t54641[] = {(less(({ Value t54643 = ({ Value t54642 = element(wall0_30285, 0.0); add(t54642, element(wall0_30285, 1.0)); }); add(t54643, element(wall0_30285, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t54640, NM(193), SITE(34025), t54641, uint32_t(1)); }); }), G.WARM19_3477, Value((0.3 * num(lit8_30297)))}; invoke(t54638, NM(556), SITE(34026), t54639, uint32_t(3)); }); })}; invoke(t54636, NM(555), SITE(34027), t54637, uint32_t(1)); }); })}; invoke(t54634, NM(39), SITE(34028), t54635, uint32_t(5)); }); });
 }
if ((kind3_30284 == 1.0)) {
{
for (Walk t54644(listed({Value(0.12), Value(0.42), Value(0.72)})); t54644.next();) { Value u_30311 = t54644.now();
{
(void)({ const Value t54645 = P15_30276; ({ const Value t54646[] = {Value((num(w_30283) * num(u_30311))), Value(4.3), Value((num(w_30283) * 0.16)), Value(2.0), ({ const Value t54647[] = {K2_30275, ({ const Value t54648[] = {i_30279, Value(double(i32((num(u_30311) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54648, uint32_t(2)); })}; call(G.pane7_3173, undefined, t54647, uint32_t(2)); })}; invoke(t54645, NM(476), SITE(34029), t54646, uint32_t(5)); }); });
}
}
(void)({ const Value t54649 = P15_30276; ({ const Value t54650[] = {Value((-0.2)), Value(4.0), add(w_30283, Value(0.4)), Value(0.2), trim2_30287}; invoke(t54649, NM(476), SITE(34030), t54650, uint32_t(5)); }); });
(void)({ const Value t54651 = P15_30276; ({ const Value t54652[] = {({ Arr* t54653 = array(2); t54653->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_30283, Value(0.1)), Value(5.0)})})); spread(t54653, ({ const Value t54654 = global(NM(122), SITE(34031)); ({ const Value t54655[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3349, "", 2, {w_30283}, 2))}; invoke(t54654, NM(123), SITE(34032), t54655, uint32_t(2)); }); })); Value{t54653}; }), ({ const Value t54656[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_30278, undefined, t54656, uint32_t(1)); }), Value(1.0)}; invoke(t54651, NM(210), SITE(34033), t54652, uint32_t(3)); }); });
if (less(({ const Value t54657[] = {Value(10.0)}; call(r4_30277, undefined, t54657, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t54658 = P15_30276; ({ const Value t54659[] = {listed({listed({listed({Value((num(w_30283) * 0.26)), Value(5.86)}), listed({Value((num(w_30283) * 0.5)), Value(5.76)}), listed({Value((num(w_30283) * 0.72)), Value(5.86)})})}), ({ const Value t54660[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_30278, undefined, t54660, uint32_t(1)); }), Value(0.8)}; invoke(t54658, NM(210), SITE(34034), t54659, uint32_t(3)); }); });
(void)({ const Value t54661 = P15_30276; ({ const Value t54662[] = {Value((num(w_30283) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t54663[] = {({ Value t54665 = G.LOUD_3518; element(t54665, double(i32((num(({ const Value t54664[] = {Value(11.0)}; call(r4_30277, undefined, t54664, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_30278, undefined, t54663, uint32_t(1)); }), Value(false)}; invoke(t54661, NM(476), SITE(34035), t54662, uint32_t(6)); }); });
(void)({ const Value t54666 = P15_30276; ({ const Value t54667[] = {Value(((num(w_30283) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t54668[] = {G.CREAM5_3483}; call(mat5_30278, undefined, t54668, uint32_t(1)); }), Value(false)}; invoke(t54666, NM(476), SITE(34036), t54667, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t54669[] = {Value(12.0)}; call(r4_30277, undefined, t54669, uint32_t(1)); }), Value(0.3), 0)) {
(void)f3350(P15_30276, mat5_30278, add(w_30283, Value(0.1)), 1.9, i_30279);
} else {
if (less(({ const Value t54670[] = {Value(12.0)}; call(r4_30277, undefined, t54670, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t54674 = (7.0 + (3.0 * num(({ const Value t54671[] = {Value(13.0)}; call(r4_30277, undefined, t54671, uint32_t(1)); })))); Value t54675 = ({ const Value t54672[] = {G.LEAF2_3480}; call(mat5_30278, undefined, t54672, uint32_t(1)); }); f3284(K2_30275, P15_30276, w_30283, Value(t54674), i_30279, t54675, (less(({ const Value t54673[] = {Value(14.0)}; call(r4_30277, undefined, t54673, uint32_t(1)); }), Value(0.5), 0) ? TX(2240) : TX(2239))); });
}
}
return undefined;
}
Value w3346(const Call& c) { (void)c;  return Value(f3346(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 118448
Value w3614(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t58793[] = {Value(0.014)}; call(G.space_3731, undefined, t58793, uint32_t(1)); });
}
// function 121364
Value w3741(const Call& c) { (void)c;   const double x_33088 = num(c.fn->held_()[0]); const Value name_33074 = c.fn->held_()[1]; const double h4_33090 = num(c.fn->held_()[2]); const double y_33089 = num(c.fn->held_()[3]); const double post2_33091 = num(c.fn->held_()[4]);  Value d_33092 = c[0]; 
return listed({listed({Value((x_33088 + (((num(d_33092) * num(lengthOf(name_33074, SITE(38032)))) * h4_33090) * 0.24))), Value(((y_33089 - 0.35) - post2_33091))}), listed({Value((x_33088 + (((num(d_33092) * num(lengthOf(name_33074, SITE(38033)))) * h4_33090) * 0.24))), Value((y_33089 - 0.3))})});
}
// function 122827
Value w3802(const Call& c) { (void)c;   const Value c2_33589 = c.fn->held_()[0]; const double top3_33603 = num(c.fn->held_()[1]); const Value K2_33580 = c.fn->held_()[2]; const Value mixc18_33592 = c.fn->held_()[3]; const Value tone3_33593 = c.fn->held_()[4]; const Value z_33581 = c.fn->held_()[5]; const Value L5_33590 = c.fn->held_()[6]; const double dim15_33599 = num(c.fn->held_()[7]); const Value css12_33591 = c.fn->held_()[8];  Value q2_33609 = c[0]; 
Value g_33610 = ({ const Value t62096 = c2_33589; ({ const Value t62097[] = {Value(0.0), Value(top3_33603), Value(0.0), get(K2_33580, NM(856), SITE(38700))}; invoke(t62096, NM(301), SITE(38701), t62097, uint32_t(4)); }); });
Value b_33611 = ({ const Value t62098[] = {({ const Value t62099[] = {z_33581, ({ const Value t62100 = L5_33590; ({ const Value t62101[] = {q2_33609}; invoke(t62100, NM(193), SITE(38702), t62101, uint32_t(1)); }); })}; call(tone3_33593, undefined, t62099, uint32_t(2)); }), get(L5_33590, NM(104), SITE(38703)), Value(dim15_33599)}; call(mixc18_33592, undefined, t62098, uint32_t(3)); });
(void)({ const Value t62102 = g_33610; ({ const Value t62103[] = {Value(0.0), ({ const Value t62104[] = {({ const Value t62105[] = {b_33611, get(L5_33590, NM(13), SITE(38704)), Value(((0.5 * num(get(L5_33590, NM(576), SITE(38705)))) + 0.06))}; call(mixc18_33592, undefined, t62105, uint32_t(3)); })}; call(css12_33591, undefined, t62104, uint32_t(1)); })}; invoke(t62102, NM(45), SITE(38706), t62103, uint32_t(2)); }); });
(void)({ const Value t62106 = g_33610; ({ const Value t62107[] = {Value(0.7), ({ const Value t62108[] = {({ const Value t62109[] = {b_33611, get(L5_33590, NM(579), SITE(38707)), Value(((0.34 * num(get(L5_33590, NM(576), SITE(38708)))) + 0.05))}; call(mixc18_33592, undefined, t62109, uint32_t(3)); })}; call(css12_33591, undefined, t62108, uint32_t(1)); })}; invoke(t62106, NM(45), SITE(38709), t62107, uint32_t(2)); }); });
(void)({ const Value t62110 = g_33610; ({ const Value t62111[] = {Value(1.0), ({ const Value t62112[] = {({ const Value t62113[] = {b_33611, get(L5_33590, NM(579), SITE(38710)), Value(((0.5 * num(get(L5_33590, NM(576), SITE(38711)))) + 0.08))}; call(mixc18_33592, undefined, t62113, uint32_t(3)); })}; call(css12_33591, undefined, t62112, uint32_t(1)); })}; invoke(t62110, NM(45), SITE(38712), t62111, uint32_t(2)); }); });
return g_33610;
}
// r4 123211
Value f3842(double n3_33910, Value s2_33897) { Globals& G = *now_; 
return ({ const Value t62871[] = {s2_33897, Value(n3_33910), Value(35.0)}; call(G.hash_268, undefined, t62871, uint32_t(3)); });
}
// function 123224
Value w3846(const Call& c) { (void)c;     Value v_33915 = c[0]; 
return Value((num(v_33915) * 0.86));
}
// function 129683
Value w4116(const Call& c) { (void)c;   const Value l_36053 = c.fn->held_()[0]; const Value A3_36052 = c.fn->held_()[1]; const Value i_36054 = c.fn->held_()[2]; const Value N8_35964 = c.fn->held_()[3];  Value v_36055 = c[0]; Value j_36056 = c[1]; 
return ((less(j_36056, Value(4.0), 0) || less(j_36056, Value((num(lengthOf(l_36053, SITE(41633))) - 4.0)), 3)) ? v_36055 : Value(f4113(A3_36052, i_36054, j_36056, N8_35964)));
}
// function 130034
Value w4206(const Call& c) { (void)c;   const Value L5_36419 = c.fn->held_()[0]; const Value w_36436 = c.fn->held_()[1];  Value v_36460 = c[0]; Value n3_36461 = c[1]; 
return ({ const Value t68439 = L5_36419; ({ const Value t68440[] = {element(v_36460, 0.0), element(v_36460, 1.0), Value(0.0), element(element(w_36436, n3_36461), 0.0), element(element(w_36436, n3_36461), 1.0)}; invoke(t68439, NM(716), SITE(42213), t68440, uint32_t(5)); }); });
}
// dress7 130100
Value f4210(Value sc_36505, Value out10_36506, Value S03_36507, Value S110_36508, Value all6_36509, Value bri_36510) { Globals& G = *now_; 
Value w_36511 = get(sc_36505, NM(4), SITE(42245)); Value st6_36512 = get(sc_36505, NM(268), SITE(42246)); Value sd_36513 = get(w_36511, NM(492), SITE(42247)); const Value t68508 = listOf(({ const Value t68507 = ({ Value t68506 = G.ON_4229; element(t68506, get(get(w_36511, NM(104), SITE(42248)), NM(80), SITE(42249))); }); truthy(t68507) ? t68507 : get(G.ON_4229, NM(799), SITE(42250)); })); Value green5_36514 = element(t68508, 0.0); Value land2_36515 = get(sc_36505, NM(104), SITE(42251)); Value g_36516 = ({ const Value t68509 = st6_36512; ({ const Value t68510[] = {Value(9.0), add(S03_36507, Value(50.0))}; invoke(t68509, NM(1805), SITE(42252), t68510, uint32_t(2)); }); }); Value look7_36517 = ({ Value t68512 = (less(get(sc_36505, NM(613), SITE(42253)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t68512, ({ const Value t68511 = get(st6_36512, NM(1460), SITE(42254)); truthy(t68511) ? t68511 : TX(2); })); }); double thin4_36518 = (equal(get(get(w_36511, NM(104), SITE(42257)), NM(80), SITE(42258)), TX(48)) ? 0.8 : (equal(get(get(w_36511, NM(104), SITE(42255)), NM(80), SITE(42256)), TX(493)) ? 0.5 : 1.0)); bool sand__36519 = (equal(get(get(w_36511, NM(104), SITE(42259)), NM(80), SITE(42260)), TX(48)) && !truthy(get(sc_36505, NM(606), SITE(42261)))); double near15_36520 = (((equal(get(get(w_36511, NM(104), SITE(42262)), NM(80), SITE(42263)), TX(509)) || equal(get(get(w_36511, NM(104), SITE(42264)), NM(80), SITE(42265)), TX(560))) || sand__36519) ? 0.72 : 1.0);
for (Walk t68513(bri_36510); t68513.next();) { Value b_36521 = t68513.now();
{
const Value t68517 = listOf(({ const Value t68514 = w_36511; ({ const Value t68515[] = {Value((num(({ Value t68516 = get(b_36521, NM(103), SITE(42266)); add(t68516, get(b_36521, NM(101), SITE(42267))); })) / 2.0))}; invoke(t68514, NM(684), SITE(42268), t68515, uint32_t(1)); }); })); Value wa_36522 = element(t68517, 0.0); Value wb_36523 = element(t68517, 1.0); Value wt_36524 = element(t68517, 2.0); Value wash__36525 = (less(wt_36524, Value(0.5), 0) ? wa_36522 : wb_36523); bool hill__36526 = (equal(get(get(w_36511, NM(104), SITE(42269)), NM(80), SITE(42270)), TX(509)) && !!truthy(get(element(get(land2_36515, NM(646), SITE(42271)), wash__36525), NM(1671), SITE(42272))));
if (truthy(({ const Value t68520 = ({ const Value t68519 = ({ const Value t68518 = get(b_36521, NM(137), SITE(42273)); truthy(t68518) ? t68518 : Value(less(get(b_36521, NM(718), SITE(42274)), Value(7.0), 0)); }); truthy(t68519) ? t68519 : Value(less(S110_36508, Value((num(get(b_36521, NM(103), SITE(42275))) - 150.0)), 0)); }); truthy(t68520) ? t68520 : Value(less(S03_36507, add(get(b_36521, NM(101), SITE(42276)), Value(150.0)), 1)); }))) {
continue;
}
{ Box* j_36527 = box(Value(0.0)); double d_36528 = 5.0;
for (bool t68522 = false;; t68522 = true) { if (t68522) { j_36527 = box(j_36527->v); (j_36527->v = Value((num(j_36527->v) + 1.0)));
(void)(d_36528 = ({ double t68521 = d_36528; (t68521 + ((5.0 + (d_36528 * 0.05)) * near15_36520)); }));
 } if (!(d_36528 < 330.0)) break;
for (Walk t68523(listed({Value((-1.0)), Value(1.0)})); t68523.next();) { Value side8_36529 = t68523.now();
{
double G22_36530 = ((5.0 + (d_36528 * 0.045)) * near15_36520);
{ Box* i_36531 = box(Value(std::ceil((num(S03_36507) / G22_36530))));
for (bool t68524 = false;; t68524 = true) { if (t68524) { i_36531 = box(i_36531->v); (i_36531->v = Value((num(i_36531->v) + 1.0)));
 } if (!less(Value((num(i_36531->v) * G22_36530)), S110_36508, 0)) break;
{
if (less(({ const Value t68525 = get(out10_36506, NM(1806), SITE(42277)); truthy(t68525) ? t68525 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r4_36532 = Value(function(w4211, "r4", 1, {sd_36513, Value(reinterpret_cast<uint64_t>(i_36531), 0), Value(reinterpret_cast<uint64_t>(j_36527), 0), side8_36529}, 2)); double X_36533 = ({ double t68527 = (num(S110_36508) - 0.01); Jmin(t68527, (num(({ Value t68526 = i_36531->v; add(t68526, Value((0.9 * num(f4211(Value(0.0), sd_36513, i_36531, j_36527, side8_36529))))); })) * G22_36530)); }); double D11_36534 = ({ double t68528 = d_36528; (t68528 * (1.0 + (0.1 * (num(f4211(Value(1.0), sd_36513, i_36531, j_36527, side8_36529)) - 0.5)))); }); double z_36535 = ((less(side8_36529, Value(0.0), 0) ? 36.0 : 49.0) + D11_36534); Value own__36536 = ({ const Value t68529 = land2_36515; ({ const Value t68530[] = {Value(X_36533), Value(z_36535), side8_36529}; invoke(t68529, NM(599), SITE(42278), t68530, uint32_t(3)); }); });
if ((less(own__36536, Value(1.5), 0) && (((near15_36520 == 1.0) || (D11_36534 > 45.0)) || ({ double t68532 = std::fabs((X_36533 - (num(({ Value t68531 = get(b_36521, NM(103), SITE(42279)); add(t68531, get(b_36521, NM(101), SITE(42280))); })) / 2.0))); (t68532 > ((num(get(b_36521, NM(85), SITE(42281))) / 2.0) + 40.0)); })))) {
continue;
}
Value p_36537 = ({ const Value t68533 = sc_36505; ({ const Value t68534[] = {Value(X_36533), out10_36506}; invoke(t68533, NM(178), SITE(42282), t68534, uint32_t(2)); }); }); Value edge7_36538 = (less(side8_36529, Value(0.0), 0) ? get(p_36537, NM(1784), SITE(42283)) : get(p_36537, NM(1785), SITE(42284))); Value o_36539 = add(edge7_36538, Value(D11_36534));
if (((((X_36533 > (num(get(b_36521, NM(103), SITE(42285))) - 2.0)) && less(Value(X_36533), add(get(b_36521, NM(101), SITE(42286)), Value(2.0)), 0)) && (D11_36534 < 4.0)) || ((D11_36534 < 13.0) && ({ Value t68535 = f4211(Value(8.0), sd_36513, i_36531, j_36527, side8_36529); less(t68535, Value(((equal(get(get(w_36511, NM(104), SITE(42287)), NM(80), SITE(42288)), TX(509)) || equal(get(get(w_36511, NM(104), SITE(42289)), NM(80), SITE(42290)), TX(560))) ? 0.4 : 0.75)), 0); })))) {
continue;
}
Value h4_36540 = ({ const Value t68536 = sc_36505; ({ const Value t68537[] = {p_36537, side8_36529, o_36539, Value(X_36533)}; invoke(t68536, NM(1264), SITE(42291), t68537, uint32_t(4)); }); }); Value v_36541 = ((near15_36520 == 1.0) ? own__36536 : Value(Jmax(num(own__36536), ((D11_36534 < 45.0) ? ((num(get(p_36537, NM(542), SITE(42292))) - num(h4_36540)) - 1.0) : 0.0))));
if ((less(v_36541, Value(1.5), 0) || !equal(({ const Value t68538 = sc_36505; ({ const Value t68539[] = {Value(X_36533), ({ const Value t68540 = sc_36505; ({ const Value t68541[] = {p_36537, Value((num(side8_36529) * num(o_36539)))}; invoke(t68540, NM(1807), SITE(42293), t68541, uint32_t(2)); }); }), h4_36540}; invoke(t68538, NM(1592), SITE(42294), t68539, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_36542 = (num(({ const Value t68542 = sc_36505; ({ const Value t68543[] = {({ const Value t68544 = sc_36505; ({ const Value t68545[] = {Value((X_36533 + 3.0)), out10_36506}; invoke(t68544, NM(178), SITE(42295), t68545, uint32_t(2)); }); }), side8_36529, o_36539, Value((X_36533 + 3.0))}; invoke(t68542, NM(1264), SITE(42296), t68543, uint32_t(4)); }); })) - num(h4_36540)); double hd_36543 = (num(({ const Value t68546 = sc_36505; ({ const Value t68547[] = {p_36537, side8_36529, add(o_36539, Value(3.0)), Value(X_36533)}; invoke(t68546, NM(1264), SITE(42297), t68547, uint32_t(4)); }); })) - num(h4_36540)); double steep3_36544 = (Jhypot(hx7_36542, hd_36543) / 3.0); double deep__36545 = ({ double t68549 = (num(get(b_36521, NM(718), SITE(42298))) - num(v_36541)); Jmax(t68549, (num(h4_36540) - ({ Value t68548 = get(p_36537, NM(542), SITE(42299)); (num(t68548) - num(get(b_36521, NM(718), SITE(42300)))); }))); }); Value foot8_36546 = ({ const Value t68550[] = {v_36541, Value((num(get(b_36521, NM(718), SITE(42301))) * 0.5)), Value((num(get(b_36521, NM(718), SITE(42302))) * 0.9))}; call(G.ease_267, undefined, t68550, uint32_t(3)); }); Value fan2_36547 = (((steep3_36544 > 0.45) && (steep3_36544 < 0.95)) ? ({ const Value t68551 = sc_36505; ({ const Value t68552[] = {Value(X_36533), Value(z_36535), side8_36529, v_36541}; invoke(t68551, NM(191), SITE(42303), t68552, uint32_t(4)); }); }) : Value(0.0)); bool wall6_36548 = (steep3_36544 > 0.75); bool hollow_36549 = ((wall6_36548 && (steep3_36544 < 1.7)) && ({ Value t68562 = add(h4_36540, Value(1.2)); less(t68562, Value((0.5 * num(({ Value t68561 = ({ const Value t68553 = sc_36505; ({ const Value t68554[] = {({ const Value t68555 = sc_36505; ({ const Value t68556[] = {Value((X_36533 + 7.0)), out10_36506}; invoke(t68555, NM(178), SITE(42304), t68556, uint32_t(2)); }); }), side8_36529, o_36539, Value((X_36533 + 7.0))}; invoke(t68553, NM(1264), SITE(42305), t68554, uint32_t(4)); }); }); add(t68561, ({ const Value t68557 = sc_36505; ({ const Value t68558[] = {({ const Value t68559 = sc_36505; ({ const Value t68560[] = {Value((X_36533 - 7.0)), out10_36506}; invoke(t68559, NM(178), SITE(42306), t68560, uint32_t(2)); }); }), side8_36529, o_36539, Value((X_36533 - 7.0))}; invoke(t68557, NM(1264), SITE(42307), t68558, uint32_t(4)); }); })); })))), 0); })); bool humid_36550 = (equal(get(get(w_36511, NM(104), SITE(42308)), NM(80), SITE(42309)), TX(509)) || equal(get(get(w_36511, NM(104), SITE(42310)), NM(80), SITE(42311)), TX(560))); Value at__36551 = (humid_36550 ? f4086(land2_36515, b_36521, z_36535, side8_36529) : ({ double t68566 = (num(({ Value t68563 = get(b_36521, NM(103), SITE(42312)); add(t68563, get(b_36521, NM(101), SITE(42313))); })) / 2.0); add(Value(t68566), ({ const Value t68564 = land2_36515; ({ const Value t68565[] = {b_36521, Value(z_36535), side8_36529}; invoke(t68564, NM(245), SITE(42314), t68565, uint32_t(3)); }); })); })); double brook_36552 = (equal(at__36551, null) ? 99.0 : std::fabs((X_36533 - num(at__36551))));
if ((brook_36552 < 9.0)) {
continue;
}
double patch6_36553 = (0.55 + (0.75 * num(({ const Value t68567[] = {sd_36513, Value(1660.0), Value((X_36533 / 21.0)), Value((z_36535 / 17.0))}; call(G.noise2_270, undefined, t68567, uint32_t(4)); })))); double wood5_36554 = ((equal(get(get(w_36511, NM(104), SITE(42315)), NM(80), SITE(42316)), TX(56)) || equal(get(get(w_36511, NM(104), SITE(42317)), NM(80), SITE(42318)), TX(49))) ? ({ double t68570 = (1.0 - num(({ const Value t68568[] = {Value(steep3_36544), Value(0.85), Value(1.1)}; call(G.ease_267, undefined, t68568, uint32_t(3)); }))); (t68570 * num(({ const Value t68569[] = {v_36541, Value(5.0), Value(16.0)}; call(G.ease_267, undefined, t68569, uint32_t(3)); }))); }) : 0.0); double roof6_36555 = ((humid_36550 && (d_36528 < 300.0)) ? ({ double t68578 = ({ double t68576 = ({ double t68574 = ({ Value t68573 = ({ const Value t68571[] = {v_36541, Value(2.0), Value(7.0)}; call(G.ease_267, undefined, t68571, uint32_t(3)); }); (num(t68573) * num(({ const Value t68572[] = {Value(steep3_36544), Value(0.16), Value(0.36)}; call(G.ease_267, undefined, t68572, uint32_t(3)); }))); }); Jmax(t68574, ((D11_36534 < 185.0) ? f4036(sc_36505, Value(X_36533), Value(z_36535), Value(D11_36534), Value(steep3_36544)) : 0.0)); }); (t68576 * (1.0 - num(({ const Value t68575[] = {Value(steep3_36544), Value(2.5), Value(3.2)}; call(G.ease_267, undefined, t68575, uint32_t(3)); })))); }); (t68578 * num(({ const Value t68577[] = {Value(deep__36545), Value(2.5), Value(5.5)}; call(G.ease_267, undefined, t68577, uint32_t(3)); }))); }) : 0.0); double pStone_36556 = ({ double t68588 = (({ double t68584 = ((roof6_36555 > 0.3) ? (0.12 * (1.0 - num(({ const Value t68579[] = {Value(deep__36545), Value(5.0), Value(9.0)}; call(G.ease_267, undefined, t68579, uint32_t(3)); })))) : 1.0); (t68584 * ({ double t68583 = (0.05 + ({ double t68581 = (0.4 * num(foot8_36546)); (t68581 * num(({ const Value t68580[] = {Value(steep3_36544), Value(0.12), Value(0.5)}; call(G.ease_267, undefined, t68580, uint32_t(3)); }))); })); (t68583 + ({ double t68582 = (1.1 * num(fan2_36547)); (t68582 * (0.4 + (0.6 * num(foot8_36546)))); })); })); }) * patch6_36553); (t68588 + ((equal(get(get(w_36511, NM(104), SITE(42321)), NM(80), SITE(42322)), TX(56)) && (steep3_36544 < 0.4)) ? ({ double t68587 = (0.55 * num(({ const Value t68585[] = {v_36541, Value((num(get(b_36521, NM(718), SITE(42319))) * 0.7)), Value((num(get(b_36521, NM(718), SITE(42320))) * 0.92))}; call(G.ease_267, undefined, t68585, uint32_t(3)); }))); (t68587 * (1.0 - num(({ const Value t68586[] = {Value(brook_36552), Value(14.0), Value(34.0)}; call(G.ease_267, undefined, t68586, uint32_t(3)); })))); }) : 0.0)); }); double pGreen_36557 = (!truthy(green5_36514) ? 0.0 : ((roof6_36555 > 0.3) ? (((0.94 * roof6_36555) * num((hill__36526 ? ({ const Value t68589[] = {Value(0.66), Value(0.2), ({ const Value t68590[] = {Value(steep3_36544), Value(0.65), Value(1.25)}; call(G.ease_267, undefined, t68590, uint32_t(3)); })}; call(G.mix3_265, undefined, t68589, uint32_t(3)); }) : Value(1.0)))) - pStone_36556) : (wall6_36548 ? ((hollow_36549 || (humid_36550 && (steep3_36544 < 1.25))) ? ((humid_36550 ? 0.7 : 0.4) * thin4_36518) : 0.0) : ({ double t68596 = ((thin4_36518 * (0.85 + (0.5 * wood5_36554))) * (1.25 - num(({ const Value t68591[] = {Value((steep3_36544 * 0.42))}; call(G.clamp4_264, undefined, t68591, uint32_t(1)); })))); (t68596 * num(({ const Value t68592[] = {({ Value t68595 = ({ const Value t68593[] = {sd_36513, Value(1661.0), Value((X_36533 / 26.0)), Value((z_36535 / 22.0))}; call(G.noise2_270, undefined, t68593, uint32_t(4)); }); add(t68595, Value((0.5 * num(({ const Value t68594[] = {sd_36513, Value(1662.0), Value((X_36533 / 9.0)), Value((z_36535 / 8.0))}; call(G.noise2_270, undefined, t68594, uint32_t(4)); }))))); }), Value((-0.15)), Value(0.75)}; call(G.ease_267, undefined, t68592, uint32_t(3)); }))); })))); Value q2_36558 = f4211(Value(2.0), sd_36513, i_36531, j_36527, side8_36529);
Value name_36559 = undefined; Value high4_36560 = undefined;
if (sand__36519) {
{
bool edge__36588 = ((less(v_36541, Value((num(get(b_36521, NM(718), SITE(42323))) * 0.72)), 1) && (steep3_36544 < 0.45)) && ({ double t68602 = ({ Value t68601 = ({ const Value t68597 = land2_36515; ({ const Value t68598[] = {Value((X_36533 - 8.0)), Value(z_36535), side8_36529}; invoke(t68597, NM(599), SITE(42324), t68598, uint32_t(3)); }); }); Jmin(num(t68601), num(({ const Value t68599 = land2_36515; ({ const Value t68600[] = {Value((X_36533 + 8.0)), Value(z_36535), side8_36529}; invoke(t68599, NM(599), SITE(42325), t68600, uint32_t(3)); }); }))); }); (t68602 < (num(own__36536) - 1.6)); })); bool slope__36589 = (((steep3_36544 >= 0.3) && (steep3_36544 < 1.0)) && less(v_36541, Value(1.5), 1));
if (((D11_36534 > 6.0) && (edge__36588 ? less(q2_36558, Value((0.92 * num(({ const Value t68603[] = {Value(patch6_36553), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t68603, uint32_t(3)); })))), 0) : (slope__36589 && less(q2_36558, Value(0.72), 0))))) {
{
Value m__36590 = ({ const Value t68604 = element(G.WASH2_4230, wash__36525); truthy(t68604) ? t68604 : get(G.WASH2_4230, NM(1808), SITE(42326)); });
(void)(name_36559 = ({ const Value t68605[] = {(edge__36588 ? element(m__36590, 0.0) : element(m__36590, 1.0)), f4211(Value(4.0), sd_36513, i_36531, j_36527, side8_36529)}; call(G.pickOf4_4231, undefined, t68605, uint32_t(2)); }));
(void)(high4_36560 = (edge__36588 ? Value((2.1 + (2.0 * num(f4211(Value(5.0), sd_36513, i_36531, j_36527, side8_36529))))) : add(Value(1.1), f4211(Value(5.0), sd_36513, i_36531, j_36527, side8_36529))));
}
} else {
if (!less(q2_36558, Value((1.0 - (pStone_36556 * ((steep3_36544 < 0.15) ? 0.15 : 0.55)))), 1)) {
continue;
}
}
}
}
if (((sand__36519 && !truthy(name_36559)) || (!sand__36519 && less(q2_36558, Value(pStone_36556), 0)))) {
{
if (((D11_36534 < 170.0) && (steep3_36544 < 0.95))) {
{ Box* m3_36591 = box(Value(0.0)); double M7_36592 = (less(f4211(Value(9.0), sd_36513, i_36531, j_36527, side8_36529), Value(0.4), 0) ? (2.0 + double(i32((num(f4211(Value(31.0), sd_36513, i_36531, j_36527, side8_36529)) * 2.0)) | i32(0.0))) : 1.0);
for (bool t68606 = false;; t68606 = true) { if (t68606) { m3_36591 = box(m3_36591->v); (m3_36591->v = Value((num(m3_36591->v) + 1.0)));
 } if (!less(m3_36591->v, Value(M7_36592), 0)) break;
(void)({ double t68609 = ({ double t68608 = ({ double t68607 = (sand__36519 ? (0.5 + (1.3 * Jpow(num(f4211(Value(3.0), sd_36513, i_36531, j_36527, side8_36529)), 3.0))) : (0.6 + (2.6 * Jpow(num(f4211(Value(3.0), sd_36513, i_36531, j_36527, side8_36529)), 4.0)))); (t68607 * (1.0 + ((0.5 * num(fan2_36547)) * num(foot8_36546)))); }); (t68608 * (truthy(m3_36591->v) ? 0.55 : 1.0)); }); Value t68610 = (truthy(m3_36591->v) ? Value(function(w4212, "", 1, {r4_36532, Value(reinterpret_cast<uint64_t>(m3_36591), 0), sd_36513, Value(reinterpret_cast<uint64_t>(i_36531), 0), Value(reinterpret_cast<uint64_t>(j_36527), 0), side8_36529}, 2)) : r4_36532); f4199(sc_36505, out10_36506, p_36537, side8_36529, o_36539, X_36533, z_36535, h4_36540, Value((hx7_36542 / 3.0)), Value((hd_36543 / 3.0)), t68609, null, t68610, num(m3_36591->v)); });
} }
}
continue;
}
}
if ((!sand__36519 && less(q2_36558, Value((pStone_36556 + pGreen_36557)), 3))) {
continue;
}
Value o__36561 = (sand__36519 ? made(SHAPE(666), {name_36559, high4_36560}) : ((roof6_36555 > 0.3) ? (less(f4211(Value(4.0), sd_36513, i_36531, j_36527, side8_36529), Value(0.93), 0) ? made(SHAPE(666), {({ const Value t68611[] = {({ const Value t68612[] = {sc_36505, Value(X_36533), Value(z_36535), f4211(Value(12.0), sd_36513, i_36531, j_36527, side8_36529), ({ Value t68613 = G.CROWNS_4232; element(t68613, (hill__36526 ? TX(1289) : get(get(w_36511, NM(104), SITE(42327)), NM(80), SITE(42328)))); })}; call(G.kindAt2_4241, undefined, t68612, uint32_t(5)); }), ({ const Value t68614[] = {Value(D11_36534), Value((num(get(p_36537, NM(542), SITE(42329))) - num(h4_36540)))}; call(G.stood_4239, undefined, t68614, uint32_t(2)); }), ({ Value t68615 = G.LOW8_4235; element(t68615, (hill__36526 ? TX(1289) : get(get(w_36511, NM(104), SITE(42330)), NM(80), SITE(42331)))); }), Value(D11_36534), Value((num(get(p_36537, NM(542), SITE(42332))) - num(h4_36540)))}; call(G.young_4240, undefined, t68611, uint32_t(5)); }), Value(0.0)}) : null) : (truthy(({ const bool t68618 = ((steep3_36544 < 1.7) && less(f4211(Value(4.0), sd_36513, i_36531, j_36527, side8_36529), Value(((0.34 + (0.3 * wood5_36554)) * thin4_36518)), 0)); !t68618 ? Value(t68618) : g_36516; })) ? ({ const Value t68616[] = {({ double t68617 = (num(i_36531->v) * 17.0); add(Value(t68617), j_36527->v); })}; call(g_36516, undefined, t68616, uint32_t(1)); }) : null)));
double sunk_36562 = 0.0;
if ((humid_36550 && !truthy(({ const Value t68620 = ({ const Value t68619 = o__36561; !truthy(t68619) ? t68619 : get(o__36561, NM(91), SITE(42333)); }); !truthy(t68620) ? t68620 : Value((D11_36534 > ((roof6_36555 > 0.3) ? 9.0 : 13.0))); })))) {
{
if ((((steep3_36544 > 1.6) || (deep__36545 < 3.0)) || ((D11_36534 < 9.0) && less(h4_36540, Value((num(get(p_36537, NM(542), SITE(42334))) - 1.5)), 1)))) {
continue;
}
(void)(name_36559 = ({ Value t68621 = G.LOW8_4235; element(t68621, (hill__36526 ? TX(1289) : get(get(w_36511, NM(104), SITE(42335)), NM(80), SITE(42336)))); }));
(void)(sunk_36562 = 0.16);
(void)(high4_36560 = Value(((2.0 + (1.7 * num(f4211(Value(5.0), sd_36513, i_36531, j_36527, side8_36529)))) * ((D11_36534 < 9.0) ? 0.7 : 1.0))));
}
} else {
if (truthy(({ const Value t68623 = ({ const Value t68622 = o__36561; !truthy(t68622) ? t68622 : get(o__36561, NM(91), SITE(42337)); }); !truthy(t68623) ? t68623 : Value((D11_36534 > (sand__36519 ? 6.0 : ((roof6_36555 > 0.3) ? 9.0 : 13.0)))); }))) {
{
(void)(name_36559 = get(o__36561, NM(91), SITE(42338)));
(void)(high4_36560 = (sand__36519 ? high4_36560 : ((roof6_36555 > 0.3) ? ({ const Value t68624[] = {name_36559, f4211(Value(5.0), sd_36513, i_36531, j_36527, side8_36529), Value(steep3_36544), ({ const Value t68625[] = {Value(D11_36534), Value((num(get(p_36537, NM(542), SITE(42339))) - num(h4_36540)))}; call(G.stood_4239, undefined, t68625, uint32_t(2)); })}; call(G.grown4_4237, undefined, t68624, uint32_t(4)); }) : Value(({ Value t68626 = get(o__36561, NM(227), SITE(42340)); (num(t68626) * ((0.45 + (0.1 * wood5_36554)) + (0.35 * num(f4211(Value(5.0), sd_36513, i_36531, j_36527, side8_36529))))); })))));
}
} else {
{
if ((D11_36534 < 190.0)) {
{ Box* m3_36594 = box(Value(0.0)); double M7_36595 = (1.0 + double(i32((num(f4211(Value(9.0), sd_36513, i_36531, j_36527, side8_36529)) * 3.4)) | i32(0.0)));
for (bool t68627 = false;; t68627 = true) { if (t68627) { m3_36594 = box(m3_36594->v); (m3_36594->v = Value((num(m3_36594->v) + 1.0)));
 } if (!less(m3_36594->v, Value(M7_36595), 0)) break;
(void)({ double t68630 = ({ double t68629 = (num(((D11_36534 < 25.0) ? add(Value(0.7), f4211(Value(3.0), sd_36513, i_36531, j_36527, side8_36529)) : Value((1.0 + ({ double t68628 = (2.0 * num(f4211(Value(3.0), sd_36513, i_36531, j_36527, side8_36529))); (t68628 * num(f4211(Value(3.0), sd_36513, i_36531, j_36527, side8_36529))); }))))) * ((thin4_36518 < 1.0) ? 0.5 : 1.0)); (t68629 * (truthy(m3_36594->v) ? (0.5 + (0.4 * num(f4211(add(Value(32.0), m3_36594->v), sd_36513, i_36531, j_36527, side8_36529)))) : 1.0)); }); Value t68631 = (truthy(m3_36594->v) ? Value(function(w4213, "", 1, {r4_36532, Value(reinterpret_cast<uint64_t>(m3_36594), 0), sd_36513, Value(reinterpret_cast<uint64_t>(i_36531), 0), Value(reinterpret_cast<uint64_t>(j_36527), 0), side8_36529}, 2)) : r4_36532); f4199(sc_36505, out10_36506, p_36537, side8_36529, o_36539, X_36533, z_36535, h4_36540, Value((hx7_36542 / 3.0)), Value((hd_36543 / 3.0)), t68630, green5_36514, t68631, num(m3_36594->v)); });
} }
}
continue;
}
}
}
if (((roof6_36555 > 0.3) && less(({ const Value t68632[] = {Value(D11_36534), Value((num(get(p_36537, NM(542), SITE(42341))) - num(h4_36540)))}; call(G.stood_4239, undefined, t68632, uint32_t(2)); }), Value(30.0), 0))) {
{ Box* m3_36597 = box(Value(1.0));
for (bool t68633 = false;; t68633 = true) { if (t68633) { m3_36597 = box(m3_36597->v); (m3_36597->v = Value((num(m3_36597->v) + 1.0)));
 } if (!less(m3_36597->v, Value(3.0), 0)) break;
{
Value X2_36598 = ({ const Value t68634[] = {Value((X_36533 + (((num(f4211(add(Value(20.0), m3_36597->v), sd_36513, i_36531, j_36527, side8_36529)) - 0.5) * 1.7) * G22_36530))), S03_36507, Value((num(S110_36508) - 0.01))}; call(G.clamp4_264, undefined, t68634, uint32_t(3)); }); Value o2_36599 = add(o_36539, Value((((num(f4211(add(Value(24.0), m3_36597->v), sd_36513, i_36531, j_36527, side8_36529)) - 0.5) * 1.5) * G22_36530)));
if ((less(o2_36599, add(edge7_36538, Value(3.5)), 0) || ((less(X2_36598, Value((num(get(b_36521, NM(103), SITE(42342))) - 1.5)), 1) && less(X2_36598, add(get(b_36521, NM(101), SITE(42343)), Value(1.5)), 0)) && less(o2_36599, add(edge7_36538, Value(6.0)), 0)))) {
continue;
}
Value p2_36600 = ({ const Value t68635 = sc_36505; ({ const Value t68636[] = {X2_36598, out10_36506}; invoke(t68635, NM(178), SITE(42344), t68636, uint32_t(2)); }); }); Value h22_36601 = ({ const Value t68637 = sc_36505; ({ const Value t68638[] = {p2_36600, side8_36529, o2_36599, X2_36598}; invoke(t68637, NM(1809), SITE(42345), t68638, uint32_t(4)); }); });
if (((!equal(h22_36601, null) && equal(({ const Value t68639 = sc_36505; ({ const Value t68640[] = {X2_36598, ({ const Value t68641 = sc_36505; ({ const Value t68642[] = {p2_36600, Value((num(side8_36529) * num(o2_36599)))}; invoke(t68641, NM(1807), SITE(42346), t68642, uint32_t(2)); }); }), h22_36601}; invoke(t68639, NM(1592), SITE(42347), t68640, uint32_t(3)); }); }), null)) && (std::fabs((num(h22_36601) - num(h4_36540))) < 9.0))) {
(void)({ Value t68646 = name_36559; double t68647 = ({ Value t68643 = high4_36560; (num(t68643) * (0.75 + (0.5 * num(f4211(add(Value(28.0), m3_36597->v), sd_36513, i_36531, j_36527, side8_36529))))); }); Value t68648 = ({ const Value t68644[] = {name_36559, Value(D11_36534)}; call(G.below3_4238, undefined, t68644, uint32_t(2)); }); Value t68649 = Value(function(w4214, "", 1, {r4_36532, Value(reinterpret_cast<uint64_t>(m3_36597), 0), sd_36513, Value(reinterpret_cast<uint64_t>(i_36531), 0), Value(reinterpret_cast<uint64_t>(j_36527), 0), side8_36529}, 2)); f4226(out10_36506, all6_36509, st6_36512, p2_36600, side8_36529, o2_36599, X2_36598, h22_36601, hx7_36542, hd_36543, t68646, Value(t68647), t68648, t68649, num(({ Value t68645 = i_36531->v; add(t68645, m3_36597->v); })), look7_36517, undefined, undefined, undefined); });
}
}
} }
}
Value c2_36563 = ({ const Value t68650 = st6_36512; ({ const Value t68651[] = {name_36559, Value(std::floor((num(f4211(Value(6.0), sd_36513, i_36531, j_36527, side8_36529)) * 4.0))), Value(double(i32(num(i_36531->v)) & i32(1.0))), look7_36517}; invoke(t68650, NM(574), SITE(42348), t68651, uint32_t(4)); }); });
Value hb_36564 = ({ const Value t68652 = sc_36505; ({ const Value t68653[] = {p_36537, side8_36529, o_36539, Value(X_36533)}; invoke(t68652, NM(1809), SITE(42349), t68653, uint32_t(4)); }); });
if ((!truthy(c2_36563) || equal(hb_36564, null))) {
continue;
}
double half6_36565 = ({ double t68654 = (num(high4_36560) * 0.5); (t68654 / num(get(c2_36563, NM(111), SITE(42350)))); }); Value lb_36566 = ({ const Value t68655[] = {p_36537, Value((num(side8_36529) * num(o_36539)))}; call(G.lay3_4147, undefined, t68655, uint32_t(2)); }); Value x_36567 = ({ Value t68656 = get(p_36537, NM(7), SITE(42351)); add(t68656, element(lb_36566, 0.0)); }); double y02_36568 = ({ double t68664 = (({ double t68658 = (num(hb_36564) - num(get(out10_36506, NM(8), SITE(42352)))); (t68658 - ({ double t68657 = (num(high4_36560) * 0.06); (t68657 / num(get(c2_36563, NM(111), SITE(42353)))); })); }) - 0.15); (t68664 - (truthy(({ const double t68663 = sunk_36562; truthy(t68663) ? Value(t68663) : Value((roof6_36555 > 0.3)); })) ? ({ Value t68662 = ({ const double t68661 = sunk_36562; truthy(t68661) ? Value(t68661) : ({ const Value t68659[] = {name_36559, ({ const Value t68660[] = {Value(D11_36534), Value((num(get(p_36537, NM(542), SITE(42354))) - num(h4_36540)))}; call(G.stood_4239, undefined, t68660, uint32_t(2)); })}; call(G.below3_4238, undefined, t68659, uint32_t(2)); }); }); (num(t68662) * num(high4_36560)); }) : ((Jmin(0.45, (steep3_36544 * 0.3)) * half6_36565) + (sand__36519 ? 0.2 : 0.0)))); }); double y12_36569 = (y02_36568 + ({ Value t68665 = high4_36560; (num(t68665) / num(get(c2_36563, NM(111), SITE(42355)))); })); Value zq_36570 = ({ Value t68666 = get(p_36537, NM(493), SITE(42356)); add(t68666, element(lb_36566, 1.0)); }); bool f3_36571 = less(f4211(Value(7.0), sd_36513, i_36531, j_36527, side8_36529), Value(0.5), 0); Value u0_36572 = add(get(c2_36563, NM(125), SITE(42357)), Value((f3_36571 ? 0.001 : 0.124))); Value u1_36573 = add(get(c2_36563, NM(125), SITE(42358)), Value((f3_36571 ? 0.124 : 0.001))); Value v0_36574 = add(get(c2_36563, NM(296), SITE(42359)), Value(0.124)); Value v1_36575 = add(get(c2_36563, NM(296), SITE(42360)), Value(0.001)); double ec_36576 = ({ double t68669 = ({ Value t68667 = get(p_36537, NM(186), SITE(42361)); (num(t68667) * G.COS_4224); }); (t68669 - ({ double t68668 = (num(side8_36529) * num(get(p_36537, NM(126), SITE(42362)))); (t68668 * G.SIN_4225); })); }); double en_36577 = ({ double t68672 = ({ Value t68670 = get(p_36537, NM(126), SITE(42363)); (num(t68670) * G.COS_4224); }); (t68672 + ({ double t68671 = (num(side8_36529) * num(get(p_36537, NM(186), SITE(42364)))); (t68671 * G.SIN_4225); })); }); double tl_36578 = (truthy(({ const double t68674 = sunk_36562; truthy(t68674) ? Value(t68674) : Value((roof6_36555 > 0.3)); })) ? ({ const double t68673 = Jhypot(hx7_36542, hd_36543); truthy(t68673) ? t68673 : 1.0; }) : 1.0); double kc_36579 = (({ double t68675 = ((num(side8_36529) * num(get(p_36537, NM(186), SITE(42365)))) * hx7_36542); (t68675 - (num(get(p_36537, NM(126), SITE(42366))) * hd_36543)); }) / tl_36578); double kn_36580 = (({ double t68676 = ((num(side8_36529) * num(get(p_36537, NM(126), SITE(42367)))) * hx7_36542); (t68676 + (num(get(p_36537, NM(186), SITE(42368))) * hd_36543)); }) / tl_36578); double ks_36581 = (truthy(({ const double t68677 = sunk_36562; truthy(t68677) ? Value(t68677) : Value((roof6_36555 > 0.3)); })) ? ((((kc_36579 * ec_36576) + (kn_36580 * en_36577)) < 0.0) ? (-0.8) : 0.8) : 0.0); double kl_36582 = Jhypot((ec_36576 + (ks_36581 * kc_36579)), (en_36577 + (ks_36581 * kn_36580))); double tc_36583 = ((ec_36576 + (ks_36581 * kc_36579)) / kl_36582); double tn_36584 = ((en_36577 + (ks_36581 * kn_36580)) / kl_36582); Value A3_36585 = listed({Value((num(x_36567) - (tc_36583 * half6_36565))), Value(y02_36568), Value((num(zq_36570) - (tn_36584 * half6_36565)))}); Value B14_36586 = listed({add(x_36567, Value((tc_36583 * half6_36565))), Value(y02_36568), add(zq_36570, Value((tn_36584 * half6_36565)))});
(void)({ const Value t68679 = add(({ const Value t68678 = get(out10_36506, NM(1806), SITE(42369)); truthy(t68678) ? t68678 : Value(0.0); }), Value(1.0)); set(out10_36506, NM(1806), t68679, SITE(42370)); t68679; });
(void)({ const Value t68680 = all6_36509; ({ const Value t68681[] = {listed({Value(X_36533), ({ Arr* t68682 = array(24); spread(t68682, A3_36585); t68682->push(u0_36572); t68682->push(v0_36574); spread(t68682, B14_36586); t68682->push(u1_36573); t68682->push(v0_36574); t68682->push(element(B14_36586, 0.0)); t68682->push(Value(y12_36569)); t68682->push(element(B14_36586, 2.0)); t68682->push(u1_36573); t68682->push(v1_36575); spread(t68682, A3_36585); t68682->push(u0_36572); t68682->push(v0_36574); t68682->push(element(B14_36586, 0.0)); t68682->push(Value(y12_36569)); t68682->push(element(B14_36586, 2.0)); t68682->push(u1_36573); t68682->push(v1_36575); t68682->push(element(A3_36585, 0.0)); t68682->push(Value(y12_36569)); t68682->push(element(A3_36585, 2.0)); t68682->push(u0_36572); t68682->push(v1_36575); Value{t68682}; })})}; invoke(t68680, NM(2), SITE(42371), t68681, uint32_t(1)); }); });
}
} }
}
}
} }
}
}
return undefined;
}
// edge7 130647
Value f4315(Value p_37339, Value side8_37340) { 
return (less(side8_37340, Value(0.0), 0) ? get(p_37339, NM(1784), SITE(43235)) : get(p_37339, NM(1788), SITE(43236)));
}
// function 131025
Value w4331(const Call& c) { (void)c;   const Value a2_37448 = c.fn->held_()[0]; const Value dock_37445 = c.fn->held_()[1]; const double o_37469 = num(c.fn->held_()[2]);  const Value t70093 = listOf(c[0]); Value x_37471 = element(t70093, 0.0); Value y_37472 = element(t70093, 1.0); 
return ({ const Value t70094[] = {add(dock_37445, x_37471), Value(o_37469), y_37472}; call(a2_37448, undefined, t70094, uint32_t(3)); });
}
// bank5 131369
Value f4348(Value w_37635, Value X_37636, Value z_37637, Value h4_37638) { Globals& G = *now_; 
for (Walk t70362(({ const Value t70363[] = {w_37635, X_37636}; call(G.near9_4314, undefined, t70363, uint32_t(2)); })); t70362.next();) { Value g_37639 = t70362.now();
{
if ((less(X_37636, Value(({ Value t70364 = get(g_37639, NM(103), SITE(43489)); (num(t70364) - G.REACH6_4306); })), 0) || less(X_37636, ({ Value t70365 = get(g_37639, NM(101), SITE(43490)); add(t70365, Value(G.REACH6_4306)); }), 1))) {
continue;
}
double d_37640 = (num(z_37637) - num(({ const Value t70366[] = {({ const Value t70367 = w_37635; ({ const Value t70368[] = {X_37636}; invoke(t70367, NM(497), SITE(43491), t70368, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t70366, uint32_t(1)); })));
if (((d_37640 <= 0.6) || (d_37640 > 170.0))) {
continue;
}
bool inn_37641 = (less(X_37636, get(g_37639, NM(103), SITE(43492)), 3) && less(X_37636, get(g_37639, NM(101), SITE(43493)), 2)); Value H7_37642 = ({ const Value t70369 = w_37635; ({ const Value t70370[] = {X_37636}; invoke(t70369, NM(42), SITE(43494), t70370, uint32_t(1)); }); }); double n3_37643 = ({ double t70373 = (1.6 * num(({ const Value t70371[] = {get(w_37635, NM(492), SITE(43495)), Value(850.0), Value((num(X_37636) / 60.0))}; call(G.noise_269, undefined, t70371, uint32_t(3)); }))); (t70373 + (0.7 * num(({ const Value t70372[] = {get(w_37635, NM(492), SITE(43496)), Value(851.0), Value((num(X_37636) / 13.0))}; call(G.noise_269, undefined, t70372, uint32_t(3)); })))); }); double up6_37644 = ((17.0 * (1.0 - std::exp(((-d_37640) / 24.0)))) + (n3_37643 * num(({ const Value t70374[] = {Value(d_37640), Value(3.0), Value(14.0)}; call(G.ease_267, undefined, t70374, uint32_t(3)); }))));
Value y_37645 = undefined;
if (inn_37641) {
(void)(y_37645 = Value(((num(add(H7_37642, Value(G.TOP5_4308))) - 0.1) + up6_37644)));
} else {
{
Value k_37646 = (less(X_37636, get(g_37639, NM(103), SITE(43501)), 0) ? ({ const Value t70375[] = {X_37636, Value(({ Value t70376 = get(g_37639, NM(103), SITE(43497)); (num(t70376) - G.REACH6_4306); })), get(g_37639, NM(103), SITE(43498))}; call(G.ease_267, undefined, t70375, uint32_t(3)); }) : Value((1.0 - num(({ const Value t70377[] = {X_37636, get(g_37639, NM(101), SITE(43499)), ({ Value t70378 = get(g_37639, NM(101), SITE(43500)); add(t70378, Value(G.REACH6_4306)); })}; call(G.ease_267, undefined, t70377, uint32_t(3)); })))));
(void)(y_37645 = add(H7_37642, Value((num(k_37646) * (({ double t70380 = G.TOP5_4308; (t70380 * num(({ const Value t70379[] = {Value(d_37640), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_37646)))))}; call(G.ease_267, undefined, t70379, uint32_t(3)); }))); }) + up6_37644)))));
if (less(k_37646, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_37638 = Value(({ Value t70384 = h4_37638; Jmax(num(t70384), num(({ const Value t70381[] = {y_37645, Value(({ Value t70382 = y_37645; Jmin(num(t70382), num(h4_37638)); })), ({ const Value t70383[] = {Value(d_37640), Value(55.0), Value(160.0)}; call(G.ease_267, undefined, t70383, uint32_t(3)); })}; call(G.mix3_265, undefined, t70381, uint32_t(3)); }))); })));
}
}
return h4_37638;
}
// line10 134602
Value f4458(Value p_38521, double w_38522, double f3_38523, double z_38524, Value out10_38460) { 
return ({ const Value t71832 = out10_38460; ({ const Value t71833[] = {made(SHAPE(681), {p_38521, Value(w_38522), listed({Value(f3_38523), Value(f3_38523), Value(f3_38523)}), Value(z_38524)})}; invoke(t71832, NM(2), SITE(44157), t71833, uint32_t(1)); }); });
}
// rag 134607
double f4462(Value k_38551, double j_38552, bool whole3_38542, Value h4_38540, double w_38538) { 
return (whole3_38542 ? 0.0 : ((0.34 * (num(({ const Value t71851[] = {Value((92.0 + j_38552)), k_38551}; call(h4_38540, undefined, t71851, uint32_t(2)); })) - 0.5)) * Jmin(1.0, (w_38538 / 1.4))));
}
// function 134618
Value w4465(const Call& c) { (void)c;   const Value L5_38461 = c.fn->held_()[0]; const Value R6_38462 = c.fn->held_()[1]; const Value out10_38460 = c.fn->held_()[2];  Value i_38558 = c[0]; Value X_38559 = c[1]; Value h4_38560 = c[2]; 
double l_38561 = (13.0 + (17.0 * num(({ const Value t71856[] = {Value(0.0)}; call(h4_38560, undefined, t71856, uint32_t(1)); })))); Value a3_38562 = add(X_38559, Value((20.0 * num(({ const Value t71857[] = {Value(1.0)}; call(h4_38560, undefined, t71857, uint32_t(1)); }))))); Value v_38563 = ({ Value t71858 = listed({Value(0.6), Value(0.74), Value(1.24), Value(1.16), Value(0.66)}); element(t71858, Jmod((Jmod(num(i_38558), 5.0) + 5.0), 5.0)); });
if (!equal(i_38558, Value(0.0))) {
(void)f4461(a3_38562, l_38561, L5_38461, (num(R6_38462) - num(L5_38461)), v_38563, h4_38560, 0.55, out10_38460);
}
return undefined;
}
// round14 137714
Value w4640(const Call& c) { Globals& G = *now_; (void)c;   Box* B14_39689 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39690 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_39658 = c.fn->held_()[2]; const Value U2_39667 = c.fn->held_()[3]; const Value card5_39656 = c.fn->held_()[4]; const Value V5_39659 = c.fn->held_()[5]; Box* at19_39683 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W9_39665 = num(c.fn->held_()[7]); const double T6_39666 = num(c.fn->held_()[8]); Box* ex_39684 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_39685 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_39795 = c[0]; Value q2_39796 = c[1]; Value tube8_39797 = c[2]; 
double xs_39798 = (num(({ Value t74112 = get(q2_39796, NM(321), SITE(45816)); add(t74112, get(q2_39796, NM(322), SITE(45817))); })) / 2.0); Value z_39799 = add(B14_39689->v, Value((num(D11_39690->v) / 2.0))); double N8_39800 = (less(get(q2_39796, NM(4), SITE(45819)), Value(2.5), 0) ? 8.0 : (less(get(q2_39796, NM(4), SITE(45818)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_39801 = (truthy(get(q2_39796, NM(15), SITE(45821))) ? (less(get(q2_39796, NM(4), SITE(45820)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_39802 = ({ const Value t74124 = ({ const Value t74122 = ({ Arr* t74113 = array(1); spread(t74113, ({ const Value t74114[] = {({ const Value t74120 = ({ Arr* t74115 = array(2); spread(t74115, ({ const Value t74116 = p_39795; ({ const Value t74117[] = {Value(function(w4641, "", 1, {}, 2))}; invoke(t74116, NM(16), SITE(45822), t74117, uint32_t(1)); }); })); spread(t74115, ({ const Value t74118 = global(NM(122), SITE(45823)); ({ const Value t74119[] = {made(SHAPE(6), {Value((nl_39801 + 1.0))}), Value(function(w4642, "", 2, {q2_39796, Value(nl_39801)}, 2))}; invoke(t74118, NM(123), SITE(45824), t74119, uint32_t(2)); }); })); Value{t74115}; }); ({ const Value t74121[] = {Value(function(w4643, "", 1, {}, 2))}; invoke(t74120, NM(16), SITE(45825), t74121, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45826)), t74114, uint32_t(1)); })); Value{t74113}; }); ({ const Value t74123[] = {Value(function(w4644, "", 2, {}, 2))}; invoke(t74122, NM(78), SITE(45827), t74123, uint32_t(1)); }); }); ({ const Value t74125[] = {Value(function(w4645, "", 3, {q2_39796}, 2))}; invoke(t74124, NM(70), SITE(45828), t74125, uint32_t(1)); }); }); Value lv_39804 = ({ const Value t74126 = ys_39802; ({ const Value t74127[] = {Value(function(w4647, "", 1, {p_39795, q2_39796}, 2))}; invoke(t74126, NM(16), SITE(45829), t74127, uint32_t(1)); }); });
Value c2_39805 = ({ const Value t74131 = get(q2_39796, NM(186), SITE(45830)); truthy(t74131) ? t74131 : ({ const Value t74128 = tone3_39658; ({ const Value t74129[] = {Value((xs_39798 - (0.1 * num(get(q2_39796, NM(4), SITE(45831)))))), ({ Value t74130 = get(q2_39796, NM(368), SITE(45832)); add(t74130, Value((0.4 * num(get(q2_39796, NM(140), SITE(45833)))))); })}; invoke(t74128, NM(1128), SITE(45834), t74129, uint32_t(2)); }); }); });

{ double k_39829 = 0.0;
for (; ({ double t74133 = (k_39829 + 1.0); less(Value(t74133), lengthOf(lv_39804, SITE(45835)), 0); }); (k_39829 = (k_39829 + 1.0))) {
{
const Value t74134 = listOf(element(lv_39804, k_39829)); Value ya_39830 = element(t74134, 0.0); Value a2_39831 = element(t74134, 1.0); const Value t74135 = listOf(element(lv_39804, (k_39829 + 1.0))); Value yb_39832 = element(t74135, 0.0); Value b_39833 = element(t74135, 1.0); double sl_39834 = ({ double t74136 = (num(a2_39831) - num(b_39833)); (t74136 / Jmax(0.05, (num(yb_39832) - num(ya_39830)))); });
{ double e_39835 = 0.0;
for (; (e_39835 < N8_39800); (e_39835 = (e_39835 + 1.0))) {
{
double t0_39836 = ((e_39835 / N8_39800) * 6.2832); double t1_39837 = (((e_39835 + 1.0) / N8_39800) * 6.2832); Value l_39839 = listed({listed({Value(t0_39836), a2_39831, ya_39830}), listed({Value(t1_39837), a2_39831, ya_39830}), listed({Value(t1_39837), b_39833, yb_39832}), listed({Value(t0_39836), a2_39831, ya_39830}), listed({Value(t1_39837), b_39833, yb_39832}), listed({Value(t0_39836), b_39833, yb_39832})});
for (Walk t74138(l_39839); t74138.next();) { const Value t74139 = listOf(t74138.now()); Value t_39841 = element(t74139, 0.0); Value w2_39842 = element(t74139, 1.0); Value y2_39843 = element(t74139, 2.0);
{
Value q3_39844 = f4648(t_39841, Jmin(num(get(card5_39656, NM(369), SITE(45836))), num(y2_39843)), w2_39842, U2_39667, xs_39798, tube8_39797, card5_39656, W9_39665, T6_39666);
(void)({ const Value t74140 = V5_39659; ({ const Value t74141[] = {({ Arr* t74142 = array(1); spread(t74142, f4649(t_39841, w2_39842, y2_39843, xs_39798, z_39799)); const Value t74142r = call(at19_39683->v, undefined, t74142->a, uint32_t(t74142->n)); keep(t74142); t74142r; }), q3_39844, c2_39805, Value(((less(element(q3_39844, 0.0), Value(0.0), 0) || less(element(q3_39844, 0.0), Value(1.0), 1)) ? G.PLAIN6_4526 : G.SKIN7_4523)), f4650(t_39841, sl_39834, ex_39684, eb_39685)}; invoke(t74140, NM(716), SITE(45837), t74141, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t74143 = listOf(element(lv_39804, (num(lengthOf(lv_39804, SITE(45838))) - 1.0))); Value y_39808 = element(t74143, 0.0); Value w_39809 = element(t74143, 1.0);
if (less(w_39809, Value(0.25), 1)) {
{ double e_39845 = 0.0;
for (; (e_39845 < N8_39800); (e_39845 = (e_39845 + 1.0))) {
(void)({ Value t74147 = listed({listed({Value(xs_39798), y_39808, z_39799}), f4649(Value(((e_39845 / N8_39800) * 6.2832)), w_39809, y_39808, xs_39798, z_39799), f4649(Value((((e_39845 + 1.0) / N8_39800) * 6.2832)), w_39809, y_39808, xs_39798, z_39799)}); double t74148 = G.PLAIN6_4526; Value t74149 = ({ const Value t74146 = get(tone3_39658, NM(561), SITE(45839)); truthy(t74146) ? t74146 : ({ const Value t74145[] = {c2_39805, Value(0.85)}; call(G.dark4_4529, undefined, t74145, uint32_t(2)); }); }); f4654(t74147, t74148, t74149, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39659, at19_39683); });
} }
}
return undefined;
}
// nor 137741
Value f4651(Value x_39846, double y_39847, double b_39848, Box* ex_39684, Box* eb_39685) { 
Value v_39849 = listed({Value(({ double t74157 = (num(element(ex_39684->v, 0.0)) * num(x_39846)); (t74157 + (num(element(eb_39685->v, 0.0)) * b_39848)); })), Value(y_39847), Value(({ double t74158 = (num(element(ex_39684->v, 1.0)) * num(x_39846)); (t74158 + (num(element(eb_39685->v, 1.0)) * b_39848)); }))}); double g_39850 = num(({ const Value t74161 = ({ const Value t74159 = global(NM(14), SITE(45847)); ({ Arr* t74160 = array(1); spread(t74160, v_39849); const Value t74160r = invoke(t74159, NM(1881), SITE(45848), t74160->a, uint32_t(t74160->n)); keep(t74160); t74160r; }); }); truthy(t74161) ? t74161 : Value(1.0); }));
return ({ const Value t74162 = v_39849; ({ const Value t74163[] = {Value(function(w4652, "", 1, {Value(g_39850)}, 2))}; invoke(t74162, NM(16), SITE(45849), t74163, uint32_t(1)); }); });
}
// yy 137885
Value f4681(Value v_40028, Value xx_40018, Value t_40005, Value ax0_40012) { Globals& G = *now_; 
return ({ const Value t74303[] = {Value(f4680(xx_40018, true, t_40005)), get(t_40005, NM(369), SITE(45945)), Value(({ double t74305 = (num(v_40028) - num(xx_40018)); (t74305 / ({ const double t74304 = (num(ax0_40012) - num(xx_40018)); truthy(t74304) ? t74304 : 1.0; })); }))}; call(G.mix3_265, undefined, t74303, uint32_t(3)); });
}
// carla 139137
Value w4794(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40724 = c[0]; const Value t75487 = c[1]; needObject(t75487); Value X_40725 = get(t75487, NM(477), SITE(46942)); Value d_40726 = get(t75487, NM(550), SITE(46943)); 
(void)({ const Value t75488 = K2_40724; ({ const Value t75489[] = {X_40725, d_40726}; invoke(t75488, NM(81), SITE(46944), t75489, uint32_t(2)); }); });

(void)({ Value t75490 = listed({listed({Value((-0.03)), Value(0.86)}), listed({Value(0.12), Value(0.86)}), listed({Value(0.05), Value(0.05)}), listed({Value((-0.09)), Value(0.05)})}); f4795(t75490, get(G.C3_4584, NM(258), SITE(46945)), MISSING, K2_40724, X_40725, d_40726); });
(void)({ Value t75492 = listed({listed({Value(0.02), Value(0.88)}), listed({Value(0.15), Value(0.84)}), listed({Value(0.24), Value(0.46)}), listed({Value(0.13), Value(0.46)})}); f4795(t75492, ({ const Value t75491[] = {get(G.C3_4584, NM(258), SITE(46946)), Value(0.9)}; call(G.dim13_4583, undefined, t75491, uint32_t(2)); }), MISSING, K2_40724, X_40725, d_40726); });
(void)({ Value t75494 = listed({listed({Value(0.13), Value(0.47)}), listed({Value(0.24), Value(0.47)}), listed({Value(0.2), Value(0.05)}), listed({Value(0.1), Value(0.05)})}); f4795(t75494, ({ const Value t75493[] = {get(G.C3_4584, NM(258), SITE(46947)), Value(0.9)}; call(G.dim13_4583, undefined, t75493, uint32_t(2)); }), MISSING, K2_40724, X_40725, d_40726); });
(void)({ Value t75495 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.05), Value(0.09)}), listed({Value((-0.1)), Value(0.09)})}); f4795(t75495, get(G.C3_4584, NM(1897), SITE(46948)), MISSING, K2_40724, X_40725, d_40726); });
(void)({ Value t75496 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.22), Value(0.0)}), listed({Value(0.21), Value(0.09)}), listed({Value(0.09), Value(0.09)})}); f4795(t75496, get(G.C3_4584, NM(1897), SITE(46949)), MISSING, K2_40724, X_40725, d_40726); });
(void)({ Value t75497 = listed({listed({Value((-0.16)), Value(0.74)}), listed({Value(0.19), Value(0.74)}), listed({Value(0.17), Value(1.12)}), listed({Value(0.18), Value(1.4)}), listed({Value(0.05), Value(1.49)}), listed({Value((-0.08)), Value(1.46)}), listed({Value((-0.15)), Value(1.2)})}); f4795(t75497, get(G.C3_4584, NM(1223), SITE(46950)), 0.01, K2_40724, X_40725, d_40726); });
(void)({ Value t75498 = listed({listed({Value((-0.16)), Value(0.76)}), listed({Value((-0.1)), Value(0.76)}), listed({Value((-0.05)), Value(1.44)}), listed({Value((-0.09)), Value(1.45)}), listed({Value((-0.15)), Value(1.2)})}); f4795(t75498, get(G.C3_4584, NM(460), SITE(46951)), 0.015, K2_40724, X_40725, d_40726); });
(void)({ Value t75500 = listed({listed({Value(0.02), Value(1.4)}), listed({Value(0.17), Value(1.38)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.08), Value(1.14)})}); f4795(t75500, ({ const Value t75499[] = {get(G.C3_4584, NM(1223), SITE(46952)), Value(0.84)}; call(G.dim13_4583, undefined, t75499, uint32_t(2)); }), 0.02, K2_40724, X_40725, d_40726); });
(void)({ Value t75502 = listed({listed({Value(0.08), Value(1.16)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.02), Value(0.86)}), listed({Value((-0.05)), Value(0.95)})}); f4795(t75502, ({ const Value t75501[] = {get(G.C3_4584, NM(1223), SITE(46953)), Value(0.9)}; call(G.dim13_4583, undefined, t75501, uint32_t(2)); }), 0.025, K2_40724, X_40725, d_40726); });
(void)({ const Value t75503 = K2_40724; ({ const Value t75504[] = {add(X_40725, Value(0.11)), Value(1.27), Value(0.045), Value((num(d_40726) - 0.035)), get(G.C3_4584, NM(893), SITE(46954))}; invoke(t75503, NM(349), SITE(46955), t75504, uint32_t(5)); }); });
(void)({ Value t75506 = listed({listed({Value((-0.05)), Value(1.44)}), listed({Value(0.07), Value(1.44)}), listed({Value(0.06), Value(1.55)}), listed({Value((-0.04)), Value(1.55)})}); f4795(t75506, ({ const Value t75505[] = {get(G.C3_4584, NM(284), SITE(46956)), Value(0.85)}; call(G.dim13_4583, undefined, t75505, uint32_t(2)); }), 0.01, K2_40724, X_40725, d_40726); });
(void)({ const Value t75507 = K2_40724; ({ const Value t75508[] = {add(X_40725, Value(0.06)), Value(1.65), Value(0.125), Value((num(d_40726) - 0.012)), get(G.C3_4584, NM(283), SITE(46957))}; invoke(t75507, NM(349), SITE(46958), t75508, uint32_t(5)); }); });
(void)({ const Value t75509 = K2_40724; ({ const Value t75510[] = {Value((num(X_40725) - 0.01)), Value(1.63), Value(0.105), Value((num(d_40726) - 0.02)), get(G.C3_4584, NM(284), SITE(46959))}; invoke(t75509, NM(349), SITE(46960), t75510, uint32_t(5)); }); });
(void)({ Value t75511 = listed({listed({Value((-0.12)), Value(1.68)}), listed({Value((-0.09)), Value(1.72)}), listed({Value(0.1), Value(1.76)}), listed({Value(0.12), Value(1.64)}), listed({Value(0.0), Value(1.67)})}); f4795(t75511, get(G.C3_4584, NM(283), SITE(46961)), 0.03, K2_40724, X_40725, d_40726); });
(void)({ Value t75513 = listed({listed({Value(0.15), Value(1.7)}), listed({Value(0.19), Value(1.62)}), listed({Value(0.29), Value(1.42)}), listed({Value(0.22), Value(1.44)}), listed({Value(0.13), Value(1.6)})}); f4795(t75513, ({ const Value t75512[] = {get(G.C3_4584, NM(283), SITE(46962)), Value(0.9)}; call(G.dim13_4583, undefined, t75512, uint32_t(2)); }), 0.008, K2_40724, X_40725, d_40726); });
return undefined;
}
// small9 139202
Value w4799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40758 = c[0]; const Value t75594 = c[1]; needObject(t75594); Value X_40759 = get(t75594, NM(477), SITE(47017)); Value d_40760 = get(t75594, NM(550), SITE(47018)); 
(void)({ const Value t75595 = K2_40758; ({ const Value t75596[] = {X_40759, d_40760, get(G.C3_4584, NM(1137), SITE(47019))}; invoke(t75595, NM(1137), SITE(47020), t75596, uint32_t(3)); }); });
Value e_40761 = add(d_40760, Value(0.05));
(void)({ const Value t75597 = K2_40758; ({ const Value t75598[] = {add(X_40759, Value(2.15)), Value(1.1), Value(0.13), e_40761, listed({Value(206.0), Value(160.0), Value(130.0)})}; invoke(t75597, NM(349), SITE(47021), t75598, uint32_t(5)); }); });
(void)f4800(2.0, 2.31, 1.16, 1.25, get(G.C3_4584, NM(440), SITE(47022)), 0.01, K2_40758, X_40759, e_40761);
(void)f4800(2.24, 2.4, 1.15, 1.19, ({ const Value t75599[] = {get(G.C3_4584, NM(440), SITE(47023)), Value(0.8)}; call(G.dim13_4583, undefined, t75599, uint32_t(2)); }), 0.015, K2_40758, X_40759, e_40761);
(void)f4800(1.98, 2.34, 0.88, 0.99, get(G.C3_4584, NM(1899), SITE(47024)), 0.01, K2_40758, X_40759, e_40761);
(void)({ const Value t75600 = K2_40758; ({ const Value t75601[] = {add(X_40759, Value(1.62)), Value(1.12), Value(0.11), e_40761, listed({Value(222.0), Value(220.0), Value(214.0)})}; invoke(t75600, NM(349), SITE(47025), t75601, uint32_t(5)); }); });
(void)f4800(1.5, 1.72, 0.88, 0.98, get(G.C3_4584, NM(1003), SITE(47026)), 0.01, K2_40758, X_40759, e_40761);
(void)f4800(1.84, 1.9, 0.88, 1.38, ({ const Value t75602[] = {get(G.C3_4584, NM(1137), SITE(47027)), Value(0.8)}; call(G.dim13_4583, undefined, t75602, uint32_t(2)); }), 0.03, K2_40758, X_40759, e_40761);
double f3_40763 = (num(d_40760) - 1.1);
{ double i_40770 = 0.0;
for (; (i_40770 < 4.0); (i_40770 = (i_40770 + 1.0))) {
(void)({ const Value t75604 = K2_40758; ({ const Value t75605[] = {Value(((-4.6) + (i_40770 * 2.85))), Value(f3_40763), Value(0.0), Value(1.75), Value(0.06), get(G.C3_4584, NM(1889), SITE(47028))}; invoke(t75604, NM(725), SITE(47029), t75605, uint32_t(6)); }); });
} }
for (Walk t75606(listed({Value(0.12), Value(0.9), Value(1.7)})); t75606.next();) { Value y_40771 = t75606.now();
(void)({ const Value t75607 = K2_40758; ({ const Value t75608[] = {Value((-4.6)), y_40771, Value(f3_40763), Value(3.95), y_40771, Value(f3_40763), Value(0.022), get(G.C3_4584, NM(1889), SITE(47030))}; invoke(t75607, NM(146), SITE(47031), t75608, uint32_t(8)); }); });
}
{ double i_40772 = 0.0;
for (; (i_40772 < 22.0); (i_40772 = (i_40772 + 1.0))) {
{
double x_40773 = ((-4.6) + (i_40772 * 0.39));
(void)({ const Value t75610 = K2_40758; ({ const Value t75611[] = {Value(x_40773), Value(0.12), Value(f3_40763), Value((x_40773 + 0.36)), Value(1.7), Value(f3_40763), Value(0.012), ({ const Value t75612[] = {get(G.C3_4584, NM(1889), SITE(47032)), Value(0.92)}; call(G.dim13_4583, undefined, t75612, uint32_t(2)); })}; invoke(t75610, NM(146), SITE(47033), t75611, uint32_t(8)); }); });
(void)({ const Value t75613 = K2_40758; ({ const Value t75614[] = {Value((x_40773 + 0.36)), Value(0.12), Value(f3_40763), Value(x_40773), Value(1.7), Value(f3_40763), Value(0.012), ({ const Value t75615[] = {get(G.C3_4584, NM(1889), SITE(47034)), Value(0.92)}; call(G.dim13_4583, undefined, t75615, uint32_t(2)); })}; invoke(t75613, NM(146), SITE(47035), t75614, uint32_t(8)); }); });
}
} }
return undefined;
}
// function 139231
Value w4802(const Call& c) { (void)c;     Value f3_40782 = c[0]; Value i_40783 = c[1]; 
return ({ const Value t75661 = i_40783; set(f3_40782, NM(495), t75661, SITE(47074)); t75661; });
}
// col 140146
Value f4898(Value X_41400, Value cache2_41382, Value sc_41375, Value out10_41377) { 
Value p_41401 = ({ const Value t76964 = cache2_41382; ({ const Value t76965[] = {X_41400}; invoke(t76964, NM(75), SITE(47837), t76965, uint32_t(1)); }); });
if (!truthy(p_41401)) {
(void)({ const Value t76966 = cache2_41382; ({ const Value t76967[] = {X_41400, (p_41401 = ({ const Value t76968 = sc_41375; ({ const Value t76969[] = {X_41400, out10_41377}; invoke(t76968, NM(178), SITE(47838), t76969, uint32_t(2)); }); }))}; invoke(t76966, NM(76), SITE(47839), t76967, uint32_t(2)); }); });
}
return p_41401;
}
// arches2 140419
Value f4933(Value sc_41639, Value L5_41640, Value at19_41641, Value out10_41642, Value q2_41643, Value V5_41644) { Globals& G = *now_; 
Value w_41645 = get(sc_41639, NM(4), SITE(47993)); double G22_41646 = 9.0; Value H7_41647 = get(G.METRO_1106, NM(227), SITE(47994)); Value S03_41648 = get(out10_41642, NM(103), SITE(47995)); Value S110_41649 = add(S03_41648, get(out10_41642, NM(85), SITE(47996))); Value list5_41650 = get(out10_41642, NM(100), SITE(47997)); double i0_41651 = std::ceil(((num(get(q2_41643, NM(60), SITE(47998))) / G22_41646) - 0.5)); double i1_41652 = (std::floor(((num(get(q2_41643, NM(129), SITE(47999))) / G22_41646) - 0.5)) + 1.0); Value F6_41654 = Value(function(w4935, "F6", 1, {}, 2)); Value B14_41655 = Value(function(w4936, "B14", 1, {F6_41654}, 2));

double x02_41657 = Jmax(num(S03_41648), (i0_41651 * G22_41646)); double x12_41658 = Jmin(num(S110_41649), (i1_41652 * G22_41646));
if (((x12_41658 - x02_41657) < 0.5)) {
return undefined;
}
Value P15_41659 = ({ const Value t77162[] = {sc_41639, out10_41642, Value(x02_41657), Value(x12_41658)}; call(G.cuts_4669, undefined, t77162, uint32_t(4)); });
{ double e_41677 = 0.0;
for (; ({ double t77164 = (e_41677 + 1.0); less(Value(t77164), lengthOf(P15_41659, SITE(48000)), 0); }); (e_41677 = (e_41677 + 1.0))) {
{
Value a2_41678 = element(P15_41659, e_41677); Value b_41679 = element(P15_41659, (e_41677 + 1.0));
(void)({ Value t77165 = G.LEDGE_4662; f4937(a2_41678, b_41679, t77165, F6_41654, Value((num(H7_41647) - 0.5)), 0.3, H7_41647, 0.3, L5_41640, at19_41641); });
(void)({ Value t77167 = ({ const Value t77166[] = {G.LEDGE_4662, Value(0.55)}; call(G.sh2_4667, undefined, t77166, uint32_t(2)); }); double t77168 = (num(H7_41647) - 0.5); f4937(a2_41678, b_41679, t77167, F6_41654, Value(t77168), (-0.1), Value((num(H7_41647) - 0.5)), 0.3, L5_41640, at19_41641); });
(void)({ Value t77169 = listed({Value(128.0), Value(122.0), Value(112.0)}); Value t77170 = add(H7_41647, Value(0.02)); Value t77171 = add(H7_41647, Value(0.02)); f4937(a2_41678, b_41679, t77169, F6_41654, t77170, 0.3, t77171, (-G.WIDE12_4658), L5_41640, at19_41641); });
(void)({ Value t77173 = ({ const Value t77172[] = {G.LEDGE_4662, Value(0.7)}; call(G.sh2_4667, undefined, t77172, uint32_t(2)); }); f4937(a2_41678, b_41679, t77173, B14_41655, H7_41647, 0.0, add(H7_41647, Value(1.1)), 0.0, L5_41640, at19_41641); });
(void)({ Value t77175 = ({ const Value t77174[] = {G.BRICK2_4661, Value(0.7)}; call(G.sh2_4667, undefined, t77174, uint32_t(2)); }); f4937(a2_41678, b_41679, t77175, B14_41655, Value((num(H7_41647) - 1.4)), 0.0, H7_41647, 0.0, L5_41640, at19_41641); });
}
} }
{ double i_41680 = (std::floor((x02_41657 / G22_41646)) - 1.0);
for (; ((i_41680 * G22_41646) < x12_41658); (i_41680 = (i_41680 + 1.0))) {
{
double s2_41681 = f4934(i_41680, i0_41651, i1_41652, list5_41650, G22_41646); double was_41682 = f4934((i_41680 - 1.0), i0_41651, i1_41652, list5_41650, G22_41646); double X_41683 = (i_41680 * G22_41646);
if ((((less(Value(X_41683), S03_41648, 3) && less(Value(X_41683), S110_41649, 0)) && !(s2_41681 == was_41682)) && ((s2_41681 == 2.0) || (was_41682 == 2.0)))) {
{
Value p_41688 = ({ const Value t77177 = sc_41639; ({ const Value t77178[] = {Value(X_41683), out10_41642}; invoke(t77177, NM(178), SITE(48001), t77178, uint32_t(2)); }); });
(void)({ const Value t77179 = L5_41640; ({ const Value t77180[] = {({ const Value t77181[] = {p_41688, Value(f4935(p_41688)), Value((num(get(p_41688, NM(542), SITE(48002))) - 1.5))}; call(at19_41641, undefined, t77181, uint32_t(3)); }), ({ const Value t77182[] = {p_41688, Value(f4936(p_41688, F6_41654)), Value((num(get(p_41688, NM(542), SITE(48003))) - 1.5))}; call(at19_41641, undefined, t77182, uint32_t(3)); }), ({ const Value t77183[] = {p_41688, Value(f4936(p_41688, F6_41654)), add(get(p_41688, NM(542), SITE(48004)), H7_41647)}; call(at19_41641, undefined, t77183, uint32_t(3)); }), ({ const Value t77184[] = {p_41688, Value(f4935(p_41688)), add(get(p_41688, NM(542), SITE(48005)), H7_41647)}; call(at19_41641, undefined, t77184, uint32_t(3)); }), ({ const Value t77185[] = {G.BRICK2_4661, Value(0.78)}; call(G.sh2_4667, undefined, t77185, uint32_t(2)); }), Value(3.0)}; invoke(t77179, NM(1749), SITE(48006), t77180, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t77187 = (((less(Value(X_41683), S03_41648, 3) && less(Value(X_41683), S110_41649, 0)) && (s2_41681 == 1.0)) && (was_41682 == 1.0)); !t77187 ? Value(t77187) : ({ const Value t77186[] = {list5_41650, Value(i_41680)}; call(G.pierAt_3992, undefined, t77186, uint32_t(2)); }); }))) {
{
Value p_41689 = ({ const Value t77188 = sc_41639; ({ const Value t77189[] = {Value(X_41683), out10_41642}; invoke(t77188, NM(178), SITE(48007), t77189, uint32_t(2)); }); });
for (Walk t77190(listed({Value((f4935(p_41689) - 0.5)), Value((f4936(p_41689, F6_41654) + 0.5))})); t77190.next();) { Value o_41690 = t77190.now();
(void)({ const Value t77191 = sc_41639; ({ const Value t77192[] = {L5_41640, p_41689, at19_41641, o_41690, Value(1.0), Value((num(H7_41647) - 1.4)), Value(1.0), G.CEMENT2_4664}; invoke(t77191, NM(1097), SITE(48008), t77192, uint32_t(8)); }); });
}
}
}
if ((((less(Value(X_41683), S03_41648, 3) && less(Value(X_41683), S110_41649, 0)) && (!truthy(s2_41681) || !truthy(was_41682))) && !(s2_41681 == was_41682))) {
{
Value p_41691 = ({ const Value t77193 = sc_41639; ({ const Value t77194[] = {Value(X_41683), out10_41642}; invoke(t77193, NM(178), SITE(48009), t77194, uint32_t(2)); }); });
(void)({ const Value t77195 = L5_41640; ({ const Value t77196[] = {({ const Value t77197[] = {p_41691, Value((f4935(p_41691) + 0.3)), Value((num(add(get(p_41691, NM(542), SITE(48010)), H7_41647)) - 1.4))}; call(at19_41641, undefined, t77197, uint32_t(3)); }), ({ const Value t77198[] = {p_41691, Value(f4936(p_41691, F6_41654)), Value((num(add(get(p_41691, NM(542), SITE(48011)), H7_41647)) - 1.4))}; call(at19_41641, undefined, t77198, uint32_t(3)); }), ({ const Value t77199[] = {p_41691, Value(f4936(p_41691, F6_41654)), add(add(get(p_41691, NM(542), SITE(48012)), H7_41647), Value(1.1))}; call(at19_41641, undefined, t77199, uint32_t(3)); }), ({ const Value t77200[] = {p_41691, Value((f4935(p_41691) + 0.3)), add(add(get(p_41691, NM(542), SITE(48013)), H7_41647), Value(1.1))}; call(at19_41641, undefined, t77200, uint32_t(3)); }), ({ const Value t77201[] = {G.LEDGE_4662, Value(0.8)}; call(G.sh2_4667, undefined, t77201, uint32_t(2)); }), Value(3.0)}; invoke(t77195, NM(1749), SITE(48014), t77196, uint32_t(6)); }); });
}
}
double u0_41684 = Jmax(x02_41657, X_41683); double u1_41685 = Jmin(x12_41658, (X_41683 + G22_41646));
if (((u1_41685 - u0_41684) < 0.05)) {
continue;
}
Value a2_41686 = ({ const Value t77202 = sc_41639; ({ const Value t77203[] = {Value(u0_41684), out10_41642}; invoke(t77202, NM(178), SITE(48015), t77203, uint32_t(2)); }); }); Value b_41687 = ({ const Value t77204 = sc_41639; ({ const Value t77205[] = {Value(u1_41685), out10_41642}; invoke(t77204, NM(178), SITE(48016), t77205, uint32_t(2)); }); });
if ((s2_41681 == 1.0)) {
{
(void)({ Value t77207 = ({ const Value t77206[] = {G.GIRDER_4663, Value(0.5)}; call(G.sh2_4667, undefined, t77206, uint32_t(2)); }); double t77208 = (num(H7_41647) - 1.4); double t77209 = (num(H7_41647) - 1.4); f4937(a2_41686, b_41687, t77207, F6_41654, Value(t77208), 0.0, Value(t77209), (-G.WIDE12_4658), L5_41640, at19_41641); });
}
} else {
if ((s2_41681 == 2.0)) {
(void)({ Value t77211 = ({ const Value t77210[] = {G.BRICK2_4661, Value(0.7)}; call(G.sh2_4667, undefined, t77210, uint32_t(2)); }); f4937(a2_41686, b_41687, t77211, B14_41655, Value((-1.5)), 0.0, Value((num(H7_41647) - 1.4)), 0.0, L5_41640, at19_41641); });
}
}
}
} }
double T6_41660 = 36.0;
{ double X_41693 = (std::ceil(((num(S03_41648) - 0.000001) / T6_41660)) * T6_41660);
for (; less(Value(X_41693), S110_41649, 0); (void)(X_41693 = (X_41693 + T6_41660))) {
{
if (!f4938(X_41693, i0_41651, G22_41646, i1_41652)) {
continue;
}
Value p_41694 = ({ const Value t77213 = sc_41639; ({ const Value t77214[] = {Value(X_41693), out10_41642}; invoke(t77213, NM(178), SITE(48017), t77214, uint32_t(2)); }); }); Value y_41695 = H7_41647;
(void)({ const Value t77215 = sc_41639; ({ const Value t77216[] = {L5_41640, p_41694, at19_41641, Value((f4935(p_41694) - 0.35)), Value(0.22), Value(7.4), Value(0.22), G.STEEL10_4666, y_41695}; invoke(t77215, NM(1097), SITE(48018), t77216, uint32_t(9)); }); });
(void)({ const Value t77217 = sc_41639; ({ const Value t77218[] = {L5_41640, p_41694, at19_41641, Value((f4936(p_41694, F6_41654) + 0.45)), Value(0.22), Value(7.4), Value(0.22), G.STEEL10_4666, y_41695}; invoke(t77217, NM(1097), SITE(48019), t77218, uint32_t(9)); }); });
(void)({ const Value t77219 = sc_41639; ({ const Value t77220[] = {L5_41640, p_41694, at19_41641, Value(({ double t77221 = f4935(p_41694); (t77221 - (G.WIDE12_4658 / 2.0)); })), Value((G.WIDE12_4658 - 0.6)), Value(0.22), Value(0.16), G.STEEL10_4666, add(y_41695, Value(6.7))}; invoke(t77219, NM(1097), SITE(48020), t77220, uint32_t(9)); }); });
if (f4938((X_41693 + T6_41660), i0_41651, G22_41646, i1_41652)) {
{
Value n3_41696 = ({ const Value t77222 = sc_41639; ({ const Value t77223[] = {Value((X_41693 + T6_41660)), out10_41642}; invoke(t77222, NM(178), SITE(48021), t77223, uint32_t(2)); }); });
for (Walk t77224(G.TRACK3_4659); t77224.next();) { Value k_41697 = t77224.now();
for (Walk t77225(listed({listed({Value(6.0), Value(0.15)}), listed({Value(7.1), Value(0.6)})})); t77225.next();) { const Value t77226 = listOf(t77225.now()); Value h5_41698 = element(t77226, 0.0); Value sag_41699 = element(t77226, 1.0);
(void)({ Value t77229 = ({ const Value t77227[] = {sc_41639, out10_41642, Value(X_41693), Value((f4935(p_41694) - num(k_41697))), add(add(get(p_41694, NM(542), SITE(48022)), y_41695), h5_41698)}; call(G.place5_4656, undefined, t77227, uint32_t(5)); }); f4926(V5_41644, t77229, ({ const Value t77228[] = {sc_41639, out10_41642, Value((X_41693 + T6_41660)), Value((f4935(n3_41696) - num(k_41697))), add(add(get(n3_41696, NM(542), SITE(48023)), y_41695), h5_41698)}; call(G.place5_4656, undefined, t77228, uint32_t(5)); }), sag_41699, 4.0); });
}
}
}
}
}
} }
{ double X_41700 = (std::ceil((num(S03_41648) / 50.0)) * 50.0);
for (; less(Value(X_41700), S110_41649, 0); (void)(X_41700 = (X_41700 + 50.0))) {
if ((({ double t77231 = (X_41700 + 50.0); less(Value(t77231), get(q2_41643, NM(60), SITE(48024)), 1); }) && ({ double t77232 = X_41700; less(Value(t77232), get(q2_41643, NM(129), SITE(48025)), 0); }))) {
(void)({ const Value t77233 = get(out10_41642, NM(663), SITE(48026)); ({ const Value t77234[] = {made(SHAPE(731), {TX(2161), Value(X_41700), Value(X_41700), Value((-1.0)), Value(1.0), made(SHAPE(436), {Value(47.0), Value(function(w4939, "draw", 1, {}, 2))})})}; invoke(t77233, NM(2), SITE(48027), t77234, uint32_t(1)); }); });
}
} }
Value h4_41662 = Value(array()); Value lat2_41663 = Value(array());
{ Value X_41702 = S03_41648;
for (; ({ Value t77237 = X_41702; less(t77237, add(S110_41649, Value(0.1)), 2); }); (void)(X_41702 = ({ Value t77235 = X_41702; add(t77235, Value(G.PACE4_4660)); }))) {
{
Value p_41703 = ({ const Value t77238 = sc_41639; ({ const Value t77239[] = {X_41702, out10_41642}; invoke(t77238, NM(178), SITE(48028), t77239, uint32_t(2)); }); });
(void)({ const Value t77240 = h4_41662; ({ const Value t77241[] = {add(add(get(p_41703, NM(542), SITE(48029)), H7_41647), Value(0.3))}; invoke(t77240, NM(2), SITE(48030), t77241, uint32_t(1)); }); });
(void)({ const Value t77242 = lat2_41663; ({ const Value t77243[] = {Value(f4935(p_41703))}; invoke(t77242, NM(2), SITE(48031), t77243, uint32_t(1)); }); });
}
} }
(void)({ const Value t77244 = get(out10_41642, NM(663), SITE(48032)); ({ const Value t77245[] = {made(SHAPE(732), {TX(2392), S03_41648, Value(true), Value(true), made(SHAPE(733), {Value(true), Value(true), add(TX(249), get(q2_41643, NM(60), SITE(48033))), get(q2_41643, NM(60), SITE(48034)), get(q2_41643, NM(129), SITE(48035)), Value((i0_41651 * G22_41646)), Value((i1_41652 * G22_41646)), G.TRACK3_4659, h4_41662, lat2_41663})})}; invoke(t77244, NM(2), SITE(48036), t77245, uint32_t(1)); }); });
return undefined;
}
// W9 140617
Value f4968(double i2_41874, double j_41875, double s0_41816, Value l_41828, Value P15_41811, Value N8_41862) { 
return listed({Value((f4966(i2_41874, s0_41816, l_41828, P15_41811) * 0.9)), Value((num(f4967(i2_41874, j_41875, l_41828, N8_41862)) * 1.5))});
}
// bare6 143863
double f5023(Value i_42159, Value p_42160, Value least_42161, Value D11_42138) { if (missing(least_42161)) least_42161 = Value(0.16); 
if (less(element(D11_42138, add(i_42159, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_42162 = element(D11_42138, i_42159); Value v_42163 = element(D11_42138, add(i_42159, Value(1.0))); Value w_42164 = element(D11_42138, add(i_42159, Value(2.0))); double k_42165 = ({ double t77952 = ({ double t77951 = ({ double t77950 = (num(u_42162) * num(element(p_42160, 0.0))); (t77950 + (num(v_42163) * num(element(p_42160, 1.0)))); }); (t77951 + (num(w_42164) * num(element(p_42160, 2.0)))); }); (t77952 / num(element(p_42160, 3.0))); });
if (less(Value(k_42165), least_42161, 2)) {
return 0.0;
}
double a2_42166 = (num(u_42162) - (k_42165 * num(element(p_42160, 0.0)))); double b_42167 = (num(v_42163) - (k_42165 * num(element(p_42160, 1.0)))); double g_42168 = (num(w_42164) - (k_42165 * num(element(p_42160, 2.0)))); double r4_42169 = (((a2_42166 * a2_42166) + (b_42167 * b_42167)) + (g_42168 * g_42168)); double far8_42170 = (less(least_42161, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_42160, 4.0)) * 0.2))); double near15_42171 = (far8_42170 * 0.52);
return ((r4_42169 >= (far8_42170 * far8_42170)) ? 0.0 : ((less(Value(k_42165), add(least_42161, Value(0.16)), 3) ? 1.0 : ((k_42165 - num(least_42161)) / 0.16)) * ((r4_42169 <= (near15_42171 * near15_42171)) ? 1.0 : ((far8_42170 - std::sqrt(r4_42169)) / (far8_42170 - near15_42171)))));
}
// function 144001
Value w5042(const Call& c) { (void)c;   const Value y_42301 = c.fn->held_()[0]; const Value trim__42144 = c.fn->held_()[1]; const Value two11_42129 = c.fn->held_()[2]; const Value body__42143 = c.fn->held_()[3];  Value v_42305 = c[0]; Value e_42306 = c[1]; 
return Value((num(element(f5022(add(y_42301, Value(2.0)), trim__42144, two11_42129, body__42143), e_42306)) - num(v_42305)));
}
// function 144636
Value w5170(const Call& c) { (void)c;      
return null;
}
// function 144737
Value w5196(const Call& c) { Globals& G = *now_; (void)c;   const Value l_43072 = c.fn->held_()[0]; const double X_43069 = num(c.fn->held_()[1]); const Value w0_43070 = c.fn->held_()[2]; const Value p_43067 = c.fn->held_()[3]; const Value w1_43071 = c.fn->held_()[4];  const Value t79674 = listOf(c[0]); Value z_43091 = element(t79674, 0.0); Value t_43092 = element(t79674, 1.0); Value i_43093 = c[1]; 
Value u_43094 = element(l_43072, Jmax(0.0, (num(i_43093) - 1.0))); Value v_43095 = element(l_43072, ({ double t79675 = (num(lengthOf(l_43072, SITE(49407))) - 1.0); Jmin(t79675, num(add(i_43093, Value(1.0)))); })); double k_43096 = ({ double t79678 = ({ Value t79676 = element(v_43095, 1.0); (num(t79676) - num(element(u_43094, 1.0))); }); (t79678 / Jmax(0.1, ({ Value t79677 = element(v_43095, 0.0); (num(t79677) - num(element(u_43094, 0.0))); }))); }); Value o_43097 = listed({listed({listed({add(Value(X_43069), w0_43070), get(p_43067, NM(8), SITE(49408)), z_43091}), ({ const Value t79679[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm2_4753, undefined, t79679, uint32_t(1)); })})});
{ double e_43098 = 0.0;
for (; (e_43098 <= 6.0); (e_43098 = (e_43098 + 1.0))) {
{
double A3_43099 = (((e_43098 / 6.0) * M_PI) / 2.0);
(void)({ const Value t79681 = o_43097; ({ const Value t79682[] = {listed({listed({Value(({ double t79684 = ({ Value t79683 = add(Value(X_43069), w1_43071); (num(t79683) - num(get(p_43067, NM(61), SITE(49409)))); }); (t79684 + (num(get(p_43067, NM(61), SITE(49410))) * std::cos(A3_43099))); })), Value(({ double t79686 = ({ double t79685 = (num(t_43092) - 1.0); (t79685 - num(get(p_43067, NM(61), SITE(49411)))); }); (t79686 + (num(get(p_43067, NM(61), SITE(49412))) * std::sin(A3_43099))); })), z_43091}), ({ const Value t79687[] = {listed({Value(std::cos(A3_43099)), Value(std::sin(A3_43099)), Value(((-k_43096) * std::sin(A3_43099)))})}; call(G.norm2_4753, undefined, t79687, uint32_t(1)); })})}; invoke(t79681, NM(2), SITE(49413), t79682, uint32_t(1)); }); });
}
} }
(void)({ const Value t79688 = o_43097; ({ const Value t79689[] = {listed({listed({Value((X_43069 + ((num(w1_43071) - num(get(p_43067, NM(61), SITE(49414)))) * 0.5))), Value((num(t_43092) - 0.25)), z_43091}), ({ const Value t79690[] = {listed({Value(0.05), Value(1.0), Value((-k_43096))})}; call(G.norm2_4753, undefined, t79690, uint32_t(1)); })}), listed({listed({Value(X_43069), t_43092, z_43091}), ({ const Value t79691[] = {listed({Value(0.0), Value(1.0), Value((-k_43096))})}; call(G.norm2_4753, undefined, t79691, uint32_t(1)); })})}; invoke(t79688, NM(2), SITE(49415), t79689, uint32_t(2)); }); });
{ double e_43100 = (num(lengthOf(o_43097, SITE(49416))) - 2.0);
for (; (e_43100 >= 0.0); (e_43100 = (e_43100 - 1.0))) {
(void)({ const Value t79693 = o_43097; ({ const Value t79694[] = {listed({listed({Value(((2.0 * X_43069) - num(element(element(element(o_43097, e_43100), 0.0), 0.0)))), element(element(element(o_43097, e_43100), 0.0), 1.0), z_43091}), listed({Value((-num(element(element(element(o_43097, e_43100), 1.0), 0.0)))), element(element(element(o_43097, e_43100), 1.0), 1.0), element(element(element(o_43097, e_43100), 1.0), 2.0)})})}; invoke(t79693, NM(2), SITE(49417), t79694, uint32_t(1)); }); });
} }
return o_43097;
}
// plain_ 144746
Value f5197(Value q2_43101, Value put7_42516, Value V5_42515, Value len3_42474) { 
for (Walk t79695(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79695.next();) { Value e_43102 = t79695.now();
(void)({ Value t79696 = element(element(q2_43101, e_43102), 0.0); Value t79697 = listed({Value(0.0), Value(0.0)}); f5112(t79696, t79697, Value(1.0), Value(0.0), element(element(q2_43101, e_43102), 1.0), V5_42515, len3_42474); });
}
return undefined;
}
// P15 144903
Value f5219(double t_43309, double f3_43310, Value zz_43311, double X_43300, double N8_43299, Value r4_43294, Value y_43293, Value ry_43295) { 
return listed({Value((X_43300 + ((std::cos((((t_43309 / N8_43299) * 2.0) * M_PI)) * num(r4_43294)) * f3_43310))), add(y_43293, Value(((std::sin((((t_43309 / N8_43299) * 2.0) * M_PI)) * num(ry_43295)) * f3_43310))), zz_43311});
}
// arch4 148354
Value f5328(double d_43998, Value c2_43999, Value x_43975, Value X_43977, Value T6_43981, double m3_43985, double r4_43986, Value Y_43978, double F6_43979) { Globals& G = *now_; 
(void)({ const Value t80781 = ({ const Value t80780[] = {c2_43999}; call(G.css6_4935, undefined, t80780, uint32_t(1)); }); set(x_43975, NM(27), t80781, SITE(50140)); t80781; });
(void)({ const Value t80782 = x_43975; invoke(t80782, NM(119), SITE(50141), nullptr, uint32_t(0)); });
(void)({ const Value t80783 = x_43975; ({ const Value t80784[] = {({ const Value t80785[] = {get(T6_43981, NM(117), SITE(50142)), Value(d_43998)}; call(X_43977, undefined, t80785, uint32_t(2)); }), f5326(d_43998, 0.0, Y_43978, F6_43979)}; invoke(t80783, NM(326), SITE(50143), t80784, uint32_t(2)); }); });
{ double i_44000 = 0.0;
for (; (i_44000 <= 12.0); (i_44000 = (i_44000 + 1.0))) {
{
double a2_44001 = ((M_PI * i_44000) / 12.0);
(void)({ const Value t80787 = x_43975; ({ const Value t80788[] = {({ const Value t80789[] = {Value((m3_43985 + (((({ Value t80790 = get(T6_43981, NM(117), SITE(50144)); less(t80790, get(T6_43981, NM(61), SITE(50145)), 0); }) ? (-1.0) : 1.0) * r4_43986) * std::cos(a2_44001)))), Value(d_43998)}; call(X_43977, undefined, t80789, uint32_t(2)); }), f5326(d_43998, (2.75 + (2.95 * std::sin(a2_44001))), Y_43978, F6_43979)}; invoke(t80787, NM(276), SITE(50146), t80788, uint32_t(2)); }); });
}
} }
(void)({ const Value t80791 = x_43975; ({ const Value t80792[] = {({ const Value t80793[] = {get(T6_43981, NM(61), SITE(50147)), Value(d_43998)}; call(X_43977, undefined, t80793, uint32_t(2)); }), f5326(d_43998, 0.0, Y_43978, F6_43979)}; invoke(t80791, NM(276), SITE(50148), t80792, uint32_t(2)); }); });
(void)({ const Value t80794 = x_43975; invoke(t80794, NM(277), SITE(50149), nullptr, uint32_t(0)); });
(void)({ const Value t80795 = x_43975; invoke(t80795, NM(204), SITE(50150), nullptr, uint32_t(0)); });
return undefined;
}
// on14 150787
Value f5348(Value r4_44143, double deg_44144, Value B14_44119) { 
double a2_44145 = ((deg_44144 * M_PI) / 180.0);
return listed({({ Value t81274 = get(B14_44119, NM(61), SITE(50521)); add(t81274, Value((num(r4_44143) * std::sin(a2_44145)))); }), ({ Value t81275 = get(B14_44119, NM(81), SITE(50522)); add(t81275, Value((num(r4_44143) * std::cos(a2_44145)))); })});
}
// echo 165290
Value f5523(Value world_45350, Value s2_45351) { Globals& G = *now_; 
Value room9_45352 = (truthy(get(get(world_45350, NM(104), SITE(52118)), NM(2076), SITE(52119))) ? ({ const Value t83451 = get(world_45350, NM(104), SITE(52116)); ({ const Value t83452[] = {world_45350, s2_45351}; invoke(t83451, NM(2076), SITE(52117), t83452, uint32_t(2)); }); }) : null);
if (equal(room9_45352, TX(2))) {
return G.none_5474;
}
if (truthy(room9_45352)) {
{
Value h4_45354 = (equal(room9_45352, TX(1101)) ? null : ({ Value t83454; t83454 = ({ const Value t83459 = ({ const Value t83458 = ({ const Value t83455 = get(world_45350, NM(104), SITE(52120)); const Value t83456 = get(t83455, NM(2077), SITE(52121)); if (t83456.none()) goto L83453; ({ const Value t83457[] = {world_45350, s2_45351}; call(t83456, t83455, t83457, uint32_t(2)); }); }); if (t83458.none()) goto L83453; get(t83458, NM(102), SITE(52122)); }); ({ const Value t83460[] = {Value(function(w5524, "", 1, {s2_45351}, 2))}; invoke(t83459, NM(208), SITE(52123), t83460, uint32_t(1)); }); }); L83453: t83454; })); Value q2_45355 = ({ const Value t83461 = element(G.HALL2_5473, room9_45352); truthy(t83461) ? t83461 : get(G.HALL2_5473, NM(661), SITE(52124)); });
return (truthy(h4_45354) ? listed({element(q2_45355, 3.0), element(q2_45355, 2.0), ({ const Value t83462[] = {({ const Value t83463 = get(h4_45354, NM(64), SITE(52125)); truthy(t83463) ? t83463 : element(q2_45355, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp4_264, undefined, t83462, uint32_t(3)); }), ({ const Value t83464[] = {({ const Value t83465 = get(h4_45354, NM(227), SITE(52126)); truthy(t83465) ? t83465 : element(q2_45355, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp4_264, undefined, t83464, uint32_t(3)); })}) : listed({Value(({ Value t83473 = element(q2_45355, 3.0); (num(t83473) * num((equal(room9_45352, TX(1101)) ? ({ const Value t83466[] = {({ const Value t83472 = ({ Value t83468; t83468 = ({ const Value t83469 = get(world_45350, NM(104), SITE(52127)); const Value t83470 = get(t83469, NM(2078), SITE(52128)); if (t83470.none()) goto L83467; ({ const Value t83471[] = {world_45350, s2_45351}; call(t83470, t83469, t83471, uint32_t(2)); }); }); L83467: t83468; }); !t83472.none() ? t83472 : Value(1.0); })}; call(G.clamp4_264, undefined, t83466, uint32_t(1)); }) : Value(1.0)))); })), element(q2_45355, 2.0), element(q2_45355, 0.0), element(q2_45355, 1.0)}));
}
}
Value best2_45353 = G.none_5474;
for (Walk t83474(({ const Value t83475 = world_45350; ({ const Value t83476[] = {Value((num(s2_45351) - 60.0)), add(s2_45351, Value(60.0))}; invoke(t83475, NM(100), SITE(52129), t83476, uint32_t(2)); }); })); t83474.next();) { Value i_45357 = t83474.now();
{
if ((!equal(get(i_45357, NM(83), SITE(52130)), TX(61)) && !equal(get(i_45357, NM(83), SITE(52131)), TX(62)))) {
continue;
}
bool open11_45358 = equal(get(i_45357, NM(83), SITE(52132)), TX(62)); double k_45359 = (({ Value t83479 = ({ const Value t83477[] = {Value((num(s2_45351) - num(get(i_45357, NM(103), SITE(52133)))))}; call(G.deep3_5475, undefined, t83477, uint32_t(1)); }); (num(t83479) * num(({ const Value t83478[] = {Value((num(get(i_45357, NM(101), SITE(52134))) - num(s2_45351)))}; call(G.deep3_5475, undefined, t83478, uint32_t(1)); }))); }) * (open11_45358 ? 0.65 : 1.0));
if (((k_45359 < 0.004) || less(Value(k_45359), element(best2_45353, 0.0), 2))) {
continue;
}
const Value t83484 = listOf(({ const Value t83483 = ({ Value t83482 = G.SIZE2_5472; element(t83482, get(({ const Value t83480 = world_45350; ({ const Value t83481[] = {get(i_45357, NM(103), SITE(52135))}; invoke(t83480, NM(81), SITE(52136), t83481, uint32_t(1)); }); }), NM(695), SITE(52137))); }); truthy(t83483) ? t83483 : get(G.SIZE2_5472, NM(736), SITE(52138)); })); Value w_45360 = element(t83484, 0.0); Value h4_45361 = element(t83484, 1.0);
(void)(best2_45353 = listed({Value(k_45359), ({ const Value t83485[] = {Value(({ Value t83486 = get(i_45357, NM(101), SITE(52139)); (num(t83486) - num(get(i_45357, NM(103), SITE(52140)))); })), w_45360, h4_45361, Value((open11_45358 ? 0.2 : G.WALL7_5468))}; call(G.fades_5471, undefined, t83485, uint32_t(4)); }), w_45360, h4_45361, Value((open11_45358 ? G.BAY4_5470 : 0.0))}));
}
}
return best2_45353;
}
// W9 170603
Value f5541(Value s2_45462, double i_45466) { 
return ({ const Value t83744 = ({ const Value t83747 = get(s2_45462, NM(2089), SITE(52335)); Value t83746 = get(t83747, NM(1305), SITE(52333)); if (!truthy(t83746)) { t83746 = Value(object()); set(t83747, NM(1305), t83746, SITE(52334)); } t83746; }); const Value t83745 = Value(i_45466); Value t83743 = element(t83744, t83745); if (!truthy(t83743)) { t83743 = Value(array()); put(t83744, t83745, t83743); } t83743; });
}
// function 170660
Value w5544(const Call& c) { (void)c;   Box* FAULTS2_45480 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_45567 = c.fn->held_()[1]; const Value c2_45565 = c.fn->held_()[2];  Value x_45570 = c[0]; 
return ({ const bool t83771 = equal(get(element(FAULTS2_45480->v, get(x_45570, NM(116), SITE(52400))), NM(1945), SITE(52401)), TX(178)); !t83771 ? Value(t83771) : ({ const Value t83770 = ({ const Value t83766 = get(o_45567, NM(2132), SITE(52402)); ({ const Value t83767[] = {Value(function(w5545, "", 1, {x_45570}, 2))}; invoke(t83766, NM(73), SITE(52403), t83767, uint32_t(1)); }); }); truthy(t83770) ? t83770 : Value(!truthy(({ const Value t83768 = get(get(c2_45565, NM(717), SITE(52404)), NM(1683), SITE(52405)); ({ const Value t83769[] = {get(x_45570, NM(116), SITE(52406))}; invoke(t83768, NM(443), SITE(52407), t83769, uint32_t(1)); }); }))); }); });
}
// function 170917
Value w5559(const Call& c) { (void)c;   const Value id_45607 = c.fn->held_()[0];  Value c2_45613 = c[0]; 
return Value(!equal(get(c2_45613, NM(80), SITE(52562)), id_45607));
}
// heard 170642
Value f5598(Value s2_45733) { 
return ({ const Value t84255 = get(get(s2_45733, NM(2143), SITE(52966)), NM(817), SITE(52967)); truthy(t84255) ? t84255 : Value(object()); });
}
// stepOf 171086
Value w5664(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45884 = c[0]; 
return ({ const Value t84692 = get(c2_45884, NM(717), SITE(53352)); !truthy(t84692) ? t84692 : ({ const Value t84690 = get(({ Value t84689 = G.KITS_130; element(t84689, get(get(c2_45884, NM(717), SITE(53353)), NM(152), SITE(53354))); }), NM(869), SITE(53355)); ({ const Value t84691[] = {Value(function(w5665, "", 1, {c2_45884}, 2))}; invoke(t84690, NM(208), SITE(53356), t84691, uint32_t(1)); }); }); });
}
// function 172047
Value w5694(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46004 = c.fn->held_()[0]; const Value x_46003 = c.fn->held_()[1];  Value k2_46006 = c[0]; 
Value c2_46007 = element(G.SCENES_5671, k2_46006);
return ({ const bool t84927 = ((truthy(p_46004) ? ({ Value t84919 = element(p_46004, k2_46006); less(t84919, get(x_46003, NM(126), SITE(53605)), 2); }) : (({ Value t84920 = get(c2_46007, NM(126), SITE(53606)); less(t84920, get(x_46003, NM(126), SITE(53607)), 2); }) && ({ Value t84922 = get(x_46003, NM(126), SITE(53608)); less(t84922, ({ const Value t84921 = get(c2_46007, NM(1081), SITE(53609)); truthy(t84921) ? t84921 : get(c2_46007, NM(126), SITE(53610)); }), 2); }))) && ({ Value t84923 = element(get(x_46003, NM(550), SITE(53611)), k2_46006); equal(t84923, ({ 0.0; undefined; })); })); !t84927 ? Value(t84927) : ({ const bool t84926 = !truthy(get(c2_46007, NM(382), SITE(53612))); t84926 ? Value(t84926) : ({ const Value t84924 = c2_46007; ({ const Value t84925[] = {x_46003}; invoke(t84924, NM(382), SITE(53613), t84925, uint32_t(1)); }); }); }); });
}
// after 172107
Value f5698(Value s2_46021, Value id_46022, Value k_46023, Box* ctx_45898, Box* n3_45897, Value D11_45896) { Globals& G = *now_; 
Value c2_46024 = element(G.SCENES_5671, id_46022);
if (!truthy(get(c2_46024, NM(1332), SITE(53621)))) {
return Value(array());
}
Value s1_46025 = ({ const Value t84949[] = {s2_46021}; call(global(NM(2188), SITE(53622)), undefined, t84949, uint32_t(1)); });
(void)({ const Value t84950 = k_46023; put(get(get(s1_46025, NM(2197), SITE(53623)), NM(2123), SITE(53624)), id_46022, t84950); t84950; });
Value x_46026 = f5688(s1_46025, n3_45897, D11_45896);
if (equal(id_46022, TX(3234))) {
(void)({ Value t84952 = get(x_46026, NM(116), SITE(53628)); ({ const Value t84951 = get(get(get(s2_46021, NM(2197), SITE(53625)), NM(116), SITE(53626)), NM(100), SITE(53627)); set(t84952, NM(100), t84951, SITE(53629)); t84951; }); });
}
return ({ const Value t84953 = c2_46024; ({ const Value t84954[] = {x_46026, k_46023}; invoke(t84953, NM(1332), SITE(53630), t84954, uint32_t(2)); }); });
}
Value w5698(const Call& c) { (void)c; Box* ctx_45898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_45897 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45896 = c.fn->held_()[2]; return Value(f5698(c[0], c[1], c[2], ctx_45898, n3_45897, D11_45896)); }
// function 175534
Value w6001(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47055 = c.fn->held_()[0];  Value c2_47060 = c[0]; 
return (truthy(get(c2_47060, NM(1131), SITE(57250))) ? ({ const Value t88700[] = {s2_47055, c2_47060}; call(G.guard_5968, undefined, t88700, uint32_t(2)); }) : c2_47060);
}
// rick 176443
Value f6023(Value p_47186, double g_47187, bool out10_47188, Value dim15_47189) { Globals& G = *now_; 
double k_47190 = 0.13; double x_47191 = ((out10_47188 ? 0.17 : 0.05) - (num(get(element(G.ART2_708, 22.0), NM(394), SITE(57449))) * k_47190)); double y_47192 = (g_47187 * 0.55); double tail4_47193 = (x_47191 + (num(get(element(G.ART2_708, 22.0), NM(394), SITE(57450))) * k_47190));
(void)({ const Value t89035 = p_47186; ({ const Value t89036[] = {Value(22.0), Value(x_47191), Value(y_47192), Value(k_47190), made(SHAPE(984), {Value(0.0), Value(1.0)})}; invoke(t89035, NM(1137), SITE(57451), t89036, uint32_t(5)); }); });
if (!out10_47188) {
return undefined;
}
(void)({ const Value t89037 = p_47186; ({ const Value t89038[] = {listed({listed({Value((tail4_47193 - 0.002)), Value((y_47192 + 0.034))}), listed({Value((tail4_47193 + 0.012)), Value((y_47192 + 0.034))}), listed({Value((tail4_47193 + 0.01)), Value((y_47192 + 0.088))}), listed({Value((tail4_47193 + 0.002)), Value((y_47192 + 0.092))})}), TX(404), Value(0.0)}; invoke(t89037, NM(124), SITE(57452), t89038, uint32_t(3)); }); });
(void)({ const Value t89039 = p_47186; ({ const Value t89040[] = {listed({listed({Value((tail4_47193 + 0.003)), Value((y_47192 + 0.092))}), listed({Value((tail4_47193 - 0.05)), Value((y_47192 + 0.112))})}), ({ const Value t89041[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim15_47189, undefined, t89041, uint32_t(1)); }), Value(0.008)}; invoke(t89039, NM(117), SITE(57453), t89040, uint32_t(3)); }); });
(void)({ const Value t89042 = p_47186; ({ const Value t89043[] = {listed({listed({Value((tail4_47193 + 0.012)), Value((y_47192 + 0.088))}), listed({Value((tail4_47193 - 0.03)), Value((y_47192 + 0.105))})}), TX(420), Value(0.003)}; invoke(t89042, NM(117), SITE(57454), t89043, uint32_t(3)); }); });
(void)({ const Value t89044 = p_47186; ({ const Value t89045[] = {Value((tail4_47193 - 0.115)), Value((y_47192 - 0.004)), Value(0.085), Value(0.012), ({ const Value t89046[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim15_47189, undefined, t89046, uint32_t(1)); }), Value(0.0)}; invoke(t89044, NM(61), SITE(57455), t89045, uint32_t(6)); }); });
(void)({ const Value t89047 = p_47186; ({ const Value t89048[] = {Value((tail4_47193 - 0.073)), Value((y_47192 + 0.008)), Value(function(w6024, "", 1, {}, 2)), Value(0.0), Value(k_47190)}; invoke(t89047, NM(664), SITE(57456), t89048, uint32_t(5)); }); });
return undefined;
}
// function 176632
Value w6059(const Call& c) { (void)c;     Value p2_47299 = c[0]; 
(void)({ const Value t89262 = p2_47299; ({ const Value t89263[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t89262, NM(239), SITE(57592), t89263, uint32_t(3)); }); });
(void)({ const Value t89264 = p2_47299; ({ const Value t89265[] = {Value(0.32), Value(0.0), Value(function(w6060, "", 1, {}, 2))}; invoke(t89264, NM(664), SITE(57593), t89265, uint32_t(3)); }); });
return undefined;
}
// function 176671
Value w6074(const Call& c) { (void)c;   const Value f3_47332 = c.fn->held_()[0]; const double rot_47333 = num(c.fn->held_()[1]); const double sc_47334 = num(c.fn->held_()[2]);  Value p2_47335 = c[0]; 
return ({ const Value t89347 = p2_47335; ({ const Value t89348[] = {Value(0.0), Value(0.0), f3_47332, Value(rot_47333), Value(sc_47334)}; invoke(t89347, NM(664), SITE(57635), t89348, uint32_t(5)); }); });
}
// function 177105
Value w6088(const Call& c) { (void)c;     Value p2_47404 = c[0]; 
(void)({ const Value t89493 = p2_47404; ({ const Value t89494[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(423), Value(0.8), Value(0.008)}; invoke(t89493, NM(61), SITE(57755), t89494, uint32_t(7)); }); });
(void)({ const Value t89495 = p2_47404; ({ const Value t89496[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(420), Value(0.5), Value(0.005)}; invoke(t89495, NM(61), SITE(57756), t89496, uint32_t(7)); }); });
return undefined;
}
// function 179709
Value w6313(const Call& c) { (void)c;     Value p2_48164 = c[0]; 
(void)({ const Value t91607 = p2_48164; ({ const Value t91608[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4592), Value(1.0), Value(0.006)}; invoke(t91607, NM(61), SITE(58887), t91608, uint32_t(7)); }); });
(void)({ const Value t91609 = p2_48164; ({ const Value t91610[] = {Value(0.1), Value(0.14), Value(0.065), TX(4593), Value(0.0)}; invoke(t91609, NM(171), SITE(58888), t91610, uint32_t(5)); }); });
(void)({ const Value t91611 = p2_48164; ({ const Value t91612[] = {TX(4594), Value(0.1), Value(0.125), Value(0.042), TX(4218)}; invoke(t91611, NM(174), SITE(58889), t91612, uint32_t(5)); }); });
(void)({ const Value t91613 = p2_48164; ({ const Value t91614[] = {TX(4595), Value(0.1), Value(0.02), Value(0.032), TX(4484)}; invoke(t91613, NM(174), SITE(58890), t91614, uint32_t(5)); }); });
return undefined;
}
// function 180744
Value w6359(const Call& c) { (void)c;     Value p2_48309 = c[0]; 
(void)({ const Value t91996 = p2_48309; ({ const Value t91997[] = {TX(4674), TX(4665)}; invoke(t91996, NM(550), SITE(59090), t91997, uint32_t(2)); }); });
(void)({ const Value t91998 = p2_48309; ({ const Value t91999[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4666), Value(0.02)}; invoke(t91998, NM(117), SITE(59091), t91999, uint32_t(3)); }); });
return undefined;
}
// shedTruck 180752
Value w6361(const Call& c) { Globals& G = *now_; (void)c;     const Value t92000 = c[0]; needObject(t92000); Value P15_48311 = get(t92000, NM(876), SITE(59092)); 
Value X_48312 = add(get(P15_48311, NM(186), SITE(59093)), Value(0.1)); Value r4_48313 = ({ const Value t92001[] = {TX(3051), add(X_48312, Value(1.3))}; construct(G.Way2_6036, t92001, uint32_t(2)); }); Value y_48314 = ({ const Value t92002[] = {TX(3154), Value((num(X_48312) - 2.3))}; construct(G.Way2_6036, t92002, uint32_t(2)); });
(void)({ const Value t92013 = ({ const Value t92011 = ({ const Value t92009 = ({ const Value t92007 = ({ const Value t92005 = ({ const Value t92003 = r4_48313; ({ const Value t92004[] = {Value((-1.0))}; invoke(t92003, NM(169), SITE(59094), t92004, uint32_t(1)); }); }); ({ const Value t92006[] = {TX(1209), Value(3.0)}; invoke(t92005, NM(1131), SITE(59095), t92006, uint32_t(2)); }); }); ({ const Value t92008[] = {TX(4243), Value(1.3), made(SHAPE(1039), {made(SHAPE(1040), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92007, NM(1131), SITE(59096), t92008, uint32_t(3)); }); }); ({ const Value t92010[] = {TX(1375), Value(9.0)}; invoke(t92009, NM(1131), SITE(59097), t92010, uint32_t(2)); }); }); ({ const Value t92012[] = {TX(1237), Value(40.0)}; invoke(t92011, NM(1131), SITE(59098), t92012, uint32_t(2)); }); }); invoke(t92013, NM(101), SITE(59099), nullptr, uint32_t(0)); });
(void)({ const Value t92024 = ({ const Value t92022 = ({ const Value t92020 = ({ const Value t92018 = ({ const Value t92016 = ({ const Value t92014 = y_48314; ({ const Value t92015[] = {Value((num(X_48312) - 1.42)), Value(0.9)}; invoke(t92014, NM(1127), SITE(59100), t92015, uint32_t(2)); }); }); ({ const Value t92017[] = {Value(1.0)}; invoke(t92016, NM(169), SITE(59101), t92017, uint32_t(1)); }); }); ({ const Value t92019[] = {TX(500), Value(4.0)}; invoke(t92018, NM(1131), SITE(59102), t92019, uint32_t(2)); }); }); ({ const Value t92021[] = {TX(286), Value(1.2), made(SHAPE(1039), {made(SHAPE(714), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t92020, NM(1131), SITE(59103), t92021, uint32_t(3)); }); }); ({ const Value t92023[] = {TX(4669), Value(40.0)}; invoke(t92022, NM(1131), SITE(59104), t92023, uint32_t(2)); }); }); invoke(t92024, NM(101), SITE(59105), nullptr, uint32_t(0)); });
return made(SHAPE(1041), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w6362, "view", 1, {X_48312}, 2)), listed({listed({Value(0.3), TX(3051), TX(4675)}), listed({Value(7.7), TX(3051), TX(4676)}), listed({Value(12.2), TX(3051), TX(4677)})}), listed({listed({Value(3.02), TX(1077), Value(5.0)}), listed({Value(11.73), TX(1470), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(906), Value(0.0), Value(0.1)})}), Value(function(w6363, "at", 1, {r4_48313, y_48314, X_48312}, 0))});
}
// at 181188
Value w6494(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48686 = c.fn->held_()[0]; const Value X_48688 = c.fn->held_()[1];  Value t_48696 = c[0]; 
bool second4_48697 = less(t_48696, Value(6.8), 1); double s2_48698 = (num(t_48696) - 6.8); Value L5_48699 = Value(array()); Value wheels2_48700 = Value(array());
for (Walk t92719(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t92719.next();) { const Value t92720 = listOf(t92719.now()); Value n3_48704 = element(t92720, 0.0); Value a2_48705 = element(t92720, 1.0);
{
const Value t92721 = listOf(f6492(n3_48704, a2_48705, t_48696, X_48688, P15_48686)); Value x_48706 = element(t92721, 0.0); Value u_48707 = element(t92721, 1.0);
if ((less(u_48707, Value(0.0), 2) || less(u_48707, Value(1.0), 3))) {
continue;
}
Value who3_48708 = ({ Value t92722 = listed({TX(3636), TX(4734), TX(4729), TX(4644)}); element(t92722, Jmod(num(n3_48704), 4.0)); });
(void)({ const Value t92723 = L5_48699; ({ const Value t92724[] = {made(SHAPE(1086), {who3_48708, add(TX(76), n3_48704), add(x_48706, Value(0.55)), Value((-1.0)), TX(4735), Value((num(add(x_48706, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(1046), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_48696})}; invoke(t92723, NM(2), SITE(59584), t92724, uint32_t(1)); }); });
(void)({ const Value t92725 = wheels2_48700; ({ const Value t92726[] = {listed({x_48706, n3_48704})}; invoke(t92725, NM(2), SITE(59585), t92726, uint32_t(1)); }); });
}
}
Value lx2_48701 = (second4_48697 ? ({ Value t92730 = ({ const Value t92727[] = {add(get(P15_48686, NM(595), SITE(59586)), Value(2.6)), add(X_48688, Value(3.6)), ({ const Value t92728[] = {Value(s2_48698), Value(0.0), Value(2.2)}; call(G.S37_6195, undefined, t92728, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92727, uint32_t(3)); }); add(t92730, Value((num(({ const Value t92729[] = {Value(s2_48698), Value(4.2), Value(6.4)}; call(G.S37_6195, undefined, t92729, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_48702 = (second4_48697 ? ({ const Value t92731[] = {Value(s2_48698), Value(2.2), Value(4.0)}; call(G.S37_6195, undefined, t92731, uint32_t(3)); }) : Value(0.0)); Value sit2_48703 = made(SHAPE(1087), {TX(4729), TX(4728), Value((num(get(P15_48686, NM(186), SITE(59587))) - 2.62)), Value(1.0), ((Jmod(num(t_48696), 7.0) < 4.0) ? TX(1320) : TX(1463)), Value(Jmod(num(t_48696), 7.0)), TX(1074), TX(4470), Value(0.1), TX(4736)});
if ((Jmod(num(t_48696), 7.0) < 4.0)) {
{
(void)({ const Value t92732 = made(SHAPE(1088), {listed({Value(0.1), Value(0.14)})}); set(sit2_48703, NM(876), t92732, SITE(59588)); t92732; });
(void)({ const Value t92733 = TX(498); set(sit2_48703, NM(84), t92733, SITE(59589)); t92733; });
}
}
return made(SHAPE(1089), {Value(1.0), ({ Arr* t92734 = array(3); t92734->push(sit2_48703); spread(t92734, L5_48699); spread(t92734, (second4_48697 ? listed({made(SHAPE(1081), {TX(3051), add(lx2_48701, Value(1.25)), Value((-1.0)), TX(2385), t_48696, Value(0.72), Value(1.0), TX(4730)})}) : listed({made(SHAPE(1077), {TX(3051), add(X_48688, Value(2.55)), Value((-1.0)), TX(497), t_48696})}))); Value{t92734}; }), listed({Value(function(w6495, "", 1, {X_48688, Value(second4_48697), Value(s2_48698), t_48696}, 2))}), made(SHAPE(8), {up6_48702}), listed({Value(function(w6497, "", 1, {P15_48686}, 2))}), listed({Value(function(w6498, "", 1, {Value(second4_48697), lx2_48701, t_48696, up6_48702, Value(s2_48698), P15_48686, wheels2_48700}, 2))})});
}
// function 181572
Value w6562(const Call& c) { (void)c;   const double R6_48991 = num(c.fn->held_()[0]);  Value p2_49003 = c[0]; 
return ({ const Value t93332 = p2_49003; ({ const Value t93333[] = {Value(0.0), Value(R6_48991), Value(0.4)}; invoke(t93332, NM(239), SITE(59963), t93333, uint32_t(3)); }); });
}
// function 184180
Value w6677(const Call& c) { (void)c;     Value q2_49459 = c[0]; 
return element(q2_49459, 1.0);
}
// function 184853
Value w6761(const Call& c) { (void)c;   const Value f3_49786 = c.fn->held_()[0];  Value c3_49788 = c[0]; 
return Value(({ Value t94682 = get(c3_49788, NM(495), SITE(60919)); equal(t94682, get(get(f3_49786, NM(550), SITE(60920)), NM(495), SITE(60921))); }));
}
// function 188942
Value w6775(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_49882 = c.fn->held_()[0];  Value p3_49901 = c[0]; 
return ({ const Value t94995[] = {p3_49901, Value(0.0), Value(0.0), Value(0.043), get(f3_49882, NM(895), SITE(61173)), Value(less(get(f3_49882, NM(1236), SITE(61174)), Value(0.3), 1))}; call(G.patch5_6570, undefined, t94995, uint32_t(6)); });
}
// kw 191604
Value f6795(Value c2_49968) { 
return ({ const Value t95146 = ({ const Value t95145 = get(c2_49968, NM(2002), SITE(61244)); truthy(t95145) ? t95145 : ({ Value t95143; t95143 = ({ const Value t95144 = get(c2_49968, NM(1266), SITE(61245)); if (t95144.none()) goto L95142; get(t95144, NM(2002), SITE(61246)); }); L95142: t95143; }); }); truthy(t95146) ? t95146 : Value(0.0); });
}
// rebuild 193551
Value f6823() { Globals& G = *now_; 
if (truthy(get(G.tour_7080, NM(2529), SITE(61496)))) {
return undefined;
}
(void)eraseAt(get(G.S43_6763, NM(504), SITE(61497)), get(G.S43_6763, NM(495), SITE(61498)));
(void)({ const Value t95370 = G.store4_5146; ({ const Value t95371[] = {TX(5052), get(G.S43_6763, NM(504), SITE(61499))}; invoke(t95370, NM(76), SITE(61500), t95371, uint32_t(2)); }); });
(void)({ Value t95374 = G.S43_6763; ({ const Value t95373 = ({ const Value t95372 = global(NM(218), SITE(61501)); invoke(t95372, NM(219), SITE(61502), nullptr, uint32_t(0)); }); set(t95374, NM(2535), t95373, SITE(61503)); t95373; }); });
(void)({ const Value t95375 = G.host4_6744; ({ const Value t95376[] = {TX(3518)}; invoke(t95375, NM(2528), SITE(61504), t95376, uint32_t(1)); }); });
return undefined;
}
// dec 74
Value w6951(const Call& c) { (void)c; Value self = c.self;    Value kind3_50417 = c[0]; Value t97662 = c[1]; if (t97662.undef()) t97662 = Value(0.0); Value d_50418 = t97662; 
return Value(Jmax(0.0, num(add(d_50418, ({ const Value t97663 = element(element(get(self, NM(806), SITE(64042)), kind3_50417), 3.0); truthy(t97663) ? t97663 : Value(0.0); })))));
}
// sort2 971
Value w7075(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_50833 = c[0]; 
return ({ const Value t98739 = l_50833; ({ const Value t98740[] = {Value(function(w7076, "", 2, {self}, 2))}; invoke(t98739, NM(78), SITE(65009), t98740, uint32_t(1)); }); });
}
// constructor 1248
Value w7114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51061 = c[0]; 
(void)({ const Value t99203 = ({ const Value t99202[] = {el2_51061}; construct(G.Surface_53, t99202, uint32_t(1)); }); set(self, NM(103), t99203, SITE(65484)); t99203; });
(void)({ const Value t99204 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t99204, SITE(65485)); t99204; });
(void)({ const double t99205 = 1100.0; set(self, NM(126), Value(t99205), SITE(65486)); t99205; });
(void)({ const Value t99206 = listed({TX(5464), TX(5465), TX(5466), TX(5217), TX(5227)}); set(self, NM(112), t99206, SITE(65487)); t99206; });
(void)({ const Value t99207 = Value(object()); set(self, NM(2703), t99207, SITE(65488)); t99207; });
(void)({ const Value t99208 = self; invoke(t99208, NM(530), SITE(65489), nullptr, uint32_t(0)); });
return self;
}
// speedo 1563
Value f7164(Value p_51321, double x_51322, double y_51323, double r4_51324, Value max13_51325, Value o_51326, Value figured_51246, Value LEAN0_51236, Value U2_51227) { if (missing(o_51326)) o_51326 = Value(object()); 
Value top3_51327 = f7156(max13_51325, U2_51227); Value a0_51328 = ({ const Value t99620 = get(o_51326, NM(2730), SITE(65833)); !t99620.none() ? t99620 : Value((-130.0)); }); Value a1_51329 = ({ const Value t99621 = get(o_51326, NM(2731), SITE(65834)); !t99621.none() ? t99621 : Value(130.0); }); double q2_51330 = 0.6; double h4_51331 = Jmax((r4_51324 * 0.15), (7.0 / num(get(p_51321, NM(152), SITE(65835))))); double room9_51332 = (((((num(a1_51329) - num(a0_51328)) / 180.0) * M_PI) * r4_51324) * q2_51330); Value every2_51333 = ({ const Value t99624 = ({ const Value t99622 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t99623[] = {Value(function(w7165, "", 1, {Value(room9_51332), top3_51327, Value(h4_51331)}, 2))}; invoke(t99622, NM(208), SITE(65836), t99623, uint32_t(1)); }); }); truthy(t99624) ? t99624 : Value(100.0); });
(void)({ const Value t99625[] = {p_51321, Value(x_51322), Value(y_51323), Value((r4_51324 * 0.92)), max13_51325, made(SHAPE(1294), {a0_51328, a1_51329, every2_51333, Value(h4_51331), ({ const Value t99626 = get(o_51326, NM(190), SITE(65837)); truthy(t99626) ? t99626 : TX(5521); }), LEAN0_51236, Value((q2_51330 / 0.92)), get(o_51326, NM(1757), SITE(65838)), get(o_51326, NM(481), SITE(65839)), listed({Value(0.14), Value(0.08)}), listed({Value((r4_51324 * 0.042)), Value((r4_51324 * 0.024))}), Value(0.38)})}; call(figured_51246, undefined, t99625, uint32_t(6)); });
return undefined;
}
// back 2348
Value w7222(const Call& c) { (void)c; Value self = c.self;  const Value figured_51246 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2]; const Value TOP17_51238 = c.fn->held_()[3]; const Value bodyOf3_51228 = c.fn->held_()[4];  Value p_51693 = c[0]; Value S44_51694 = c[1]; Value D11_51695 = c[2]; 
Value W9_51696 = TX(5822); Value st6_51697 = made(SHAPE(1321), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t100760 = p_51693; ({ const Value t100761[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t100762 = p_51693; ({ const Value t100763[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5823), TX(5824), TX(676)}; invoke(t100762, NM(335), SITE(66499), t100763, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t100760, NM(581), SITE(66500), t100761, uint32_t(5)); }); });
(void)({ const Value t100764 = p_51693; ({ const Value t100765[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5825), TX(5517), Value(1.2)}; invoke(t100764, NM(581), SITE(66501), t100765, uint32_t(5)); }); });
for (Walk t100766(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t100766.next();) { const Value t100767 = listOf(t100766.now()); Value X_51698 = element(t100767, 0.0); Value y_51699 = element(t100767, 1.0); Value r4_51700 = element(t100767, 2.0);
{
(void)({ const Value t100768 = p_51693; ({ const Value t100769[] = {X_51698, y_51699, add(r4_51700, Value(2.0)), TX(5517)}; invoke(t100768, NM(349), SITE(66502), t100769, uint32_t(4)); }); });
(void)({ const Value t100770 = p_51693; ({ const Value t100771[] = {X_51698, y_51699, r4_51700, TX(5826), TX(5827)}; invoke(t100770, NM(914), SITE(66503), t100771, uint32_t(5)); }); });
(void)({ const Value t100772 = p_51693; ({ const Value t100773[] = {X_51698, y_51699, Value((num(r4_51700) - 0.6)), Value(0.8), TX(5828)}; invoke(t100772, NM(48), SITE(66504), t100773, uint32_t(5)); }); });
}
}
(void)({ const Value t100774 = p_51693; ({ const Value t100775[] = {S44_51694, Value(58.0), made(SHAPE(1295), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51696, W9_51696, W9_51696}), TX(5558)})}; invoke(t100774, NM(2733), SITE(66505), t100775, uint32_t(3)); }); });
(void)({ const Value t100776 = p_51693; ({ const Value t100777[] = {S44_51694, get(S44_51694, NM(24), SITE(66506)), get(S44_51694, NM(130), SITE(66507)), Value(57.0), Value(3.2), TX(5829)}; invoke(t100776, NM(1112), SITE(66508), t100777, uint32_t(6)); }); });
(void)({ const Value t100778 = p_51693; ({ const Value t100779[] = {S44_51694, Value(41.0), Value(13.0), W9_51696, made(SHAPE(1296), {st6_51697, TX(5830)})}; invoke(t100778, NM(2734), SITE(66509), t100779, uint32_t(5)); }); });
(void)({ const Value t100780 = p_51693; ({ const Value t100781[] = {add(add(TX(5534), get(S44_51694, NM(2735), SITE(66510))), TX(2828)), Value((-98.0)), Value(42.0), Value(6.6), W9_51696, made(SHAPE(1299), {Value(46.0)})}; invoke(t100780, NM(440), SITE(66511), t100781, uint32_t(6)); }); });
(void)({ const Value t100782[] = {p_51693, Value(28.0), Value(2.0), Value(58.0), f7153(D11_51695, TOP17_51238, bodyOf3_51228), made(SHAPE(1322), {Value((-126.0)), Value(126.0), Value(8.4), st6_51697, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_51246, undefined, t100782, uint32_t(6)); });
(void)({ const Value t100783 = p_51693; ({ const Value t100784[] = {get(U2_51227, NM(126), SITE(66512)), Value(28.0), Value((-17.0)), Value(6.6), W9_51696}; invoke(t100783, NM(440), SITE(66513), t100784, uint32_t(5)); }); });
for (Walk t100785(get(self, NM(1253), SITE(66514))); t100785.next();) { const Value t100786 = listOf(t100785.now()); Value X_51701 = element(t100786, 0.0); Value y_51702 = element(t100786, 1.0); Value n3_51703 = element(t100786, 2.0); Value l_51704 = element(t100786, 3.0); Value r4_51705 = element(t100786, 4.0);
{
(void)({ const Value t100787 = p_51693; ({ const Value t100788[] = {X_51701, y_51702, Value(32.0), TX(5517)}; invoke(t100787, NM(349), SITE(66515), t100788, uint32_t(4)); }); });
(void)({ const Value t100789 = p_51693; ({ const Value t100790[] = {X_51701, y_51702, Value(30.4), TX(5826), TX(5827)}; invoke(t100789, NM(914), SITE(66516), t100790, uint32_t(5)); }); });
{ double k_51706 = 0.0;
for (; (k_51706 <= 4.0); (k_51706 = (k_51706 + 1.0))) {
{
Value w_51707 = ({ const Value t100792[] = {Value(((-60.0) + (k_51706 * 30.0)))}; call(clk2_51216, undefined, t100792, uint32_t(1)); }); double c2_51708 = std::cos(num(w_51707)); double s2_51709 = std::sin(num(w_51707)); bool hot3_51710 = (equal(n3_51703, TX(5492)) ? (k_51706 == 4.0) : (k_51706 == 0.0));
(void)({ const Value t100793 = p_51693; ({ const Value t100794[] = {(hot3_51710 ? TX(5558) : W9_51696), Value((truthy(Jmod(k_51706, 2.0)) ? 1.1 : 2.2)), add(X_51701, Value((c2_51708 * 27.0))), add(add(y_51702, Value(4.0)), Value((s2_51709 * 27.0))), add(X_51701, Value((c2_51708 * 20.0))), add(add(y_51702, Value(4.0)), Value((s2_51709 * 20.0)))}; invoke(t100793, NM(49), SITE(66517), t100794, uint32_t(6)); }); });
}
} }
(void)({ const Value t100795 = p_51693; ({ const Value t100796[] = {l_51704, Value((num(X_51701) - 20.0)), add(y_51702, Value(12.0)), Value(7.0), W9_51696, st6_51697}; invoke(t100795, NM(2732), SITE(66518), t100796, uint32_t(6)); }); });
(void)({ const Value t100797 = p_51693; ({ const Value t100798[] = {r4_51705, add(X_51701, Value(20.0)), add(y_51702, Value(12.0)), Value(7.0), W9_51696, st6_51697}; invoke(t100797, NM(2732), SITE(66519), t100798, uint32_t(6)); }); });
(void)({ const Value t100799 = p_51693; ({ const Value t100800[] = {n3_51703, X_51701, add(y_51702, Value(19.0)), Value(6.0), W9_51696, made(SHAPE(1299), {Value(28.0)})}; invoke(t100799, NM(440), SITE(66520), t100800, uint32_t(6)); }); });
}
}
return undefined;
}
// live 2744
Value w7255(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51220 = c.fn->held_()[0]; const Value volt2_51224 = c.fn->held_()[1]; const Value water5_51221 = c.fn->held_()[2]; const Value fuel2_51222 = c.fn->held_()[3]; const Value clk2_51216 = c.fn->held_()[4]; const Value clamp64_51218 = c.fn->held_()[5]; const Value SANS3_51230 = c.fn->held_()[6]; const Value TOP17_51238 = c.fn->held_()[7]; const Value bodyOf3_51228 = c.fn->held_()[8]; const Value U2_51227 = c.fn->held_()[9];  Value p_51942 = c[0]; Value S44_51943 = c[1]; Value D11_51944 = c[2]; Value v_51945 = c[3]; 
Value t_51946 = get(v_51945, NM(174), SITE(66859)); Value N8_51947 = TX(5933); Value hub2_51948 = TX(5934);
(void)({ const Value t101373 = listed({({ const Value t101369[] = {t_51946}; call(oilT2_51220, undefined, t101369, uint32_t(1)); }), ({ const Value t101370[] = {t_51946}; call(volt2_51224, undefined, t101370, uint32_t(1)); }), ({ const Value t101371[] = {t_51946}; call(water5_51221, undefined, t101371, uint32_t(1)); }), ({ const Value t101372[] = {t_51946, D11_51944}; call(fuel2_51222, undefined, t101372, uint32_t(2)); })}); ({ const Value t101374[] = {Value(function(w7256, "", 2, {p_51942, clk2_51216, clamp64_51218, N8_51947, hub2_51948, self}, 2))}; invoke(t101373, NM(21), SITE(66860), t101374, uint32_t(1)); }); });
(void)({ const Value t101375 = p_51942; ({ const Value t101376[] = {get(v_51945, NM(38), SITE(66861)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t101377 = v_51945; ({ const Value t101378[] = {TX(5933), TX(5935)}; invoke(t101377, NM(190), SITE(66862), t101378, uint32_t(2)); }); }), ({ Obj* t101379 = object(2); copyInto(t101379, SANS3_51230); t101379->put(NM(1960), Value(14.0)); Value{t101379}; })}; invoke(t101375, NM(2732), SITE(66863), t101376, uint32_t(6)); }); });
(void)({ const Value t101380 = p_51942; ({ const Value t101381[] = {get(v_51945, NM(1110), SITE(66864)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t101382 = v_51945; ({ const Value t101383[] = {TX(5933), TX(5935)}; invoke(t101382, NM(190), SITE(66865), t101383, uint32_t(2)); }); }), ({ Obj* t101384 = object(2); copyInto(t101384, SANS3_51230); t101384->put(NM(1960), Value(32.0)); Value{t101384}; })}; invoke(t101380, NM(2732), SITE(66866), t101381, uint32_t(6)); }); });
for (Walk t101385(listed({listed({Value(66.0), ({ const Value t101387[] = {Value(((-128.0) + (254.0 * num(f7157(v_51945, f7153(D11_51944, TOP17_51238, bodyOf3_51228), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t101387, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t101388 = p_51942; ({ const Value t101389[] = {S44_51943, get(v_51945, NM(0), SITE(66867))}; invoke(t101388, NM(1502), SITE(66868), t101389, uint32_t(2)); }); })})})); t101385.next();) { const Value t101386 = listOf(t101385.now()); Value X_51954 = element(t101386, 0.0); Value w_51955 = element(t101386, 1.0);
{
(void)({ const Value t101390 = p_51942; ({ const Value t101391[] = {X_51954, Value(6.0), w_51955, TX(5566), Value(48.0), Value(3.0), N8_51947, Value(0.0)}; invoke(t101390, NM(1512), SITE(66869), t101391, uint32_t(8)); }); });
(void)({ const Value t101392 = p_51942; ({ const Value t101393[] = {X_51954, Value(6.0), Value(7.4), hub2_51948}; invoke(t101392, NM(349), SITE(66870), t101393, uint32_t(4)); }); });
(void)({ const Value t101394 = p_51942; ({ const Value t101395[] = {X_51954, Value(6.0), Value(7.4), Value(1.0), TX(5936)}; invoke(t101394, NM(48), SITE(66871), t101395, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3436
Value w7318(const Call& c) { (void)c;   const Value clk2_51216 = c.fn->held_()[0]; const Value p_52385 = c.fn->held_()[1]; const Value W9_52388 = c.fn->held_()[2];  const Value t102458 = listOf(c[0]); Value x_52391 = element(t102458, 0.0); Value y_52392 = element(t102458, 1.0); Value i_52393 = c[1]; 
{ double k_52394 = 0.0;
for (; (k_52394 <= 4.0); (k_52394 = (k_52394 + 1.0))) {
{
Value a2_52395 = ({ const Value t102460[] = {Value(((-58.0) + (k_52394 * 29.0)))}; call(clk2_51216, undefined, t102460, uint32_t(1)); }); double c2_52396 = std::cos(num(a2_52395)); double s2_52397 = std::sin(num(a2_52395));
(void)({ const Value t102461 = p_52385; ({ const Value t102462[] = {((equal(i_52393, Value(1.0)) ? (k_52394 == 0.0) : (less(i_52393, Value(1.0), 1) && (k_52394 == 4.0))) ? TX(5868) : W9_52388), Value((truthy(Jmod(k_52394, 2.0)) ? 1.1 : 2.0)), add(x_52391, Value((c2_52396 * 24.0))), add(add(y_52392, Value(9.0)), Value((s2_52397 * 24.0))), add(x_52391, Value((c2_52396 * 18.0))), add(add(y_52392, Value(9.0)), Value((s2_52397 * 18.0)))}; invoke(t102461, NM(49), SITE(67482), t102462, uint32_t(6)); }); });
}
} }
(void)({ const Value t102463 = p_52385; ({ const Value t102464[] = {element(listed({TX(4146), TX(5491), TX(5487), TX(5495)}), i_52393), x_52391, add(y_52392, Value(23.0)), Value(7.0), TX(5533), made(SHAPE(1309), {Value(5.4), Value(44.0)})}; invoke(t102463, NM(440), SITE(67483), t102464, uint32_t(6)); }); });
return undefined;
}
// constructor 4407
Value w7359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52633 = c[0]; Value k_52634 = c[1]; 
(void)({ const Value t102973 = x_52633; set(self, NM(7), t102973, SITE(67786)); t102973; });
(void)({ const Value t102974 = k_52634; set(self, NM(152), t102974, SITE(67787)); t102974; });
return self;
}
// disc 4616
Value w7377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52796 = c[0]; Value py2_52797 = c[1]; Value r4_52798 = c[2]; Value c2_52799 = c[3]; 
if (truthy(({ const Value t103246 = self; ({ const Value t103247[] = {px3_52796, py2_52797}; invoke(t103246, NM(1135), SITE(67970), t103247, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52800 = get(self, NM(7), SITE(67971));
(void)({ const Value t103248 = c2_52799; set(x_52800, NM(27), t103248, SITE(67972)); t103248; });
(void)({ const Value t103249 = x_52800; invoke(t103249, NM(119), SITE(67973), nullptr, uint32_t(0)); });
(void)({ const Value t103250 = x_52800; ({ const Value t103251[] = {px3_52796, py2_52797, r4_52798, Value(0.0), Value(G.TAU2_135)}; invoke(t103250, NM(275), SITE(67974), t103251, uint32_t(5)); }); });
(void)({ const Value t103252 = x_52800; invoke(t103252, NM(204), SITE(67975), nullptr, uint32_t(0)); });
return undefined;
}
// fuel 5011
Value w7439(const Call& c) { Globals& G = *now_; (void)c;     Value t_53109 = c[0]; Value D11_53110 = c[1]; 
return ({ const Value t103793[] = {Value(({ Value t103799 = ({ const Value t103794 = get(t_53109, NM(2585), SITE(68348)); truthy(t103794) ? t103794 : Value(0.0); }); (num(t103799) / num(({ const Value t103798 = ({ Value t103796; t103796 = ({ const Value t103797 = get(get(D11_53110, NM(1137), SITE(68349)), NM(775), SITE(68350)); if (t103797.none()) goto L103795; get(t103797, NM(130), SITE(68351)); }); L103795: t103796; }); truthy(t103798) ? t103798 : Value(60.0); }))); }))}; call(G.clamp2_136, undefined, t103793, uint32_t(1)); });
}
// live 6897
Value w7613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53937 = c[0]; Value S44_53938 = c[1]; Value D11_53939 = c[2]; Value v_53940 = c[3]; 
(void)({ const Value t106604 = self; ({ const Value t106605[] = {p_53937, S44_53938, Value(function(w7614, "", 1, {v_53940, S44_53938}, 2))}; invoke(t106604, NM(275), SITE(70165), t106605, uint32_t(3)); }); });
(void)({ const Value t106606 = p_53937; ({ const Value t106607[] = {get(v_53940, NM(1110), SITE(70166)), Value((-2.0)), Value(18.0), Value(46.0), TX(6687), TX(6686), made(SHAPE(1300), {Value(3.0), Value(96.0)})}; invoke(t106606, NM(2739), SITE(70167), t106607, uint32_t(7)); }); });
(void)({ const Value t106608 = p_53937; ({ const Value t106609[] = {get(v_53940, NM(2740), SITE(70168)), Value(80.0), Value(36.0), Value(9.4), TX(6683), made(SHAPE(1299), {Value(40.0)})}; invoke(t106608, NM(39), SITE(70169), t106609, uint32_t(6)); }); });
(void)({ const Value t106610 = p_53937; ({ const Value t106611[] = {get(v_53940, NM(38), SITE(70170)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t106612 = v_53940; ({ const Value t106613[] = {TX(6687), TX(6688)}; invoke(t106612, NM(190), SITE(70171), t106613, uint32_t(2)); }); }), TX(6686)}; invoke(t106610, NM(2739), SITE(70172), t106611, uint32_t(6)); }); });
Value t_53941 = get(v_53940, NM(174), SITE(70173));
for (Walk t106614(listed({listed({Value((-110.0)), ({ const Value t106616[] = {t_53941}; call(G.oilT_155, undefined, t106616, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t106617[] = {t_53941, D11_53939}; call(G.fuel_157, undefined, t106617, uint32_t(2)); })})})); t106614.next();) { const Value t106615 = listOf(t106614.now()); Value x_53943 = element(t106615, 0.0); Value f3_53944 = element(t106615, 1.0);
(void)({ const Value t106618[] = {Value(12.0), Value(function(w7615, "", 2, {p_53937, x_53943, v_53940, f3_53944}, 2))}; call(G.rowOf_175, undefined, t106618, uint32_t(2)); });
}
return undefined;
}
// function 7580
Value w7689(const Call& c) { (void)c;     Value c2_54357 = c[0]; 
return Value(equal(get(c2_54357, NM(152), SITE(71127)), TX(5465)));
}
// function 7789
Value w7707(const Call& c) { Globals& G = *now_; (void)c;   const Value v_54436 = c.fn->held_()[0]; const Value p_54435 = c.fn->held_()[1];  const Value t107658 = listOf(c[0]); Value n3_54438 = element(t107658, 0.0); Value f3_54439 = element(t107658, 1.0); Value i_54440 = c[1]; 
bool hot3_54441 = ((equal(i_54440, Value(2.0)) && less(get(v_54436, NM(1592), SITE(71257)), Value(112.0), 1)) || (equal(i_54440, Value(1.0)) && less(get(v_54436, NM(2533), SITE(71258)), Value(135.0), 1)));
(void)({ const Value t107659 = p_54435; ({ const Value t107660[] = {n3_54438, Value((-7.4)), Value(((-2.6) + (num(i_54440) * 2.6))), Value(1.1), TX(6749), TX(13)}; invoke(t107659, NM(2777), SITE(71259), t107660, uint32_t(6)); }); });
(void)({ const Value t107661[] = {p_54435, Value((-0.8)), Value(((-3.0) + (num(i_54440) * 2.6))), Value(8.2), Value(0.9), f3_54439, (hot3_54441 ? TX(6717) : element(listed({TX(6750), TX(6751), TX(6752)}), i_54440))}; call(G.bar_214, undefined, t107661, uint32_t(7)); });
return undefined;
}
// function 8829
Value w7839(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t109111 = false; set(self, NM(1132), Value(t109111), SITE(72679)); t109111; });
return undefined;
}
// loadOf 10643
Value w7983(const Call& c) { Globals& G = *now_; (void)c;     Value id_55787 = c[0]; 
Value k_55788 = ({ const Value t110664[] = {id_55787, Value(6.0), Value(91.0)}; call(G.hash_268, undefined, t110664, uint32_t(3)); });
return (less(k_55788, Value(0.16), 0) ? TX(93) : (less(k_55788, Value(0.28), 0) ? TX(71) : (less(k_55788, Value(0.35), 0) ? TX(77) : (less(k_55788, Value(0.43), 0) ? TX(81) : (less(k_55788, Value(0.436), 0) ? TX(87) : (less(k_55788, Value(0.49), 0) ? null : (less(k_55788, Value(0.58), 0) ? TX(84) : null)))))));
}
// function 10767
Value w8012(const Call& c) { (void)c;     Value v_55888 = c[0]; 
return Value((num(v_55888) * 0.92));
}
// bx2 11015
Value w8023(const Call& c) { (void)c;     Value x02_55942 = c[0]; Value y02_55943 = c[1]; Value x12_55944 = c[2]; Value y12_55945 = c[3]; 
return glue({TX(89), x02_55942, TX(1), y02_55943, TX(69), x12_55944, TX(1), y02_55943, TX(69), x12_55944, TX(1), y12_55945, TX(69), x02_55942, TX(1), y12_55945, TX(91)});
}
// built 11189
Value w8051(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56061 = c[0]; 

(void)({ const Value t111077 = K2_56061; ({ const Value t111078[] = {listed({Value(44.0), Value(53.0), Value(10.0)}), listed({Value(236.0), Value(0.0), Value(9.0)})}; invoke(t111077, NM(1853), SITE(73909), t111078, uint32_t(2)); }); });
(void)({ const Value t111079[] = {K2_56061, Value(100.0), Value(21.0), Value(0.0), Value(9.0), TX(6928)}; call(G.roll_435, undefined, t111079, uint32_t(6)); });
(void)({ const Value t111080[] = {Value(function(w8054, "", 1, {K2_56061}, 2))}; call(G.both_434, undefined, t111080, uint32_t(1)); });
(void)({ const Value t111081[] = {Value(function(w8055, "", 1, {K2_56061}, 2))}; call(G.both_434, undefined, t111081, uint32_t(1)); });
(void)({ const Value t111082 = K2_56061; ({ const Value t111083[] = {listed({listed({Value(78.0), Value(44.0), Value(0.0), Value(4.0), Value(8.0)}), listed({Value(100.0), Value(46.0), Value(0.0), Value(4.0), Value(8.0)}), listed({Value(118.0), Value(38.0), Value(0.0), Value(3.0), Value(8.0)})}), G.GREEN_424, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111082, NM(570), SITE(73910), t111083, uint32_t(5)); }); });
(void)({ const Value t111084 = K2_56061; ({ const Value t111085[] = {listed({listed({Value(104.0), Value(44.0), Value(0.0), Value(14.0), Value(16.0)}), listed({Value(101.0), Value(56.0), Value(0.0), Value(20.0), Value(34.0)}), listed({Value(92.0), Value(74.0), Value(0.0), Value(24.0), Value(50.0)}), listed({Value(78.0), Value(94.0), Value(0.0), Value(18.0), Value(60.0)}), listed({Value(74.0), Value(100.0), Value(0.0), Value(14.0), Value(60.0)})}), G.GREEN_424, Value(18.0), Value(1.0), Value(0.25)}; invoke(t111084, NM(570), SITE(73911), t111085, uint32_t(5)); }); });
(void)({ const Value t111086 = K2_56061; ({ const Value t111087[] = {listed({listed({Value(112.0), Value(74.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(121.0), Value(74.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_417, Value(14.0), Value(1.0), Value(0.1)}; invoke(t111086, NM(570), SITE(73912), t111087, uint32_t(5)); }); });
(void)({ const Value t111088 = K2_56061; ({ const Value t111089[] = {listed({listed({Value(122.4), Value(65.0), Value((-9.0))}), listed({Value(122.4), Value(65.0), Value(9.0)}), listed({Value(122.4), Value(83.0), Value(9.0)}), listed({Value(122.4), Value(83.0), Value((-9.0))})}), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t111088, NM(1961), SITE(73913), t111089, uint32_t(3)); }); });
(void)({ const Value t111090[] = {Value(function(w8056, "", 1, {K2_56061}, 2))}; call(G.both_434, undefined, t111090, uint32_t(1)); });
(void)({ const Value t111091 = K2_56061; ({ const Value t111092[] = {listed({listed({Value(86.0), Value(100.0), Value((-57.0))}), listed({Value(86.0), Value(100.0), Value(57.0)}), listed({Value(68.0), Value(152.0), Value(54.0)}), listed({Value(68.0), Value(152.0), Value((-54.0))})}), TX(132), ({ const Value t111093[] = {listed({Value(0.94), Value(0.33), Value(0.0)})}; call(G.unit_430, undefined, t111093, uint32_t(1)); })}; invoke(t111091, NM(1961), SITE(73914), t111092, uint32_t(3)); }); });
(void)({ const Value t111094[] = {Value(function(w8057, "", 1, {K2_56061}, 2))}; call(G.both_434, undefined, t111094, uint32_t(1)); });
(void)({ const Value t111095[] = {K2_56061, listed({Value(87.0), Value(100.0), Value((-58.0))}), listed({Value(87.0), Value(100.0), Value(58.0)}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111095, uint32_t(5)); });
(void)({ const Value t111096[] = {K2_56061, Value((-132.0)), Value(30.0), Value((-56.0)), Value(78.0), Value(34.0), Value(56.0), G.FLOOR_422}; call(G.box2_432, undefined, t111096, uint32_t(8)); });
(void)({ const Value t111097[] = {Value(function(w8058, "", 1, {K2_56061}, 2))}; call(G.both_434, undefined, t111097, uint32_t(1)); });
(void)({ const Value t111098[] = {K2_56061, Value((-134.0)), Value(34.0), Value((-58.0)), Value((-130.0)), Value(92.0), Value(58.0), G.GREEN_424}; call(G.box2_432, undefined, t111098, uint32_t(8)); });
Value side8_56064 = f8059(171.0, 63.0);
(void)({ const Value t111099[] = {K2_56061, listed({listed({Value((-134.0)), f8059(166.0, 61.0)}), listed({Value((-120.0)), side8_56064}), listed({Value((-84.0)), side8_56064})}), G.YELLOW_425, listed({Value((-100.0)), Value(100.0)})}; call(G.skin_436, undefined, t111099, uint32_t(4)); });
(void)({ const Value t111100[] = {K2_56061, listed({listed({Value((-84.0)), ({ const Value t111101 = side8_56064; ({ const Value t111102[] = {Value(2.0), Value(12.0)}; invoke(t111101, NM(74), SITE(73915), t111102, uint32_t(2)); }); })}), listed({Value(40.0), ({ const Value t111103 = f8059(173.0, 62.0); ({ const Value t111104[] = {Value(2.0), Value(12.0)}; invoke(t111103, NM(74), SITE(73916), t111104, uint32_t(2)); }); })}), listed({Value(76.0), ({ const Value t111105 = f8059(163.0, 58.0); ({ const Value t111106[] = {Value(2.0), Value(12.0)}; invoke(t111105, NM(74), SITE(73917), t111106, uint32_t(2)); }); })})}), G.YELLOW_425, listed({Value(0.0), Value(100.0)})}; call(G.skin_436, undefined, t111100, uint32_t(4)); });
Value E2_56065 = f8059(166.0, 61.0); Value pc_56066 = listed({Value((-134.6)), Value(95.0), Value(0.0)});
{ double i_56083 = 0.0;
for (; ({ double t111108 = i_56083; (t111108 < ((num(lengthOf(E2_56065, SITE(73918))) / 2.0) - 1.0)); }); (i_56083 = (i_56083 + 1.0))) {
{
const Value t111109 = listOf(element(E2_56065, i_56083)); Value z_56084 = element(t111109, 0.0); Value y_56085 = element(t111109, 1.0); const Value t111110 = listOf(element(E2_56065, (i_56083 + 1.0))); Value z1_56086 = element(t111110, 0.0); Value y12_56087 = element(t111110, 1.0);
(void)({ const Value t111111 = K2_56061; ({ const Value t111112[] = {listed({listed({element(pc_56066, 0.0), y_56085, Value((-num(z_56084)))}), listed({element(pc_56066, 0.0), y_56085, z_56084}), listed({element(pc_56066, 0.0), y12_56087, z1_56086}), listed({element(pc_56066, 0.0), y12_56087, Value((-num(z1_56086)))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111111, NM(1961), SITE(73919), t111112, uint32_t(3)); }); });
}
} }
(void)({ const Value t111113 = K2_56061; ({ const Value t111114[] = {listed({listed({Value((-134.6)), Value(35.0), Value((-64.0))}), listed({Value((-134.6)), Value(35.0), Value(64.0)}), listed({Value((-134.6)), Value(95.0), Value(64.0)}), listed({Value((-134.6)), Value(95.0), Value((-64.0))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111113, NM(1961), SITE(73920), t111114, uint32_t(3)); }); });
(void)({ const Value t111115 = K2_56061; ({ const Value t111116[] = {listed({listed({Value((-52.0)), Value(60.0), Value((-56.0)), Value(6.0), Value(22.0)}), listed({Value((-52.0)), Value(60.0), Value(56.0), Value(6.0), Value(22.0)})}), G.DARK3_418, Value(10.0), Value(1.0), Value(0.1)}; invoke(t111115, NM(570), SITE(73921), t111116, uint32_t(5)); }); });
(void)({ const Value t111117 = K2_56061; ({ const Value t111118[] = {listed({listed({Value((-80.0)), Value(66.0), Value(0.0), Value(6.0), Value(54.0)}), listed({Value((-86.0)), Value(112.0), Value(0.0), Value(5.0), Value(54.0)})}), G.DARK3_418, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111117, NM(570), SITE(73922), t111118, uint32_t(5)); }); });
(void)({ const Value t111119[] = {K2_56061, Value(8.0), Value(34.0), Value((-16.0)), Value(40.0), Value(58.0), Value(16.0), G.DARK3_418}; call(G.box2_432, undefined, t111119, uint32_t(8)); });
(void)({ const Value t111120 = K2_56061; ({ const Value t111121[] = {listed({listed({Value(4.0), Value(64.0), Value(0.0), Value(5.0), Value(24.0)}), listed({Value(42.0), Value(64.0), Value(0.0), Value(5.0), Value(22.0)})}), G.DARK3_418, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111120, NM(570), SITE(73923), t111121, uint32_t(5)); }); });
(void)({ const Value t111122[] = {K2_56061, listed({Value(84.0), Value(74.0), Value(0.0)}), listed({Value(70.0), Value(97.0), Value(0.0)}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111122, uint32_t(5)); });
(void)({ const Value t111123[] = {K2_56061, listed({Value(66.0), Value(97.0), Value((-30.0))}), listed({Value(66.0), Value(97.0), Value(30.0)}), Value(1.7), G.DARK3_418}; call(G.rod_433, undefined, t111123, uint32_t(5)); });
(void)({ const Value t111124[] = {K2_56061, listed({Value((-138.0)), Value(33.0), Value((-56.0))}), listed({Value((-138.0)), Value(33.0), Value(56.0)}), Value(2.6), G.DARK3_418, Value(8.0)}; call(G.rod_433, undefined, t111124, uint32_t(6)); });
return undefined;
}
// hole 11544
Value w8094(const Call& c) { (void)c;     Value P15_56215 = c[0]; Value d_56216 = c[1]; Value y02_56217 = c[2]; Value y12_56218 = c[3]; 
return ({ const Value t111406 = P15_56215; ({ const Value t111407[] = {d_56216, y02_56217, y12_56218, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t111406, NM(127), SITE(73998), t111407, uint32_t(4)); }); });
}
// nose 12487
Value w8165(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56389 = c[0]; 
(void)({ const Value t112321 = P15_56389; ({ const Value t112322[] = {({ const Value t112323[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t112323, uint32_t(7)); }), TX(113), Value(0.25)}; invoke(t112321, NM(116), SITE(74267), t112322, uint32_t(3)); }); });
(void)({ Value t112324 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f115(P15_56389, t112324, made(SHAPE(1415), {Value(0.0)})); });
(void)({ const Value t112325 = P15_56389; ({ const Value t112326[] = {TX(7012), Value(2.6), TX(70), Value(1.0)}; invoke(t112325, NM(117), SITE(74268), t112326, uint32_t(4)); }); });
(void)({ const Value t112327[] = {P15_56389, Value(201.0), Value(104.0)}; call(G.wipe_462, undefined, t112327, uint32_t(3)); });
(void)({ const Value t112328 = P15_56389; ({ const Value t112329[] = {TX(7013), Value(0.7), TX(123), Value(0.7)}; invoke(t112328, NM(117), SITE(74269), t112329, uint32_t(4)); }); });
Value d_56390 = ({ const Value t112330[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan_447, undefined, t112330, uint32_t(7)); });
(void)({ const Value t112331[] = {P15_56389, d_56390, Value(96.0), Value(128.0)}; call(G.hole_470, undefined, t112331, uint32_t(4)); });
(void)({ const Value t112332[] = {P15_56389, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(129), Value(0.7), Value(1.4)}; call(G.slats_469, undefined, t112332, uint32_t(9)); });
(void)({ const Value t112333 = P15_56389; ({ const Value t112334[] = {d_56390, Value(1.6), TX(116), Value(0.8)}; invoke(t112333, NM(117), SITE(74270), t112334, uint32_t(4)); }); });
for (Walk t112335(listed({Value(82.0), Value(102.0)})); t112335.next();) { Value x_56391 = t112335.now();
{
(void)({ const Value t112336 = P15_56389; ({ const Value t112337[] = {TX(117), ({ const Value t112338[] = {Value((num(x_56391) - 8.0)), Value(98.0), add(x_56391, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t112338, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t112336, NM(133), SITE(74271), t112337, uint32_t(3)); }); });
(void)({ const Value t112339 = P15_56389; ({ const Value t112340[] = {({ const Value t112341[] = {Value((num(x_56391) - 8.0)), Value(98.0), add(x_56391, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t112341, uint32_t(5)); }), Value(1.2), TX(116), Value(1.0)}; invoke(t112339, NM(128), SITE(74272), t112340, uint32_t(4)); }); });
}
}
(void)({ const Value t112342 = P15_56389; ({ const Value t112343[] = {TX(143), ({ const Value t112344[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx3_445, undefined, t112344, uint32_t(5)); })}; invoke(t112342, NM(133), SITE(74273), t112343, uint32_t(2)); }); });
(void)({ const Value t112345 = P15_56389; ({ const Value t112346[] = {({ const Value t112347[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t112347, uint32_t(5)); }), TX(119)}; invoke(t112345, NM(129), SITE(74274), t112346, uint32_t(2)); }); });
(void)({ const Value t112348[] = {P15_56389, Value(48.0), Value(72.0), TX(120), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump_7234, undefined, t112348, uint32_t(7)); });
(void)({ const Value t112349 = P15_56389; ({ const Value t112350[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t112349, NM(136), SITE(74275), t112350, uint32_t(4)); }); });
for (Walk t112351(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t112351.next();) { Value x_56392 = t112351.now();
(void)({ const Value t112352 = P15_56389; ({ const Value t112353[] = {({ const Value t112354[] = {Value((num(x_56392) - 3.0)), Value(352.0), add(x_56392, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx3_445, undefined, t112354, uint32_t(5)); }), TX(149)}; invoke(t112352, NM(116), SITE(74276), t112353, uint32_t(2)); }); });
}
(void)({ const Value t112355 = P15_56389; ({ const Value t112356[] = {({ const Value t112357[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx3_445, undefined, t112357, uint32_t(5)); }), TX(149)}; invoke(t112355, NM(129), SITE(74277), t112356, uint32_t(2)); }); });
return undefined;
}
// nose 12798
Value w8184(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56424 = c[0]; 
(void)({ Value t112691 = ({ const Value t112690[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_444, undefined, t112690, uint32_t(4)); }); f97(P15_56424, t112691, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112692 = P15_56424; ({ const Value t112693[] = {TX(143), ({ const Value t112694[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_444, undefined, t112694, uint32_t(4)); })}; invoke(t112692, NM(133), SITE(74369), t112693, uint32_t(2)); }); });
Value d_56425 = ({ const Value t112695[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112695, uint32_t(7)); });
(void)({ const Value t112696[] = {P15_56424, d_56425, Value(74.0), Value(94.0)}; call(G.hole_470, undefined, t112696, uint32_t(4)); });
(void)({ const Value t112697[] = {P15_56424, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(116), Value(0.85), Value(2.0)}; call(G.slats_469, undefined, t112697, uint32_t(9)); });
(void)({ const Value t112698[] = {P15_56424, ({ const Value t112699[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t112699, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole_470, undefined, t112698, uint32_t(4)); });
(void)({ const Value t112700 = P15_56424; ({ const Value t112701[] = {({ const Value t112702[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t112702, uint32_t(4)); }), TX(70)}; invoke(t112700, NM(129), SITE(74370), t112701, uint32_t(2)); }); });
(void)f107(P15_56424, 72.0, 52.0, 4.0);
return undefined;
}
// back 13215
Value w8220(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56500 = c[0]; 
(void)({ const Value t113231[] = {P15_56500, ({ const Value t113232[] = {G.TROL_514}; call(G.shell_450, undefined, t113232, uint32_t(1)); }), Value(function(w8221, "", 0, {P15_56500}, 2))}; call(G.inside3_452, undefined, t113231, uint32_t(3)); });
for (Walk t113233(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t113233.next();) { Value x_56501 = t113233.now();
(void)({ const Value t113234[] = {P15_56500, ({ const Value t113235[] = {Value((num(x_56501) - 32.0)), Value(146.0), add(x_56501, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx3_445, undefined, t113235, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one_488, undefined, t113234, uint32_t(5)); });
}
for (Walk t113236(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t113236.next();) { Value x_56502 = t113236.now();
(void)({ const Value t113237 = P15_56500; ({ const Value t113238[] = {({ const Value t113239[] = {Value((num(x_56502) - 34.6)), Value(143.4), add(x_56502, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx3_445, undefined, t113239, uint32_t(5)); }), Value(1.6), TX(165), Value(0.8)}; invoke(t113237, NM(117), SITE(74527), t113238, uint32_t(4)); }); });
}
for (Walk t113240(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t113240.next();) { Value x_56503 = t113240.now();
(void)({ const Value t113241 = P15_56500; ({ const Value t113242[] = {({ const Value t113243[] = {Value((num(x_56503) - 16.0)), Value(52.0), add(x_56503, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t113243, uint32_t(5)); }), Value(0.9), TX(165), Value(0.6)}; invoke(t113241, NM(117), SITE(74528), t113242, uint32_t(4)); }); });
}
(void)f96(P15_56500, TX(60), Value(100.0), 122.0, 6.4, TX(116), undefined);
(void)f96(P15_56500, TX(143), Value(84.0), 122.0, 5.0, TX(116), undefined);
(void)({ const Value t113244 = P15_56500; ({ const Value t113245[] = {TX(144), ({ const Value t113246[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov3_446, undefined, t113246, uint32_t(3)); })}; invoke(t113244, NM(133), SITE(74529), t113245, uint32_t(2)); }); });
(void)({ const Value t113247 = P15_56500; ({ const Value t113248[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t113247, NM(136), SITE(74530), t113248, uint32_t(4)); }); });
(void)({ const Value t113249 = P15_56500; ({ const Value t113250[] = {({ const Value t113251[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx3_445, undefined, t113251, uint32_t(5)); }), TX(119)}; invoke(t113249, NM(116), SITE(74531), t113250, uint32_t(2)); }); });
(void)({ const Value t113252 = P15_56500; ({ const Value t113253[] = {TX(287), ({ const Value t113254[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx3_445, undefined, t113254, uint32_t(5)); })}; invoke(t113252, NM(133), SITE(74532), t113253, uint32_t(2)); }); });
return undefined;
}
// back 14110
Value w8282(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56648 = c[0]; 
Value d_56649 = ({ const Value t114015[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx3_445, undefined, t114015, uint32_t(5)); });
(void)({ const Value t114016 = P15_56648; ({ const Value t114017[] = {d_56649, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t114016, NM(116), SITE(74755), t114017, uint32_t(2)); }); });
{ double y_56650 = 90.0;
for (; (y_56650 < 218.0); (void)(y_56650 = (y_56650 + 11.0))) {
{
(void)({ const Value t114019 = P15_56648; ({ const Value t114020[] = {glue({TX(7108), Value(y_56650), TX(7109), Value(y_56650)}), Value(1.0), TX(70), Value(0.3)}; invoke(t114019, NM(117), SITE(74756), t114020, uint32_t(4)); }); });
(void)({ const Value t114021 = P15_56648; ({ const Value t114022[] = {glue({TX(7108), Value((y_56650 - 1.4)), TX(7109), Value((y_56650 - 1.4))}), Value(0.7), TX(92), Value(0.4)}; invoke(t114021, NM(117), SITE(74757), t114022, uint32_t(4)); }); });
}
} }
(void)({ const Value t114023 = P15_56648; ({ const Value t114024[] = {d_56649, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t114023, NM(127), SITE(74758), t114024, uint32_t(4)); }); });
(void)({ const Value t114025 = P15_56648; ({ const Value t114026[] = {d_56649, Value(1.4), TX(119), Value(0.8)}; invoke(t114025, NM(117), SITE(74759), t114026, uint32_t(4)); }); });
(void)({ const Value t114027 = P15_56648; ({ const Value t114028[] = {({ const Value t114029[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx3_445, undefined, t114029, uint32_t(5)); }), TX(119)}; invoke(t114027, NM(116), SITE(74760), t114028, uint32_t(2)); }); });
(void)f131(P15_56648, 74.0, made(SHAPE(1427), {Value(94.0), Value(66.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t114030[] = {P15_56648, Value(34.0), Value(45.0), TX(129), Value(92.0), Value(88.0)}; call(G.bump_7234, undefined, t114030, uint32_t(6)); });
(void)({ const Value t114031[] = {P15_56648, Value(88.0), Value(278.0)}; call(G.tops_524, undefined, t114031, uint32_t(3)); });
(void)({ const Value t114032 = P15_56648; ({ const Value t114033[] = {TX(287), ({ const Value t114034[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx3_445, undefined, t114034, uint32_t(5)); })}; invoke(t114032, NM(133), SITE(74761), t114033, uint32_t(2)); }); });
return undefined;
}
// L5 14577
Value w8324(const Call& c) { (void)c;   const Value P15_56749 = c.fn->held_()[0]; const Value dx_56752 = c.fn->held_()[1]; const Value y_56753 = c.fn->held_()[2]; const Value c2_56754 = c.fn->held_()[3];  Value q2_56758 = restArgs(c, 0); 
return ({ const Value t114531 = P15_56749; ({ const Value t114532[] = {add(TX(89), ({ const Value t114535 = ({ const Value t114533 = q2_56758; ({ const Value t114534[] = {Value(function(w8325, "", 1, {dx_56752, y_56753}, 2))}; invoke(t114533, NM(16), SITE(74916), t114534, uint32_t(1)); }); }); ({ const Value t114536[] = {TX(69)}; invoke(t114535, NM(17), SITE(74917), t114536, uint32_t(1)); }); })), Value(3.0), c2_56754, Value(1.0)}; invoke(t114531, NM(117), SITE(74918), t114532, uint32_t(4)); }); });
}
// nose 16076
Value w8434(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57050 = c[0]; 
(void)({ const Value t116309[] = {P15_57050, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_569, undefined, t116309, uint32_t(5)); });
(void)({ const Value t116310[] = {P15_57050, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_566, undefined, t116310, uint32_t(5)); });
return undefined;
}
// key7 17869
Value f8512(double x_57488, double y_57489, Value c2_57490, Value P15_57477) { Globals& G = *now_; 
(void)({ const Value t119830 = P15_57477; ({ const Value t119831[] = {({ const Value t119832[] = {Value(x_57488), Value(y_57489), Value(1.15)}; call(G.ring_579, undefined, t119832, uint32_t(3)); }), TX(70)}; invoke(t119830, NM(116), SITE(76760), t119831, uint32_t(2)); }); });
(void)({ const Value t119833 = P15_57477; ({ const Value t119834[] = {({ const Value t119835[] = {Value(x_57488), Value(y_57489), Value(0.9)}; call(G.ring_579, undefined, t119835, uint32_t(3)); }), c2_57490}; invoke(t119833, NM(116), SITE(76761), t119834, uint32_t(2)); }); });
return undefined;
}
// seatOf 19994
Value w8585(const Call& c) { (void)c;     Value S44_57825 = c[0]; 
return made(SHAPE(1446), {listed({element(S44_57825, 0.0), element(S44_57825, 1.0)}), Value((-num(element(S44_57825, 2.0)))), Value(((-num(element(S44_57825, 2.0))) * 0.25)), (truthy(element(S44_57825, 3.0)) ? listed({Value((num(element(S44_57825, 3.0)) - 1.0)), add(element(S44_57825, 4.0), Value(9.0)), Value(16.0)}) : listed({add(element(S44_57825, 0.0), Value(42.0)), add(element(S44_57825, 1.0), Value(30.0)), Value(12.0)})), Value(0.35), Value(2.5)});
}
// dash 26421
Value w8753(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58416 = c[0]; 
(void)({ const Value t124029 = P15_58416; ({ const Value t124030[] = {({ const Value t124031[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box4_742, undefined, t124031, uint32_t(5)); }), TX(70)}; invoke(t124029, NM(116), SITE(78398), t124030, uint32_t(2)); }); });
(void)({ const Value t124032 = P15_58416; ({ const Value t124033[] = {({ const Value t124034[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box4_742, undefined, t124034, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124032, NM(127), SITE(78399), t124033, uint32_t(4)); }); });
(void)({ const Value t124035 = P15_58416; ({ const Value t124036[] = {({ const Value t124037[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124037, uint32_t(4)); }), TX(70)}; invoke(t124035, NM(116), SITE(78400), t124036, uint32_t(2)); }); });
Value d_58417 = ({ const Value t124038[] = {TX(8574)}; call(G.shut_739, undefined, t124038, uint32_t(1)); });
(void)({ const Value t124039 = P15_58416; ({ const Value t124040[] = {d_58417, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t124039, NM(116), SITE(78401), t124040, uint32_t(2)); }); });
(void)({ const Value t124041 = P15_58416; ({ const Value t124042[] = {d_58417, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t124041, NM(127), SITE(78402), t124042, uint32_t(4)); }); });
(void)({ const Value t124043 = P15_58416; ({ const Value t124044[] = {({ const Value t124045[] = {TX(8575)}; call(G.shut_739, undefined, t124045, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t124043, NM(127), SITE(78403), t124044, uint32_t(4)); }); });
(void)({ const Value t124046 = P15_58416; ({ const Value t124047[] = {({ const Value t124048[] = {TX(8576)}; call(G.run2_740, undefined, t124048, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t124046, NM(117), SITE(78404), t124047, uint32_t(4)); }); });
(void)({ const Value t124049 = P15_58416; ({ const Value t124050[] = {({ const Value t124051[] = {TX(8577)}; call(G.run2_740, undefined, t124051, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t124049, NM(117), SITE(78405), t124050, uint32_t(4)); }); });
(void)({ const Value t124052 = P15_58416; ({ const Value t124053[] = {({ const Value t124054[] = {TX(8578)}; call(G.shut_739, undefined, t124054, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t124052, NM(127), SITE(78406), t124053, uint32_t(4)); }); });
(void)({ const Value t124055 = P15_58416; ({ const Value t124056[] = {({ const Value t124057[] = {TX(8579)}; call(G.shut_739, undefined, t124057, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t124055, NM(116), SITE(78407), t124056, uint32_t(2)); }); });
(void)({ const Value t124058 = P15_58416; ({ const Value t124059[] = {({ const Value t124060[] = {TX(8580)}; call(G.run2_740, undefined, t124060, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t124058, NM(117), SITE(78408), t124059, uint32_t(4)); }); });
(void)({ const Value t124061 = P15_58416; ({ const Value t124062[] = {({ const Value t124063[] = {TX(8581)}; call(G.shut_739, undefined, t124063, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t124061, NM(127), SITE(78409), t124062, uint32_t(4)); }); });
(void)({ const Value t124064[] = {P15_58416, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t124064, uint32_t(7)); });
(void)({ const Value t124065[] = {P15_58416, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t124065, uint32_t(7)); });
for (Walk t124066(listed({Value(39.0), Value(51.4)})); t124066.next();) { Value x_58418 = t124066.now();
{
(void)({ const Value t124067 = P15_58416; ({ const Value t124068[] = {({ const Value t124069[] = {x_58418, Value((-37.2)), Value(3.6)}; call(G.ov4_741, undefined, t124069, uint32_t(3)); }), TX(70)}; invoke(t124067, NM(116), SITE(78410), t124068, uint32_t(2)); }); });
(void)({ const Value t124070 = P15_58416; ({ const Value t124071[] = {({ const Value t124072[] = {x_58418, Value((-37.2)), Value(3.6)}; call(G.ov4_741, undefined, t124072, uint32_t(3)); }), Value(0.4), TX(129), Value(0.7)}; invoke(t124070, NM(117), SITE(78411), t124071, uint32_t(4)); }); });
(void)({ const Value t124073 = P15_58416; ({ const Value t124074[] = {glue({TX(89), Value((num(x_58418) - 2.0)), TX(8582)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t124073, NM(117), SITE(78412), t124074, uint32_t(4)); }); });
}
}
(void)({ const Value t124075 = P15_58416; ({ const Value t124076[] = {({ const Value t124077[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box4_742, undefined, t124077, uint32_t(5)); }), TX(70)}; invoke(t124075, NM(116), SITE(78413), t124076, uint32_t(2)); }); });
for (Walk t124078(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t124078.next();) { Value x_58419 = t124078.now();
(void)({ const Value t124079 = P15_58416; ({ const Value t124080[] = {({ const Value t124081[] = {x_58419, Value((-44.2)), Value(1.5)}; call(G.ov4_741, undefined, t124081, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t124079, NM(116), SITE(78414), t124080, uint32_t(2)); }); });
}
(void)({ const Value t124082 = P15_58416; ({ const Value t124083[] = {({ const Value t124084[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box4_742, undefined, t124084, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t124082, NM(116), SITE(78415), t124083, uint32_t(2)); }); });
(void)({ const Value t124085[] = {P15_58416, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t124085, uint32_t(7)); });
return undefined;
}
// bonnet 26560
Value w8757(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58436 = c[0]; 
Value b_58437 = ({ const Value t124319[] = {TX(8634)}; call(G.shut_739, undefined, t124319, uint32_t(1)); });
(void)({ const Value t124320 = P15_58436; ({ const Value t124321[] = {b_58437, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124320, NM(127), SITE(78490), t124321, uint32_t(4)); }); });
(void)({ const Value t124322 = P15_58436; ({ const Value t124323[] = {({ const Value t124324[] = {TX(8635)}; call(G.run2_740, undefined, t124324, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124322, NM(117), SITE(78491), t124323, uint32_t(4)); }); });
(void)({ const Value t124325 = P15_58436; ({ const Value t124326[] = {({ const Value t124327[] = {TX(8636)}; call(G.run2_740, undefined, t124327, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124325, NM(117), SITE(78492), t124326, uint32_t(4)); }); });
(void)({ const Value t124328 = P15_58436; ({ const Value t124329[] = {({ const Value t124330[] = {TX(8637)}; call(G.run2_740, undefined, t124330, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124328, NM(117), SITE(78493), t124329, uint32_t(4)); }); });
(void)({ const Value t124331 = P15_58436; ({ const Value t124332[] = {({ const Value t124333[] = {TX(8638)}; call(G.run2_740, undefined, t124333, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124331, NM(117), SITE(78494), t124332, uint32_t(4)); }); });
return undefined;
}
// dash 27142
Value w8781(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58534 = c[0]; 
(void)({ const Value t125493 = P15_58534; ({ const Value t125494[] = {({ const Value t125495[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box4_742, undefined, t125495, uint32_t(5)); }), TX(116)}; invoke(t125493, NM(129), SITE(78883), t125494, uint32_t(2)); }); });
(void)({ const Value t125496 = P15_58534; ({ const Value t125497[] = {({ const Value t125498[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box4_742, undefined, t125498, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125496, NM(135), SITE(78884), t125497, uint32_t(4)); }); });
Value t_58535 = ({ const Value t125499[] = {TX(8836)}; call(G.half_737, undefined, t125499, uint32_t(1)); });
(void)({ const Value t125500 = P15_58534; ({ const Value t125501[] = {t_58535}; invoke(t125500, NM(116), SITE(78885), t125501, uint32_t(1)); }); });
(void)({ const Value t125502 = P15_58534; ({ const Value t125503[] = {t_58535, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.5), TX(1971), Value(0.1)}), listed({Value(0.85), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125502, NM(127), SITE(78886), t125503, uint32_t(4)); }); });
(void)({ const Value t125504 = P15_58534; ({ const Value t125505[] = {t_58535, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1971), Value(0.9)}), listed({Value(0.24), TX(1971), Value(0.0)}), listed({Value(0.33), TX(113), Value(0.35)}), listed({Value(0.42), TX(1971), Value(0.0)}), listed({Value(0.58), TX(1971), Value(0.0)}), listed({Value(0.67), TX(113), Value(0.35)}), listed({Value(0.76), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t125504, NM(131), SITE(78887), t125505, uint32_t(4)); }); });
(void)({ const Value t125506 = P15_58534; ({ const Value t125507[] = {t_58535, Value(0.5), TX(123), Value(0.8)}; invoke(t125506, NM(117), SITE(78888), t125507, uint32_t(4)); }); });
Value c2_58536 = ({ const Value t125508[] = {TX(8837)}; call(G.half_737, undefined, t125508, uint32_t(1)); });
(void)({ const Value t125509 = P15_58534; ({ const Value t125510[] = {c2_58536, TX(116)}; invoke(t125509, NM(116), SITE(78889), t125510, uint32_t(2)); }); });
(void)({ const Value t125511 = P15_58534; ({ const Value t125512[] = {c2_58536, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(116)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125511, NM(127), SITE(78890), t125512, uint32_t(4)); }); });
(void)({ const Value t125513 = P15_58534; ({ const Value t125514[] = {c2_58536, Value(0.45), TX(70), Value(0.6)}; invoke(t125513, NM(117), SITE(78891), t125514, uint32_t(4)); }); });
Value in__58537 = ({ const Value t125515[] = {TX(8838)}; call(G.half_737, undefined, t125515, uint32_t(1)); });
(void)({ const Value t125516 = P15_58534; ({ const Value t125517[] = {in__58537, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t125516, NM(116), SITE(78892), t125517, uint32_t(2)); }); });
(void)({ const Value t125518 = P15_58534; ({ const Value t125519[] = {in__58537, Value((-70.0)), Value((-46.8)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125518, NM(127), SITE(78893), t125519, uint32_t(4)); }); });
(void)({ const Value t125520 = P15_58534; ({ const Value t125521[] = {in__58537, Value(0.35), TX(70), Value(0.7)}; invoke(t125520, NM(117), SITE(78894), t125521, uint32_t(4)); }); });
(void)({ const Value t125522 = P15_58534; ({ const Value t125523[] = {TX(8839), Value(0.5), TX(70), Value(0.8)}; invoke(t125522, NM(128), SITE(78895), t125523, uint32_t(4)); }); });
(void)({ const Value t125524 = P15_58534; ({ const Value t125525[] = {({ const Value t125526[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125526, uint32_t(4)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t125524, NM(116), SITE(78896), t125525, uint32_t(2)); }); });
(void)({ const Value t125527 = P15_58534; ({ const Value t125528[] = {({ const Value t125529[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125529, uint32_t(4)); }), Value((-40.4)), Value((-34.4)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(0.6), TX(92), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125527, NM(127), SITE(78897), t125528, uint32_t(4)); }); });
(void)({ const Value t125530 = P15_58534; ({ const Value t125531[] = {({ const Value t125532[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125532, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t125530, NM(117), SITE(78898), t125531, uint32_t(4)); }); });
(void)({ const Value t125533 = P15_58534; ({ const Value t125534[] = {({ const Value t125535[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov4_741, undefined, t125535, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t125533, NM(116), SITE(78899), t125534, uint32_t(2)); }); });
(void)({ const Value t125536 = P15_58534; ({ const Value t125537[] = {({ const Value t125538[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov4_741, undefined, t125538, uint32_t(3)); }), TX(70)}; invoke(t125536, NM(116), SITE(78900), t125537, uint32_t(2)); }); });
for (Walk t125539(listed({listed({Value((-8.9)), Value((-28.8)), TX(59)}), listed({Value(8.9), Value((-28.8)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(10.5), Value((-39.0)), TX(149)})})); t125539.next();) { const Value t125540 = listOf(t125539.now()); Value x_58538 = element(t125540, 0.0); Value y_58539 = element(t125540, 1.0); Value q2_58540 = element(t125540, 2.0);
(void)({ const Value t125541 = P15_58534; ({ const Value t125542[] = {({ const Value t125543[] = {x_58538, y_58539, Value(0.9)}; call(G.ov4_741, undefined, t125543, uint32_t(3)); }), q2_58540}; invoke(t125541, NM(116), SITE(78901), t125542, uint32_t(2)); }); });
}
return undefined;
}
// pane4 29784
Value w8921(const Call& c) { (void)c;     Value P15_59214 = c[0]; Value frame5_59215 = c[1]; Value glass3_59216 = c[2]; Value y02_59217 = c[3]; Value y12_59218 = c[4]; 
(void)({ const Value t129156 = P15_59214; ({ const Value t129157[] = {frame5_59215, TX(70)}; invoke(t129156, NM(116), SITE(80323), t129157, uint32_t(2)); }); });
(void)({ const Value t129158 = P15_59214; ({ const Value t129159[] = {glass3_59216, y02_59217, y12_59218, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t129158, NM(127), SITE(80324), t129159, uint32_t(4)); }); });
return undefined;
}
// dash 30424
Value w8952(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59364 = c[0]; 
(void)({ const Value t130310[] = {P15_59364, TX(9755), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid2_849, undefined, t130310, uint32_t(6)); });
(void)({ const Value t130311 = P15_59364; ({ const Value t130312[] = {TX(9756), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t130311, NM(127), SITE(80760), t130312, uint32_t(4)); }); });
(void)({ const Value t130313 = P15_59364; ({ const Value t130314[] = {({ const Value t130315[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_837, undefined, t130315, uint32_t(5)); }), TX(70)}; invoke(t130313, NM(116), SITE(80761), t130314, uint32_t(2)); }); });
{ double i_59366 = 0.0;
for (; (i_59366 < 11.0); (i_59366 = (i_59366 + 1.0))) {
for (Walk t130317(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t130317.next();) { Value y_59367 = t130317.now();
(void)({ const Value t130318 = P15_59364; ({ const Value t130319[] = {({ const Value t130320[] = {Value((39.8 + (i_59366 * 1.36))), y_59367, Value(0.34)}; call(G.el_838, undefined, t130320, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t130318, NM(116), SITE(80762), t130319, uint32_t(2)); }); });
}
} }
Value b_59365 = TX(9757);
(void)({ const Value t130321 = P15_59364; ({ const Value t130322[] = {b_59365, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t130321, NM(116), SITE(80763), t130322, uint32_t(2)); }); });
(void)({ const Value t130323 = P15_59364; ({ const Value t130324[] = {b_59365, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t130323, NM(127), SITE(80764), t130324, uint32_t(4)); }); });
(void)({ const Value t130325 = P15_59364; ({ const Value t130326[] = {b_59365, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t130325, NM(117), SITE(80765), t130326, uint32_t(4)); }); });
for (Walk t130327(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t130327.next();) { Value x_59368 = t130327.now();
{
(void)({ const Value t130328 = P15_59364; ({ const Value t130329[] = {({ const Value t130330[] = {x_59368, Value((-40.6)), Value(1.5)}; call(G.el_838, undefined, t130330, uint32_t(3)); }), TX(70)}; invoke(t130328, NM(116), SITE(80766), t130329, uint32_t(2)); }); });
(void)({ const Value t130331 = P15_59364; ({ const Value t130332[] = {({ const Value t130333[] = {x_59368, Value((-40.4)), Value(0.9)}; call(G.el_838, undefined, t130333, uint32_t(3)); }), TX(116)}; invoke(t130331, NM(116), SITE(80767), t130332, uint32_t(2)); }); });
}
}
(void)({ const Value t130334 = P15_59364; ({ const Value t130335[] = {({ const Value t130336[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_838, undefined, t130336, uint32_t(3)); }), TX(128)}; invoke(t130334, NM(116), SITE(80768), t130335, uint32_t(2)); }); });
(void)({ const Value t130337 = P15_59364; ({ const Value t130338[] = {({ const Value t130339[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_838, undefined, t130339, uint32_t(3)); }), TX(70)}; invoke(t130337, NM(116), SITE(80769), t130338, uint32_t(2)); }); });
(void)({ const Value t130340 = P15_59364; ({ const Value t130341[] = {TX(9758), Value(0.5), TX(70), Value(0.8)}; invoke(t130340, NM(117), SITE(80770), t130341, uint32_t(4)); }); });
(void)({ const Value t130342[] = {P15_59364, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror2_850, undefined, t130342, uint32_t(5)); });
return undefined;
}
// draw 30750
Value w8966(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59445 = c[0]; 
Value c2_59446 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f8967(TX(9870), P15_59445, c2_59446);
(void)f8967(TX(9871), P15_59445, c2_59446);
(void)({ const Value t130873 = P15_59445; ({ const Value t130874[] = {TX(9872), Value(1.8), c2_59446, Value(1.0)}; invoke(t130873, NM(128), SITE(80977), t130874, uint32_t(4)); }); });
(void)({ const Value t130875[] = {P15_59445, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim2_848, undefined, t130875, uint32_t(5)); });
(void)({ const Value t130876 = P15_59445; ({ const Value t130877[] = {({ const Value t130878[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t130878, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t130876, NM(116), SITE(80978), t130877, uint32_t(2)); }); });
(void)({ const Value t130879 = P15_59445; ({ const Value t130880[] = {({ const Value t130881[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t130881, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t130879, NM(127), SITE(80979), t130880, uint32_t(4)); }); });
(void)({ const Value t130882 = P15_59445; ({ const Value t130883[] = {({ const Value t130884[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t130884, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t130882, NM(117), SITE(80980), t130883, uint32_t(4)); }); });
{ double i_59449 = 0.0;
for (; (i_59449 < 6.0); (i_59449 = (i_59449 + 1.0))) {
{
double q2_59450 = (((30.0 + (i_59449 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t130886 = P15_59445; ({ const Value t130887[] = {({ const Value t130888[] = {Value((std::cos(q2_59450) * 5.0)), Value((std::sin(q2_59450) * 5.0)), Value(0.65)}; call(G.el_838, undefined, t130888, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t130886, NM(116), SITE(80981), t130887, uint32_t(2)); }); });
}
} }
(void)({ const Value t130889 = P15_59445; ({ const Value t130890[] = {({ const Value t130891[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_838, undefined, t130891, uint32_t(3)); }), TX(70)}; invoke(t130889, NM(116), SITE(80982), t130890, uint32_t(2)); }); });
(void)({ const Value t130892 = P15_59445; ({ const Value t130893[] = {({ const Value t130894[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_838, undefined, t130894, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t130892, NM(117), SITE(80983), t130893, uint32_t(4)); }); });
return undefined;
}
// rear 32052
Value w9022(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59811 = c[0]; 
Value D11_59812 = ({ const Value t133009[] = {G.B38_882}; call(G.sym_803, undefined, t133009, uint32_t(1)); });
(void)({ const Value t133010 = P15_59811; ({ const Value t133011[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t133010, NM(150), SITE(81819), t133011, uint32_t(3)); }); });
(void)({ const Value t133012[] = {P15_59811, Value(106.0), Value(14.0), Value(40.0)}; call(G.under2_809, undefined, t133012, uint32_t(4)); });
for (Walk t133013(listed({Value((-11.0)), Value(11.0)})); t133013.next();) { Value x_59819 = t133013.now();
{
(void)({ const Value t133014 = P15_59811; ({ const Value t133015[] = {({ const Value t133016[] = {x_59819, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box5_806, undefined, t133016, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t133014, NM(127), SITE(81820), t133015, uint32_t(4)); }); });
}
}
(void)({ const Value t133017 = P15_59811; ({ const Value t133018[] = {D11_59812}; invoke(t133017, NM(116), SITE(81821), t133018, uint32_t(1)); }); });
(void)({ const Value t133019[] = {P15_59811, D11_59812, Value(82.8), Value(30.0), Value(122.2)}; call(G.round6_807, undefined, t133019, uint32_t(5)); });
(void)({ const Value t133020[] = {P15_59811, D11_59812, Value(62.0), Value(74.0), Value(84.0), TX(113), Value(0.34)}; call(G.band3_808, undefined, t133020, uint32_t(7)); });
(void)({ const Value t133021 = P15_59811; ({ const Value t133022[] = {TX(10297), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t133021, NM(135), SITE(81822), t133022, uint32_t(4)); }); });
(void)({ const Value t133023 = P15_59811; ({ const Value t133024[] = {TX(10298), Value(0.5), TX(281), Value(0.5)}; invoke(t133023, NM(128), SITE(81823), t133024, uint32_t(4)); }); });
(void)({ const Value t133025 = P15_59811; ({ const Value t133026[] = {TX(10299), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t133025, NM(129), SITE(81824), t133026, uint32_t(2)); }); });
(void)({ const Value t133027 = P15_59811; ({ const Value t133028[] = {TX(10300), Value(0.7), TX(116), Value(0.95)}; invoke(t133027, NM(128), SITE(81825), t133028, uint32_t(4)); }); });
Value K2_59813 = TX(10301);
(void)({ const Value t133029 = P15_59811; ({ const Value t133030[] = {({ const Value t133031[] = {K2_59813}; call(G.sym_803, undefined, t133031, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133029, NM(127), SITE(81826), t133030, uint32_t(4)); }); });
(void)({ const Value t133032 = P15_59811; ({ const Value t133033[] = {({ const Value t133034[] = {K2_59813}; call(G.sym_803, undefined, t133034, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t133032, NM(117), SITE(81827), t133033, uint32_t(4)); }); });
Value W9_59814 = ({ const Value t133035[] = {TX(10302)}; call(G.sym_803, undefined, t133035, uint32_t(1)); }); Value V5_59815 = ({ const Value t133036[] = {TX(10303)}; call(G.sym_803, undefined, t133036, uint32_t(1)); });
(void)({ const Value t133037[] = {P15_59811, W9_59814, V5_59815, Value(88.0), Value(107.0)}; call(G.pane3_810, undefined, t133037, uint32_t(5)); });
(void)({ const Value t133038 = P15_59811; ({ const Value t133039[] = {W9_59814, Value(0.9), TX(116), Value(0.95)}; invoke(t133038, NM(117), SITE(81828), t133039, uint32_t(4)); }); });
(void)({ const Value t133040 = P15_59811; ({ const Value t133041[] = {W9_59814, Value(0.25), TX(123), Value(0.5)}; invoke(t133040, NM(117), SITE(81829), t133041, uint32_t(4)); }); });
for (Walk t133042(listed({Value((-10.0)), Value(10.0)})); t133042.next();) { Value x_59820 = t133042.now();
(void)({ const Value t133043 = P15_59811; ({ const Value t133044[] = {({ const Value t133045[] = {x_59820, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box5_806, undefined, t133045, uint32_t(5)); }), TX(116), Value((less(x_59820, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t133043, NM(116), SITE(81830), t133044, uint32_t(3)); }); });
}
Value R6_59816 = TX(10304);
(void)({ const Value t133046 = P15_59811; ({ const Value t133047[] = {R6_59816, TX(70)}; invoke(t133046, NM(116), SITE(81831), t133047, uint32_t(2)); }); });
(void)({ const Value t133048 = P15_59811; ({ const Value t133049[] = {R6_59816, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(120), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t133048, NM(127), SITE(81832), t133049, uint32_t(4)); }); });
(void)({ const Value t133050 = P15_59811; ({ const Value t133051[] = {R6_59816, Value(0.4), TX(123), Value(0.7)}; invoke(t133050, NM(117), SITE(81833), t133051, uint32_t(4)); }); });
(void)({ const Value t133052 = P15_59811; ({ const Value t133053[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t133052, NM(136), SITE(81834), t133053, uint32_t(4)); }); });
(void)({ const Value t133054 = P15_59811; ({ const Value t133055[] = {({ const Value t133056[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box5_806, undefined, t133056, uint32_t(5)); }), TX(116)}; invoke(t133054, NM(116), SITE(81835), t133055, uint32_t(2)); }); });
(void)({ const Value t133057 = P15_59811; ({ const Value t133058[] = {TX(144), ({ const Value t133059[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box5_806, undefined, t133059, uint32_t(5)); })}; invoke(t133057, NM(133), SITE(81836), t133058, uint32_t(2)); }); });
Value L5_59817 = TX(10305);
(void)({ const Value t133060 = P15_59811; ({ const Value t133061[] = {L5_59817, TX(116)}; invoke(t133060, NM(129), SITE(81837), t133061, uint32_t(2)); }); });
(void)({ const Value t133062 = P15_59811; ({ const Value t133063[] = {L5_59817, Value(0.4), TX(123), Value(0.75)}; invoke(t133062, NM(128), SITE(81838), t133063, uint32_t(4)); }); });
(void)({ const Value t133064 = P15_59811; ({ const Value t133065[] = {TX(60), TX(10306), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t133064, NM(133), SITE(81839), t133065, uint32_t(3)); }); });
(void)({ const Value t133066 = P15_59811; ({ const Value t133067[] = {TX(143), TX(10307), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t133066, NM(133), SITE(81840), t133067, uint32_t(3)); }); });
(void)({ const Value t133068 = P15_59811; ({ const Value t133069[] = {({ const Value t133070[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_805, undefined, t133070, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t133068, NM(129), SITE(81841), t133069, uint32_t(2)); }); });
(void)({ const Value t133071 = P15_59811; ({ const Value t133072[] = {({ const Value t133073[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_805, undefined, t133073, uint32_t(3)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t133071, NM(128), SITE(81842), t133072, uint32_t(4)); }); });
(void)({ const Value t133074 = P15_59811; ({ const Value t133075[] = {({ const Value t133076[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_805, undefined, t133076, uint32_t(4)); }), TX(92), Value(0.4)}; invoke(t133074, NM(129), SITE(81843), t133075, uint32_t(3)); }); });
{ double x_59821 = 44.0;
for (; (x_59821 < 63.0); (void)(x_59821 = (x_59821 + 1.5))) {
(void)({ const Value t133078 = P15_59811; ({ const Value t133079[] = {glue({TX(89), Value(x_59821), TX(10308), Value(x_59821), TX(10309)}), Value(0.18), TX(70), Value(0.3)}; invoke(t133078, NM(128), SITE(81844), t133079, uint32_t(4)); }); });
} }
Value U2_59818 = TX(10310);
(void)({ const Value t133080 = P15_59811; ({ const Value t133081[] = {U2_59818, TX(116)}; invoke(t133080, NM(129), SITE(81845), t133081, uint32_t(2)); }); });
(void)({ const Value t133082 = P15_59811; ({ const Value t133083[] = {U2_59818, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.3), TX(129), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t133082, NM(135), SITE(81846), t133083, uint32_t(4)); }); });
(void)({ const Value t133084 = P15_59811; ({ const Value t133085[] = {U2_59818, Value(0.4), TX(123), Value(0.7)}; invoke(t133084, NM(128), SITE(81847), t133085, uint32_t(4)); }); });
(void)({ const Value t133086[] = {P15_59811, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_884, undefined, t133086, uint32_t(4)); });
(void)({ const Value t133087 = P15_59811; ({ const Value t133088[] = {TX(10311), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t133087, NM(135), SITE(81848), t133088, uint32_t(4)); }); });
for (Walk t133089(listed({Value((-11.0)), Value(11.0)})); t133089.next();) { Value x_59822 = t133089.now();
(void)({ const Value t133090 = P15_59811; ({ const Value t133091[] = {x_59822, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t133090, NM(153), SITE(81849), t133091, uint32_t(5)); }); });
}
return undefined;
}
// N3 35057
Value w9125(const Call& c) { (void)c;     Value v_60550 = c[0]; 
return Value(num(({ const Value t138554 = v_60550; ({ const Value t138555[] = {Value(2.0)}; invoke(t138554, NM(437), SITE(83841), t138555, uint32_t(1)); }); })));
}
// draw 35551
Value w9198(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60958 = c[0]; Value L5_60959 = c[1]; Value X_60960 = c[2]; 
(void)({ const Value t139465[] = {P15_60958, L5_60959, X_60960, made(SHAPE(1493), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain_938, undefined, t139465, uint32_t(4)); });
return undefined;
}
// wet 40185
Value w9573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62481 = c[0]; Value z_62482 = c[1]; 
if (((({ Value t143331 = get(self, NM(60), SITE(86302)); equal(t143331, ({ 0.0; undefined; })); }) || less(X_62481, get(self, NM(60), SITE(86303)), 0)) || less(X_62481, get(self, NM(129), SITE(86304)), 1))) {
(void)({ const Value t143332 = self; ({ const Value t143333[] = {X_62481, X_62481}; invoke(t143332, NM(100), SITE(86305), t143333, uint32_t(2)); }); });
}
for (Walk t143334(get(self, NM(117), SITE(86306))); t143334.next();) { Value b_62483 = t143334.now();
{
Value S44_62484 = ({ const Value t143335 = self; ({ const Value t143336[] = {b_62483, X_62481}; invoke(t143335, NM(625), SITE(86307), t143336, uint32_t(2)); }); });
if (truthy(({ const Value t143338 = ({ const Value t143337 = S44_62484; !truthy(t143337) ? t143337 : Value(less(z_62482, Value((num(get(b_62483, NM(450), SITE(86308))) * 0.93)), 1)); }); !truthy(t143338) ? t143338 : Value(less(z_62482, Value((num(element(S44_62484, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// winding 44684
Value w9963(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64661 = c[0]; Value i_64662 = c[1]; Value T6_64663 = c[2]; 
Value P15_64664 = f477(K2_64661, T6_64663, made(SHAPE(1557), {Value((less(({ const Value t149344 = T6_64663; ({ const Value t149345[] = {Value(1.0)}; invoke(t149344, NM(61), SITE(90375), t149345, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_64665 = (48.0 + (12.0 * num(({ const Value t149346 = T6_64663; ({ const Value t149347[] = {Value(2.0)}; invoke(t149346, NM(61), SITE(90376), t149347, uint32_t(1)); }); })))); Value red_64666 = (less(({ const Value t149348 = T6_64663; ({ const Value t149349[] = {Value(3.0)}; invoke(t149348, NM(61), SITE(90377), t149349, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_64667 = Jmax(1.1, (1.3 * num(get(T6_64663, NM(302), SITE(90378))))); double t_64668 = (num(get(K2_64661, NM(502), SITE(90379))) * 0.5); bool turn8_64669 = less(get(get(K2_64661, NM(207), SITE(90380)), NM(630), SITE(90381)), Value((-3.0)), 1);
(void)({ const Value t149350 = P15_64664; ({ const Value t149351[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_1159}; invoke(t149350, NM(476), SITE(90382), t149351, uint32_t(5)); }); });
(void)({ const Value t149352 = P15_64664; ({ const Value t149353[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t149352, NM(476), SITE(90383), t149353, uint32_t(5)); }); });
(void)({ const Value t149354 = P15_64664; ({ const Value t149355[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_64662, NM(492), SITE(90384))}; invoke(t149354, NM(569), SITE(90385), t149355, uint32_t(9)); }); });
(void)({ const Value t149356 = P15_64664; ({ const Value t149357[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_64662, NM(492), SITE(90386)), Value(3.0))}; invoke(t149356, NM(569), SITE(90387), t149357, uint32_t(9)); }); });
(void)({ const Value t149358 = P15_64664; ({ const Value t149359[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_1159}; invoke(t149358, NM(476), SITE(90388), t149359, uint32_t(5)); }); });
(void)({ const Value t149360 = P15_64664; ({ const Value t149361[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_64662, NM(492), SITE(90389)), Value(5.0))}; invoke(t149360, NM(569), SITE(90390), t149361, uint32_t(9)); }); });
for (Walk t149362(listed({Value((-1.0)), Value(1.0)})); t149362.next();) { Value d_64670 = t149362.now();
{
(void)({ const Value t149363 = P15_64664; ({ const Value t149364[] = {listed({listed({listed({Value((num(d_64670) * 23.0)), Value(0.0)}), listed({Value((num(d_64670) * 3.4)), Value(h4_64665)})}), listed({listed({Value((num(d_64670) * 15.0)), Value(0.0)}), listed({Value((num(d_64670) * 3.0)), Value((h4_64665 - 5.0))})})}), red_64666, Value((w_64667 * 1.25))}; invoke(t149363, NM(210), SITE(90391), t149364, uint32_t(3)); }); });
(void)({ const Value t149365 = P15_64664; ({ const Value t149366[] = {listed({listed({Value((num(d_64670) * 23.0)), Value(0.0)}), listed({Value((num(d_64670) * 3.4)), Value(h4_64665)})}), listed({listed({Value((num(d_64670) * 15.0)), Value(0.0)}), listed({Value((num(d_64670) * 3.0)), Value((h4_64665 - 5.0))})}), Value(7.0), red_64666, Value((w_64667 * 0.5))}; invoke(t149365, NM(571), SITE(90392), t149366, uint32_t(5)); }); });
}
}
(void)({ const Value t149367 = P15_64664; ({ const Value t149368[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_64665)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_64665)})}), Value(9.0), red_64666, Value((w_64667 * 0.6))}; invoke(t149367, NM(571), SITE(90393), t149368, uint32_t(5)); }); });
(void)({ const Value t149369 = P15_64664; ({ const Value t149370[] = {listed({listed({listed({Value((-8.0)), Value((h4_64665 - 6.0))}), listed({Value(8.0), Value((h4_64665 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_64665 - 13.0))}), listed({Value(7.0), Value((h4_64665 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_64665)}), listed({Value(7.0), Value(h4_64665)})})}), red_64666, Value(w_64667)}; invoke(t149369, NM(210), SITE(90394), t149370, uint32_t(3)); }); });
for (Walk t149371(listed({listed({Value((-3.7)), Value((h4_64665 - 2.0))}), listed({Value(3.7), Value((h4_64665 - 2.0))}), listed({Value((-3.7)), Value((h4_64665 - 9.4))}), listed({Value(3.7), Value((h4_64665 - 9.4))})})); t149371.next();) { const Value t149372 = listOf(t149371.now()); Value a2_64671 = element(t149372, 0.0); Value b_64672 = element(t149372, 1.0);
{
(void)({ const Value t149373 = P15_64664; ({ const Value t149374[] = {a2_64671, b_64672, Value(3.4), null}; invoke(t149373, NM(349), SITE(90395), t149374, uint32_t(4)); }); });
Value l_64673 = Value(array());
{ double e_64674 = 0.0;
for (; (e_64674 < 4.0); (e_64674 = (e_64674 + 1.0))) {
{
double q2_64675 = ((({ double t149376 = e_64674; (t149376 * G.TAU8_1155); }) / 8.0) + (turn8_64669 ? (t_64668 * Jsign(num(a2_64671))) : 0.0));
(void)({ const Value t149377 = l_64673; ({ const Value t149378[] = {listed({listed({Value((num(a2_64671) - (std::cos(q2_64675) * 3.4))), Value((num(b_64672) - (std::sin(q2_64675) * 3.4)))}), listed({add(a2_64671, Value((std::cos(q2_64675) * 3.4))), add(b_64672, Value((std::sin(q2_64675) * 3.4)))})})}; invoke(t149377, NM(2), SITE(90396), t149378, uint32_t(1)); }); });
}
} }
(void)({ const Value t149379 = P15_64664; ({ const Value t149380[] = {l_64673, get(P15_64664, NM(190), SITE(90397)), Value(0.6)}; invoke(t149379, NM(210), SITE(90398), t149380, uint32_t(3)); }); });
}
}
(void)({ const Value t149381 = P15_64664; ({ const Value t149382[] = {listed({listed({listed({Value((-7.0)), Value((h4_64665 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_64665 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P15_64664, NM(190), SITE(90399)), Value(0.7)}; invoke(t149381, NM(210), SITE(90400), t149382, uint32_t(3)); }); });
(void)({ const Value t149383 = P15_64664; ({ const Value t149384[] = {Value(0.0), Value((h4_64665 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t149383, NM(133), SITE(90401), t149384, uint32_t(6)); }); });
(void)({ const Value t149385 = P15_64664; ({ const Value t149386[] = {Value(0.0), Value((h4_64665 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t149385, NM(572), SITE(90402), t149386, uint32_t(5)); }); });
return undefined;
}
// houseboats 45504
Value w10012(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65138 = c[0]; Value i_65139 = c[1]; Value T6_65140 = c[2]; 
Value R6_65141 = ({ const Value t150823[] = {K2_65138}; call(G.river2_1370, undefined, t150823, uint32_t(1)); });
if (!truthy(R6_65141)) {
return undefined;
}
Value y_65142 = ({ const Value t150824 = K2_65138; ({ const Value t150825[] = {get(R6_65141, NM(702), SITE(91253)), get(i_65139, NM(493), SITE(91254))}; invoke(t150824, NM(593), SITE(91255), t150825, uint32_t(2)); }); }); double n3_65143 = 4.0;
{ double e_65145 = 0.0;
for (; (e_65145 < n3_65143); (e_65145 = (e_65145 + 1.0))) {
{
Value P16_65146 = ({ Value t150828 = ({ Obj* t150827 = object(2); copyInto(t150827, T6_65140); t150827->put(NM(8), y_65142); Value{t150827}; }); f477(K2_65138, t150828, made(SHAPE(1568), {Value(((e_65145 - (n3_65143 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_65147 = ({ Value t150830 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t150830, Jmod(num(({ double t150829 = e_65145; add(Value(t150829), get(i_65139, NM(492), SITE(91256))); })), 4.0)); }); double b_65148 = (0.08 * std::sin(({ double t150831 = (num(get(K2_65138, NM(502), SITE(91257))) * 0.7); (t150831 + (e_65145 * 2.0)); })));
(void)({ const Value t150832 = P16_65146; ({ const Value t150833[] = {Value((-6.0)), Value(b_65148), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t150832, NM(476), SITE(91258), t150833, uint32_t(5)); }); });
(void)({ const Value t150834 = P16_65146; ({ const Value t150835[] = {Value((-4.6)), Value((0.8 + b_65148)), Value(8.6), Value(2.5), q2_65147}; invoke(t150834, NM(476), SITE(91259), t150835, uint32_t(5)); }); });
(void)({ const Value t150836 = P16_65146; ({ const Value t150837[] = {Value((-5.0)), Value((3.3 + b_65148)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t150836, NM(476), SITE(91260), t150837, uint32_t(5)); }); });
(void)({ const Value t150838 = P16_65146; ({ const Value t150839[] = {Value((-4.0)), Value((1.4 + b_65148)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t150840 = get(i_65139, NM(492), SITE(91261)); add(t150840, Value(e_65145)); })}; invoke(t150838, NM(569), SITE(91262), t150839, uint32_t(9)); }); });
(void)({ const Value t150841 = P16_65146; ({ const Value t150842[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_65148))}), listed({Value(4.2), Value((1.8 + b_65148))}), listed({Value(6.2), Value((1.8 + b_65148))}), listed({Value(6.2), Value((0.8 + b_65148))})})}), get(P16_65146, NM(190), SITE(91263)), Value(0.7)}; invoke(t150841, NM(210), SITE(91264), t150842, uint32_t(3)); }); });
if (((less(({ const Value t150843 = T6_65140; ({ const Value t150844[] = {Value(3.0), Value(e_65145)}; invoke(t150843, NM(61), SITE(91265), t150844, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K2_65138, NM(501), SITE(91266)), NM(490), SITE(91267)), Value(12.0), 1)) && less(get(get(K2_65138, NM(207), SITE(91268)), NM(630), SITE(91269)), Value((-3.0)), 1))) {
{
(void)({ const Value t150845 = P16_65146; ({ const Value t150846[] = {Value((-1.0)), Value((3.6 + b_65148)), Value(0.6), Value(1.5), ({ Value t150847 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t150847, double(i32(e_65145) & i32(1.0))); }), Value(false)}; invoke(t150845, NM(476), SITE(91270), t150846, uint32_t(6)); }); });
(void)({ const Value t150848 = P16_65146; ({ const Value t150849[] = {Value((-0.7)), Value((5.4 + b_65148)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t150848, NM(349), SITE(91271), t150849, uint32_t(5)); }); });
}
}
(void)({ const Value t150850[] = {K2_65138, P16_65146, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror3_1168, undefined, t150850, uint32_t(5)); });
}
} }
Value P15_65144 = f477(K2_65138, ({ Obj* t150851 = object(2); copyInto(t150851, T6_65140); t150851->put(NM(8), y_65142); Value{t150851}; }), undefined);
(void)({ const Value t150852 = P15_65144; ({ const Value t150853[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t150852, NM(476), SITE(91272), t150853, uint32_t(5)); }); });
return undefined;
}
// has 46265
Value w10087(const Call& c) { (void)c;     Value R6_65661 = c[0]; 
return get(R6_65661, NM(2924), SITE(92112));
}
// inside4 47273
Value w10159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65892 = c[0]; Value K2_65893 = c[1]; Value a2_65894 = c[2]; Value b_65895 = c[3]; Value w_65896 = c[4]; Value h4_65897 = c[5]; Value i_65898 = c[6]; 

{ double r4_65902 = 0.0;
for (; (r4_65902 < 2.0); (r4_65902 = (r4_65902 + 1.0))) {
{
Value y_65903 = add(b_65895, Value((num(h4_65897) * (0.38 + (0.32 * r4_65902)))));
(void)({ const Value t152586 = P15_65892; ({ const Value t152587[] = {add(a2_65894, Value(0.1)), y_65903, Value((num(w_65896) - 0.2)), Value(0.05), f10160(listed({Value(104.0), Value(92.0), Value(80.0)}), K2_65893), Value(false)}; invoke(t152586, NM(476), SITE(92353), t152587, uint32_t(6)); }); });
{ double e_65904 = 0.0;
for (; ({ double t152589 = e_65904; (t152589 < ((num(w_65896) / 0.26) - 1.0)); }); (e_65904 = (e_65904 + 1.0))) {
if (less(({ const Value t152590[] = {i_65898, Value(r4_65902), Value(e_65904)}; call(G.hash_268, undefined, t152590, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t152591 = P15_65892; ({ const Value t152592[] = {({ Value t152593 = add(a2_65894, Value(0.16)); add(t152593, Value((e_65904 * 0.26))); }), add(y_65903, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t152594[] = {i_65898, Value(e_65904), Value((r4_65902 + 3.0))}; call(G.hash_268, undefined, t152594, uint32_t(3)); }))))), Value((num(h4_65897) * (0.1 + (0.12 * num(({ const Value t152595[] = {i_65898, Value(e_65904), Value((r4_65902 + 5.0))}; call(G.hash_268, undefined, t152595, uint32_t(3)); })))))), f10160(({ Value t152597 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t152597, double(i32((num(({ const Value t152596[] = {i_65898, Value(e_65904), Value((r4_65902 + 7.0))}; call(G.hash_268, undefined, t152596, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K2_65893), Value(false)}; invoke(t152591, NM(476), SITE(92354), t152592, uint32_t(6)); }); });
}
} }
}
} }
Value X_65900 = add(a2_65894, Value((num(w_65896) * (0.3 + (0.4 * num(({ const Value t152598[] = {i_65898, Value(9.0)}; call(G.hash_268, undefined, t152598, uint32_t(2)); })))))));
(void)({ const Value t152599 = P15_65892; ({ const Value t152600[] = {listed({listed({Value((num(X_65900) - 0.27)), b_65895}), listed({Value((num(X_65900) - 0.24)), add(b_65895, Value((num(h4_65897) * 0.42)))}), listed({Value((num(X_65900) - 0.08)), add(b_65895, Value((num(h4_65897) * 0.52)))}), listed({add(X_65900, Value(0.08)), add(b_65895, Value((num(h4_65897) * 0.52)))}), listed({add(X_65900, Value(0.24)), add(b_65895, Value((num(h4_65897) * 0.42)))}), listed({add(X_65900, Value(0.27)), b_65895})}), f10160(listed({Value(214.0), Value(210.0), Value(200.0)}), K2_65893), Value(false)}; invoke(t152599, NM(562), SITE(92355), t152600, uint32_t(3)); }); });
(void)({ const Value t152601 = P15_65892; ({ const Value t152602[] = {X_65900, add(add(b_65895, Value((num(h4_65897) * 0.52))), Value(0.13)), Value(0.13), f10160(listed({Value(176.0), Value(134.0), Value(110.0)}), K2_65893), Value(false)}; invoke(t152601, NM(349), SITE(92356), t152602, uint32_t(5)); }); });
return undefined;
}
// function 47879
Value w10211(const Call& c) { (void)c;     Value __66248 = c[0]; Value e_66249 = c[1]; 
return listed({Value(((-7.0) + ((num(e_66249) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_66249) * 0.525)))))});
}
// species 48231
Value w10236(const Call& c) { (void)c;     Value r4_66381 = c[0]; 
return (less(r4_66381, Value(0.74), 0) ? listed({TX(537), Value(13.0), Value(25.0)}) : (less(r4_66381, Value(0.93), 0) ? listed({TX(225), Value(11.0), Value(19.0)}) : listed({TX(24), Value(1.5), Value(3.5)})));
}
// seats 49767
Value w10293(const Call& c) { Globals& G = *now_; (void)c;     Value key7_66546 = c[0]; Value ride6_66547 = c[1]; Value bench2_66548 = c[2]; 
(void)({ const Value t154140 = ride6_66547; put(G.RIDER_1570, key7_66546, t154140); t154140; });
(void)eraseAt(G.RODE_1571, add(key7_66546, Value(0.0)));
(void)({ Value t154142 = G.BENCH_1561; ({ const Value t154141 = made(SHAPE(335), {bench2_66548}); put(t154142, key7_66546, t154141); t154141; }); });
return undefined;
}
// trike 49779
Value w10300(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({get(({ const Value t154171[] = {TX(11799)}; call(G.posed_1573, undefined, t154171, uint32_t(1)); }), NM(800), SITE(93275)), Value(0.0), Value(2.0)})});
}
// kitAt 51051
Value w10383(const Call& c) { Globals& G = *now_; (void)c;     Value w_66802 = c[0]; Value s2_66803 = c[1]; 
return ({ const Value t154766[] = {get(w_66802, NM(104), SITE(93778)), get(({ const Value t154767 = w_66802; ({ const Value t154768[] = {s2_66803}; invoke(t154767, NM(480), SITE(93779), t154768, uint32_t(1)); }); }), NM(199), SITE(93780))}; call(G.kitOf4_1642, undefined, t154766, uint32_t(2)); });
}
// run 51481
Value w10412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66949 = c[0]; Value s2_66950 = c[1]; Value v_66951 = c[2]; 
Value T6_66952 = get(self, NM(790), SITE(94174)); Value c2_66953 = get(self, NM(2971), SITE(94175));
(void)({ const Value t155168 = c2_66953; const Value t155170 = get(t155168, NM(174), SITE(94176)); const Value t155171 = add(t155170, dt_66949); set(t155168, NM(174), t155171, SITE(94177)); t155171; });
(void)({ const Value t155174 = ({ const Value t155172 = get(c2_66953, NM(117), SITE(94178)); ({ const Value t155173[] = {Value(function(w10413, "", 1, {T6_66952}, 2))}; invoke(t155172, NM(70), SITE(94179), t155173, uint32_t(1)); }); }); set(c2_66953, NM(117), t155174, SITE(94180)); t155174; });
Value cops_66954 = ({ const Value t155175 = get(c2_66953, NM(117), SITE(94181)); ({ const Value t155176[] = {Value(function(w10414, "", 1, {}, 2))}; invoke(t155175, NM(70), SITE(94182), t155176, uint32_t(1)); }); }); Value last4_66955 = ({ Value t155177 = get(c2_66953, NM(117), SITE(94183)); element(t155177, (num(lengthOf(get(c2_66953, NM(117), SITE(94184)), SITE(94185))) - 1.0)); });
if (!truthy(lengthOf(cops_66954, SITE(94186)))) {
{
(void)({ const Value t155178 = null; set(self, NM(2971), t155178, SITE(94187)); t155178; });
return undefined;
}
}
for (Walk t155179(get(T6_66952, NM(117), SITE(94188))); t155179.next();) { Value o_66959 = t155179.now();
if (((({ Value t155180 = get(o_66959, NM(370), SITE(94189)); equal(t155180, get(c2_66953, NM(370), SITE(94190))); }) && !truthy(get(o_66959, NM(845), SITE(94191)))) && !truthy(get(o_66959, NM(780), SITE(94192))))) {
for (Walk t155181(get(c2_66953, NM(117), SITE(94193))); t155181.next();) { Value q2_66960 = t155181.now();
{
double x_66961 = ({ double t155183 = ({ Value t155182 = get(o_66959, NM(103), SITE(94194)); (num(t155182) - num(get(q2_66960, NM(103), SITE(94195)))); }); (t155183 * num(get(c2_66953, NM(370), SITE(94196)))); });
if (((x_66961 > (-14.0)) && (x_66961 < (num(get(q2_66960, NM(296), SITE(94197))) * 5.5)))) {
{
(void)({ const double t155185 = Jmax(num(({ const Value t155184 = get(o_66959, NM(2958), SITE(94198)); truthy(t155184) ? t155184 : Value(0.0); })), 0.8); set(o_66959, NM(2958), Value(t155185), SITE(94199)); t155185; });
break;
}
}
}
}
}
}

if (less(get(c2_66953, NM(370), SITE(94200)), Value(0.0), 0)) {
(void)f10415(get(c2_66953, NM(789), SITE(94201)), c2_66953);
}
if (less(get(c2_66953, NM(370), SITE(94202)), Value(0.0), 1)) {
{
Value tail4_66967 = ({ const Value t155186 = cops_66954; ({ const Value t155187[] = {Value(function(w10416, "", 1, {s2_66950}, 2))}; invoke(t155186, NM(208), SITE(94203), t155187, uint32_t(1)); }); });
(void)({ const Value t155188 = (truthy(tail4_66967) ? add(get(c2_66953, NM(1499), SITE(94204)), dt_66949) : Value(0.0)); set(c2_66953, NM(1499), t155188, SITE(94205)); t155188; });
if ((!truthy(get(c2_66953, NM(442), SITE(94206))) && (({ Value t155189 = add(v_66951, Value(7.0)); less(t155189, get(c2_66953, NM(13), SITE(94207)), 1); }) || ({ Value t155191 = get(c2_66953, NM(1499), SITE(94208)); less(t155191, Value((truthy(({ const Value t155190 = tail4_66967; !truthy(t155190) ? t155190 : Value(((num(get(tail4_66967, NM(296), SITE(94209))) - num(v_66951)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t155192 = true; set(c2_66953, NM(442), Value(t155192), SITE(94210)); t155192; });
}
if (truthy(get(c2_66953, NM(442), SITE(94211)))) {
for (Walk t155193(get(c2_66953, NM(117), SITE(94212))); t155193.next();) { Value o_66969 = t155193.now();
{
if (({ Value t155195 = get(o_66969, NM(103), SITE(94213)); less(t155195, Value(({ double t155194 = (num(s2_66950) - 9.0); (t155194 - (Jpow(Jmax(0.0, (num(get(o_66969, NM(296), SITE(94214))) - num(v_66951))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t155196 = 1.0; set(o_66969, NM(1135), Value(t155196), SITE(94215)); t155196; });
} else {
if (({ Value t155197 = get(o_66969, NM(103), SITE(94216)); less(t155197, Value((num(s2_66950) - 5.0)), 1); })) {
(void)({ const double t155198 = 0.0; set(o_66969, NM(1135), Value(t155198), SITE(94217)); t155198; });
}
}
}
}
}
if (!truthy(get(c2_66953, NM(442), SITE(94218)))) {
{
Value V5_66970 = ({ const Value t155199[] = {Value(({ Value t155200 = get(c2_66953, NM(789), SITE(94219)); Jmax(num(t155200), num(add(v_66951, Value(13.0)))); })), Value(25.0), get(c2_66953, NM(13), SITE(94220))}; call(G.clamp4_264, undefined, t155199, uint32_t(3)); });
for (Walk t155201(get(c2_66953, NM(117), SITE(94221))); t155201.next();) { Value o_66971 = t155201.now();
if ((({ Value t155202 = get(o_66971, NM(103), SITE(94222)); less(t155202, add(s2_66950, Value(60.0)), 0); }) && !truthy(get(o_66971, NM(822), SITE(94223))))) {
(void)({ const Value t155204 = ({ const Value t155203 = V5_66970; set(o_66971, NM(440), t155203, SITE(94224)); t155203; }); set(o_66971, NM(735), t155204, SITE(94225)); t155204; });
}
}
(void)f10415(V5_66970, c2_66953);
}
}
if (truthy(({ const Value t155206 = get(c2_66953, NM(442), SITE(94226)); !truthy(t155206) ? t155206 : Value(({ Value t155205 = get(last4_66955, NM(103), SITE(94227)); less(t155205, Value((num(s2_66950) - 420.0)), 0); })); }))) {
{
for (Walk t155207(get(c2_66953, NM(117), SITE(94228))); t155207.next();) { Value o_66972 = t155207.now();
if (truthy(get(o_66972, NM(1135), SITE(94229)))) {
(void)({ const double t155208 = 0.0; set(o_66972, NM(57), Value(t155208), SITE(94230)); t155208; });
}
}
}
}
if (truthy(({ const Value t155214 = ({ const Value t155209 = get(c2_66953, NM(117), SITE(94231)); ({ const Value t155210[] = {Value(function(w10417, "", 1, {s2_66950}, 2))}; invoke(t155209, NM(597), SITE(94232), t155210, uint32_t(1)); }); }); truthy(t155214) ? t155214 : ({ const bool t155213 = less(get(c2_66953, NM(174), SITE(94233)), Value(240.0), 1); !t155213 ? Value(t155213) : ({ const Value t155211 = get(c2_66953, NM(117), SITE(94234)); ({ const Value t155212[] = {Value(function(w10418, "", 1, {s2_66950}, 2))}; invoke(t155211, NM(597), SITE(94235), t155212, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t155216 = ({ const Value t155215 = self; invoke(t155215, NM(1383), SITE(94236), nullptr, uint32_t(0)); }); less(t155216, get(get(get(T6_66952, NM(790), SITE(94237)), NM(2971), SITE(94238)), NM(101), SITE(94239)), 0); })) {
(void)({ const Value t155217 = self; ({ const Value t155218[] = {s2_66950, v_66951, c2_66953}; invoke(t155217, NM(142), SITE(94240), t155218, uint32_t(3)); }); });
}
for (Walk t155219(get(c2_66953, NM(117), SITE(94241))); t155219.next();) { Value o_66975 = t155219.now();
{
Value i_66976 = ({ const Value t155220 = get(T6_66952, NM(117), SITE(94242)); ({ const Value t155221[] = {o_66975}; invoke(t155220, NM(229), SITE(94243), t155221, uint32_t(1)); }); });
if ((less(i_66976, Value(0.0), 3) && ({ Value t155222 = get(o_66975, NM(103), SITE(94244)); less(t155222, add(s2_66950, Value(200.0)), 1); }))) {
(void)({ const Value t155223 = get(T6_66952, NM(117), SITE(94245)); ({ const Value t155224[] = {i_66976, Value(1.0)}; invoke(t155223, NM(526), SITE(94246), t155224, uint32_t(2)); }); });
}
}
}
(void)({ const Value t155225 = null; set(self, NM(2971), t155225, SITE(94247)); t155225; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t155226 = get(c2_66953, NM(117), SITE(94248)); ({ const Value t155227[] = {Value(function(w10419, "", 1, {s2_66950}, 2))}; invoke(t155226, NM(597), SITE(94249), t155227, uint32_t(1)); }); }))) {
{
for (Walk t155228(get(c2_66953, NM(117), SITE(94250))); t155228.next();) { Value o_66978 = t155228.now();
{
Value i_66979 = ({ const Value t155229 = get(T6_66952, NM(117), SITE(94251)); ({ const Value t155230[] = {o_66978}; invoke(t155229, NM(229), SITE(94252), t155230, uint32_t(1)); }); });
if (less(i_66979, Value(0.0), 3)) {
(void)({ const Value t155231 = get(T6_66952, NM(117), SITE(94253)); ({ const Value t155232[] = {i_66979, Value(1.0)}; invoke(t155231, NM(526), SITE(94254), t155232, uint32_t(2)); }); });
}
}
}
(void)({ const Value t155233 = null; set(self, NM(2971), t155233, SITE(94255)); t155233; });
}
}
}
return undefined;
}
// function 51529
Value w10419(const Call& c) { (void)c;   const Value s2_66950 = c.fn->held_()[0];  Value o_66977 = c[0]; 
return Value(({ Value t155250 = get(o_66977, NM(103), SITE(94276)); less(t155250, Value((num(s2_66950) - 500.0)), 0); }));
}
// far8 51582
double f10425(Value o_67011) { Globals& G = *now_; 
return (truthy(get(o_67011, NM(822), SITE(94396))) ? G.WAIL_1673 : G.RANGE_1672);
}
// constructor 52209
Value w10486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67296 = c[0]; 
(void)({ const Value t156098 = T6_67296; set(self, NM(790), t156098, SITE(95184)); t156098; });
(void)({ const Value t156099 = null; set(self, NM(1070), t156099, SITE(95185)); t156099; });
(void)({ const double t156100 = (-9.0); set(self, NM(1499), Value(t156100), SITE(95186)); t156100; });
(void)({ const double t156101 = 0.0; set(self, NM(1972), Value(t156101), SITE(95187)); t156101; });
(void)({ const double t156102 = 0.0; set(self, NM(3007), Value(t156102), SITE(95188)); t156102; });
(void)({ const Value t156103 = null; set(self, NM(1851), t156103, SITE(95189)); t156103; });
(void)({ const double t156104 = 0.0; set(self, NM(2958), Value(t156104), SITE(95190)); t156104; });
(void)({ const double t156105 = 0.0; set(self, NM(1081), Value(t156105), SITE(95191)); t156105; });
return self;
}
// flee 53272
Value w10583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67901 = c[0]; Value r4_67902 = c[1]; Value t_67903 = c[2]; Value why_67904 = c[3]; Value how_67905 = c[4]; 
Value T6_67906 = get(self, NM(790), SITE(96587)); Value S44_67907 = get(self, NM(846), SITE(96588)); bool first4_67908 = ({ Value t157529 = get(o_67901, NM(2987), SITE(96589)); equal(t157529, ({ 0.0; undefined; })); });
if (truthy(get(r4_67902, NM(453), SITE(96590)))) {
{
Value q2_67910 = get(r4_67902, NM(453), SITE(96591)); Value was_67911 = get(q2_67910, NM(2987), SITE(96592));
(void)({ const Value t157530 = ({ 0.0; undefined; }); set(q2_67910, NM(2207), t157530, SITE(96593)); t157530; });
(void)({ const double t157531 = 0.0; set(q2_67910, NM(2984), Value(t157531), SITE(96594)); t157531; });
(void)({ const Value t157534 = ({ const Value t157532 = S44_67907; ({ const Value t157533[] = {q2_67910, get(r4_67902, NM(428), SITE(96595))}; invoke(t157532, NM(2207), SITE(96596), t157533, uint32_t(2)); }); }); set(q2_67910, NM(2987), t157534, SITE(96597)); t157534; });
(void)({ const Value t157535 = get(T6_67906, NM(1049), SITE(96598)); ({ const Value t157536[] = {q2_67910, get(q2_67910, NM(2987), SITE(96599)), Value(1.1), Value(true)}; invoke(t157535, NM(2207), SITE(96600), t157536, uint32_t(4)); }); });
if (truthy(({ const bool t157537 = equal(was_67911, ({ 0.0; undefined; })); t157537 ? Value(t157537) : get(r4_67902, NM(474), SITE(96601)); }))) {
{
({ const Value t157538 = get(self, NM(1972), SITE(96602)); const Value t157539 = (truthy(get(r4_67902, NM(474), SITE(96603))) ? TX(11842) : TX(11843)); const Value t157540 = element(t157538, t157539); const double t157541 = (num(t157540) + 1.0); put(t157538, t157539, Value(t157541)); t157541; });
(void)({ const Value t157542 = self; ({ const Value t157543[] = {q2_67910, Value(G.LONG2_1620), TX(11841), Value(0.15)}; invoke(t157542, NM(2343), SITE(96604), t157543, uint32_t(4)); }); });
}
}
if (truthy(get(r4_67902, NM(474), SITE(96605)))) {
(void)({ const Value t157544 = get(get(r4_67902, NM(474), SITE(96606)), NM(442), SITE(96607)); set(q2_67910, NM(3039), t157544, SITE(96608)); t157544; });
}
(void)({ const Value t157545 = add(get(T6_67906, NM(502), SITE(96609)), Value(1.2)); set(q2_67910, NM(3040), t157545, SITE(96610)); t157545; });
(void)({ Value t157547; t157547 = ({ const Value t157548 = self; const Value t157549 = get(t157548, NM(2089), SITE(96611)); if (t157549.none()) goto L157546; ({ const Value t157550[] = {made(SHAPE(1656), {q2_67910, (truthy(get(r4_67902, NM(474), SITE(96612))) ? Value(9.0) : t_67903), ({ const Value t157551 = get(r4_67902, NM(474), SITE(96613)); truthy(t157551) ? t157551 : made(SHAPE(1657), {get(r4_67902, NM(428), SITE(96614)), Value(false)}); }), (truthy(get(r4_67902, NM(474), SITE(96615))) ? TX(11842) : TX(11843))})}; call(t157549, t157548, t157550, uint32_t(1)); }); }); L157546: t157547; });
}
}
Value l_67909 = ({ const Value t157552 = S44_67907; ({ const Value t157553[] = {o_67901, get(r4_67902, NM(493), SITE(96616))}; invoke(t157552, NM(2207), SITE(96617), t157553, uint32_t(2)); }); });
(void)({ const Value t157554 = ({ 0.0; undefined; }); set(o_67901, NM(2207), t157554, SITE(96618)); t157554; });
(void)({ const double t157555 = 0.0; set(o_67901, NM(2984), Value(t157555), SITE(96619)); t157555; });
(void)({ const Value t157556 = l_67909; set(o_67901, NM(2987), t157556, SITE(96620)); t157556; });
(void)({ const Value t157557 = get(r4_67902, NM(442), SITE(96621)); set(o_67901, NM(3039), t157557, SITE(96622)); t157557; });
(void)({ const Value t157558 = (truthy(get(r4_67902, NM(1286), SITE(96624))) ? get(r4_67902, NM(493), SITE(96623)) : ({ 0.0; undefined; })); set(o_67901, NM(3035), t157558, SITE(96625)); t157558; });
(void)({ const Value t157559 = get(T6_67906, NM(1049), SITE(96626)); ({ const Value t157560[] = {o_67901, l_67909, Value(Jmax(0.7, Jmin(3.0, num(add(t_67903, Value(0.5)))))), Value(true)}; invoke(t157559, NM(2207), SITE(96627), t157560, uint32_t(4)); }); });
if ((((!truthy(get(r4_67902, NM(442), SITE(96628))) && (std::fabs((num(l_67909) - Jround(num(l_67909)))) < 0.2)) && less(l_67909, Value((-0.2)), 1)) && less(l_67909, Value((num(({ const Value t157561[] = {get(o_67901, NM(806), SITE(96629)), get(o_67901, NM(370), SITE(96630))}; call(G.lanesOf_300, undefined, t157561, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t157562 = Jround(num(l_67909)); set(o_67901, NM(776), Value(t157562), SITE(96631)); t157562; });
(void)({ const double t157563 = 0.0; set(o_67901, NM(2517), Value(t157563), SITE(96632)); t157563; });
}
}
(void)({ Value t157565; t157565 = ({ const Value t157566 = self; const Value t157567 = get(t157566, NM(2089), SITE(96633)); if (t157567.none()) goto L157564; ({ const Value t157568[] = {made(SHAPE(1656), {o_67901, t_67903, r4_67902, why_67904})}; call(t157567, t157566, t157568, uint32_t(1)); }); }); L157564: t157565; });
if (!first4_67908) {
return undefined;
}
({ const Value t157569 = get(self, NM(1972), SITE(96634)); const Value t157570 = why_67904; const Value t157571 = element(t157569, t157570); const double t157572 = (num(t157571) + 1.0); put(t157569, t157570, Value(t157572)); t157572; });
(void)({ const double t157573 = 1.0; set(self, NM(2437), Value(t157573), SITE(96635)); t157573; });
(void)({ const Value t157574 = why_67904; set(self, NM(1286), t157574, SITE(96636)); t157574; });
if (!equal(how_67905, ({ 0.0; undefined; }))) {
(void)({ const Value t157575 = self; ({ const Value t157576[] = {o_67901, how_67905, TX(11841)}; invoke(t157575, NM(2343), SITE(96637), t157576, uint32_t(3)); }); });
}
return undefined;
}
// guard 53307
Value w10584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67912 = c[0]; Value me_67913 = c[1]; 
Value T6_67914 = get(self, NM(790), SITE(96638)); Value S44_67915 = get(self, NM(846), SITE(96639));
if (({ Value t157577 = get(o_67912, NM(1756), SITE(96640)); less(t157577, get(T6_67914, NM(502), SITE(96641)), 1); })) {
return undefined;
}
Value h4_67916 = ({ const Value t157578[] = {o_67912}; call(G.halfOf_1700, undefined, t157578, uint32_t(1)); }); Value a2_67917 = ({ const Value t157579 = get(T6_67914, NM(4), SITE(96642)); ({ const Value t157580[] = {get(o_67912, NM(103), SITE(96643)), ({ const Value t157581 = get(o_67912, NM(428), SITE(96644)); !t157581.none() ? t157581 : get(o_67912, NM(81), SITE(96645)); }), get(o_67912, NM(370), SITE(96646))}; invoke(t157579, NM(493), SITE(96647), t157580, uint32_t(3)); }); }); Value z_67918 = ({ const Value t157582 = S44_67915; ({ const Value t157583[] = {o_67912}; invoke(t157582, NM(493), SITE(96648), t157583, uint32_t(1)); }); }); Value e_67919 = element(({ const Value t157588 = ({ const Value t157586 = ({ const Value t157584 = S44_67915; ({ const Value t157585[] = {o_67912, Value(1.7)}; invoke(t157584, NM(1186), SITE(96649), t157585, uint32_t(2)); }); }); ({ const Value t157587[] = {Value(function(w10585, "", 1, {o_67912, a2_67917, z_67918, h4_67916}, 2))}; invoke(t157586, NM(70), SITE(96650), t157587, uint32_t(1)); }); }); ({ const Value t157589[] = {Value(function(w10586, "", 2, {}, 2))}; invoke(t157588, NM(78), SITE(96651), t157589, uint32_t(1)); }); }), 0.0);
if (!truthy(e_67919)) {
return undefined;
}
if (({ Value t157590 = get(get(e_67919, NM(806), SITE(96652)), NM(2987), SITE(96653)); !equal(t157590, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t157594 = (({ double t157593 = std::fabs(({ Value t157591 = get(o_67912, NM(103), SITE(96655)); (num(t157591) - num(get(T6_67914, NM(103), SITE(96656)))); })); (t157593 < ((num(({ Value t157592 = get(o_67912, NM(85), SITE(96657)); add(t157592, get(T6_67914, NM(85), SITE(96658))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T6_67914, NM(502), SITE(96654)), Value(0.4))); set(o_67912, NM(2988), t157594, SITE(96659)); t157594; });
return undefined;
}
}
(void)({ const Value t157595 = add(get(T6_67914, NM(502), SITE(96660)), Value(0.2)); set(o_67912, NM(1756), t157595, SITE(96661)); t157595; });
Value B14_67920 = ({ const Value t157601 = ({ const Value t157596 = self; ({ const Value t157597[] = {o_67912}; invoke(t157596, NM(417), SITE(96662), t157597, uint32_t(1)); }); }); truthy(t157601) ? t157601 : ({ Obj* t157598 = object(3); copyInto(t157598, ({ const Value t157599 = self; ({ const Value t157600[] = {Value(0.0), Value(0.1), o_67912}; invoke(t157599, NM(1266), SITE(96663), t157600, uint32_t(3)); }); })); t157598->put(NM(1237), Value(0.0)); t157598->put(NM(101), Value(9.0)); Value{t157598}; }); }); Value r4_67921 = ({ const Value t157602 = self; ({ const Value t157603[] = {o_67912, get(B14_67920, NM(1237), SITE(96664)), B14_67920, Value(2.5)}; invoke(t157602, NM(474), SITE(96665), t157603, uint32_t(4)); }); });
if (truthy(({ const Value t157604 = r4_67921; !truthy(t157604) ? t157604 : Value(!less(get(r4_67921, NM(1069), SITE(96666)), Value(0.0), 1)); }))) {
{
(void)({ const Value t157605 = self; ({ const Value t157606[] = {o_67912, r4_67921, get(e_67919, NM(1237), SITE(96667)), (truthy(get(r4_67921, NM(442), SITE(96668))) ? TX(11844) : TX(1404))}; invoke(t157605, NM(3041), SITE(96669), t157606, uint32_t(4)); }); });
return undefined;
}
}
Value q2_67922 = get(e_67919, NM(806), SITE(96670)); Value m3_67923 = made(SHAPE(1653), {Value((Jmin(num(a2_67917), num(z_67918)) - num(h4_67916))), add(Value(Jmax(num(a2_67917), num(z_67918))), h4_67916), get(e_67919, NM(1238), SITE(96671))}); Value f3_67924 = ({ const Value t157611 = ({ const Value t157607 = S44_67915; ({ const Value t157608[] = {q2_67922, get(e_67919, NM(1237), SITE(96672)), m3_67923, add(get(e_67919, NM(1238), SITE(96673)), Value(1.5))}; invoke(t157607, NM(208), SITE(96674), t157608, uint32_t(4)); }); }); truthy(t157611) ? t157611 : ({ const Value t157609 = S44_67915; ({ const Value t157610[] = {q2_67922, get(e_67919, NM(1237), SITE(96675)), m3_67923, add(get(e_67919, NM(1238), SITE(96676)), Value(1.5))}; invoke(t157609, NM(86), SITE(96677), t157610, uint32_t(4)); }); }); });
if (truthy(f3_67924)) {
{
(void)({ const Value t157612 = self; ({ const Value t157613[] = {q2_67922, f3_67924, get(e_67919, NM(1237), SITE(96678)), (truthy(get(f3_67924, NM(442), SITE(96679))) ? TX(11844) : TX(11845)), Value(G.LONG2_1620)}; invoke(t157612, NM(3041), SITE(96680), t157613, uint32_t(5)); }); });
(void)({ const Value t157614 = get(T6_67914, NM(1049), SITE(96681)); ({ const Value t157615[] = {q2_67922, get(q2_67922, NM(2987), SITE(96682)), add(get(e_67919, NM(1238), SITE(96683)), Value(0.2)), Value(true)}; invoke(t157614, NM(2207), SITE(96684), t157615, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t157616 = 0.5; set(q2_67922, NM(2138), Value(t157616), SITE(96685)); t157616; });
(void)({ const Value t157620 = (({ double t157619 = std::fabs(({ Value t157617 = get(o_67912, NM(103), SITE(96687)); (num(t157617) - num(get(T6_67914, NM(103), SITE(96688)))); })); (t157619 < ((num(({ Value t157618 = get(o_67912, NM(85), SITE(96689)); add(t157618, get(T6_67914, NM(85), SITE(96690))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T6_67914, NM(502), SITE(96686)), Value(0.4))); set(o_67912, NM(2988), t157620, SITE(96691)); t157620; });
}
}
return undefined;
}
// may 53686
Value w10607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68079 = c[0]; Value c2_68080 = c[1]; Value gap3_68081 = c[2]; Value push_68082 = c[3]; Value top3_68083 = c[4]; 
Value T6_68084 = get(self, NM(790), SITE(97258)); Value dir_68085 = get(o_68079, NM(370), SITE(97259)); Value e_68086 = ({ const Value t158144 = self; ({ const Value t158145[] = {c2_68080, dir_68085}; invoke(t158144, NM(1286), SITE(97260), t158145, uint32_t(2)); }); }); double up6_68087 = Jmin((num(top3_68083) - num(get(c2_68080, NM(296), SITE(97261)))), 8.0);
if (((up6_68087 < 1.5) || less(push_68082, Value(0.25), 0))) {
return Value(false);
}
double D11_68088 = (({ double t158148 = (({ Value t158146 = get(e_68086, NM(103), SITE(97262)); (num(t158146) - num(get(o_68079, NM(103), SITE(97263)))); }) * num(dir_68085)); (t158148 + (num(({ Value t158147 = get(e_68086, NM(85), SITE(97264)); add(t158147, get(o_68079, NM(85), SITE(97265))); })) / 2.0)); }) + 3.0); Value u0_68089 = ({ const Value t158149[] = {Value(({ Value t158150 = get(o_68079, NM(296), SITE(97266)); (num(t158150) - num(get(c2_68080, NM(296), SITE(97267)))); })), Value(0.0), Value(up6_68087)}; call(G.clamp4_264, undefined, t158149, uint32_t(3)); }); double t1_68090 = ((up6_68087 - num(u0_68089)) / num(push_68082)); double x12_68091 = ((num(add(Value(up6_68087), u0_68089)) / 2.0) * t1_68090); double t_68092 = ((x12_68091 > D11_68088) ? ((std::sqrt(({ double t158151 = (num(u0_68089) * num(u0_68089)); (t158151 + ((2.0 * num(push_68082)) * D11_68088)); })) - num(u0_68089)) / num(push_68082)) : (t1_68090 + ((D11_68088 - x12_68091) / up6_68087))); double way4_68093 = ((num(get(c2_68080, NM(296), SITE(97268))) * t_68092) + D11_68088); double from4_68094 = ((Jmax(0.0, (num(gap3_68081) - 9.0)) / Jmax(1.0, up6_68087)) - 0.5);
Value L5_68095 = ({ const Value t158152 = get(T6_68084, NM(474), SITE(97269)); ({ const Value t158153[] = {({ Value t158154 = get(o_68079, NM(103), SITE(97270)); add(t158154, Value((num(dir_68085) * (way4_68093 + 40.0)))); })}; invoke(t158152, NM(81), SITE(97271), t158153, uint32_t(1)); }); }); double meet2_68096 = ({ double t158156 = ((num(({ const Value t158155 = get(L5_68095, NM(733), SITE(97272)); truthy(t158155) ? t158155 : Value(90.0); })) / 3.6) * 1.05); Jmin(t158156, (less(get(L5_68095, NM(747), SITE(97274)), Value(0.0001), 1) ? std::sqrt((3.5 / num(get(L5_68095, NM(747), SITE(97273))))) : 99.0)); });
if (less(Value((way4_68093 + (meet2_68096 * (t_68092 + 0.8)))), ({ const Value t158157 = self; ({ const Value t158158[] = {get(o_68079, NM(103), SITE(97275)), dir_68085, ((less(dir_68085, Value(0.0), 1) && !equal(o_68079, T6_68084)) ? Value(Jmax(60.0, ({ Value t158160 = get(T6_68084, NM(57), SITE(97276)); (num(t158160) - ({ Value t158159 = get(o_68079, NM(103), SITE(97277)); (num(t158159) - num(get(T6_68084, NM(103), SITE(97278)))); })); }))) : get(T6_68084, NM(57), SITE(97279)))}; invoke(t158157, NM(2416), SITE(97280), t158158, uint32_t(3)); }); }), 1)) {
return Value(false);
}
for (Walk t158161(get(T6_68084, NM(2985), SITE(97281))); t158161.next();) { Value h4_68097 = t158161.now();
if (truthy(({ const Value t158166 = ({ const Value t158163 = (less(dir_68085, Value(0.0), 1) ? get(h4_68097, NM(491), SITE(97282)) : get(h4_68097, NM(1719), SITE(97283))); !truthy(t158163) ? t158163 : Value(((({ Value t158162 = get(h4_68097, NM(103), SITE(97284)); (num(t158162) - num(get(o_68079, NM(103), SITE(97285)))); }) * num(dir_68085)) > (-5.0))); }); !truthy(t158166) ? t158166 : Value((({ double t158165 = (({ Value t158164 = get(h4_68097, NM(103), SITE(97286)); (num(t158164) - num(get(o_68079, NM(103), SITE(97287)))); }) * num(dir_68085)); (t158165 - num(get(h4_68097, NM(295), SITE(97288)))); }) < (way4_68093 + 25.0))); }))) {
return Value(false);
}
}
for (Walk t158167(get(T6_68084, NM(117), SITE(97289))); t158167.next();) { Value q2_68098 = t158167.now();
{
if (truthy(({ const bool t158170 = (equal(q2_68098, o_68079) || equal(q2_68098, c2_68080)); t158170 ? Value(t158170) : ({ const Value t158169 = get(q2_68098, NM(780), SITE(97290)); !truthy(t158169) ? t158169 : Value((std::fabs(({ Value t158168 = get(q2_68098, NM(103), SITE(97291)); (num(t158168) - num(get(o_68079, NM(103), SITE(97292)))); })) > (way4_68093 + 30.0))); }); }))) {
continue;
}
double d_68099 = (({ Value t158171 = get(q2_68098, NM(103), SITE(97293)); (num(t158171) - num(get(o_68079, NM(103), SITE(97294)))); }) * num(dir_68085)); double half6_68100 = (num(({ Value t158172 = get(q2_68098, NM(85), SITE(97295)); add(t158172, get(o_68079, NM(85), SITE(97296))); })) / 2.0);
if (!equal(get(q2_68098, NM(370), SITE(97297)), dir_68085)) {
{
if (truthy(({ const bool t158174 = (d_68099 < (-half6_68100)); t158174 ? Value(t158174) : ({ const Value t158173[] = {q2_68098}; call(G.slow_1721, undefined, t158173, uint32_t(1)); }); }))) {
continue;
}
double tm_68101 = ((d_68099 - half6_68100) / Jmax(1.0, num(({ Value t158176 = ({ Value t158175 = get(o_68079, NM(296), SITE(97298)); add(t158175, Value((num(u0_68089) / 2.0))); }); add(t158176, get(q2_68098, NM(296), SITE(97299))); }))));
if (((tm_68101 > from4_68094) && (((d_68099 - half6_68100) - 4.0) < (way4_68093 + ((Jmax(3.0, num(get(q2_68098, NM(296), SITE(97300)))) * 1.1) * (t_68092 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(({ const Value t158177[] = {q2_68098}; call(G.slow_1721, undefined, t158177, uint32_t(1)); }))) {
{
if (((d_68099 > ((({ Value t158178 = get(e_68086, NM(103), SITE(97301)); (num(t158178) - num(get(o_68079, NM(103), SITE(97302)))); }) * num(dir_68085)) + 1.0)) && ((d_68099 - half6_68100) < ((way4_68093 + 12.0) + (({ Value t158179 = get(e_68086, NM(296), SITE(97303)); (num(t158179) - num(get(q2_68098, NM(296), SITE(97304)))); }) * t_68092))))) {
return Value(false);
}
}
} else {
if (((d_68099 > 0.0) && less(({ const Value t158180 = self; ({ const Value t158181[] = {q2_68098}; invoke(t158180, NM(81), SITE(97305), t158181, uint32_t(1)); }); }), Value(0.6), 0))) {
{
if ((((({ Value t158182 = get(q2_68098, NM(103), SITE(97306)); (num(t158182) - num(get(e_68086, NM(103), SITE(97307)))); }) * num(dir_68085)) > (-2.0)) && ({ double t158188 = ({ double t158187 = ({ double t158185 = (({ Value t158183 = get(q2_68098, NM(103), SITE(97308)); (num(t158183) - num(get(e_68086, NM(103), SITE(97309)))); }) * num(dir_68085)); (t158185 - (num(({ Value t158184 = get(q2_68098, NM(85), SITE(97310)); add(t158184, get(e_68086, NM(85), SITE(97311))); })) / 2.0)); }); (t158187 + (({ Value t158186 = get(q2_68098, NM(296), SITE(97312)); (num(t158186) - num(get(e_68086, NM(296), SITE(97313)))); }) * t_68092)); }); less(Value(t158188), add(get(o_68079, NM(85), SITE(97314)), Value(7.0)), 0); }))) {
return Value(false);
}
}
} else {
if ((((d_68099 <= 0.0) && ((less(get(q2_68098, NM(776), SITE(97315)), Value(0.0), 1) || less(({ const Value t158189 = self; ({ const Value t158190[] = {q2_68098}; invoke(t158189, NM(81), SITE(97316), t158190, uint32_t(1)); }); }), Value(0.15), 1)) || less(({ const Value t158191 = self; ({ const Value t158192[] = {o_68079}; invoke(t158191, NM(81), SITE(97317), t158192, uint32_t(1)); }); }), Value((-0.3)), 0))) && (((-d_68099) - half6_68100) < (6.0 + (Jmax(0.0, ({ Value t158193 = get(q2_68098, NM(296), SITE(97318)); (num(t158193) - num(get(o_68079, NM(296), SITE(97319)))); })) * 4.0))))) {
return Value(false);
}
}
}
}
}
}
if ((!equal(o_68079, T6_68084) && !equal(get(T6_68084, NM(3024), SITE(97320)), null))) {
{
double d_68102 = (({ Value t158194 = get(T6_68084, NM(103), SITE(97321)); (num(t158194) - num(get(o_68079, NM(103), SITE(97322)))); }) * num(dir_68085)); double half6_68103 = (num(({ Value t158195 = get(T6_68084, NM(85), SITE(97323)); add(t158195, get(o_68079, NM(85), SITE(97324))); })) / 2.0); double v_68104 = (num(get(T6_68084, NM(296), SITE(97325))) * num(dir_68085));
if (less(dir_68085, Value(0.0), 0)) {
{
if (((d_68102 > (-half6_68103)) && (((d_68102 - half6_68103) - 4.0) < (way4_68093 + ((Jmax(3.0, num(get(T6_68084, NM(296), SITE(97326)))) * 1.1) * (t_68092 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(((d_68102 > 0.0) ? Value(((({ Value t158196 = get(T6_68084, NM(103), SITE(97327)); (num(t158196) - num(get(e_68086, NM(103), SITE(97328)))); }) > (-2.0)) && ({ double t158201 = ({ double t158200 = ({ double t158199 = ({ Value t158197 = get(T6_68084, NM(103), SITE(97329)); (num(t158197) - num(get(e_68086, NM(103), SITE(97330)))); }); (t158199 - (num(({ Value t158198 = get(T6_68084, NM(85), SITE(97331)); add(t158198, get(e_68086, NM(85), SITE(97332))); })) / 2.0)); }); (t158200 + ((v_68104 - num(get(e_68086, NM(296), SITE(97333)))) * t_68092)); }); less(Value(t158201), add(get(o_68079, NM(85), SITE(97334)), Value(7.0)), 0); }))) : ({ const Value t158207 = ({ const Value t158206 = ({ const Value t158205 = ({ const bool t158202 = less(get(T6_68084, NM(143), SITE(97335)), Value(0.15), 1); t158202 ? Value(t158202) : get(self, NM(425), SITE(97336)); }); truthy(t158205) ? t158205 : Value(less(({ const Value t158203 = self; ({ const Value t158204[] = {o_68079}; invoke(t158203, NM(81), SITE(97337), t158204, uint32_t(1)); }); }), Value((-0.3)), 0)); }); !truthy(t158206) ? t158206 : Value((((-d_68102) - half6_68103) < (6.0 + (Jmax(0.0, (v_68104 - num(get(o_68079, NM(296), SITE(97338))))) * 4.0)))); }); truthy(t158207) ? t158207 : Value((less(Value(v_68104), add(get(o_68079, NM(296), SITE(97339)), Value(3.0)), 1) && ((((-d_68102) - half6_68103) / (v_68104 - num(get(o_68079, NM(296), SITE(97340))))) < t_68092))); })))) {
return Value(false);
}
}
}
}
return Value(true);
}
// nose 54031
Value w10632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68236 = c[0]; 
double r4_68237 = 99.0;
if ((less(get(o_68236, NM(81), SITE(97854)), Value(0.1), 0) && !(equal(get(o_68236, NM(2986), SITE(97855)), Value(2.0)) && less(get(o_68236, NM(1136), SITE(97856)), Value(0.1), 1)))) {
return Value(r4_68237);
}
for (Walk t158703(get(get(self, NM(790), SITE(97857)), NM(117), SITE(97858))); t158703.next();) { Value x_68238 = t158703.now();
if (((((less(get(x_68238, NM(370), SITE(97859)), Value(0.0), 0) && !equal(x_68238, o_68236)) && ({ Value t158704 = get(x_68238, NM(103), SITE(97860)); less(t158704, Value((num(get(o_68236, NM(103), SITE(97861))) - 1.0)), 1); })) && (({ Value t158705 = get(x_68238, NM(103), SITE(97862)); (num(t158705) - num(get(o_68236, NM(103), SITE(97863)))); }) < 90.0)) && !truthy(({ const Value t158706 = self; ({ const Value t158707[] = {o_68236, Value((({ Value t158709 = get(o_68236, NM(81), SITE(97864)); Jmax(num(t158709), num((equal(get(o_68236, NM(2986), SITE(97866)), Value(2.0)) ? ({ const Value t158708 = get(o_68236, NM(1136), SITE(97865)); truthy(t158708) ? t158708 : Value(0.0); }) : Value(0.0)))); }) - 0.03)), x_68238}; invoke(t158706, NM(1849), SITE(97867), t158707, uint32_t(3)); }); })))) {
{
double g_68239 = ({ double t158714 = (({ double t158712 = ({ Value t158710 = get(x_68238, NM(103), SITE(97868)); (num(t158710) - num(get(o_68236, NM(103), SITE(97869)))); }); (t158712 - (num(({ Value t158711 = get(x_68238, NM(85), SITE(97870)); add(t158711, get(o_68236, NM(85), SITE(97871))); })) / 2.0)); }) - 1.0); (t158714 - (truthy(get(x_68238, NM(780), SITE(97874))) ? 0.0 : (({ Value t158713 = get(x_68238, NM(296), SITE(97872)); (num(t158713) * num(get(x_68238, NM(296), SITE(97873)))); }) / 7.0))); });
if (((g_68239 > (-num(get(o_68236, NM(85), SITE(97875))))) && (g_68239 < r4_68237))) {
(void)(r4_68237 = g_68239);
}
}
}
}
return Value(r4_68237);
}
// column 54286
Value w10658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68315 = c[0]; Value dir_68316 = c[1]; 
Value near15_68317 = Value(function(w10659, "near15", 1, {dir_68316, s2_68315}, 2));
return ({ const Value t158941 = ({ const bool t158937 = ({ double t158934 = std::fabs((num(s2_68315) - num(({ Value t158933 = get(self, NM(1558), SITE(98089)); element(t158933, (less(dir_68316, Value(0.0), 1) ? 0.0 : 1.0)); })))); (t158934 < G.APART2_1753); }); t158937 ? Value(t158937) : ({ const Value t158935 = get(self, NM(117), SITE(98090)); ({ const Value t158936[] = {near15_68317}; invoke(t158935, NM(73), SITE(98091), t158936, uint32_t(1)); }); }); }); truthy(t158941) ? t158941 : ({ const bool t158940 = less(dir_68316, Value(0.0), 1); !t158940 ? Value(t158940) : ({ const Value t158938 = get(get(self, NM(817), SITE(98092)), NM(117), SITE(98093)); ({ const Value t158939[] = {near15_68317}; invoke(t158938, NM(73), SITE(98094), t158939, uint32_t(1)); }); }); }); });
}
// make 56171
Value w10787(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69021 = c[0]; 
Value out10_69022 = Value(array()); Value w_69023 = get(self, NM(4), SITE(100752)); Value K2_69024 = get(self, NM(1195), SITE(100753)); double S03_69025 = (num(j_69021) * G.CELL6_1813); Value N8_69026 = ({ const Value t161191 = self; ({ const Value t161192[] = {Value((S03_69025 + 1.0))}; invoke(t161191, NM(1477), SITE(100754), t161192, uint32_t(1)); }); }); bool stony_69027 = equal(get(self, NM(80), SITE(100755)), TX(191)); double busy3_69028 = ({ double t161198 = (0.35 + (1.3 * Jpow(num(({ const Value t161193 = self; ({ const Value t161194[] = {Value(50.0), ({ const Value t161195[] = {Value((num(j_69021) / 5.0))}; call(G.floor_1820, undefined, t161195, uint32_t(1)); })}; invoke(t161193, NM(140), SITE(100756), t161194, uint32_t(2)); }); })), 1.4))); (t161198 + (0.3 * num(({ const Value t161196 = self; ({ const Value t161197[] = {Value(51.0), j_69021}; invoke(t161196, NM(140), SITE(100757), t161197, uint32_t(2)); }); })))); }); Value region2_69029 = ({ const Value t161199 = w_69023; ({ const Value t161200[] = {Value((S03_69025 + 25.0))}; invoke(t161199, NM(690), SITE(100758), t161200, uint32_t(1)); }); }); Value town2_69030 = ({ const Value t161201 = get(region2_69029, NM(487), SITE(100759)); !truthy(t161201) ? t161201 : Value(!truthy(get(region2_69029, NM(176), SITE(100760)))); });
Value area6_69031 = Value(function(w10788, "area6", 2, {out10_69022}, 2)); Value line10_69032 = Value(function(w10789, "line10", 3, {out10_69022}, 2));
Value free4_69033 = Value(function(w10790, "free4", 2, {self}, 2)); Value near15_69034 = Value(function(w10791, "near15", 1, {w_69023}, 2)); Value far8_69035 = Value(function(w10792, "far8", 1, {w_69023}, 2));
Value throwN_69037 = Value(function(w10795, "throwN", 3, {Value(busy3_69028), j_69021, self}, 2));
Value someLane_69039 = Value(function(w10798, "someLane", 2, {w_69023}, 2));
{ double X_69090 = S03_69025;
for (; ({ double t161204 = X_69090; (t161204 < (S03_69025 + G.CELL6_1813)); }); (void)(X_69090 = ({ double t161202 = X_69090; (t161202 + G.STEP3_1814); }))) {
{
Value p_69091 = ({ const Value t161205 = self; ({ const Value t161206[] = {Value((X_69090 - 1.0))}; invoke(t161205, NM(256), SITE(100761), t161206, uint32_t(1)); }); }); Value q2_69092 = ({ const Value t161207 = self; ({ const Value t161208[] = {Value((X_69090 + 1.0))}; invoke(t161207, NM(256), SITE(100762), t161208, uint32_t(1)); }); });
if (((((({ Value t161209 = get(p_69091, NM(221), SITE(100763)); !equal(t161209, get(q2_69092, NM(221), SITE(100764))); }) && !equal(get(p_69091, NM(83), SITE(100765)), TX(42))) && !equal(get(q2_69092, NM(83), SITE(100766)), TX(42))) && !equal(get(p_69091, NM(83), SITE(100767)), TX(641))) && !equal(get(q2_69092, NM(83), SITE(100768)), TX(641)))) {
{
Value Q6_69093 = ({ const Value t161210 = w_69023; ({ const Value t161211[] = {Value(X_69090)}; invoke(t161210, NM(497), SITE(100769), t161211, uint32_t(1)); }); }); bool div_69094 = less(get(Q6_69093, NM(763), SITE(100770)), Value(0.5), 1);
(void)({ Value t161213 = listed({listed({Value(X_69090), Value(f10791(Value(X_69090), w_69023))}), listed({Value(X_69090), Value((div_69094 ? (({ double t161212 = G.LANE_288; (t161212 * (num(get(Q6_69093, NM(126), SITE(100771))) - 0.5)); }) + 0.2) : f10792(Value(X_69090), w_69023)))})}); f10789(t161213, Value(0.055), Value(0.5), made(SHAPE(1680), {Value(1.0), Value(1.0)}), out10_69022); });
}
}
if (less(get(({ const Value t161214 = w_69023; ({ const Value t161215[] = {Value(X_69090)}; invoke(t161214, NM(497), SITE(100772), t161215, uint32_t(1)); }); }), NM(763), SITE(100773)), Value(0.5), 1)) {
{
Value c2_69095 = ({ const Value t161216 = self; ({ const Value t161217[] = {Value((X_69090 - 1.0)), Value((-1.0))}; invoke(t161216, NM(256), SITE(100774), t161217, uint32_t(2)); }); }); Value d_69096 = ({ const Value t161218 = self; ({ const Value t161219[] = {Value((X_69090 + 1.0)), Value((-1.0))}; invoke(t161218, NM(256), SITE(100775), t161219, uint32_t(2)); }); });
if (((({ Value t161220 = get(c2_69095, NM(221), SITE(100776)); !equal(t161220, get(d_69096, NM(221), SITE(100777))); }) && !equal(get(c2_69095, NM(83), SITE(100778)), TX(42))) && !equal(get(d_69096, NM(83), SITE(100779)), TX(42)))) {
(void)({ Value t161225 = listed({listed({Value(X_69090), Value((({ Value t161224 = ({ const Value t161221[] = {({ const Value t161222 = w_69023; ({ const Value t161223[] = {Value(X_69090)}; invoke(t161222, NM(497), SITE(100780), t161223, uint32_t(1)); }); })}; call(G.base_295, undefined, t161221, uint32_t(1)); }); (num(t161224) - G.OURS_289); }) - 2.2))}), listed({Value(X_69090), Value(f10792(Value(X_69090), w_69023))})}); f10789(t161225, Value(0.055), Value(0.5), made(SHAPE(1681), {Value(1.0)}), out10_69022); });
}
}
}
}
} }
for (Walk t161226(get(N8_69026, NM(1810), SITE(100781))); t161226.next();) { Value b_69097 = t161226.now();
for (Walk t161227(listed({listed({Value(({ double t161232 = ({ Value t161231 = ({ const Value t161229[] = {Value(({ double t161230 = (num(get(b_69097, NM(103), SITE(100782))) - 5.0); (t161230 / G.STEP3_1814); }))}; call(G.floor_1820, undefined, t161229, uint32_t(1)); }); (num(t161231) * G.STEP3_1814); }); (t161232 + G.STEP3_1814); })), Value(1.0)}), listed({Value(({ double t161234 = std::ceil(({ double t161233 = (num(get(b_69097, NM(101), SITE(100783))) - 5.0); (t161233 / G.STEP3_1814); })); (t161234 * G.STEP3_1814); })), Value((-1.0))})})); t161227.next();) { const Value t161228 = listOf(t161227.now()); Value X_69098 = element(t161228, 0.0); Value d_69099 = element(t161228, 1.0);
if ((less(X_69098, Value(S03_69025), 3) && less(X_69098, Value((S03_69025 + G.CELL6_1813)), 0))) {
{
(void)({ Value t161235 = listed({listed({X_69098, Value(f10791(X_69098, w_69023))}), listed({X_69098, Value(f10792(X_69098, w_69023))})}); f10789(t161235, Value(0.16), Value(0.42), made(SHAPE(1680), {Value(1.0), Value(1.0)}), out10_69022); });
(void)({ Value t161236 = listed({listed({add(X_69098, Value((0.22 * num(d_69099)))), Value(f10791(X_69098, w_69023))}), listed({add(X_69098, Value((0.22 * num(d_69099)))), Value(f10792(X_69098, w_69023))})}); f10789(t161236, Value(0.05), Value(1.35), made(SHAPE(1681), {Value(1.0)}), out10_69022); });
}
}
}
}
{ double X_69100 = (({ double t161239 = std::ceil(((S03_69025 - 10.0) / G.JOINT2_1803)); (t161239 * G.JOINT2_1803); }) + 10.0);
for (; ({ double t161240 = X_69100; (t161240 < (S03_69025 + G.CELL6_1813)); }); (void)(X_69100 = ({ double t161237 = X_69100; (t161237 + G.JOINT2_1803); }))) {
if (truthy(({ const bool t161242 = (X_69100 >= S03_69025); !t161242 ? Value(t161242) : ({ const Value t161241[] = {w_69023, Value(X_69100)}; call(G.deckOn_1809, undefined, t161241, uint32_t(2)); }); }))) {
{
Value Q6_69101 = ({ const Value t161243 = w_69023; ({ const Value t161244[] = {Value(X_69100)}; invoke(t161243, NM(497), SITE(100784), t161244, uint32_t(1)); }); }); bool div_69102 = less(get(Q6_69101, NM(763), SITE(100785)), Value(0.5), 1);
(void)({ Value t161246 = listed({listed({Value(X_69100), Value(f10791(Value(X_69100), w_69023))}), listed({Value(X_69100), Value((div_69102 ? (({ double t161245 = G.LANE_288; (t161245 * (num(get(Q6_69101, NM(126), SITE(100786))) - 0.5)); }) + 0.2) : f10792(Value(X_69100), w_69023)))})}); f10789(t161246, Value(0.11), Value(0.4), made(SHAPE(1681), {Value(1.0)}), out10_69022); });
if (div_69102) {
(void)({ Value t161249 = listed({listed({Value(X_69100), Value((({ Value t161248 = ({ const Value t161247[] = {Q6_69101}; call(G.base_295, undefined, t161247, uint32_t(1)); }); (num(t161248) - G.OURS_289); }) - 2.2))}), listed({Value(X_69100), Value(f10792(Value(X_69100), w_69023))})}); f10789(t161249, Value(0.11), Value(0.4), made(SHAPE(1681), {Value(1.0)}), out10_69022); });
}
}
}
} }
Value pit3_69040 = Value(function(w10799, "pit3", 4, {j_69021, out10_69022, area6_69031, self}, 2));

Value k0_69043 = ({ const Value t161250 = self; ({ const Value t161251[] = {Value((S03_69025 + 25.0))}; invoke(t161250, NM(256), SITE(100787), t161251, uint32_t(1)); }); });
if (equal(get(k0_69043, NM(83), SITE(100788)), TX(641))) {
return out10_69022;
}
if (equal(get(k0_69043, NM(83), SITE(100789)), TX(42))) {
{
(void)({ const Value t161252 = self; ({ const Value t161253[] = {j_69021, Value(S03_69025), k0_69043, throwN_69037, area6_69031, line10_69032, near15_69034, far8_69035}; invoke(t161252, NM(1391), SITE(100790), t161253, uint32_t(8)); }); });
return out10_69022;
}
}
bool slabs2_69044 = (equal(get(k0_69043, NM(83), SITE(100791)), TX(46)) || equal(get(k0_69043, NM(83), SITE(100792)), TX(1957))); Value rate_69045 = get(k0_69043, NM(1715), SITE(100793)); bool fresh5_69046 = equal(get(k0_69043, NM(83), SITE(100794)), TX(5258)); bool plain12_69047 = (!equal(get(k0_69043, NM(83), SITE(100795)), TX(2302)) && !equal(get(k0_69043, NM(83), SITE(100796)), TX(1803))); Value D11_69048 = get(K2_69024, NM(65), SITE(100797)); Value tar5_69049 = (slabs2_69044 ? Value(0.66) : D11_69048);
Value on14_69051 = Value(function(w10805, "on14", 2, {free4_69033, N8_69026}, 2));
if (stony_69027) {
return ({ ({ const Value t161254 = self; ({ const Value t161255[] = {j_69021, Value(S03_69025), k0_69043, throwN_69037, area6_69031, line10_69032, near15_69034, far8_69035, on14_69051}; invoke(t161254, NM(606), SITE(100798), t161255, uint32_t(9)); }); }); (out10_69022); });
}
if (slabs2_69044) {
{
(void)({ const Value t161256[] = {Value((2.2 * num(rate_69045))), Value(0.0), Value(function(w10806, "", 1, {Value(S03_69025), someLane_69039, on14_69051, k0_69043, area6_69031, w_69023, free4_69033, N8_69026, out10_69022, self}, 2))}; call(throwN_69037, undefined, t161256, uint32_t(3)); });
(void)({ const Value t161257[] = {Value((1.6 * num(rate_69045))), Value(1.0), Value(function(w10807, "", 1, {Value(S03_69025), someLane_69039, on14_69051, area6_69031, w_69023, free4_69033, N8_69026, out10_69022}, 2))}; call(throwN_69037, undefined, t161257, uint32_t(3)); });
}
} else {
{
(void)({ const Value t161258[] = {Value(({ double t161259 = (num(get(K2_69024, NM(485), SITE(100799))) * num(rate_69045)); (t161259 * (truthy(town2_69030) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w10808, "", 1, {Value(S03_69025), someLane_69039, on14_69051, area6_69031, w_69023, free4_69033, N8_69026, Value(fresh5_69046), D11_69048, out10_69022, self}, 2))}; call(throwN_69037, undefined, t161258, uint32_t(3)); });
(void)({ const Value t161260[] = {Value((plain12_69047 ? ({ double t161263 = ({ Value t161262 = get(K2_69024, NM(3105), SITE(100800)); (num(t161262) * num(({ const Value t161261[] = {rate_69045, Value(0.2)}; call(G.max2_1823, undefined, t161261, uint32_t(2)); }))); }); (t161263 * (truthy(town2_69030) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w10809, "", 1, {Value(S03_69025), on14_69051, w_69023, near15_69034, far8_69035, area6_69031, free4_69033, N8_69026, Value(fresh5_69046), D11_69048, out10_69022}, 2))}; call(throwN_69037, undefined, t161260, uint32_t(3)); });
(void)({ const Value t161264[] = {Value((plain12_69047 ? ({ double t161267 = ({ Value t161266 = get(K2_69024, NM(282), SITE(100801)); (num(t161266) * num(({ const Value t161265[] = {rate_69045, Value(0.3)}; call(G.max2_1823, undefined, t161265, uint32_t(2)); }))); }); (t161267 * (truthy(town2_69030) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w10810, "", 1, {Value(S03_69025), someLane_69039, on14_69051, area6_69031, w_69023, Value(fresh5_69046), D11_69048, free4_69033, N8_69026, out10_69022, self}, 2))}; call(throwN_69037, undefined, t161264, uint32_t(3)); });
(void)({ const Value t161268[] = {Value((plain12_69047 ? (num(get(K2_69024, NM(3106), SITE(100802))) * num(rate_69045)) : 0.0)), Value(3.0), Value(function(w10811, "", 2, {Value(S03_69025), someLane_69039, on14_69051, pit3_69040, D11_69048, w_69023, free4_69033, N8_69026}, 2))}; call(throwN_69037, undefined, t161268, uint32_t(3)); });
double sick_69145 = (truthy(({ const Value t161272 = get(K2_69024, NM(360), SITE(100806)); !truthy(t161272) ? t161272 : Value(less(rate_69045, Value(0.7), 1)); })) ? ({ Value t161271 = get(K2_69024, NM(360), SITE(100803)); (num(t161271) * num((equal(get(self, NM(80), SITE(100805)), TX(509)) ? ({ const Value t161269 = w_69023; ({ const Value t161270[] = {Value((S03_69025 + 25.0)), Value(function(w10813, "", 1, {}, 2))}; invoke(t161269, NM(267), SITE(100804), t161270, uint32_t(2)); }); }) : Value(1.0)))); }) : 0.0);
(void)({ const Value t161273[] = {Value((plain12_69047 ? (sick_69145 * num(rate_69045)) : 0.0)), Value(4.0), Value(function(w10814, "", 1, {Value(S03_69025), far8_69035, near15_69034, someLane_69039, on14_69051, j_69021, pit3_69040, w_69023, free4_69033, N8_69026, self}, 2))}; call(throwN_69037, undefined, t161273, uint32_t(3)); });
double wide4_69146 = (equal(get(self, NM(80), SITE(100807)), TX(48)) ? 0.085 : 0.065);
(void)({ const Value t161274[] = {Value((plain12_69047 ? (num(get(K2_69024, NM(155), SITE(100808))) * num(rate_69045)) : 0.0)), Value(5.0), Value(function(w10816, "", 1, {Value(S03_69025), on14_69051, w_69023, far8_69035, near15_69034, j_69021, line10_69032, Value(wide4_69146), free4_69033, N8_69026, out10_69022, self}, 2))}; call(throwN_69037, undefined, t161274, uint32_t(3)); });
(void)({ const Value t161275[] = {Value((plain12_69047 ? (num(get(K2_69024, NM(642), SITE(100809))) * num(rate_69045)) : 0.0)), Value(6.0), Value(function(w10817, "", 1, {Value(S03_69025), someLane_69039, on14_69051, j_69021, line10_69032, Value(wide4_69146), w_69023, free4_69033, N8_69026, out10_69022, self}, 2))}; call(throwN_69037, undefined, t161275, uint32_t(3)); });
bool rail4_69147 = less(get(({ const Value t161276 = w_69023; ({ const Value t161277[] = {Value((S03_69025 + 25.0))}; invoke(t161276, NM(497), SITE(100810), t161277, uint32_t(1)); }); }), NM(763), SITE(100811)), Value(0.3), 1);
(void)({ const Value t161278[] = {Value((((plain12_69047 && !truthy(town2_69030)) && !rail4_69147) ? (num(({ const Value t161279 = get(K2_69024, NM(452), SITE(100812)); truthy(t161279) ? t161279 : Value(0.0); })) * num(rate_69045)) : 0.0)), Value(7.0), Value(function(w10818, "", 1, {Value(S03_69025), on14_69051, free4_69033, N8_69026, near15_69034, far8_69035, pit3_69040, self}, 2))}; call(throwN_69037, undefined, t161278, uint32_t(3)); });
}
}
{
bool rail4_69218 = less(get(({ const Value t161280 = w_69023; ({ const Value t161281[] = {Value((S03_69025 + 25.0))}; invoke(t161280, NM(497), SITE(100813), t161281, uint32_t(1)); }); }), NM(763), SITE(100814)), Value(0.3), 1); double dry6_69219 = 1.0;
if (truthy(({ const Value t161283 = ({ const Value t161282 = get(K2_69024, NM(534), SITE(100815)); !truthy(t161282) ? t161282 : Value(plain12_69047); }); !truthy(t161283) ? t161283 : Value(!truthy(town2_69030)); }))) {
(void)({ const Value t161284[] = {Value((({ Value t161285 = get(K2_69024, NM(534), SITE(100816)); (num(t161285) * (0.4 + (num(rate_69045) * 0.5))); }) * (rail4_69218 ? 0.4 : 1.0))), Value(8.0), Value(function(w10819, "", 1, {Value(S03_69025), on14_69051, Value(dry6_69219), free4_69033, N8_69026, near15_69034, far8_69035, pit3_69040, self}, 2))}; call(throwN_69037, undefined, t161284, uint32_t(3)); });
}
}
if (less(({ const Value t161286 = get(K2_69024, NM(2418), SITE(100817)); truthy(t161286) ? t161286 : Value(0.0); }), Value(0.0), 1)) {
{
Value drip2_69224 = Value(function(w10820, "drip2", 4, {Value(S03_69025), pit3_69040, Value(slabs2_69044), self}, 2)); Value much2_69225 = ({ const Value t161287[] = {Value(1.0), Value((0.45 + (num(get(K2_69024, NM(2418), SITE(100818))) * 0.3)))}; call(G.min2_1822, undefined, t161287, uint32_t(2)); });
for (Walk t161288(get(N8_69026, NM(98), SITE(100819))); t161288.next();) { Value i_69233 = t161288.now();
for (Walk t161289(listed({Value(1.0), Value((-1.0))})); t161289.next();) { Value side8_69234 = t161289.now();
{
Value Q6_69235 = ({ const Value t161290 = w_69023; ({ const Value t161291[] = {get(i_69233, NM(103), SITE(100820))}; invoke(t161290, NM(497), SITE(100821), t161291, uint32_t(1)); }); });
{ double l_69236 = 0.0;
for (; ({ double t161294 = l_69236; less(Value(t161294), ({ const Value t161293[] = {Q6_69235, side8_69234}; call(G.lanesOf_300, undefined, t161293, uint32_t(2)); }), 0); }); (l_69236 = (l_69236 + 1.0))) {
{
Value o_69237 = ({ const Value t161295 = self; ({ const Value t161296[] = {get(i_69233, NM(103), SITE(100822)), side8_69234, Value(l_69236)}; invoke(t161295, NM(776), SITE(100823), t161296, uint32_t(3)); }); });
if (!equal(o_69237, null)) {
{ double e_69238 = 0.0;
for (; (e_69238 < 4.0); (e_69238 = (e_69238 + 1.0))) {
{ double p_69239 = 0.0;
for (; (p_69239 < 2.0); (p_69239 = (p_69239 + 1.0))) {
(void)({ const Value t161299[] = {Value(({ Value t161301 = get(i_69233, NM(103), SITE(100824)); (num(t161301) - (num(side8_69234) * ({ double t161300 = (10.4 + (6.6 * e_69238)); (t161300 + (1.5 * p_69239)); }))); })), o_69237, Value((num(much2_69225) * (1.0 - (0.2 * e_69238)))), Value(({ double t161304 = ({ double t161303 = ({ double t161302 = (l_69236 * 8.0); (t161302 + (e_69238 * 2.0)); }); (t161303 + p_69239); }); (t161304 + (less(side8_69234, Value(0.0), 1) ? 0.0 : 64.0)); }))}; call(drip2_69224, undefined, t161299, uint32_t(4)); });
} }
} }
}
}
} }
}
}
}
for (Walk t161305(get(N8_69026, NM(1150), SITE(100825))); t161305.next();) { Value i_69240 = t161305.now();
{ double e_69241 = 0.0;
for (; (e_69241 < 5.0); (e_69241 = (e_69241 + 1.0))) {
(void)({ const Value t161307[] = {Value(({ double t161309 = (({ Value t161308 = get(i_69240, NM(103), SITE(100826)); (num(t161308) - num(get(G.STOP_1480, NM(123), SITE(100827)))); }) - 24.0); (t161309 + (6.0 * e_69241)); })), Value(0.0), Value((num(much2_69225) * 0.55)), Value((200.0 + e_69241))}; call(drip2_69224, undefined, t161307, uint32_t(4)); });
} }
}
}
}
for (Walk t161310(({ const Value t161311 = w_69023; ({ const Value t161312[] = {Value((S03_69025 - 90.0)), Value(((S03_69025 + G.CELL6_1813) + 90.0))}; invoke(t161311, NM(688), SITE(100828), t161312, uint32_t(2)); }); })); t161310.next();) { Value t_69242 = t161310.now();
if (equal(get(t_69242, NM(93), SITE(100829)), TX(42))) {
for (Walk t161313(listed({listed({get(t_69242, NM(129), SITE(100830)), Value(1.0)}), listed({get(t_69242, NM(60), SITE(100831)), Value((-1.0))})})); t161313.next();) { const Value t161314 = listOf(t161313.now()); Value X0_69243 = element(t161314, 0.0); Value d_69244 = element(t161314, 1.0);
for (Walk t161315(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t161315.next();) { Value u_69245 = t161315.now();
{ Box* e_69246 = box(Value(0.0)); double m3_69247 = 0.0;
for (bool t161316 = false;; t161316 = true) { if (t161316) { e_69246 = box(e_69246->v); (e_69246->v = Value((num(e_69246->v) + 1.0)));
 } if (!less(e_69246->v, Value(7.0), 0)) break;
{
Value h4_69248 = Value(function(w10822, "h4", 1, {X0_69243, Value(reinterpret_cast<uint64_t>(e_69246), 0), u_69245, d_69244, self}, 2)); double l_69249 = (6.0 + (4.0 * num(({ const Value t161317[] = {Value(0.0)}; call(h4_69248, undefined, t161317, uint32_t(1)); })))); Value X_69250 = add(X0_69243, Value((num(d_69244) * ((m3_69247 + (l_69249 / 2.0)) + 0.2)))); Value o_69251 = (less(d_69244, Value(0.0), 1) ? Value(0.0) : ({ const Value t161318 = self; ({ const Value t161319[] = {X_69250, Value((-1.0)), Value(0.0)}; invoke(t161318, NM(776), SITE(100832), t161319, uint32_t(3)); }); }));
(void)(m3_69247 = ({ double t161320 = m3_69247; (t161320 + (l_69249 * (0.8 + (0.14 * num(e_69246->v))))); }));
if ((((equal(o_69251, null) || less(X_69250, Value(S03_69025), 0)) || less(X_69250, Value((S03_69025 + G.CELL6_1813)), 3)) || equal(get(({ const Value t161321 = self; ({ const Value t161322[] = {X_69250}; invoke(t161321, NM(256), SITE(100833), t161322, uint32_t(1)); }); }), NM(83), SITE(100834)), TX(42)))) {
continue;
}
double r4_69252 = (0.24 - (0.012 * num(e_69246->v))); double v_69253 = (less(({ const Value t161323[] = {Value(1.0)}; call(h4_69248, undefined, t161323, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t161324[] = {Value(3.0), X_69250, add(o_69251, u_69245), listed({Value(0.0), Value(0.0), Value(r4_69252), Value((l_69249 * 0.3)), Value((0.05 * v_69253)), Value((l_69249 * 0.24)), Value((r4_69252 * 0.8)), Value((l_69249 * 0.2)), Value(((-0.05) * v_69253)), Value(((-l_69249) * 0.22)), Value((r4_69252 * 0.85)), Value((l_69249 * 0.22)), Value(0.03), Value(((l_69249 * 0.4) * v_69253)), Value((r4_69252 * 0.5)), Value((l_69249 * 0.12))}), made(SHAPE(1489), {Value((0.95 * (1.0 - (num(e_69246->v) / 7.5))))})}; call(pit3_69040, undefined, t161324, uint32_t(5)); });
}
} }
}
}
}
}
(void)({ const Value t161325 = self; ({ const Value t161326[] = {j_69021, Value(S03_69025), K2_69024, throwN_69037, on14_69051, line10_69032, someLane_69039}; invoke(t161325, NM(3107), SITE(100835), t161326, uint32_t(7)); }); });
(void)({ const Value t161327 = self; ({ const Value t161328[] = {N8_69026, Value(S03_69025), line10_69032, area6_69031}; invoke(t161327, NM(1028), SITE(100836), t161328, uint32_t(4)); }); });
return out10_69022;
}
// function 56489
Value w10846(const Call& c) { Globals& G = *now_; (void)c;   const Value b_69397 = c.fn->held_()[0]; const Value a2_69396 = c.fn->held_()[1];  Value i_69399 = c[0]; 
return Value((less(b_69397, Value((({ Value t161881 = get(i_69399, NM(103), SITE(100969)); (num(t161881) - num(get(G.STOP_1480, NM(123), SITE(100970)))); }) - 28.0)), 1) && less(a2_69396, add(({ Value t161882 = get(i_69399, NM(103), SITE(100971)); add(t161882, get(G.STOP_1480, NM(123), SITE(100972))); }), Value(28.0)), 0)));
}
// function 56494
Value w10850(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_69405 = c.fn->held_()[0]; const Value G22_69406 = c.fn->held_()[1];  Value v_69414 = c[0]; Value i_69415 = c[1]; 
return ({ const Value t161902[] = {Value((({ double t161904 = ({ double t161903 = (num(element(listed({Value(214.0), Value(196.0), Value(160.0)}), i_69415)) * 0.5); (t161903 + (num(element(S44_69405, i_69415)) * 0.2)); }); (t161904 + (num(element(G22_69406, i_69415)) * 0.3)); }) / num(v_69414))), Value(0.6), Value(1.65)}; call(G.clamp4_264, undefined, t161902, uint32_t(3)); });
}
// lim 56537
Value w10859(const Call& c) { (void)c;     Value x_69445 = c[0]; Value t161969 = c[1]; if (t161969.undef()) t161969 = Value(0.0); Value a2_69446 = t161969; Value t161970 = c[2]; if (t161970.undef()) t161970 = Value(1.0); Value b_69447 = t161970; 
return (less(x_69445, a2_69446, 0) ? a2_69446 : (less(x_69445, b_69447, 1) ? b_69447 : x_69445));
}
// pump 56760
Value w10983(const Call& c) { Globals& G = *now_; (void)c;     Value t_69607 = c[0]; 
double u_69608 = (0.5 + (0.5 * num(({ const Value t162235[] = {Value((num(t_69607) * 9.0))}; call(G.sin3_1842, undefined, t162235, uint32_t(1)); }))));
return made(SHAPE(1737), {Value((0.28 + (0.14 * u_69608))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_69608)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// macaqueWalk 60366
Value w11035(const Call& c) { (void)c;      
return Value(0.4);
}
// iguana 60366
Value w11036(const Call& c) { (void)c;      
return Value(0.24);
}
// function 62065
Value w11199(const Call& c) { (void)c;   const Value q2_70449 = c.fn->held_()[0]; const Value B14_70426 = c.fn->held_()[1]; const Value x_70448 = c.fn->held_()[2]; const double w_70442 = num(c.fn->held_()[3]); const Value P15_70428 = c.fn->held_()[4]; const double t_70443 = num(c.fn->held_()[5]); const Value n3_70450 = c.fn->held_()[6];  Value c2_70461 = c[0]; Value e_70462 = c[1]; 
double h4_70463 = (1.2 / num(lengthOf(q2_70449, SITE(102346)))); double y_70464 = (7.25 - (h4_70463 * num(add(e_70462, Value(1.0)))));
(void)f11197(0.0, 0.9, y_70464, (y_70464 + h4_70463), c2_70461, B14_70426, x_70448, w_70442, P15_70428, t_70443, n3_70450);
(void)f11197(0.9, 1.8, y_70464, (y_70464 + h4_70463), c2_70461, B14_70426, x_70448, w_70442, P15_70428, t_70443, n3_70450);
return undefined;
}
// r 62597
Value w11230(const Call& c) { Globals& G = *now_; (void)c;   const Value i_70635 = c.fn->held_()[0];  Value n3_70645 = c[0]; 
return ({ const Value t164755[] = {({ const Value t164756 = get(i_70635, NM(492), SITE(102592)); truthy(t164756) ? t164756 : Value(1.0); }), n3_70645}; call(G.hash_268, undefined, t164755, uint32_t(2)); });
}
// snack 67479
Value w11367(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71129 = c[0]; 
Value L5_71130 = get(get(S44_71129, NM(219), SITE(104197)), NM(104), SITE(104198)); Value l_71131 = ({ Arr* t166622 = array(1); spread(t166622, G.FOOD_2158); Value{t166622}; });
if (less(get(get(S44_71129, NM(219), SITE(104199)), NM(490), SITE(104200)), Value(10.0), 0)) {
(void)({ const Value t166623 = l_71131; ({ const Value t166624[] = {Value(4.0), Value(1.0)}; invoke(t166623, NM(526), SITE(104201), t166624, uint32_t(2)); }); });
}
if ((equal(L5_71130, TX(49)) || equal(L5_71130, TX(56)))) {
(void)({ const Value t166625 = l_71131; ({ const Value t166626[] = {listed({TX(1130), TX(1122)}), listed({TX(1148), TX(1121)})}; invoke(t166625, NM(2), SITE(104202), t166626, uint32_t(2)); }); });
}
if (equal(L5_71130, TX(509))) {
(void)({ const Value t166627 = l_71131; ({ const Value t166628[] = {listed({TX(1279), TX(1122)}), listed({TX(1136), TX(1122)}), listed({TX(1286), TX(1122)})}; invoke(t166627, NM(2), SITE(104203), t166628, uint32_t(3)); }); });
}
if (equal(L5_71130, TX(560))) {
(void)({ const Value t166629 = l_71131; ({ const Value t166630[] = {listed({TX(1279), TX(1122)}), listed({TX(998), TX(1409)}), listed({TX(1286), TX(1122)})}; invoke(t166629, NM(2), SITE(104204), t166630, uint32_t(3)); }); });
}
if (equal(L5_71130, TX(493))) {
(void)({ const Value t166631 = l_71131; ({ const Value t166632[] = {listed({TX(1136), TX(1122)}), listed({TX(1286), TX(1122)})}; invoke(t166631, NM(2), SITE(104205), t166632, uint32_t(2)); }); });
}
if (equal(L5_71130, TX(47))) {
(void)({ const Value t166633 = l_71131; ({ const Value t166634[] = {listed({TX(998), TX(1409)}), listed({TX(1286), TX(1122)})}; invoke(t166633, NM(2), SITE(104206), t166634, uint32_t(2)); }); });
}
return ({ const Value t166635 = S44_71129; ({ const Value t166636[] = {l_71131}; invoke(t166635, NM(1128), SITE(104207), t166636, uint32_t(1)); }); });
}
// home 69618
static Sleeper g11486(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_71511 = c[0]; 
Value P15_71512 = get(get(self, NM(1083), SITE(105901)), NM(1136), SITE(105902)); Value R6_71513 = get(get(self, NM(1083), SITE(105903)), NM(673), SITE(105904));
(void)(co_await Each{({ const Value t168947 = self; ({ const Value t168948[] = {({ const Value t168949 = get(P15_71512, NM(1073), SITE(105905)); !t168949.none() ? t168949 : Value(0.0); }), get(G.Z2_2196, NM(621), SITE(105906)), o_71511}; invoke(t168947, NM(1127), SITE(105907), t168948, uint32_t(3)); }); })});
if (truthy(R6_71513)) {
{
(void)({ const Value t168950 = get(self, NM(846), SITE(105908)); ({ const Value t168951[] = {TX(1589), Value((-22.0)), self}; invoke(t168950, NM(1113), SITE(105909), t168951, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168952 = self; ({ const Value t168953[] = {get(get(R6_71513, NM(124), SITE(105910)), NM(473), SITE(105911)), add(get(G.IN_2056, NM(158), SITE(105912)), Value(0.1)), ({ Obj* t168954 = object(2); copyInto(t168954, o_71511); t168954->put(NM(664), Value(true)); Value{t168954}; })}; invoke(t168952, NM(1127), SITE(105913), t168953, uint32_t(3)); }); })});
}
}
(void)({ const bool t168955 = true; set(self, NM(1135), Value(t168955), SITE(105914)); t168955; });
co_return undefined;
}
Value w11486(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11486(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// parasol 70717
Value w11666(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72196 = c[0]; Value a2_72197 = c[1]; Value x_72198 = c[2]; Value y_72199 = c[3]; Value m3_72200 = c[4]; Value t_72201 = c[5]; Value line10_72202 = c[6]; 
Value P15_72203 = ({ const Value t170693[] = {K2_72196, a2_72197, x_72198, y_72199, m3_72200, line10_72202}; call(G.pen2_2212, undefined, t170693, uint32_t(6)); });
(void)({ const Value t170694 = P15_72203; ({ const Value t170695[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t170696[] = {TX(11992)}; call(t_72201, undefined, t170696, uint32_t(1)); })}; invoke(t170694, NM(49), SITE(107377), t170695, uint32_t(2)); }); });
(void)({ const Value t170697 = P15_72203; ({ const Value t170698[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t170699[] = {({ const Value t170700 = get(a2_72197, NM(512), SITE(107378)); truthy(t170700) ? t170700 : TX(1284); })}; call(t_72201, undefined, t170699, uint32_t(1)); })}; invoke(t170697, NM(581), SITE(107379), t170698, uint32_t(2)); }); });
return undefined;
}
// cone 70750
Value w11677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72279 = c[0]; Value a2_72280 = c[1]; Value x_72281 = c[2]; Value y_72282 = c[3]; Value m3_72283 = c[4]; Value t_72284 = c[5]; Value line10_72285 = c[6]; 
return ({ const Value t170763 = ({ const Value t170762[] = {K2_72279, a2_72280, x_72281, y_72282, m3_72283, line10_72285}; call(G.pen2_2212, undefined, t170762, uint32_t(6)); }); ({ const Value t170764[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t170765[] = {TX(11998)}; call(t_72284, undefined, t170765, uint32_t(1)); })}; invoke(t170763, NM(581), SITE(107403), t170764, uint32_t(2)); }); });
}
// function 72358
Value w11764(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_72829 = c.fn->held_()[0]; const double up6_72834 = num(c.fn->held_()[1]); const Value m3_72837 = c.fn->held_()[2];   
(void)({ const Value t172148 = get(K2_72829, NM(186), SITE(108479)); invoke(t172148, NM(35), SITE(108480), nullptr, uint32_t(0)); });
(void)({ const double t172149 = up6_72834; set(get(K2_72829, NM(186), SITE(108481)), NM(30), Value(t172149), SITE(108482)); t172149; });
(void)({ const Value t172150 = K2_72829; ({ const Value t172151[] = {get(m3_72837, NM(477), SITE(108483)), get(m3_72837, NM(493), SITE(108484)), ({ const Value t172152[] = {m3_72837, K2_72829}; call(G.herdsman_2247, undefined, t172152, uint32_t(2)); })}; invoke(t172150, NM(505), SITE(108485), t172151, uint32_t(3)); }); });
(void)({ const Value t172153 = get(K2_72829, NM(186), SITE(108486)); invoke(t172153, NM(40), SITE(108487), nullptr, uint32_t(0)); });
return undefined;
}
// TAU 72574
Value w11785(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU29_2397);
}
// hubclock 72602
Value w11813(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_2453;
}
// jacket 72604
Value w11815(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_2449;
}
// function 73942
Value w11927(const Call& c) { (void)c;   const Value k_73556 = c.fn->held_()[0];  Value q2_73557 = c[0]; 
return Value((truthy(element(q2_73557, k_73556)) ? 1.0 : 0.0));
}
// follow 74935
Value w11966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_73763 = ({ const Value t173889 = global(NM(50), SITE(109468)); ({ const Value t173890[] = {get(({ const Value t173892 = ({ Value t173891 = G.COURSE_2352; element(t173891, get(self, NM(219), SITE(109469))); }); truthy(t173892) ? t173892 : get(G.COURSE_2352, NM(3191), SITE(109470)); }), NM(1332), SITE(109471))}; invoke(t173889, NM(71), SITE(109472), t173890, uint32_t(1)); }); }); Value n3_73765 = get(self, NM(219), SITE(109473));
if ((equal(n3_73765, TX(3546)) || equal(n3_73765, TX(12031)))) {
{
(void)f11967(TX(12033), 6.0, l_73763);
(void)f11967(TX(12034), 5.0, l_73763);
(void)f11967(TX(3550), 5.0, l_73763);
}
}
if (equal(n3_73765, TX(3550))) {
(void)f11967(TX(12035), 6.0, l_73763);
}
if (((equal(n3_73765, TX(12031)) || equal(n3_73765, TX(3547))) || equal(n3_73765, TX(12043)))) {
(void)f11967(TX(12035), 1.2, l_73763);
}
if (equal(n3_73765, TX(12035))) {
{
(void)f11967(TX(12036), 2.0, l_73763);
(void)f11967(TX(12037), 0.8, l_73763);
}
}
if (equal(n3_73765, TX(12042))) {
{
(void)f11967(TX(12038), 0.8, l_73763);
(void)f11967(TX(12039), 2.0, l_73763);
}
}
if (equal(n3_73765, TX(3549))) {
(void)f11967(TX(12040), 4.0, l_73763);
}
Value f3_73766 = ({ const Value t173895 = ({ const Value t173893 = l_73763; ({ const Value t173894[] = {Value(function(w11968, "", 1, {self}, 2))}; invoke(t173893, NM(16), SITE(109474), t173894, uint32_t(1)); }); }); ({ const Value t173896[] = {Value(function(w11969, "", 1, {}, 2))}; invoke(t173895, NM(70), SITE(109475), t173896, uint32_t(1)); }); });
return ({ const Value t173897 = self; ({ const Value t173898[] = {(truthy(lengthOf(f3_73766, SITE(109476))) ? f3_73766 : listed({listed({TX(12031), Value(1.0)})}))}; invoke(t173897, NM(1128), SITE(109477), t173898, uint32_t(1)); }); });
}
// function 74957
Value w11972(const Call& c) { (void)c;     Value e_73777 = c[0]; 
return Value(less(element(e_73777, 1.0), Value(0.0), 1));
}
// draw 75972
Value w12046(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74175 = c.fn->held_()[0]; const Value e_74178 = c.fn->held_()[1];   
return ({ const Value t175426 = self; ({ const Value t175427[] = {K2_74175, e_74178}; invoke(t175426, NM(1146), SITE(110764), t175427, uint32_t(2)); }); });
}
// begin 76621
Value w12100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_74470 = c[0]; Value L5_74471 = c[1]; Value time_74472 = c[2]; Value s2_74473 = c[3]; 
Value dt_74474 = (equal(get(self, NM(502), SITE(111467)), null) ? Value(0.0) : ({ const Value t176344[] = {Value((num(time_74472) - num(get(self, NM(502), SITE(111466))))), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t176344, uint32_t(3)); }));
if ((less(dt_74474, Value(0.0), 1) && less(dt_74474, Value(0.2), 0))) {
{
(void)({ const Value t176348 = ({ Value t176347 = ({ const Value t176345 = get(self, NM(1164), SITE(111468)); !t176345.none() ? t176345 : Value((1.0 / 60.0)); }); add(t176347, Value(((num(dt_74474) - num(({ const Value t176346 = get(self, NM(1164), SITE(111469)); !t176346.none() ? t176346 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(1164), t176348, SITE(111470)); t176348; });
(void)({ const Value t176351 = ({ const Value t176349[] = {({ Value t176350 = get(self, NM(802), SITE(111471)); add(t176350, Value(((less(get(self, NM(1164), SITE(111472)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_74474)))); }), Value(0.35), Value(1.0)}; call(G.clamp4_264, undefined, t176349, uint32_t(3)); }); set(self, NM(802), t176351, SITE(111473)); t176351; });
}
}
(void)({ const Value t176352 = dt_74474; set(self, NM(2637), t176352, SITE(111474)); t176352; });
(void)({ const Value t176353 = time_74472; set(self, NM(502), t176353, SITE(111475)); t176353; });
(void)({ const Value t176354 = s2_74473; set(self, NM(103), t176354, SITE(111476)); t176354; });
(void)({ const Value t176355 = here3_74470; set(self, NM(501), t176355, SITE(111477)); t176355; });
(void)({ const Value t176356 = L5_74471; set(self, NM(207), t176356, SITE(111478)); t176356; });
(void)({ const Value t176357 = self; const Value t176359 = get(t176357, NM(1300), SITE(111479)); const Value t176360 = add(t176359, Value((num(get(here3_74470, NM(578), SITE(111480))) * num(dt_74474)))); set(t176357, NM(1300), t176360, SITE(111481)); t176360; });
(void)({ const Value t176361 = self; const Value t176363 = get(t176361, NM(1796), SITE(111482)); const Value t176364 = add(t176363, Value((num(dt_74474) * (less(get(here3_74470, NM(1102), SITE(111485)), Value(0.5), 1) ? (1.3 + ({ double t176365 = (1.1 * num(get(here3_74470, NM(1102), SITE(111483)))); (t176365 * num(get(here3_74470, NM(1278), SITE(111484)))); })) : 8.5)))); set(t176361, NM(1796), t176364, SITE(111486)); t176364; });
Value day17_74475 = get(L5_74471, NM(576), SITE(111487)); double r4_74476 = ({ Value t176366 = get(here3_74470, NM(489), SITE(111488)); (num(t176366) * (1.0 - num(get(here3_74470, NM(1102), SITE(111489))))); }); double sn_74477 = ({ Value t176367 = get(here3_74470, NM(489), SITE(111490)); (num(t176367) * num(get(here3_74470, NM(1102), SITE(111491)))); });
Value heavy2_74478 = ({ const Value t176368[] = {here3_74470}; call(G.heavyOf_2395, undefined, t176368, uint32_t(1)); }); Value sand3_74479 = get(here3_74470, NM(534), SITE(111492)); Value fog_74480 = ({ const Value t176369[] = {get(here3_74470, NM(1246), SITE(111493)), Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t176369, uint32_t(3)); });
(void)({ const Value t176370 = heavy2_74478; set(self, NM(834), t176370, SITE(111494)); t176370; });
(void)({ const Value t176371 = fog_74480; set(self, NM(1052), t176371, SITE(111495)); t176371; });
(void)({ day17_74475; undefined; });
(void)({ r4_74476; undefined; });
(void)({ sand3_74479; undefined; });
(void)({ const Value t176372 = get(here3_74470, NM(899), SITE(111496)); set(self, NM(3225), t176372, SITE(111497)); t176372; });
(void)({ const double t176376 = ({ double t176375 = Jpow(num(({ const Value t176373[] = {Value((({ double t176374 = std::fabs(num(get(here3_74470, NM(578), SITE(111498)))); Jmax(t176374, (0.5 * num(get(here3_74470, NM(600), SITE(111499))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp4_264, undefined, t176373, uint32_t(3)); })), 1.3); (t176375 * (less(get(here3_74470, NM(578), SITE(111500)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2488), Value(t176376), SITE(111501)); t176376; });
(void)({ const double t176377 = sn_74477; set(self, NM(3226), Value(t176377), SITE(111502)); t176377; });
(void)({ const Value t176379 = ({ const Value t176378 = get(here3_74470, NM(1266), SITE(111503)); truthy(t176378) ? t176378 : Value(0.0); }); set(self, NM(1266), t176379, SITE(111504)); t176379; });
{
Value q2_74481 = get(get(get(get(self, NM(4), SITE(111505)), NM(693), SITE(111506)), NM(640), SITE(111507)), NM(567), SITE(111508));
(void)({ const double t176381 = (1.0 + (num(({ const Value t176380[] = {q2_74481, Value(2.0), Value(22.0)}; call(G.ease_267, undefined, t176380, uint32_t(3)); })) * 0.9)); set(self, NM(1535), Value(t176381), SITE(111509)); t176381; });
(void)({ const double t176383 = (1.1 * num(({ const Value t176382[] = {q2_74481, Value(2.0), Value(24.0)}; call(G.ease_267, undefined, t176382, uint32_t(3)); }))); set(self, NM(654), Value(t176383), SITE(111510)); t176383; });
}
{
double a2_74482 = ({ const double t176385 = (-std::cos(num(({ const Value t176384 = get(get(self, NM(997), SITE(111511)), NM(123), SITE(111512)); !t176384.none() ? t176384 : Value(0.0); })))); set(self, NM(993), Value(t176385), SITE(111513)); t176385; }); Value b_74483 = ({ const Value t176386 = get(self, NM(2910), SITE(111514)); !t176386.none() ? t176386 : Value(0.0); });
(void)({ const Value t176389 = add(b_74483, Value(({ double t176388 = ((Jsign(({ const double t176387 = a2_74482; truthy(t176387) ? t176387 : 1.0; })) * Jmax(std::fabs(a2_74482), 0.45)) - num(b_74483)); (t176388 * (truthy(dt_74474) ? (1.0 - std::exp(((-num(dt_74474)) / 2.0))) : 1.0)); }))); set(self, NM(2910), t176389, SITE(111515)); t176389; });
}
(void)({ const Value t176390 = get(self, NM(110), SITE(111516)); ({ const Value t176391[] = {dt_74474, here3_74470}; invoke(t176390, NM(1307), SITE(111517), t176391, uint32_t(2)); }); });
(void)({ const bool t176392 = true; set(self, NM(1390), Value(t176392), SITE(111518)); t176392; });
return undefined;
}
// dog 78237
Value w12242(const Call& c) { (void)c;     Value p_75663 = c[0]; Value t178715 = c[1]; if (t178715.undef()) t178715 = Value(object()); Value s2_75664 = t178715; 
Value f3_75665 = TX(12191); Value d_75666 = TX(12192); Value w_75667 = TX(12193); Value t_75668 = ({ const Value t178716 = get(s2_75664, NM(174), SITE(113274)); truthy(t178716) ? t178716 : Value(0.0); }); double br_75669 = (std::sin((num(t_75668) * 2.1)) * 0.008); double tail4_75670 = (truthy(get(s2_75664, NM(983), SITE(113276))) ? ({ double t178717 = (std::sin((num(t_75668) * 15.0)) * 0.12); (t178717 * num(get(s2_75664, NM(983), SITE(113275)))); }) : 0.0);
if ((equal(get(s2_75664, NM(1869), SITE(113277)), TX(501)) || equal(get(s2_75664, NM(1869), SITE(113278)), TX(1320)))) {
{
if (equal(get(s2_75664, NM(1869), SITE(113279)), TX(1320))) {
{
(void)({ const Value t178718 = p_75663; ({ const Value t178719[] = {glue({TX(12194), Value((0.04 + tail4_75670)), TX(12195), Value((0.1 + tail4_75670))}), Value(0.0), f3_75665, Value(0.035)}; invoke(t178718, NM(550), SITE(113280), t178719, uint32_t(4)); }); });
(void)({ const Value t178720 = p_75663; ({ const Value t178721[] = {TX(12196), f3_75665}; invoke(t178720, NM(550), SITE(113281), t178721, uint32_t(2)); }); });
(void)({ const Value t178722 = p_75663; ({ const Value t178723[] = {TX(12197), w_75667, Value(0.0)}; invoke(t178722, NM(550), SITE(113282), t178723, uint32_t(3)); }); });
(void)({ const Value t178724 = p_75663; ({ const Value t178725[] = {Value(0.12), Value(0.55), Value(function(w12243, "", 1, {s2_75664, f3_75665, d_75666, w_75667}, 2)), Value((truthy(get(s2_75664, NM(145), SITE(113283))) ? 0.35 : 0.0))}; invoke(t178724, NM(664), SITE(113284), t178725, uint32_t(4)); }); });
return undefined;
}
}
Value a2_75671 = ({ const Value t178726 = get(s2_75664, NM(496), SITE(113285)); truthy(t178726) ? t178726 : Value(0.0); });
for (Walk t178727(listed({listed({Value((-0.24)), Value(0.4), d_75666}), listed({Value(0.17), Value(1.9), d_75666}), listed({Value((-0.19)), Value(3.5), f3_75665}), listed({Value(0.22), Value(5.0), f3_75665})})); t178727.next();) { const Value t178728 = listOf(t178727.now()); Value x_75673 = element(t178728, 0.0); Value q2_75674 = element(t178728, 1.0); Value c2_75675 = element(t178728, 2.0);
{
double S44_75676 = (std::sin(num(add(a2_75671, q2_75674))) * 0.1);
(void)({ const Value t178729 = p_75663; ({ const Value t178730[] = {listed({listed({x_75673, Value(0.28)}), listed({Value((num(add(x_75673, Value((S44_75676 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_75673, Value(S44_75676)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_75671, q2_75674)))) * 0.04)))})}), c2_75675, Value(0.045)}; invoke(t178729, NM(570), SITE(113286), t178730, uint32_t(3)); }); });
}
}
(void)({ const Value t178731 = p_75663; ({ const Value t178732[] = {glue({TX(12198), Value((0.46 + tail4_75670)), TX(12199), Value((0.55 + tail4_75670))}), Value(0.0), f3_75665, Value(0.035)}; invoke(t178731, NM(550), SITE(113287), t178732, uint32_t(4)); }); });
(void)({ const Value t178733 = p_75663; ({ const Value t178734[] = {TX(12200), f3_75665}; invoke(t178733, NM(550), SITE(113288), t178734, uint32_t(2)); }); });
(void)({ const Value t178735 = p_75663; ({ const Value t178736[] = {TX(12201), w_75667, Value(0.0)}; invoke(t178735, NM(550), SITE(113289), t178736, uint32_t(3)); }); });
(void)({ const Value t178737 = p_75663; ({ const Value t178738[] = {Value(0.33), Value(0.47), Value(function(w12244, "", 1, {s2_75664, f3_75665, d_75666, w_75667}, 2)), Value((truthy(get(s2_75664, NM(433), SITE(113290))) ? (-0.6) : 0.0))}; invoke(t178737, NM(664), SITE(113291), t178738, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t178739 = p_75663; ({ const Value t178740[] = {glue({TX(12202), Value((0.04 + (tail4_75670 * 0.6))), TX(12203), Value((0.1 + tail4_75670))}), Value(0.0), f3_75665, Value(0.04)}; invoke(t178739, NM(550), SITE(113292), t178740, uint32_t(4)); }); });
(void)({ const Value t178741 = p_75663; ({ const Value t178742[] = {glue({TX(12204), Value((0.2 + br_75669)), TX(1850), Value((0.24 + br_75669)), TX(12205), Value((0.25 + br_75669)), TX(12206)}), f3_75665}; invoke(t178741, NM(550), SITE(113293), t178742, uint32_t(2)); }); });
(void)({ const Value t178743 = p_75663; ({ const Value t178744[] = {glue({TX(12207)}), f3_75665}; invoke(t178743, NM(550), SITE(113294), t178744, uint32_t(2)); }); });
(void)({ const Value t178745 = p_75663; ({ const Value t178746[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_75667, Value(0.045)}; invoke(t178745, NM(570), SITE(113295), t178746, uint32_t(3)); }); });
if (equal(get(s2_75664, NM(1869), SITE(113296)), TX(286))) {
(void)({ const Value t178747 = p_75663; ({ const Value t178748[] = {Value(0.55), Value(0.25), Value(function(w12245, "", 1, {s2_75664, f3_75665, d_75666, w_75667}, 2))}; invoke(t178747, NM(664), SITE(113297), t178748, uint32_t(3)); }); });
} else {
(void)({ const Value t178749 = p_75663; ({ const Value t178750[] = {Value(0.56), Value(0.1), Value(function(w12246, "", 1, {s2_75664, f3_75665, d_75666, w_75667}, 2)), Value((-0.12))}; invoke(t178749, NM(664), SITE(113298), t178750, uint32_t(4)); }); });
}
return undefined;
}
// function 78310
Value w12256(const Call& c) { (void)c;     Value p2_75706 = c[0]; 
(void)({ const Value t178840 = p2_75706; ({ const Value t178841[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2783)}; invoke(t178840, NM(61), SITE(113351), t178841, uint32_t(5)); }); });
return undefined;
}
// function 80384
Value w12412(const Call& c) { Globals& G = *now_; (void)c;      
Value i_76409 = ({ const Value t180132 = G.SE_2546; ({ const Value t180133[] = {Value(G.NOON_2576)}; invoke(t180132, NM(229), SITE(114123), t180133, uint32_t(1)); }); }); double j_76410 = (num(i_76409) * 3.0);
return listed({element(G.LUX_2552, (j_76410 + 1.0)), element(G.LUX_2552, (j_76410 + 2.0)), ({ Value t180134 = G.SUN_2551; element(t180134, ((num(i_76409) * 12.0) + 1.0)); }), ({ Value t180135 = G.SUN_2551; element(t180135, ((num(i_76409) * 12.0) + 2.0)); })});
}
// one 81410
Value w12467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_76670 = c[0]; Value X_76671 = c[1]; Value z_76672 = c[2]; Value base11_76673 = c[3]; Value k_76674 = c[4]; 
Value sd_76675 = get(get(self, NM(4), SITE(114516)), NM(492), SITE(114517)); Value R6_76676 = element(get(self, NM(646), SITE(114518)), kind3_76670);
if (truthy(get(R6_76676, NM(192), SITE(114519)))) {
return ({ const Value t180719 = R6_76676; ({ const Value t180720[] = {X_76671, z_76672, base11_76673, k_76674, sd_76675, get(self, NM(4), SITE(114520)), self}; invoke(t180719, NM(192), SITE(114521), t180720, uint32_t(7)); }); });
}
const Value t180721 = listOf(get(R6_76676, NM(104), SITE(114522))); Value a2_76677 = element(t180721, 0.0); Value M7_76678 = element(t180721, 1.0); double off3_76679 = Jmax(0.0, (num(z_76672) - 36.0)); double n3_76680 = ({ double t180726 = ({ double t180724 = (num(({ const Value t180722[] = {sd_76675, k_76674, Value((num(X_76671) / ((num(z_76672) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t180722, uint32_t(3)); })) * 0.62); (t180724 + (num(({ const Value t180723[] = {sd_76675, add(k_76674, Value(40.0)), Value((num(X_76671) / ((num(z_76672) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t180723, uint32_t(3)); })) * 0.25)); }); (t180726 + (num(({ const Value t180725[] = {sd_76675, add(k_76674, Value(80.0)), Value((num(X_76671) / ((num(z_76672) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t180725, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R6_76676, NM(699), SITE(114523)))) {
{
Value side8_76682 = ({ const Value t180727[] = {sd_76675, Value(610.0), Value((num(X_76671) / 2300.0))}; call(G.noise_269, undefined, t180727, uint32_t(3)); }); Value near15_76683 = add(add(base11_76673, Value((Jmin(off3_76679, 700.0) * (less(side8_76682, Value(0.0), 1) ? (0.22 * num(side8_76682)) : (0.75 * num(side8_76682)))))), Value(((off3_76679 * 0.05) * n3_76680))); double r4_76684 = (1.0 - std::fabs(num(({ const Value t180728[] = {sd_76675, k_76674, Value((num(X_76671) / ((num(z_76672) * 0.33) + 2300.0)))}; call(G.noise_269, undefined, t180728, uint32_t(3)); })))); double r22_76685 = (1.0 - std::fabs(num(({ const Value t180729[] = {sd_76675, add(k_76674, Value(40.0)), Value((num(X_76671) / ((num(z_76672) * 0.12) + 640.0)))}; call(G.noise_269, undefined, t180729, uint32_t(3)); })))); double r32_76686 = (1.0 - std::fabs(num(({ const Value t180730[] = {sd_76675, add(k_76674, Value(60.0)), Value((num(X_76671) / ((num(z_76672) * 0.036) + 150.0)))}; call(G.noise_269, undefined, t180730, uint32_t(3)); })))); double peaks2_76687 = ((((1380.0 + ((1250.0 * r4_76684) * r4_76684)) + ((520.0 * r22_76685) * r22_76685)) + ((170.0 * r32_76686) * r32_76686)) + (120.0 * n3_76680));
return ({ const Value t180731[] = {near15_76683, Value((Jmax(peaks2_76687, 700.0) + (less(z_76672, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t180732[] = {Value(std::log(num(z_76672))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_267, undefined, t180732, uint32_t(3)); })}; call(G.mix3_265, undefined, t180731, uint32_t(3)); });
}
}
double rise_76681 = (num(M7_76678) * (1.0 - std::exp((((-num(a2_76677)) * Jmax(4.0, off3_76679)) / num(M7_76678)))));
if (truthy(get(R6_76676, NM(744), SITE(114524)))) {
{
double q2_76688 = (1.0 - std::fabs(num(({ const Value t180733[] = {sd_76675, k_76674, Value((num(X_76671) / ((num(z_76672) * 0.5) + 600.0)))}; call(G.noise_269, undefined, t180733, uint32_t(3)); }))));
return Value(({ double t180745 = ({ Value t180736 = add(base11_76673, Value(({ double t180735 = (rise_76681 * ((1.5 * num(({ const Value t180734[] = {Value(q2_76688), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t180734, uint32_t(3)); }))) + (0.12 * n3_76680))); (t180735 * (less(z_76672, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t180736) - ((off3_76679 * 0.0016) * (less(z_76672, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t180745 + ((less(z_76672, Value(1500.0), 1) && less(z_76672, Value(20000.0), 0)) ? ({ double t180744 = ({ double t180738 = (90.0 + (190.0 * num(({ const Value t180737[] = {k_76674, Value(3.0)}; call(G.hash_268, undefined, t180737, uint32_t(2)); })))); (t180738 * (less(z_76672, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t180744 * ({ double t180743 = (0.72 * num(({ const Value t180739[] = {({ const Value t180740[] = {sd_76675, add(k_76674, Value(300.0)), Value((num(X_76671) / ((num(z_76672) * 0.16) + 500.0)))}; call(G.noise_269, undefined, t180740, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_267, undefined, t180739, uint32_t(3)); }))); (t180743 + (0.28 * num(({ const Value t180741[] = {({ const Value t180742[] = {sd_76675, add(k_76674, Value(300.0)), Value((num(X_76671) / ((num(z_76672) * 0.16) + 500.0)))}; call(G.noise_269, undefined, t180742, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t180741, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t180746 = add(base11_76673, Value((rise_76681 * ((n3_76680 * 0.85) + 0.28)))); (num(t180746) - (num(z_76672) * 0.0006)); }));
}
// function 81428
Value w12469(const Call& c) { (void)c;     Value r4_76693 = c[0]; 
return get(r4_76693, NM(724), SITE(114549));
}
// cone2 81652
Value w12488(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76850 = c[0]; 
Value l_76851 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_76852 = 0.0;
for (; (i_76852 < 30.0); (i_76852 = (i_76852 + 1.0))) {
{
double y_76853 = (0.14 + ((0.82 * i_76852) / 30.0)); double d_76854 = (truthy(double(i32(i_76852) & i32(1.0))) ? 1.0 : (-1.0)); double w_76855 = ((((1.0 - y_76853) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t181103[] = {s2_76850, Value(i_76852)}; call(G.hash_268, undefined, t181103, uint32_t(2)); })))));
(void)({ const Value t181104 = l_76851; ({ const Value t181105[] = {listed({Value(0.0), Value(y_76853), Value(((d_76854 * w_76855) * 0.6)), Value((y_76853 - 0.012)), Value(1.0)}), listed({Value(((d_76854 * w_76855) * 0.6)), Value((y_76853 - 0.012)), Value((d_76854 * w_76855)), Value((y_76853 + 0.012)), Value(1.0)})}; invoke(t181104, NM(2), SITE(114775), t181105, uint32_t(2)); }); });
if ((y_76853 < 0.75)) {
(void)({ const Value t181106 = l_76851; ({ const Value t181107[] = {listed({Value(((d_76854 * w_76855) * 0.55)), Value((y_76853 - 0.01)), Value(((d_76854 * w_76855) * 0.62)), Value((y_76853 - 0.035)), Value(1.0)})}; invoke(t181106, NM(2), SITE(114776), t181107, uint32_t(1)); }); });
}
}
} }
return l_76851;
}
// function 88130
Value w12670(const Call& c) { (void)c;     Value R6_77940 = c[0]; 
return Value((truthy(get(R6_77940, NM(1493), SITE(116423))) ? 1.0 : 0.0));
}
// function 89002
Value w12763(const Call& c) { (void)c;   const Value l_78313 = c.fn->held_()[0]; const Value c2_78314 = c.fn->held_()[1]; const Value T6_78310 = c.fn->held_()[2];  const Value t184532 = listOf(c[0]); Value x_78319 = element(t184532, 0.0); Value y_78320 = element(t184532, 1.0); Value e_78321 = c[1]; 
if (truthy(e_78321)) {
{
const Value t184533 = listOf(element(l_78313, (num(e_78321) - 1.0))); Value a2_78322 = element(t184533, 0.0); Value b_78323 = element(t184533, 1.0);
(void)({ const Value t184534 = c2_78314; ({ const Value t184535[] = {Value((num(add(a2_78322, x_78319)) / 2.0)), Value(({ double t184536 = (num(add(b_78323, y_78320)) / 2.0); (t184536 + (0.3 * num(get(T6_78310, NM(302), SITE(116844))))); })), x_78319, y_78320}; invoke(t184534, NM(327), SITE(116845), t184535, uint32_t(4)); }); });
}
} else {
(void)({ const Value t184537 = c2_78314; ({ const Value t184538[] = {x_78319, y_78320}; invoke(t184537, NM(326), SITE(116846), t184538, uint32_t(2)); }); });
}
return undefined;
}
// lights 91133
Value w12963(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79363 = c[0]; Value q2_79364 = c[1]; Value T6_79365 = c[2]; 
const Value t187423 = K2_79363; needObject(t187423); Value c2_79366 = get(t187423, NM(186), SITE(118633)); const Value t187424 = T6_79365; needObject(t187424); Value x_79367 = get(t187424, NM(7), SITE(118634)); Value y_79368 = get(t187424, NM(8), SITE(118635)); Value m3_79369 = get(t187424, NM(302), SITE(118636)); double t_79370 = Jmod(num(get(K2_79363, NM(502), SITE(118637))), 40.0); double n3_79371 = 3.0; Value go4_79372 = ({ const Value t187425[] = {Value(t_79370), Value(30.0), Value(31.2)}; call(G.ease_267, undefined, t187425, uint32_t(3)); }); double a2_79373 = ({ double t187428 = ({ Value t187426 = get(get(K2_79363, NM(207), SITE(118638)), NM(607), SITE(118639)); (num(t187426) * (1.0 - num(go4_79372))); }); (t187428 * num(({ const Value t187427[] = {Value(t_79370), Value(0.0), Value(4.0)}; call(G.ease_267, undefined, t187427, uint32_t(3)); }))); });
if ((a2_79373 < 0.02)) {
return undefined;
}
{ double j_79374 = 0.0;
for (; (j_79374 < n3_79371); (j_79374 = (j_79374 + 1.0))) {
{
Value X_79375 = ({ Value t187432 = ({ Value t187431 = add(x_79367, Value(((j_79374 - 1.0) * 13.0))); add(t187431, Value((5.0 * std::sin(({ double t187430 = (num(get(K2_79363, NM(502), SITE(118640))) * 0.4); (t187430 + j_79374); }))))); }); add(t187432, Value((num(go4_79372) * 300.0))); }); double Y_79376 = ({ double t187435 = ({ double t187434 = (num(y_79368) - 34.0); (t187434 - (8.0 * std::sin(({ double t187433 = (num(get(K2_79363, NM(502), SITE(118641))) * 0.3); (t187433 + (j_79374 * 2.0)); })))); }); (t187435 - (num(go4_79372) * 60.0)); });
(void)({ const Value t187436[] = {K2_79363, X_79375, Value(Y_79376), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_79373))}; call(G.glow2_2826, undefined, t187436, uint32_t(6)); });
(void)({ const Value t187439 = ({ const Value t187437 = K2_79363; ({ const Value t187438[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_79373)}; invoke(t187437, NM(555), SITE(118642), t187438, uint32_t(2)); }); }); set(c2_79366, NM(27), t187439, SITE(118643)); t187439; });
(void)({ const Value t187440 = c2_79366; invoke(t187440, NM(119), SITE(118644), nullptr, uint32_t(0)); });
(void)({ const Value t187441 = c2_79366; ({ const Value t187442[] = {X_79375, Value(Y_79376), Value(1.7), Value(0.0), Value(G.TAU36_2817)}; invoke(t187441, NM(275), SITE(118645), t187442, uint32_t(5)); }); });
(void)({ const Value t187443 = c2_79366; invoke(t187443, NM(204), SITE(118646), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_79369; undefined; });
return undefined;
}
// wagons 91146
Value w12964(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79377 = c[0]; Value q2_79378 = c[1]; Value T6_79379 = c[2]; 
{ double j_79380 = 0.0;
for (; (j_79380 < 3.0); (j_79380 = (j_79380 + 1.0))) {
{
Value X_79381 = ({ Value t187446 = ({ Value t187445 = get(q2_79378, NM(103), SITE(118647)); add(t187445, Value((j_79380 * 9.0))); }); add(t187446, Value((3.0 * std::sin((num(get(K2_79377, NM(502), SITE(118648))) * 0.01))))); }); const Value t187449 = listOf(({ const Value t187447 = T6_79379; ({ const Value t187448[] = {X_79381}; invoke(t187447, NM(81), SITE(118649), t187448, uint32_t(1)); }); })); Value x_79382 = element(t187449, 0.0); Value y_79383 = element(t187449, 1.0); Value P15_79384 = ({ const Value t187450[] = {K2_79377, x_79382, y_79383, get(T6_79379, NM(302), SITE(118650)), get(T6_79379, NM(190), SITE(118651))}; call(G.pen4_2825, undefined, t187450, uint32_t(5)); });
(void)({ const Value t187451 = P15_79384; ({ const Value t187452[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t187453 = T6_79379; ({ const Value t187454[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t187453, NM(204), SITE(118652), t187454, uint32_t(1)); }); })}; invoke(t187451, NM(562), SITE(118653), t187452, uint32_t(2)); }); });
(void)({ const Value t187455 = P15_79384; ({ const Value t187456[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t187457 = T6_79379; ({ const Value t187458[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t187457, NM(204), SITE(118654), t187458, uint32_t(1)); }); })}; invoke(t187455, NM(562), SITE(118655), t187456, uint32_t(2)); }); });
(void)({ const Value t187459 = P15_79384; ({ const Value t187460[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t187461 = K2_79377; ({ const Value t187462[] = {G.BLACK9_2820, Value(0.25)}; invoke(t187461, NM(555), SITE(118656), t187462, uint32_t(2)); }); }), Value(0.8)}; invoke(t187459, NM(210), SITE(118657), t187460, uint32_t(3)); }); });
for (Walk t187463(listed({Value((-1.3)), Value(1.2)})); t187463.next();) { Value a2_79385 = t187463.now();
{
(void)({ const Value t187464 = P15_79384; ({ const Value t187465[] = {a2_79385, Value(0.6), Value(0.6), null, Value(true)}; invoke(t187464, NM(349), SITE(118658), t187465, uint32_t(5)); }); });
(void)({ const Value t187466 = P15_79384; ({ const Value t187467[] = {({ const Value t187468 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t187469[] = {Value(function(w12965, "", 1, {a2_79385}, 2))}; invoke(t187468, NM(16), SITE(118659), t187469, uint32_t(1)); }); }), get(T6_79379, NM(190), SITE(118660)), Value(0.7)}; invoke(t187466, NM(210), SITE(118661), t187467, uint32_t(3)); }); });
}
}
(void)({ const Value t187470 = K2_79377; ({ const Value t187471[] = {TX(1431), add(X_79381, Value(3.9)), get(q2_79378, NM(493), SITE(118662)), made(SHAPE(1927), {Value(1.0), Value((truthy(j_79380) ? 1.0 : 0.0)), TX(12535), TX(1022), ({ Value t187472 = get(K2_79377, NM(502), SITE(118663)); add(t187472, Value(j_79380)); })})}; invoke(t187470, NM(1152), SITE(118664), t187471, uint32_t(4)); }); });
(void)({ const Value t187473 = P15_79384; ({ const Value t187474[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t187475 = T6_79379; ({ const Value t187476[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t187475, NM(204), SITE(118665), t187476, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T6_79379, NM(302), SITE(118666))))))}; invoke(t187473, NM(210), SITE(118667), t187474, uint32_t(3)); }); });
}
} }
(void)({ const Value t187477 = K2_79377; ({ const Value t187478[] = {Value((num(get(q2_79378, NM(103), SITE(118668))) - 4.0)), Value((num(get(q2_79378, NM(493), SITE(118669))) - 1.0)), ({ Obj* t187479 = object(2); copyInto(t187479, ({ const Value t187480[] = {K2_79377, Value(Jmod(num(get(q2_79378, NM(495), SITE(118670))), 50.0))}; call(G.cowboy_2866, undefined, t187480, uint32_t(2)); })); t187479->put(NM(361), TX(1413)); Value{t187479}; })}; invoke(t187477, NM(505), SITE(118671), t187478, uint32_t(3)); }); });
return undefined;
}
// hangars 94416
Value w13214(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80562 = c[0]; Value i_80563 = c[1]; Value T6_80564 = c[2]; 
Value P15_80565 = ({ const Value t190113[] = {K2_80562, T6_80564, made(SHAPE(1565), {({ const Value t190114 = K2_80562; ({ const Value t190115[] = {Value(0.9), get(T6_80564, NM(302), SITE(120225))}; invoke(t190114, NM(34), SITE(120226), t190115, uint32_t(2)); }); }), Value((less(({ const Value t190116 = T6_80564; ({ const Value t190117[] = {Value(1.0)}; invoke(t190116, NM(61), SITE(120227), t190117, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190113, uint32_t(3)); });
{ double e_80566 = 0.0;
for (; (e_80566 < 3.0); (e_80566 = (e_80566 + 1.0))) {
{
double a2_80567 = ((-78.0) + (e_80566 * 50.0)); Value q2_80568 = ({ Value t190119 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t190119, e_80566); }); Value l_80569 = listed({listed({Value(a2_80567), Value((-3.0))}), listed({Value(a2_80567), Value(7.0)})});
{ double k_80570 = 0.0;
for (; (k_80570 <= 10.0); (k_80570 = (k_80570 + 1.0))) {
(void)({ const Value t190121 = l_80569; ({ const Value t190122[] = {listed({Value((a2_80567 + ((44.0 * k_80570) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_80570) / 10.0)))))})}; invoke(t190121, NM(2), SITE(120228), t190122, uint32_t(1)); }); });
} }
(void)({ const Value t190123 = l_80569; ({ const Value t190124[] = {listed({Value((a2_80567 + 44.0)), Value((-3.0))})}; invoke(t190123, NM(2), SITE(120229), t190124, uint32_t(1)); }); });
(void)({ const Value t190125 = P15_80565; ({ const Value t190126[] = {l_80569, q2_80568}; invoke(t190125, NM(562), SITE(120230), t190126, uint32_t(2)); }); });
(void)({ const Value t190127 = P15_80565; ({ const Value t190128[] = {Value((a2_80567 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t190129 = e_80566; (t190129 == Jmod(num(get(i_80563, NM(492), SITE(120231))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t190127, NM(476), SITE(120232), t190128, uint32_t(5)); }); });
if (({ double t190130 = e_80566; !(t190130 == Jmod(num(get(i_80563, NM(492), SITE(120233))), 3.0)); })) {
(void)({ const Value t190131 = P15_80565; ({ const Value t190132[] = {({ const Value t190133 = global(NM(122), SITE(120234)); ({ const Value t190134[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13215, "", 2, {Value(a2_80567)}, 2))}; invoke(t190133, NM(123), SITE(120235), t190134, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t190131, NM(210), SITE(120236), t190132, uint32_t(3)); }); });
} else {
{
(void)({ const Value t190135[] = {P15_80565, Value((a2_80567 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_2993, undefined, t190135, uint32_t(4)); });
(void)({ const Value t190136 = P15_80565; ({ const Value t190137[] = {Value((a2_80567 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t190136, NM(572), SITE(120237), t190137, uint32_t(5)); }); });
}
}
(void)({ const Value t190138 = P15_80565; ({ const Value t190139[] = {({ Value t190140 = listed({TX(4904), TX(5972), TX(6773)}); element(t190140, e_80566); }), Value((a2_80567 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t190138, NM(39), SITE(120238), t190139, uint32_t(5)); }); });
(void)({ const Value t190141 = P15_80565; ({ const Value t190142[] = {Value((a2_80567 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t190141, NM(133), SITE(120239), t190142, uint32_t(4)); }); });
}
} }
(void)({ const Value t190143 = P15_80565; ({ const Value t190144[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t190143, NM(476), SITE(120240), t190144, uint32_t(5)); }); });
(void)({ const Value t190145 = P15_80565; ({ const Value t190146[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_80563, NM(492), SITE(120241))}; invoke(t190145, NM(569), SITE(120242), t190146, uint32_t(9)); }); });
return undefined;
}
// function 94732
Value w13245(const Call& c) { (void)c;     Value a2_80773 = c[0]; 
return listed({listed({a2_80773, Value(0.0)}), listed({a2_80773, Value(8.4)})});
}
// function 95386
Value w13327(const Call& c) { (void)c;   const Value d_81206 = c.fn->held_()[0];  const Value t191738 = listOf(c[0]); Value a2_81207 = element(t191738, 0.0); Value b_81208 = element(t191738, 1.0); 
return listed({Value((num(a2_81207) * num(d_81206))), b_81208});
}
// sleddogs 95588
Value w13349(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81319 = c[0]; Value q2_81320 = c[1]; Value T6_81321 = c[2]; 
Value g_81322 = ({ const Value t192047[] = {K2_81319, Value(160.0), Value(4.6), Value((num(({ const Value t192048 = T6_81321; ({ const Value t192049[] = {Value(1.0)}; invoke(t192048, NM(61), SITE(121433), t192049, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192047, uint32_t(4)); }); Value d_81323 = ({ const Value t192050 = get(g_81322, NM(370), SITE(121434)); truthy(t192050) ? t192050 : Value(1.0); }); Value X_81324 = ({ Value t192051 = get(q2_81320, NM(103), SITE(121435)); add(t192051, get(g_81322, NM(7), SITE(121436))); }); const Value t192054 = listOf(({ const Value t192052 = T6_81321; ({ const Value t192053[] = {X_81324}; invoke(t192052, NM(81), SITE(121437), t192053, uint32_t(1)); }); })); Value x_81325 = element(t192054, 0.0); Value y_81326 = element(t192054, 1.0); Value P15_81327 = ({ Value t192056 = ({ Obj* t192055 = object(3); copyInto(t192055, T6_81321); t192055->put(NM(7), x_81325); t192055->put(NM(8), y_81326); Value{t192055}; }); f477(K2_81319, t192056, made(SHAPE(272), {d_81323})); });
{ double e_81328 = 0.0;
for (; (e_81328 < 8.0); (e_81328 = (e_81328 + 1.0))) {
(void)({ const Value t192058 = K2_81319; ({ const Value t192059[] = {TX(966), add(X_81324, Value((num(d_81323) * ({ double t192060 = (3.4 + (double(i32(e_81328) >> (u32(1.0) & 31)) * 1.6)); (t192060 + (double(i32(e_81328) & i32(1.0)) * 0.3)); })))), ({ Value t192061 = get(q2_81320, NM(493), SITE(121438)); add(t192061, Value((double(i32(e_81328) & i32(1.0)) * 0.5))); }), made(SHAPE(514), {d_81323, Value(({ double t192062 = (num(get(K2_81319, NM(502), SITE(121439))) * 9.0); (t192062 + e_81328); })), ({ Value t192063 = listed({TX(12918), TX(12919), TX(12920), TX(1220)}); element(t192063, Jmod(e_81328, 4.0)); }), TX(12921)})}; invoke(t192058, NM(1152), SITE(121440), t192059, uint32_t(4)); }); });
} }
(void)({ const Value t192064 = P15_81327; ({ const Value t192065[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P15_81327, NM(190), SITE(121441)), Value(0.8)}; invoke(t192064, NM(210), SITE(121442), t192065, uint32_t(3)); }); });
(void)({ const Value t192066 = P15_81327; ({ const Value t192067[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t192066, NM(210), SITE(121443), t192067, uint32_t(3)); }); });
(void)({ const Value t192068 = P15_81327; ({ const Value t192069[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t192068, NM(476), SITE(121444), t192069, uint32_t(5)); }); });
(void)({ const Value t192070 = K2_81319; ({ const Value t192071[] = {Value((num(X_81324) - (1.5 * num(d_81323)))), get(q2_81320, NM(493), SITE(121445)), ({ Obj* t192072 = object(4); copyInto(t192072, ({ const Value t192073 = K2_81319; ({ const Value t192074[] = {get(q2_81320, NM(495), SITE(121446))}; invoke(t192073, NM(631), SITE(121447), t192074, uint32_t(1)); }); })); t192072->put(NM(370), d_81323); t192072->put(NM(297), Value(3.0)); t192072->put(NM(460), TX(12922)); Value{t192072}; })}; invoke(t192070, NM(505), SITE(121448), t192071, uint32_t(3)); }); });
return undefined;
}
// farmstand 95921
Value w13390(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81543 = c[0]; Value q2_81544 = c[1]; Value T6_81545 = c[2]; 
Value P15_81546 = f477(K2_81543, T6_81545, undefined);
(void)({ const Value t192568 = P15_81546; ({ const Value t192569[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t192568, NM(210), SITE(121736), t192569, uint32_t(3)); }); });
(void)({ const Value t192570 = P15_81546; ({ const Value t192571[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t192570, NM(562), SITE(121737), t192571, uint32_t(2)); }); });
(void)({ const Value t192572[] = {P15_81546, Value((-2.2)), Value(4.4)}; call(G.table5_3012, undefined, t192572, uint32_t(3)); });
{ double e_81547 = 0.0;
for (; (e_81547 < 6.0); (e_81547 = (e_81547 + 1.0))) {
(void)({ const Value t192574 = P15_81546; ({ const Value t192575[] = {Value(((-1.9) + (e_81547 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t192574, NM(564), SITE(121738), t192575, uint32_t(6)); }); });
} }
{ double e_81548 = 0.0;
for (; (e_81548 < 6.0); (e_81548 = (e_81548 + 1.0))) {
(void)({ const Value t192577 = P15_81546; ({ const Value t192578[] = {Value((0.4 + (e_81548 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t192577, NM(476), SITE(121739), t192578, uint32_t(6)); }); });
} }
(void)({ const Value t192579 = P15_81546; ({ const Value t192580[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t192579, NM(564), SITE(121740), t192580, uint32_t(6)); }); });
(void)({ const Value t192581[] = {P15_81546, TX(12963), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_3010, undefined, t192581, uint32_t(7)); });
if (truthy(({ const Value t192582[] = {K2_81543}; call(G.out5_3001, undefined, t192582, uint32_t(1)); }))) {
{
(void)({ const Value t192583[] = {K2_81543, q2_81544, Value((-3.2)), made(SHAPE(1902), {Value(1.0), Value(2.0), TX(11780)})}; call(G.one7_3004, undefined, t192583, uint32_t(4)); });
(void)({ const Value t192584[] = {K2_81543, q2_81544, Value(2.9), made(SHAPE(272), {Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t192584, uint32_t(5)); });
}
}
return undefined;
}
// warm10 97019
Value w13480(const Call& c) { Globals& G = *now_; (void)c;     Value e_82107 = c[0]; 
return ({ const Value t194115 = ({ const Value t194114[] = {e_82107}; call(G.day9_3040, undefined, t194114, uint32_t(1)); }); !truthy(t194115) ? t194115 : Value(less(get(get(e_82107, NM(501), SITE(122711)), NM(490), SITE(122712)), Value(9.0), 1)); });
}
// at19 97558
Value f13520(double u_82321, double x_82313, double bend4_82315, double t_82314) { 
return listed({Value((x_82313 + ((bend4_82315 * u_82321) * u_82321))), Value((t_82314 * u_82321))});
}
// mango 97656
Value w13542(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194453[] = {Value(5.0), Value(function(w13543, "", 1, {}, 2))}; call(G.set6_3053, undefined, t194453, uint32_t(2)); });
}
// sheepflock 98165
Value w13630(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82735 = c[0]; Value q2_82736 = c[1]; Value T6_82737 = c[2]; 
(void)({ const Value t194962 = K2_82735; ({ const Value t194963[] = {q2_82736, TX(1685), made(SHAPE(1544), {({ const Value t194964[] = {T6_82737, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_3098, undefined, t194964, uint32_t(4)); }), Value(24.0)})}; invoke(t194962, NM(1570), SITE(123078), t194963, uint32_t(3)); }); });
return undefined;
}
// angler 98450
Value w13669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82940 = c[0]; Value q2_82941 = c[1]; Value T6_82942 = c[2]; 
Value P15_82943 = ({ const Value t195731[] = {K2_82940, q2_82941, T6_82942}; call(G.straight3_3097, undefined, t195731, uint32_t(3)); });
(void)({ const Value t195732[] = {K2_82940, q2_82941, made(SHAPE(2043), {TX(1735), Value((num(get(q2_82941, NM(103), SITE(123549))) - 5.0)), Value(5.4), TX(12867)})}; call(G.van_3111, undefined, t195732, uint32_t(3)); });
{ double j_82944 = 0.0;
for (; (j_82944 < 2.0); (j_82944 = (j_82944 + 1.0))) {
{
(void)({ const Value t195734 = K2_82940; ({ const Value t195735[] = {({ Value t195736 = get(q2_82941, NM(103), SITE(123550)); add(t195736, Value((j_82944 * 2.4))); }), get(q2_82941, NM(493), SITE(123551)), ({ Obj* t195737 = object(3); copyInto(t195737, ({ const Value t195738 = K2_82940; ({ const Value t195739[] = {({ Value t195740 = get(q2_82941, NM(495), SITE(123552)); add(t195740, Value(j_82944)); })}; invoke(t195738, NM(631), SITE(123553), t195739, uint32_t(1)); }); })); t195737->put(NM(297), Value(1.0)); t195737->put(NM(361), TX(530)); Value{t195737}; })}; invoke(t195734, NM(505), SITE(123554), t195735, uint32_t(3)); }); });
(void)({ const Value t195741 = P15_82943; ({ const Value t195742[] = {listed({listed({listed({Value(((j_82944 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_82944 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_82944)))}), listed({Value(((j_82944 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_82944)))})})}), get(T6_82942, NM(190), SITE(123555)), Value(1.0)}; invoke(t195741, NM(210), SITE(123556), t195742, uint32_t(3)); }); });
}
} }
(void)({ const Value t195743 = P15_82943; ({ const Value t195744[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t195745 = T6_82942; ({ const Value t195746[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t195745, NM(204), SITE(123557), t195746, uint32_t(1)); }); })}; invoke(t195743, NM(476), SITE(123558), t195744, uint32_t(5)); }); });
return undefined;
}
// wide2 98575
Value w13681(const Call& c) { (void)c;     Value K2_83002 = c[0]; Value i_83003 = c[1]; Value a2_83004 = c[2]; Value b_83005 = c[3]; 
return Value((({ Value t195859 = ({ const Value t195857 = K2_83002; ({ const Value t195858[] = {add(get(i_83003, NM(103), SITE(123630)), b_83005), get(i_83003, NM(493), SITE(123631))}; invoke(t195857, NM(592), SITE(123632), t195858, uint32_t(2)); }); }); less(t195859, Value((num(get(get(K2_83002, NM(476), SITE(123633)), NM(7), SITE(123634))) - 40.0)), 1); }) && ({ Value t195862 = ({ const Value t195860 = K2_83002; ({ const Value t195861[] = {add(get(i_83003, NM(103), SITE(123635)), a2_83004), get(i_83003, NM(493), SITE(123636))}; invoke(t195860, NM(592), SITE(123637), t195861, uint32_t(2)); }); }); less(t195862, add(get(K2_83002, NM(595), SITE(123638)), Value(40.0)), 0); })));
}
// function 98649
Value w13690(const Call& c) { (void)c;     Value a2_83078 = c[0]; Value b_83079 = c[1]; 
return Value(({ Value t196015 = element(b_83079, 1.0); (num(t196015) - num(element(a2_83078, 1.0))); }));
}
// dome3 99182
Value f13747(double x_83408, double y_83409, double r4_83410, Value P15_83401, Value g_83403) { 
Value l_83411 = Value(array());
{ double e_83412 = 0.0;
for (; (e_83412 <= 12.0); (e_83412 = (e_83412 + 1.0))) {
{
double a2_83413 = (M_PI * (1.0 - (e_83412 / 12.0)));
(void)({ const Value t197189 = l_83411; ({ const Value t197190[] = {listed({Value((x_83408 + ((std::cos(a2_83413) * r4_83410) * (1.0 + ((0.12 * std::sin((a2_83413 * 2.0))) * Jsign(std::cos(a2_83413))))))), Value(((y_83409 + ((std::sin(a2_83413) * r4_83410) * 1.1)) + ((e_83412 == 6.0) ? (r4_83410 * 0.3) : 0.0)))})}; invoke(t197189, NM(2), SITE(124582), t197190, uint32_t(1)); }); });
}
} }
(void)({ const Value t197191 = P15_83401; ({ const Value t197192[] = {l_83411, g_83403}; invoke(t197191, NM(562), SITE(124583), t197192, uint32_t(2)); }); });
return undefined;
}
// function 100112
Value w13828(const Call& c) { (void)c;   const Value P15_83738 = c.fn->held_()[0]; const Value mat5_83739 = c.fn->held_()[1];   
{ double e_83748 = 0.0;
for (; (e_83748 < 3.0); (e_83748 = (e_83748 + 1.0))) {
{
double x_83749 = (1.5 + (e_83748 * 0.62)); double h4_83750 = 1.05;
(void)({ const Value t198133 = P15_83738; ({ const Value t198134[] = {listed({listed({Value((x_83749 - 0.24)), Value(0.0)}), listed({Value((x_83749 - 0.3)), Value(0.6)}), listed({Value((x_83749 - 0.2)), Value(h4_83750)}), listed({Value((x_83749 + 0.2)), Value(h4_83750)}), listed({Value((x_83749 + 0.3)), Value(0.6)}), listed({Value((x_83749 + 0.24)), Value(0.0)})}), ({ const Value t198135[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_83739, undefined, t198135, uint32_t(1)); })}; invoke(t198133, NM(562), SITE(125150), t198134, uint32_t(2)); }); });
(void)({ const Value t198136 = P15_83738; ({ const Value t198137[] = {listed({listed({Value((x_83749 - 0.22)), Value((h4_83750 - 0.04))}), listed({Value((x_83749 - 0.1)), Value((h4_83750 + 0.2))}), listed({Value((x_83749 + 0.12)), Value((h4_83750 + 0.2))}), listed({Value((x_83749 + 0.22)), Value((h4_83750 - 0.04))})}), ({ const Value t198138[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_83739, undefined, t198138, uint32_t(1)); })}; invoke(t198136, NM(562), SITE(125151), t198137, uint32_t(2)); }); });
}
} }
return undefined;
}
// pen5 100520
Value w13882(const Call& c) { (void)c;     Value K2_83911 = c[0]; Value x_83912 = c[1]; Value y_83913 = c[2]; Value m3_83914 = c[3]; Value ink2_83915 = c[4]; Value t198711 = c[5]; if (t198711.undef()) t198711 = Value(1.0); Value dir_83916 = t198711; 
const Value t198712 = K2_83911; needObject(t198712); Value c2_83917 = get(t198712, NM(186), SITE(125507)); Value X_83918 = Value(function(w13883, "X", 1, {x_83912, m3_83914, dir_83916}, 2)); Value Y_83919 = Value(function(w13884, "Y", 1, {y_83913, m3_83914}, 2));
return made(SHAPE(2075), {X_83918, Y_83919, m3_83914, ink2_83915, dir_83916, Value(function(w13885, "area", 2, {c2_83917, X_83918, Y_83919, ink2_83915, x_83912, m3_83914, dir_83916, y_83913}, 0)), Value(function(w13886, "lines", 3, {c2_83917, X_83918, Y_83919, ink2_83915, x_83912, m3_83914, dir_83916, y_83913}, 0)), Value(function(w13887, "curve", 2, {c2_83917, X_83918, Y_83919, ink2_83915, x_83912, m3_83914, dir_83916, y_83913}, 0)), Value(function(w13888, "box", 6, {}, 0)), Value(function(w13889, "disc", 5, {c2_83917, X_83918, Y_83919, m3_83914, ink2_83915, x_83912, dir_83916, y_83913}, 0)), Value(function(w13890, "text", 5, {m3_83914, K2_83911, c2_83917, X_83918, Y_83919, x_83912, dir_83916, y_83913}, 0))});
}
// function 101734
Value w13978(const Call& c) { (void)c;   Box* w_84427 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_84426 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_84430 = num(c.fn->held_()[2]);  Value a2_84431 = c[0]; 
return listed({listed({Value((num(a2_84431) * num(w_84427->v))), y_84426->v}), listed({Value((num(a2_84431) * num(w_84427->v))), add(y_84426->v, Value(h4_84430))})});
}
// tinhouses 101954
Value w13990(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84563 = c[0]; Value i_84564 = c[1]; Value T6_84565 = c[2]; 
const Value t200133 = T6_84565; needObject(t200133); Value r4_84566 = get(t200133, NM(61), SITE(126267)); Value sea_84567 = get(({ Value t200136 = get(K2_84563, NM(646), SITE(126268)); element(t200136, get(({ const Value t200134 = get(K2_84563, NM(500), SITE(126269)); ({ const Value t200135[] = {get(i_84564, NM(103), SITE(126270)), Value(12.0)}; invoke(t200134, NM(81), SITE(126271), t200135, uint32_t(2)); }); }), NM(650), SITE(126272))); }), NM(724), SITE(126273)); Value lev_84568 = (less(({ Value t200138; t200138 = ({ const Value t200142 = get(({ Value t200141 = get(K2_84563, NM(646), SITE(126274)); element(t200141, get(({ const Value t200139 = get(K2_84563, NM(500), SITE(126275)); ({ const Value t200140[] = {get(i_84564, NM(103), SITE(126276)), Value(12.0)}; invoke(t200139, NM(81), SITE(126277), t200140, uint32_t(2)); }); }), NM(650), SITE(126278))); }), NM(701), SITE(126279)); if (t200142.none()) goto L200137; get(t200142, NM(702), SITE(126280)); }); L200137: t200138; }), Value(1.0), 1) ? Value(3.0) : null); Value B14_84569 = (truthy(({ const Value t200144 = lev_84568; !truthy(t200144) ? t200144 : Value(less(get(i_84564, NM(493), SITE(126284)), Value(150.0), 1)); })) ? Value((num(({ const Value t200143[] = {get(K2_84563, NM(500), SITE(126281)), get(i_84564, NM(103), SITE(126282))}; call(G.far3_1205, undefined, t200143, uint32_t(2)); })) - 5.0)) : get(i_84564, NM(493), SITE(126283))); Value y_84570 = (!equal(B14_84569, get(i_84564, NM(493), SITE(126287))) ? ({ const Value t200145 = K2_84563; ({ const Value t200146[] = {lev_84568, B14_84569}; invoke(t200145, NM(593), SITE(126285), t200146, uint32_t(2)); }); }) : get(T6_84565, NM(8), SITE(126286))); Value P15_84571 = ({ const Value t200147[] = {K2_84563, (!equal(B14_84569, get(i_84564, NM(493), SITE(126291))) ? ({ const Value t200148 = K2_84563; ({ const Value t200149[] = {get(i_84564, NM(103), SITE(126288)), B14_84569}; invoke(t200148, NM(592), SITE(126289), t200149, uint32_t(2)); }); }) : get(T6_84565, NM(477), SITE(126290))), y_84570, Value(({ Value t200150 = get(K2_84563, NM(116), SITE(126292)); (num(t200150) / num(add(B14_84569, get(K2_84563, NM(587), SITE(126293))))); })), get(T6_84565, NM(49), SITE(126294))}; call(G.pen5_3174, undefined, t200147, uint32_t(5)); }); double n3_84572 = (5.0 + double(i32((num(({ const Value t200151[] = {Value(1.0)}; call(r4_84566, undefined, t200151, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t200152 = K2_84563; needObject(t200152); Value c2_84573 = get(t200152, NM(186), SITE(126295));
(void)({ const double t200153 = 0.9; set(c2_84573, NM(290), Value(t200153), SITE(126296)); t200153; });
double a2_84574 = ((-n3_84572) * 4.6);
(void)({ const Value t200154[] = {K2_84563, P15_84571, Value((a2_84574 - 3.0)), Value(12.0), Value(4.0), ({ const Value t200155 = T6_84565; ({ const Value t200156[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t200155, NM(559), SITE(126297), t200156, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t200154, uint32_t(6)); });
(void)({ const Value t200157[] = {K2_84563, P15_84571, Value((a2_84574 + (n3_84572 * 5.0))), Value(14.0), Value(6.0), ({ const Value t200158 = T6_84565; ({ const Value t200159[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t200158, NM(559), SITE(126298), t200159, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t200157, uint32_t(6)); });
{ Box* j_84575 = box(Value(0.0));
for (bool t200160 = false;; t200160 = true) { if (t200160) { j_84575 = box(j_84575->v); (j_84575->v = Value((num(j_84575->v) + 1.0)));
 } if (!less(j_84575->v, Value(n3_84572), 0)) break;
{
double w_84576 = (5.4 + (2.6 * num(({ const Value t200161[] = {add(Value(10.0), j_84575->v)}; call(r4_84566, undefined, t200161, uint32_t(1)); })))); double up6_84577 = (2.5 + (0.5 * num(({ const Value t200162[] = {add(Value(16.0), j_84575->v)}; call(r4_84566, undefined, t200162, uint32_t(1)); }))));
if (less(({ const Value t200163[] = {add(Value(80.0), j_84575->v)}; call(r4_84566, undefined, t200163, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t200164[] = {K2_84563, P15_84571, Value((a2_84574 + (w_84576 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t200165[] = {add(Value(84.0), j_84575->v)}; call(r4_84566, undefined, t200165, uint32_t(1)); }))))), add(Value(2.0), j_84575->v), ({ const Value t200166 = T6_84565; ({ const Value t200167[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t200166, NM(559), SITE(126299), t200167, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t200164, uint32_t(6)); });
}
(void)({ double t200170 = a2_84574; Value t200171 = ({ const Value t200168 = Value(function(w13991, "", 1, {Value(reinterpret_cast<uint64_t>(j_84575), 0)}, 2)); ({ const Value t200169[] = {r4_84566}; call(t200168, undefined, t200169, uint32_t(1)); }); }); Value t200172 = get(T6_84565, NM(559), SITE(126300)); f3137(K2_84563, P15_84571, t200170, w_84576, up6_84577, t200171, 30.0, t200172, made(SHAPE(636), {Value(0.6)})); });
if (truthy(({ const Value t200174 = lev_84568; !truthy(t200174) ? t200174 : Value(less(({ const Value t200173[] = {add(Value(60.0), j_84575->v)}; call(r4_84566, undefined, t200173, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t200175[] = {K2_84563, P15_84571, Value((a2_84574 + (w_84576 * 0.5))), Value(4.4), ({ const Value t200176 = T6_84565; ({ const Value t200177[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t200176, NM(559), SITE(126301), t200177, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t200175, uint32_t(5)); });
}
(void)(a2_84574 = ({ double t200179 = a2_84574; (t200179 + ((w_84576 + 1.0) + (1.6 * num(({ const Value t200178[] = {add(Value(70.0), j_84575->v)}; call(r4_84566, undefined, t200178, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_84568)) {
(void)({ const Value t200180[] = {K2_84563, ({ const Value t200181 = P15_84571; ({ const Value t200182[] = {Value((((-n3_84572) * 4.6) + (n3_84572 * 4.0)))}; invoke(t200181, NM(477), SITE(126302), t200182, uint32_t(1)); }); }), add(y_84570, Value(1.0)), Value(((n3_84572 * 8.4) * num(get(P15_84571, NM(302), SITE(126303))))), Value((2.0 * num(get(P15_84571, NM(302), SITE(126304))))), Value(0.22)}; call(G.mirrorOf_3231, undefined, t200180, uint32_t(6)); });
}
if (less(get(get(K2_84563, NM(207), SITE(126305)), NM(65), SITE(126306)), Value(0.01), 1)) {
{
Value l_84581 = Value(array());
{ double j_84582 = 0.0;
for (; (j_84582 < n3_84572); (j_84582 = (j_84582 + 1.0))) {
(void)({ const Value t200184 = l_84581; ({ const Value t200185[] = {listed({Value(((((-n3_84572) * 4.6) + 3.0) + (j_84582 * 8.0))), Value(4.2)})}; invoke(t200184, NM(2), SITE(126307), t200185, uint32_t(1)); }); });
} }
(void)({ const Value t200186[] = {K2_84563, P15_84571, l_84581, G.KEROSENE_3219, Value(0.9), Value(2.6)}; call(G.lampRow_3234, undefined, t200186, uint32_t(6)); });
(void)({ const Value t200189 = ({ const Value t200187 = K2_84563; ({ const Value t200188[] = {G.KEROSENE_3219, Value((0.2 * num(get(get(K2_84563, NM(207), SITE(126308)), NM(65), SITE(126309)))))}; invoke(t200187, NM(555), SITE(126310), t200188, uint32_t(2)); }); }); set(c2_84573, NM(27), t200189, SITE(126311)); t200189; });
for (Walk t200190(l_84581); t200190.next();) { const Value t200191 = listOf(t200190.now()); Value x_84583 = element(t200191, 0.0);
(void)({ const Value t200192 = c2_84573; ({ const Value t200193[] = {Value((num(({ const Value t200194 = P15_84571; ({ const Value t200195[] = {x_84583}; invoke(t200194, NM(477), SITE(126312), t200195, uint32_t(1)); }); })) - 0.6)), add(y_84570, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t200192, NM(46), SITE(126313), t200193, uint32_t(4)); }); });
}
}
}
(void)({ sea_84567; undefined; });
return undefined;
}
// ledboards 102295
Value w14016(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84827 = c[0]; Value i_84828 = c[1]; Value T6_84829 = c[2]; 
const Value t200978 = T6_84829; needObject(t200978); Value r4_84830 = get(t200978, NM(61), SITE(126829)); Value P15_84831 = ({ const Value t200979[] = {K2_84827, get(T6_84829, NM(477), SITE(126830)), add(get(T6_84829, NM(8), SITE(126831)), Value(1.0)), get(T6_84829, NM(302), SITE(126832)), get(T6_84829, NM(49), SITE(126833))}; call(G.pen5_3174, undefined, t200979, uint32_t(5)); }); Value mat5_84832 = ({ const Value t200980[] = {K2_84827}; call(G.near6_3171, undefined, t200980, uint32_t(1)); }); const Value t200981 = K2_84827; needObject(t200981); Value c2_84833 = get(t200981, NM(186), SITE(126834)); Value css12_84834 = get(t200981, NM(555), SITE(126835)); Value L5_84835 = get(t200981, NM(207), SITE(126836)); Value time_84836 = get(t200981, NM(502), SITE(126837)); Value q2_84837 = ({ Value t200983 = G.NEON3_3169; element(t200983, ({ Value t200982 = G.COLS3_3170; element(t200982, Jmod(num(get(i_84828, NM(492), SITE(126838))), 7.0)); })); }); Value q22_84838 = ({ Value t200985 = G.NEON3_3169; element(t200985, ({ Value t200984 = G.COLS3_3170; element(t200984, Jmod(num(add(get(i_84828, NM(492), SITE(126839)), Value(3.0))), 7.0)); })); }); double H7_84839 = 9.0; double W9_84840 = 15.0; double on14_84841 = (0.45 + (0.55 * num(get(L5_84835, NM(65), SITE(126840)))));
(void)({ const double t200986 = 1.0; set(c2_84833, NM(290), Value(t200986), SITE(126841)); t200986; });
(void)({ const Value t200987 = P15_84831; ({ const Value t200988[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H7_84839), ({ const Value t200989[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_84832, undefined, t200989, uint32_t(1)); })}; invoke(t200987, NM(476), SITE(126842), t200988, uint32_t(5)); }); });
(void)({ const Value t200990 = P15_84831; ({ const Value t200991[] = {Value((((-W9_84840) / 2.0) - 0.3)), Value((H7_84839 - 0.3)), Value((W9_84840 + 0.6)), Value(7.6), ({ const Value t200992[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_84832, undefined, t200992, uint32_t(1)); })}; invoke(t200990, NM(476), SITE(126843), t200991, uint32_t(5)); }); });
(void)({ const Value t200993[] = {K2_84827, ({ const Value t200994 = P15_84831; ({ const Value t200995[] = {Value(0.0)}; invoke(t200994, NM(477), SITE(126844), t200995, uint32_t(1)); }); }), ({ const Value t200996 = P15_84831; ({ const Value t200997[] = {Value((H7_84839 + 3.5))}; invoke(t200996, NM(560), SITE(126845), t200997, uint32_t(1)); }); }), Value((17.0 * num(get(T6_84829, NM(302), SITE(126846))))), q2_84837, Value((0.3 * num(get(L5_84835, NM(65), SITE(126847)))))}; call(G.glow3_3175, undefined, t200993, uint32_t(6)); });
(void)({ const Value t200998 = c2_84833; invoke(t200998, NM(35), SITE(126848), nullptr, uint32_t(0)); });
(void)({ const Value t200999 = c2_84833; invoke(t200999, NM(119), SITE(126849), nullptr, uint32_t(0)); });
(void)({ const Value t201000 = c2_84833; ({ const Value t201001[] = {({ const Value t201002 = P15_84831; ({ const Value t201003[] = {Value(((-W9_84840) / 2.0))}; invoke(t201002, NM(477), SITE(126850), t201003, uint32_t(1)); }); }), ({ const Value t201004 = P15_84831; ({ const Value t201005[] = {Value((H7_84839 + 7.0))}; invoke(t201004, NM(560), SITE(126851), t201005, uint32_t(1)); }); }), Value((W9_84840 * num(get(T6_84829, NM(302), SITE(126852))))), Value((7.0 * num(get(T6_84829, NM(302), SITE(126853)))))}; invoke(t201000, NM(120), SITE(126854), t201001, uint32_t(4)); }); });
(void)({ const Value t201006 = c2_84833; invoke(t201006, NM(121), SITE(126855), nullptr, uint32_t(0)); });
(void)({ const Value t201010 = ({ const Value t201007[] = {({ const Value t201008 = K2_84827; ({ const Value t201009[] = {G.BLACK12_3166, q2_84837, Value((0.16 * on14_84841))}; invoke(t201008, NM(556), SITE(126856), t201009, uint32_t(3)); }); })}; call(css12_84834, undefined, t201007, uint32_t(1)); }); set(c2_84833, NM(27), t201010, SITE(126857)); t201010; });
(void)({ const Value t201011 = c2_84833; ({ const Value t201012[] = {({ const Value t201013 = P15_84831; ({ const Value t201014[] = {Value(((-W9_84840) / 2.0))}; invoke(t201013, NM(477), SITE(126858), t201014, uint32_t(1)); }); }), ({ const Value t201015 = P15_84831; ({ const Value t201016[] = {Value((H7_84839 + 7.0))}; invoke(t201015, NM(560), SITE(126859), t201016, uint32_t(1)); }); }), Value((W9_84840 * num(get(T6_84829, NM(302), SITE(126860))))), Value((7.0 * num(get(T6_84829, NM(302), SITE(126861)))))}; invoke(t201011, NM(46), SITE(126862), t201012, uint32_t(4)); }); });
double k_84842 = Jmod(std::floor(num(({ double t201017 = (num(time_84836) / 7.0); add(Value(t201017), get(i_84828, NM(492), SITE(126863))); }))), 3.0); double u_84843 = Jmod((num(time_84836) / 7.0), 1.0);
if ((k_84842 == 0.0)) {
{
Value x_84844 = ({ const Value t201018[] = {Value((-10.0)), Value(10.0), Value(u_84843)}; call(G.mix3_265, undefined, t201018, uint32_t(3)); });
(void)({ const Value t201019 = P15_84831; ({ const Value t201020[] = {listed({listed({Value((num(x_84844) - 3.0)), Value((H7_84839 + 3.5))}), listed({Value((num(x_84844) - 1.0)), Value((H7_84839 + 6.2)), add(x_84844, Value(2.4)), Value((H7_84839 + 3.6))}), listed({Value((num(x_84844) - 1.0)), Value((H7_84839 + 1.0)), Value((num(x_84844) - 3.0)), Value((H7_84839 + 3.5))})}), ({ const Value t201021[] = {q22_84838, Value(on14_84841)}; call(css12_84834, undefined, t201021, uint32_t(2)); }), Value(false)}; invoke(t201019, NM(747), SITE(126864), t201020, uint32_t(3)); }); });
(void)({ const Value t201022 = P15_84831; ({ const Value t201023[] = {listed({listed({Value((num(x_84844) - 2.6)), Value((H7_84839 + 3.5))}), listed({Value((num(x_84844) - 4.6)), Value((H7_84839 + 5.2))}), listed({Value((num(x_84844) - 4.2)), Value((H7_84839 + 3.5))}), listed({Value((num(x_84844) - 4.6)), Value((H7_84839 + 1.9))})}), ({ const Value t201024[] = {q22_84838, Value(on14_84841)}; call(css12_84834, undefined, t201024, uint32_t(2)); }), Value(false)}; invoke(t201022, NM(562), SITE(126865), t201023, uint32_t(3)); }); });
(void)({ const Value t201025 = P15_84831; ({ const Value t201026[] = {add(x_84844, Value(1.2)), Value((H7_84839 + 4.0)), Value(0.3), ({ const Value t201027[] = {G.BLACK12_3166, Value(0.9)}; call(css12_84834, undefined, t201027, uint32_t(2)); })}; invoke(t201025, NM(349), SITE(126866), t201026, uint32_t(4)); }); });
{ double e_84845 = 0.0;
for (; (e_84845 < 6.0); (e_84845 = (e_84845 + 1.0))) {
{
const Value t201029 = listOf(f418(time_84836, Value(0.13), Value(e_84845), Value(53.0))); Value u2_84846 = element(t201029, 0.0); Value r5_84847 = element(t201029, 1.0);
(void)({ const Value t201030 = P15_84831; ({ const Value t201031[] = {Value(((-7.0) + (14.0 * num(({ const Value t201032[] = {Value(1.0)}; call(r5_84847, undefined, t201032, uint32_t(1)); }))))), Value((H7_84839 + (7.0 * num(u2_84846)))), Value((0.14 + (0.14 * num(({ const Value t201033[] = {Value(2.0)}; call(r5_84847, undefined, t201033, uint32_t(1)); }))))), ({ const Value t201034[] = {G.WHITE14_3164, Value((0.5 * on14_84841))}; call(css12_84834, undefined, t201034, uint32_t(2)); })}; invoke(t201030, NM(349), SITE(126867), t201031, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_84842 == 1.0)) {
{
double o_84848 = std::sin((u_84843 * M_PI));
{ double e_84849 = 0.0;
for (; (e_84849 < 8.0); (e_84849 = (e_84849 + 1.0))) {
{
double a2_84850 = ({ double t201037 = (({ double t201036 = e_84849; (t201036 * G.TAU41_3163); }) / 8.0); (t201037 + (num(time_84836) * 0.2)); });
(void)({ const Value t201038 = P15_84831; ({ const Value t201039[] = {listed({listed({Value(0.0), Value((H7_84839 + 3.5))}), listed({Value(((std::cos((a2_84850 - 0.3)) * 3.0) * o_84848)), Value(((H7_84839 + 3.5) + ((std::sin((a2_84850 - 0.3)) * 3.0) * o_84848))), Value(((std::cos(a2_84850) * 3.4) * o_84848)), Value(((H7_84839 + 3.5) + ((std::sin(a2_84850) * 3.4) * o_84848)))}), listed({Value(((std::cos((a2_84850 + 0.3)) * 3.0) * o_84848)), Value(((H7_84839 + 3.5) + ((std::sin((a2_84850 + 0.3)) * 3.0) * o_84848))), Value(0.0), Value((H7_84839 + 3.5))})}), ({ const Value t201040[] = {(truthy(double(i32(e_84849) & i32(1.0))) ? q2_84837 : q22_84838), Value(on14_84841)}; call(css12_84834, undefined, t201040, uint32_t(2)); }), Value(false)}; invoke(t201038, NM(747), SITE(126868), t201039, uint32_t(3)); }); });
}
} }
(void)({ const Value t201041 = P15_84831; ({ const Value t201042[] = {Value(0.0), Value((H7_84839 + 3.5)), Value(0.8), ({ const Value t201043[] = {get(G.NEON3_3169, NM(1107), SITE(126869)), Value(on14_84841)}; call(css12_84834, undefined, t201043, uint32_t(2)); })}; invoke(t201041, NM(349), SITE(126870), t201042, uint32_t(4)); }); });
}
} else {
{
Value t_84851 = ({ const Value t201044[] = {K2_84827, get(i_84828, NM(103), SITE(126871)), get(i_84828, NM(492), SITE(126872))}; call(G.shopAt_3218, undefined, t201044, uint32_t(3)); });
(void)({ const Value t201045 = P15_84831; ({ const Value t201046[] = {t_84851, ({ const Value t201047[] = {Value(12.0), Value((-12.0)), Value(u_84843)}; call(G.mix3_265, undefined, t201047, uint32_t(3)); }), Value((H7_84839 + 2.2)), Value(3.4), ({ const Value t201048[] = {({ const Value t201049 = K2_84827; ({ const Value t201050[] = {q2_84837, G.WHITE14_3164, Value(0.4)}; invoke(t201049, NM(556), SITE(126873), t201050, uint32_t(3)); }); }), Value(on14_84841)}; call(css12_84834, undefined, t201048, uint32_t(2)); })}; invoke(t201045, NM(39), SITE(126874), t201046, uint32_t(5)); }); });
(void)({ const Value t201051 = P15_84831; ({ const Value t201052[] = {Value(((-W9_84840) / 2.0)), Value((H7_84839 + 1.0)), Value((W9_84840 * u_84843)), Value(0.4), ({ const Value t201053[] = {q22_84838, Value(on14_84841)}; call(css12_84834, undefined, t201053, uint32_t(2)); }), Value(false)}; invoke(t201051, NM(476), SITE(126875), t201052, uint32_t(6)); }); });
}
}
}
if (less(get(T6_84829, NM(302), SITE(126876)), Value(4.0), 1)) {
{
(void)({ const Value t201054 = c2_84833; invoke(t201054, NM(119), SITE(126877), nullptr, uint32_t(0)); });
{ double e_84852 = 1.0;
for (; (e_84852 < 30.0); (e_84852 = (e_84852 + 1.0))) {
{
(void)({ const Value t201056 = c2_84833; ({ const Value t201057[] = {({ const Value t201058 = P15_84831; ({ const Value t201059[] = {Value((((-W9_84840) / 2.0) + (e_84852 * 0.5)))}; invoke(t201058, NM(477), SITE(126878), t201059, uint32_t(1)); }); }), ({ const Value t201060 = P15_84831; ({ const Value t201061[] = {Value(H7_84839)}; invoke(t201060, NM(560), SITE(126879), t201061, uint32_t(1)); }); })}; invoke(t201056, NM(326), SITE(126880), t201057, uint32_t(2)); }); });
(void)({ const Value t201062 = c2_84833; ({ const Value t201063[] = {({ const Value t201064 = P15_84831; ({ const Value t201065[] = {Value((((-W9_84840) / 2.0) + (e_84852 * 0.5)))}; invoke(t201064, NM(477), SITE(126881), t201065, uint32_t(1)); }); }), ({ const Value t201066 = P15_84831; ({ const Value t201067[] = {Value((H7_84839 + 7.0))}; invoke(t201066, NM(560), SITE(126882), t201067, uint32_t(1)); }); })}; invoke(t201062, NM(276), SITE(126883), t201063, uint32_t(2)); }); });
}
} }
(void)({ const Value t201069 = ({ const Value t201068[] = {G.BLACK12_3166, Value(0.28)}; call(css12_84834, undefined, t201068, uint32_t(2)); }); set(c2_84833, NM(289), t201069, SITE(126884)); t201069; });
(void)({ const double t201070 = 0.6; set(c2_84833, NM(290), Value(t201070), SITE(126885)); t201070; });
(void)({ const Value t201071 = c2_84833; invoke(t201071, NM(291), SITE(126886), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t201072 = c2_84833; invoke(t201072, NM(40), SITE(126887), nullptr, uint32_t(0)); });
(void)({ r4_84830; undefined; });
return undefined;
}
// longtails 104046
Value w14108(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85527 = c[0]; Value i_85528 = c[1]; Value T6_85529 = c[2]; 
const Value t202901 = T6_85529; needObject(t202901); Value r4_85530 = get(t202901, NM(61), SITE(128140)); const Value t202902 = K2_85527; needObject(t202902); Value c2_85531 = get(t202902, NM(186), SITE(128141)); double n3_85532 = (3.0 + double(i32((num(({ const Value t202903[] = {Value(1.0)}; call(r4_85530, undefined, t202903, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_85533 = 0.0;
for (; (j_85533 < n3_85532); (j_85533 = (j_85533 + 1.0))) {
{
Value z_85534 = ({ Value t202905 = get(i_85528, NM(493), SITE(128142)); add(t202905, Value((Jmod(j_85533, 2.0) * 9.0))); }); double m3_85535 = ({ Value t202906 = get(K2_85527, NM(116), SITE(128143)); (num(t202906) / num(add(z_85534, get(K2_85527, NM(587), SITE(128144))))); }); Value P15_85536 = ({ const Value t202907[] = {K2_85527, ({ const Value t202908 = K2_85527; ({ const Value t202909[] = {({ Value t202910 = get(i_85528, NM(103), SITE(128145)); add(t202910, Value(((j_85533 - (n3_85532 / 2.0)) * 12.5))); }), z_85534}; invoke(t202908, NM(592), SITE(128146), t202909, uint32_t(2)); }); }), ({ Value t202914 = ({ const Value t202911 = K2_85527; ({ const Value t202912[] = {Value(0.0), z_85534}; invoke(t202911, NM(593), SITE(128147), t202912, uint32_t(2)); }); }); add(t202914, Value((0.5 * std::sin(({ double t202913 = (num(get(K2_85527, NM(502), SITE(128148))) * 0.9); (t202913 + (j_85533 * 2.0)); }))))); }), Value(m3_85535), get(T6_85529, NM(49), SITE(128149)), Value((less(({ const Value t202915[] = {Value(9.0)}; call(r4_85530, undefined, t202915, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t202907, uint32_t(6)); }); Value q2_85537 = ({ const Value t202916 = T6_85529; ({ const Value t202917[] = {({ Value t202919 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t202919, double(i32((num(({ const Value t202918[] = {Value((10.0 + j_85533))}; call(r4_85530, undefined, t202918, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t202916, NM(559), SITE(128150), t202917, uint32_t(1)); }); });
(void)({ const double t202920 = 0.9; set(c2_85531, NM(290), Value(t202920), SITE(128151)); t202920; });
(void)({ const Value t202921[] = {K2_85527, ({ const Value t202922 = P15_85536; ({ const Value t202923[] = {Value(0.0)}; invoke(t202922, NM(477), SITE(128152), t202923, uint32_t(1)); }); }), ({ const Value t202924 = P15_85536; ({ const Value t202925[] = {Value(0.0)}; invoke(t202924, NM(560), SITE(128153), t202925, uint32_t(1)); }); }), Value((9.0 * m3_85535)), Value((0.7 * m3_85535))}; call(G.mirrorOf_3231, undefined, t202921, uint32_t(5)); });
(void)({ const Value t202926 = P15_85536; ({ const Value t202927[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_85537}; invoke(t202926, NM(747), SITE(128154), t202927, uint32_t(2)); }); });
(void)({ const Value t202928 = P15_85536; ({ const Value t202929[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t202930 = T6_85529; ({ const Value t202931[] = {({ Value t202932 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t202932, Jmod(j_85533, 3.0)); })}; invoke(t202930, NM(559), SITE(128155), t202931, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_85535)))}; invoke(t202928, NM(210), SITE(128156), t202929, uint32_t(3)); }); });
(void)({ const Value t202933 = P15_85536; ({ const Value t202934[] = {({ const Value t202935 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t202936[] = {Value(function(w14109, "", 1, {}, 2))}; invoke(t202935, NM(16), SITE(128157), t202936, uint32_t(1)); }); }), ({ const Value t202937 = T6_85529; ({ const Value t202938[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t202937, NM(559), SITE(128158), t202938, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_85535)))}; invoke(t202933, NM(210), SITE(128159), t202934, uint32_t(3)); }); });
(void)({ const Value t202939 = P15_85536; ({ const Value t202940[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t202941 = T6_85529; ({ const Value t202942[] = {({ Value t202944 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t202944, double(i32((num(({ const Value t202943[] = {Value((20.0 + j_85533))}; call(r4_85530, undefined, t202943, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t202941, NM(559), SITE(128160), t202942, uint32_t(1)); }); })}; invoke(t202939, NM(747), SITE(128161), t202940, uint32_t(2)); }); });
(void)({ const Value t202945 = P15_85536; ({ const Value t202946[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T6_85529, NM(49), SITE(128162)), Value(1.1)}; invoke(t202945, NM(210), SITE(128163), t202946, uint32_t(3)); }); });
(void)({ const Value t202947 = P15_85536; ({ const Value t202948[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t202949 = T6_85529; ({ const Value t202950[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t202949, NM(559), SITE(128164), t202950, uint32_t(1)); }); })}; invoke(t202947, NM(476), SITE(128165), t202948, uint32_t(5)); }); });
{ double e_85539 = 0.0;
for (; (e_85539 < 3.0); (e_85539 = (e_85539 + 1.0))) {
(void)({ const Value t202952 = P15_85536; ({ const Value t202953[] = {listed({listed({Value((5.8 - (e_85539 * 0.16))), Value((2.9 - (e_85539 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_85539 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t202955 = ({ double t202954 = (num(get(K2_85527, NM(502), SITE(128166))) * 2.2); (t202954 + e_85539); }); (t202955 + j_85533); }))))), Value((1.7 - (e_85539 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_85539 * 0.2)))}), listed({Value((6.1 - (e_85539 * 0.16))), Value((2.9 - (e_85539 * 0.34)))})}), ({ const Value t202956 = T6_85529; ({ const Value t202957[] = {({ Value t202958 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t202958, e_85539); })}; invoke(t202956, NM(559), SITE(128167), t202957, uint32_t(1)); }); }), Value(false)}; invoke(t202952, NM(747), SITE(128168), t202953, uint32_t(3)); }); });
} }
if ((less(get(get(K2_85527, NM(207), SITE(128169)), NM(65), SITE(128170)), Value(0.01), 1) && (Jmod(j_85533, 2.0) == 0.0))) {
(void)({ const Value t202959[] = {K2_85527, P15_85536, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM16_3251, Value(0.8), Value(1.8)}; call(G.lampRow_3234, undefined, t202959, uint32_t(6)); });
}
}
} }
return undefined;
}
// verge3 104630
Value w14163(const Call& c) { (void)c;     Value K2_85973 = c[0]; Value q2_85974 = c[1]; 
return Value(function(w14164, "", 1, {q2_85974, K2_85973}, 2));
}
// minaret 105898
Value w14255(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86634 = c[0]; Value i_86635 = c[1]; Value T6_86636 = c[2]; 
Value P15_86637 = ({ const Value t206065[] = {K2_86634, i_86635, T6_86636}; call(G.PT2_3291, undefined, t206065, uint32_t(3)); }); Value col_86638 = ({ const Value t206066 = T6_86636; ({ const Value t206067[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t206066, NM(559), SITE(129981), t206067, uint32_t(1)); }); }); Value g_86639 = ({ const Value t206068 = T6_86636; ({ const Value t206069[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t206068, NM(559), SITE(129982), t206069, uint32_t(1)); }); }); Value pale2_86640 = ({ const Value t206070 = T6_86636; ({ const Value t206071[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t206070, NM(559), SITE(129983), t206071, uint32_t(1)); }); });
(void)({ const Value t206072 = P15_86637; ({ const Value t206073[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t206074 = T6_86636; ({ const Value t206075[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t206074, NM(559), SITE(129984), t206075, uint32_t(1)); }); })}; invoke(t206072, NM(476), SITE(129985), t206073, uint32_t(5)); }); });
(void)({ const Value t206076 = P15_86637; ({ const Value t206077[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_86639}; invoke(t206076, NM(476), SITE(129986), t206077, uint32_t(5)); }); });
{ double e_86641 = 0.0;
for (; (e_86641 < 4.0); (e_86641 = (e_86641 + 1.0))) {
(void)({ const Value t206079 = P15_86637; ({ const Value t206080[] = {listed({listed({Value(((-8.8) + (e_86641 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_86641 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_86641 * 3.3))), Value(4.0), Value(((-7.8) + (e_86641 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_86641 * 3.3))), Value(4.0), Value(((-6.8) + (e_86641 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_86641 * 3.3))), Value(0.0)})}), ((e_86641 == 2.0) ? ({ const Value t206081 = T6_86636; ({ const Value t206082[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t206081, NM(559), SITE(129987), t206082, uint32_t(1)); }); }) : ({ const Value t206083[] = {K2_86634, Value((0.1 + (0.15 * e_86641))), G.OIL_3289}; call(G.pane7_3173, undefined, t206083, uint32_t(3)); }))}; invoke(t206079, NM(747), SITE(129988), t206080, uint32_t(2)); }); });
} }
(void)({ const Value t206084 = P15_86637; ({ const Value t206085[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_86638}; invoke(t206084, NM(476), SITE(129989), t206085, uint32_t(5)); }); });
{ double y_86642 = 0.0;
for (; (y_86642 < 3.0); (y_86642 = (y_86642 + 1.0))) {
for (Walk t206087(listed({Value(0.0), Value(1.0)})); t206087.next();) { Value d_86643 = t206087.now();
(void)({ const Value t206088 = P15_86637; ({ const Value t206089[] = {listed({listed({Value((5.0 + (num(d_86643) * 2.5))), Value((8.0 + (y_86642 * 6.0)))}), listed({Value((5.0 + (num(d_86643) * 2.5))), Value((9.6 + (y_86642 * 6.0)))}), listed({Value((4.8 + (num(d_86643) * 2.5))), Value((10.8 + (y_86642 * 6.0))), Value((5.9 + (num(d_86643) * 2.5))), Value((11.0 + (y_86642 * 6.0)))}), listed({Value((7.0 + (num(d_86643) * 2.5))), Value((10.8 + (y_86642 * 6.0))), Value((6.8 + (num(d_86643) * 2.5))), Value((9.6 + (y_86642 * 6.0)))}), listed({Value((6.8 + (num(d_86643) * 2.5))), Value((8.0 + (y_86642 * 6.0)))})}), ({ const Value t206090[] = {K2_86634, Value((0.2 + (0.1 * y_86642))), G.OIL_3289}; call(G.pane7_3173, undefined, t206090, uint32_t(3)); })}; invoke(t206088, NM(747), SITE(129990), t206089, uint32_t(2)); }); });
}
} }
(void)({ const Value t206091 = P15_86637; ({ const Value t206092[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_86639}; invoke(t206091, NM(476), SITE(129991), t206092, uint32_t(5)); }); });
{ double e_86644 = 0.0;
for (; (e_86644 < 5.0); (e_86644 = (e_86644 + 1.0))) {
(void)({ const Value t206094 = P15_86637; ({ const Value t206095[] = {Value((4.1 + (e_86644 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_86638}; invoke(t206094, NM(476), SITE(129992), t206095, uint32_t(5)); }); });
} }
(void)({ const Value t206096 = P15_86637; ({ const Value t206097[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_86638}; invoke(t206096, NM(476), SITE(129993), t206097, uint32_t(5)); }); });
(void)({ const Value t206098 = P15_86637; ({ const Value t206099[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_86639}; invoke(t206098, NM(476), SITE(129994), t206099, uint32_t(5)); }); });
(void)({ const Value t206100 = P15_86637; ({ const Value t206101[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_86640}; invoke(t206100, NM(747), SITE(129995), t206101, uint32_t(2)); }); });
(void)({ const Value t206102 = P15_86637; ({ const Value t206103[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t206104 = T6_86636; ({ const Value t206105[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t206104, NM(559), SITE(129996), t206105, uint32_t(1)); }); }), Value(1.2)}; invoke(t206102, NM(210), SITE(129997), t206103, uint32_t(3)); }); });
for (Walk t206106(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t206106.next();) { const Value t206107 = listOf(t206106.now()); Value y_86645 = element(t206107, 0.0); Value s2_86646 = element(t206107, 1.0);
(void)({ const Value t206108 = P15_86637; ({ const Value t206109[] = {Value(7.2), y_86645, s2_86646, ({ const Value t206110 = T6_86636; ({ const Value t206111[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t206110, NM(559), SITE(129998), t206111, uint32_t(1)); }); })}; invoke(t206108, NM(349), SITE(129999), t206109, uint32_t(4)); }); });
}
if (less(get(get(K2_86634, NM(207), SITE(130000)), NM(65), SITE(130001)), Value(0.01), 1)) {
(void)({ const Value t206112[] = {K2_86634, ({ const Value t206113 = P15_86637; ({ const Value t206114[] = {Value(7.2)}; invoke(t206113, NM(477), SITE(130002), t206114, uint32_t(1)); }); }), ({ const Value t206115 = P15_86637; ({ const Value t206116[] = {Value(26.0)}; invoke(t206115, NM(560), SITE(130003), t206116, uint32_t(1)); }); }), Value((11.0 * num(get(T6_86636, NM(302), SITE(130004))))), G.OIL_3289, Value((0.34 * num(get(get(K2_86634, NM(207), SITE(130005)), NM(65), SITE(130006)))))}; call(G.glow3_3175, undefined, t206112, uint32_t(6)); });
}
return undefined;
}
// species 107359
Value w14370(const Call& c) { (void)c;     Value r4_87218 = c[0]; Value d_87219 = c[1]; 
return (less(r4_87218, Value(0.34), 0) ? listed({TX(1981), Value(9.0), Value(17.0)}) : (less(r4_87218, Value(0.56), 0) ? listed({TX(512), Value(6.0), Value(11.0)}) : (less(r4_87218, Value(0.72), 0) ? listed({TX(2228), Value(2.4), Value(5.0)}) : (less(r4_87218, Value((0.92 - (num(d_87219) * 0.02))), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(13073), Value(1.6), Value(3.4)})))));
}
// function 110532
Value w14618(const Call& c) { (void)c;     Value __88372 = c[0]; Value e_88373 = c[1]; 
return listed({listed({add(Value((-10.0)), e_88373), Value(3.8)}), listed({add(Value((-10.0)), e_88373), Value(4.7)})});
}
// evac 110949
Value w14660(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88675 = c[0]; Value q2_88676 = c[1]; Value T6_88677 = c[2]; 
Value P15_88678 = ({ const Value t211616[] = {K2_88675, T6_88677}; call(G.small6_3422, undefined, t211616, uint32_t(2)); }); const Value t211617 = K2_88675; needObject(t211617); Value c2_88679 = get(t211617, NM(186), SITE(133268));
(void)({ const Value t211618 = P15_88678; ({ const Value t211619[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t211620 = T6_88677; ({ const Value t211621[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t211620, NM(204), SITE(133269), t211621, uint32_t(1)); }); }), Value(1.7)}; invoke(t211618, NM(210), SITE(133270), t211619, uint32_t(3)); }); });
(void)({ const Value t211622 = P15_88678; ({ const Value t211623[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t211624 = T6_88677; ({ const Value t211625[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t211624, NM(204), SITE(133271), t211625, uint32_t(1)); }); })}; invoke(t211622, NM(476), SITE(133272), t211623, uint32_t(5)); }); });
(void)({ const Value t211626 = c2_88679; invoke(t211626, NM(119), SITE(133273), nullptr, uint32_t(0)); });
(void)({ const Value t211627 = c2_88679; ({ const Value t211628[] = {({ const Value t211629 = P15_88678; ({ const Value t211630[] = {Value(0.0)}; invoke(t211629, NM(477), SITE(133274), t211630, uint32_t(1)); }); }), ({ const Value t211631 = P15_88678; ({ const Value t211632[] = {Value(2.75)}; invoke(t211631, NM(560), SITE(133275), t211632, uint32_t(1)); }); }), Value((0.34 * num(get(P15_88678, NM(302), SITE(133276))))), Value(0.0), Value(G.TAU44_3409)}; invoke(t211627, NM(275), SITE(133277), t211628, uint32_t(5)); }); });
(void)({ const Value t211635 = ({ const Value t211633 = K2_88675; ({ const Value t211634[] = {G.WHITE17_3410, Value(0.95)}; invoke(t211633, NM(555), SITE(133278), t211634, uint32_t(2)); }); }); set(c2_88679, NM(289), t211635, SITE(133279)); t211635; });
(void)({ const double t211636 = Jmax(1.0, (0.09 * num(get(P15_88678, NM(302), SITE(133280))))); set(c2_88679, NM(290), Value(t211636), SITE(133281)); t211636; });
(void)({ const Value t211637 = c2_88679; invoke(t211637, NM(291), SITE(133282), nullptr, uint32_t(0)); });
(void)({ const double t211638 = 0.9; set(c2_88679, NM(290), Value(t211638), SITE(133283)); t211638; });
(void)({ const Value t211639 = P15_88678; ({ const Value t211640[] = {TX(13422), Value(0.0), Value(2.1), Value(0.2), ({ const Value t211641 = K2_88675; ({ const Value t211642[] = {G.WHITE17_3410, Value(0.95)}; invoke(t211641, NM(555), SITE(133284), t211642, uint32_t(2)); }); })}; invoke(t211639, NM(39), SITE(133285), t211640, uint32_t(5)); }); });
(void)({ const Value t211643 = P15_88678; ({ const Value t211644[] = {TX(13423), Value(0.0), Value(1.84), Value(0.22), ({ const Value t211645 = K2_88675; ({ const Value t211646[] = {G.WHITE17_3410, Value(0.95)}; invoke(t211645, NM(555), SITE(133286), t211646, uint32_t(2)); }); })}; invoke(t211643, NM(39), SITE(133287), t211644, uint32_t(5)); }); });
return undefined;
}
// caneman 110989
Value w14667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88717 = c[0]; Value q2_88718 = c[1]; Value T6_88719 = c[2]; 
(void)({ const Value t211732 = K2_88717; ({ const Value t211733[] = {get(q2_88718, NM(103), SITE(133352)), get(q2_88718, NM(493), SITE(133353)), ({ Obj* t211734 = object(5); copyInto(t211734, ({ const Value t211735 = K2_88717; ({ const Value t211736[] = {get(q2_88718, NM(495), SITE(133354))}; invoke(t211735, NM(631), SITE(133355), t211736, uint32_t(1)); }); })); t211734->put(NM(361), TX(1320)); t211734->put(NM(801), TX(178)); t211734->put(NM(297), Value(2.0)); t211734->put(NM(469), TX(13093)); Value{t211734}; })}; invoke(t211732, NM(505), SITE(133356), t211733, uint32_t(3)); }); });
Value P15_88720 = ({ const Value t211737[] = {K2_88717, T6_88719}; call(G.small6_3422, undefined, t211737, uint32_t(2)); });
(void)({ const Value t211738 = P15_88720; ({ const Value t211739[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T6_88719, NM(190), SITE(133357)), Value(0.9)}; invoke(t211738, NM(210), SITE(133358), t211739, uint32_t(3)); }); });
(void)({ const Value t211740 = P15_88720; ({ const Value t211741[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t211742 = T6_88719; ({ const Value t211743[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t211742, NM(204), SITE(133359), t211743, uint32_t(1)); }); })}; invoke(t211740, NM(476), SITE(133360), t211741, uint32_t(5)); }); });
return undefined;
}
// fireflies 111125
Value w14684(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88830 = c[0]; Value q2_88831 = c[1]; Value T6_88832 = c[2]; 
const Value t212084 = K2_88830; needObject(t212084); Value c2_88833 = get(t212084, NM(186), SITE(133601)); Value css12_88834 = get(t212084, NM(555), SITE(133602)); Value L5_88835 = get(t212084, NM(207), SITE(133603)); Value time_88836 = get(t212084, NM(502), SITE(133604));
if (less(get(get(K2_88830, NM(501), SITE(133605)), NM(489), SITE(133606)), Value(0.3), 1)) {
return undefined;
}
{ double j_88837 = 0.0;
for (; (j_88837 < 20.0); (j_88837 = (j_88837 + 1.0))) {
{
double p_88838 = ({ double t212090 = Jpow(Jmax(0.0, std::sin(({ double t212088 = (num(time_88836) * (0.7 + (0.5 * num(({ const Value t212086 = T6_88832; ({ const Value t212087[] = {Value(j_88837)}; invoke(t212086, NM(61), SITE(133607), t212087, uint32_t(1)); }); }))))); (t212088 + (j_88837 * 2.4)); }))), 6.0); (t212090 * num(({ const Value t212089[] = {get(L5_88835, NM(65), SITE(133608)), Value(0.6), Value(0.95)}; call(G.ease_267, undefined, t212089, uint32_t(3)); }))); });
if ((p_88838 < 0.03)) {
continue;
}
Value X_88839 = ({ Value t212095 = ({ Value t212093 = get(q2_88831, NM(103), SITE(133609)); add(t212093, Value(((num(({ const Value t212091 = T6_88832; ({ const Value t212092[] = {Value((20.0 + j_88837))}; invoke(t212091, NM(61), SITE(133610), t212092, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t212095, Value((0.8 * std::sin(({ double t212094 = (num(time_88836) * 0.5); (t212094 + j_88837); }))))); }); double z_88840 = ({ Value t212098 = get(q2_88831, NM(493), SITE(133611)); (num(t212098) - (5.0 * num(({ const Value t212096 = T6_88832; ({ const Value t212097[] = {Value((40.0 + j_88837))}; invoke(t212096, NM(61), SITE(133612), t212097, uint32_t(1)); }); })))); }); double m3_88841 = ({ Value t212099 = get(K2_88830, NM(116), SITE(133613)); (num(t212099) / num(add(Value(z_88840), get(K2_88830, NM(587), SITE(133614))))); }); Value x_88842 = ({ const Value t212100 = K2_88830; ({ const Value t212101[] = {X_88839, Value(z_88840)}; invoke(t212100, NM(592), SITE(133615), t212101, uint32_t(2)); }); }); Value y_88843 = ({ const Value t212102 = K2_88830; ({ const Value t212103[] = {({ Value t212108 = add(({ const Value t212104 = get(K2_88830, NM(104), SITE(133616)); ({ const Value t212105[] = {X_88839, Value(z_88840)}; invoke(t212104, NM(81), SITE(133617), t212105, uint32_t(2)); }); }), Value(0.5)); add(t212108, Value((2.0 * num(({ const Value t212106 = T6_88832; ({ const Value t212107[] = {Value((60.0 + j_88837))}; invoke(t212106, NM(61), SITE(133618), t212107, uint32_t(1)); }); }))))); }), Value(z_88840)}; invoke(t212102, NM(593), SITE(133619), t212103, uint32_t(2)); }); });
(void)({ const Value t212109[] = {K2_88830, x_88842, y_88843, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_88838))}; call(G.glow3_3175, undefined, t212109, uint32_t(6)); });
(void)({ const Value t212111 = ({ const Value t212110[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_88838)}; call(css12_88834, undefined, t212110, uint32_t(2)); }); set(c2_88833, NM(27), t212111, SITE(133620)); t212111; });
(void)({ const Value t212112 = c2_88833; ({ const Value t212113[] = {Value((num(x_88842) - 0.8)), Value((num(y_88843) - 0.8)), Value(1.6), Value(1.6)}; invoke(t212112, NM(46), SITE(133621), t212113, uint32_t(4)); }); });
(void)({ m3_88841; undefined; });
}
} }
return undefined;
}
// function 112900
Value w14805(const Call& c) { (void)c;     const Value t214289 = listOf(c[0]); Value x_89587 = element(t214289, 0.0); Value y_89588 = element(t214289, 1.0); 
return listed({x_89587, Value((num(y_89588) - 3.0))});
}
// faded2 113363
Value w14848(const Call& c) { (void)c;     Value K2_89899 = c[0]; Value a2_89900 = c[1]; Value f3_89901 = c[2]; 
Value g_89902 = get(get(K2_89899, NM(186), SITE(135381)), NM(30), SITE(135382));
(void)({ Value t215379 = get(K2_89899, NM(186), SITE(135383)); ({ const double t215378 = (num(g_89902) * num(a2_89900)); set(t215379, NM(30), Value(t215378), SITE(135384)); t215378; }); });
(void)call(f3_89901, undefined, nullptr, uint32_t(0));
(void)({ const Value t215380 = g_89902; set(get(K2_89899, NM(186), SITE(135385)), NM(30), t215380, SITE(135386)); t215380; });
return undefined;
}
// garrison 113573
Value w14871(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90061 = c[0]; Value q2_90062 = c[1]; Value T6_90063 = c[2]; 
double dir_90064 = (less(({ const Value t215840 = T6_90063; ({ const Value t215841[] = {Value(1.0)}; invoke(t215840, NM(61), SITE(135648), t215841, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t215843 = listOf(({ const Value t215842[] = {K2_90061, T6_90063, Value(0.9), Value(34.0)}; call(G.pace3_3527, undefined, t215842, uint32_t(4)); })); Value u_90065 = element(t215843, 0.0); Value a2_90066 = element(t215843, 1.0);
(void)({ const Value t215844[] = {K2_90061, a2_90066, Value(function(w14872, "", 0, {q2_90062, Value(dir_90064), u_90065, K2_90061, T6_90063}, 2))}; call(G.faded2_3528, undefined, t215844, uint32_t(3)); });
return undefined;
}
// round 115482
Value w15040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90595 = c[0]; Value y_90596 = c[1]; Value w_90597 = c[2]; Value h4_90598 = c[3]; Value t216837 = c[4]; if (t216837.undef()) t216837 = Value(0.3); Value a2_90599 = t216837; 
const Value t216838 = self; needObject(t216838); Value c2_90600 = get(t216838, NM(186), SITE(136324)); Value g_90601 = ({ const Value t216839 = c2_90600; ({ const Value t216840[] = {x_90595, Value(0.0), add(x_90595, w_90597), Value(0.0)}; invoke(t216839, NM(301), SITE(136325), t216840, uint32_t(4)); }); });
(void)({ const Value t216841 = g_90601; ({ const Value t216842[] = {Value(0.0), ({ const Value t216843[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_90599}; call(G.css3_3622, undefined, t216843, uint32_t(2)); })}; invoke(t216841, NM(45), SITE(136326), t216842, uint32_t(2)); }); });
(void)({ const Value t216844 = g_90601; ({ const Value t216845[] = {Value(0.3), ({ const Value t216846[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(126), SITE(136327)))))))}; call(G.css3_3622, undefined, t216846, uint32_t(2)); })}; invoke(t216844, NM(45), SITE(136328), t216845, uint32_t(2)); }); });
(void)({ const Value t216847 = g_90601; ({ const Value t216848[] = {Value(0.62), ({ const Value t216849[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_90599) * 0.15))}; call(G.css3_3622, undefined, t216849, uint32_t(2)); })}; invoke(t216847, NM(45), SITE(136329), t216848, uint32_t(2)); }); });
(void)({ const Value t216850 = g_90601; ({ const Value t216851[] = {Value(1.0), ({ const Value t216852[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_90599) * 1.25))}; call(G.css3_3622, undefined, t216852, uint32_t(2)); })}; invoke(t216850, NM(45), SITE(136330), t216851, uint32_t(2)); }); });
(void)({ const Value t216853 = g_90601; set(c2_90600, NM(27), t216853, SITE(136331)); t216853; });
(void)({ const Value t216854 = c2_90600; ({ const Value t216855[] = {x_90595, y_90596, w_90597, h4_90598}; invoke(t216854, NM(46), SITE(136332), t216855, uint32_t(4)); }); });
return undefined;
}
// ball3 116297
Value w15135(const Call& c) { (void)c;     Value E2_91135 = c[0]; Value x_91136 = c[1]; Value y_91137 = c[2]; Value t217939 = c[3]; if (t217939.undef()) t217939 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_91138 = t217939; Value t217940 = c[4]; if (t217940.undef()) t217940 = Value(0.11); Value R6_91139 = t217940; 
return ({ const Value t217941 = get(E2_91135, NM(876), SITE(136780)); ({ const Value t217942[] = {x_91136, y_91137, R6_91139, ({ const Value t217943 = E2_91135; ({ const Value t217944[] = {q2_91138}; invoke(t217943, NM(178), SITE(136781), t217944, uint32_t(1)); }); }), Value(true)}; invoke(t217941, NM(349), SITE(136782), t217942, uint32_t(5)); }); });
}
// lawn 116408
Value w15150(const Call& c) { (void)c;     Value E2_91189 = c[0]; 
if (less(get(E2_91189, NM(1132), SITE(136906)), Value(0.25), 0)) {
return undefined;
}
Value p_91190 = listed({TX(1079), TX(1381), TX(1668), TX(1079), TX(13604)});
{ double k_91191 = 0.0;
for (; (k_91191 < 4.0); (k_91191 = (k_91191 + 1.0))) {
if (less(({ const Value t218114 = E2_91189; ({ const Value t218115[] = {Value((5.0 + k_91191))}; invoke(t218114, NM(61), SITE(136907), t218115, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t218116 = E2_91189; ({ const Value t218117[] = {Value((1.0 + k_91191)), Value(((-2.4) + (k_91191 * 1.5))), made(SHAPE(2155), {element(p_91190, Jmod((({ double t218118 = k_91191; (t218118 + Jmod(num(get(E2_91189, NM(495), SITE(136908))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_91191) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t218116, NM(425), SITE(136909), t218117, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 116753
Value w15188(const Call& c) { (void)c;   const double q2_91335 = num(c.fn->held_()[0]); const Value h4_91333 = c.fn->held_()[1];  Value z_91336 = c[0]; 
return (truthy(q2_91335) ? Value(({ double t218423 = (num(get(h4_91333, NM(129), SITE(137131))) - 5.0); (t218423 - (less(z_91336, Value(40.0), 1) ? (num(z_91336) * 0.02) : 0.0)); })) : ({ Value t218424 = add(get(h4_91333, NM(60), SITE(137132)), Value(5.0)); add(t218424, Value((less(z_91336, Value(40.0), 1) ? (num(z_91336) * 0.02) : 0.0))); }));
}
// function 118877
Value w15265(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_91518 = c.fn->held_()[0];  Value q2_91519 = c[0]; 
return ({ const Value t218731[] = {K2_91518, Value((num(get(q2_91519, NM(60), SITE(137375))) - 3.0)), add(get(q2_91519, NM(129), SITE(137376)), Value(3.0))}; call(G.spanIn_3760, undefined, t218731, uint32_t(3)); });
}
// css 119514
Value w15296(const Call& c) { (void)c;     Value q2_91673 = c[0]; Value t219114 = c[1]; if (t219114.undef()) t219114 = Value(1.0); Value a2_91674 = t219114; 
return glue({TX(218), Value(double(i32(num(element(q2_91673, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91673, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91673, 2.0))) | i32(0.0))), TX(1), a2_91674, TX(22)});
}
// icecart 119929
Value w15335(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91908 = c[0]; Value q2_91909 = c[1]; Value T6_91910 = c[2]; 
double u_91911 = (std::sin(num(({ double t219804 = (num(get(K2_91908, NM(502), SITE(137981))) * 0.08); add(Value(t219804), get(q2_91909, NM(495), SITE(137982))); }))) * 9.0); double d_91912 = ((std::cos(num(({ double t219805 = (num(get(K2_91908, NM(502), SITE(137983))) * 0.08); add(Value(t219805), get(q2_91909, NM(495), SITE(137984))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_91913 = ({ const Value t219806 = K2_91908; ({ const Value t219807[] = {add(get(q2_91909, NM(103), SITE(137985)), Value(u_91911)), get(q2_91909, NM(493), SITE(137986))}; invoke(t219806, NM(592), SITE(137987), t219807, uint32_t(2)); }); }); Value P15_91914 = ({ const Value t219808[] = {K2_91908, x_91913, add(({ const Value t219809 = K2_91908; ({ const Value t219810[] = {({ const Value t219811 = get(K2_91908, NM(104), SITE(137988)); ({ const Value t219812[] = {add(get(q2_91909, NM(103), SITE(137989)), Value(u_91911)), get(q2_91909, NM(493), SITE(137990))}; invoke(t219811, NM(81), SITE(137991), t219812, uint32_t(2)); }); }), get(q2_91909, NM(493), SITE(137992))}; invoke(t219809, NM(593), SITE(137993), t219810, uint32_t(2)); }); }), Value(1.0)), get(T6_91910, NM(302), SITE(137994)), get(T6_91910, NM(190), SITE(137995)), Value(d_91912)}; call(G.pen5_3174, undefined, t219808, uint32_t(6)); }); Value f3_91915 = get(T6_91910, NM(204), SITE(137996));
(void)({ const double t219813 = 0.9; set(get(K2_91908, NM(186), SITE(137997)), NM(290), Value(t219813), SITE(137998)); t219813; });
(void)({ const Value t219814 = T6_91910; ({ const Value t219815[] = {x_91913, ({ const Value t219816 = P15_91914; ({ const Value t219817[] = {Value(0.0)}; invoke(t219816, NM(560), SITE(137999), t219817, uint32_t(1)); }); }), Value(2.6)}; invoke(t219814, NM(239), SITE(138000), t219815, uint32_t(3)); }); });
(void)({ const Value t219818 = P15_91914; ({ const Value t219819[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t219820[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_91915, undefined, t219820, uint32_t(1)); })}; invoke(t219818, NM(476), SITE(138001), t219819, uint32_t(5)); }); });
{ double e_91916 = 0.0;
for (; (e_91916 < 3.0); (e_91916 = (e_91916 + 1.0))) {
(void)({ const Value t219822 = P15_91914; ({ const Value t219823[] = {Value(((-2.9) + (e_91916 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t219824[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_91915, undefined, t219824, uint32_t(1)); })}; invoke(t219822, NM(476), SITE(138002), t219823, uint32_t(5)); }); });
} }
(void)({ const Value t219825 = P15_91914; ({ const Value t219826[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t219827[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_91915, undefined, t219827, uint32_t(1)); })}; invoke(t219825, NM(476), SITE(138003), t219826, uint32_t(5)); }); });
(void)({ const Value t219828 = P15_91914; ({ const Value t219829[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t219828, NM(210), SITE(138004), t219829, uint32_t(3)); }); });
for (Walk t219830(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t219830.next();) { Value X_91917 = t219830.now();
(void)({ const Value t219831 = P15_91914; ({ const Value t219832[] = {X_91917, Value(0.36), Value(0.36), ({ const Value t219833[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_91915, undefined, t219833, uint32_t(1)); }), Value(true)}; invoke(t219831, NM(349), SITE(138005), t219832, uint32_t(5)); }); });
}
return undefined;
}
// vine 120039
Value w15342(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91944 = c[0]; Value P15_91945 = c[1]; Value x_91946 = c[2]; Value y_91947 = c[3]; Value l_91948 = c[4]; Value sd_91949 = c[5]; Value mat5_91950 = c[6]; 
const Value t219896 = K2_91944; needObject(t219896); Value c2_91951 = get(t219896, NM(186), SITE(138024));
(void)({ const Value t219899 = ({ const Value t219897[] = {({ Value t219898 = G.LEAF4_3801; element(t219898, Jmod(num(sd_91949), 3.0)); })}; call(mat5_91950, undefined, t219897, uint32_t(1)); }); set(c2_91951, NM(27), t219899, SITE(138025)); t219899; });
(void)({ const Value t219900 = c2_91951; invoke(t219900, NM(119), SITE(138026), nullptr, uint32_t(0)); });
{ double e_91952 = 0.0;
for (; ({ double t219902 = e_91952; (t219902 < (num(l_91948) / 0.24)); }); (e_91952 = (e_91952 + 1.0))) {
{
Value u_91953 = add(x_91946, Value((0.12 * std::sin(num(add(Value((e_91952 * 1.3)), sd_91949)))))); double v_91954 = (num(y_91947) - (e_91952 * 0.24)); double r4_91955 = (0.15 - (0.02 * double(i32(e_91952) & i32(1.0))));
(void)({ const Value t219903 = c2_91951; ({ const Value t219904[] = {({ Value t219907 = ({ const Value t219905 = P15_91945; ({ const Value t219906[] = {u_91953}; invoke(t219905, NM(477), SITE(138027), t219906, uint32_t(1)); }); }); add(t219907, Value((r4_91955 * num(get(P15_91945, NM(302), SITE(138028)))))); }), ({ const Value t219908 = P15_91945; ({ const Value t219909[] = {Value(v_91954)}; invoke(t219908, NM(560), SITE(138029), t219909, uint32_t(1)); }); })}; invoke(t219903, NM(326), SITE(138030), t219904, uint32_t(2)); }); });
(void)({ const Value t219910 = c2_91951; ({ const Value t219911[] = {({ const Value t219912 = P15_91945; ({ const Value t219913[] = {u_91953}; invoke(t219912, NM(477), SITE(138031), t219913, uint32_t(1)); }); }), ({ const Value t219914 = P15_91945; ({ const Value t219915[] = {Value(v_91954)}; invoke(t219914, NM(560), SITE(138032), t219915, uint32_t(1)); }); }), Value((r4_91955 * num(get(P15_91945, NM(302), SITE(138033))))), Value(0.0), Value(G.TAU52_3793)}; invoke(t219910, NM(275), SITE(138034), t219911, uint32_t(5)); }); });
}
} }
(void)({ const Value t219916 = c2_91951; invoke(t219916, NM(204), SITE(138035), nullptr, uint32_t(0)); });
return undefined;
}
// panes4 121870
Value w15500(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92754 = c[0]; Value P15_92755 = c[1]; Value a2_92756 = c[2]; Value b_92757 = c[3]; Value w_92758 = c[4]; Value h4_92759 = c[5]; Value cols3_92760 = c[6]; Value rows6_92761 = c[7]; Value seed2_92762 = c[8]; Value t221916 = c[9]; if (t221916.undef()) t221916 = Value(object()); Value o_92763 = t221916; 
const Value t221917 = K2_92754; needObject(t221917); Value c2_92764 = get(t221917, NM(186), SITE(139197)); Value L5_92765 = get(t221917, NM(207), SITE(139198)); Value q2_92766 = Value(object()); double ww_92767 = (num(w_92758) / num(cols3_92760)); double hh_92768 = (num(h4_92759) / num(rows6_92761)); double W9_92769 = ({ double t221919 = (ww_92767 * num(({ const Value t221918 = get(o_92763, NM(4), SITE(139199)); truthy(t221918) ? t221918 : Value(0.66); }))); (t221919 * num(get(P15_92755, NM(302), SITE(139200)))); }); double H7_92770 = ({ double t221921 = (hh_92768 * num(({ const Value t221920 = get(o_92763, NM(140), SITE(139201)); truthy(t221920) ? t221920 : Value(0.52); }))); (t221921 * num(get(P15_92755, NM(302), SITE(139202)))); });
if (((W9_92769 < 0.6) || (H7_92770 < 0.5))) {
return undefined;
}
{ double e_92773 = 0.0;
for (; less(Value(e_92773), rows6_92761, 0); (e_92773 = (e_92773 + 1.0))) {
{ double k_92774 = 0.0;
for (; less(Value(k_92774), cols3_92760, 0); (k_92774 = (k_92774 + 1.0))) {
{
Value v_92775 = ({ const Value t221924[] = {seed2_92762, Value(((e_92773 * 31.0) + 7.0)), Value(k_92774)}; call(G.hash_268, undefined, t221924, uint32_t(3)); }); double g_92776 = std::floor((num(v_92775) * 6.0));
(void)({ const Value t221928 = ({ const Value t221926 = q2_92766; const Value t221927 = Value(g_92776); Value t221925 = element(t221926, t221927); if (!truthy(t221925)) { t221925 = Value(array()); put(t221926, t221927, t221925); } t221925; }); ({ const Value t221929[] = {Value((num(({ const Value t221930 = P15_92755; ({ const Value t221931[] = {add(a2_92756, Value((ww_92767 * (k_92774 + 0.5))))}; invoke(t221930, NM(477), SITE(139203), t221931, uint32_t(1)); }); })) - (W9_92769 / 2.0))), ({ const Value t221932 = P15_92755; ({ const Value t221933[] = {add(b_92757, Value((hh_92768 * ({ double t221935 = (e_92773 + 0.5); (t221935 + (num(({ const Value t221934 = get(o_92763, NM(140), SITE(139204)); truthy(t221934) ? t221934 : Value(0.52); })) / 2.0)); }))))}; invoke(t221932, NM(560), SITE(139205), t221933, uint32_t(1)); }); })}; invoke(t221928, NM(2), SITE(139206), t221929, uint32_t(2)); }); });
}
} }
} }
Value dark5_92771 = ({ const Value t221936 = get(o_92763, NM(65), SITE(139207)); truthy(t221936) ? t221936 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late3_92772 = ({ const Value t221937 = get(o_92763, NM(1764), SITE(139208)); !t221937.none() ? t221937 : Value(0.5); });
for (Keys t221938(q2_92766); t221938.next();) { Value g_92777 = t221938.now();
{
Value on14_92778 = ({ const Value t221939[] = {K2_92754, Value(((num(g_92777) + 0.5) / 6.0)), Value((0.1 + (num(late3_92772) * (0.2 + (0.13 * num(g_92777))))))}; call(G.windows2_3905, undefined, t221939, uint32_t(3)); });
(void)({ const Value t221940 = c2_92764; invoke(t221940, NM(119), SITE(139209), nullptr, uint32_t(0)); });
{ double i_92779 = 0.0;
for (; ({ double t221942 = i_92779; less(Value(t221942), lengthOf(element(q2_92766, g_92777), SITE(139210)), 0); }); (void)(i_92779 = (i_92779 + 2.0))) {
(void)({ const Value t221943 = c2_92764; ({ const Value t221944[] = {({ Value t221945 = element(q2_92766, g_92777); element(t221945, i_92779); }), ({ Value t221946 = element(q2_92766, g_92777); element(t221946, (i_92779 + 1.0)); }), Value(W9_92769), Value(H7_92770)}; invoke(t221943, NM(120), SITE(139211), t221944, uint32_t(4)); }); });
} }
(void)({ const Value t221957 = ({ const Value t221947 = K2_92754; ({ const Value t221948[] = {({ const Value t221949 = K2_92754; ({ const Value t221950[] = {({ const Value t221951 = K2_92754; ({ const Value t221952[] = {({ const Value t221953 = L5_92765; ({ const Value t221954[] = {dark5_92771}; invoke(t221953, NM(193), SITE(139212), t221954, uint32_t(1)); }); }), get(L5_92765, NM(579), SITE(139213)), ({ Value t221956 = ({ const Value t221955 = get(o_92763, NM(602), SITE(139214)); !t221955.none() ? t221955 : Value(0.2); }); add(t221956, Value((0.06 * num(g_92777)))); })}; invoke(t221951, NM(556), SITE(139215), t221952, uint32_t(3)); }); }), ((Jmod(num(g_92777), 3.0) == 1.0) ? G.COOL5_3886 : (looseEqual(g_92777, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM25_3885)), Value((0.92 * num(on14_92778)))}; invoke(t221949, NM(556), SITE(139216), t221950, uint32_t(3)); }); })}; invoke(t221947, NM(555), SITE(139217), t221948, uint32_t(1)); }); }); set(c2_92764, NM(27), t221957, SITE(139218)); t221957; });
(void)({ const Value t221958[] = {Value(function(w15501, "", 0, {c2_92764}, 2))}; call(G.plain2_1087, undefined, t221958, uint32_t(1)); });
}
}
return undefined;
}
// shape8 122107
Value w15531(const Call& c) { (void)c;     Value k_93002 = c[0]; Value f3_93003 = c[1]; Value t222323 = c[2]; if (t222323.undef()) t222323 = Value(6.0); Value n3_93004 = t222323; 
return Value(function(w15532, "", 3, {n3_93004, f3_93003}, 2));
}
// add11 122157
Value f15542(Value e_93052, Value c2_93044, Value at19_93047) { 
(void)({ const Value t222437 = e_93052; ({ const Value t222438[] = {Value(function(w15543, "", 2, {c2_93044, at19_93047}, 2))}; invoke(t222437, NM(21), SITE(139396), t222438, uint32_t(1)); }); });
(void)({ const Value t222439 = c2_93044; invoke(t222439, NM(277), SITE(139397), nullptr, uint32_t(0)); });
return undefined;
}
// rgbOf 126021
Value f15730(Value q2_94276) { 
return ({ const Value t225369 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t225370[] = {Value(function(w15731, "", 1, {q2_94276}, 2))}; invoke(t225369, NM(16), SITE(140903), t225370, uint32_t(1)); }); });
}
// pilgrims 126457
Value w15782(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94589 = c[0]; Value q2_94590 = c[1]; Value T6_94591 = c[2]; 
(void)({ const Value t226283[] = {K2_94589, q2_94590, T6_94591, Value((2.0 + double(i32((num(({ const Value t226284 = T6_94591; ({ const Value t226285[] = {Value(3.0)}; invoke(t226284, NM(61), SITE(141417), t226285, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w15783, "", 4, {K2_94589, q2_94590, T6_94591}, 2))}; call(G.walkers3_4055, undefined, t226283, uint32_t(7)); });
return undefined;
}
// nobori 126613
Value w15801(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94706 = c[0]; Value q2_94707 = c[1]; Value T6_94708 = c[2]; 
Value P15_94709 = ({ const Value t226660[] = {K2_94706, T6_94708}; call(G.at11_4051, undefined, t226660, uint32_t(2)); }); double n3_94710 = (3.0 + double(i32((num(({ const Value t226661 = T6_94708; ({ const Value t226662[] = {Value(1.0)}; invoke(t226661, NM(61), SITE(141630), t226662, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_94711 = ({ Value t226666 = listed({listed({TX(13774), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t226663[] = {K2_94706}; call(G.dayOf2_3892, undefined, t226663, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t226664[] = {K2_94706}; call(G.dayOf2_3892, undefined, t226664, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(13775), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(13776), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(13777), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(13778), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(13779), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2402), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t226666, ({ const Value t226665[] = {get(q2_94707, NM(495), SITE(141631)), Value(6.0)}; call(G.mod2_3958, undefined, t226665, uint32_t(2)); })); });
{ double e_94712 = 0.0;
for (; (e_94712 < n3_94710); (e_94712 = (e_94712 + 1.0))) {
(void)({ double t226668 = ((e_94712 - (n3_94710 / 2.0)) * 1.5); Value t226669 = element(l_94711, 1.0); Value t226670 = element(l_94711, 0.0); f3966(K2_94706, P15_94709, t226668, 2.7, t226669, t226670, get(q2_94707, NM(495), SITE(141632))); });
} }
return undefined;
}
// f3 128455
Value f15953(Value F6_95441, Value X_95442, Value q3_95443) { Globals& G = *now_; 
return ({ Value t228472 = element(F6_95441, get(q3_95443, NM(495), SITE(142632))); add(t228472, Value(({ Value t228471 = get(q3_95443, NM(125), SITE(142633)); (num(t228471) * num(({ Value t228470 = element(X_95442, get(q3_95443, NM(495), SITE(142634))); add(t228470, Value(({ double t228469 = ({ Value t228468 = get(q3_95443, NM(125), SITE(142635)); (num(t228468) * ({ Value t228467 = element(X_95442, add(get(q3_95443, NM(495), SITE(142636)), Value(1.0))); (num(t228467) - num(element(X_95442, get(q3_95443, NM(495), SITE(142637))))); })); }); (t228469 / (2.0 * G.STEP9_4130)); }))); }))); }))); });
}
// square 128545
Value w15964(const Call& c) { Globals& G = *now_; (void)c;     Value p_95507 = c[0]; Value o_95508 = c[1]; 
if ((!truthy(get(p_95507, NM(1855), SITE(142698))) || (std::fabs(num(o_95508)) <= G.PLAIN4_4138))) {
return p_95507;
}
Value a2_95509 = ({ const Value t228556 = get(p_95507, NM(1855), SITE(142699)); ({ const Value t228557[] = {get(p_95507, NM(1856), SITE(142700)), Value(std::fabs(num(o_95508)))}; invoke(t228556, NM(169), SITE(142701), t228557, uint32_t(2)); }); }); Value t_95510 = ({ const Value t228558 = get(p_95507, NM(1855), SITE(142702)); ({ const Value t228559[] = {get(p_95507, NM(1856), SITE(142703)), Value(std::fabs(num(o_95508))), a2_95509}; invoke(t228558, NM(1175), SITE(142704), t228559, uint32_t(3)); }); }); double c2_95511 = std::cos(num(a2_95509)); double n3_95512 = std::sin(num(a2_95509));
return ({ Obj* t228560 = object(6); copyInto(t228560, p_95507); t228560->put(NM(7), ({ Value t228561 = get(p_95507, NM(7), SITE(142705)); add(t228561, Value((n3_95512 * num(t_95510)))); })); t228560->put(NM(493), Value(({ Value t228562 = get(p_95507, NM(493), SITE(142706)); (num(t228562) - (c2_95511 * num(t_95510))); }))); t228560->put(NM(186), Value(c2_95511)); t228560->put(NM(126), Value(n3_95512)); t228560->put(NM(1855), ({ 0.0; undefined; })); Value{t228560}; });
}
// function 129038
Value w16028(const Call& c) { (void)c;   const Value a2_95774 = c.fn->held_()[0]; const Value b_95775 = c.fn->held_()[1];  Value q2_95779 = c[0]; 
return Value((less(get(q2_95779, NM(103), SITE(143096)), a2_95774, 3) && less(get(q2_95779, NM(103), SITE(143097)), b_95775, 0)));
}
// h4 130923
Value f16125(Value x2_96305, Value y_96288, Value W9_96282) { 
return add(y_96288, ({ const Value t229773 = W9_96282; ({ const Value t229774[] = {x2_96305}; invoke(t229773, NM(1205), SITE(143538), t229774, uint32_t(1)); }); }));
}
// near9 131356
Value w16155(const Call& c) { Globals& G = *now_; (void)c;     Value w_96435 = c[0]; Value X_96436 = c[1]; 
if (truthy(({ const bool t229896 = !equal(get(get(w_96435, NM(104), SITE(143583)), NM(80), SITE(143584)), TX(56)); t229896 ? Value(t229896) : get(w_96435, NM(482), SITE(143585)); }))) {
return G.NONE5_4313;
}
Value m3_96437 = ({ const Value t229897 = G.M4_4312; ({ const Value t229898[] = {w_96435}; invoke(t229897, NM(75), SITE(143586), t229898, uint32_t(1)); }); });
if (!truthy(m3_96437)) {
(void)({ const Value t229899 = G.M4_4312; ({ const Value t229900[] = {w_96435, (m3_96437 = construct(global(NM(679), SITE(143587)), nullptr, uint32_t(0)))}; invoke(t229899, NM(76), SITE(143588), t229900, uint32_t(2)); }); });
}
double k_96438 = std::floor((num(X_96436) / G.CELL12_4305));
Value l_96439 = ({ const Value t229901 = m3_96437; ({ const Value t229902[] = {Value(k_96438)}; invoke(t229901, NM(75), SITE(143589), t229902, uint32_t(1)); }); });
if (!truthy(l_96439)) {
{
if (less(get(m3_96437, NM(111), SITE(143590)), Value(400.0), 1)) {
(void)({ const Value t229903 = m3_96437; invoke(t229903, NM(530), SITE(143591), nullptr, uint32_t(0)); });
}
(void)({ const Value t229904 = m3_96437; ({ const Value t229905[] = {Value(k_96438), (l_96439 = ({ const Value t229906 = w_96435; ({ const Value t229907[] = {Value((({ double t229908 = (k_96438 * G.CELL12_4305); (t229908 - G.REACH6_4306); }) - 2.0)), Value((({ double t229909 = ((k_96438 + 1.0) * G.CELL12_4305); (t229909 + G.REACH6_4306); }) + 2.0)), TX(62)}; invoke(t229906, NM(100), SITE(143592), t229907, uint32_t(3)); }); }))}; invoke(t229904, NM(76), SITE(143593), t229905, uint32_t(2)); }); });
}
}
return l_96439;
}
// pt 131664
Value f16196(Value u_96702, Value y_96703, Value v_96704, Value m3_96680, Value U2_96678, Value V5_96679) { 
return listed({({ Value t230326 = ({ Value t230325 = element(m3_96680, 0.0); add(t230325, Value((num(element(U2_96678, 0.0)) * num(u_96702)))); }); add(t230326, Value((num(element(V5_96679, 0.0)) * num(v_96704)))); }), add(({ Value t230327 = element(m3_96680, 1.0); add(t230327, Value((num(element(U2_96678, 1.0)) * num(u_96702)))); }), y_96703), ({ Value t230329 = ({ Value t230328 = element(m3_96680, 2.0); add(t230328, Value((num(element(U2_96678, 2.0)) * num(u_96702)))); }); add(t230329, Value((num(element(V5_96679, 2.0)) * num(v_96704)))); })});
}
// blocks 133384
Value w16301(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97422 = c[0]; Value a2_97423 = c[1]; Value b_97424 = c[2]; 
{ double X_97425 = (std::ceil((num(a2_97423) / 4.0)) * 4.0);
for (; less(Value(X_97425), b_97424, 0); (void)(X_97425 = (X_97425 + 4.0))) {
{
Value c2_97426 = ({ const Value t231560[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t231561[] = {Value(78.0), Value(X_97425), add(get(K2_97422, NM(103), SITE(144491)), Value(2.0))}; call(G.hash_268, undefined, t231561, uint32_t(3)); })))))}; call(G.dim10_4378, undefined, t231560, uint32_t(2)); });
(void)({ const Value t231562 = K2_97422; ({ const Value t231563[] = {listed({listed({Value((X_97425 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_97425 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_97425 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_97425 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t231564[] = {c2_97426, Value(0.74)}; call(G.dim10_4378, undefined, t231564, uint32_t(2)); })}; invoke(t231562, NM(169), SITE(144492), t231563, uint32_t(2)); }); });
(void)({ const Value t231565 = K2_97422; ({ const Value t231566[] = {listed({listed({Value((X_97425 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_97425 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_97425 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_97425 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t231567[] = {c2_97426, Value(0.92)}; call(G.dim10_4378, undefined, t231567, uint32_t(2)); })}; invoke(t231565, NM(169), SITE(144493), t231566, uint32_t(2)); }); });
(void)({ const Value t231568 = K2_97422; ({ const Value t231569[] = {Value((X_97425 + 0.04)), Value((X_97425 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t231570[] = {c2_97426, Value(1.1)}; call(G.dim10_4378, undefined, t231570, uint32_t(2)); })}; invoke(t231568, NM(700), SITE(144494), t231569, uint32_t(7)); }); });
(void)({ const Value t231571 = K2_97422; ({ const Value t231572[] = {Value((X_97425 + 0.04)), Value((X_97425 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t231573[] = {c2_97426, Value(0.6)}; call(G.dim10_4378, undefined, t231573, uint32_t(2)); })}; invoke(t231571, NM(621), SITE(144495), t231572, uint32_t(6)); }); });
if (truthy(({ const Value t231574 = get(get(K2_97422, NM(1902), SITE(144496)), NM(184), SITE(144497)); !truthy(t231574) ? t231574 : Value((Jmod(X_97425, 16.0) == 0.0)); }))) {
{ double i_97427 = 0.0;
for (; (i_97427 < 5.0); (i_97427 = (i_97427 + 1.0))) {
(void)({ const Value t231576 = K2_97422; ({ const Value t231577[] = {listed({listed({Value(({ double t231578 = (X_97425 + 0.3); (t231578 + (i_97427 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t231579 = (X_97425 + 0.66); (t231579 + (i_97427 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t231580 = (X_97425 + 0.96); (t231580 + (i_97427 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t231581 = (X_97425 + 0.6); (t231581 + (i_97427 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_97427) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t231576, NM(169), SITE(144498), t231577, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// cane2 133455
Value f16312(Value X_97490, double d_97491, double h4_97492, double lean6_97493, Value K2_97463, Value bam_97468) { Globals& G = *now_; if (missing(lean6_97493)) lean6_97493 = 0.0; 
(void)({ const Value t231682 = K2_97463; ({ const Value t231683[] = {listed({listed({Value((num(X_97490) - 0.04)), Value(0.0), Value(d_97491)}), listed({add(X_97490, Value(0.04)), Value(0.0), Value(d_97491)}), listed({add(add(X_97490, Value(0.04)), Value(lean6_97493)), Value(h4_97492), Value(d_97491)}), listed({Value(((num(X_97490) - 0.04) + lean6_97493)), Value(h4_97492), Value(d_97491)})}), bam_97468}; invoke(t231682, NM(169), SITE(144547), t231683, uint32_t(2)); }); });
(void)({ const Value t231684 = K2_97463; ({ const Value t231685[] = {listed({listed({X_97490, Value(0.0), Value((d_97491 - 0.04))}), listed({X_97490, Value(0.0), Value((d_97491 + 0.04))}), listed({add(X_97490, Value(lean6_97493)), Value(h4_97492), Value((d_97491 + 0.04))}), listed({add(X_97490, Value(lean6_97493)), Value(h4_97492), Value((d_97491 - 0.04))})}), ({ const Value t231686[] = {bam_97468, Value(0.8)}; call(G.dim10_4378, undefined, t231686, uint32_t(2)); })}; invoke(t231684, NM(169), SITE(144548), t231685, uint32_t(2)); }); });
return undefined;
}
// B12 134829
Value w16390(const Call& c) { Globals& G = *now_; (void)c;     Value v_97921 = c[0]; 
return ({ const Value t233172[] = {Value(0.0), ({ const Value t233173[] = {Value(255.0), Value(Jround(num(v_97921)))}; call(G.min10_4405, undefined, t233173, uint32_t(2)); })}; call(G.max10_4406, undefined, t233172, uint32_t(2)); });
}
// alps 135548
Value w16425(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98040 = c[0]; 
return (truthy(get(R6_98040, NM(1628), SITE(145415))) ? ({ const Value t233320[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own6_4460, undefined, t233320, uint32_t(3)); }) : null);
}
// pt 135990
Value f16490(Value f3_98370, Value o_98371, Value u_98372, Value out10_98350) { Globals& G = *now_; 
Value b_98373 = ({ const Value t233998[] = {f3_98370, o_98371}; call(G.lay3_4147, undefined, t233998, uint32_t(2)); });
return listed({({ Value t233999 = get(f3_98370, NM(7), SITE(145951)); add(t233999, element(b_98373, 0.0)); }), add(Value(({ Value t234000 = get(f3_98370, NM(542), SITE(145952)); (num(t234000) - num(get(out10_98350, NM(8), SITE(145953)))); })), u_98372), ({ Value t234001 = get(f3_98370, NM(493), SITE(145954)); add(t234001, element(b_98373, 1.0)); })});
}
Value w16490(const Call& c) { (void)c; const Value out10_98350 = c.fn->held_()[0]; return Value(f16490(c[0], c[1], c[2], out10_98350)); }
// function 136101
Value w16516(const Call& c) { (void)c;     Value f3_98505 = c[0]; 
return Value(((-num(get(f3_98505, NM(1784), SITE(146047)))) - 0.5));
}
// function 136550
Value w16636(const Call& c) { (void)c;   const Value o_99139 = c.fn->held_()[0];  Value f3_99146 = c[0]; 
return Value((num(({ const Value t235089[] = {f3_99146}; call(o_99139, undefined, t235089, uint32_t(1)); })) - 0.7));
}
// function 136564
Value w16650(const Call& c) { (void)c;   const Value o_99164 = c.fn->held_()[0]; const Value e_99172 = c.fn->held_()[1];  Value f3_99176 = c[0]; 
return ({ Value t235126 = ({ const Value t235125[] = {f3_99176}; call(o_99164, undefined, t235125, uint32_t(1)); }); add(t235126, Value((num(e_99172) * 0.84))); });
}
// Y 136883
Value f16706(double y_99467, double h4_99447, double q2_99444, Value d_99441) { 
return add(Value(((h4_99447 - y_99467) / q2_99444)), get(d_99441, NM(319), SITE(146944)));
}
// gather 137011
Value w16722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_99562 = construct(global(NM(679), SITE(147090)), nullptr, uint32_t(0)); Value q2_99563 = get(self, NM(806), SITE(147091));
(void)({ const Value t235700 = f3671(q2_99563); set(self, NM(3444), t235700, SITE(147092)); t235700; });
(void)({ const Value t235702 = ({ const Value t235701[] = {q2_99563}; call(G.lockFolk_3780, undefined, t235701, uint32_t(1)); }); set(self, NM(2413), t235702, SITE(147093)); t235702; });
for (Walk t235703(get(self, NM(3444), SITE(147094))); t235703.next();) { Value e_99573 = t235703.now();
(void)({ Value t235704 = get(e_99573, NM(221), SITE(147095)); f16723(t235704, 12.0, 0.0, 6.2, 33.0, get(e_99573, NM(193), SITE(147096)), undefined, D11_99562); });
}
for (Walk t235705(get(self, NM(2413), SITE(147097))); t235705.next();) { Value e_99574 = t235705.now();
(void)({ Value t235706 = get(e_99574, NM(221), SITE(147098)); f16723(t235706, 2.4, 0.1, 2.5, 58.0, get(e_99574, NM(193), SITE(147099)), undefined, D11_99562); });
}
if (equal(get(q2_99563, NM(83), SITE(147100)), TX(273))) {
{ Box* i_99575 = box(Value(0.0));
for (bool t235707 = false;; t235707 = true) { if (t235707) { i_99575 = box(i_99575->v); (i_99575->v = Value((num(i_99575->v) + 1.0)));
 } if (!less(i_99575->v, Value(6.0), 0)) break;
(void)({ Value t235708 = add(TX(13890), i_99575->v); f16723(t235708, 12.0, 0.0, 3.2, 13.0, Value(function(w16724, "", 1, {Value(reinterpret_cast<uint64_t>(i_99575), 0)}, 2)), Value(true), D11_99562); });
} }
}

(void)f16723(TX(13891), 6.4, 0.0, 1.05, 44.0, f16725(6.4, 1.05, ({ const Value t235709 = get(q2_99563, NM(91), SITE(147101)); invoke(t235709, NM(1689), SITE(147102), nullptr, uint32_t(0)); }), undefined), undefined, D11_99562);
(void)f16723(TX(13892), 3.6, 0.0, 0.52, 60.0, f16725(3.6, 0.52, (truthy(get(q2_99563, NM(271), SITE(147103))) ? TX(13893) : TX(13894)), undefined), undefined, D11_99562);
(void)({ const Value t235710 = get(q2_99563, NM(1710), SITE(147104)); ({ const Value t235711[] = {Value(function(w16727, "", 2, {D11_99562}, 2))}; invoke(t235710, NM(21), SITE(147105), t235711, uint32_t(1)); }); });
return D11_99562;
}
// area5 137077
Value w16740(const Call& c) { (void)c;     Value p_99665 = c[0]; 
double a2_99666 = 0.0;
{ double i_99667 = 0.0; double j_99668 = (num(lengthOf(p_99665, SITE(147181))) - 1.0);
for (; ({ double t235799 = i_99667; less(Value(t235799), lengthOf(p_99665, SITE(147182)), 0); }); (void)(j_99668 = ({ const double t235797 = i_99667; i_99667 = (t235797 + 1.0); t235797; }))) {
(void)(a2_99666 = ({ double t235803 = a2_99666; (t235803 + ({ double t235802 = ({ Value t235800 = element(element(p_99665, j_99668), 0.0); (num(t235800) * num(element(element(p_99665, i_99667), 1.0))); }); (t235802 - ({ Value t235801 = element(element(p_99665, i_99667), 0.0); (num(t235801) * num(element(element(p_99665, j_99668), 1.0))); })); })); }));
} }
return Value((a2_99666 / 2.0));
}
// function 137101
Value w16743(const Call& c) { (void)c;     Value q2_99683 = c[0]; 
return listed({element(q2_99683, 1.0), element(q2_99683, 0.0)});
}
// constructor 138904
Value w16834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236196 = ({ const Value t236195[] = {Value((G.NS2_4567 * 9.0))}; construct(global(NM(205), SITE(147489)), t236195, uint32_t(1)); }); set(self, NM(846), t236196, SITE(147490)); t236196; });
(void)({ const Value t236198 = ({ const Value t236197[] = {Value((G.NK_4568 * 6.0))}; construct(global(NM(205), SITE(147491)), t236197, uint32_t(1)); }); set(self, NM(1195), t236198, SITE(147492)); t236198; });
(void)({ const Value t236200 = ({ const Value t236199[] = {Value((G.NB_4569 * 11.0))}; construct(global(NM(205), SITE(147493)), t236199, uint32_t(1)); }); set(self, NM(365), t236200, SITE(147494)); t236200; });
(void)({ const Value t236202 = ({ const Value t236201[] = {Value((G.NB_4569 * 3.0))}; construct(global(NM(205), SITE(147495)), t236201, uint32_t(1)); }); set(self, NM(867), t236202, SITE(147496)); t236202; });
(void)({ const Value t236204 = ({ const Value t236203[] = {Value((G.NM3_4570 * 4.0))}; construct(global(NM(205), SITE(147497)), t236203, uint32_t(1)); }); set(self, NM(1416), t236204, SITE(147498)); t236204; });
(void)({ const Value t236206 = ({ const Value t236205[] = {Value((G.NM3_4570 * 2.0))}; construct(global(NM(205), SITE(147499)), t236205, uint32_t(1)); }); set(self, NM(1502), t236206, SITE(147500)); t236206; });
(void)({ const double t236207 = 0.0; set(self, NM(493), Value(t236207), SITE(147501)); t236207; });
(void)({ const double t236208 = 0.0; set(self, NM(1), Value(t236208), SITE(147502)); t236208; });
(void)({ const double t236211 = ({ const double t236210 = ({ const double t236209 = 0.0; set(self, NM(3445), Value(t236209), SITE(147503)); t236209; }); set(self, NM(3446), Value(t236210), SITE(147504)); t236210; }); set(self, NM(2776), Value(t236211), SITE(147505)); t236211; });
(void)({ const Value t236213 = ({ const Value t236212[] = {Value(12.0)}; construct(global(NM(205), SITE(147506)), t236212, uint32_t(1)); }); set(self, NM(791), t236213, SITE(147507)); t236213; });
(void)({ const double t236214 = (-0.5); set(self, NM(578), Value(t236214), SITE(147508)); t236214; });
(void)({ const double t236215 = 0.0; set(self, NM(557), Value(t236215), SITE(147509)); t236215; });
return self;
}
// puff 138925
Value w16836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_99911 = c[0]; Value x_99912 = c[1]; Value y_99913 = c[2]; Value vx_99914 = c[3]; Value vy_99915 = c[4]; Value life_99916 = c[5]; Value t236227 = c[6]; if (t236227.undef()) t236227 = Value(1.0); Value size2_99917 = t236227; 
Value s2_99918 = get(self, NM(846), SITE(147521)); double i_99919 = (num(get(self, NM(2776), SITE(147522))) * 9.0);
(void)({ const double t236229 = ({ Value t236228 = add(get(self, NM(2776), SITE(147523)), Value(1.0)); Jmod(num(t236228), G.NS2_4567); }); set(self, NM(2776), Value(t236229), SITE(147524)); t236229; });
(void)({ const Value t236230 = x_99912; put(s2_99918, Value(i_99919), t236230); t236230; });
(void)({ const Value t236231 = y_99913; put(s2_99918, Value((i_99919 + 1.0)), t236231); t236231; });
(void)({ const Value t236232 = vx_99914; put(s2_99918, Value((i_99919 + 2.0)), t236232); t236232; });
(void)({ const Value t236233 = vy_99915; put(s2_99918, Value((i_99919 + 3.0)), t236233); t236233; });
(void)({ const Value t236234 = life_99916; put(s2_99918, Value((i_99919 + 4.0)), t236234); t236234; });
(void)({ const double t236235 = 0.0; put(s2_99918, Value((i_99919 + 5.0)), Value(t236235)); t236235; });
(void)({ const Value t236236 = type_99911; put(s2_99918, Value((i_99919 + 6.0)), t236236); t236236; });
(void)({ const Value t236237 = size2_99917; put(s2_99918, Value((i_99919 + 7.0)), t236237); t236237; });
(void)({ const double t236239 = ({ Value t236238 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); (num(t236238) * G.TAU58_4558); }); put(s2_99918, Value((i_99919 + 8.0)), Value(t236239)); t236239; });
return undefined;
}
// japan 140554
Value w16879(const Call& c) { (void)c;     Value c2_100110 = c[0]; 
double mid6_100111 = (num(({ Value t236776 = get(c2_100110, NM(486), SITE(147857)); add(t236776, get(c2_100110, NM(101), SITE(147858))); })) / 2.0); Value l_100112 = Value(array());
if (truthy(get(get(c2_100110, NM(329), SITE(147859)), NM(1759), SITE(147860)))) {
(void)({ const Value t236777 = l_100112; ({ const Value t236778[] = {listed({Value(mid6_100111), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w16880, "", 1, {Value(mid6_100111)}, 2))})}; invoke(t236777, NM(2), SITE(147861), t236778, uint32_t(1)); }); });
}
if (truthy(get(get(c2_100110, NM(329), SITE(147862)), NM(1769), SITE(147863)))) {
(void)({ const Value t236779 = l_100112; ({ const Value t236780[] = {listed({Value(mid6_100111), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w16881, "", 1, {Value(mid6_100111)}, 2))})}; invoke(t236779, NM(2), SITE(147864), t236780, uint32_t(1)); }); });
}
if (truthy(get(get(c2_100110, NM(329), SITE(147865)), NM(1770), SITE(147866)))) {
{
Value X_100115 = ({ Value t236782 = get(c2_100110, NM(486), SITE(147867)); add(t236782, Value((({ Value t236781 = get(c2_100110, NM(101), SITE(147868)); (num(t236781) - num(get(c2_100110, NM(486), SITE(147869)))); }) * 0.46))); });
(void)({ const Value t236783 = l_100112; ({ const Value t236784[] = {listed({X_100115, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w16882, "", 1, {X_100115}, 2)), Value(0.0)})}; invoke(t236783, NM(2), SITE(147870), t236784, uint32_t(1)); }); });
}
}
return l_100112;
}
// function 140557
Value w16881(const Call& c) { (void)c;   const double mid6_100111 = num(c.fn->held_()[0]);  Value K2_100114 = c[0]; 
return f3812(K2_100114, mid6_100111, 1700.0);
}
// quad 140816
Value w16898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100153 = c[0]; Value b_100154 = c[1]; Value c2_100155 = c[2]; Value d_100156 = c[3]; Value col_100157 = c[4]; Value t236899 = c[5]; if (t236899.undef()) t236899 = Value(3.0); Value k_100158 = t236899; Value t236900 = c[6]; if (t236900.undef()) t236900 = G.Z22_4715; Value wa_100159 = t236900; Value t236901 = c[7]; if (t236901.undef()) t236901 = G.Z22_4715; Value wb_100160 = t236901; Value t236902 = c[8]; if (t236902.undef()) t236902 = G.Z22_4715; Value wc2_100161 = t236902; Value t236903 = c[9]; if (t236903.undef()) t236903 = G.Z22_4715; Value wd_100162 = t236903; Value t236904 = c[10]; if (t236904.undef()) t236904 = col_100157; Value c22_100163 = t236904; 
(void)({ const Value t236905 = self; ({ Arr* t236906 = array(4); t236906->push(a2_100153); t236906->push(col_100157); t236906->push(k_100158); spread(t236906, wa_100159); const Value t236906r = invoke(t236905, NM(716), SITE(147947), t236906->a, uint32_t(t236906->n)); keep(t236906); t236906r; }); });
(void)({ const Value t236907 = self; ({ Arr* t236908 = array(4); t236908->push(b_100154); t236908->push(col_100157); t236908->push(k_100158); spread(t236908, wb_100160); const Value t236908r = invoke(t236907, NM(716), SITE(147948), t236908->a, uint32_t(t236908->n)); keep(t236908); t236908r; }); });
(void)({ const Value t236909 = self; ({ Arr* t236910 = array(4); t236910->push(c2_100155); t236910->push(c22_100163); t236910->push(k_100158); spread(t236910, wc2_100161); const Value t236910r = invoke(t236909, NM(716), SITE(147949), t236910->a, uint32_t(t236910->n)); keep(t236910); t236910r; }); });
(void)({ const Value t236911 = self; ({ Arr* t236912 = array(4); t236912->push(a2_100153); t236912->push(col_100157); t236912->push(k_100158); spread(t236912, wa_100159); const Value t236912r = invoke(t236911, NM(716), SITE(147950), t236912->a, uint32_t(t236912->n)); keep(t236912); t236912r; }); });
(void)({ const Value t236913 = self; ({ Arr* t236914 = array(4); t236914->push(c2_100155); t236914->push(c22_100163); t236914->push(k_100158); spread(t236914, wc2_100161); const Value t236914r = invoke(t236913, NM(716), SITE(147951), t236914->a, uint32_t(t236914->n)); keep(t236914); t236914r; }); });
(void)({ const Value t236915 = self; ({ Arr* t236916 = array(4); t236916->push(d_100156); t236916->push(c22_100163); t236916->push(k_100158); spread(t236916, wd_100162); const Value t236916r = invoke(t236915, NM(716), SITE(147952), t236916->a, uint32_t(t236916->n)); keep(t236916); t236916r; }); });
return undefined;
}
// flat 141630
Value w17014(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_100781 = c.fn->held_()[0];  Value e_100852 = c[0]; 
return listed({({ const Value t238646[] = {get(e_100852, NM(103), SITE(149426))}; call(G.toFro3_4719, undefined, t238646, uint32_t(1)); }), Value((num(side8_100781) * num(({ const Value t238647 = get(e_100852, NM(617), SITE(149427)); !t238647.none() ? t238647 : get(e_100852, NM(493), SITE(149428)); }))))});
}
// function 141721
Value w17027(const Call& c) { Globals& G = *now_; (void)c;   const Value w_100715 = c.fn->held_()[0]; Box* j_100893 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side8_100781 = c.fn->held_()[2];  Value v_100926 = c[0]; 
return Value((num(v_100926) * (0.93 + (0.13 * num(({ const Value t238667[] = {get(w_100715, NM(492), SITE(149451)), Value(84.0), j_100893->v, add(side8_100781, Value(1.0))}; call(G.hash_268, undefined, t238667, uint32_t(4)); }))))));
}
// W9 141769
Value f17035(Value e_100971, Value o_100972) { Globals& G = *now_; 
return listed({({ const Value t238674[] = {get(e_100971, NM(103), SITE(149460))}; call(G.toFro3_4719, undefined, t238674, uint32_t(1)); }), o_100972});
}
// growing 141957
Value w17077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101079 = c[0]; 
if ((!truthy(({ const Value t238869 = self; ({ const Value t238870[] = {Value((2.0 * num(k_101079)))}; invoke(t238869, NM(1792), SITE(149670), t238870, uint32_t(1)); }); })) && !truthy(({ const Value t238871 = self; ({ const Value t238872[] = {Value(((2.0 * num(k_101079)) + 1.0))}; invoke(t238871, NM(1792), SITE(149671), t238872, uint32_t(1)); }); })))) {
return ({ const Value t238873 = self; ({ const Value t238874[] = {k_101079}; invoke(t238873, NM(3500), SITE(149672), t238874, uint32_t(1)); }); });
}
Value g_101080 = get(self, NM(3501), SITE(149673));
if ((!truthy(g_101080) || !equal(get(g_101080, NM(152), SITE(149674)), k_101079))) {
{
Value out10_101081 = ({ const Value t238875 = self; ({ const Value t238876[] = {k_101079}; invoke(t238875, NM(1558), SITE(149675), t238876, uint32_t(1)); }); });
(void)({ const Value t238877 = self; ({ const Value t238878[] = {out10_101081, Value((num(k_101079) * G.WOOD7_4683))}; invoke(t238877, NM(3497), SITE(149676), t238878, uint32_t(2)); }); });
(void)({ const Value t238879 = made(SHAPE(2323), {k_101079, out10_101081}); set(self, NM(3501), t238879, SITE(149677)); t238879; });
return null;
}
}
(void)({ const Value t238880 = null; set(self, NM(3501), t238880, SITE(149678)); t238880; });
(void)({ const Value t238881 = self; ({ const Value t238882[] = {get(g_101080, NM(143), SITE(149679)), Value(((num(k_101079) * G.WOOD7_4683) + 100.0))}; invoke(t238881, NM(3497), SITE(149680), t238882, uint32_t(2)); }); });
return ({ const Value t238883 = self; ({ const Value t238884[] = {get(g_101080, NM(143), SITE(149681))}; invoke(t238883, NM(3498), SITE(149682), t238884, uint32_t(1)); }); });
}
// things 142398
Value w17156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101607 = c[0]; Value P15_101608 = c[1]; const Value t239774 = c[2]; needObject(t239774); Value tun_101609 = get(t239774, NM(1793), SITE(150378)); Value bri_101610 = get(t239774, NM(1810), SITE(150379)); Value town2_101611 = get(t239774, NM(487), SITE(150380)); Value stops2_101612 = get(t239774, NM(1811), SITE(150381)); 
Value w_101613 = get(self, NM(4), SITE(150382)); Value st6_101614 = get(self, NM(268), SITE(150383)); Value w2_101615 = get(st6_101614, NM(4), SITE(150384)); Value a2_101616 = get(out10_101607, NM(103), SITE(150385)); Value b_101617 = add(a2_101616, get(out10_101607, NM(85), SITE(150386))); Value ch2_101618 = ({ const Value t239775 = w2_101615; ({ const Value t239776[] = {add(a2_101616, Value(50.0))}; invoke(t239775, NM(480), SITE(150387), t239776, uint32_t(1)); }); }); Value free4_101620 = Value(function(w17158, "free4", 2, {w_101613, tun_101609, bri_101610, self}, 2));
for (Walk t239777(get(out10_101607, NM(100), SITE(150388))); t239777.next();) { Value i_101630 = t239777.now();
{
Value sg_101631 = Value(function(w17161, "sg", 1, {a2_101616, b_101617, i_101630, out10_101607, self}, 2));
if ((((equal(get(i_101630, NM(83), SITE(150389)), TX(642)) || equal(get(i_101630, NM(83), SITE(150390)), TX(622))) || equal(get(i_101630, NM(83), SITE(150391)), TX(492))) || equal(get(i_101630, NM(83), SITE(150392)), TX(369)))) {
(void)({ const Value t239778[] = {get(i_101630, NM(103), SITE(150393))}; call(sg_101631, undefined, t239778, uint32_t(1)); });
}
if (equal(get(i_101630, NM(83), SITE(150394)), TX(495))) {
(void)({ const Value t239779[] = {Value((num(get(i_101630, NM(103), SITE(150395))) - 45.0))}; call(sg_101631, undefined, t239779, uint32_t(1)); });
}
if (equal(get(i_101630, NM(83), SITE(150396)), TX(61))) {
(void)({ const Value t239780[] = {Value((num(get(i_101630, NM(103), SITE(150397))) - 130.0))}; call(sg_101631, undefined, t239780, uint32_t(1)); });
}
if ((equal(get(i_101630, NM(83), SITE(150398)), TX(623)) && !truthy(get(get(({ const Value t239781 = w_101613; ({ const Value t239782[] = {get(i_101630, NM(103), SITE(150399))}; invoke(t239781, NM(480), SITE(150400), t239782, uint32_t(1)); }); }), NM(329), SITE(150401)), NM(64), SITE(150402))))) {
(void)({ const Value t239783[] = {Value((num(get(i_101630, NM(103), SITE(150403))) - 20.0))}; call(sg_101631, undefined, t239783, uint32_t(1)); });
}
}
}
if (!truthy(get(w_101613, NM(482), SITE(150404)))) {
for (Walk t239784(f892(w_101613, a2_101616, b_101617)); t239784.next();) { Value i_101633 = t239784.now();
(void)f17157(made(SHAPE(698), {TX(1679), i_101633, get(i_101633, NM(103), SITE(150405)), Value(1.0)}), out10_101607);
}
}
if (!truthy(get(w_101613, NM(482), SITE(150406)))) {
{
for (Walk t239785(({ const Value t239786 = w_101613; ({ const Value t239787[] = {Value((num(a2_101616) - 10.0)), add(b_101617, Value(460.0))}; invoke(t239786, NM(689), SITE(150407), t239787, uint32_t(2)); }); })); t239785.next();) { Value e_101634 = t239785.now();
if (less(get(e_101634, NM(370), SITE(150408)), Value(0.0), 1)) {
for (Walk t239788((({ Value t239789 = get(e_101634, NM(428), SITE(150409)); less(t239789, get(e_101634, NM(123), SITE(150410)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t239788.next();) { Value d_101635 = t239788.now();
{
double X_101636 = (num(get(e_101634, NM(103), SITE(150411))) - num(d_101635));
if (((less(Value(X_101636), a2_101616, 3) && less(Value(X_101636), b_101617, 0)) && !truthy(({ const Value t239790 = tun_101609; ({ const Value t239791[] = {Value(function(w17162, "", 1, {Value(X_101636)}, 2))}; invoke(t239790, NM(73), SITE(150412), t239791, uint32_t(1)); }); })))) {
(void)f17157(made(SHAPE(2330), {TX(1679), e_101634, Value(1.0), Value(X_101636), Value(1.0)}), out10_101607);
}
}
}
}
}
}
}
for (Walk t239792(({ const Value t239793 = w_101613; ({ const Value t239794[] = {b_101617, add(b_101617, Value(2400.0))}; invoke(t239793, NM(100), SITE(150413), t239794, uint32_t(2)); }); })); t239792.next();) { Value i_101638 = t239792.now();
if (equal(get(i_101638, NM(83), SITE(150414)), TX(54))) {
{
for (Walk t239795(({ const Value t239796[] = {get(w_101613, NM(104), SITE(150415))}; call(G.boardsOf_1484, undefined, t239796, uint32_t(1)); })); t239795.next();) { Value d_101639 = t239795.now();
{
double X_101640 = (({ Value t239797 = get(i_101638, NM(103), SITE(150416)); (num(t239797) - num(get(G.STOP_1480, NM(123), SITE(150417)))); }) - num(d_101639));
if (((less(Value(X_101640), a2_101616, 3) && less(Value(X_101640), b_101617, 0)) && !truthy(({ const Value t239800 = get(self, NM(606), SITE(150418)); !truthy(t239800) ? t239800 : ({ const Value t239798 = get(self, NM(606), SITE(150419)); ({ const Value t239799[] = {Value(X_101640)}; invoke(t239798, NM(3504), SITE(150420), t239799, uint32_t(1)); }); }); })))) {
(void)f17157(made(SHAPE(698), {TX(1679), i_101638, Value(X_101640), Value(1.0)}), out10_101607);
}
}
}
}
} else {
if (equal(get(i_101638, NM(83), SITE(150421)), TX(55))) {
for (Walk t239801(listed({Value(1000.0), Value(300.0)})); t239801.next();) { Value d_101641 = t239801.now();
{
double X_101642 = (({ Value t239802 = get(i_101638, NM(103), SITE(150422)); (num(t239802) - num(get(G.STOP_1480, NM(123), SITE(150423)))); }) - num(d_101641));
if ((less(Value(X_101642), a2_101616, 3) && less(Value(X_101642), b_101617, 0))) {
(void)f17157(made(SHAPE(698), {TX(1679), i_101638, Value(X_101642), Value(1.0)}), out10_101607);
}
}
}
}
}
}
for (Walk t239803(({ const Value t239804 = w2_101615; ({ const Value t239805[] = {a2_101616, b_101617, TX(616)}; invoke(t239804, NM(100), SITE(150424), t239805, uint32_t(3)); }); })); t239803.next();) { Value i_101643 = t239803.now();
{
Value g_101644 = ({ const Value t239806 = self; ({ const Value t239807[] = {i_101643}; invoke(t239806, NM(1136), SITE(150425), t239807, uint32_t(1)); }); });
if (truthy(({ const Value t239821 = ({ const Value t239817 = ({ const bool t239813 = (((less(get(g_101644, NM(103), SITE(150426)), a2_101616, 0) || less(get(g_101644, NM(103), SITE(150427)), b_101617, 3)) || ({ Value t239810 = get(g_101644, NM(493), SITE(150428)); less(t239810, Value((truthy(({ const Value t239808 = G.ALONG_4709; ({ const Value t239809[] = {get(g_101644, NM(478), SITE(150429))}; invoke(t239808, NM(84), SITE(150430), t239809, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_101644, NM(478), SITE(150431)), TX(627))); t239813 ? Value(t239813) : ({ const Value t239812 = get(self, NM(342), SITE(150432)); !truthy(t239812) ? t239812 : ({ const Value t239811[] = {g_101644}; call(G.isTrain_1104, undefined, t239811, uint32_t(1)); }); }); }); truthy(t239817) ? t239817 : ({ const Value t239816 = ({ const Value t239814 = get(w_101613, NM(482), SITE(150433)); !truthy(t239814) ? t239814 : Value(less(get(g_101644, NM(493), SITE(150434)), Value(120.0), 0)); }); !truthy(t239816) ? t239816 : ({ const Value t239815[] = {w_101613, get(g_101644, NM(103), SITE(150435))}; call(G.near11_4615, undefined, t239815, uint32_t(2)); }); }); }); truthy(t239821) ? t239821 : ({ const bool t239820 = less(get(g_101644, NM(493), SITE(150436)), Value(200.0), 0); !t239820 ? Value(t239820) : ({ const Value t239818 = tun_101609; ({ const Value t239819[] = {Value(function(w17163, "", 1, {g_101644}, 2))}; invoke(t239818, NM(73), SITE(150437), t239819, uint32_t(1)); }); }); }); }))) {
continue;
}
Value z_101645 = ({ const Value t239822 = self; ({ const Value t239823[] = {g_101644, w2_101615}; invoke(t239822, NM(3505), SITE(150438), t239823, uint32_t(2)); }); });
if (truthy(z_101645)) {
(void)f17157(made(SHAPE(2331), {TX(4497), (equal(z_101645, get(g_101644, NM(493), SITE(150439))) ? g_101644 : ({ Obj* t239824 = object(2); copyInto(t239824, g_101644); t239824->put(NM(493), z_101645); Value{t239824}; })), get(g_101644, NM(103), SITE(150440)), z_101645, Value((truthy(get(g_101644, NM(450), SITE(150441))) ? 1.0 : (-1.0)))}), out10_101607);
}
}
}
for (Walk t239825(({ const Value t239826 = st6_101614; ({ const Value t239827[] = {a2_101616, b_101617}; invoke(t239826, NM(1812), SITE(150442), t239827, uint32_t(2)); }); })); t239825.next();) { Value q2_101647 = t239825.now();
{
if (truthy(({ const bool t239831 = (less(get(q2_101647, NM(493), SITE(150443)), Value(420.0), 1) || less(get(q2_101647, NM(493), SITE(150444)), Value(30.0), 0)); t239831 ? Value(t239831) : ({ const Value t239830 = ({ const Value t239828 = get(w_101613, NM(482), SITE(150445)); !truthy(t239828) ? t239828 : Value(less(get(q2_101647, NM(493), SITE(150446)), Value(80.0), 0)); }); !truthy(t239830) ? t239830 : ({ const Value t239829[] = {w_101613, get(q2_101647, NM(103), SITE(150447))}; call(G.near11_4615, undefined, t239829, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t239832[] = {get(q2_101647, NM(103), SITE(150448)), Value(12.0)}; call(free4_101620, undefined, t239832, uint32_t(2)); }))) {
continue;
}
if ((!truthy(get(q2_101647, NM(1500), SITE(150449))) && !truthy(({ const Value t239837 = ({ const Value t239833 = G.HUTS_4299; ({ const Value t239834[] = {get(q2_101647, NM(91), SITE(150450))}; invoke(t239833, NM(84), SITE(150451), t239834, uint32_t(1)); }); }); !truthy(t239837) ? t239837 : Value(less(({ const Value t239835 = self; ({ const Value t239836[] = {get(q2_101647, NM(103), SITE(150452)), get(q2_101647, NM(493), SITE(150453)), Value((-1.0)), Value(7.0), out10_101607}; invoke(t239835, NM(3506), SITE(150454), t239836, uint32_t(5)); }); }), Value(1.0), 1)); })))) {
(void)f17157(made(SHAPE(2331), {TX(13921), q2_101647, get(q2_101647, NM(103), SITE(150455)), get(q2_101647, NM(493), SITE(150456)), Value((-1.0))}), out10_101607);
}
}
}
if (!truthy(get(w_101613, NM(482), SITE(150457)))) {
for (Walk t239838(listed({Value((-1.0)), Value(1.0)})); t239838.next();) { Value side8_101648 = t239838.now();
for (Walk t239839(({ const Value t239840 = st6_101614; ({ const Value t239841[] = {a2_101616, b_101617, side8_101648}; invoke(t239840, NM(1478), SITE(150458), t239841, uint32_t(3)); }); })); t239839.next();) { Value q2_101649 = t239839.now();
{
(void)f17157(made(SHAPE(2331), {TX(13921), q2_101649, get(q2_101649, NM(103), SITE(150459)), get(q2_101649, NM(493), SITE(150460)), side8_101648}), out10_101607);
if (truthy(({ const Value t239842 = G.PROPS_4705; ({ const Value t239843[] = {get(q2_101649, NM(91), SITE(150461))}; invoke(t239842, NM(84), SITE(150462), t239843, uint32_t(1)); }); }))) {
(void)f17157(made(SHAPE(2332), {TX(13921), q2_101649, get(q2_101649, NM(103), SITE(150463)), get(q2_101649, NM(493), SITE(150464)), side8_101648, Value(1.0)}), out10_101607);
}
}
}
}
}
if (truthy(get(w_101613, NM(482), SITE(150465)))) {
for (Walk t239844(({ const Value t239846[] = {get(w_101613, NM(482), SITE(150466)), a2_101616, b_101617}; call(G.boards10_4624, undefined, t239846, uint32_t(3)); })); t239844.next();) { const Value t239845 = listOf(t239844.now()); Value X_101650 = element(t239845, 0.0); Value text2_101651 = element(t239845, 1.0); Value warn_101652 = element(t239845, 2.0);
for (Walk t239847(listed({Value((-1.0)), Value(1.0)})); t239847.next();) { Value side8_101653 = t239847.now();
(void)f17157(made(SHAPE(2333), {TX(1108), add(get(get(w_101613, NM(482), SITE(150467)), NM(103), SITE(150468)), X_101650), text2_101651, warn_101652, side8_101653, Value(1.0)}), out10_101607);
}
}
}
double ma_101621 = (num(({ Value t239848 = get(ch2_101618, NM(486), SITE(150469)); add(t239848, get(ch2_101618, NM(101), SITE(150470))); })) - num(b_101617)); double mb_101622 = (num(({ Value t239849 = get(ch2_101618, NM(486), SITE(150471)); add(t239849, get(ch2_101618, NM(101), SITE(150472))); })) - num(a2_101616));
if ((((std::fabs((((ma_101621 + mb_101622) / 2.0) - num(add(a2_101616, Value(50.0))))) > 1600.0) && less(Value(ma_101621), get(ch2_101618, NM(486), SITE(150473)), 1)) && less(Value(mb_101622), get(ch2_101618, NM(101), SITE(150474)), 0))) {
{

for (Walk t239850(({ const Value t239851 = st6_101614; ({ const Value t239852[] = {Value(ma_101621), Value(mb_101622)}; invoke(t239851, NM(1812), SITE(150475), t239852, uint32_t(2)); }); })); t239850.next();) { Value q2_101656 = t239850.now();
if (truthy(({ const Value t239881 = ({ const Value t239875 = ({ const Value t239872 = ({ const Value t239870 = ({ const Value t239866 = ({ const Value t239865 = ({ const Value t239864 = ({ const bool t239858 = !truthy(get(q2_101656, NM(1500), SITE(150476))); !t239858 ? Value(t239858) : ({ const bool t239857 = !truthy(({ const Value t239853 = get(self, NM(271), SITE(150477)); ({ const Value t239854[] = {get(q2_101656, NM(91), SITE(150478))}; invoke(t239853, NM(1506), SITE(150479), t239854, uint32_t(1)); }); })); t239857 ? Value(t239857) : ({ const Value t239855 = get(self, NM(271), SITE(150480)); ({ const Value t239856[] = {Value(f17164(q2_101656, ch2_101618)), get(q2_101656, NM(493), SITE(150481)), Value(1.0)}; invoke(t239855, NM(1556), SITE(150482), t239856, uint32_t(3)); }); }); }); }); !truthy(t239864) ? t239864 : ({ const bool t239863 = !truthy(({ const Value t239859 = G.ASTRIDE_1985; ({ const Value t239860[] = {get(q2_101656, NM(91), SITE(150483))}; invoke(t239859, NM(84), SITE(150484), t239860, uint32_t(1)); }); })); t239863 ? Value(t239863) : ({ const Value t239861 = get(self, NM(271), SITE(150485)); ({ const Value t239862[] = {Value(f17164(q2_101656, ch2_101618)), Value(1.0)}; invoke(t239861, NM(137), SITE(150486), t239862, uint32_t(2)); }); }); }); }); !truthy(t239865) ? t239865 : Value(less(get(q2_101656, NM(493), SITE(150487)), Value(36.0), 1)); }); !truthy(t239866) ? t239866 : Value(less(get(q2_101656, NM(493), SITE(150488)), Value(420.0), 0)); }); !truthy(t239870) ? t239870 : Value(!truthy(({ const Value t239869 = ({ const Value t239867 = get(w_101613, NM(482), SITE(150489)); !truthy(t239867) ? t239867 : Value(less(get(q2_101656, NM(493), SITE(150490)), Value(80.0), 0)); }); !truthy(t239869) ? t239869 : ({ const Value t239868[] = {w_101613, Value(f17164(q2_101656, ch2_101618))}; call(G.near11_4615, undefined, t239868, uint32_t(2)); }); }))); }); !truthy(t239872) ? t239872 : ({ const Value t239871[] = {Value(f17164(q2_101656, ch2_101618)), Value(14.0)}; call(free4_101620, undefined, t239871, uint32_t(2)); }); }); !truthy(t239875) ? t239875 : Value(!truthy(({ const Value t239873 = stops2_101612; ({ const Value t239874[] = {Value(function(w17165, "", 1, {q2_101656, ch2_101618}, 2))}; invoke(t239873, NM(73), SITE(150491), t239874, uint32_t(1)); }); }))); }); !truthy(t239881) ? t239881 : Value(!truthy(({ const Value t239880 = ({ const Value t239876 = G.HUTS_4299; ({ const Value t239877[] = {get(q2_101656, NM(91), SITE(150492))}; invoke(t239876, NM(84), SITE(150493), t239877, uint32_t(1)); }); }); !truthy(t239880) ? t239880 : Value(less(({ const Value t239878 = self; ({ const Value t239879[] = {Value(f17164(q2_101656, ch2_101618)), get(q2_101656, NM(493), SITE(150494)), Value(1.0), Value(7.0), out10_101607}; invoke(t239878, NM(3506), SITE(150495), t239879, uint32_t(5)); }); }), Value(1.0), 1)); }))); }))) {
(void)f17157(made(SHAPE(2331), {TX(13921), q2_101656, Value(f17164(q2_101656, ch2_101618)), get(q2_101656, NM(493), SITE(150496)), Value(1.0)}), out10_101607);
}
}
for (Walk t239882(({ const Value t239883 = w2_101615; ({ const Value t239884[] = {Value(ma_101621), Value(mb_101622), TX(616)}; invoke(t239883, NM(100), SITE(150497), t239884, uint32_t(3)); }); })); t239882.next();) { Value i_101658 = t239882.now();
{
if (truthy(({ const bool t239888 = !truthy(({ const Value t239885 = G.MANY3_1132; ({ const Value t239886[] = {get(i_101658, NM(478), SITE(150498))}; invoke(t239885, NM(84), SITE(150499), t239886, uint32_t(1)); }); })); t239888 ? Value(t239888) : ({ const Value t239887[] = {i_101658}; call(G.isTrain_1104, undefined, t239887, uint32_t(1)); }); }))) {
continue;
}
Value g_101659 = ({ const Value t239889 = self; ({ const Value t239890[] = {i_101658}; invoke(t239889, NM(1136), SITE(150500), t239890, uint32_t(1)); }); });
if (truthy(({ const Value t239899 = ({ const Value t239896 = ({ const bool t239894 = (less(get(g_101659, NM(493), SITE(150501)), Value(420.0), 1) || equal(get(g_101659, NM(478), SITE(150502)), TX(627))); t239894 ? Value(t239894) : ({ const Value t239893 = ({ const Value t239891 = get(w_101613, NM(482), SITE(150503)); !truthy(t239891) ? t239891 : Value(less(get(g_101659, NM(493), SITE(150504)), Value(120.0), 0)); }); !truthy(t239893) ? t239893 : ({ const Value t239892[] = {w_101613, Value(f17164(g_101659, ch2_101618))}; call(G.near11_4615, undefined, t239892, uint32_t(2)); }); }); }); truthy(t239896) ? t239896 : Value(!truthy(({ const Value t239895[] = {Value(f17164(g_101659, ch2_101618)), Value(40.0)}; call(free4_101620, undefined, t239895, uint32_t(2)); }))); }); truthy(t239899) ? t239899 : ({ const Value t239897 = stops2_101612; ({ const Value t239898[] = {Value(function(w17166, "", 1, {g_101659, ch2_101618}, 2))}; invoke(t239897, NM(73), SITE(150505), t239898, uint32_t(1)); }); }); }))) {
continue;
}
if ((!truthy(({ const Value t239900 = G.ABOVEWOOD_4708; ({ const Value t239901[] = {get(g_101659, NM(478), SITE(150506))}; invoke(t239900, NM(84), SITE(150507), t239901, uint32_t(1)); }); })) && less(({ const Value t239902 = self; ({ const Value t239903[] = {Value(f17164(g_101659, ch2_101618)), get(g_101659, NM(493), SITE(150508)), Value(1.0), Value(16.0), out10_101607}; invoke(t239902, NM(3506), SITE(150509), t239903, uint32_t(5)); }); }), Value(1.5), 1))) {
continue;
}
(void)f17157(made(SHAPE(2331), {TX(4497), g_101659, Value(f17164(g_101659, ch2_101618)), get(g_101659, NM(493), SITE(150510)), Value(1.0)}), out10_101607);
}
}
}
}
Value G22_101623 = get(get(get(get(self, NM(268), SITE(150511)), NM(4), SITE(150512)), NM(104), SITE(150513)), NM(3286), SITE(150514));
if (truthy(G22_101623)) {
{
for (Walk t239904(({ const Value t239905 = w2_101615; ({ const Value t239906[] = {a2_101616, b_101617, TX(492)}; invoke(t239905, NM(100), SITE(150515), t239906, uint32_t(3)); }); })); t239904.next();) { Value t_101661 = t239904.now();
for (Walk t239907(({ const Value t239908[] = {w2_101615, t_101661}; call(G22_101623, undefined, t239908, uint32_t(2)); })); t239907.next();) { Value q2_101662 = t239907.now();
if ((less(get(q2_101662, NM(103), SITE(150516)), a2_101616, 3) && less(get(q2_101662, NM(103), SITE(150517)), b_101617, 0))) {
(void)f17157(made(SHAPE(2331), {TX(4497), q2_101662, get(q2_101662, NM(103), SITE(150518)), get(q2_101662, NM(493), SITE(150519)), Value((-1.0))}), out10_101607);
}
}
}
}
}
Value seen4_101624 = construct(global(NM(306), SITE(150520)), nullptr, uint32_t(0));
for (Walk t239909(listed({a2_101616, Value((num(b_101617) - 0.1)), add(b_101617, Value(100.0)), add(b_101617, Value(200.0)), add(b_101617, Value(400.0))})); t239909.next();) { Value X_101663 = t239909.now();
{
Value c2_101664 = ({ const Value t239910 = w2_101615; ({ const Value t239911[] = {X_101663}; invoke(t239910, NM(480), SITE(150521), t239911, uint32_t(1)); }); });
if (truthy(({ const Value t239912 = seen4_101624; ({ const Value t239913[] = {get(c2_101664, NM(486), SITE(150522))}; invoke(t239912, NM(84), SITE(150523), t239913, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t239914 = seen4_101624; ({ const Value t239915[] = {get(c2_101664, NM(486), SITE(150524))}; invoke(t239914, NM(307), SITE(150525), t239915, uint32_t(1)); }); });
for (Walk t239916(({ const Value t239918[] = {get(w_101613, NM(104), SITE(150526)), ({ const Value t239919 = get(c2_101664, NM(329), SITE(150527)); truthy(t239919) ? t239919 : Value(object()); })}; call(G.backsOf_4464, undefined, t239918, uint32_t(2)); })); t239916.next();) { const Value t239917 = listOf(t239916.now()); Value zr_101665 = element(t239917, 0.0); Value z_101666 = element(t239917, 1.0); Value W9_101667 = element(t239917, 2.0); Value high4_101668 = element(t239917, 3.0); Value only2_101669 = element(t239917, 4.0);
for (Walk t239920(listed({Value((-1.0)), Value(1.0)})); t239920.next();) { Value side8_101670 = t239920.now();
{ Value X2_101671 = Value((std::ceil((num(a2_101616) / num(W9_101667))) * num(W9_101667)));
for (; less(X2_101671, b_101617, 0); (void)(X2_101671 = add(X2_101671, W9_101667))) {
{
Value m3_101672 = ({ Value t239922 = X2_101671; add(t239922, Value((num(W9_101667) / 2.0))); });
if (truthy(({ const bool t239927 = ((less(m3_101672, get(c2_101664, NM(486), SITE(150528)), 0) || less(m3_101672, get(c2_101664, NM(101), SITE(150529)), 3)) || (less(z_101666, Value(240.0), 0) && !truthy(({ const Value t239923[] = {m3_101672, Value((num(W9_101667) / 2.0))}; call(free4_101620, undefined, t239923, uint32_t(2)); })))); t239927 ? Value(t239927) : ({ const bool t239926 = (less(side8_101670, Value(0.0), 1) && less(z_101666, Value(140.0), 0)); !t239926 ? Value(t239926) : ({ const Value t239924 = stops2_101612; ({ const Value t239925[] = {Value(function(w17167, "", 1, {m3_101672, W9_101667}, 2))}; invoke(t239924, NM(73), SITE(150530), t239925, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f17157(made(SHAPE(2334), {TX(272), zr_101665, z_101666, W9_101667, high4_101668, only2_101669, X2_101671, ({ Value t239930 = (less(side8_101670, Value(0.0), 0) ? X2_101671 : Value((({ Value t239929 = ({ Value t239928 = get(c2_101664, NM(486), SITE(150531)); add(t239928, get(c2_101664, NM(101), SITE(150532))); }); (num(t239929) - num(X2_101671)); }) - num(W9_101667)))); add(t239930, Value((num(W9_101667) / 2.0))); }), side8_101670}), out10_101607);
}
} }
}
}
}
}
for (Walk t239931(f383(w_101613, a2_101616, b_101617)); t239931.next();) { Value t_101674 = t239931.now();
for (Walk t239932(listed({Value((-1.0)), Value(1.0)})); t239932.next();) { Value side8_101675 = t239932.now();
{ Box* X_101676 = box(Value((std::ceil((num(a2_101616) / 50.0)) * 50.0)));
for (bool t239933 = false;; t239933 = true) { if (t239933) { X_101676 = box(X_101676->v); (void)(X_101676->v = add(X_101676->v, Value(50.0)));
 } if (!less(X_101676->v, b_101617, 0)) break;
{
double p_101677 = ({ double t239935 = ({ Value t239934 = get(t_101674, NM(60), SITE(150533)); (num(t239934) - (truthy(element(get(t_101674, NM(485), SITE(150534)), 0.0)) ? 0.0 : 3.0)); }); Jmax(t239935, num(X_101676->v)); }); double q2_101678 = ({ Value t239937 = ({ Value t239936 = get(t_101674, NM(129), SITE(150535)); add(t239936, Value((truthy(element(get(t_101674, NM(485), SITE(150536)), 1.0)) ? 0.0 : 24.0))); }); Jmin(num(t239937), num(add(X_101676->v, Value(50.0)))); });
if (truthy(({ const bool t239942 = (((q2_101678 - p_101677) < 2.0) || !truthy(({ const Value t239938[] = {add(X_101676->v, Value(25.0)), Value(40.0)}; call(free4_101620, undefined, t239938, uint32_t(2)); }))); t239942 ? Value(t239942) : ({ const bool t239941 = less(side8_101675, Value(0.0), 1); !t239941 ? Value(t239941) : ({ const Value t239939 = stops2_101612; ({ const Value t239940[] = {Value(function(w17168, "", 1, {Value(reinterpret_cast<uint64_t>(X_101676), 0)}, 2))}; invoke(t239939, NM(73), SITE(150537), t239940, uint32_t(1)); }); }); }); }))) {
continue;
}
Value X2_101679 = (less(side8_101675, Value(0.0), 0) ? X_101676->v : ({ const Value t239943[] = {t_101674, X_101676->v, Value(50.0)}; call(G.mirrored_1030, undefined, t239943, uint32_t(3)); })); double M7_101680 = num(add(X_101676->v, Value(25.0))); Value e0_101681 = ({ const Value t239945 = element(get(t_101674, NM(485), SITE(150538)), 0.0); !truthy(t239945) ? t239945 : Value(({ Value t239944 = get(t_101674, NM(60), SITE(150539)); less(t239944, X_101676->v, 3); })); }); Value e1_101682 = ({ const Value t239947 = element(get(t_101674, NM(485), SITE(150540)), 1.0); !truthy(t239947) ? t239947 : Value(({ Value t239946 = get(t_101674, NM(129), SITE(150541)); less(t239946, add(X_101676->v, Value(50.0)), 2); })); }); Value cut3_101683 = (truthy(({ const Value t239948 = e0_101681; truthy(t239948) ? t239948 : e1_101682; })) ? (less(side8_101675, Value(0.0), 0) ? listed({Value((p_101677 - M7_101680)), Value((q2_101678 - M7_101680)), e0_101681, e1_101682}) : listed({Value((M7_101680 - q2_101678)), Value((M7_101680 - p_101677)), e1_101682, e0_101681})) : null);
(void)f17157(({ Obj* t239949 = object(7); t239949->put(NM(83), TX(2161)); t239949->put(NM(477), X_101676->v); t239949->put(NM(1937), X2_101679); t239949->put(NM(271), side8_101675); t239949->put(NM(485), cut3_101683); t239949->put(NM(450), Value(1.0)); copyInto(t239949, ((less(side8_101675, Value(0.0), 0) && equal(get(t_101674, NM(256), SITE(150542)), TX(2392))) ? made(SHAPE(943), {Value(G.BEHIND_4668)}) : Value(object()))); Value{t239949}; }), out10_101607);
Value G23_101684 = ({ const Value t239950[] = {w_101613, add(X2_101679, Value(25.0))}; call(G.stalls2_4710, undefined, t239950, uint32_t(2)); });
if (truthy(G23_101684)) {
(void)f17157(made(SHAPE(2335), {TX(3945), X_101676->v, X2_101679, side8_101675, G23_101684, Value(1.0)}), out10_101607);
}
}
} }
}
}
if (truthy(get(get(w_101613, NM(104), SITE(150543)), NM(483), SITE(150544)))) {
{
for (Walk t239951(f383(w_101613, a2_101616, b_101617)); t239951.next();) { Value t_101686 = t239951.now();
if (equal(get(t_101686, NM(256), SITE(150545)), TX(773))) {
{
Value c2_101687 = ({ const Value t239952 = w2_101615; ({ const Value t239953[] = {Value((num(({ Value t239954 = get(t_101686, NM(60), SITE(150546)); add(t239954, get(t_101686, NM(129), SITE(150547))); })) / 2.0))}; invoke(t239952, NM(480), SITE(150548), t239953, uint32_t(1)); }); }); double X_101688 = (num(({ Value t239955 = get(c2_101687, NM(486), SITE(150549)); add(t239955, get(c2_101687, NM(101), SITE(150550))); })) / 2.0);
if ((less(Value(X_101688), a2_101616, 3) && less(Value(X_101688), b_101617, 0))) {
(void)f17157(made(SHAPE(2331), {TX(4497), made(SHAPE(2336), {TX(616), TX(13922), Value(X_101688), Value(62.0), Value(4.0)}), Value(X_101688), Value(62.0), Value((-1.0))}), out10_101607);
}
}
}
}
}
}
return undefined;
}
// size2 142526
double f17178(Value q2_101729, Value f3_101716) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_101729) * num(f3_101716))));
}
// land2 142882
Value w17212(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_101969 = c.fn->held_()[0]; const Value sg_101972 = c.fn->held_()[1];  Value X_101988 = c[0]; Value o_101989 = c[1]; 
Value p_101990 = ({ const Value t240747 = self; ({ const Value t240748[] = {X_101988, out10_101969}; invoke(t240747, NM(178), SITE(151596), t240748, uint32_t(2)); }); });
return (({ double t240751 = (num(o_101989) * num(sg_101972)); less(Value(t240751), add((less(sg_101972, Value(0.0), 0) ? get(p_101990, NM(1784), SITE(151599)) : get(p_101990, NM(1785), SITE(151600))), Value(1.0)), 0); }) ? get(p_101990, NM(542), SITE(151597)) : ({ const Value t240749 = self; ({ const Value t240750[] = {p_101990, sg_101972, Value(std::fabs(num(o_101989))), X_101988}; invoke(t240749, NM(1264), SITE(151598), t240750, uint32_t(4)); }); }));
}
// paint 143200
Value w17256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102286 = c[0]; 
Value m3_102287 = ({ const Value t241300 = self; ({ const Value t241301[] = {q2_102286}; invoke(t241300, NM(3519), SITE(152103), t241301, uint32_t(1)); }); });
Value r4_102288 = undefined;
do {
(void)(r4_102288 = ({ const Value t241302 = m3_102287; invoke(t241302, NM(113), SITE(152104), nullptr, uint32_t(0)); }));
} while (!truthy(get(r4_102288, NM(1072), SITE(152105))));
return get(r4_102288, NM(114), SITE(152106));
}
// herd 143405
Value w17268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102352 = c[0]; 
bool first4_102353 = !truthy(get(self, NM(3525), SITE(152402))); Value F6_102354 = ({ const Value t241531 = self; Value t241530 = get(t241531, NM(3525), SITE(152403)); if (!truthy(t241530)) { t241530 = construct(global(NM(679), SITE(152405)), nullptr, uint32_t(0)); set(t241531, NM(3525), t241530, SITE(152404)); } t241530; });
for (Walk t241532(({ const Value t241533 = F6_102354; invoke(t241533, NM(1411), SITE(152406), nullptr, uint32_t(0)); })); t241532.next();) { Value e_102356 = t241532.now();
(void)({ const double t241534 = 0.0; set(e_102356, NM(220), Value(t241534), SITE(152407)); t241534; });
}
(void)({ const Value t241535 = get(q2_102352, NM(1369), SITE(152408)); set(self, NM(1369), t241535, SITE(152409)); t241535; });
double S44_102355 = (truthy(get(q2_102352, NM(485), SITE(152411))) ? 1.0 : (truthy(get(self, NM(1292), SITE(152410))) ? 12.0 : 24.0));
(void)({ const Value t241536 = get(q2_102352, NM(3163), SITE(152412)); ({ const Value t241537[] = {Value(function(w17269, "", 2, {F6_102354, q2_102352, Value(first4_102353), Value(S44_102355), self}, 2))}; invoke(t241536, NM(21), SITE(152413), t241537, uint32_t(1)); }); });
for (Walk t241538(({ const Value t241539 = F6_102354; invoke(t241539, NM(1411), SITE(152414), nullptr, uint32_t(0)); })); t241538.next();) { Value e_102363 = t241538.now();
if (truthy(({ const bool t241541 = !truthy(get(e_102363, NM(220), SITE(152415))); !t241541 ? Value(t241541) : ({ const Value t241540[] = {e_102363}; call(G.great2_4728, undefined, t241540, uint32_t(1)); }); }))) {
(void)({ const double t241543 = Jmax(0.004, ({ Value t241542 = get(e_102363, NM(171), SITE(152416)); (num(t241542) / (truthy(get(q2_102352, NM(485), SITE(152417))) ? 1.0 : 25.0)); })); set(e_102363, NM(681), Value(t241543), SITE(152418)); t241543; });
}
}
(void)({ const Value t241544 = null; set(q2_102352, NM(3163), t241544, SITE(152419)); t241544; });
return undefined;
}
// function 143563
Value w17277(const Call& c) { (void)c;   const Value gl_102398 = c.fn->held_()[0];   
Value l_102423 = Value(array()); double n3_102424 = 14.0;
{ double i_102425 = 0.0;
for (; (i_102425 < n3_102424); (i_102425 = (i_102425 + 1.0))) {
(void)({ const Value t241889 = l_102423; ({ const Value t241890[] = {Value((i_102425 / n3_102424)), Value(0.0), Value(((i_102425 + 1.0) / n3_102424)), Value(0.0), Value(((i_102425 + 1.0) / n3_102424)), Value(1.0), Value((i_102425 / n3_102424)), Value(0.0), Value(((i_102425 + 1.0) / n3_102424)), Value(1.0), Value((i_102425 / n3_102424)), Value(1.0)}; invoke(t241889, NM(2), SITE(152774), t241890, uint32_t(12)); }); });
} }
return ({ const Value t241891 = gl_102398; ({ const Value t241892[] = {TX(12056), ({ const Value t241893[] = {l_102423}; construct(global(NM(205), SITE(152775)), t241893, uint32_t(1)); })}; invoke(t241891, NM(1889), SITE(152776), t241892, uint32_t(2)); }); });
}
// function 145521
Value w17420(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_102966 = c[0]; 
return Value((!truthy(({ const Value t242869 = get(i_102966, NM(1890), SITE(153520)); !truthy(t242869) ? t242869 : Value(!truthy(get(i_102966, NM(1072), SITE(153521)))); })) && ({ Value t242870 = get(i_102966, NM(477), SITE(153522)); less(t242870, Value((num(get(get(self, NM(806), SITE(153523)), NM(103), SITE(153524))) - 55.0)), 1); })));
}
// tunnel 146277
Value w17513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103333 = c[0]; 
Value w_103334 = get(self, NM(4), SITE(154374));
for (Walk t243788(listed({s2_103333, add(s2_103333, Value(700.0)), add(s2_103333, Value(1800.0)), add(s2_103333, Value(3200.0))})); t243788.next();) { Value q2_103335 = t243788.now();
{
Value t_103336 = get(({ const Value t243789 = w_103334; ({ const Value t243790[] = {q2_103335}; invoke(t243789, NM(480), SITE(154375), t243790, uint32_t(1)); }); }), NM(176), SITE(154376));
if (truthy(({ const Value t243794 = ({ const Value t243792 = t_103336; !truthy(t243792) ? t243792 : Value(({ Value t243791 = get(t_103336, NM(101), SITE(154377)); less(t243791, Value((num(s2_103333) - 60.0)), 1); })); }); !truthy(t243794) ? t243794 : Value(({ Value t243793 = get(t_103336, NM(103), SITE(154378)); less(t243793, add(s2_103333, Value(6400.0)), 0); })); }))) {
return t_103336;
}
}
}
return null;
}
// clamp14 147302
Value w17572(const Call& c) { (void)c;     Value x_103830 = c[0]; Value t245058 = c[1]; if (t245058.undef()) t245058 = Value(0.0); Value a2_103831 = t245058; Value t245059 = c[2]; if (t245059.undef()) t245059 = Value(1.0); Value b_103832 = t245059; 
return (less(x_103830, a2_103831, 0) ? a2_103831 : (less(x_103830, b_103832, 1) ? b_103832 : x_103830));
}
// tone 149203
Value w17730(const Call& c) { (void)c;     Value q2_104645 = c[0]; 
return q2_104645;
}
// function 149567
Value w17765(const Call& c) { (void)c;     Value a2_104948 = c[0]; Value b_104949 = c[1]; 
return Value(({ Value t248321 = element(a2_104948, 0.0); (num(t248321) - num(element(b_104949, 0.0))); }));
}
// thrown_ 149587
Value w17768(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_104958 = c[0]; 
Value l_104959 = get(self, NM(3687), SITE(158357));
if ((!truthy(l_104959) || less(element(l_104959, 2.0), Value(0.01), 0))) {
return Value(0.0);
}
double x_104960 = ({ Value t248334 = element(at19_104958, 0.0); (num(t248334) - num(element(element(l_104959, 0.0), 0.0))); }); double z_104961 = ({ Value t248335 = element(at19_104958, 2.0); (num(t248335) - num(element(element(l_104959, 0.0), 2.0))); }); double a2_104962 = ({ double t248336 = (x_104960 * num(element(element(l_104959, 1.0), 0.0))); (t248336 + (z_104961 * num(element(element(l_104959, 1.0), 2.0)))); }); double b_104963 = std::fabs(({ double t248337 = (z_104961 * num(element(element(l_104959, 1.0), 0.0))); (t248337 - (x_104960 * num(element(element(l_104959, 1.0), 2.0)))); })); double w_104964 = (1.6 + (0.2 * Jmax(0.0, a2_104962)));
return Value(((a2_104962 < 0.0) ? 0.0 : ((({ Value t248339 = element(l_104959, 2.0); (num(t248339) * num(({ const Value t248338[] = {Value(a2_104962), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t248338, uint32_t(3)); }))); }) * std::exp(((-Jmax(0.0, (a2_104962 - 10.0))) / 34.0))) * std::exp((((-b_104963) * b_104963) / (w_104964 * w_104964))))));
}
// seatOf2 149847
Value w17805(const Call& c) { (void)c;     Value P15_105162 = c[0]; Value i_105163 = c[1]; 
Value h4_105164 = element(made(SHAPE(2436), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))}), listed({Value(30.0), Value((-96.0))}), listed({Value(24.0), Value((-104.0))})}), i_105163);
if (!truthy(h4_105164)) {
return undefined;
}
const Value t248659 = listOf(h4_105164); Value w_105165 = element(t248659, 0.0); Value y_105166 = element(t248659, 1.0);
(void)({ const Value t248660 = P15_105162; ({ const Value t248661[] = {glue({TX(89), Value((-num(w_105165))), TX(1), y_105166, TX(124), Value(((-num(w_105165)) * 0.6)), TX(1), add(y_105166, Value(1.6)), TX(67), Value((num(w_105165) * 0.6)), TX(1), add(y_105166, Value(1.6)), TX(67), w_105165, TX(1), y_105166, TX(69), add(w_105165, Value(3.0)), TX(14018), Value(((-num(w_105165)) - 3.0)), TX(14019)}), y_105166, Value((num(y_105166) - 14.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t248660, NM(127), SITE(158569), t248661, uint32_t(4)); }); });
return undefined;
}
// pearls 150590
Value w17853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105591 = c[0]; 
Value A3_105592 = construct(global(NM(274), SITE(159634)), nullptr, uint32_t(0)); Value B14_105593 = construct(global(NM(274), SITE(159635)), nullptr, uint32_t(0));
Box* seed2_105594 = box(Value(11.0));
const Value t249788 = listOf(({ const Value t249786 = get(p_105591, NM(192), SITE(159636)); ({ const Value t249787[] = {Value(function(w17855, "", 2, {}, 2)), listed({Value(99.0), Value((-99.0))})}; invoke(t249786, NM(132), SITE(159637), t249787, uint32_t(2)); }); })); Value x02_105596 = element(t249788, 0.0); Value x12_105597 = element(t249788, 1.0);
{ double i_105600 = 0.0;
for (; (i_105600 < 420.0); (i_105600 = (i_105600 + 1.0))) {
{
Value x_105601 = add(x02_105596, Value(({ double t249790 = (num(x12_105597) - num(x02_105596)); (t249790 * f17854(seed2_105594)); }))); Value lo_105602 = ({ const Value t249791 = p_105591; ({ const Value t249792[] = {x_105601, Value(0.0)}; invoke(t249791, NM(159), SITE(159638), t249792, uint32_t(2)); }); }); double hi_105603 = (num(({ const Value t249793 = p_105591; ({ const Value t249794[] = {x_105601, Value(1.0)}; invoke(t249793, NM(159), SITE(159639), t249794, uint32_t(2)); }); })) - 0.5);
if (((hi_105603 - num(lo_105602)) < 0.6)) {
continue;
}
double f3_105604 = std::sqrt(f17854(seed2_105594)); Value y_105605 = add(lo_105602, Value(((hi_105603 - num(lo_105602)) * f3_105604))); double r4_105606 = ((0.16 + ({ double t249795 = (0.3 * f17854(seed2_105594)); (t249795 * f17854(seed2_105594)); })) * (1.15 - (0.55 * f3_105604)));
(void)({ const Value t249796 = A3_105592; ({ const Value t249797[] = {add(x_105601, Value(r4_105606)), y_105605}; invoke(t249796, NM(326), SITE(159640), t249797, uint32_t(2)); }); });
(void)({ const Value t249798 = A3_105592; ({ const Value t249799[] = {x_105601, y_105605, Value(r4_105606), Value((r4_105606 * 0.55)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t249798, NM(324), SITE(159641), t249799, uint32_t(7)); }); });
(void)({ const Value t249800 = B14_105593; ({ const Value t249801[] = {add(x_105601, Value((r4_105606 * 0.55))), add(y_105605, Value((r4_105606 * 0.2)))}; invoke(t249800, NM(326), SITE(159642), t249801, uint32_t(2)); }); });
(void)({ const Value t249802 = B14_105593; ({ const Value t249803[] = {x_105601, add(y_105605, Value((r4_105606 * 0.2))), Value((r4_105606 * 0.55)), Value((r4_105606 * 0.25)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t249802, NM(324), SITE(159643), t249803, uint32_t(7)); }); });
}
} }
return listed({A3_105592, B14_105593});
}
// hop 151401
Value w17923(const Call& c) { Globals& G = *now_; (void)c;     Value o_105931 = c[0]; Value u_105932 = c[1]; 
double h4_105933 = (std::fabs(std::sin(((num(u_105932) * G.TAU63_5010) * 1.05))) * 0.07);
(void)({ const Value t250389[] = {o_105931, Value(((G.STAND2_5034 - 0.03) + h4_105933)), Value(10.0), Value(18.0), TX(14026), TX(14026)}; call(G.pose3_5050, undefined, t250389, uint32_t(6)); });
(void)({ const double t250390 = (G.AN_5030 + h4_105933); put(o_105931, Value(4.0), Value(t250390)); t250390; });
(void)({ const double t250391 = 0.24; put(o_105931, Value(6.0), Value(t250391)); t250391; });
(void)({ const double t250392 = (0.5 + h4_105933); put(o_105931, Value(7.0), Value(t250392)); t250392; });
(void)({ const double t250393 = ((-20.0) * G.D6_5011); put(o_105931, Value(8.0), Value(t250393)); t250393; });
return undefined;
}
// sweep 151449
Value w17930(const Call& c) { Globals& G = *now_; (void)c;     Value o_105950 = c[0]; Value u_105951 = c[1]; 
(void)({ const Value t250437[] = {o_105950, Value((G.STAND2_5034 - 0.05)), Value(20.0), Value(24.0), TX(14029), TX(1375)}; call(G.pose3_5050, undefined, t250437, uint32_t(6)); });
double s2_105952 = std::sin(((num(u_105951) * G.TAU63_5010) * 0.7));
(void)({ const Value t250438 = o_105950; const Value t250439 = Value(9.0); const Value t250440 = element(t250438, t250439); const Value t250441 = add(t250440, Value((0.12 * s2_105952))); put(t250438, t250439, t250441); t250441; });
(void)({ const Value t250442 = o_105950; const Value t250443 = Value(11.0); const Value t250444 = element(t250442, t250443); const Value t250445 = add(t250444, Value((0.1 * s2_105952))); put(t250442, t250443, t250445); t250445; });
(void)({ const double t250446 = 0.18; put(o_105950, Value(3.0), Value(t250446)); t250446; });
(void)({ const double t250447 = (-0.16); put(o_105950, Value(6.0), Value(t250447)); t250447; });
return undefined;
}
// face7 152964
double f18023(double i_106538, Value X0_106507, Value k_106498, double bend4_106525) { Globals& G = *now_; 
return ({ double t252585 = (num(X0_106507) - (0.02 * num(k_106498))); (t252585 - ((bend4_106525 * (1.0 - num(element(G.RAILS_5080, (i_106538 + 1.0))))) * 0.6)); });
}
// panelled 153356
Value w18037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106723 = c[0]; Value ox_106724 = c[1]; Value y_106725 = c[2]; Value k_106726 = c[3]; 
Value q2_106727 = get(self, NM(1067), SITE(162295)); Value up6_106728 = get(q2_106727, NM(145), SITE(162296)); double a2_106729 = ({ double t253057 = ({ Value t253056 = get(self, NM(3749), SITE(162297)); (num(t253056) * (truthy(up6_106728) ? 58.0 : 64.0)); }); (t253057 * G.D6_5011); }); double C1_106730 = std::cos(a2_106729); double S110_106731 = std::sin(a2_106729); Value hx7_106732 = add(ox_106724, Value((num(get(q2_106727, NM(1989), SITE(162298))) * num(k_106726)))); double hy2_106733 = (num(y_106725) - ((truthy(up6_106728) ? (num(get(q2_106727, NM(138), SITE(162299))) - 0.12) : (num(({ Value t253058 = get(q2_106727, NM(796), SITE(162300)); add(t253058, get(q2_106727, NM(138), SITE(162301))); })) / 2.0)) * num(k_106726))); double g_106734 = (1.0 + (0.05 * S110_106731));
Box* m3_106735 = box(undefined);
if (truthy(up6_106728)) {
{
double s2_106741 = (0.82 + (0.18 * C1_106730));
(void)(m3_106735->v = listed({Value((C1_106730 * s2_106741)), Value((S110_106731 * s2_106741)), Value((-S110_106731)), Value(C1_106730), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_106735->v = listed({Value(C1_106730), Value(0.0), Value(0.0), Value(g_106734), Value(0.0), Value(0.0)}));
}
(void)({ Value t253061 = m3_106735->v; ({ const double t253060 = ({ double t253059 = (num(hx7_106732) - (num(element(m3_106735->v, 0.0)) * num(hx7_106732))); (t253059 - (num(element(m3_106735->v, 2.0)) * hy2_106733)); }); put(t253061, Value(4.0), Value(t253060)); t253060; }); });
(void)({ Value t253064 = m3_106735->v; ({ const double t253063 = ({ double t253062 = (hy2_106733 - (num(element(m3_106735->v, 1.0)) * num(hx7_106732))); (t253062 - (num(element(m3_106735->v, 3.0)) * hy2_106733)); }); put(t253064, Value(5.0), Value(t253063)); t253063; }); });
Value T6_106736 = Value(function(w18038, "T6", 1, {ox_106724, k_106726, y_106725, Value(reinterpret_cast<uint64_t>(m3_106735), 0)}, 2)); Value l_106737 = ({ const Value t253065 = get(q2_106727, NM(117), SITE(162302)); ({ const Value t253066[] = {T6_106736}; invoke(t253065, NM(16), SITE(162303), t253066, uint32_t(1)); }); }); Value r4_106738 = ({ const Value t253067 = get(q2_106727, NM(61), SITE(162304)); ({ const Value t253068[] = {T6_106736}; invoke(t253067, NM(16), SITE(162305), t253068, uint32_t(1)); }); });
(void)({ const Value t253069 = x_106723; invoke(t253069, NM(35), SITE(162306), nullptr, uint32_t(0)); });
(void)({ const Value t253070 = TX(225); set(x_106723, NM(303), t253070, SITE(162307)); t253070; });
if (less(get(self, NM(1151), SITE(162308)), Value(0.0), 1)) {
{
double f3_106747 = Jpow(Jmin(1.0, (num(get(self, NM(1151), SITE(162309))) / 0.5)), 2.0); double z_106748 = (1.0 - (0.86 * f3_106747));
(void)({ const Value t253071 = x_106723; ({ const Value t253072[] = {Value((((-0.12) * f3_106747) * num(k_106726))), Value(({ double t253073 = (num(add(y_106725, Value((0.03 * num(k_106726))))) * (1.0 - z_106748)); (t253073 + (((num(get(q2_106727, NM(796), SITE(162310))) * num(k_106726)) * f3_106747) * z_106748)); }))}; invoke(t253071, NM(187), SITE(162311), t253072, uint32_t(2)); }); });
(void)({ const Value t253074 = x_106723; ({ const Value t253075[] = {Value(1.0), Value(z_106748)}; invoke(t253074, NM(188), SITE(162312), t253075, uint32_t(2)); }); });
}
}
if ((!truthy(up6_106728) && (S110_106731 > 0.1))) {
{
Value n3_106749 = ({ const Value t253076 = get(q2_106727, NM(117), SITE(162313)); ({ const Value t253077[] = {Value(function(w18040, "", 1, {q2_106727}, 2))}; invoke(t253076, NM(711), SITE(162314), t253077, uint32_t(1)); }); }); Value e_106750 = (less(n3_106749, Value(0.0), 0) ? lengthOf(l_106737, SITE(162315)) : n3_106749); double w_106751 = ((0.12 * S110_106731) * num(k_106726)); double f3_106752 = ((0.045 * S110_106731) * num(k_106726));
(void)({ const Value t253078 = x_106723; invoke(t253078, NM(119), SITE(162316), nullptr, uint32_t(0)); });
{ double i_106758 = 0.0;
for (; less(Value(i_106758), e_106750, 0); (i_106758 = (i_106758 + 1.0))) {
(void)({ const Value t253080 = x_106723; ({ const Value t253081[] = {element(element(l_106737, i_106758), 0.0), element(element(l_106737, i_106758), 1.0)}; invoke(t253080, NM(276), SITE(162317), t253081, uint32_t(2)); }); });
} }
{ Value i_106759 = e_106750;
for (; truthy(({ const double t253083 = num(i_106759); i_106759 = Value((t253083 - 1.0)); t253083; })); ) {
(void)({ const Value t253084 = x_106723; ({ const Value t253085[] = {Value((num(element(element(l_106737, i_106759), 0.0)) - w_106751)), element(element(l_106737, i_106759), 1.0)}; invoke(t253084, NM(276), SITE(162318), t253085, uint32_t(2)); }); });
} }
(void)({ const Value t253086 = x_106723; invoke(t253086, NM(277), SITE(162319), nullptr, uint32_t(0)); });
(void)({ const Value t253088 = ({ const Value t253087 = get(self, NM(1223), SITE(162320)); truthy(t253087) ? t253087 : G.FILL2_5013; }); set(x_106723, NM(27), t253088, SITE(162321)); t253088; });
(void)({ const Value t253089 = x_106723; invoke(t253089, NM(204), SITE(162322), nullptr, uint32_t(0)); });
(void)({ const Value t253090 = TX(14059); set(x_106723, NM(27), t253090, SITE(162323)); t253090; });
(void)({ const Value t253091 = x_106723; invoke(t253091, NM(204), SITE(162324), nullptr, uint32_t(0)); });
(void)({ const Value t253093 = ({ const Value t253092 = self; invoke(t253092, NM(750), SITE(162325), nullptr, uint32_t(0)); }); set(x_106723, NM(289), t253093, SITE(162326)); t253093; });
(void)({ const double t253094 = 1.0; set(x_106723, NM(290), Value(t253094), SITE(162327)); t253094; });
(void)({ const Value t253095 = x_106723; invoke(t253095, NM(291), SITE(162328), nullptr, uint32_t(0)); });
if (less(e_106750, lengthOf(l_106737, SITE(162329)), 0)) {
{
(void)({ const Value t253096 = x_106723; invoke(t253096, NM(119), SITE(162330), nullptr, uint32_t(0)); });
{ double i_106760 = (num(e_106750) - 1.0);
for (; ({ double t253098 = i_106760; less(Value(t253098), lengthOf(l_106737, SITE(162331)), 0); }); (i_106760 = (i_106760 + 1.0))) {
(void)({ const Value t253099 = x_106723; ({ const Value t253100[] = {element(element(l_106737, i_106760), 0.0), element(element(l_106737, i_106760), 1.0)}; invoke(t253099, NM(276), SITE(162332), t253100, uint32_t(2)); }); });
} }
{ Value i_106761 = lengthOf(l_106737, SITE(162333));
for (; ({ double t253103 = ({ const double t253102 = num(i_106761); i_106761 = Value((t253102 - 1.0)); t253102; }); (t253103 > (num(e_106750) - 1.0)); }); ) {
(void)({ const Value t253104 = x_106723; ({ const Value t253105[] = {Value((num(element(element(l_106737, i_106761), 0.0)) - f3_106752)), element(element(l_106737, i_106761), 1.0)}; invoke(t253104, NM(276), SITE(162334), t253105, uint32_t(2)); }); });
} }
(void)({ const Value t253106 = x_106723; invoke(t253106, NM(277), SITE(162335), nullptr, uint32_t(0)); });
(void)({ const Value t253107 = TX(2783); set(x_106723, NM(27), t253107, SITE(162336)); t253107; });
(void)({ const Value t253108 = x_106723; invoke(t253108, NM(204), SITE(162337), nullptr, uint32_t(0)); });
(void)({ const Value t253109 = x_106723; invoke(t253109, NM(291), SITE(162338), nullptr, uint32_t(0)); });
}
}
Value lh_106753 = ({ const Value t253110[] = {get(q2_106727, NM(796), SITE(162339)), get(q2_106727, NM(138), SITE(162340)), Value(0.58)}; call(G.mix12_5016, undefined, t253110, uint32_t(3)); }); double li_106754 = Jmax(1.0, num(({ const Value t253111 = get(q2_106727, NM(117), SITE(162341)); ({ const Value t253112[] = {Value(function(w18041, "", 1, {lh_106753}, 2))}; invoke(t253111, NM(711), SITE(162342), t253112, uint32_t(1)); }); }))); Value lu_106755 = ({ const Value t253113[] = {Value(({ double t253116 = (num(lh_106753) - num(element(element(get(q2_106727, NM(117), SITE(162343)), (li_106754 - 1.0)), 1.0))); (t253116 / ({ const double t253115 = ({ Value t253114 = element(element(get(q2_106727, NM(117), SITE(162344)), li_106754), 1.0); (num(t253114) - num(element(element(get(q2_106727, NM(117), SITE(162345)), (li_106754 - 1.0)), 1.0))); }); truthy(t253115) ? t253115 : 1.0; })); }))}; call(G.clamp19_5015, undefined, t253113, uint32_t(1)); }); Value s2_106756 = listed({({ const Value t253117[] = {element(element(l_106737, (li_106754 - 1.0)), 0.0), element(element(l_106737, li_106754), 0.0), lu_106755}; call(G.mix12_5016, undefined, t253117, uint32_t(3)); }), ({ const Value t253118[] = {element(element(l_106737, (li_106754 - 1.0)), 1.0), element(element(l_106737, li_106754), 1.0), lu_106755}; call(G.mix12_5016, undefined, t253118, uint32_t(3)); })});
(void)({ const Value t253119 = TX(14060); set(x_106723, NM(27), t253119, SITE(162346)); t253119; });
(void)({ const Value t253120 = x_106723; ({ const Value t253121[] = {Value((num(element(s2_106756, 0.0)) - (w_106751 * 0.68))), Value(({ Value t253122 = element(s2_106756, 1.0); (num(t253122) - (0.045 * num(k_106726))); })), Value((w_106751 * 0.36)), Value((0.09 * num(k_106726)))}; invoke(t253120, NM(46), SITE(162347), t253121, uint32_t(4)); }); });
}
}
(void)({ const Value t253123 = x_106723; invoke(t253123, NM(35), SITE(162348), nullptr, uint32_t(0)); });
(void)f18039(x_106723, l_106737, r4_106738);
(void)({ const Value t253124 = x_106723; invoke(t253124, NM(121), SITE(162349), nullptr, uint32_t(0)); });
(void)({ const Value t253125 = x_106723; ({ Arr* t253126 = array(1); spread(t253126, m3_106735->v); const Value t253126r = invoke(t253125, NM(1528), SITE(162350), t253126->a, uint32_t(t253126->n)); keep(t253126); t253126r; }); });
Value o_106740 = ({ Obj* t253127 = object(3); copyInto(t253127, get(self, NM(2053), SITE(162351))); t253127->put(NM(362), Value(false)); t253127->put(NM(376), Value(0.0)); Value{t253127}; });
(void)f301(x_106723, get(self, NM(495), SITE(162352)), ox_106724, y_106725, k_106726, o_106740);
(void)({ const Value t253128 = x_106723; invoke(t253128, NM(40), SITE(162353), nullptr, uint32_t(0)); });
(void)f18039(x_106723, l_106737, r4_106738);
(void)({ const Value t253129 = glue({TX(14061), Value((0.2 * S110_106731)), TX(22)}); set(x_106723, NM(27), t253129, SITE(162354)); t253129; });
(void)({ const Value t253130 = x_106723; invoke(t253130, NM(204), SITE(162355), nullptr, uint32_t(0)); });
(void)({ const Value t253132 = ({ const Value t253131 = self; invoke(t253131, NM(750), SITE(162356), nullptr, uint32_t(0)); }); set(x_106723, NM(289), t253132, SITE(162357)); t253132; });
(void)({ const double t253133 = 1.2; set(x_106723, NM(290), Value(t253133), SITE(162358)); t253133; });
(void)({ const Value t253134 = x_106723; invoke(t253134, NM(291), SITE(162359), nullptr, uint32_t(0)); });
(void)({ const Value t253135 = x_106723; invoke(t253135, NM(40), SITE(162360), nullptr, uint32_t(0)); });
return undefined;
}
// arms 153468
Value w18049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_106802 = get(self, NM(495), SITE(162425)); Value k_106803 = get(self, NM(83), SITE(162426));
return ((equal(k_106803, TX(772)) || equal(k_106803, TX(4197))) ? TX(195) : (truthy(({ const Value t253225 = ({ Value t253220; t253220 = ({ const Value t253221 = element(G.ART2_708, i_106802); if (t253221.none()) goto L253219; get(t253221, NM(137), SITE(162427)); }); L253219: t253220; }); truthy(t253225) ? t253225 : ({ Value t253223; t253223 = ({ const Value t253224 = element(G.ART2_708, i_106802); if (t253224.none()) goto L253222; get(t253224, NM(378), SITE(162428)); }); L253222: t253223; }); })) ? TX(1779) : TX(2)));
}
// X 155042
double f18183(Value m3_107702, double eye5_107660, double k_107659) { 
return ((num(m3_107702) - eye5_107660) * k_107659);
}
Value w18183(const Call& c) { (void)c; const double eye5_107660 = num(c.fn->held_()[0]); const double k_107659 = num(c.fn->held_()[1]); return Value(f18183(c[0], eye5_107660, k_107659)); }
// long 155621
Value w18208(const Call& c) { Globals& G = *now_; (void)c;     Value i_107894 = c[0]; 
return Value(({ const double t256512 = (num(({ Value t256510; t256510 = ({ const Value t256511 = element(G.BOOK_5119, i_107894); if (t256511.none()) goto L256509; get(t256511, NM(282), SITE(165594)); }); L256509: t256510; })) / 1000.0); truthy(t256512) ? t256512 : 0.0; }));
}
// function 155636
Value w18211(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107897 = c[0]; 
return Value(!truthy(({ const Value t256520 = G.GONE2_5127; ({ const Value t256521[] = {get(c2_107897, NM(495), SITE(165597))}; invoke(t256520, NM(84), SITE(165598), t256521, uint32_t(1)); }); })));
}
// constructor 155834
Value w18256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107955 = c[0]; Value app_107956 = c[1]; 
(void)({ const Value t256693 = el2_107955; set(self, NM(605), t256693, SITE(165744)); t256693; });
(void)({ const Value t256694 = app_107956; set(self, NM(3851), t256694, SITE(165745)); t256694; });
(void)({ const Value t256695 = TX(14142); set(el2_107955, NM(108), t256695, SITE(165746)); t256695; });
(void)({ const Value t256696 = get(el2_107955, NM(2606), SITE(165747)); set(self, NM(100), t256696, SITE(165748)); t256696; });
(void)({ const Value t256697 = get(el2_107955, NM(2571), SITE(165749)); set(self, NM(476), t256697, SITE(165750)); t256697; });
(void)({ Value t256699 = get(self, NM(100), SITE(165751)); ({ const Value t256698 = Value(function(w18257, "", 1, {app_107956, self}, 2)); set(t256699, NM(3868), t256698, SITE(165752)); t256698; }); });
(void)({ const Value t256700 = self; invoke(t256700, NM(3869), SITE(165753), nullptr, uint32_t(0)); });
return self;
}
// open 155974
Value w18274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108008 = c[0]; 
(void)({ const Value t256818 = i_108008; set(self, NM(495), t256818, SITE(165885)); t256818; });
const Value t256819 = get(self, NM(3851), SITE(165886)); needObject(t256819); Value cars6_108009 = get(t256819, NM(1508), SITE(165887)); Value best2_108010 = get(t256819, NM(2071), SITE(165888));
Value by3_108011 = ({ const Value t256820 = get(get(self, NM(3851), SITE(165889)), NM(1637), SITE(165890)); ({ const Value t256821[] = {TX(14144), TX(2862)}; invoke(t256820, NM(75), SITE(165891), t256821, uint32_t(2)); }); });
(void)({ Value t256837 = get(self, NM(100), SITE(165898)); ({ const Value t256836 = ({ Value t256835 = glue({TX(14152), ({ const Value t256824 = ({ const Value t256822 = G.SORTS_5133; ({ const Value t256823[] = {Value(function(w18275, "", 1, {by3_108011}, 2))}; invoke(t256822, NM(16), SITE(165892), t256823, uint32_t(1)); }); }); ({ const Value t256825[] = {TX(2)}; invoke(t256824, NM(17), SITE(165893), t256825, uint32_t(1)); }); }), TX(2848)}); add(t256835, ({ const Value t256833 = ({ const Value t256831 = f5392(({ const Value t256830 = ({ Value t256827; t256827 = ({ const Value t256828 = get(self, NM(3851), SITE(165894)); const Value t256829 = get(t256828, NM(100), SITE(165895)); if (t256829.none()) goto L256826; call(t256829, t256828, nullptr, uint32_t(0)); }); L256826: t256827; }); truthy(t256830) ? t256830 : cars6_108009; }), by3_108011); ({ const Value t256832[] = {Value(function(w18276, "", 1, {best2_108010, i_108008, self}, 2))}; invoke(t256831, NM(16), SITE(165896), t256832, uint32_t(1)); }); }); ({ const Value t256834[] = {TX(2)}; invoke(t256833, NM(17), SITE(165897), t256834, uint32_t(1)); }); })); }); set(t256837, NM(108), t256836, SITE(165899)); t256836; }); });
(void)({ const Value t256840 = ({ const Value t256838 = get(self, NM(100), SITE(165900)); ({ const Value t256839[] = {TX(14153)}; invoke(t256838, NM(2579), SITE(165901), t256839, uint32_t(1)); }); }); ({ const Value t256841[] = {Value(function(w18278, "", 1, {i_108008}, 2))}; invoke(t256840, NM(21), SITE(165902), t256841, uint32_t(1)); }); });
(void)({ const Value t256842 = G.U_21; ({ const Value t256843[] = {null, element(cars6_108009, i_108008)}; invoke(t256842, NM(76), SITE(165903), t256843, uint32_t(2)); }); });
(void)({ Value t256845; t256845 = ({ const Value t256848 = ({ const Value t256846 = get(self, NM(100), SITE(165904)); ({ const Value t256847[] = {TX(14154)}; invoke(t256846, NM(2575), SITE(165905), t256847, uint32_t(1)); }); }); if (t256848.none()) goto L256844; ({ const Value t256849[] = {made(SHAPE(2525), {TX(14155), TX(11)})}; invoke(t256848, NM(3877), SITE(165906), t256849, uint32_t(1)); }); }); L256844: t256845; });
Value c2_108012 = element(cars6_108009, i_108008); Value s2_108013 = get(c2_108012, NM(1266), SITE(165907)); Value t_108014 = ({ const Value t256852 = ({ const Value t256850 = get(self, NM(3851), SITE(165908)); ({ const Value t256851[] = {i_108008}; invoke(t256850, NM(3878), SITE(165909), t256851, uint32_t(1)); }); }); set(self, NM(174), t256852, SITE(165910)); t256852; }); Value b_108015 = ({ const Value t256853[] = {i_108008}; call(best2_108010, undefined, t256853, uint32_t(1)); }); bool na_108016 = equal(get(s2_108013, NM(2058), SITE(165911)), TX(1326));
Value open11_108017 = get(get(get(get(self, NM(3851), SITE(165912)), NM(3871), SITE(165913)), NM(2537), SITE(165914)), NM(2346), SITE(165915)); Value fuel2_108018 = get(get(get(get(self, NM(3851), SITE(165916)), NM(3871), SITE(165917)), NM(2537), SITE(165918)), NM(710), SITE(165919));
(void)({ Value t256928 = get(self, NM(476), SITE(165999)); ({ const Value t256927 = glue({TX(14156), ({ const Value t256856 = ({ const Value t256854 = element(G.PAINTS_371, i_108008); ({ const Value t256855[] = {Value(function(w18280, "", 2, {i_108008}, 2))}; invoke(t256854, NM(16), SITE(165920), t256855, uint32_t(1)); }); }); ({ const Value t256857[] = {TX(2)}; invoke(t256856, NM(17), SITE(165921), t256857, uint32_t(1)); }); }), TX(14157), ({ const Value t256858[] = {get(({ const Value t256859[] = {i_108008}; call(G.worn_383, undefined, t256859, uint32_t(1)); }), NM(126), SITE(165922))}; call(G.h_5154, undefined, t256858, uint32_t(1)); }), TX(14158), ({ const Value t256860[] = {({ const Value t256861[] = {c2_108012}; call(G.called_5153, undefined, t256861, uint32_t(1)); })}; call(G.h_5154, undefined, t256860, uint32_t(1)); }), TX(14159), ({ const Value t256862[] = {({ const Value t256863[] = {c2_108012}; call(G.called_5153, undefined, t256863, uint32_t(1)); })}; call(G.h_5154, undefined, t256862, uint32_t(1)); }), TX(14160), (truthy(({ const Value t256865[] = {i_108008}; call(G.own7_5152, undefined, t256865, uint32_t(1)); })) ? glue({TX(14161), ({ const Value t256864[] = {get(s2_108013, NM(91), SITE(165923))}; call(G.h_5154, undefined, t256864, uint32_t(1)); }), TX(14162)}) : TX(2)), ({ const Value t256866[] = {get(s2_108013, NM(1993), SITE(165924))}; call(G.h_5154, undefined, t256866, uint32_t(1)); }), TX(2803), (truthy(({ const Value t256867[] = {i_108008}; call(G.has7_5124, undefined, t256867, uint32_t(1)); })) ? TX(14163) : TX(2)), TX(14164), ({ const Value t256868 = G.U_21; ({ const Value t256869[] = {TX(2823), get(c2_108012, NM(2002), SITE(165925))}; invoke(t256868, NM(103), SITE(165926), t256869, uint32_t(2)); }); }), TX(14165), ({ const Value t256870 = G.U_21; ({ const Value t256871[] = {TX(2835), get(s2_108013, NM(2518), SITE(165927))}; invoke(t256870, NM(103), SITE(165928), t256871, uint32_t(2)); }); }), TX(14166), get(({ Value t256872 = G.DIST2_24; element(t256872, get(get(get(self, NM(3851), SITE(165929)), NM(3871), SITE(165930)), NM(1450), SITE(165931))); }), NM(91), SITE(165932)), TX(2855), ({ const Value t256874 = get(({ Value t256873 = get(c2_108012, NM(1450), SITE(165933)); element(t256873, get(get(get(self, NM(3851), SITE(165934)), NM(3871), SITE(165935)), NM(1450), SITE(165936))); }), NM(2021), SITE(165937)); ({ const Value t256875[] = {Value(2.0)}; invoke(t256874, NM(437), SITE(165938), t256875, uint32_t(1)); }); }), TX(14167), (truthy(b_108015) ? add(({ const Value t256876 = get(b_108015, NM(2090), SITE(165939)); ({ const Value t256877[] = {Value(2.0)}; invoke(t256876, NM(437), SITE(165940), t256877, uint32_t(1)); }); }), TX(2837)) : TX(14168)), TX(14169), (truthy(open11_108017) ? TX(2) : glue({TX(14170)})), TX(14171), (na_108016 ? TX(2) : f18279(TX(5227), (equal(get(s2_108013, NM(2058), SITE(165941)), TX(2875)) ? TX(14172) : TX(14173)), 0.6, Value(1.8), 0.01, TX(14174), open11_108017)), TX(14175), f18279(TX(4820), TX(14176), 0.0, Value(0.8), 0.05, TX(14177), open11_108017), TX(14175), f18279(TX(14178), TX(14179), 0.9, Value(1.2), 0.01, TX(14180), open11_108017), TX(14175), (!truthy(fuel2_108018) ? TX(2) : ({ Value t256883 = get(({ const Value t256878[] = {s2_108013}; call(G.tankOf_27, undefined, t256878, uint32_t(1)); }), NM(130), SITE(165942)); f18279(TX(54), TX(14181), 0.1, t256883, 0.1, glue({(!equal(({ const Value t256881 = G.U_21; ({ const Value t256882[] = {TX(5326)}; invoke(t256881, NM(91), SITE(165944), t256882, uint32_t(1)); }); }), TX(473)) ? glue({TX(14182), (equal(({ const Value t256879 = G.U_21; ({ const Value t256880[] = {TX(2835)}; invoke(t256879, NM(91), SITE(165943), t256880, uint32_t(1)); }); }), TX(7381)) ? TX(14183) : TX(14184))}) : TX(14185)), TX(14186)}), open11_108017); })), TX(14175), f18279(TX(2350), TX(14187), 0.1, Value(0.8), 0.01, TX(14188), open11_108017), TX(14175), (truthy(get(s2_108013, NM(411), SITE(165950))) ? TX(2) : glue({TX(14189), get(f5277(({ const Value t256884 = G.TYRES_5155; ({ const Value t256885[] = {Value(function(w18281, "", 2, {}, 2))}; invoke(t256884, NM(16), SITE(165945), t256885, uint32_t(1)); }); }), MISSING), NM(22), SITE(165946)), TX(5097), ({ const Value t256888 = ({ const Value t256886 = G.TYRES_5155; ({ const Value t256887[] = {Value(function(w18282, "", 2, {t_108014, open11_108017}, 2))}; invoke(t256886, NM(16), SITE(165947), t256887, uint32_t(1)); }); }); ({ const Value t256889[] = {TX(2)}; invoke(t256888, NM(17), SITE(165948), t256889, uint32_t(1)); }); }), TX(14190), element(({ Value t256891 = G.TYRES_5155; element(t256891, ({ const Value t256890 = get(t_108014, NM(979), SITE(165949)); truthy(t256890) ? t256890 : Value(0.0); })); }), 1.0), TX(14191), f18279(TX(4835), TX(14192), 0.7, Value(1.5), 0.05, TX(14193), open11_108017)})), TX(14194), (truthy(open11_108017) ? TX(14195) : TX(2)), (truthy(({ const Value t256892 = get(self, NM(3851), SITE(165951)); invoke(t256892, NM(3879), SITE(165952), nullptr, uint32_t(0)); })) ? TX(14196) : TX(2)), TX(14197), f18279(TX(4836), TX(14198), 0.6, Value(1.8), 0.01, TX(14199), open11_108017), ({ const Value t256895 = ({ const Value t256893 = get(s2_108013, NM(2025), SITE(165953)); ({ const Value t256894[] = {Value(function(w18283, "", 2, {open11_108017}, 2))}; invoke(t256893, NM(16), SITE(165954), t256894, uint32_t(1)); }); }); ({ const Value t256896[] = {TX(2)}; invoke(t256895, NM(17), SITE(165955), t256896, uint32_t(1)); }); }), TX(14200), ({ const Value t256897 = G.U_21; ({ const Value t256898[] = {TX(2835), get(s2_108013, NM(2518), SITE(165956))}; invoke(t256897, NM(103), SITE(165957), t256898, uint32_t(2)); }); }), TX(14166), get(({ Value t256899 = G.DIST2_24; element(t256899, get(get(get(self, NM(3851), SITE(165958)), NM(3871), SITE(165959)), NM(1450), SITE(165960))); }), NM(91), SITE(165961)), TX(2855), ({ const Value t256901 = get(({ Value t256900 = get(c2_108012, NM(1450), SITE(165962)); element(t256900, get(get(get(self, NM(3851), SITE(165963)), NM(3871), SITE(165964)), NM(1450), SITE(165965))); }), NM(2021), SITE(165966)); ({ const Value t256902[] = {Value(3.0)}; invoke(t256901, NM(437), SITE(165967), t256902, uint32_t(1)); }); }), TX(14201), ({ const Value t256903 = G.U_21; ({ const Value t256904[] = {get(({ Value t256905 = get(c2_108012, NM(1450), SITE(165968)); element(t256905, get(get(get(self, NM(3851), SITE(165969)), NM(3871), SITE(165970)), NM(1450), SITE(165971))); }), NM(2022), SITE(165972))}; invoke(t256903, NM(296), SITE(165973), t256904, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(165974)), TX(14202), ({ const Value t256906 = get(self, NM(3851), SITE(165975)); invoke(t256906, NM(3880), SITE(165976), nullptr, uint32_t(0)); }), TX(2855), (truthy(b_108015) ? ({ Value t256912 = add(({ Value t256911 = add(({ const Value t256907 = get(b_108015, NM(2090), SITE(165977)); ({ const Value t256908[] = {Value(3.0)}; invoke(t256907, NM(437), SITE(165978), t256908, uint32_t(1)); }); }), TX(14201)); add(t256911, ({ const Value t256909 = G.U_21; ({ const Value t256910[] = {get(b_108015, NM(2022), SITE(165979))}; invoke(t256909, NM(296), SITE(165980), t256910, uint32_t(1)); }); })); }), TX(67)); add(t256912, get(G.U_21, NM(126), SITE(165981))); }) : TX(14168)), TX(2856), (truthy(lengthOf(({ const Value t256919 = get(self, NM(3851), SITE(165986)); ({ const Value t256920[] = {i_108008}; invoke(t256919, NM(3881), SITE(165987), t256920, uint32_t(1)); }); }), SITE(165988))) ? glue({TX(14203), ({ const Value t256917 = ({ const Value t256915 = ({ const Value t256913 = get(self, NM(3851), SITE(165982)); ({ const Value t256914[] = {i_108008}; invoke(t256913, NM(3881), SITE(165983), t256914, uint32_t(1)); }); }); ({ const Value t256916[] = {Value(function(w18284, "", 1, {}, 2))}; invoke(t256915, NM(16), SITE(165984), t256916, uint32_t(1)); }); }); ({ const Value t256918[] = {TX(2834)}; invoke(t256917, NM(17), SITE(165985), t256918, uint32_t(1)); }); }), TX(14204)}) : TX(2)), TX(14205), ({ const Value t256921 = G.U_21; ({ const Value t256922[] = {TX(2638), get(({ Value t256923 = get(c2_108012, NM(1450), SITE(165989)); element(t256923, get(get(get(self, NM(3851), SITE(165990)), NM(3871), SITE(165991)), NM(1450), SITE(165992))); }), NM(2023), SITE(165993))}; invoke(t256921, NM(103), SITE(165994), t256922, uint32_t(2)); }); }), TX(14206), (truthy(get(c2_108012, NM(2617), SITE(165998))) ? ({ Value t256926 = add(add(TX(14207), ({ const Value t256924 = G.U_21; ({ const Value t256925[] = {get(c2_108012, NM(2617), SITE(165995))}; invoke(t256924, NM(296), SITE(165996), t256925, uint32_t(1)); }); })), TX(67)); add(t256926, get(G.U_21, NM(126), SITE(165997))); }) : TX(305)), TX(14208), f5387(i_108008)}); set(t256928, NM(108), t256927, SITE(166000)); t256927; }); });
(void)({ const Value t256929 = self; invoke(t256929, NM(271), SITE(166001), nullptr, uint32_t(0)); });
{
Value t2_108041 = ({ const Value t256930 = get(self, NM(476), SITE(166002)); ({ const Value t256931[] = {TX(14147)}; invoke(t256930, NM(2575), SITE(166003), t256931, uint32_t(1)); }); });
Box* was_108042 = box(({ Value t256932 = add(get(t2_108041, NM(3841), SITE(166004)), TX(2686)); add(t256932, get(t2_108041, NM(3882), SITE(166005))); }));
(void)({ Value t256934; t256934 = ({ const Value t256935 = get(self, NM(287), SITE(166006)); if (t256935.none()) goto L256933; invoke(t256935, NM(3883), SITE(166007), nullptr, uint32_t(0)); }); L256933: t256934; });
(void)({ const Value t256937 = ({ const Value t256936[] = {Value(function(w18285, "", 0, {t2_108041, Value(reinterpret_cast<uint64_t>(was_108042), 0), self}, 2))}; construct(global(NM(2684), SITE(166008)), t256936, uint32_t(1)); }); set(self, NM(287), t256937, SITE(166009)); t256937; });
(void)({ const Value t256938 = get(self, NM(287), SITE(166010)); ({ const Value t256939[] = {t2_108041}; invoke(t256938, NM(2685), SITE(166011), t256939, uint32_t(1)); }); });
}
(void)({ const Value t256943 = ({ const Value t256940[] = {({ const Value t256941 = get(self, NM(476), SITE(166012)); ({ const Value t256942[] = {TX(14209)}; invoke(t256941, NM(2575), SITE(166013), t256942, uint32_t(1)); }); })}; construct(G.Curve_123, t256940, uint32_t(1)); }); set(self, NM(747), t256943, SITE(166014)); t256943; });
(void)({ const Value t256947 = ({ const Value t256944[] = {({ const Value t256945 = get(self, NM(476), SITE(166015)); ({ const Value t256946[] = {TX(14210)}; invoke(t256945, NM(2575), SITE(166016), t256946, uint32_t(1)); }); })}; construct(G.Gears_124, t256944, uint32_t(1)); }); set(self, NM(2052), t256947, SITE(166017)); t256947; });
(void)({ Value t256949 = get(get(self, NM(2052), SITE(166018)), NM(103), SITE(166019)); ({ const Value t256948 = Value(function(w18286, "", 0, {self}, 2)); set(t256949, NM(2683), t256948, SITE(166020)); t256948; }); });
(void)({ const Value t256952 = ({ const Value t256950 = get(self, NM(476), SITE(166021)); ({ const Value t256951[] = {TX(14211)}; invoke(t256950, NM(2579), SITE(166022), t256951, uint32_t(1)); }); }); ({ const Value t256953[] = {Value(function(w18287, "", 1, {t_108014, self}, 2))}; invoke(t256952, NM(21), SITE(166023), t256953, uint32_t(1)); }); });
(void)({ Value t256955 = get(self, NM(476), SITE(166024)); ({ const Value t256954 = Value(function(w18289, "", 1, {i_108008, t_108014, self}, 2)); set(t256955, NM(3868), t256954, SITE(166025)); t256954; }); });
(void)({ const Value t256956 = self; invoke(t256956, NM(3872), SITE(166026), nullptr, uint32_t(0)); });
(void)({ const Value t256957 = self; ({ const Value t256958[] = {i_108008, t_108014}; invoke(t256957, NM(2050), SITE(166027), t256958, uint32_t(2)); }); });
return undefined;
}
// friend 156373
Value w18321(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t257278 = ({ const Value t257277 = G.N7_5174; !truthy(t257277) ? t257277 : get(G.N7_5174, NM(220), SITE(166372)); }); !truthy(t257278) ? t257278 : Value(equal(get(G.N7_5174, NM(1136), SITE(166373)), Value(5.0))); })) ? G.N7_5174 : null);
}
// after 156915
Value w18361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108274 = c[0]; Value me_108275 = c[1]; Value dt_108276 = c[2]; 
Value c2_108277 = get(get(self, NM(153), SITE(166767)), NM(2212), SITE(166768)); Value q2_108278 = ({ const Value t257694 = get(self, NM(1891), SITE(166769)); truthy(t257694) ? t257694 : me_108275; });
if (!truthy(get(self, NM(450), SITE(166770)))) {
return undefined;
}
Value W9_108279 = get(H7_108274, NM(219), SITE(166771)); Value mine7_108280 = get(H7_108274, NM(1062), SITE(166772));
if (less(dt_108276, Value(0.0), 1)) {
{
Value a2_108281 = ({ const Value t257695[] = {Value((({ Value t257699 = ({ const Value t257696 = get(me_108275, NM(296), SITE(166773)); truthy(t257696) ? t257696 : Value(0.0); }); (num(t257699) - num(({ const Value t257698 = ({ const Value t257697 = get(self, NM(3914), SITE(166774)); !t257697.none() ? t257697 : get(me_108275, NM(296), SITE(166775)); }); !t257698.none() ? t257698 : Value(0.0); }))); }) / num(dt_108276))), Value((-30.0)), Value(30.0)}; call(G.clamp4_264, undefined, t257695, uint32_t(3)); });
(void)({ const Value t257700 = get(me_108275, NM(296), SITE(166776)); set(self, NM(3914), t257700, SITE(166777)); t257700; });
(void)({ const Value t257705 = ({ Value t257704 = ({ const Value t257701 = get(self, NM(791), SITE(166778)); truthy(t257701) ? t257701 : Value(0.0); }); add(t257704, Value(({ double t257703 = (num(a2_108281) - num(({ const Value t257702 = get(self, NM(791), SITE(166779)); truthy(t257702) ? t257702 : Value(0.0); }))); (t257703 * Jmin(1.0, (num(dt_108276) * 12.0))); }))); }); set(self, NM(791), t257705, SITE(166780)); t257705; });
}
}
(void)({ const Value t257707 = ({ const Value t257706 = get(q2_108278, NM(0), SITE(166781)); truthy(t257706) ? t257706 : Value(0.0); }); set(mine7_108280, NM(0), t257707, SITE(166782)); t257707; });
(void)({ const Value t257709 = ({ const Value t257708 = get(q2_108278, NM(38), SITE(166783)); truthy(t257708) ? t257708 : Value(0.0); }); set(mine7_108280, NM(38), t257709, SITE(166784)); t257709; });
(void)({ const Value t257711 = ({ const Value t257710 = get(q2_108278, NM(2026), SITE(166785)); truthy(t257710) ? t257710 : Value(0.0); }); set(mine7_108280, NM(2026), t257711, SITE(166786)); t257711; });
(void)({ const Value t257713 = ({ const Value t257712 = get(q2_108278, NM(392), SITE(166787)); truthy(t257712) ? t257712 : Value(0.0); }); set(mine7_108280, NM(392), t257713, SITE(166788)); t257713; });
for (Walk t257714(get(H7_108274, NM(3902), SITE(166789))); t257714.next();) { Value b_108282 = t257714.now();
{
if (truthy(({ const Value t257718 = ({ const Value t257717 = get(b_108282, NM(2038), SITE(166790)); truthy(t257717) ? t257717 : ({ const Value t257715 = get(self, NM(3554), SITE(166791)); ({ const Value t257716[] = {get(b_108282, NM(1283), SITE(166792))}; invoke(t257715, NM(84), SITE(166793), t257716, uint32_t(1)); }); }); }); truthy(t257718) ? t257718 : Value((equal(get(b_108282, NM(502), SITE(166794)), null) && !truthy(get(b_108282, NM(143), SITE(166795))))); }))) {
continue;
}
(void)({ const Value t257719 = get(self, NM(3554), SITE(166796)); ({ const Value t257720[] = {get(b_108282, NM(1283), SITE(166797))}; invoke(t257719, NM(307), SITE(166798), t257720, uint32_t(1)); }); });
(void)({ const Value t257721 = self; ({ const Value t257722[] = {get(G.SAY4_5203, NM(3907), SITE(166799)), listed({get(b_108282, NM(1283), SITE(166800)), ({ const Value t257723[] = {({ const Value t257724 = get(b_108282, NM(502), SITE(166801)); truthy(t257724) ? t257724 : Value(0.0); }), Value(10000.0)}; call(G.r_5220, undefined, t257723, uint32_t(2)); }), Value((truthy(({ const Value t257726 = ({ const Value t257725 = get(b_108282, NM(1062), SITE(166802)); !truthy(t257725) ? t257725 : get(W9_108279, NM(2253), SITE(166803)); }); !truthy(t257726) ? t257726 : Value(!equal(get(b_108282, NM(502), SITE(166804)), null)); })) ? 2.0 : 0.0)), ({ const Value t257727[] = {({ const Value t257728 = get(b_108282, NM(13), SITE(166805)); truthy(t257728) ? t257728 : Value(0.0); })}; call(G.r_5220, undefined, t257727, uint32_t(1)); }), ({ const Value t257729[] = {get(b_108282, NM(2033), SITE(166806))}; call(G.r_5220, undefined, t257729, uint32_t(1)); }), Value(Jmax(0.0, num(({ const Value t257730 = G.OUTS_5216; ({ const Value t257731[] = {get(b_108282, NM(143), SITE(166807))}; invoke(t257730, NM(229), SITE(166808), t257731, uint32_t(1)); }); }))))})}; invoke(t257721, NM(1173), SITE(166809), t257722, uint32_t(2)); }); });
}
}
if (((num(c2_108277) - num(get(self, NM(3900), SITE(166810)))) > 28.0)) {
{
(void)({ const Value t257732 = c2_108277; set(self, NM(3900), t257732, SITE(166811)); t257732; });
Value l_108283 = ({ Arr* t257733 = array(5); t257733->push(get(self, NM(80), SITE(166812))); t257733->push(({ const Value t257734[] = {c2_108277, Value(10.0)}; call(G.r_5220, undefined, t257734, uint32_t(2)); })); t257733->push(Value((equal(get(W9_108279, NM(1912), SITE(166814)), TX(2896)) ? 1.0 : (equal(get(W9_108279, NM(1912), SITE(166813)), TX(2895)) ? 2.0 : 0.0)))); t257733->push(Value(0.0)); spread(t257733, ({ const Value t257735 = self; ({ const Value t257736[] = {H7_108274, mine7_108280, get(self, NM(791), SITE(166815))}; invoke(t257735, NM(1494), SITE(166816), t257736, uint32_t(3)); }); })); Value{t257733}; });
double n3_108284 = 1.0;
if (truthy(get(self, NM(2415), SITE(166817)))) {
for (Walk t257737(get(H7_108274, NM(2166), SITE(166818))); t257737.next();) { Value b_108285 = t257737.now();
{
(void)({ const Value t257739 = (({ Value t257738 = get(b_108285, NM(3766), SITE(166821)); equal(t257738, ({ 0.0; undefined; })); }) ? get(b_108285, NM(296), SITE(166819)) : get(b_108285, NM(3766), SITE(166820))); set(b_108285, NM(3766), t257739, SITE(166822)); t257739; });
double a2_108286 = ({ double t257742 = ({ Value t257740 = get(b_108285, NM(296), SITE(166823)); (num(t257740) - num(get(b_108285, NM(3766), SITE(166824)))); }); (t257742 / Jmax(0.02, ((num(c2_108277) - num(({ const Value t257741 = get(b_108285, NM(3915), SITE(166825)); !t257741.none() ? t257741 : Value((num(c2_108277) - 33.0)); }))) / 1000.0))); });
(void)({ const Value t257743 = get(b_108285, NM(296), SITE(166826)); set(b_108285, NM(3766), t257743, SITE(166827)); t257743; });
(void)({ const Value t257744 = c2_108277; set(b_108285, NM(3915), t257744, SITE(166828)); t257744; });
(void)({ const Value t257745 = l_108283; ({ Arr* t257746 = array(1); spread(t257746, ({ const Value t257747 = self; ({ const Value t257748[] = {H7_108274, b_108285, Value(a2_108286)}; invoke(t257747, NM(1494), SITE(166829), t257748, uint32_t(3)); }); })); const Value t257746r = invoke(t257745, NM(2), SITE(166830), t257746->a, uint32_t(t257746->n)); keep(t257746); t257746r; }); });
(n3_108284 = (n3_108284 + 1.0));
}
}
}
(void)({ const double t257749 = n3_108284; put(l_108283, Value(3.0), Value(t257749)); t257749; });
(void)({ const Value t257750 = get(self, NM(153), SITE(166831)); ({ const Value t257751[] = {Value(0.0), l_108283}; invoke(t257750, NM(234), SITE(166832), t257751, uint32_t(2)); }); });
}
}
if (truthy(get(self, NM(2415), SITE(166833)))) {
(void)({ const Value t257752 = self; ({ const Value t257753[] = {H7_108274, c2_108277}; invoke(t257752, NM(827), SITE(166834), t257753, uint32_t(2)); }); });
}
return undefined;
}
// fresh 157073
Value w18372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257850 = c[0]; if (t257850.undef()) t257850 = Value(0.0); Value y_108323 = t257850; 
(void)({ const Value t257851 = y_108323; set(self, NM(8), t257851, SITE(166897)); t257851; });
(void)({ const double t257871 = ({ const double t257870 = ({ const double t257869 = ({ const double t257868 = ({ const double t257867 = ({ const double t257866 = ({ const double t257865 = ({ const double t257864 = ({ const double t257863 = ({ const double t257862 = ({ const double t257861 = ({ const double t257860 = ({ const double t257859 = ({ const double t257858 = ({ const double t257857 = ({ const double t257856 = ({ const double t257855 = ({ const double t257854 = ({ const double t257853 = ({ const double t257852 = 0.0; set(self, NM(3916), Value(t257852), SITE(166898)); t257852; }); set(self, NM(2895), Value(t257853), SITE(166899)); t257853; }); set(self, NM(2697), Value(t257854), SITE(166900)); t257854; }); set(self, NM(3917), Value(t257855), SITE(166901)); t257855; }); set(self, NM(2341), Value(t257856), SITE(166902)); t257856; }); set(self, NM(2062), Value(t257857), SITE(166903)); t257857; }); set(self, NM(3383), Value(t257858), SITE(166904)); t257858; }); set(self, NM(2995), Value(t257859), SITE(166905)); t257859; }); set(self, NM(412), Value(t257860), SITE(166906)); t257860; }); set(self, NM(2001), Value(t257861), SITE(166907)); t257861; }); set(self, NM(442), Value(t257862), SITE(166908)); t257862; }); set(self, NM(1538), Value(t257863), SITE(166909)); t257863; }); set(self, NM(2207), Value(t257864), SITE(166910)); t257864; }); set(self, NM(839), Value(t257865), SITE(166911)); t257865; }); set(self, NM(851), Value(t257866), SITE(166912)); t257866; }); set(self, NM(394), Value(t257867), SITE(166913)); t257867; }); set(self, NM(847), Value(t257868), SITE(166914)); t257868; }); set(self, NM(268), Value(t257869), SITE(166915)); t257869; }); set(self, NM(125), Value(t257870), SITE(166916)); t257870; }); set(self, NM(850), Value(t257871), SITE(166917)); t257871; });
(void)({ const double t257872 = 9.0; set(self, NM(2517), Value(t257872), SITE(166918)); t257872; });
(void)({ const Value t257874 = ({ const Value t257873 = null; set(self, NM(639), t257873, SITE(166919)); t257873; }); set(self, NM(1070), t257874, SITE(166920)); t257874; });
return undefined;
}
// alarm 158862
Value w18523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108995 = get(self, NM(219), SITE(169069));
if (truthy(({ const Value t259960 = get(n3_108995, NM(2059), SITE(169070)); !truthy(t259960) ? t259960 : Value(({ double t259959 = ({ Value t259958 = get(self, NM(174), SITE(169071)); (num(t259958) - num(get(n3_108995, NM(1070), SITE(169072)))); }); (t259959 < (G.CALM5_5314 + 1.0)); })); }))) {
{
(void)({ const bool t259961 = false; set(n3_108995, NM(2059), Value(t259961), SITE(169073)); t259961; });
(void)({ const Value t259962 = get(self, NM(174), SITE(169074)); set(n3_108995, NM(4012), t259962, SITE(169075)); t259962; });
(void)({ const Value t259963 = Value(array()); set(self, NM(142), t259963, SITE(169076)); t259963; });
}
}
if (truthy(get(n3_108995, NM(2059), SITE(169077)))) {
{
(void)({ const Value t259964 = self; ({ const Value t259965[] = {Value(3.0), listed({TX(1440), TX(14409)}), made(SHAPE(2562), {Value(0.5), Value(true)})}; invoke(t259964, NM(3034), SITE(169078), t259965, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_108995, NM(4012), SITE(169079)))) {
(void)({ const double t259967 = ({ Value t259966 = get(n3_108995, NM(4012), SITE(169080)); Jmax(num(t259966), num(add(get(self, NM(174), SITE(169081)), Value(2.4)))); }); set(n3_108995, NM(4012), Value(t259967), SITE(169082)); t259967; });
}
(void)({ const Value t259968 = self; ({ const Value t259969[] = {Value(3.0), Value(0.4)}; invoke(t259968, NM(2335), SITE(169083), t259969, uint32_t(2)); }); });
(void)({ const double t259970 = Jmax(num(get(self, NM(2366), SITE(169084))), 0.9); set(self, NM(2366), Value(t259970), SITE(169085)); t259970; });
(void)({ const double t259972 = Jmax(num(({ const Value t259971 = get(self, NM(1567), SITE(169086)); truthy(t259971) ? t259971 : Value(0.0); })), 9.0); set(self, NM(1567), Value(t259972), SITE(169087)); t259972; });
(void)({ const Value t259973 = self; ({ const Value t259974[] = {Value(3.0), listed({TX(1440), TX(14409), TX(1440)}), made(SHAPE(2562), {Value(0.8), Value(true)})}; invoke(t259973, NM(3034), SITE(169088), t259974, uint32_t(3)); }); });
(void)({ const Value t259975 = self; invoke(t259975, NM(4003), SITE(169089), nullptr, uint32_t(0)); });
return undefined;
}
// function 159658
Value w18711(const Call& c) { (void)c;     Value e_109379 = c[0]; 
return Value((({ Value t261830 = ({ const Value t261827 = e_109379; ({ const Value t261828[] = {TX(34), TX(628), TX(3653), TX(2054)}; invoke(t261827, NM(81), SITE(170559), t261828, uint32_t(4)); }); }); (num(t261830) * num(({ Value t261829 = get(e_109379, NM(607), SITE(170560)); add(t261829, Value((0.3 * num(get(e_109379, NM(426), SITE(170561)))))); }))); }) * 0.8));
}
// function 159717
Value w18766(const Call& c) { Globals& G = *now_; (void)c;     Value e_109434 = c[0]; 
return Value(({ double t262287 = ({ double t262286 = ({ double t262284 = (truthy(({ const Value t262281[] = {e_109434, TX(14441), TX(14480)}; call(G.at16_5326, undefined, t262281, uint32_t(3)); })) ? 0.0 : 1.0); (t262284 * num(({ const Value t262282 = e_109434; ({ const Value t262283[] = {Value(8.0), Value(16.0)}; invoke(t262282, NM(651), SITE(170753), t262283, uint32_t(2)); }); }))); }); (t262286 * (1.0 - num(({ const Value t262285[] = {get(e_109434, NM(578), SITE(170754)), Value(6.0), Value(9.0)}; call(G.up3_5324, undefined, t262285, uint32_t(3)); })))); }); (t262287 * ((equal(get(e_109434, NM(2121), SITE(170755)), Value(6.0)) || equal(get(e_109434, NM(2121), SITE(170756)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 159723
Value w18772(const Call& c) { Globals& G = *now_; (void)c;     Value e_109440 = c[0]; 
return Value((({ Value t262337 = ({ const Value t262334[] = {e_109440, TX(13541), TX(12454)}; call(G.at16_5326, undefined, t262334, uint32_t(3)); }); (num(t262337) * num(({ const Value t262335 = e_109440; ({ const Value t262336[] = {Value(6.0), Value(14.0)}; invoke(t262335, NM(651), SITE(170776), t262336, uint32_t(2)); }); }))); }) * 0.4));
}
// function 159753
Value w18800(const Call& c) { Globals& G = *now_; (void)c;     Value e_109468 = c[0]; 
return Value(({ double t262511 = ({ double t262508 = ({ double t262506 = ({ double t262505 = ({ Value t262502 = ({ const Value t262499 = e_109468; ({ const Value t262500[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t262499, NM(678), SITE(170865), t262500, uint32_t(3)); }); }); (num(t262502) * num(({ const Value t262501[] = {get(e_109468, NM(490), SITE(170866)), Value(24.0), Value(28.0)}; call(G.up3_5324, undefined, t262501, uint32_t(3)); }))); }); (t262505 * num(({ const Value t262503 = e_109468; ({ const Value t262504[] = {Value(8.0), Value(20.0)}; invoke(t262503, NM(651), SITE(170867), t262504, uint32_t(2)); }); }))); }); (t262506 * double(less(get(e_109468, NM(488), SITE(170868)), Value(11.5), 0))); }); (t262508 * num(({ const Value t262507[] = {e_109468, TX(600), TX(1289), TX(14467), TX(14468), TX(2103)}; call(G.at16_5326, undefined, t262507, uint32_t(6)); }))); }); (t262511 * num(({ const Value t262509 = e_109468; ({ const Value t262510[] = {Value(45.0)}; invoke(t262509, NM(96), SITE(170869), t262510, uint32_t(1)); }); }))); }));
}
// function 159754
Value w18802(const Call& c) { (void)c;     Value e_109470 = c[0]; 
return Value(((equal(get(e_109470, NM(673), SITE(170876)), TX(601)) || equal(get(e_109470, NM(673), SITE(170877)), TX(1992))) ? 1.0 : (equal(get(e_109470, NM(673), SITE(170875)), TX(273)) ? 0.5 : (equal(get(e_109470, NM(673), SITE(170874)), TX(1101)) ? 0.8 : (truthy(get(e_109470, NM(673), SITE(170873))) ? 0.3 : 0.0)))));
}
// call 160255
Value w19014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_109774 = c[0]; Value t264096 = c[1]; if (t264096.undef()) t264096 = Value(false); Value forced_109775 = t264096; 
Value t_109776 = get(self, NM(174), SITE(171903)); Value m3_109777 = element(get(r4_109774, NM(789), SITE(171904)), 7.0); Value e_109778 = get(self, NM(549), SITE(171905));
if ((!truthy(forced_109775) && less(({ const Value t264097 = self; ({ const Value t264098[] = {get(r4_109774, NM(296), SITE(171906))}; invoke(t264097, NM(2109), SITE(171907), t264098, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t264099 = 0.0; set(r4_109774, NM(126), Value(t264099), SITE(171908)); t264099; });
(void)({ const Value t264100 = add(t_109776, Value(20.0)); set(r4_109774, NM(113), t264100, SITE(171909)); t264100; });
return undefined;
}
}
if (((((!truthy(forced_109775) && less(t_109776, ({ const Value t264101 = get(self, NM(2335), SITE(171910)); !t264101.none() ? t264101 : Value(0.0); }), 0)) && !truthy(({ const Value t264102 = get(m3_109777, NM(3770), SITE(171911)); !truthy(t264102) ? t264102 : Value(less(get(r4_109774, NM(126), SITE(171912)), Value(0.0), 1)); }))) && ({ Value t264103 = get(r4_109774, NM(3185), SITE(171913)); !equal(t264103, get(self, NM(2335), SITE(171914))); })) && ({ ({ const Value t264104 = get(self, NM(2335), SITE(171915)); set(r4_109774, NM(3185), t264104, SITE(171916)); t264104; }); (less(({ const Value t264105 = self; invoke(t264105, NM(1383), SITE(171917), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t264108 = ({ Value t264107 = get(self, NM(2335), SITE(171918)); add(t264107, Value((7.0 * Jpow(num(({ const Value t264106 = self; invoke(t264106, NM(1383), SITE(171919), nullptr, uint32_t(0)); })), 2.0)))); }); set(r4_109774, NM(113), t264108, SITE(171920)); t264108; });
return undefined;
}
}
Value L5_109779 = ({ const Value t264111 = ({ const Value t264109 = self; ({ const Value t264110[] = {get(r4_109774, NM(296), SITE(171921))}; invoke(t264109, NM(3103), SITE(171922), t264110, uint32_t(1)); }); }); ({ const Value t264112[] = {Value(function(w19015, "", 1, {r4_109774}, 2))}; invoke(t264111, NM(70), SITE(171923), t264112, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109779, SITE(171924)))) {
{
(void)({ const Value t264113 = add(t_109776, Value(99.0)); set(r4_109774, NM(113), t264113, SITE(171925)); t264113; });
return undefined;
}
}
Value on14_109780 = ({ const Value t264114 = get(self, NM(171), SITE(171926)); invoke(t264114, NM(4087), SITE(171927), nullptr, uint32_t(0)); }); Value spl_109781 = ({ const Value t264115 = self; ({ const Value t264116[] = {element(get(r4_109774, NM(789), SITE(171928)), 1.0), get(r4_109774, NM(7), SITE(171929)), get(r4_109774, NM(493), SITE(171930)), get(r4_109774, NM(140), SITE(171931))}; invoke(t264115, NM(4088), SITE(171932), t264116, uint32_t(4)); }); });
if (truthy(({ const bool t264124 = !truthy(forced_109775); !t264124 ? Value(t264124) : ({ const Value t264123 = ({ const bool t264120 = ({ Value t264117 = lengthOf(on14_109780, SITE(171933)); less(t264117, Value(((less(get(e_109778, NM(4064), SITE(171934)), Value(0.5), 1) || less(get(e_109778, NM(426), SITE(171935)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t264120 ? Value(t264120) : ({ const Value t264118 = on14_109780; ({ const Value t264119[] = {Value(function(w19016, "", 1, {r4_109774, m3_109777}, 2))}; invoke(t264118, NM(73), SITE(171936), t264119, uint32_t(1)); }); }); }); truthy(t264123) ? t264123 : Value(less(lengthOf(({ const Value t264121 = on14_109780; ({ const Value t264122[] = {Value(function(w19017, "", 1, {spl_109781}, 2))}; invoke(t264121, NM(70), SITE(171937), t264122, uint32_t(1)); }); }), SITE(171938)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t264127 = ({ Value t264126 = add(t_109776, Value(0.6)); add(t264126, Value((3.0 * num(({ const Value t264125 = self; invoke(t264125, NM(1383), SITE(171939), nullptr, uint32_t(0)); }))))); }); set(r4_109774, NM(113), t264127, SITE(171940)); t264127; });
return undefined;
}
}
if (!truthy(forced_109775)) {
{
while (({ Value t264128 = element(get(self, NM(51), SITE(171941)), 0.0); less(t264128, Value((num(t_109776) - 60.0)), 0); })) {
(void)({ const Value t264129 = get(self, NM(51), SITE(171942)); invoke(t264129, NM(224), SITE(171943), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(51), SITE(171944)), SITE(171945)), Value(17.0), 1)) {
{
(void)({ const Value t264132 = ({ Value t264131 = add(t_109776, Value(4.0)); add(t264131, Value((12.0 * num(({ const Value t264130 = self; invoke(t264130, NM(1383), SITE(171946), nullptr, uint32_t(0)); }))))); }); set(r4_109774, NM(113), t264132, SITE(171947)); t264132; });
return undefined;
}
}
(void)({ const Value t264133 = get(self, NM(51), SITE(171948)); ({ const Value t264134[] = {t_109776}; invoke(t264133, NM(2), SITE(171949), t264134, uint32_t(1)); }); });
}
}
if (!truthy(get(r4_109774, NM(126), SITE(171950)))) {
(void)({ const double t264137 = Jround(num(({ const Value t264135 = self; ({ const Value t264136[] = {element(get(r4_109774, NM(789), SITE(171951)), 3.0)}; invoke(t264135, NM(1492), SITE(171952), t264136, uint32_t(1)); }); }))); set(r4_109774, NM(126), Value(t264137), SITE(171953)); t264137; });
}
Value old3_109782 = Value(function(w19018, "old3", 1, {t_109776, self}, 2)); Value P15_109783 = ({ const Value t264140 = ({ const Value t264138 = L5_109779; ({ const Value t264139[] = {Value(function(w19019, "", 1, {old3_109782, self}, 2))}; invoke(t264138, NM(16), SITE(171954), t264139, uint32_t(1)); }); }); ({ const Value t264141[] = {Value(function(w19020, "", 2, {}, 2))}; invoke(t264140, NM(78), SITE(171955), t264141, uint32_t(1)); }); }); Value k_109784 = element(element(P15_109783, 0.0), 1.0); double least_109785 = (truthy(({ const Value t264145 = get(m3_109777, NM(1662), SITE(171960)); truthy(t264145) ? t264145 : get(r4_109774, NM(425), SITE(171961)); })) ? (truthy(({ const Value t264144 = get(r4_109774, NM(425), SITE(171958)); !truthy(t264144) ? t264144 : Value(less(lengthOf(L5_109779, SITE(171959)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t264142 = get(self, NM(171), SITE(171956)); ({ const Value t264143[] = {k_109784}; invoke(t264142, NM(282), SITE(171957), t264143, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t264146[] = {k_109784}; call(old3_109782, undefined, t264146, uint32_t(1)); }), Value(least_109785), 0)) {
{
(void)({ const double t264147 = 0.0; set(r4_109774, NM(126), Value(t264147), SITE(171962)); t264147; });
(void)({ const Value t264150 = ({ Value t264149 = add(t_109776, Value((truthy(get(m3_109777, NM(1662), SITE(171963))) ? 6.0 : 24.0))); add(t264149, Value((22.0 * num(({ const Value t264148 = self; invoke(t264148, NM(1383), SITE(171964), nullptr, uint32_t(0)); }))))); }); set(r4_109774, NM(113), t264150, SITE(171965)); t264150; });
return undefined;
}
}
(void)({ const Value t264151 = get(self, NM(3167), SITE(171966)); ({ const Value t264152[] = {k_109784, t_109776}; invoke(t264151, NM(76), SITE(171967), t264152, uint32_t(2)); }); });
double rate_109786 = ({ Value t264154 = get(r4_109774, NM(380), SITE(171968)); (num(t264154) * (1.0 + (0.006 * ((2.0 * num(({ const Value t264153 = self; invoke(t264153, NM(1383), SITE(171969), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long4_109787 = (num(({ const Value t264155 = get(self, NM(171), SITE(171970)); ({ const Value t264156[] = {k_109784}; invoke(t264155, NM(282), SITE(171971), t264156, uint32_t(1)); }); })) / rate_109786);
(void)({ const Value t264160 = ({ const Value t264157 = get(self, NM(171), SITE(171972)); ({ const Value t264158[] = {made(SHAPE(2587), {k_109784, get(r4_109774, NM(296), SITE(171973)), get(r4_109774, NM(7), SITE(171974)), get(r4_109774, NM(493), SITE(171975)), get(r4_109774, NM(140), SITE(171976)), get(r4_109774, NM(2863), SITE(171977)), Value((num(spl_109781) - (2.5 * num(({ const Value t264159 = self; invoke(t264159, NM(1383), SITE(171978), nullptr, uint32_t(0)); }))))), Value(rate_109786), r4_109774, Value((truthy(get(m3_109777, NM(3770), SITE(171979))) ? 0.45 : 0.0))})}; invoke(t264157, NM(1103), SITE(171980), t264158, uint32_t(1)); }); }); set(r4_109774, NM(1473), t264160, SITE(171981)); t264160; });
(void)({ Value t264162; t264162 = ({ const Value t264163 = self; const Value t264164 = get(t264163, NM(2089), SITE(171982)); if (t264164.none()) goto L264161; ({ const Value t264165[] = {made(SHAPE(2588), {t_109776, k_109784, get(r4_109774, NM(296), SITE(171983)), spl_109781, Value(({ Value t264166 = get(r4_109774, NM(7), SITE(171984)); (num(t264166) - num(get(self, NM(1911), SITE(171985)))); })), get(r4_109774, NM(493), SITE(171986)), Value(long4_109787), get(e_109778, NM(1991), SITE(171987))})}; call(t264164, t264163, t264165, uint32_t(1)); }); }); L264161: t264162; });
({ const Value t264167 = r4_109774; const Value t264169 = get(t264167, NM(126), SITE(171988)); const double t264170 = (num(t264169) - 1.0); set(t264167, NM(126), Value(t264170), SITE(171989)); t264170; });
(void)({ const Value t264176 = ({ Value t264175 = add(t_109776, Value(long4_109787)); add(t264175, Value(({ Value t264174 = ({ const Value t264171 = self; ({ const Value t264172[] = {(less(get(r4_109774, NM(126), SITE(171992)), Value(0.0), 1) ? element(get(r4_109774, NM(789), SITE(171990)), 4.0) : element(get(r4_109774, NM(789), SITE(171991)), 5.0))}; invoke(t264171, NM(1492), SITE(171993), t264172, uint32_t(1)); }); }); (num(t264174) * (less(get(r4_109774, NM(126), SITE(171996)), Value(0.0), 1) ? 1.0 : ({ double t264173 = (less(get(e_109778, NM(607), SITE(171994)), Value(0.5), 1) ? 1.4 : 1.35); (t264173 * (1.0 + (1.2 * num(get(e_109778, NM(172), SITE(171995)))))); }))); }))); }); set(r4_109774, NM(113), t264176, SITE(171997)); t264176; });
if (truthy(({ const Value t264178 = ({ const bool t264177 = less(get(r4_109774, NM(126), SITE(171998)), Value(0.0), 2); !t264177 ? Value(t264177) : get(m3_109777, NM(1146), SITE(171999)); }); !truthy(t264178) ? t264178 : Value((std::fabs(num(get(r4_109774, NM(2863), SITE(172000)))) > 5.0)); }))) {
(void)({ const double t264180 = ({ Value t264179 = get(r4_109774, NM(1081), SITE(172001)); Jmin(num(t264179), num(add(t_109776, Value(long4_109787)))); }); set(r4_109774, NM(1081), Value(t264180), SITE(172002)); t264180; });
}
Value chat2_109788 = ({ const Value t264182 = get(self, NM(4070), SITE(172003)); const Value t264183 = get(r4_109774, NM(296), SITE(172004)); Value t264181 = element(t264182, t264183); if (!truthy(t264181)) { t264181 = made(SHAPE(1396), {Value(0.0), Value((-99.0))}); put(t264182, t264183, t264181); } t264181; });
if (((num(t_109776) - num(get(chat2_109788, NM(174), SITE(172005)))) > 50.0)) {
(void)({ const double t264184 = 0.0; set(chat2_109788, NM(126), Value(t264184), SITE(172006)); t264184; });
}
({ const Value t264185 = chat2_109788; const Value t264187 = get(t264185, NM(126), SITE(172007)); const double t264188 = (num(t264187) + 1.0); set(t264185, NM(126), Value(t264188), SITE(172008)); t264188; });
(void)({ const Value t264189 = t_109776; set(chat2_109788, NM(174), t264189, SITE(172009)); t264189; });
if (truthy(({ const Value t264194 = get(m3_109777, NM(4085), SITE(172010)); !truthy(t264194) ? t264194 : Value(({ Value t264193 = ({ const Value t264190 = self; invoke(t264190, NM(1383), SITE(172011), nullptr, uint32_t(0)); }); less(t264193, Value(({ Value t264192 = get(m3_109777, NM(4085), SITE(172012)); (num(t264192) * std::exp(({ double t264191 = (-(num(get(chat2_109788, NM(126), SITE(172013))) - 1.0)); (t264191 / (truthy(get(m3_109777, NM(425), SITE(172014))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_109796 = ({ const Value t264195 = get(self, NM(1015), SITE(172015)); ({ const Value t264196[] = {Value(function(w19021, "", 1, {r4_109774, t_109776, Value(long4_109787)}, 2))}; invoke(t264195, NM(70), SITE(172016), t264196, uint32_t(1)); }); });
if (truthy(lengthOf(o_109796, SITE(172017)))) {
{
Value q2_109798 = element(o_109796, double(i32(({ Value t264198 = ({ const Value t264197 = self; invoke(t264197, NM(1383), SITE(172018), nullptr, uint32_t(0)); }); (num(t264198) * num(lengthOf(o_109796, SITE(172019)))); })) | i32(0.0)));
(void)({ const double t264200 = (1.0 + double(i32((2.0 * num(({ const Value t264199 = self; invoke(t264199, NM(1383), SITE(172020), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_109798, NM(126), Value(t264200), SITE(172021)); t264200; });
(void)({ const Value t264206 = ({ Value t264205 = ({ Value t264203 = add(add(t_109776, Value((long4_109787 * (truthy(get(m3_109777, NM(425), SITE(172023))) ? (0.5 + (0.6 * num(({ const Value t264201 = self; invoke(t264201, NM(1383), SITE(172022), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t264203, Value((2.6 * num(({ const Value t264202 = self; invoke(t264202, NM(1383), SITE(172024), nullptr, uint32_t(0)); }))))); }); add(t264205, Value((std::fabs(({ Value t264204 = get(q2_109798, NM(7), SITE(172025)); (num(t264204) - num(get(r4_109774, NM(7), SITE(172026)))); })) / 343.0))); }); set(q2_109798, NM(113), t264206, SITE(172027)); t264206; });
}
} else {
if (truthy(({ const Value t264211 = ({ const Value t264209 = get(m3_109777, NM(425), SITE(172028)); !truthy(t264209) ? t264209 : Value(less(lengthOf(({ const Value t264207 = get(self, NM(1015), SITE(172029)); ({ const Value t264208[] = {Value(function(w19022, "", 1, {r4_109774}, 2))}; invoke(t264207, NM(70), SITE(172030), t264208, uint32_t(1)); }); }), SITE(172031)), Value(2.0), 0)); }); !truthy(t264211) ? t264211 : Value(less(({ const Value t264210 = self; invoke(t264210, NM(1383), SITE(172032), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t264212 = self; ({ const Value t264213[] = {get(r4_109774, NM(296), SITE(172033)), Value(((long4_109787 + 1.0) + (3.0 * num(({ const Value t264214 = self; invoke(t264214, NM(1383), SITE(172034), nullptr, uint32_t(0)); })))))}; invoke(t264212, NM(17), SITE(172035), t264213, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// function 161149
Value w19117(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_110187 = c.fn->held_()[0]; const Value c2_110186 = c.fn->held_()[1]; const Value l_110185 = c.fn->held_()[2]; const Value top3_110184 = c.fn->held_()[3]; const Value dB_110183 = c.fn->held_()[4];  Value buf2_110188 = c[0]; 
if (truthy(({ const Value t265596 = ({ const bool t265595 = !truthy(buf2_110188); t265595 ? Value(t265595) : get(b_110187, NM(2360), SITE(173335)); }); truthy(t265596) ? t265596 : Value(!equal(c2_110186, get(self, NM(2205), SITE(173336)))); }))) {
return undefined;
}
Value s2_110189 = ({ const Value t265597 = c2_110186; invoke(t265597, NM(4049), SITE(173337), nullptr, uint32_t(0)); }); Value f3_110190 = ({ const Value t265598 = c2_110186; invoke(t265598, NM(4045), SITE(173338), nullptr, uint32_t(0)); }); Value g_110191 = ({ const Value t265599 = c2_110186; invoke(t265599, NM(4044), SITE(173339), nullptr, uint32_t(0)); }); const Value t265602 = listOf(({ const Value t265601 = get(({ Value t265600 = get(self, NM(3979), SITE(173340)); element(t265600, element(l_110185, 0.0)); }), NM(1144), SITE(173341)); truthy(t265601) ? t265601 : listed({Value(0.0), get(buf2_110188, NM(4053), SITE(173342))}); })); Value u_110192 = element(t265602, 0.0); Value v_110193 = element(t265602, 1.0);
(void)({ const Value t265603 = buf2_110188; set(s2_110189, NM(1781), t265603, SITE(173343)); t265603; });
(void)({ const bool t265604 = true; set(s2_110189, NM(1144), Value(t265604), SITE(173344)); t265604; });
(void)({ const Value t265605 = u_110192; set(s2_110189, NM(4058), t265605, SITE(173345)); t265605; });
(void)({ const Value t265606 = v_110193; set(s2_110189, NM(4059), t265606, SITE(173346)); t265606; });
(void)({ const Value t265607 = TX(14430); set(f3_110190, NM(199), t265607, SITE(173347)); t265607; });
(void)({ const Value t265608 = top3_110184; set(get(f3_110190, NM(4046), SITE(173348)), NM(114), t265608, SITE(173349)); t265608; });
(void)({ const double t265609 = 0.5; set(get(f3_110190, NM(1253), SITE(173350)), NM(114), Value(t265609), SITE(173351)); t265609; });
(void)({ const double t265610 = 0.0; set(get(g_110191, NM(870), SITE(173352)), NM(114), Value(t265610), SITE(173353)); t265610; });
(void)({ const Value t265611 = get(g_110191, NM(870), SITE(173354)); ({ const Value t265612[] = {Value(({ double t265615 = (({ Value t265614 = ({ const Value t265613[] = {add(dB_110183, Value(20.0))}; call(G.db2_5359, undefined, t265613, uint32_t(1)); }); (num(t265614) * num(get(self, NM(500), SITE(173355)))); }) / 0.8); (t265615 * num(get(self, NM(2539), SITE(173356)))); })), get(c2_110186, NM(4026), SITE(173357)), Value(0.5)}; invoke(t265611, NM(4028), SITE(173358), t265612, uint32_t(3)); }); });
(void)({ const Value t265616 = s2_110189; ({ const Value t265617[] = {f3_110190}; invoke(t265616, NM(4036), SITE(173359), t265617, uint32_t(1)); }); });
(void)({ const Value t265618 = f3_110190; ({ const Value t265619[] = {g_110191}; invoke(t265618, NM(4036), SITE(173360), t265619, uint32_t(1)); }); });
(void)({ const Value t265620 = g_110191; ({ const Value t265621[] = {get(c2_110186, NM(4034), SITE(173361))}; invoke(t265620, NM(4036), SITE(173362), t265621, uint32_t(1)); }); });
(void)({ const Value t265622 = Value(function(w19118, "", 0, {s2_110189, f3_110190, g_110191}, 2)); set(s2_110189, NM(4056), t265622, SITE(173363)); t265622; });
(void)({ const Value t265623 = s2_110189; ({ const Value t265624[] = {Value(0.0), u_110192}; invoke(t265623, NM(1139), SITE(173364), t265624, uint32_t(2)); }); });
(void)({ const Value t265625 = s2_110189; set(b_110187, NM(1061), t265625, SITE(173365)); t265625; });
(void)({ const Value t265626 = g_110191; set(b_110187, NM(870), t265626, SITE(173366)); t265626; });
return undefined;
}
// function 162277
Value w19270(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_110734 = c.fn->held_()[0];  Value q2_110746 = c[0]; 
return lengthOf(({ const Value t267401 = self; ({ const Value t267402[] = {q2_110746, fig_110734}; invoke(t267401, NM(474), SITE(174960), t267402, uint32_t(2)); }); }), SITE(174961));
}
// function 162303
Value w19280(const Call& c) { (void)c;     Value c2_110768 = c[0]; 
return get(c2_110768, NM(39), SITE(175007));
}
// function 162342
Value w19295(const Call& c) { (void)c;   const Value o_110790 = c.fn->held_()[0];  Value c2_110798 = c[0]; 
return listed({o_110790, c2_110798});
}
// box11 162744
Value f19343(Value a2_110991, Value b_110992, Value c2_110993, Value d_110994, Value f3_110995, Value s3_110996, Value lw_110997, Value r4_110998, Value x_110969) { Globals& G = *now_; if (missing(s3_110996)) s3_110996 = G.INK8_5404; if (missing(lw_110997)) lw_110997 = Value(1.0); if (missing(r4_110998)) r4_110998 = Value(1.5); 
(void)({ const Value t268332 = x_110969; invoke(t268332, NM(119), SITE(175775), nullptr, uint32_t(0)); });
if (truthy(get(x_110969, NM(1626), SITE(175776)))) { (void)({ const Value t268333 = x_110969; ({ const Value t268334[] = {a2_110991, b_110992, c2_110993, d_110994, r4_110998}; invoke(t268333, NM(1626), SITE(175777), t268334, uint32_t(5)); }); });
 } else { (void)({ const Value t268335 = x_110969; ({ const Value t268336[] = {a2_110991, b_110992, c2_110993, d_110994}; invoke(t268335, NM(120), SITE(175778), t268336, uint32_t(4)); }); });
 }
if (truthy(f3_110995)) {
{
(void)({ const Value t268337 = f3_110995; set(x_110969, NM(27), t268337, SITE(175779)); t268337; });
(void)({ const Value t268338 = x_110969; invoke(t268338, NM(204), SITE(175780), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_110996)) {
{
(void)({ const Value t268339 = s3_110996; set(x_110969, NM(289), t268339, SITE(175781)); t268339; });
(void)({ const Value t268340 = lw_110997; set(x_110969, NM(290), t268340, SITE(175782)); t268340; });
(void)({ const Value t268341 = x_110969; invoke(t268341, NM(291), SITE(175783), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w19343(const Call& c) { (void)c; const Value x_110969 = c.fn->held_()[0]; return Value(f19343(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_110969)); }
// put7 163944
Value f19436(Value col_111553, Value f__111554, Value heads2_111544) { 
Value l_111555 = ({ const Value t269952 = heads2_111544; ({ const Value t269953[] = {col_111553}; invoke(t269952, NM(75), SITE(177138), t269953, uint32_t(1)); }); });
if (!truthy(l_111555)) {
(void)({ const Value t269954 = heads2_111544; ({ const Value t269955[] = {col_111553, (l_111555 = Value(array()))}; invoke(t269954, NM(76), SITE(177139), t269955, uint32_t(2)); }); });
}
(void)({ const Value t269956 = l_111555; ({ const Value t269957[] = {f__111554}; invoke(t269956, NM(2), SITE(177140), t269957, uint32_t(1)); }); });
return undefined;
}
// right 164535
Value w19517(const Call& c) { Globals& G = *now_; (void)c;     Value v_112011 = c[0]; 
double k_112012 = ({ double t270714 = (num(v_112011) * 3.6); (t270714 * num(get(G.U_21, NM(152), SITE(177746)))); });
return Value((std::floor((k_112012 / 5.0)) * 5.0));
}
// function 164966
Value w19543(const Call& c) { (void)c;     Value c2_112134 = c[0]; 
return glue({TX(14136), ({ const Value t270952 = c2_112134; ({ const Value t270953[] = {Value(0.0)}; invoke(t270952, NM(513), SITE(177994), t270953, uint32_t(1)); }); }), TX(243)});
}
// look 165937
Value w19618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272135 = c[0]; needObject(t272135); Value s2_112496 = get(t272135, NM(103), SITE(179199)); Value v_112497 = get(t272135, NM(296), SITE(179200)); Value at19_112498 = get(t272135, NM(81), SITE(179201)); Value mu_112499 = get(t272135, NM(2019), SITE(179202)); Value t272136 = get(t272135, NM(186), SITE(179203)); if (t272136.undef()) t272136 = Value(0.0); Value c2_112500 = t272136; Value t272137 = get(t272135, NM(87), SITE(179204)); if (t272137.undef()) t272137 = Value(0.82); Value share9_112501 = t272137; 
double slow5_112502 = ((0.62 * num(mu_112499)) * 9.81); double far8_112503 = (({ double t272138 = ((num(v_112497) * num(v_112497)) / (2.0 * slow5_112502)); (t272138 + (num(v_112497) * 4.0)); }) + 60.0);
double top3_112504 = 1000.0; Value least_112505 = null;
double k0_112506 = std::floor((num(s2_112496) / G.STEP15_5504)); double n3_112507 = std::ceil((far8_112503 / G.STEP15_5504));
if ((((!equal(({ Value t272140; t272140 = ({ const Value t272141 = get(self, NM(16), SITE(179205)); if (t272141.none()) goto L272139; get(t272141, NM(81), SITE(179206)); }); L272139: t272140; }), at19_112498) || !equal(get(get(self, NM(16), SITE(179207)), NM(2019), SITE(179208)), mu_112499)) || !equal(get(get(self, NM(16), SITE(179209)), NM(87), SITE(179210)), share9_112501)) || less(get(get(get(self, NM(16), SITE(179211)), NM(302), SITE(179212)), NM(111), SITE(179213)), Value(4000.0), 1))) {
(void)({ const Value t272142 = made(SHAPE(2707), {at19_112498, mu_112499, share9_112501, construct(global(NM(679), SITE(179214)), nullptr, uint32_t(0))}); set(self, NM(16), t272142, SITE(179215)); t272142; });
}
Value M7_112508 = get(get(self, NM(16), SITE(179216)), NM(302), SITE(179217));
{ double i_112509 = 0.0;
for (; (i_112509 <= n3_112507); (i_112509 = (i_112509 + 1.0))) {
{
double k_112510 = (k0_112506 + i_112509);
Value q2_112511 = ({ const Value t272144 = M7_112508; ({ const Value t272145[] = {Value(k_112510)}; invoke(t272144, NM(75), SITE(179218), t272145, uint32_t(1)); }); });
if (({ Value t272146 = q2_112511; equal(t272146, ({ 0.0; undefined; })); })) {
(void)({ const Value t272147 = M7_112508; ({ const Value t272148[] = {Value(k_112510), (q2_112511 = ({ const Value t272149[] = {({ const Value t272150[] = {Value((k_112510 * G.STEP15_5504))}; call(at19_112498, undefined, t272150, uint32_t(1)); }), mu_112499, c2_112500, share9_112501}; call(G.carries2_5233, undefined, t272149, uint32_t(4)); }))}; invoke(t272147, NM(76), SITE(179219), t272148, uint32_t(2)); }); });
}
if (less(q2_112511, Value(400.0), 1)) {
continue;
}
double d_112512 = Jmax(0.0, ({ double t272151 = ((k_112510 * G.STEP15_5504) - num(s2_112496)); (t272151 - (num(v_112497) * 0.15)); })); double w_112513 = std::sqrt((({ Value t272152 = q2_112511; (num(t272152) * num(q2_112511)); }) + ((2.0 * slow5_112502) * d_112512)));
if ((w_112513 < top3_112504)) {
(void)(top3_112504 = w_112513);
}
if (((d_112512 > 0.0) && (!truthy(least_112505) || ({ Value t272153 = q2_112511; less(t272153, Value((num(get(least_112505, NM(296), SITE(179220))) - 0.3)), 0); })))) {
{
if (((!truthy(least_112505) || ({ Value t272154 = q2_112511; less(t272154, Value((num(get(least_112505, NM(296), SITE(179221))) * 0.97)), 0); })) || less(Value(d_112512), add(get(least_112505, NM(550), SITE(179222)), Value(120.0)), 0))) {
(void)(least_112505 = made(SHAPE(2708), {Value((k_112510 * G.STEP15_5504)), Value(d_112512), q2_112511, Value(0.0)}));
}
}
}
}
} }
if (truthy(least_112505)) {
{
(void)({ Value t272157 = least_112505; ({ const double t272156 = Jsign(num(({ const Value t272155[] = {get(least_112505, NM(103), SITE(179223))}; call(at19_112498, undefined, t272155, uint32_t(1)); }))); set(t272157, NM(271), Value(t272156), SITE(179224)); t272156; }); });
{ double k_112514 = k0_112506;
for (; ({ double t272160 = ({ double t272159 = k_112514; (t272159 * G.STEP15_5504); }); less(Value(t272160), get(least_112505, NM(103), SITE(179225)), 0); }); (k_112514 = (k_112514 + 1.0))) {
{
Value q2_112515 = ({ const Value t272161 = M7_112508; ({ const Value t272162[] = {Value(k_112514)}; invoke(t272161, NM(75), SITE(179226), t272162, uint32_t(1)); }); });
if ((less(q2_112515, Value((num(get(least_112505, NM(296), SITE(179227))) * 1.25)), 0) && less(Value(({ double t272163 = k_112514; (t272163 * G.STEP15_5504); })), s2_112496, 1))) {
{
double e_112516 = k_112514;
while (({ Value t272166 = ({ const Value t272164 = M7_112508; ({ const Value t272165[] = {Value(e_112516)}; invoke(t272164, NM(75), SITE(179228), t272165, uint32_t(1)); }); }); less(t272166, Value((num(get(least_112505, NM(296), SITE(179229))) * 1.25)), 0); })) {
(e_112516 = (e_112516 + 1.0));
}
if (({ double t272168 = ({ double t272167 = e_112516; (t272167 * G.STEP15_5504); }); less(Value(t272168), get(least_112505, NM(103), SITE(179230)), 1); })) {
{
(void)({ Value t272171 = least_112505; ({ const double t272170 = (({ double t272169 = k_112514; (t272169 * G.STEP15_5504); }) - num(s2_112496)); set(t272171, NM(550), Value(t272170), SITE(179231)); t272170; }); });
break;
}
}
}
}
}
} }
}
}
(void)({ const double t272172 = top3_112504; set(self, NM(13), Value(t272172), SITE(179232)); t272172; });
(void)({ const Value t272173 = least_112505; set(self, NM(113), t272173, SITE(179233)); t272173; });
return self;
}
// constructor 166540
Value w19669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273072 = Value(object()); set(self, NM(2238), t273072, SITE(180061)); t273072; });
(void)({ const double t273073 = 0.0; set(self, NM(2437), Value(t273073), SITE(180062)); t273073; });
(void)({ const bool t273074 = false; set(self, NM(590), Value(t273074), SITE(180063)); t273074; });
(void)({ const double t273075 = 0.0; set(self, NM(126), Value(t273075), SITE(180064)); t273075; });
(void)({ const double t273077 = ({ const double t273076 = 0.0; set(self, NM(4195), Value(t273076), SITE(180065)); t273076; }); set(self, NM(245), Value(t273077), SITE(180066)); t273077; });
(void)({ const Value t273078 = construct(G.Rough_5517, nullptr, uint32_t(0)); set(self, NM(92), t273078, SITE(180067)); t273078; });
(void)({ const double t273079 = 0.0; set(self, NM(1851), Value(t273079), SITE(180068)); t273079; });
(void)({ const Value t273080 = construct(G.Jolt_5538, nullptr, uint32_t(0)); set(self, NM(3180), t273080, SITE(180069)); t273080; });
return self;
}
// arrow 167373
Value w19744(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_112998 = c[0]; Value w_112999 = c[1]; Value y_113000 = c[2]; 
if (!truthy(get(self, NM(203), SITE(181480)))) {
return undefined;
}
Value D11_113001 = get(self, NM(1098), SITE(181481)); Value f3_113002 = get(self, NM(710), SITE(181482)); Value on14_113003 = ({ const Value t274277 = ({ const Value t274276 = get(D11_113001, NM(639), SITE(181483)); !truthy(t274276) ? t274276 : Value(!truthy(get(D11_113001, NM(664), SITE(181484)))); }); !truthy(t274277) ? t274277 : get(f3_113002, NM(779), SITE(181485)); });
(void)({ const Value t274282 = ({ Value t274281 = ({ const Value t274278 = get(self, NM(4227), SITE(181486)); truthy(t274278) ? t274278 : Value(0.0); }); add(t274281, Value((({ double t274280 = (truthy(on14_113003) ? 1.0 : 0.0); (t274280 - num(({ const Value t274279 = get(self, NM(4227), SITE(181487)); truthy(t274279) ? t274279 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(4227), t274282, SITE(181488)); t274282; });
if (less(get(self, NM(4227), SITE(181489)), Value(0.03), 0)) {
return undefined;
}
bool lit8_113004 = (Jmod((num(get(self, NM(502), SITE(181490))) * 1.45), 1.0) < 0.55); double X_113005 = Jround((num(w_112999) / 2.0)); double Y_113006 = Jround(num(y_113000));
(void)({ const Value t274283 = x_112998; invoke(t274283, NM(35), SITE(181491), nullptr, uint32_t(0)); });
(void)({ const double t274284 = (num(get(self, NM(4227), SITE(181492))) * 0.6); set(x_112998, NM(30), Value(t274284), SITE(181493)); t274284; });
(void)({ const Value t274285 = TX(14709); set(x_112998, NM(27), t274285, SITE(181494)); t274285; });
(void)({ const Value t274286 = x_112998; invoke(t274286, NM(119), SITE(181495), nullptr, uint32_t(0)); });
(void)({ const Value t274287 = x_112998; ({ const Value t274288[] = {Value((X_113005 + 4.0)), Value(Y_113006), Value(14.0), Value(0.0), Value(7.0)}; invoke(t274287, NM(275), SITE(181496), t274288, uint32_t(5)); }); });
(void)({ const Value t274289 = x_112998; invoke(t274289, NM(204), SITE(181497), nullptr, uint32_t(0)); });
(void)({ const double t274290 = (num(get(self, NM(4227), SITE(181498))) * (lit8_113004 ? 1.0 : 0.25)); set(x_112998, NM(30), Value(t274290), SITE(181499)); t274290; });
(void)({ const Value t274291 = TX(14710); set(x_112998, NM(27), t274291, SITE(181500)); t274291; });
(void)({ const Value t274292 = x_112998; invoke(t274292, NM(119), SITE(181501), nullptr, uint32_t(0)); });
(void)({ const Value t274293 = x_112998; ({ const Value t274294[] = {Value((X_113005 + 13.0)), Value(Y_113006)}; invoke(t274293, NM(326), SITE(181502), t274294, uint32_t(2)); }); });
(void)({ const Value t274295 = x_112998; ({ const Value t274296[] = {Value((X_113005 + 4.0)), Value((Y_113006 - 7.0))}; invoke(t274295, NM(276), SITE(181503), t274296, uint32_t(2)); }); });
(void)({ const Value t274297 = x_112998; ({ const Value t274298[] = {Value((X_113005 + 4.0)), Value((Y_113006 - 3.0))}; invoke(t274297, NM(276), SITE(181504), t274298, uint32_t(2)); }); });
(void)({ const Value t274299 = x_112998; ({ const Value t274300[] = {Value((X_113005 - 5.0)), Value((Y_113006 - 3.0))}; invoke(t274299, NM(276), SITE(181505), t274300, uint32_t(2)); }); });
(void)({ const Value t274301 = x_112998; ({ const Value t274302[] = {Value((X_113005 - 5.0)), Value((Y_113006 + 3.0))}; invoke(t274301, NM(276), SITE(181506), t274302, uint32_t(2)); }); });
(void)({ const Value t274303 = x_112998; ({ const Value t274304[] = {Value((X_113005 + 4.0)), Value((Y_113006 + 3.0))}; invoke(t274303, NM(276), SITE(181507), t274304, uint32_t(2)); }); });
(void)({ const Value t274305 = x_112998; ({ const Value t274306[] = {Value((X_113005 + 4.0)), Value((Y_113006 + 7.0))}; invoke(t274305, NM(276), SITE(181508), t274306, uint32_t(2)); }); });
(void)({ const Value t274307 = x_112998; invoke(t274307, NM(277), SITE(181509), nullptr, uint32_t(0)); });
(void)({ const Value t274308 = x_112998; invoke(t274308, NM(204), SITE(181510), nullptr, uint32_t(0)); });
(void)({ const Value t274309 = x_112998; invoke(t274309, NM(40), SITE(181511), nullptr, uint32_t(0)); });
return undefined;
}
// lies3 168032
Value f19820(Value L5_113402) { 
return ({ const Value t275604 = L5_113402; ({ const Value t275605[] = {Value(function(w19821, "", 1, {}, 2))}; invoke(t275604, NM(16), SITE(183094), t275605, uint32_t(1)); }); });
}
// more 168293
Value w19839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_113472 = get(self, NM(129), SITE(183253));
while (less(get(self, NM(126), SITE(183254)), Value(16.0), 2)) {
{
Value v_113473 = (({ Value t275763 = get(self, NM(124), SITE(183256)); less(t275763, lengthOf(b_113472, SITE(183257)), 0); }) ? element(b_113472, get(self, NM(124), SITE(183255))) : Value(0.0));
if (equal(v_113473, Value(255.0))) {
{
if (equal(element(b_113472, add(get(self, NM(124), SITE(183258)), Value(1.0))), Value(0.0))) {
(void)({ const Value t275764 = self; const Value t275766 = get(t275764, NM(124), SITE(183259)); const Value t275767 = add(t275766, Value(2.0)); set(t275764, NM(124), t275767, SITE(183260)); t275767; });
} else {
(void)(v_113473 = Value(0.0));
}
}
} else {
({ const Value t275768 = self; const Value t275770 = get(t275768, NM(124), SITE(183261)); const double t275771 = (num(t275770) + 1.0); set(t275768, NM(124), Value(t275771), SITE(183262)); t275771; });
}
(void)({ const double t275773 = double(i32(({ double t275772 = double(int32_t(u32(num(get(self, NM(3242), SITE(183263)))) << (u32(8.0) & 31))); double(i32(t275772) | i32(num(v_113473))); })) & i32(16777215.0)); set(self, NM(3242), Value(t275773), SITE(183264)); t275773; });
(void)({ const Value t275774 = self; const Value t275776 = get(t275774, NM(126), SITE(183265)); const Value t275777 = add(t275776, Value(8.0)); set(t275774, NM(126), t275777, SITE(183266)); t275777; });
}
}
return undefined;
}
// function 168526
Value w19869(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113614 = c[0]; 
if (truthy(get(self, NM(4016), SITE(183488)))) {
{
(void)({ const Value t276072 = e_113614; invoke(t276072, NM(3892), SITE(183489), nullptr, uint32_t(0)); });
(void)({ const Value t276073 = e_113614; invoke(t276073, NM(2563), SITE(183490), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// constructor 169021
Value w19915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_113832 = c[0]; Value t276619 = c[1]; if (t276619.undef()) t276619 = Value(function(w19916, "get", 0, {}, 2)); Value get_113833 = t276619; 
(void)({ const Value t276620 = h4_113832; set(self, NM(140), t276620, SITE(183985)); t276620; });
(void)({ const Value t276621 = get_113833; set(self, NM(75), t276621, SITE(183986)); t276621; });
(void)({ const Value t276623 = ({ Obj* t276622 = object(1); copyInto(t276622, G.STD_5591); Value{t276622}; }); set(self, NM(16), t276623, SITE(183987)); t276623; });
(void)({ const Value t276624 = TX(307); set(self, NM(659), t276624, SITE(183988)); t276624; });
(void)({ const double t276625 = 1.0; set(self, NM(747), Value(t276625), SITE(183989)); t276625; });
(void)({ const double t276626 = 0.06; set(self, NM(2360), Value(t276626), SITE(183990)); t276626; });
(void)({ const Value t276627 = Value(object()); set(self, NM(1305), t276627, SITE(183991)); t276627; });
(void)({ const Value t276628 = Value(object()); set(self, NM(296), t276628, SITE(183992)); t276628; });
(void)({ const Value t276629 = Value(object()); set(self, NM(723), t276629, SITE(183993)); t276629; });
(void)({ const Value t276630 = Value(object()); set(self, NM(993), t276630, SITE(183994)); t276630; });
(void)({ const Value t276631 = Value(object()); set(self, NM(282), t276631, SITE(183995)); t276631; });
(void)({ const Value t276632 = Value(object()); set(self, NM(4267), t276632, SITE(183996)); t276632; });
(void)({ const Value t276633 = made(SHAPE(2771), {Value(true), Value(true)}); set(self, NM(4268), t276633, SITE(183997)); t276633; });
(void)({ const double t276634 = 0.0; set(self, NM(4269), Value(t276634), SITE(183998)); t276634; });
return self;
}
// function 169140
Value w19937(const Call& c) { Globals& G = *now_; (void)c;     Value b_113882 = c[0]; 
return ({ const Value t276882 = get(b_113882, NM(3025), SITE(184217)); truthy(t276882) ? t276882 : Value(({ Value t276881 = get(b_113882, NM(114), SITE(184218)); less(t276881, Value(G.ON2_5597), 1); })); });
}
// feet 169215
Value w19943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_113901 = c[0]; Value dt_113902 = c[1]; Value side8_113903 = c[2]; 
for (Walk t276891(listed({TX(5115), TX(5217)})); t276891.next();) { Value n3_113904 = t276891.now();
{
Value v_113905 = ({ const Value t276892 = self; ({ const Value t276893[] = {p_113901, n3_113904, dt_113902}; invoke(t276892, NM(4281), SITE(184233), t276893, uint32_t(3)); }); });
if (((std::fabs((num(v_113905) - num(({ const Value t276894 = element(get(self, NM(296), SITE(184234)), n3_113904); truthy(t276894) ? t276894 : Value(0.0); })))) > 0.004) || (!equal(v_113905, element(get(self, NM(296), SITE(184235)), n3_113904)) && (equal(v_113905, Value(0.0)) || equal(v_113905, Value(1.0)))))) {
{
(void)({ const Value t276895 = v_113905; put(get(self, NM(296), SITE(184236)), n3_113904, t276895); t276895; });
(void)({ const Value t276896 = get(self, NM(140), SITE(184237)); ({ const Value t276897[] = {n3_113904, v_113905}; invoke(t276896, NM(803), SITE(184238), t276897, uint32_t(2)); }); });
}
}
}
}
{
Value v_113906 = ({ const Value t276898[] = {Value(((num(({ const Value t276899 = global(NM(14), SITE(184239)); ({ Arr* t276900 = array(2); t276900->push(Value(0.0)); spread(t276900, ({ const Value t276904 = ({ const Value t276902 = ({ const Value t276901[] = {get(get(self, NM(16), SITE(184240)), NM(1512), SITE(184241))}; call(G.codes_5586, undefined, t276901, uint32_t(1)); }); ({ const Value t276903[] = {side8_113903}; invoke(t276902, NM(70), SITE(184242), t276903, uint32_t(1)); }); }); ({ const Value t276905[] = {Value(function(w19944, "", 1, {p_113901, self}, 2))}; invoke(t276904, NM(16), SITE(184243), t276905, uint32_t(1)); }); })); const Value t276900r = invoke(t276899, NM(130), SITE(184244), t276900->a, uint32_t(t276900->n)); keep(t276900); t276900r; }); })) - 0.12) / 0.8))}; call(G.clamp37_5598, undefined, t276898, uint32_t(1)); });
if (((std::fabs((num(v_113906) - num(({ const Value t276906 = get(get(self, NM(296), SITE(184245)), NM(1512), SITE(184246)); truthy(t276906) ? t276906 : Value(0.0); })))) > 0.02) || (!equal(v_113906, ({ const Value t276907 = get(get(self, NM(296), SITE(184247)), NM(1512), SITE(184248)); truthy(t276907) ? t276907 : Value(0.0); })) && (equal(v_113906, Value(0.0)) || equal(v_113906, Value(1.0)))))) {
{
(void)({ const Value t276908 = v_113906; set(get(self, NM(296), SITE(184249)), NM(1512), t276908, SITE(184250)); t276908; });
(void)({ const Value t276909 = get(self, NM(140), SITE(184251)); ({ const Value t276910[] = {TX(4927), v_113906}; invoke(t276909, NM(803), SITE(184252), t276910, uint32_t(2)); }); });
}
}
}
{
Value r4_113908 = ({ const Value t276911 = self; ({ const Value t276912[] = {p_113901, get(get(self, NM(16), SITE(184253)), NM(2137), SITE(184254))}; invoke(t276911, NM(1750), SITE(184255), t276912, uint32_t(2)); }); }); Value v_113909 = (less(r4_113908, Value(0.97), 1) ? Value(1.0) : ({ const Value t276913[] = {({ const Value t276914[] = {Value(((num(r4_113908) - 0.06) / 0.9))}; call(G.clamp37_5598, undefined, t276914, uint32_t(1)); })}; call(G.clutch2_5596, undefined, t276913, uint32_t(1)); }));
if (((std::fabs((num(v_113909) - num(({ const Value t276915 = get(get(self, NM(296), SITE(184256)), NM(2137), SITE(184257)); truthy(t276915) ? t276915 : Value(0.0); })))) > 0.008) || (!equal(v_113909, ({ const Value t276916 = get(get(self, NM(296), SITE(184258)), NM(2137), SITE(184259)); truthy(t276916) ? t276916 : Value(0.0); })) && (equal(v_113909, Value(0.0)) || equal(v_113909, Value(1.0)))))) {
{
(void)({ const Value t276917 = v_113909; set(get(self, NM(296), SITE(184260)), NM(2137), t276917, SITE(184261)); t276917; });
(void)({ const Value t276918 = get(self, NM(140), SITE(184262)); ({ const Value t276919[] = {TX(3006), v_113909}; invoke(t276918, NM(803), SITE(184263), t276919, uint32_t(2)); }); });
}
}
}
return undefined;
}
// beat3 169345
Value w19959(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_113948 = c[0]; 
return Value((Jmod((num(get(self, NM(790), SITE(184405))) * num(f3_113948)), 1.0) < 0.5));
}
// take 170021
Value w19992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value no_114166 = c[0]; Value age2_114167 = c[1]; Value q2_114168 = c[2]; 
Value o_114169 = ({ const Value t277796 = get(self, NM(1625), SITE(185135)); ({ const Value t277797[] = {no_114166}; invoke(t277796, NM(75), SITE(185136), t277797, uint32_t(1)); }); });
if (truthy(({ const bool t277798 = !truthy(o_114169); t277798 ? Value(t277798) : get(self, NM(3994), SITE(185137)); }))) {
return undefined;
}
(void)f5532(o_114169, age2_114167, q2_114168);
(void)({ const Value t277799 = get(q2_114168, NM(653), SITE(185138)); set(o_114169, NM(653), t277799, SITE(185139)); t277799; });
(void)({ const Value t277800 = get(q2_114168, NM(3789), SITE(185140)); set(o_114169, NM(2236), t277800, SITE(185141)); t277800; });
(void)({ const Value t277801 = get(q2_114168, NM(392), SITE(185142)); set(o_114169, NM(392), t277801, SITE(185143)); t277801; });
(void)({ const Value t277802 = get(self, NM(502), SITE(185144)); set(o_114169, NM(446), t277802, SITE(185145)); t277802; });
return undefined;
}
// function 170125
Value w20001(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value X_114190 = c.fn->held_()[0];  Value p2_114206 = c[0]; 
return ({ const Value t277995[] = {p2_114206, X_114190, get(self, NM(702), SITE(185336)), get(self, NM(61), SITE(185337))}; construct(G.Rival_5278, t277995, uint32_t(4)); });
}
// function 170138
Value w20004(const Call& c) { (void)c;     Value q3_114211 = c[0]; 
return get(q3_114211, NM(1747), SITE(185340));
}
// lines 171131
Value w20053(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14920)}), listed({TX(2650), TX(14921), TX(14922)}), listed({TX(2650), TX(14923), TX(14922)}), listed({TX(2), TX(14924)}), listed({TX(2650), TX(14925), TX(14926)}), listed({TX(2650), TX(14927), TX(113)}), listed({TX(2), TX(14928)}), listed({TX(14929), TX(14930), TX(14045)}), listed({TX(2650), TX(14931), TX(14932)}), listed({TX(2650), TX(14933), TX(117)}), listed({TX(14929), TX(14934), TX(14045)}), listed({TX(2650), TX(14935), TX(4259)})});
}
// none 171556
Value w20183(const Call& c) { (void)c;      
return TX(15429);
}
// tease 171744
Value w20233(const Call& c) { (void)c;      
return TX(15640);
}
// act 171793
Value w20245(const Call& c) { (void)c;     Value x_114560 = c[0]; Value k_114561 = c[1]; Value D11_114562 = c[2]; 
(void)({ Value t278632 = get(get(x_114560, NM(103), SITE(186210)), NM(2197), SITE(186211)); ({ const Value t278631 = (equal(k_114561, TX(2328)) ? TX(3238) : TX(3239)); set(t278632, NM(101), t278631, SITE(186212)); t278631; }); });
if (equal(k_114561, TX(2328))) {
{
(void)({ const double t278633 = 1.0; set(get(x_114560, NM(116), SITE(186213)), NM(133), Value(t278633), SITE(186214)); t278633; });
(void)({ const Value t278634 = D11_114562; ({ const Value t278635[] = {get(x_114560, NM(103), SITE(186215))}; invoke(t278634, NM(2729), SITE(186216), t278635, uint32_t(1)); }); });
}
}
return undefined;
}
// function 171968
Value w20296(const Call& c) { Globals& G = *now_; (void)c;     Value x_114609 = c[0]; 
return Value(!truthy(({ const Value t278669[] = {x_114609, TX(3234)}; call(G.out7_5679, undefined, t278669, uint32_t(2)); })));
}
// row7 172530
Value w20357(const Call& c) { (void)c;     Value good2_114690 = c[0]; Value tired2_114691 = c[1]; Value eng_114692 = c[2]; Value box11_114693 = c[3]; Value clu_114694 = c[4]; Value tur_114695 = c[5]; Value tyre3_114696 = c[6]; Value tier2_114697 = c[7]; Value year_114698 = c[8]; Value kind3_114699 = c[9]; Value own9_114700 = c[10]; Value wear5_114701 = c[11]; Value fd_114702 = c[12]; Value gain2_114703 = c[13]; 
return made(SHAPE(2806), {good2_114690, tired2_114691, eng_114692, box11_114693, clu_114694, tur_114695, tyre3_114696, tier2_114697, year_114698, kind3_114699, own9_114700, wear5_114701, fd_114702, gain2_114703});
}
// coatOf2 172827
Value w20406(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114787 = c[0]; 
return ({ const Value t278889 = get(c2_114787, NM(1223), SITE(186496)); !t278889.none() ? t278889 : ({ const Value t278888[] = {Value(7.0), get(c2_114787, NM(495), SITE(186497)), get(c2_114787, NM(80), SITE(186498))}; call(G.coatFor_5798, undefined, t278888, uint32_t(3)); }); });
}
// spell3 173021
Value w20472(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114910 = c[0]; Value car3_114911 = c[1]; Value x_114912 = c[2]; Value t279128 = c[3]; if (t279128.undef()) t279128 = Value(true); Value sum5_114913 = t279128; 
Value w_114914 = ({ const Value t279129[] = {get(x_114912, NM(116), SITE(186664)), get(car3_114911, NM(495), SITE(186665))}; call(G.faultOf_5752, undefined, t279129, uint32_t(2)); });
if (!truthy(get(x_114912, NM(817), SITE(186666)))) {
return (truthy(get(x_114912, NM(2116), SITE(186669))) ? get(w_114914, NM(186), SITE(186667)) : get(w_114914, NM(2309), SITE(186668)));
}
Value p_114915 = ({ const Value t279138 = sum5_114913; !truthy(t279138) ? t279138 : ({ const Value t279130 = global(NM(14), SITE(186670)); ({ Arr* t279131 = array(1); spread(t279131, ({ const Value t279136 = ({ const Value t279134 = ({ const Value t279132 = listed({TX(3159), TX(3160)}); ({ const Value t279133[] = {Value(function(w20473, "", 1, {s2_114910, car3_114911, x_114912}, 2))}; invoke(t279132, NM(16), SITE(186671), t279133, uint32_t(1)); }); }); ({ const Value t279135[] = {Value(function(w20474, "", 1, {}, 2))}; invoke(t279134, NM(70), SITE(186672), t279135, uint32_t(1)); }); }); ({ const Value t279137[] = {Value(function(w20475, "", 1, {}, 2))}; invoke(t279136, NM(16), SITE(186673), t279137, uint32_t(1)); }); })); const Value t279131r = invoke(t279130, NM(134), SITE(186674), t279131->a, uint32_t(t279131->n)); keep(t279131); t279131r; }); }); });
return add(({ Value t279140 = get(w_114914, NM(91), SITE(186675)); add(t279140, (truthy(p_114915) ? glue({TX(2975), ({ const Value t279139[] = {p_114915}; call(G.money_5709, undefined, t279139, uint32_t(1)); })}) : TX(2))); }), TX(2883));
}
// function 173024
Value w20474(const Call& c) { (void)c;     Value q2_114917 = c[0]; 
return Value(!truthy(({ const Value t279141 = regex(TX(15937), ""); ({ const Value t279142[] = {get(q2_114917, NM(442), SITE(186677))}; invoke(t279141, NM(72), SITE(186678), t279142, uint32_t(1)); }); })));
}
// ok 173455
Value w20566(const Call& c) { (void)c;     Value s2_115018 = c[0]; 
return ({ const Value t279333 = get(s2_115018, NM(1508), SITE(186826)); ({ const Value t279334[] = {Value(function(w20567, "", 1, {s2_115018}, 2))}; invoke(t279333, NM(73), SITE(186827), t279334, uint32_t(1)); }); });
}
// function 173459
Value w20582(const Call& c) { (void)c;     Value x_115026 = c[0]; 
return Value(!truthy(get(x_115026, NM(817), SITE(186848))));
}
// haggle 173628
Value w20619(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115079 = c[0]; Value id_115080 = c[1]; 
(void)({ const Value t279472[] = {s2_115079}; call(G.free2_5897, undefined, t279472, uint32_t(1)); });
Value l_115081 = ({ const Value t279473 = get(s2_115079, NM(1310), SITE(186938)); ({ const Value t279474[] = {Value(function(w20620, "", 1, {id_115080}, 2))}; invoke(t279473, NM(208), SITE(186939), t279474, uint32_t(1)); }); });
(void)({ const Value t279475[] = {({ const Value t279476 = l_115081; !truthy(t279476) ? t279476 : Value(!truthy(get(l_115081, NM(2317), SITE(186940)))); }), TX(16008)}; call(G.need2_5896, undefined, t279475, uint32_t(2)); });
(void)({ const bool t279477 = true; set(l_115081, NM(2317), Value(t279477), SITE(186941)); t279477; });
Value b_115082 = ({ const Value t279478[] = {get(get(l_115081, NM(1137), SITE(186942)), NM(495), SITE(186943))}; call(G.baseOf2_5793, undefined, t279478, uint32_t(1)); }); Value seen4_115083 = ({ Arr* t279479 = array(1); spread(t279479, ({ const Value t279480[] = {({ Arr* t279481 = array(2); spread(t279481, get(l_115081, NM(2116), SITE(186944))); spread(t279481, ({ const Value t279485 = ({ Value t279483; t279483 = ({ const Value t279484 = get(l_115081, NM(2316), SITE(186945)); if (t279484.none()) goto L279482; get(t279484, NM(4330), SITE(186946)); }); L279482: t279483; }); truthy(t279485) ? t279485 : Value(array()); })); Value{t279481}; })}; construct(global(NM(306), SITE(186947)), t279480, uint32_t(1)); })); Value{t279479}; }); Value arg_115084 = ({ const Value t279486[] = {({ const Value t279487 = seen4_115083; ({ const Value t279488[] = {Value(function(w20621, "", 1, {b_115082}, 2))}; invoke(t279487, NM(16), SITE(186948), t279488, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t279486, uint32_t(1)); }); double room9_115085 = (equal(get(l_115081, NM(2282), SITE(186950)), TX(3488)) ? 0.02 : (equal(get(l_115081, NM(2282), SITE(186949)), TX(265)) ? 0.08 : 0.01));
double floor9_115086 = (f5771(get(l_115081, NM(1137), SITE(186951))) * 0.96); Value to2_115087 = ({ const Value t279489[] = {Value(Jmax(floor9_115086, ({ double t279492 = ({ Value t279491 = get(l_115081, NM(774), SITE(186952)); (num(t279491) * (1.0 - (room9_115085 * num(({ const Value t279490[] = {s2_115079, Value(0.6), Value(1.2)}; call(G.between5_5715, undefined, t279490, uint32_t(3)); }))))); }); (t279492 - (num(arg_115084) * (equal(get(l_115081, NM(2282), SITE(186953)), TX(3488)) ? 0.5 : 0.9))); })))}; call(G.round52_5710, undefined, t279489, uint32_t(1)); });
if (truthy(({ const Value t279495 = ({ const bool t279494 = equal(get(l_115081, NM(2282), SITE(186954)), TX(3488)); !t279494 ? Value(t279494) : ({ const Value t279493[] = {s2_115079, Value(0.25)}; call(G.hit_5716, undefined, t279493, uint32_t(2)); }); }); !truthy(t279495) ? t279495 : Value(!truthy(arg_115084)); }))) {
{
(void)({ const double t279496 = 0.0; set(l_115081, NM(1081), Value(t279496), SITE(186955)); t279496; });
(void)({ const bool t279497 = true; set(l_115081, NM(1135), Value(t279497), SITE(186956)); t279497; });
(void)({ const Value t279500 = ({ const Value t279498 = get(s2_115079, NM(1310), SITE(186957)); ({ const Value t279499[] = {Value(function(w20622, "", 1, {l_115081}, 2))}; invoke(t279498, NM(70), SITE(186958), t279499, uint32_t(1)); }); }); set(s2_115079, NM(1310), t279500, SITE(186959)); t279500; });
(void)({ const Value t279501[] = {s2_115079, glue({TX(16009), ({ const Value t279502[] = {get(get(l_115081, NM(1137), SITE(186960)), NM(495), SITE(186961))}; call(G.a_5738, undefined, t279502, uint32_t(1)); }), TX(16010)})}; call(G.note_5786, undefined, t279501, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t279504 = equal(get(l_115081, NM(2282), SITE(186962)), TX(265)); !t279504 ? Value(t279504) : ({ const Value t279503[] = {s2_115079, Value(0.12)}; call(G.hit_5716, undefined, t279503, uint32_t(2)); }); }))) {
{
(void)({ const Value t279507 = ({ const Value t279505 = get(s2_115079, NM(1310), SITE(186963)); ({ const Value t279506[] = {Value(function(w20623, "", 1, {l_115081}, 2))}; invoke(t279505, NM(70), SITE(186964), t279506, uint32_t(1)); }); }); set(s2_115079, NM(1310), t279507, SITE(186965)); t279507; });
(void)({ const Value t279508[] = {s2_115079, glue({TX(16011), ({ const Value t279509[] = {get(get(l_115081, NM(1137), SITE(186966)), NM(495), SITE(186967))}; call(G.a_5738, undefined, t279509, uint32_t(1)); }), TX(16012)})}; call(G.note_5786, undefined, t279508, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t279510 = get(l_115081, NM(774), SITE(186968)); set(l_115081, NM(1305), t279510, SITE(186969)); t279510; });
(void)({ const double t279511 = Jmin(num(get(l_115081, NM(774), SITE(186970))), num(to2_115087)); set(l_115081, NM(774), Value(t279511), SITE(186971)); t279511; });
return undefined;
}
// sell 173710
Value w20634(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115120 = c[0]; Value id_115121 = c[1]; 
(void)({ const Value t279625[] = {s2_115120}; call(G.free2_5897, undefined, t279625, uint32_t(1)); });
Value c2_115122 = ({ const Value t279626[] = {s2_115120, id_115121}; call(G.own8_5824, undefined, t279626, uint32_t(2)); });
(void)({ const Value t279627[] = {Value(!truthy(({ Value t279629; t279629 = ({ const Value t279630 = c2_115122; if (t279630.none()) goto L279628; get(t279630, NM(2146), SITE(187060)); }); L279628: t279629; }))), TX(16041)}; call(G.need2_5896, undefined, t279627, uint32_t(2)); });
(void)({ const Value t279631[] = {({ const Value t279635 = ({ const Value t279632 = c2_115122; !truthy(t279632) ? t279632 : Value(!truthy(get(c2_115122, NM(2133), SITE(187061)))); }); !truthy(t279635) ? t279635 : Value(({ Value t279634 = get(c2_115122, NM(143), SITE(187062)); less(t279634, ({ const Value t279633[] = {s2_115120}; call(G.stamp2_5823, undefined, t279633, uint32_t(1)); }), 2); })); }), TX(16042)}; call(G.need2_5896, undefined, t279631, uint32_t(2)); });
(void)({ const Value t279636[] = {Value(!truthy(get(c2_115122, NM(2322), SITE(187063)))), ({ const Value t279637[] = {c2_115122}; call(G.NOTYOURS_5945, undefined, t279637, uint32_t(1)); })}; call(G.need2_5896, undefined, t279636, uint32_t(2)); });
Value v_115123 = ({ const Value t279638[] = {c2_115122, ({ const Value t279639[] = {c2_115122}; call(G.dealer_5847, undefined, t279639, uint32_t(1)); })}; call(G.ofWorth_5849, undefined, t279638, uint32_t(2)); });
(void)f5767(s2_115120, v_115123, TX(3572));
(void)({ const Value t279642 = ({ const Value t279640 = get(s2_115120, NM(1508), SITE(187064)); ({ const Value t279641[] = {Value(function(w20635, "", 1, {c2_115122}, 2))}; invoke(t279640, NM(70), SITE(187065), t279641, uint32_t(1)); }); }); set(s2_115120, NM(1508), t279642, SITE(187066)); t279642; });
(void)({ const Value t279645 = ({ const Value t279643 = get(s2_115120, NM(2151), SITE(187067)); ({ const Value t279644[] = {Value(function(w20636, "", 1, {c2_115122}, 2))}; invoke(t279643, NM(70), SITE(187068), t279644, uint32_t(1)); }); }); set(s2_115120, NM(2151), t279645, SITE(187069)); t279645; });
(void)({ const Value t279646[] = {s2_115120, ({ const Value t279647[] = {s2_115120, TX(4892), listed({glue({TX(3212), ({ const Value t279648[] = {get(c2_115122, NM(495), SITE(187070))}; call(G.the_5730, undefined, t279648, uint32_t(1)); }), TX(16043), ({ const Value t279649[] = {v_115123}; call(G.money_5709, undefined, t279649, uint32_t(1)); }), TX(16044)}), glue({({ const Value t279650[] = {get(c2_115122, NM(495), SITE(187071))}; call(G.The_5731, undefined, t279650, uint32_t(1)); }), TX(16045), ({ const Value t279651[] = {v_115123}; call(G.money_5709, undefined, t279651, uint32_t(1)); }), TX(16046)})})}; call(G.say3_5718, undefined, t279647, uint32_t(3)); })}; call(G.note_5786, undefined, t279646, uint32_t(2)); });
return undefined;
}
// function 173719
Value w20636(const Call& c) { (void)c;   const Value c2_115122 = c.fn->held_()[0];  Value g_115125 = c[0]; 
return Value(({ Value t279652 = get(g_115125, NM(1137), SITE(187072)); !equal(t279652, get(c2_115122, NM(80), SITE(187073))); }));
}
// runin 173942
Value w20655(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115216 = c[0]; Value id_115217 = c[1]; 
(void)({ const Value t280019[] = {s2_115216}; call(G.free2_5897, undefined, t280019, uint32_t(1)); });
Value c2_115218 = ({ const Value t280020[] = {s2_115216, id_115217}; call(G.own8_5824, undefined, t280020, uint32_t(2)); });
(void)({ const Value t280021[] = {Value(!truthy(({ Value t280023; t280023 = ({ const Value t280024 = c2_115218; if (t280024.none()) goto L280022; get(t280024, NM(2146), SITE(187315)); }); L280022: t280023; }))), TX(16091)}; call(G.need2_5896, undefined, t280021, uint32_t(2)); });
(void)({ const Value t280025[] = {({ const Value t280028 = ({ const Value t280027 = c2_115218; !truthy(t280027) ? t280027 : ({ const Value t280026[] = {s2_115216, c2_115218}; call(G.ready6_5821, undefined, t280026, uint32_t(2)); }); }); !truthy(t280028) ? t280028 : Value(less(get(c2_115218, NM(1620), SITE(187316)), Value(800.0), 0)); }), TX(16091)}; call(G.need2_5896, undefined, t280025, uint32_t(2)); });
(void)({ const Value t280029[] = {s2_115216, Value(G.RUNIN_5772)}; call(G.cash_5899, undefined, t280029, uint32_t(2)); });
(void)({ const Value t280030[] = {s2_115216}; call(G.evening_5898, undefined, t280030, uint32_t(1)); });
(void)({ const Value t280031 = c2_115218; const Value t280033 = get(t280031, NM(1620), SITE(187317)); const Value t280034 = add(t280033, Value(270.0)); set(t280031, NM(1620), t280034, SITE(187318)); t280034; });
if (truthy(get(c2_115218, NM(2149), SITE(187319)))) {
(void)({ const Value t280035 = c2_115218; const Value t280037 = get(t280035, NM(2149), SITE(187320)); const Value t280038 = add(t280037, Value(270.0)); set(t280035, NM(2149), t280038, SITE(187321)); t280038; });
}
(void)({ const Value t280039[] = {c2_115218, Value(0.05)}; call(G.learn_5842, undefined, t280039, uint32_t(2)); });
(void)f5767(s2_115216, Value((-G.RUNIN_5772)), TX(54));
if (less(get(c2_115218, NM(1620), SITE(187322)), Value(800.0), 3)) {
{
(void)({ const double t280040 = 9999.0; set(c2_115218, NM(1620), Value(t280040), SITE(187323)); t280040; });
(void)({ const Value t280041[] = {s2_115216, glue({({ const Value t280042[] = {get(c2_115218, NM(495), SITE(187324))}; call(G.The_5731, undefined, t280042, uint32_t(1)); }), TX(16092), ({ const Value t280043[] = {s2_115216, TX(4768), listed({TX(16093), TX(16094), TX(16095)})}; call(G.say3_5718, undefined, t280043, uint32_t(3)); })}), TX(3061)}; call(G.note_5786, undefined, t280041, uint32_t(3)); });
}
}
return undefined;
}
// function 173998
Value w20663(const Call& c) { (void)c;   const Value keep4_115229 = c.fn->held_()[0];  Value c2_115233 = c[0]; 
return ({ const Value t280100 = get(c2_115233, NM(2322), SITE(187366)); truthy(t280100) ? t280100 : Value((equal(c2_115233, keep4_115229) && (f5771(keep4_115229) < 1500.0))); });
}
// function 174400
Value w20716(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115357 = c.fn->held_()[0];  const Value t280621 = listOf(c[0]); Value k_115358 = element(t280621, 0.0); Value v_115359 = element(t280621, 1.0); 
return (equal(k_115358, TX(3915)) ? glue({TX(16234), get(f5848(s2_115357), NM(2268), SITE(187814)), TX(2817), ({ const Value t280622[] = {({ const Value t280623[] = {s2_115357}; call(G.shiftPay_5822, undefined, t280623, uint32_t(1)); })}; call(G.money_5709, undefined, t280622, uint32_t(1)); })}) : glue({({ const Value t280624[] = {k_115358}; call(G.cap3_5783, undefined, t280624, uint32_t(1)); }), TX(67), ({ const Value t280625[] = {v_115359}; call(G.plus_5788, undefined, t280625, uint32_t(1)); })}));
}
// partsText 174547
Value w20738(const Call& c) { Globals& G = *now_; (void)c;     Value l_115398 = c[0]; 
return (less(lengthOf(l_115398, SITE(187887)), Value(1.0), 1) ? ({ const Value t280707[] = {({ const Value t280710 = ({ const Value t280708 = l_115398; ({ const Value t280709[] = {Value(function(w20739, "", 1, {}, 2))}; invoke(t280708, NM(16), SITE(187885), t280709, uint32_t(1)); }); }); ({ const Value t280711[] = {TX(2834)}; invoke(t280710, NM(17), SITE(187886), t280711, uint32_t(1)); }); })}; call(G.cap3_5783, undefined, t280707, uint32_t(1)); }) : TX(2));
}
// f3 175077
Value f20752(Value v_115435, Value s2_115431, Value e_115432) { Globals& G = *now_; 
return ({ const Value t280765[] = {Value(Jround(({ double t280770 = ({ Value t280769 = ({ const Value t280766[] = {s2_115431, ({ const Value t280767 = v_115435; truthy(t280767) ? t280767 : Value(0.0); })}; call(G.pays_5956, undefined, t280766, uint32_t(2)); }); (num(t280769) * num(({ const Value t280768 = get(e_115432, NM(87), SITE(187936)); truthy(t280768) ? t280768 : Value(1.0); }))); }); (t280770 * (truthy(get(e_115432, NM(2137), SITE(187937))) ? G.CLUTCHPAY_5762 : 1.0)); })))}; call(G.money_5709, undefined, t280765, uint32_t(1)); });
}
// function 175652
Value w20853(const Call& c) { Globals& G = *now_; (void)c;     Value k2_115653 = c[0]; 
return ({ const Value t281893[] = {get(element(G.GEAR_5825, k2_115653), NM(91), SITE(189061)), listed({TX(2784), k2_115653}), made(SHAPE(2853), {get(element(G.GEAR_5825, k2_115653), NM(743), SITE(189062)), ({ const Value t281894 = get(element(G.GEAR_5825, k2_115653), NM(2173), SITE(189063)); truthy(t281894) ? t281894 : Value(0.0); }), glue({TX(16352), get(element(G.GEAR_5825, k2_115653), NM(2292), SITE(189064)), TX(2883)})})}; call(G.ch_5966, undefined, t281893, uint32_t(3)); });
}
// function 175799
Value w20948(const Call& c) { (void)c;      
return Value(0.0);
}
// pass 175959
Value w20978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115888 = c[0]; Value res_115889 = c[1]; 
(void)({ const bool t282576 = true; set(r4_115888, NM(2236), Value(t282576), SITE(189872)); t282576; });
(void)({ const Value t282579 = ({ const Value t282577 = r4_115888; ({ const Value t282578[] = {res_115889}; invoke(t282577, NM(1072), SITE(189873), t282578, uint32_t(1)); }); }); set(r4_115888, NM(1331), t282579, SITE(189874)); t282579; });
return undefined;
}
// DIM 178647
Value w21349(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_6153;
}
// function 179088
Value w21406(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116815 = c[0]; 
if (!truthy(get(get(c2_116815, NM(103), SITE(192060)), NM(2459), SITE(192061)))) {
return undefined;
}
{ Box* n3_116816 = box(Value(0.0));
for (bool t284984 = false;; t284984 = true) { if (t284984) { n3_116816 = box(n3_116816->v); (n3_116816->v = Value((num(n3_116816->v) + 1.0)));
 } if (!less(n3_116816->v, Value(3.0), 0)) break;
{
Value u_116817 = ({ const Value t284985[] = {Value(({ double t284986 = (num(get(get(c2_116815, NM(103), SITE(192062)), NM(2459), SITE(192063))) * 1.6); (t284986 - (num(n3_116816->v) * 0.3)); }))}; call(G.clamp47_6122, undefined, t284985, uint32_t(1)); }); double a2_116818 = ({ double t284987 = (num(element(get(get(c2_116815, NM(876), SITE(192064)), NM(713), SITE(192065)), 0.0)) - 0.42); (t284987 - (num(n3_116816->v) * 0.42)); });
if (less(u_116817, Value(0.0), 1)) {
(void)({ const Value t284988 = get(c2_116815, NM(124), SITE(192066)); ({ const Value t284989[] = {({ const Value t284990 = c2_116815; ({ const Value t284991[] = {Value(a2_116818)}; invoke(t284990, NM(477), SITE(192067), t284991, uint32_t(1)); }); }), Value(({ Value t284995 = get(get(c2_116815, NM(789), SITE(192068)), NM(481), SITE(192069)); (num(t284995) - ({ double t284994 = ({ double t284993 = (0.62 + (0.3 * num(u_116817))); (t284993 + (0.012 * std::sin(({ double t284992 = (num(get(c2_116815, NM(174), SITE(192070))) * 2.3); (t284992 + (num(n3_116816->v) * 2.0)); })))); }); (t284994 * num(get(get(c2_116815, NM(789), SITE(192071)), NM(152), SITE(192072)))); })); })), Value(function(w21407, "", 1, {u_116817, Value(reinterpret_cast<uint64_t>(n3_116816), 0)}, 2))}; invoke(t284988, NM(81), SITE(192073), t284989, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 179161
Value w21419(const Call& c) { (void)c;   const Value u_116861 = c.fn->held_()[0]; const Value c2_116859 = c.fn->held_()[1]; Box* n3_116860 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_116862 = c[0]; 
return ({ const Value t285096 = p_116862; ({ const Value t285097[] = {Value(({ double t285099 = (num(u_116861) * 0.5); (t285099 + (0.05 * std::sin(num(({ Value t285098 = get(c2_116859, NM(174), SITE(192187)); add(t285098, Value((num(n3_116860->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_116861) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_116861))))}; invoke(t285096, NM(524), SITE(192188), t285097, uint32_t(5)); }); });
}
// plan 180462
Value w21597(const Call& c) { (void)c;     Value i_117298 = c[0]; Value wide4_117299 = c[1]; Value G22_117300 = c[2]; Value q2_117301 = c[3]; 
Value c2_117302 = get(G22_117300, NM(186), SITE(193090));
return made(SHAPE(2962), {Value(array()), Value(object()), Value((num(c2_117302) - 1.6)), add(c2_117302, Value(1.6)), c2_117302, add(c2_117302, Value(1.2)), Value((num(c2_117302) - 1.6))});
}
// function 182307
Value w21768(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117769 = c[0]; 
Value w_117770 = ({ const Value t287416[] = {TX(3158), get(get(c2_117769, NM(876), SITE(193695)), NM(715), SITE(193696))}; construct(G.Way2_6036, t287416, uint32_t(2)); });
(void)({ const Value t287425 = ({ const Value t287423 = ({ const Value t287421 = ({ const Value t287419 = ({ const Value t287417 = w_117770; ({ const Value t287418[] = {Value(1.0)}; invoke(t287417, NM(169), SITE(193697), t287418, uint32_t(1)); }); }); ({ const Value t287420[] = {TX(499), Value(7.0), made(SHAPE(1039), {made(SHAPE(2983), {Value(0.1), Value(0.75)})})}; invoke(t287419, NM(1131), SITE(193698), t287420, uint32_t(3)); }); }); ({ const Value t287422[] = {TX(1382), Value(0.8)}; invoke(t287421, NM(1131), SITE(193699), t287422, uint32_t(2)); }); }); ({ const Value t287424[] = {TX(1133), Value(2.0)}; invoke(t287423, NM(1131), SITE(193700), t287424, uint32_t(2)); }); }); invoke(t287425, NM(101), SITE(193701), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117770, NM(174), SITE(193702)), listed({listed({Value(8.0), TX(3158), TX(17242)})}), listed({listed({Value(0.98), TX(1461), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(1461), Value(0.0), Value(0.2)})}), Value(function(w21769, "at", 1, {w_117770, c2_117769}, 2))});
}
// function 182379
Value w21792(const Call& c) { (void)c;   const Value t_117834 = c.fn->held_()[0]; const Value t0_117833 = c.fn->held_()[1]; const Value x_117831 = c.fn->held_()[2]; const Value G22_117830 = c.fn->held_()[3];  Value p_117836 = c[0]; 
double u_117837 = (((num(t_117834) - num(t0_117833)) - 3.2) / 0.8); double z_117838 = (0.09 * std::sin((u_117837 * M_PI)));
(void)({ const Value t287563 = p_117836; ({ const Value t287564[] = {listed({listed({Value(((num(x_117831) - 0.42) - z_117838)), Value((num(get(G22_117830, NM(227), SITE(193830))) * 0.72))}), listed({Value(((num(x_117831) - 0.42) + z_117838)), Value((num(get(G22_117830, NM(227), SITE(193831))) * 0.72))})}), TX(309), Value(0.012)}; invoke(t287563, NM(117), SITE(193832), t287564, uint32_t(3)); }); });
(void)({ const Value t287565 = p_117836; ({ const Value t287566[] = {listed({listed({Value((num(x_117831) - 0.42)), Value(((num(get(G22_117830, NM(227), SITE(193833))) * 0.72) - z_117838))}), listed({Value((num(x_117831) - 0.42)), Value(((num(get(G22_117830, NM(227), SITE(193834))) * 0.72) + z_117838))})}), TX(309), Value(0.012)}; invoke(t287565, NM(117), SITE(193835), t287566, uint32_t(3)); }); });
return undefined;
}
// function 182572
Value w21852(const Call& c) { (void)c;     Value c2_118003 = c[0]; 
return Value(!looseEqual(get(c2_118003, NM(2400), SITE(194176)), null));
}
// lim7 182628
Value w21869(const Call& c) { (void)c;     Value v_118019 = c[0]; Value a2_118020 = c[1]; Value b_118021 = c[2]; 
return Value(Jmax(num(a2_118020), Jmin(num(b_118021), num(v_118019))));
}
// HOST 183301
Value w21938(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118231 = c[0]; 
return (truthy(element(G.OWN9_6234, room9_118231)) ? get(element(G.OWN9_6234, room9_118231), NM(2415), SITE(194872)) : room9_118231);
}
// function 183660
Value w21999(const Call& c) { (void)c;     Value q3_118383 = c[0]; 
return Value(equal(get(q3_118383, NM(80), SITE(195627)), TX(17305)));
}
// function 183754
Value w22014(const Call& c) { Globals& G = *now_; (void)c;   const double up6_118409 = num(c.fn->held_()[0]); const Value G22_118401 = c.fn->held_()[1];  Value p3_118455 = c[0]; 
(void)({ const Value t289784 = p3_118455; ({ const Value t289785[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t289784, NM(239), SITE(195894), t289785, uint32_t(3)); }); });
(void)({ const Value t289786[] = {p3_118455, add(Value(up6_118409), get(G22_118401, NM(796), SITE(195895)))}; call(G.stand2_2418, undefined, t289786, uint32_t(2)); });
return undefined;
}
// at19 183892
Value f22035(Value m3_118550, Value y_118551, Value f3_118552, Value p_118541, Value X_118544, Value B14_118547, Value k_118548) { 
return ({ const Value t289973 = p_118541; ({ const Value t289974[] = {({ const Value t289975[] = {m3_118550}; call(X_118544, undefined, t289975, uint32_t(1)); }), Value((num(B14_118547) - (num(y_118551) * num(k_118548)))), f3_118552}; invoke(t289973, NM(81), SITE(196133), t289974, uint32_t(3)); }); });
}
Value w22035(const Call& c) { (void)c; const Value p_118541 = c.fn->held_()[0]; const Value X_118544 = c.fn->held_()[1]; const Value B14_118547 = c.fn->held_()[2]; const Value k_118548 = c.fn->held_()[3]; return Value(f22035(c[0], c[1], c[2], p_118541, X_118544, B14_118547, k_118548)); }
// function 184287
Value w22122(const Call& c) { (void)c;   const Value c2_118734 = c.fn->held_()[0];  Value p_118748 = c[0]; 
Value G22_118749 = get(c2_118734, NM(703), SITE(196607));
for (Walk t290506(listed({get(G22_118749, NM(158), SITE(196608)), get(G22_118749, NM(149), SITE(196609))})); t290506.next();) { Value w_118750 = t290506.now();
{ double n3_118751 = 0.0;
for (; (n3_118751 < 22.0); (n3_118751 = (n3_118751 + 1.0))) {
{
double a2_118752 = ({ double t290510 = ({ Value t290508 = get(w_118750, NM(7), SITE(196610)); (num(t290508) - (num(get(w_118750, NM(61), SITE(196611))) * 1.15)); }); (t290510 + ((({ double t290509 = n3_118751; (t290509 * num(get(w_118750, NM(61), SITE(196612)))); }) * 2.3) / 21.0)); }); double h4_118753 = (0.1 + (0.16 * std::fabs(std::sin((n3_118751 * 7.3)))));
(void)({ const Value t290511 = p_118748; ({ const Value t290512[] = {listed({listed({Value(a2_118752), Value(0.0)}), listed({Value((a2_118752 + (0.03 * std::sin((n3_118751 * 5.0))))), Value(h4_118753)})}), (truthy(Jmod(n3_118751, 3.0)) ? TX(17361) : TX(17362)), Value(0.012)}; invoke(t290511, NM(117), SITE(196613), t290512, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 184313
Value w22131(const Call& c) { (void)c;   const Value G22_118768 = c.fn->held_()[0]; const Value m3_118769 = c.fn->held_()[1]; const Value t_118770 = c.fn->held_()[2];  Value p_118773 = c[0]; 
return f6669(p_118773, G22_118768, m3_118769, t_118770);
}
// function 184621
Value w22164(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118851 = c[0]; 
return ({ const Value t290689 = p3_118851; ({ const Value t290690[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(4449), G.INK16_6364, Value(0.06)}; invoke(t290689, NM(61), SITE(196728), t290690, uint32_t(7)); }); });
}
// st3 184876
Value w22209(const Call& c) { Globals& G = *now_; (void)c;     Value t_118941 = c[0]; Value a2_118942 = c[1]; Value b_118943 = c[2]; 
return ({ const Value t291021[] = {Value(({ double t291022 = (num(t_118941) - num(a2_118942)); (t291022 / (num(b_118943) - num(a2_118942))); }))}; call(G.ease27_6394, undefined, t291021, uint32_t(1)); });
}
// cam 185092
Value w22241(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119107 = c[0]; 
return made(SHAPE(287), {Value((0.62 + (0.1 * std::sin((num(get(c2_119107, NM(790), SITE(197130))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t291282[] = {get(c2_119107, NM(174), SITE(197131)), Value(4.2), Value(9.0)}; call(G.st3_6395, undefined, t291282, uint32_t(3)); })))))});
}
// function 185561
Value w22305(const Call& c) { (void)c;     Value p2_119397 = c[0]; 
return ({ const Value t292086 = p2_119397; ({ const Value t292087[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t292086, NM(524), SITE(197595), t292087, uint32_t(6)); }); });
}
// turning 185889
Value w22344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_119486 = get(self, NM(174), SITE(197954));
return ({ const bool t292482 = (equal(get(self, NM(220), SITE(197955)), TX(3345)) && !truthy(get(self, NM(617), SITE(197956)))); !t292482 ? Value(t292482) : ({ const Value t292481 = ({ const Value t292479 = G.TRY2_6418; ({ const Value t292480[] = {Value(function(w22345, "", 1, {t_119486}, 2))}; invoke(t292479, NM(73), SITE(197957), t292480, uint32_t(1)); }); }); truthy(t292481) ? t292481 : Value(less(t_119486, Value(G.START5_6419), 3)); }); });
}
// function 186469
Value w22411(const Call& c) { Globals& G = *now_; (void)c;   const Value b_119849 = c.fn->held_()[0]; const double h4_119845 = num(c.fn->held_()[1]); Box* z_119879 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_119843 = num(c.fn->held_()[3]);  Value p2_119881 = c[0]; 
Value u_119882 = ({ const Value t293444[] = {Value(0.052), Value((-0.098)), b_119849}; call(G.mix34_6449, undefined, t293444, uint32_t(3)); });
(void)({ const Value t293445 = p2_119881; ({ const Value t293446[] = {listed({listed({u_119882, Value((((-h4_119845) / 2.0) - 0.0015))}), listed({add(u_119882, Value(0.002)), Value((less(z_119879->v, Value((th2_119843 - 0.004)), 1) ? ((h4_119845 / 2.0) + 0.001) : ((-h4_119845) / 2.0)))})}), (less(z_119879->v, Value((th2_119843 - 0.004)), 1) ? TX(17699) : TX(17700)), Value(0.0062)}; invoke(t293445, NM(117), SITE(198800), t293446, uint32_t(3)); }); });
return undefined;
}
// cell2 187042
Value w22495(const Call& c) { Globals& G = *now_; (void)c;     Value n3_120159 = c[0]; 
const Value t294152 = listOf(G.CAL_6506); Value x_120160 = element(t294152, 0.0); Value w_120161 = element(t294152, 2.0); double W9_120162 = ((0.92 / 4.0) * num(w_120161)); double H7_120163 = ((1.06 / 5.0) * num(w_120161));
return listed({({ Value t294153 = add(x_120160, Value((0.04 * num(w_120161)))); add(t294153, Value(((Jmod(num(n3_120159), 4.0) + 0.5) * W9_120162))); }), Value(({ double t294156 = ({ Value t294155 = ({ Value t294154 = element(G.CAL_6506, 1.0); add(t294154, Value((1.42 * num(w_120161)))); }); (num(t294155) - (0.32 * num(w_120161))); }); (t294156 - ((double(i32((num(n3_120159) / 4.0)) | i32(0.0)) + 0.5) * H7_120163)); })), Value(W9_120162), Value(H7_120163)});
}
// garden 187163
Value w22506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_120207 = std::ceil(({ Value t294295 = element(G.PANE3_6503, 2.0); (num(t294295) * num(get(self, NM(152), SITE(199417)))); })); double h4_120208 = std::ceil(({ Value t294296 = element(G.PANE3_6503, 3.0); (num(t294296) * num(get(self, NM(152), SITE(199418)))); })); double g_120209 = ({ const double t294297 = (w_120207 / G.ACROSS_6504); set(self, NM(127), Value(t294297), SITE(199419)); t294297; }); Value bare6_120211 = ({ const Value t294298 = f22507(w_120207, h4_120208); set(self, NM(294), t294298, SITE(199420)); t294298; }); Value snow2_120212 = ({ const Value t294299 = f22507(w_120207, h4_120208); set(self, NM(561), t294299, SITE(199421)); t294299; }); Value b_120213 = ({ const Value t294300 = get(G.PLACES8_6442, NM(3217), SITE(199422)); ({ const Value t294301[] = {Value(G.ACROSS_6504)}; invoke(t294300, NM(476), SITE(199423), t294301, uint32_t(1)); }); }); Value W9_120215 = TX(17804);
(void)f22508(bare6_120211, Value(function(w22509, "", 1, {b_120213}, 2)), g_120209, w_120207, h4_120208);
if (truthy(get(get(self, NM(550), SITE(199424)), NM(3448), SITE(199425)))) {
{
Value sky3_120220 = ({ const Value t294302 = f22507(w_120207, h4_120208); set(self, NM(149), t294302, SITE(199426)); t294302; }); Value q2_120221 = ({ const Value t294305 = ({ const Value t294303 = bare6_120211; ({ const Value t294304[] = {TX(20)}; invoke(t294303, NM(43), SITE(199427), t294304, uint32_t(1)); }); }); ({ const Value t294306[] = {Value(0.0), Value(0.0), Value(w_120207), Value(h4_120208)}; invoke(t294305, NM(242), SITE(199428), t294306, uint32_t(4)); }); }); Value z_120222 = get(q2_120221, NM(235), SITE(199429)); Value tone3_120223 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_120224 = 0.0;
for (; (j_120224 < h4_120208); (j_120224 = (j_120224 + 1.0))) {
{
Value row9_120225 = Value(array());
{ double i_120229 = 0.0;
for (; (i_120229 < w_120207); (i_120229 = (i_120229 + 1.0))) {
(void)({ const Value t294309 = row9_120225; ({ const Value t294310[] = {Value((({ double t294311 = (j_120224 * w_120207); (t294311 + i_120229); }) * 4.0))}; invoke(t294309, NM(2), SITE(199430), t294310, uint32_t(1)); }); });
} }
Value lum2_120226 = ({ const Value t294314 = ({ const Value t294312 = row9_120225; ({ const Value t294313[] = {Value(function(w22510, "", 1, {z_120222}, 2))}; invoke(t294312, NM(16), SITE(199431), t294313, uint32_t(1)); }); }); ({ const Value t294315[] = {Value(function(w22511, "", 2, {}, 2))}; invoke(t294314, NM(78), SITE(199432), t294315, uint32_t(1)); }); }); Value top3_120227 = element(lum2_120226, double(i32((w_120207 * 0.97)) | i32(0.0))); Value o_120228 = ({ const Value t294316 = row9_120225; ({ const Value t294317[] = {Value(function(w22512, "", 1, {z_120222, top3_120227}, 2))}; invoke(t294316, NM(208), SITE(199433), t294317, uint32_t(1)); }); });
if ((j_120224 < (h4_120208 * 0.5))) {
{ double c2_120234 = 0.0;
for (; (c2_120234 < 3.0); (c2_120234 = (c2_120234 + 1.0))) {
(void)({ double t294320 = c2_120234; ({ const Value t294319 = element(z_120222, add(o_120228, Value(c2_120234))); put(tone3_120223, Value(t294320), t294319); t294319; }); });
} }
}
for (Walk t294321(row9_120225); t294321.next();) { Value o2_120235 = t294321.now();
{
double far8_120236 = ({ double t294326 = ({ double t294324 = std::fabs(({ Value t294322 = element(z_120222, o2_120235); (num(t294322) - num(element(tone3_120223, 0.0))); })); (t294324 + std::fabs(({ Value t294323 = element(z_120222, add(o2_120235, Value(1.0))); (num(t294323) - num(element(tone3_120223, 1.0))); }))); }); (t294326 + std::fabs(({ Value t294325 = element(z_120222, add(o2_120235, Value(2.0))); (num(t294325) - num(element(tone3_120223, 2.0))); }))); });
(void)({ Value t294329 = add(o2_120235, Value(3.0)); ({ const double t294328 = ((j_120224 < (h4_120208 * 0.62)) ? (num(({ const Value t294327[] = {Value(((far8_120236 - 14.0) / 40.0))}; call(G.clamp60_6499, undefined, t294327, uint32_t(1)); })) * 255.0) : 255.0); put(z_120222, t294329, Value(t294328)); t294328; }); });
}
}
}
} }
(void)({ const Value t294332 = ({ const Value t294330 = sky3_120220; ({ const Value t294331[] = {TX(20)}; invoke(t294330, NM(43), SITE(199434), t294331, uint32_t(1)); }); }); ({ const Value t294333[] = {q2_120221, Value(0.0), Value(0.0)}; invoke(t294332, NM(243), SITE(199435), t294333, uint32_t(3)); }); });
}
}
(void)f22508(snow2_120212, Value(function(w22513, "", 1, {W9_120215, b_120213}, 2)), g_120209, w_120207, h4_120208);
return undefined;
}
// over 187663
Value w22573(const Call& c) { Globals& G = *now_; (void)c;   const double V5_120552 = num(c.fn->held_()[0]);  Value p_120573 = c[0]; Value t_120574 = c[1]; 
double g_120575 = (0.35 + (0.65 * num(({ const Value t295091[] = {Value((0.5 + (0.5 * num(({ const Value t295092[] = {Value(((num(t_120574) * 6.2) - 1.2))}; call(G.sin10_6525, undefined, t295092, uint32_t(1)); }))))), Value(1.0), ({ const Value t295093[] = {t_120574, Value(8.0), Value(8.55)}; call(G.st5_6477, undefined, t295093, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295091, uint32_t(3)); }))));
(void)({ const Value t295094 = p_120573; ({ const Value t295095[] = {Value((V5_120552 + 0.03)), Value(1.21), Value(0.055), glue({TX(17891), Value(g_120575), TX(22)}), Value(0.0)}; invoke(t295094, NM(171), SITE(199823), t295095, uint32_t(5)); }); });
(void)({ const Value t295096 = p_120573; ({ const Value t295097[] = {Value((V5_120552 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_120575))}; invoke(t295096, NM(524), SITE(199824), t295097, uint32_t(5)); }); });
(void)({ const Value t295098 = p_120573; ({ const Value t295099[] = {Value(V5_120552), Value(0.74), Value(0.07), Value(0.36), TX(17892), Value(0.0)}; invoke(t295098, NM(61), SITE(199825), t295099, uint32_t(6)); }); });
(void)({ const Value t295100 = p_120573; ({ const Value t295101[] = {Value(V5_120552), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t295100, NM(524), SITE(199826), t295101, uint32_t(5)); }); });
for (Walk t295102(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t295102.next();) { const Value t295103 = listOf(t295102.now()); Value a2_120576 = element(t295103, 0.0); Value b_120577 = element(t295103, 1.0);
{
double u_120578 = ((num(t_120574) - num(a2_120576)) / 1.5);
if (((u_120578 > 0.0) && (u_120578 < 1.0))) {
{
Value x_120579 = (less(b_120577, Value(0.0), 1) ? ({ const Value t295104[] = {Value((-3.0)), Value(14.0), Value(u_120578)}; call(G.mix37_6522, undefined, t295104, uint32_t(3)); }) : ({ const Value t295105[] = {Value(14.0), Value((-3.0)), Value(u_120578)}; call(G.mix37_6522, undefined, t295105, uint32_t(3)); }));
double z_120580 = (1.0 - num(({ const Value t295106[] = {Value((((num(add(x_120579, Value((num(b_120577) * 2.2)))) - V5_120552) + 0.7) / 0.6))}; call(G.clamp61_6521, undefined, t295106, uint32_t(1)); })));
(void)({ const Value t295107 = p_120573; ({ const Value t295108[] = {add(x_120579, Value((num(b_120577) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_120580)), Value(1.0)}; invoke(t295107, NM(524), SITE(199827), t295108, uint32_t(6)); }); });
(void)({ const Value t295109 = p_120573; ({ const Value t295110[] = {add(x_120579, Value((num(b_120577) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_120580))}; invoke(t295109, NM(524), SITE(199828), t295110, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// pcar 188011
Value w22633(const Call& c) { (void)c;     Value q2_120717 = c[0]; 
return made(SHAPE(3092), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4726), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(923), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(923), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(923), Value((-6.0)), Value(0.4)})}), Value(function(w22634, "back", 3, {}, 2)), Value(function(w22635, "live", 2, {q2_120717}, 0))});
}
// w 189151
double f22788(double u_121183, Value t_121180) { Globals& G = *now_; 
return ((0.11 * u_121183) * num(({ const Value t296664[] = {Value(((num(t_121180) * 4.2) - (u_121183 * 3.4)))}; call(G.sin12_6578, undefined, t296664, uint32_t(1)); })));
}
// at19 189187
Value f22795(double u_121219, Value x02_121211, Value x12_121213, Value y02_121212, Value y12_121214, Value sag_121215) { Globals& G = *now_; 
return listed({({ const Value t296735[] = {x02_121211, x12_121213, Value(u_121219)}; call(G.mix38_6577, undefined, t296735, uint32_t(3)); }), Value(({ Value t296737 = ({ const Value t296736[] = {y02_121212, y12_121214, Value(u_121219)}; call(G.mix38_6577, undefined, t296736, uint32_t(3)); }); (num(t296737) - (((num(sag_121215) * 4.0) * u_121219) * (1.0 - u_121219))); }))});
}
// function 189439
Value w22837(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121361 = c[0]; 
(void)({ const Value t297105 = p2_121361; ({ const Value t297106[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.11), TX(17902), G.INK22_6575, Value(0.01)}; invoke(t297105, NM(61), SITE(200756), t297106, uint32_t(7)); }); });
(void)({ const Value t297107 = p2_121361; ({ const Value t297108[] = {Value(0.04), Value(0.12), Value(0.42), Value(0.34), TX(6495), G.INK22_6575, Value(0.02)}; invoke(t297107, NM(61), SITE(200757), t297108, uint32_t(7)); }); });
(void)({ const Value t297109 = p2_121361; ({ const Value t297110[] = {Value(0.08), Value(0.17), Value(0.34), Value(0.25), TX(18189), G.INK22_6575, Value(0.02)}; invoke(t297109, NM(61), SITE(200758), t297110, uint32_t(7)); }); });
(void)({ const Value t297111 = p2_121361; ({ const Value t297112[] = {TX(18190), Value(0.25), Value(0.25), Value(0.11), TX(17909), TX(11), Value(600.0)}; invoke(t297111, NM(174), SITE(200759), t297112, uint32_t(7)); }); });
return undefined;
}
// hand5 189474
Value w22844(const Call& c) { (void)c;     Value p_121376 = c[0]; Value s2_121377 = c[1]; Value a2_121378 = c[2]; Value b_121379 = c[3]; Value size2_121380 = c[4]; Value t297143 = c[5]; if (t297143.undef()) t297143 = TX(18194); Value c2_121381 = t297143; Value t297144 = c[6]; if (t297144.undef()) t297144 = Value(0.0); Value rot_121382 = t297144; 
return ({ const Value t297145 = p_121376; ({ const Value t297146[] = {a2_121378, b_121379, Value(function(w22845, "", 1, {size2_121380, c2_121381, s2_121377}, 2)), rot_121382}; invoke(t297145, NM(664), SITE(200777), t297146, uint32_t(4)); }); });
}
// live 189600
Value w22870(const Call& c) { (void)c;     Value p_121435 = c[0]; Value t_121436 = c[1]; Value q2_121437 = c[2]; 
(void)({ const Value t297351 = p_121435; ({ const Value t297352[] = {listed({listed({Value(1.2), Value((-0.18))}), listed({Value(6.0), Value((-0.18))})}), TX(18226), Value(0.022)}; invoke(t297351, NM(117), SITE(200863), t297352, uint32_t(3)); }); });
(void)({ const Value t297353 = p_121435; ({ const Value t297354[] = {listed({listed({Value(1.2), Value((-0.195))}), listed({Value(6.0), Value((-0.195))})}), TX(18233), Value(0.008)}; invoke(t297353, NM(117), SITE(200864), t297354, uint32_t(3)); }); });
for (Walk t297355(listed({Value(1.2), Value(3.0)})); t297355.next();) { Value a2_121438 = t297355.now();
(void)({ const Value t297356 = p_121435; ({ const Value t297357[] = {listed({listed({a2_121438, Value((-0.3))}), listed({add(a2_121438, Value(0.02)), Value((-0.06))})}), TX(4332), Value(0.02)}; invoke(t297356, NM(117), SITE(200865), t297357, uint32_t(3)); }); });
}
(void)({ const Value t297358 = q2_121437; ({ const Value t297359[] = {p_121435, t_121436, TX(2651), Value(1.05), made(SHAPE(3134), {TX(1235), TX(1235), Value(1.0), Value(1.0)})}; invoke(t297358, NM(2190), SITE(200866), t297359, uint32_t(5)); }); });
(void)({ const Value t297360 = q2_121437; ({ const Value t297361[] = {p_121435, t_121436, TX(15210), Value(3.6), made(SHAPE(1579), {Value((-1.0)), TX(1375)})}; invoke(t297360, NM(2190), SITE(200867), t297361, uint32_t(5)); }); });
return undefined;
}
// over 190041
Value w22948(const Call& c) { (void)c;     Value p_121609 = c[0]; Value t_121610 = c[1]; Value q3_121611 = c[2]; 
if (truthy(({ const Value t297951 = ({ const Value t297945 = q3_121611; ({ const Value t297946[] = {TX(15687), TX(3238)}; invoke(t297945, NM(4446), SITE(201102), t297946, uint32_t(2)); }); }); !truthy(t297951) ? t297951 : Value(equal(({ Value t297948; t297948 = ({ const Value t297950 = ({ const Value t297949 = get(q3_121611, NM(267), SITE(201103)); if (t297949.none()) goto L297947; get(t297949, NM(116), SITE(201104)); }); if (t297950.none()) goto L297947; get(t297950, NM(142), SITE(201105)); }); L297947: t297948; }), TX(3238))); }))) {
{
(void)({ const Value t297952 = p_121609; ({ const Value t297953[] = {Value(7.05), Value(0.75), Value(2.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.9)}; invoke(t297952, NM(524), SITE(201106), t297953, uint32_t(6)); }); });
(void)({ const Value t297954 = p_121609; ({ const Value t297955[] = {Value(6.95), Value(0.8), Value(0.07), TX(17664), Value(0.0)}; invoke(t297954, NM(171), SITE(201107), t297955, uint32_t(5)); }); });
}
}
(void)({ const Value t297956 = p_121609; ({ const Value t297957[] = {Value(4.4), Value(0.55), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t297956, NM(524), SITE(201108), t297957, uint32_t(5)); }); });
return undefined;
}
// bolt 190406
Value w22996(const Call& c) { Globals& G = *now_; (void)c;     Value p_121750 = c[0]; Value a2_121751 = c[1]; Value b_121752 = c[2]; Value r4_121753 = c[3]; Value t298359 = c[4]; if (t298359.undef()) t298359 = TX(1864); Value c2_121754 = t298359; 
(void)({ const Value t298360 = p_121750; ({ const Value t298361[] = {a2_121751, b_121752, Value((num(r4_121753) * 1.5)), TX(18399), G.INK22_6575, Value(0.0016)}; invoke(t298360, NM(171), SITE(201301), t298361, uint32_t(6)); }); });
(void)({ const Value t298362 = p_121750; ({ const Value t298363[] = {({ const Value t298364 = global(NM(122), SITE(201302)); ({ const Value t298365[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w22997, "", 2, {a2_121751, r4_121753, b_121752}, 2))}; invoke(t298364, NM(123), SITE(201303), t298365, uint32_t(2)); }); }), c2_121754, G.INK22_6575, Value(0.002)}; invoke(t298362, NM(124), SITE(201304), t298363, uint32_t(4)); }); });
(void)({ const Value t298366 = p_121750; ({ const Value t298367[] = {({ const Value t298368 = global(NM(122), SITE(201305)); ({ const Value t298369[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w22998, "", 2, {a2_121751, r4_121753, b_121752}, 2))}; invoke(t298368, NM(123), SITE(201306), t298369, uint32_t(2)); }); }), TX(1852), Value(0.0)}; invoke(t298366, NM(124), SITE(201307), t298367, uint32_t(3)); }); });
return undefined;
}
// function 190573
Value w23039(const Call& c) { Globals& G = *now_; (void)c;   const double x_121887 = num(c.fn->held_()[0]); const double y_121885 = num(c.fn->held_()[1]);  Value p2_121888 = c[0]; 
return f6779(p2_121888, TX(925), Value(x_121887), Value((y_121885 - 0.03)), Value(0.02), 1.05, get(G.CUFF_6628, NM(2217), SITE(201437)));
}
// skip 191276
Value w23187(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(false);
}
// function 192533
Value w23418(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_123042 = c[0]; 
(void)({ const Value t301631 = ({ const Value t301629 = self; ({ const Value t301630[] = {id_123042}; invoke(t301629, NM(4018), SITE(203387), t301630, uint32_t(1)); }); }); set(self, NM(103), t301631, SITE(203388)); t301631; });
(void)({ const Value t301632 = self; invoke(t301632, NM(35), SITE(203389), nullptr, uint32_t(0)); });
(void)({ const Value t301633 = self; ({ const Value t301634[] = {TX(3166)}; invoke(t301633, NM(4461), SITE(203390), t301634, uint32_t(1)); }); });
return undefined;
}
// function 193038
Value w23522(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123250 = c[0]; 
return glue({TX(18989), get(c2_123250, NM(80), SITE(204495)), TX(18990), ({ const Value t302608[] = {({ const Value t302609[] = {get(c2_123250, NM(495), SITE(204496))}; call(G.ours2_5729, undefined, t302609, uint32_t(1)); })}; call(G.h3_6722, undefined, t302608, uint32_t(1)); }), TX(5149)});
}
// function 193434
Value w23649(const Call& c) { Globals& G = *now_; (void)c;     Value o_123514 = c[0]; 
return get(({ Value t303432 = get(element(G.cars5_6741, o_123514), NM(1450), SITE(205286)); element(t303432, get(G.S43_6763, NM(1450), SITE(205287))); }), NM(2023), SITE(205288));
}
// curveOf 193450
Value w23654(const Call& c) { Globals& G = *now_; (void)c;     Value i_123522 = c[0]; 
Value t_123523 = ({ const Value t303456[] = {i_123522}; call(G.tuneOf_6771, undefined, t303456, uint32_t(1)); }); Value k_123524 = glue({get(t_123523, NM(2054), SITE(205314)), TX(254), get(t_123523, NM(2006), SITE(205315))});
Value s2_123525 = ({ const Value t303457 = G.store4_5146; ({ const Value t303458[] = {add(TX(14145), i_123522), null}; invoke(t303457, NM(75), SITE(205316), t303458, uint32_t(2)); }); });
return (truthy(({ const Value t303459 = s2_123525; !truthy(t303459) ? t303459 : Value(equal(get(s2_123525, NM(221), SITE(205318)), k_123524)); })) ? get(s2_123525, NM(2050), SITE(205317)) : null);
}
// function 194572
Value w23751(const Call& c) { (void)c;     Value r4_123657 = c[0]; 
return ({ const Value t304212 = r4_123657; invoke(t304212, NM(1329), SITE(206065), nullptr, uint32_t(0)); });
}
// function 194872
Value w23818(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123704 = c[0]; 
return ({ const Value t304523[] = {q2_123704}; call(G.__6736, undefined, t304523, uint32_t(1)); });
}
// here3 195314
Value f23887(Value v_123810, bool many4_123802, Value q2_123801) { Globals& G = *now_; 
return (many4_123802 ? ({ const Value t304863 = get(q2_123801, NM(220), SITE(206629)); ({ const Value t304864[] = {v_123810}; invoke(t304863, NM(443), SITE(206630), t304864, uint32_t(1)); }); }) : ({ const Value t304865[] = {v_123810, get(q2_123801, NM(220), SITE(206631))}; call(G.isOn_7004, undefined, t304865, uint32_t(2)); }));
}
// function 195431
Value w23949(const Call& c) { Globals& G = *now_; (void)c;     Value p_123906 = c[0]; Value i_123907 = c[1]; 
return ({ const Value t305325[] = {p_123906, i_123907, TX(13)}; call(G.padPart_7030, undefined, t305325, uint32_t(3)); });
}
// main 195523
Value w23976(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t305442 = 0.0; set(G.S43_6763, NM(702), Value(t305442), SITE(207135)); t305442; });
(void)({ const Value t305443 = G.RESET_7061; invoke(t305443, NM(2537), SITE(207136), nullptr, uint32_t(0)); });
(void)({ const double t305444 = 2.0; set(G.S43_6763, NM(57), Value(t305444), SITE(207137)); t305444; });
(void)({ const Value t305445[] = {made(SHAPE(3284), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put6_7054, undefined, t305445, uint32_t(1)); });
(void)({ const Value t305446[] = {made(SHAPE(3285), {({ Obj* t305447 = object(4); copyInto(t305447, get(G.S43_6763, NM(233), SITE(207138))); t305447->put(NM(1077), Value(0.0)); t305447->put(NM(4497), Value(0.0)); t305447->put(NM(4496), Value(0.0)); Value{t305447}; }), ({ Obj* t305448 = object(2); copyInto(t305448, get(G.S43_6763, NM(2566), SITE(207139))); copyInto(t305448, ({ const Value t305449[] = {G.CONTROLS_6761, G.ELSE2_7059}; call(G.only_7060, undefined, t305449, uint32_t(2)); })); Value{t305448}; })})}; call(G.put6_7054, undefined, t305446, uint32_t(1)); });
for (Walk t305450(listed({TX(14675), TX(14309), TX(1968), TX(14680)})); t305450.next();) { Value k_123947 = t305450.now();
(void)({ const Value t305451 = G.tour_7080; ({ const Value t305452[] = {k_123947, element(G.TOUR_5544, k_123947)}; invoke(t305451, NM(716), SITE(207140), t305452, uint32_t(2)); }); });
}
(void)({ const Value t305453 = G.tour_7080; invoke(t305453, NM(137), SITE(207141), nullptr, uint32_t(0)); });
(void)f6824();
(void)f6816(undefined);
(void)f6861();
return undefined;
}
// function 195559
Value w23998(const Call& c) { Globals& G = *now_; (void)c;     Value k_123960 = c[0]; 
return ({ const Value t305544 = ({ const Value t305541 = G.ELSE2_7059; ({ const Value t305542[] = {k_123960}; invoke(t305541, NM(443), SITE(207230), t305542, uint32_t(1)); }); }); truthy(t305544) ? t305544 : Value(({ Value t305543 = element(get(G.S43_6763, NM(2566), SITE(207231)), k_123960); equal(t305543, element(G.CONTROLS_6761, k_123960)); })); });
}
// rebuild 196166
Value w24060(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6823();
if (equal(get(G.S43_6763, NM(1221), SITE(207602)), TX(52))) {
(void)f6843();
}
return undefined;
}
// seen3 196345
Value w24108(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_124073 = ({ const Value t306167 = G.tour_7080; invoke(t306167, NM(1713), SITE(207778), nullptr, uint32_t(0)); });
return Value((((((!truthy(get(global(NM(5), SITE(207779)), NM(1158), SITE(207780))) && !truthy(G.sheet9_6988)) && !truthy(G.hello_6984)) && equal(get(G.S43_6763, NM(603), SITE(207781)), TX(3062))) && !!truthy(({ Value t306169; t306169 = ({ const Value t306170 = q2_124073; if (t306170.none()) goto L306168; get(t306170, NM(220), SITE(207782)); }); L306168: t306169; }))) && !less(({ Value t306172; t306172 = ({ const Value t306173 = get(G.tour_7080, NM(1063), SITE(207783)); if (t306173.none()) goto L306171; get(t306173, NM(152), SITE(207784)); }); L306171: t306172; }), Value(0.05), 1)));
}
// function 196684
Value w24177(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_6913, undefined, nullptr, uint32_t(0));
}
// function 197735
Value w24241(const Call& c) { (void)c;     Value b_124239 = c[0]; 
(void)({ const bool t306908 = false; set(b_124239, NM(2601), Value(t306908), SITE(208387)); t306908; });
return undefined;
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)f68, "loads.js:40 quad2"},
{(const void*)w80, "loads.js:60 function"},
{(const void*)f127, "traffic.js:377 digs"},
{(const void*)f171, "bodylight.js:16 shape2"},
{(const void*)f172, "bodylight.js:18 make6"}, {(const void*)w172, "bodylight.js:18 make6"},
{(const void*)f413, "form.js:49 lit2"},
{(const void*)f552, "germanyview.js:119 vines"},
{(const void*)w828, "road.js:240 orbit"},
{(const void*)w853, "roadcars.js:72 function"},
{(const void*)w984, "figure.js:208 phone"},
{(const void*)f1250, "roadstop.js:52 P15"}, {(const void*)w1250, "roadstop.js:52 P15"},
{(const void*)f1314, "restplace.js:82 table2"},
{(const void*)w1321, "restplace.js:89 function"},
{(const void*)w1358, "stationlocal.js:69 n"},
{(const void*)g1359, "stationlocal.js:70 function"}, {(const void*)w1359, "stationlocal.js:70 function"},
{(const void*)g1388, "stationlocal.js:89 function"}, {(const void*)w1388, "stationlocal.js:89 function"},
{(const void*)g1413, "stationlocal.js:109 roll5"}, {(const void*)w1413, "stationlocal.js:109 roll5"},
{(const void*)w1415, "stationlocal.js:110 function"},
{(const void*)w1418, "stationlocal.js:110 function"},
{(const void*)g1518, "stationlocal.js:171 function"}, {(const void*)w1518, "stationlocal.js:171 function"},
{(const void*)g1519, "stationlocal.js:173 function"}, {(const void*)w1519, "stationlocal.js:173 function"},
{(const void*)w1533, "stationwild.js:17 function"},
{(const void*)g1560, "stationwild.js:28 function"}, {(const void*)w1560, "stationwild.js:28 function"},
{(const void*)w1653, "stationwild.js:62 function"},
{(const void*)w1677, "stationrest.js:45 function"},
{(const void*)w1793, "stationmoonrest.js:41 function"},
{(const void*)w1809, "stationplays.js:39 function"},
{(const void*)f1901, "stationway.js:30 side8"},
{(const void*)w2060, "crops.js:20 function"},
{(const void*)f2084, "roadcut.js:35 list5"},
{(const void*)f2130, "roadpaint.js:33 h4"},
{(const void*)f2296, "roadview.js:387 within5"},
{(const void*)f2324, "roadview.js:422 hi"},
{(const void*)f2409, "roadview.js:576 wires"},
{(const void*)f2411, "roadview.js:579 on14"},
{(const void*)w2493, "roadview.js:750 function"},
{(const void*)f2516, "roadview.js:789 txt"}, {(const void*)w2516, "roadview.js:789 txt"},
{(const void*)w2559, "roadview.js:889 lit"},
{(const void*)w2579, "roadview.js:204 function"},
{(const void*)f2759, "nevadaview.js:67 rigTrailer"}, {(const void*)w2759, "nevadaview.js:67 rigTrailer"},
{(const void*)w2884, "nevadaland.js:145 function"},
{(const void*)f2974, "africahouses.js:29 tank2"},
{(const void*)f2983, "africalittles.js:13 file"},
{(const void*)w3066, "africamarket.js:67 function"},
{(const void*)f3220, "africaplaces.js:50 vinerows"},
{(const void*)f3346, "floridaplaces.js:112 callehouse"}, {(const void*)w3346, "floridaplaces.js:112 callehouse"},
{(const void*)w3614, "moonsky.js:17 function"},
{(const void*)w3741, "dreamview.js:174 function"},
{(const void*)w3802, "japantokyo.js:58 function"},
{(const void*)f3842, "japantokyo.js:138 r4"},
{(const void*)w3846, "japantokyo.js:139 function"},
{(const void*)w4116, "earth.js:47 function"},
{(const void*)w4206, "gorge.js:16 function"},
{(const void*)f4210, "gorge.js:37 dress7"},
{(const void*)f4315, "shuto.js:7 edge7"},
{(const void*)w4331, "roofs.js:106 function"},
{(const void*)f4348, "gallery.js:7 bank5"},
{(const void*)f4458, "sites.js:317 line10"},
{(const void*)f4462, "sites.js:318 rag"},
{(const void*)w4465, "sites.js:319 function"},
{(const void*)w4640, "form3.js:157 round14"},
{(const void*)f4651, "form3.js:116 nor"},
{(const void*)f4681, "form3.js:138 yy"},
{(const void*)w4794, "storypeople.js:15 carla"},
{(const void*)w4799, "storypeople.js:28 small9"},
{(const void*)w4802, "storypeople.js:35 function"},
{(const void*)f4898, "gate.js:26 col"},
{(const void*)f4933, "tokyo.js:14 arches2"},
{(const void*)f4968, "cliffs.js:15 W9"},
{(const void*)f5023, "skin.js:20 bare6"},
{(const void*)w5042, "skin.js:34 function"},
{(const void*)w5170, "solid.js:82 function"},
{(const void*)w5196, "solid.js:102 function"},
{(const void*)f5197, "solid.js:102 plain_"},
{(const void*)f5219, "solid.js:137 P15"},
{(const void*)f5328, "rear.js:55 arch4"},
{(const void*)f5348, "fork.js:16 on14"},
{(const void*)f5523, "echo.js:9 echo"},
{(const void*)f5541, "retuned.js:40 W9"},
{(const void*)w5544, "builder.js:23 function"},
{(const void*)w5559, "builder.js:66 function"},
{(const void*)f5598, "builder.js:14 heard"},
{(const void*)w5664, "builder.js:136 stepOf"},
{(const void*)w5694, "story.js:537 function"},
{(const void*)f5698, "story.js:552 after"}, {(const void*)w5698, "story.js:552 after"},
{(const void*)w6001, "career.js:960 function"},
{(const void*)f6023, "shopyard.js:23 rick"},
{(const void*)w6059, "shoprudy.js:39 function"},
{(const void*)w6074, "shoprudy.js:48 function"},
{(const void*)w6088, "shopcar.js:54 function"},
{(const void*)w6313, "shophome.js:66 function"},
{(const void*)w6359, "shopshed.js:123 function"},
{(const void*)w6361, "shopshed.js:126 shedTruck"},
{(const void*)w6494, "shopshed.js:277 at"},
{(const void*)w6562, "shopacts.js:39 function"},
{(const void*)w6677, "shopdeal.js:27 function"},
{(const void*)w6761, "shopfilm.js:52 function"},
{(const void*)w6775, "storynear.js:70 function"},
{(const void*)f6795, "careerfield.js:9 kw"},
{(const void*)f6823, "main.js:83 rebuild"},
{(const void*)w6951, "units.js:21 dec"},
{(const void*)w7075, "draw.js:254 sort2"},
{(const void*)w7114, "draw.js:315 constructor"},
{(const void*)f7164, "dials2.js:20 speedo"},
{(const void*)w7222, "dials2.js:176 back"},
{(const void*)w7255, "dials2.js:264 live"},
{(const void*)w7318, "dials2.js:411 function"},
{(const void*)w7359, "dials.js:36 constructor"},
{(const void*)w7377, "dials.js:77 disc"},
{(const void*)w7439, "dials.js:151 fuel"},
{(const void*)w7613, "dials.js:464 live"},
{(const void*)w7689, "clocks.js:47 function"},
{(const void*)w7707, "clocks.js:121 function"},
{(const void*)w7839, "report.js:47 function"},
{(const void*)w7983, "loads.js:6 loadOf"},
{(const void*)w8012, "loads.js:34 function"},
{(const void*)w8023, "threewheel.js:7 bx2"},
{(const void*)w8051, "threewheel.js:47 built"},
{(const void*)w8094, "traffic.js:61 hole"},
{(const void*)w8165, "traffic.js:218 nose"},
{(const void*)w8184, "traffic.js:254 nose"},
{(const void*)w8220, "traffic.js:294 back"},
{(const void*)w8282, "traffic.js:425 back"},
{(const void*)w8324, "traffic.js:493 L5"},
{(const void*)w8434, "traffic.js:664 nose"},
{(const void*)f8512, "eight.js:578 key7"},
{(const void*)w8585, "dusk.js:17 seatOf"},
{(const void*)w8753, "young.js:369 dash"},
{(const void*)w8757, "young.js:423 bonnet"},
{(const void*)w8781, "young.js:614 dash"},
{(const void*)w8921, "icons.js:11 pane4"},
{(const void*)w8952, "icons.js:298 dash"},
{(const void*)w8966, "icons.js:440 draw"},
{(const void*)w9022, "cars3.js:168 rear"},
{(const void*)w9125, "hoods.js:5 N3"},
{(const void*)w9198, "hoods.js:102 draw"},
{(const void*)w9573, "water.js:81 wet"},
{(const void*)w9963, "germanysights.js:18 winding"},
{(const void*)w10012, "germanysights.js:118 houseboats"},
{(const void*)w10087, "germanyland.js:66 has"},
{(const void*)w10159, "germanylittles.js:12 inside4"},
{(const void*)w10211, "germanylittles.js:103 function"},
{(const void*)w10236, "europe.js:44 species"},
{(const void*)w10293, "roadfine.js:45 seats"},
{(const void*)w10300, "roadfine.js:47 trike"},
{(const void*)w10383, "roadkit.js:9 kitAt"},
{(const void*)w10412, "roadfast.js:54 run"},
{(const void*)w10419, "roadfast.js:63 function"},
{(const void*)f10425, "roadfast.js:76 far8"},
{(const void*)w10486, "roadsolid.js:35 constructor"},
{(const void*)w10583, "roadhand.js:122 flee"},
{(const void*)w10584, "roadhand.js:127 guard"},
{(const void*)w10607, "roadround.js:16 may"},
{(const void*)w10632, "roadpast.js:70 nose"},
{(const void*)w10658, "traffic.js:33 column"},
{(const void*)w10787, "roadage.js:86 make"},
{(const void*)w10846, "roadage.js:168 function"},
{(const void*)w10850, "roadage.js:170 function"},
{(const void*)w10859, "figure.js:5 lim"},
{(const void*)w10983, "figure.js:132 pump"},
{(const void*)w11035, "wildkin.js:139 macaqueWalk"},
{(const void*)w11036, "wildkin.js:139 iguana"},
{(const void*)w11199, "stationkinds.js:60 function"},
{(const void*)w11230, "roadstop.js:48 r"},
{(const void*)w11367, "stationplays.js:29 snack"},
{(const void*)g11486, "stationlife.js:55 home"}, {(const void*)w11486, "stationlife.js:55 home"},
{(const void*)w11666, "stationlife.js:262 parasol"},
{(const void*)w11677, "stationlife.js:263 cone"},
{(const void*)w11764, "roadherd.js:65 function"},
{(const void*)w11785, "shopthings.js:1 TAU"},
{(const void*)w11813, "shopthings.js:1 hubclock"},
{(const void*)w11815, "shopthings.js:1 jacket"},
{(const void*)w11927, "clouds.js:129 function"},
{(const void*)w11966, "weather.js:86 follow"},
{(const void*)w11972, "weather.js:90 function"},
{(const void*)w12046, "wild.js:79 draw"},
{(const void*)w12100, "weatherview.js:32 begin"},
{(const void*)w12242, "shopthings.js:124 dog"},
{(const void*)w12256, "shopthings.js:135 function"},
{(const void*)w12412, "light.js:33 function"},
{(const void*)w12467, "roadview.js:85 one"},
{(const void*)w12469, "roadview.js:96 function"},
{(const void*)w12488, "roadview.js:139 cone2"},
{(const void*)w12670, "alpsland.js:29 function"},
{(const void*)w12763, "alpslittles.js:58 function"},
{(const void*)w12963, "nevadaview.js:302 lights"},
{(const void*)w12964, "nevadaview.js:303 wagons"},
{(const void*)w13214, "nevadasights.js:123 hangars"},
{(const void*)w13245, "nevadasights.js:155 function"},
{(const void*)w13327, "nevadalittles.js:93 function"},
{(const void*)w13349, "nevadalittles.js:119 sleddogs"},
{(const void*)w13390, "nevadalittles.js:164 farmstand"},
{(const void*)w13480, "nevada.js:4 warm10"},
{(const void*)f13520, "africaplants.js:23 at19"},
{(const void*)w13542, "africaplants.js:35 mango"},
{(const void*)w13630, "africalittles.js:56 sheepflock"},
{(const void*)w13669, "africalittles.js:93 angler"},
{(const void*)w13681, "africaview.js:7 wide2"},
{(const void*)w13690, "africaview.js:18 function"},
{(const void*)f13747, "africaview.js:67 dome3"},
{(const void*)w13828, "africamarket.js:21 function"},
{(const void*)w13882, "asiaview.js:11 pen5"},
{(const void*)w13978, "asiaview.js:255 function"},
{(const void*)w13990, "asiaview.js:292 tinhouses"},
{(const void*)w14016, "asiaview.js:335 ledboards"},
{(const void*)w14108, "asiaplaces.js:162 longtails"},
{(const void*)w14163, "asiaplaces.js:216 verge3"},
{(const void*)w14255, "africaplaces.js:160 minaret"},
{(const void*)w14370, "africa.js:131 species"},
{(const void*)w14618, "floridaview.js:213 function"},
{(const void*)w14660, "floridaview.js:261 evac"},
{(const void*)w14667, "floridaview.js:268 caneman"},
{(const void*)w14684, "floridaview.js:291 fireflies"},
{(const void*)w14805, "floridaplaces.js:209 function"},
{(const void*)w14848, "floridaplaces.js:251 faded2"},
{(const void*)w14871, "floridaplaces.js:280 garrison"},
{(const void*)w15040, "moonstamp.js:21 round"},
{(const void*)w15135, "moontown.js:75 ball3"},
{(const void*)w15150, "moontown.js:95 lawn"},
{(const void*)w15188, "mooncity.js:15 function"},
{(const void*)w15265, "moonlockview.js:13 function"},
{(const void*)w15296, "moonlockview.js:118 css"},
{(const void*)w15335, "moonsights.js:60 icecart"},
{(const void*)w15342, "moonstation.js:16 vine"},
{(const void*)w15500, "japankit.js:53 panes4"},
{(const void*)w15531, "japankit.js:104 shape8"},
{(const void*)f15542, "japankit.js:116 add11"},
{(const void*)f15730, "japanlittles.js:18 rgbOf"},
{(const void*)w15782, "japanlittles.js:80 pilgrims"},
{(const void*)w15801, "japanlittles.js:96 nobori"},
{(const void*)f15953, "track.js:44 f3"},
{(const void*)w15964, "track.js:67 square"},
{(const void*)w16028, "stamps.js:79 function"},
{(const void*)f16125, "roofs.js:75 h4"},
{(const void*)w16155, "gallery.js:5 near9"},
{(const void*)f16196, "rails.js:74 pt"},
{(const void*)w16301, "sites.js:127 blocks"},
{(const void*)f16312, "sites.js:138 cane2"},
{(const void*)w16390, "mend.js:5 B12"},
{(const void*)w16425, "backs.js:11 alps"},
{(const void*)f16490, "moon.js:46 pt"}, {(const void*)w16490, "moon.js:46 pt"},
{(const void*)w16516, "moon.js:74 function"},
{(const void*)w16636, "moon.js:157 function"},
{(const void*)w16650, "moon.js:158 function"},
{(const void*)f16706, "moon.js:207 Y"},
{(const void*)w16722, "moon.js:233 gather"},
{(const void*)w16740, "form3.js:7 area5"},
{(const void*)w16743, "form3.js:9 function"},
{(const void*)w16834, "loose.js:40 constructor"},
{(const void*)w16836, "loose.js:42 puff"},
{(const void*)w16879, "skyline.js:10 japan"},
{(const void*)w16881, "skyline.js:10 function"},
{(const void*)w16898, "scene.js:38 quad"},
{(const void*)w17014, "scene.js:204 flat"},
{(const void*)w17027, "scene.js:212 function"},
{(const void*)f17035, "scene.js:219 W9"},
{(const void*)w17077, "scene.js:256 growing"},
{(const void*)w17156, "scene.js:347 things"},
{(const void*)f17178, "scene.js:371 size2"},
{(const void*)w17212, "scene.js:424 land2"},
{(const void*)w17256, "sky.js:12 paint"},
{(const void*)w17268, "sky.js:47 herd"},
{(const void*)w17277, "sky.js:73 function"},
{(const void*)w17420, "maker.js:31 function"},
{(const void*)w17513, "moonview.js:52 tunnel"},
{(const void*)w17572, "rubber.js:5 clamp14"},
{(const void*)w17730, "view.js:89 tone"},
{(const void*)w17765, "view.js:169 function"},
{(const void*)w17768, "view.js:174 thrown_"},
{(const void*)w17805, "cab.js:35 seatOf2"},
{(const void*)w17853, "glass.js:84 pearls"},
{(const void*)w17923, "scene.js:143 hop"},
{(const void*)w17930, "scene.js:150 sweep"},
{(const void*)f18023, "scene.js:543 face7"},
{(const void*)w18037, "scene.js:601 panelled"},
{(const void*)w18049, "scene.js:616 arms"},
{(const void*)f18183, "strip.js:46 X"}, {(const void*)w18183, "strip.js:46 X"},
{(const void*)w18208, "carbook.js:16 long"},
{(const void*)w18211, "order.js:3 function"},
{(const void*)w18256, "garage.js:18 constructor"},
{(const void*)w18274, "garage.js:44 open"},
{(const void*)w18321, "together.js:6 friend"},
{(const void*)w18361, "link.js:65 after"},
{(const void*)w18372, "wheel.js:27 fresh"},
{(const void*)w18523, "crowd.js:130 alarm"},
{(const void*)w18711, "surroundlife.js:113 function"},
{(const void*)w18766, "surroundlife.js:171 function"},
{(const void*)w18772, "surroundlife.js:177 function"},
{(const void*)w18800, "surroundlife.js:202 function"},
{(const void*)w18802, "surroundlife.js:203 function"},
{(const void*)w19014, "surround.js:227 call"},
{(const void*)w19117, "station.js:142 function"},
{(const void*)w19270, "announcer.js:94 function"},
{(const void*)w19280, "announcer.js:103 function"},
{(const void*)w19295, "announcer.js:113 function"},
{(const void*)f19343, "stage.js:83 box11"}, {(const void*)w19343, "stage.js:83 box11"},
{(const void*)f19436, "venue.js:103 put7"},
{(const void*)w19517, "board.js:22 right"},
{(const void*)w19543, "board.js:119 function"},
{(const void*)w19618, "bend.js:11 look"},
{(const void*)w19669, "roadfeel.js:7 constructor"},
{(const void*)w19744, "tour.js:158 arrow"},
{(const void*)f19820, "tour.js:316 lies3"},
{(const void*)w19839, "jpg.js:28 more"},
{(const void*)w19869, "hello.js:35 function"},
{(const void*)w19915, "pad.js:31 constructor"},
{(const void*)w19937, "pad.js:59 function"},
{(const void*)w19943, "pad.js:71 feet"},
{(const void*)w19959, "rumble.js:17 beat3"},
{(const void*)w19992, "fed.js:40 take"},
{(const void*)w20001, "heat.js:34 function"},
{(const void*)w20004, "heat.js:37 function"},
{(const void*)w20053, "story.js:30 lines"},
{(const void*)w20183, "story.js:272 none"},
{(const void*)w20233, "story.js:353 tease"},
{(const void*)w20245, "story.js:370 act"},
{(const void*)w20296, "story.js:462 function"},
{(const void*)w20357, "career.js:28 row7"},
{(const void*)w20406, "career.js:213 coatOf2"},
{(const void*)w20472, "career.js:322 spell3"},
{(const void*)w20474, "career.js:322 function"},
{(const void*)w20566, "career.js:499 ok"},
{(const void*)w20582, "career.js:503 function"},
{(const void*)w20619, "career.js:557 haggle"},
{(const void*)w20634, "career.js:564 sell"},
{(const void*)w20636, "career.js:564 function"},
{(const void*)w20655, "career.js:586 runin"},
{(const void*)w20663, "career.js:593 function"},
{(const void*)w20716, "career.js:652 function"},
{(const void*)w20738, "career.js:710 partsText"},
{(const void*)f20752, "career.js:829 f3"},
{(const void*)w20853, "career.js:1017 function"},
{(const void*)w20948, "careerrun.js:6 function"},
{(const void*)w20978, "careerrun.js:66 pass"},
{(const void*)w21349, "shophome.js:1 DIM"},
{(const void*)w21406, "shopdrive.js:61 function"},
{(const void*)w21419, "shopdrive.js:66 function"},
{(const void*)w21597, "shopshed.js:55 plan"},
{(const void*)w21768, "shoplife.js:27 function"},
{(const void*)w21792, "shoplife.js:34 function"},
{(const void*)w21852, "shoplife.js:56 function"},
{(const void*)w21869, "shopvoice.js:6 lim7"},
{(const void*)w21938, "shop.js:9 HOST"},
{(const void*)w21999, "shop.js:74 function"},
{(const void*)w22014, "shop.js:92 function"},
{(const void*)f22035, "shop.js:111 at19"}, {(const void*)w22035, "shop.js:111 at19"},
{(const void*)w22122, "shopdeal.js:55 function"},
{(const void*)w22131, "shopdeal.js:60 function"},
{(const void*)w22164, "shopbig.js:57 function"},
{(const void*)w22209, "firstplaces.js:7 st3"},
{(const void*)w22241, "firstplaces.js:61 cam"},
{(const void*)w22305, "firstplaces.js:162 function"},
{(const void*)w22344, "firstevening.js:77 turning"},
{(const void*)w22411, "firstevening.js:181 function"},
{(const void*)w22495, "lastweek.js:10 cell2"},
{(const void*)w22506, "lastweek.js:50 garden"},
{(const void*)w22573, "weekcard.js:73 over"},
{(const void*)w22633, "weekcard.js:121 pcar"},
{(const void*)f22788, "storyart.js:32 w"},
{(const void*)f22795, "storyart.js:37 at19"},
{(const void*)w22837, "storyart.js:78 function"},
{(const void*)w22844, "storyart.js:85 hand5"},
{(const void*)w22870, "storyart.js:96 live"},
{(const void*)w22948, "storyart.js:134 over"},
{(const void*)w22996, "storyart.js:166 bolt"},
{(const void*)w23039, "storyart.js:186 function"},
{(const void*)w23187, "storyart.js:251 skip"},
{(const void*)w23418, "careerview.js:72 function"},
{(const void*)w23522, "careerview.js:192 function"},
{(const void*)w23649, "main.js:40 function"},
{(const void*)w23654, "main.js:45 curveOf"},
{(const void*)w23751, "main.js:280 function"},
{(const void*)w23818, "main.js:315 function"},
{(const void*)f23887, "main.js:398 here3"},
{(const void*)w23949, "main.js:446 function"},
{(const void*)w23976, "main.js:469 main"},
{(const void*)w23998, "main.js:473 function"},
{(const void*)w24060, "main.js:547 rebuild"},
{(const void*)w24108, "main.js:571 seen3"},
{(const void*)w24177, "main.js:633 function"},
{(const void*)w24241, "main.js:820 function"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
