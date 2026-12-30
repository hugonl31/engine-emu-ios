#include "game.hpp"
// streets 9248
Value f30(Value w_7207, Value a2_7208, Value b_7209) { Globals& G = *now_; 
Value out10_7210 = Value(array());
if (truthy(get(w_7207, NM(92), SITE(194)))) {
return out10_7210;
}
if (!truthy(get(get(w_7207, NM(78), SITE(195)), NM(93), SITE(196)))) {
{
for (Walk t278(({ const Value t279 = w_7207; ({ const Value t280[] = {a2_7208, b_7209, TX(52)}; invoke(t279, NM(74), SITE(197), t280, uint32_t(3)); }); })); t278.next();) { Value t_7211 = t278.now();
if (!truthy(get(t_7211, NM(94), SITE(198)))) {
{
const Value t281 = listOf(f29(w_7207, t_7211)); Value p_7212 = element(t281, 0.0); Value q2_7213 = element(t281, 1.0);
if ((less(q2_7213, a2_7208, 1) && less(p_7212, b_7209, 0))) {
(void)({ const Value t282 = out10_7210; ({ const Value t283[] = {made(SHAPE(3), {p_7212, q2_7213, get(get(({ const Value t284 = w_7207; ({ const Value t285[] = {Value((num(add(p_7212, q2_7213)) / 2.0))}; invoke(t284, NM(87), SITE(199), t285, uint32_t(1)); }); }), NM(90), SITE(200)), NM(91), SITE(201)), listed({Value(false), Value(false)})})}; invoke(t282, NM(2), SITE(202), t283, uint32_t(1)); }); });
}
}
}
}
return out10_7210;
}
}
{ Value X_7214 = a2_7208; double n3_7215 = 0.0;
for (; (less(X_7214, b_7209, 0) && (n3_7215 < 20.0)); (n3_7215 = (n3_7215 + 1.0))) {
{
Value c2_7216 = ({ const Value t287 = w_7207; ({ const Value t288[] = {X_7214}; invoke(t287, NM(87), SITE(203), t288, uint32_t(1)); }); }); Value m3_7217 = (truthy(({ const Value t291 = get(get(c2_7216, NM(90), SITE(206)), NM(99), SITE(207)); !truthy(t291) ? t291 : get(get(c2_7216, NM(90), SITE(208)), NM(91), SITE(209)); })) ? ({ const Value t289[] = {w_7207, Value((num(({ Value t290 = get(c2_7216, NM(98), SITE(204)); add(t290, get(c2_7216, NM(75), SITE(205))); })) / 2.0))}; call(G.lookOf_309, undefined, t289, uint32_t(2)); }) : null);
if (truthy(m3_7217)) {
{
Value G16_7218 = ({ const Value t292[] = {get(m3_7217, NM(91), SITE(210))}; call(G.lotOf_308, undefined, t292, uint32_t(1)); }); Value p_7219 = (truthy(get(m3_7217, NM(100), SITE(213))) ? Value((num(G16_7218) * Jround((num(get(m3_7217, NM(95), SITE(211))) / num(G16_7218))))) : get(m3_7217, NM(95), SITE(212))); Value q2_7220 = (truthy(get(m3_7217, NM(101), SITE(216))) ? Value((num(G16_7218) * Jround((num(get(m3_7217, NM(96), SITE(214))) / num(G16_7218))))) : get(m3_7217, NM(96), SITE(215)));
if ((less(q2_7220, a2_7208, 1) && less(p_7219, b_7209, 0))) {
(void)({ const Value t293 = out10_7210; ({ const Value t294[] = {made(SHAPE(3), {p_7219, q2_7220, get(m3_7217, NM(91), SITE(217)), listed({get(m3_7217, NM(100), SITE(218)), get(m3_7217, NM(101), SITE(219))})})}; invoke(t293, NM(2), SITE(220), t294, uint32_t(1)); }); });
}
}
}
(void)(X_7214 = add(get(c2_7216, NM(75), SITE(221)), Value(0.5)));
}
} }
return out10_7210;
}
// hull 9904
Value f80(Value p_7567) { 
(void)({ const Value t742 = p_7567; ({ const Value t743[] = {Value(function(w81, "", 2, {}, 2))}; invoke(t742, NM(67), SITE(593), t743, uint32_t(1)); }); });

return ({ Arr* t744 = array(2); spread(t744, f83(p_7567)); spread(t744, f83(({ const Value t746 = ({ Arr* t745 = array(1); spread(t745, p_7567); Value{t745}; }); invoke(t746, NM(201), SITE(594), nullptr, uint32_t(0)); }))); Value{t744}; });
}
// beginPath 10297
Value w108(const Call& c) { (void)c; Value self = c.self;  Box* subs_7796 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_7797 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told5_7798 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own8_7794 = c.fn->held_()[3];   
(void)(subs_7796->v = Value(array()));
(void)(cur_7797->v = null);
(void)(told5_7798->v = Value(false));
(void)({ const Value t1074 = get(own8_7794, NM(159), SITE(725)); ({ const Value t1075[] = {self}; invoke(t1074, NM(226), SITE(726), t1075, uint32_t(1)); }); });
return undefined;
}
// shine 10593
Value w152(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_7924 = c.fn->held_()[0]; const Value c2_7921 = c.fn->held_()[1]; const Value X_7932 = c.fn->held_()[2]; const Value Y_7933 = c.fn->held_()[3]; const double m3_7926 = num(c.fn->held_()[4]); const Value css12_7922 = c.fn->held_()[5]; const Value x_7928 = c.fn->held_()[6]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_7927 = c.fn->held_()[8]; const double y_7929 = num(c.fn->held_()[9]);  Value a2_8083 = c[0]; Value b_8084 = c[1]; Value R3_8085 = c[2]; Value t1403 = c[3]; if (t1403.undef()) t1403 = G.WARM4_394; Value q2_8086 = t1403; Value t1404 = c[4]; if (t1404.undef()) t1404 = Value(0.3); Value al_8087 = t1404; Value t1405 = c[5]; if (t1405.undef()) t1405 = Value(0.4); Value p_8088 = t1405; 
double v_8089 = (num(({ const Value t1406 = L3_7924; ({ const Value t1407[] = {p_8088, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1406, NM(101), SITE(897), t1407, uint32_t(4)); }); })) * num(al_8087));
if ((v_8089 < 0.01)) {
return undefined;
}
Value g_8090 = ({ const Value t1408 = c2_7921; ({ const Value t1409[] = {f127(a2_8083, x_7928, ox_7938, m3_7926, dir_7927), Value(f128(b_8084, y_7929, m3_7926)), Value(0.0), f127(a2_8083, x_7928, ox_7938, m3_7926, dir_7927), Value(f128(b_8084, y_7929, m3_7926)), Value((num(R3_8085) * m3_7926))}; invoke(t1408, NM(42), SITE(898), t1409, uint32_t(6)); }); });
(void)({ const Value t1410 = g_8090; ({ const Value t1411[] = {Value(0.0), ({ const Value t1412[] = {q2_8086, Value(v_8089)}; call(css12_7922, undefined, t1412, uint32_t(2)); })}; invoke(t1410, NM(43), SITE(899), t1411, uint32_t(2)); }); });
(void)({ const Value t1413 = g_8090; ({ const Value t1414[] = {Value(1.0), ({ const Value t1415[] = {q2_8086, Value(0.0)}; call(css12_7922, undefined, t1415, uint32_t(2)); })}; invoke(t1413, NM(43), SITE(900), t1414, uint32_t(2)); }); });
(void)({ const Value t1416 = g_8090; set(c2_7921, NM(25), t1416, SITE(901)); t1416; });
double lo_8091 = (less(b_8084, Value(0.0), 3) ? Jmin(1.0, (num(add(b_8084, Value(0.4))) / num(R3_8085))) : 1.0);
if ((lo_8091 > 0.98)) {
{
(void)({ const Value t1417 = c2_7921; ({ const Value t1418[] = {Value(({ Value t1419 = f127(a2_8083, x_7928, ox_7938, m3_7926, dir_7927); (num(t1419) - (num(R3_8085) * m3_7926)); })), Value(({ double t1420 = f128(b_8084, y_7929, m3_7926); (t1420 - (num(R3_8085) * m3_7926)); })), Value(((2.0 * num(R3_8085)) * m3_7926)), Value(((2.0 * num(R3_8085)) * m3_7926))}; invoke(t1417, NM(44), SITE(902), t1418, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t1421 = c2_7921; ({ const Value t1422[] = {Value(({ Value t1423 = f127(a2_8083, x_7928, ox_7938, m3_7926, dir_7927); (num(t1423) - (num(R3_8085) * m3_7926)); })), Value(({ double t1424 = f128(b_8084, y_7929, m3_7926); (t1424 - (num(R3_8085) * m3_7926)); })), Value(((2.0 * num(R3_8085)) * m3_7926)), Value((num(R3_8085) * m3_7926))}; invoke(t1421, NM(44), SITE(903), t1422, uint32_t(4)); }); });
(void)({ const Value t1425 = c2_7921; invoke(t1425, NM(31), SITE(904), nullptr, uint32_t(0)); });
(void)({ const Value t1426 = c2_7921; ({ const Value t1427[] = {Value(0.0), Value(f128(b_8084, y_7929, m3_7926))}; invoke(t1426, NM(180), SITE(905), t1427, uint32_t(2)); }); });
(void)({ const Value t1428 = c2_7921; ({ const Value t1429[] = {Value(1.0), Value(lo_8091)}; invoke(t1428, NM(155), SITE(906), t1429, uint32_t(2)); }); });
(void)({ const Value t1430 = c2_7921; ({ const Value t1431[] = {Value(0.0), Value((-f128(b_8084, y_7929, m3_7926)))}; invoke(t1430, NM(180), SITE(907), t1431, uint32_t(2)); }); });
(void)({ const Value t1432 = c2_7921; ({ const Value t1433[] = {Value(({ Value t1434 = f127(a2_8083, x_7928, ox_7938, m3_7926, dir_7927); (num(t1434) - (num(R3_8085) * m3_7926)); })), Value(f128(b_8084, y_7929, m3_7926)), Value(((2.0 * num(R3_8085)) * m3_7926)), Value((num(R3_8085) * m3_7926))}; invoke(t1432, NM(44), SITE(908), t1433, uint32_t(4)); }); });
(void)({ const Value t1435 = c2_7921; invoke(t1435, NM(38), SITE(909), nullptr, uint32_t(0)); });
return undefined;
}
// r 10789
Value w163(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_8216 = c.fn->held_()[0]; Box* g_8219 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_8234 = c[0]; 
return ({ const Value t1771[] = {sd_8216, add(Value(1651.0), q2_8234), g_8219->v}; call(G.hash_226, undefined, t1771, uint32_t(3)); });
}
// line 10860
Value f165(Value x_8236, Value y_8237) { Globals& G = *now_; 
if (!G.has_421) {
{
(void)(G.has_421 = true);
(void)(G.ax_423 = x_8236);
(void)(G.ay_424 = y_8237);
(void)({ const Value t1780 = get(G.P2_406, NM(165), SITE(1141)); ({ const Value t1781[] = {G.c_408, x_8236, y_8237}; invoke(t1780, NM(226), SITE(1142), t1781, uint32_t(3)); }); });
return undefined;
}
}
double u_8238 = (num(x_8236) - num(G.ax_423)); double v_8239 = (num(y_8237) - num(G.ay_424)); double d_8240 = ({ double t1784 = ({ double t1782 = u_8238; (t1782 * u_8238); }); (t1784 + ({ double t1783 = v_8239; (t1783 * v_8239); })); });
if (((G.held_422 && !G.open_432) && ((({ double t1785 = d_8240; (t1785 < G.far_431); }) || (({ double t1788 = ({ double t1786 = G.lx_427; (t1786 * v_8239); }); (t1788 - ({ double t1787 = G.ly_428; (t1787 * u_8238); })); }) < 0.0)) || (({ double t1791 = ({ double t1789 = u_8238; (t1789 * G.hy_430); }); (t1791 - ({ double t1790 = v_8239; (t1790 * G.hx_429); })); }) < 0.0)))) {
{
(void)({ const Value t1792 = get(G.P2_406, NM(165), SITE(1143)); ({ const Value t1793[] = {G.c_408, G.px_425, G.py_426}; invoke(t1792, NM(226), SITE(1144), t1793, uint32_t(3)); }); });
(void)(G.ax_423 = G.px_425);
(void)(G.ay_424 = G.py_426);
(void)(G.held_422 = false);
(void)(u_8238 = (num(x_8236) - num(G.ax_423)));
(void)(v_8239 = (num(y_8237) - num(G.ay_424)));
(void)(d_8240 = ({ double t1796 = ({ double t1794 = u_8238; (t1794 * u_8238); }); (t1796 + ({ double t1795 = v_8239; (t1795 * v_8239); })); }));
}
}
double e_8241 = ({ double t1798 = G.THIN2_420; (t1798 / ({ Value t1797 = (less(G.kx_416, Value(0.0), 0) ? Value((-num(G.kx_416))) : G.kx_416); Jmax(num(t1797), num((less(G.ky_417, Value(0.0), 0) ? Value((-num(G.ky_417))) : G.ky_417))); })); }); double q2_8242 = (e_8241 / ({ const double t1799 = std::sqrt(d_8240); truthy(t1799) ? t1799 : 1e-9; })); double a2_8243 = ({ double t1800 = u_8238; (t1800 + (q2_8242 * v_8239)); }); double b_8244 = ({ double t1801 = v_8239; (t1801 - (q2_8242 * u_8238)); }); double g_8245 = ({ double t1802 = u_8238; (t1802 - (q2_8242 * v_8239)); }); double h4_8246 = ({ double t1803 = v_8239; (t1803 + (q2_8242 * u_8238)); });
if ((!G.held_422 || G.open_432)) {
{
(void)(G.held_422 = true);
(void)(G.open_432 = (d_8240 <= (e_8241 * e_8241)));
(void)(G.lx_427 = a2_8243);
(void)(G.ly_428 = b_8244);
(void)(G.hx_429 = g_8245);
(void)(G.hy_430 = h4_8246);
}
} else {
{
if ((({ double t1804 = (G.lx_427 * b_8244); (t1804 - (G.ly_428 * a2_8243)); }) > 0.0)) {
{
(void)(G.lx_427 = a2_8243);
(void)(G.ly_428 = b_8244);
}
}
if ((({ double t1805 = (g_8245 * G.hy_430); (t1805 - (h4_8246 * G.hx_429)); }) > 0.0)) {
{
(void)(G.hx_429 = g_8245);
(void)(G.hy_430 = h4_8246);
}
}
}
}
(void)(G.far_431 = d_8240);
(void)(G.px_425 = x_8236);
(void)(G.py_426 = y_8237);
return undefined;
}
// function 12694
Value w221(const Call& c) { (void)c;     Value q2_8777 = c[0]; 
return Value(less(element(q2_8777, 1.0), Value(10.0), 0));
}
// function 12694
Value w222(const Call& c) { (void)c;     Value q2_8778 = c[0]; 
return Value(less(element(q2_8778, 1.0), Value(10.0), 0));
}
// bend3 19235
Value f320(Value q2_9652, Value arcs_9526, Value want_9527) { Globals& G = *now_; 
double a2_9653 = (-1.0); Value b_9654 = lengthOf(arcs_9526, SITE(3003));
while ((({ Value t4839 = b_9654; (num(t4839) - a2_9653); }) > 1.0)) {
{
double h4_9661 = double(i32(num(({ double t4840 = a2_9653; add(Value(t4840), b_9654); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_9526, h4_9661), NM(7), SITE(3004)), q2_9652, 2)) {
(void)(a2_9653 = h4_9661);
} else {
(void)(b_9654 = Value(h4_9661));
}
}
}
if ((a2_9653 < 0.0)) {
return listed({Value(0.0), element(want_9527, 0.0)});
}
Value o_9655 = element(arcs_9526, a2_9653); double u_9656 = (num(q2_9652) - num(get(o_9655, NM(7), SITE(3005))));
if (less(Value(u_9656), get(o_9655, NM(58), SITE(3006)), 3)) {
return listed({Value(0.0), ({ Value t4844 = ({ Value t4841 = element(want_9527, 0.0); add(t4841, get(o_9655, NM(434), SITE(3007))); }); add(t4844, Value(({ Value t4843 = get(o_9655, NM(135), SITE(3008)); (num(t4843) * ({ Value t4842 = get(o_9655, NM(58), SITE(3009)); (num(t4842) - num(get(o_9655, NM(433), SITE(3010)))); })); }))); })});
}
double end_9657 = (u_9656 - ({ Value t4845 = get(o_9655, NM(58), SITE(3011)); (num(t4845) - num(get(o_9655, NM(433), SITE(3012)))); })); double v_9658 = Jmin(u_9656, ({ Value t4846 = get(o_9655, NM(58), SITE(3013)); (num(t4846) - num(get(o_9655, NM(433), SITE(3014)))); })); double into2_9659 = (less(Value(v_9658), get(o_9655, NM(433), SITE(3018)), 0) ? ({ Value t4848 = get(o_9655, NM(433), SITE(3015)); (num(t4848) * num(({ const Value t4847[] = {Value((v_9658 / num(get(o_9655, NM(433), SITE(3016)))))}; call(G.area2_658, undefined, t4847, uint32_t(1)); }))); }) : (v_9658 - (num(get(o_9655, NM(433), SITE(3017))) / 2.0))); double away3_9660 = ((end_9657 > 0.0) ? (end_9657 - ({ Value t4850 = get(o_9655, NM(433), SITE(3019)); (num(t4850) * num(({ const Value t4849[] = {Value((end_9657 / num(get(o_9655, NM(433), SITE(3020)))))}; call(G.area2_658, undefined, t4849, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t4853 = get(o_9655, NM(135), SITE(3021)); (num(t4853) * num((less(Value(u_9656), get(o_9655, NM(433), SITE(3024)), 0) ? ({ const Value t4851[] = {Value((u_9656 / num(get(o_9655, NM(433), SITE(3022)))))}; call(G.S2_224, undefined, t4851, uint32_t(1)); }) : Value(((end_9657 > 0.0) ? (1.0 - num(({ const Value t4852[] = {Value((end_9657 / num(get(o_9655, NM(433), SITE(3023)))))}; call(G.S2_224, undefined, t4852, uint32_t(1)); }))) : 1.0))))); })), ({ Value t4855 = ({ Value t4854 = element(want_9527, 0.0); add(t4854, get(o_9655, NM(434), SITE(3025))); }); add(t4855, Value((num(get(o_9655, NM(135), SITE(3026))) * (into2_9659 + away3_9660)))); })});
}
Value w320(const Call& c) { (void)c; const Value arcs_9526 = c.fn->held_()[0]; const Value want_9527 = c.fn->held_()[1]; return Value(f320(c[0], arcs_9526, want_9527)); }
// function 19392
Value w349(const Call& c) { Globals& G = *now_; (void)c;   const Value r_9496 = c.fn->held_()[0]; const Value R3_9495 = c.fn->held_()[1];  Value q2_9752 = c[0]; Value i_9753 = c[1]; 
if (truthy(({ const Value t4937 = i_9753; !truthy(t4937) ? t4937 : ({ const Value t4935 = r_9496; ({ const Value t4936[] = {Value((num(get(R3_9495, NM(466), SITE(3080))) * 0.5))}; invoke(t4935, NM(430), SITE(3081), t4936, uint32_t(1)); }); }); }))) {
(void)({ const Value t4938 = global(NM(50), SITE(3082)); ({ const Value t4939[] = {q2_9752, G.GRAVEL_669}; invoke(t4938, NM(427), SITE(3083), t4939, uint32_t(2)); }); });
}
return undefined;
}
// cut3 19400
Value f351(Value a2_9756, Value b_9757, double v_9758, Value zones_9549) { 
return ({ const Value t4940 = zones_9549; ({ const Value t4941[] = {listed({a2_9756, Value(v_9758), b_9757})}; invoke(t4940, NM(2), SITE(3085), t4941, uint32_t(1)); }); });
}
// driver 21192
Value f500(Value o_10531, Value k_10532, Value T4_10533, Value rnd5_10534) { Globals& G = *now_; 
Value c2_10535 = ({ const Value t6479 = ({ const Value t6478 = element(G.CAN_757, k_10532); truthy(t6478) ? t6478 : ({ Value t6477 = G.CAN_757; element(t6477, get(o_10531, NM(135), SITE(4337))); }); }); truthy(t6479) ? t6479 : get(G.CAN_757, NM(592), SITE(4338)); }); Value heavy_10536 = ({ const Value t6480 = G.HEAVY_758; ({ const Value t6481[] = {k_10532}; invoke(t6480, NM(57), SITE(4339), t6481, uint32_t(1)); }); }); Value O2_10537 = (truthy(heavy_10536) ? get(T4_10533, NM(593), SITE(4340)) : get(T4_10533, NM(479), SITE(4341))); double q2_10538 = Jmax((-2.2), num(({ const Value t6482[] = {rnd5_10534}; call(G.bell_766, undefined, t6482, uint32_t(1)); })));
(void)({ const Value t6483 = element(c2_10535, 0.0); set(o_10531, NM(594), t6483, SITE(4342)); t6483; });
(void)({ const double t6484 = (num(element(c2_10535, 1.0)) / 3.6); set(o_10531, NM(13), Value(t6484), SITE(4343)); t6484; });
(void)({ const double t6490 = (num(({ const Value t6489 = ({ const Value t6488 = ({ Value t6486; t6486 = ({ const Value t6487 = get(T4_10533, NM(595), SITE(4344)); if (t6487.none()) goto L6485; element(t6487, k_10532); }); L6485: t6486; }); truthy(t6488) ? t6488 : element(G.CAP_759, k_10532); }); truthy(t6489) ? t6489 : Value((num(element(c2_10535, 1.0)) * 0.97)); })) / 3.6); set(o_10531, NM(596), Value(t6490), SITE(4345)); t6490; });
(void)({ const Value t6491 = heavy_10536; set(o_10531, NM(593), t6491, SITE(4346)); t6491; });
(void)({ const double t6494 = ({ Value t6493 = get(o_10531, NM(596), SITE(4347)); Jmin(num(t6493), (num(({ Value t6492 = element(c2_10535, 2.0); add(t6492, Value(((num(element(c2_10535, 3.0)) * ((q2_10538 > 0.0) ? 1.12 : 0.9)) * q2_10538))); })) / 3.6)); }); set(o_10531, NM(470), Value(t6494), SITE(4348)); t6494; });
if (truthy(({ const Value t6495 = get(T4_10533, NM(597), SITE(4349)); !truthy(t6495) ? t6495 : Value(!truthy(heavy_10536)); }))) {
(void)({ const double t6498 = ({ Value t6497 = get(o_10531, NM(470), SITE(4350)); Jmax(num(t6497), ({ Value t6496 = get(o_10531, NM(596), SITE(4351)); Jmin(num(t6496), (num(get(T4_10533, NM(597), SITE(4352))) / 3.6)); })); }); set(o_10531, NM(470), Value(t6498), SITE(4353)); t6498; });
}
(void)({ const Value t6503 = ({ const Value t6499[] = {({ Value t6502 = element(O2_10537, 0.0); add(t6502, Value(({ Value t6501 = element(O2_10537, 1.0); (num(t6501) * num(({ const Value t6500[] = {rnd5_10534}; call(G.bell_766, undefined, t6500, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_10537, 2.0)}; call(G.clamp4_222, undefined, t6499, uint32_t(3)); }); set(o_10531, NM(479), t6503, SITE(4354)); t6503; });
(void)({ const double t6505 = (truthy(heavy_10536) ? 1.0 : ({ double t6504 = (1.1 + Jmin(1.2, (num(get(o_10531, NM(594), SITE(4355))) / 220.0))); (t6504 + (0.3 * num(call(rnd5_10534, undefined, nullptr, uint32_t(0))))); })); set(o_10531, NM(598), Value(t6505), SITE(4356)); t6505; });
(void)({ const double t6506 = (truthy(heavy_10536) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_10534, undefined, nullptr, uint32_t(0)))))); set(o_10531, NM(599), Value(t6506), SITE(4357)); t6506; });
(void)({ const double t6507 = (truthy(heavy_10536) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_10534, undefined, nullptr, uint32_t(0)))))); set(o_10531, NM(600), Value(t6507), SITE(4358)); t6507; });
(void)({ const double t6508 = (truthy(heavy_10536) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_10534, undefined, nullptr, uint32_t(0)))))); set(o_10531, NM(303), Value(t6508), SITE(4359)); t6508; });
(void)({ const double t6509 = 4.6; set(o_10531, NM(84), Value(t6509), SITE(4360)); t6509; });
return o_10531;
}
// area5 25189
Value f538(Value p_10906, Value col_10907, Value ink_10908, Value c2_10815, bool big3_10828, Value line8_10825, double w_10822, Value got_10842) { if (missing(ink_10908)) ink_10908 = Value(true); 
(void)f527(got_10842, c2_10815, big3_10828, w_10822, line8_10825);
(void)({ const Value t7362 = c2_10815; invoke(t7362, NM(159), SITE(5005), nullptr, uint32_t(0)); });
(void)({ const Value t7363 = p_10906; ({ const Value t7364[] = {Value(function(w539, "", 2, {c2_10815}, 2))}; invoke(t7363, NM(21), SITE(5006), t7364, uint32_t(1)); }); });
(void)({ const Value t7365 = c2_10815; invoke(t7365, NM(164), SITE(5007), nullptr, uint32_t(0)); });
(void)({ const Value t7366 = col_10907; set(c2_10815, NM(25), t7366, SITE(5008)); t7366; });
(void)({ const Value t7367 = c2_10815; invoke(t7367, NM(161), SITE(5009), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7368 = ink_10908; !truthy(t7368) ? t7368 : Value(big3_10828); }))) {
{
(void)({ const Value t7369 = line8_10825; set(c2_10815, NM(158), t7369, SITE(5010)); t7369; });
(void)({ const double t7370 = (0.8 * w_10822); set(c2_10815, NM(162), Value(t7370), SITE(5011)); t7370; });
(void)({ const Value t7371 = c2_10815; invoke(t7371, NM(163), SITE(5012), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w538(const Call& c) { (void)c; const Value c2_10815 = c.fn->held_()[0]; const bool big3_10828 = truthy(c.fn->held_()[1]); const Value line8_10825 = c.fn->held_()[2]; const double w_10822 = num(c.fn->held_()[3]); const Value got_10842 = c.fn->held_()[4]; return Value(f538(c[0], c[1], c[2], c2_10815, big3_10828, line8_10825, w_10822, got_10842)); }
// lid 25607
Value w559(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value c2_10980 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value o_10989 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5]; const Value line8_10984 = c.fn->held_()[6]; const Value area5_10986 = c.fn->held_()[7];   
Value X_11013 = add(x_10991, Value(0.02)); double Y_11014 = (num(y_10992) - 0.15); Value q2_11015 = listed({listed({Value((-0.14)), Value((-0.02))}), listed({Value((-0.11)), Value(0.09)}), listed({Value(0.0), Value(0.145)}), listed({Value(0.1), Value(0.09)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.145), Value((-0.08))}), listed({Value(0.09), Value((-0.13))}), listed({Value((-0.08)), Value((-0.125))})});
(void)f556(listed({listed({X_11013, Value((Y_11014 + 0.06))}), listed({x_10991, y_10992})}), 0.014, undefined, line8_10984, c2_10980, w_10981);
(void)({ const Value t7751 = c2_10980; invoke(t7751, NM(159), SITE(5297), nullptr, uint32_t(0)); });
(void)({ const Value t7752 = q2_11015; ({ const Value t7753[] = {Value(function(w560, "", 2, {q2_11015, c2_10980, X_11013, Value(Y_11014)}, 2))}; invoke(t7752, NM(21), SITE(5298), t7753, uint32_t(1)); }); });
(void)({ const Value t7754 = c2_10980; ({ const Value t7755[] = {add(X_11013, element(element(q2_11015, 0.0), 0.0)), add(Value(Y_11014), element(element(q2_11015, 0.0), 1.0)), add(X_11013, Value((num(({ Value t7756 = element(element(q2_11015, 0.0), 0.0); add(t7756, element(element(q2_11015, 1.0), 0.0)); })) / 2.0))), Value((Y_11014 + (num(({ Value t7757 = element(element(q2_11015, 0.0), 1.0); add(t7757, element(element(q2_11015, 1.0), 1.0)); })) / 2.0)))}; invoke(t7754, NM(212), SITE(5299), t7755, uint32_t(4)); }); });
(void)({ const Value t7760 = ({ const Value t7758[] = {({ const Value t7759 = get(o_10989, NM(670), SITE(5300)); truthy(t7759) ? t7759 : TX(340); })}; call(tint4_10983, undefined, t7758, uint32_t(1)); }); set(c2_10980, NM(25), t7760, SITE(5301)); t7760; });
(void)({ const Value t7761 = c2_10980; invoke(t7761, NM(161), SITE(5302), nullptr, uint32_t(0)); });
if (less(w_10981, Value(0.12), 0)) {
{
(void)({ const Value t7762 = line8_10984; set(c2_10980, NM(158), t7762, SITE(5303)); t7762; });
(void)({ const double t7763 = (0.7 * num(w_10981)); set(c2_10980, NM(162), Value(t7763), SITE(5304)); t7763; });
(void)({ const Value t7764 = c2_10980; invoke(t7764, NM(163), SITE(5305), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7765[] = {listed({listed({add(X_11013, Value(0.04)), Value((Y_11014 + 0.06))}), listed({add(X_11013, Value(0.115)), Value((Y_11014 + 0.068))}), listed({add(X_11013, Value(0.142)), Value((Y_11014 - 0.03))}), listed({add(X_11013, Value(0.05)), Value((Y_11014 - 0.03))})}), ({ const Value t7766[] = {TX(341)}; call(tint4_10983, undefined, t7766, uint32_t(1)); }), Value(false)}; call(area5_10986, undefined, t7765, uint32_t(3)); });
return undefined;
}
// harp 25928
Value w639(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t8135 = (num(x_10991) - 0.1); double t8136 = (num(y_10992) - 0.02); f555(Value(t8135), Value(t8136), 0.11, 0.045, ({ const Value t8134[] = {TX(395)}; call(tint4_10983, undefined, t8134, uint32_t(1)); }), undefined, area5_10986); });
}
// veil 27957
Value w711(const Call& c) { (void)c;   const bool fine_11624 = truthy(c.fn->held_()[0]); Box* c2_11611 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top2_11633 = c[0]; Value t10558 = c[1]; if (t10558.undef()) t10558 = Value(0.26); Value low9_11634 = t10558; Value t10559 = c[2]; if (t10559.undef()) t10559 = Value(0.0); Value hi_11635 = t10559; 
if (!fine_11624) {
return undefined;
}
Value g_11636 = ({ const Value t10560 = c2_11611->v; ({ const Value t10561[] = {Value(0.0), top2_11633, Value(0.0), Value(0.0)}; invoke(t10560, NM(265), SITE(6812), t10561, uint32_t(4)); }); });
(void)({ const Value t10562 = g_11636; ({ const Value t10563[] = {Value(0.0), glue({TX(566), hi_11635, TX(21)})}; invoke(t10562, NM(43), SITE(6813), t10563, uint32_t(2)); }); });
(void)({ const Value t10564 = g_11636; ({ const Value t10565[] = {Value(0.34), TX(500)}; invoke(t10564, NM(43), SITE(6814), t10565, uint32_t(2)); }); });
(void)({ const Value t10566 = g_11636; ({ const Value t10567[] = {Value(0.45), TX(462)}; invoke(t10566, NM(43), SITE(6815), t10567, uint32_t(2)); }); });
(void)({ const Value t10568 = g_11636; ({ const Value t10569[] = {Value(1.0), glue({TX(567), low9_11634, TX(21)})}; invoke(t10568, NM(43), SITE(6816), t10569, uint32_t(2)); }); });
(void)({ const Value t10570 = g_11636; set(c2_11611->v, NM(25), t10570, SITE(6817)); t10570; });
(void)({ const Value t10571 = c2_11611->v; invoke(t10571, NM(161), SITE(6818), nullptr, uint32_t(0)); });
return undefined;
}
// layout 29584
Value f761(Value R3_12117, Value seed2_12118) { Globals& G = *now_; if (missing(seed2_12118)) seed2_12118 = Value(1.0); 
if (truthy(get(R3_12117, NM(445), SITE(7740)))) {
return get(R3_12117, NM(445), SITE(7741));
}
const Value t12047 = listOf(get(R3_12117, NM(861), SITE(7742))); Value dx_12119 = element(t12047, 0.0); Value dw_12120 = element(t12047, 1.0); Value D9_12121 = add(dx_12119, Value((num(dw_12120) / 2.0))); Value L3_12123 = f762((-1.0), R3_12117, D9_12121); Value Q2_12124 = f762(1.0, R3_12117, D9_12121); bool big3_12125 = less(({ const Value t12048[] = {L3_12123, Q2_12124}; call(G.max6_1043, undefined, t12048, uint32_t(2)); }), Value(8.5), 1); Value s2_12126 = ({ const Value t12050 = get(R3_12117, NM(84), SITE(7743)); truthy(t12050) ? t12050 : Value((big3_12125 ? (less(L3_12123, Q2_12124, 1) ? (-1.0) : 1.0) : (less(({ const Value t12049[] = {seed2_12118, Value(5.0)}; call(G.hash2_1052, undefined, t12049, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_12127 = (-num(s2_12126)); Value own8_12128 = (less(s2_12126, Value(0.0), 0) ? L3_12123 : Q2_12124); Value other2_12129 = (less(s2_12126, Value(0.0), 0) ? Q2_12124 : L3_12123);
Value p_12130 = made(SHAPE(95), {D9_12121, s2_12126, add(D9_12121, Value((num(s2_12126) * num(({ const Value t12051[] = {Value((num(own8_12128) - 1.7)), Value((big3_12125 ? 3.3 : 2.9))}; call(G.min6_1042, undefined, t12051, uint32_t(2)); })))))});
(void)({ const double t12053 = ({ Value t12052 = get(p_12130, NM(771), SITE(7744)); (num(t12052) - (num(s2_12126) * 0.95)); }); set(p_12130, NM(863), Value(t12053), SITE(7745)); t12053; });
(void)({ const Value t12055 = ({ Value t12054 = get(p_12130, NM(771), SITE(7746)); add(t12054, Value((num(s2_12126) * 0.92))); }); set(p_12130, NM(864), t12055, SITE(7747)); t12055; });
Value G16_12131 = (big3_12125 ? listed({({ Value t12056 = get(p_12130, NM(771), SITE(7748)); add(t12056, Value((num(s2_12126) * 2.6))); }), ({ Value t12060 = get(p_12130, NM(771), SITE(7749)); add(t12060, Value((num(s2_12126) * num(({ const Value t12057[] = {Value(({ double t12059 = (num(own8_12128) - 1.2); (t12059 - num(({ const Value t12058[] = {Value((num(get(p_12130, NM(771), SITE(7750))) - num(D9_12121)))}; call(G.abs5_1044, undefined, t12058, uint32_t(1)); }))); })), Value(7.0)}; call(G.min6_1042, undefined, t12057, uint32_t(2)); }))))); })}) : (less(other2_12129, Value(5.0), 1) ? listed({add(D9_12121, Value((o_12127 * 1.5))), add(D9_12121, Value((o_12127 * (num(other2_12129) - 2.2))))}) : null));
(void)({ const Value t12066 = (truthy(({ const Value t12065 = G16_12131; !truthy(t12065) ? t12065 : Value(less(({ const Value t12063[] = {Value(({ Value t12064 = element(G16_12131, 1.0); (num(t12064) - num(element(G16_12131, 0.0))); }))}; call(G.abs5_1044, undefined, t12063, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t12061 = array(1); spread(t12061, G16_12131); const Value t12061r = call(G.min6_1042, undefined, t12061->a, uint32_t(t12061->n)); keep(t12061); t12061r; }), ({ Arr* t12062 = array(1); spread(t12062, G16_12131); const Value t12062r = call(G.max6_1043, undefined, t12062->a, uint32_t(t12062->n)); keep(t12062); t12062r; })}) : null); set(p_12130, NM(425), t12066, SITE(7751)); t12066; });
(void)({ const Value t12067 = (less(other2_12129, Value(2.6), 1) ? add(D9_12121, Value((o_12127 * (num(other2_12129) - 1.15)))) : null); set(p_12130, NM(830), t12067, SITE(7752)); t12067; });
(void)({ const Value t12068 = Value(array()); set(p_12130, NM(865), t12068, SITE(7753)); t12068; });
Value x_12132 = add(get(R3_12117, NM(95), SITE(7754)), Value(0.15)); double n3_12133 = 0.0;

while (({ Value t12069 = x_12132; less(t12069, Value((num(get(R3_12117, NM(96), SITE(7755))) - 0.8)), 0); })) {
{
Value w_12143 = ({ const Value t12070[] = {Value(({ double t12071 = (num(get(R3_12117, NM(96), SITE(7756))) - 0.1); (t12071 - num(x_12132)); })), Value((1.25 + (0.3 * num(({ const Value t12072[] = {seed2_12118, Value(11.0), Value(n3_12133)}; call(G.hash2_1052, undefined, t12072, uint32_t(3)); })))))}; call(G.min6_1042, undefined, t12070, uint32_t(2)); }); Value m3_12144 = ({ Value t12073 = x_12132; add(t12073, Value((num(w_12143) / 2.0))); }); Value k_12145 = (f763(m3_12144, 1.1, p_12130) ? TX(638) : (less(({ const Value t12076[] = {seed2_12118, Value(12.0), Value(n3_12133)}; call(G.hash2_1052, undefined, t12076, uint32_t(3)); }), Value(0.26), 0) ? TX(639) : (less(({ const Value t12075[] = {seed2_12118, Value(13.0), Value(n3_12133)}; call(G.hash2_1052, undefined, t12075, uint32_t(3)); }), Value(0.16), 0) ? TX(640) : (less(({ const Value t12074[] = {seed2_12118, Value(14.0), Value(n3_12133)}; call(G.hash2_1052, undefined, t12074, uint32_t(3)); }), Value(0.14), 0) ? TX(641) : TX(150)))));
(void)({ const Value t12077 = get(p_12130, NM(865), SITE(7757)); ({ const Value t12078[] = {made(SHAPE(96), {x_12132, w_12143, k_12145, Value(n3_12133)})}; invoke(t12077, NM(2), SITE(7758), t12078, uint32_t(1)); }); });
(void)(x_12132 = ({ Value t12079 = x_12132; add(t12079, add(w_12143, Value(0.04))); }));
(n3_12133 = (n3_12133 + 1.0));
}
}
Value free4_12135 = ({ const Value t12080 = get(p_12130, NM(865), SITE(7759)); ({ const Value t12081[] = {Value(function(w764, "", 1, {}, 2))}; invoke(t12080, NM(52), SITE(7760), t12081, uint32_t(1)); }); }); Value far7_12136 = ({ const Value t12082 = free4_12135; ({ const Value t12083[] = {Value(function(w765, "", 2, {D9_12121}, 2)), null}; invoke(t12082, NM(498), SITE(7761), t12083, uint32_t(2)); }); });
if (truthy(({ const Value t12084 = far7_12136; !truthy(t12084) ? t12084 : Value(less(lengthOf(free4_12135, SITE(7762)), Value(3.0), 1)); }))) {
(void)({ const Value t12085 = TX(642); set(far7_12136, NM(135), t12085, SITE(7763)); t12085; });
}
{
double one8_12149 = 0.0;
for (Walk t12086(get(p_12130, NM(865), SITE(7764))); t12086.next();) { Value u_12150 = t12086.now();
if (truthy(({ const bool t12088 = equal(get(u_12150, NM(135), SITE(7765)), TX(640)); !t12088 ? Value(t12088) : Value(({ const double t12087 = one8_12149; one8_12149 = (t12087 + 1.0); t12087; })); }))) {
(void)({ const Value t12089 = TX(150); set(u_12150, NM(135), t12089, SITE(7766)); t12089; });
}
}
}
for (Walk t12090(listed({TX(639), TX(640)})); t12090.next();) { Value k_12151 = t12090.now();
if ((less(lengthOf(free4_12135, SITE(7767)), Value(4.0), 1) && !truthy(({ const Value t12091 = free4_12135; ({ const Value t12092[] = {Value(function(w766, "", 1, {k_12151}, 2))}; invoke(t12091, NM(55), SITE(7768), t12092, uint32_t(1)); }); })))) {
{
Value u_12153 = ({ const Value t12093 = free4_12135; ({ const Value t12094[] = {Value(function(w767, "", 1, {}, 2))}; invoke(t12093, NM(355), SITE(7769), t12094, uint32_t(1)); }); });
if (truthy(u_12153)) {
(void)({ const Value t12095 = k_12151; set(u_12153, NM(135), t12095, SITE(7770)); t12095; });
}
}
}
}
(void)({ const Value t12097 = (truthy(far7_12136) ? ({ Value t12096 = get(far7_12136, NM(7), SITE(7771)); add(t12096, Value((num(get(far7_12136, NM(4), SITE(7772))) / 2.0))); }) : get(p_12130, NM(864), SITE(7773))); set(p_12130, NM(79), t12097, SITE(7774)); t12097; });
return ({ const Value t12098 = p_12130; set(R3_12117, NM(445), t12098, SITE(7775)); t12098; });
}
// near13 30130
Value f797(Value X_12358, Value i_12335) { Globals& G = *now_; 
return ({ const Value t12699[] = {Value((num(X_12358) - num(get(i_12335, NM(77), SITE(8145)))))}; call(G.tarmac_1009, undefined, t12699, uint32_t(1)); });
}
Value w797(const Call& c) { (void)c; const Value i_12335 = c.fn->held_()[0]; return Value(f797(c[0], i_12335)); }
// at14 30191
Value f805(Value a2_12405, Value b_12406, Value PX_12394, Value X_12403, Value z_12401, Value PY_12395, Value world_12392) { 
return listed({({ const Value t12771[] = {add(X_12403, a2_12405), add(z_12401, b_12406)}; call(PX_12394, undefined, t12771, uint32_t(2)); }), ({ const Value t12772[] = {({ const Value t12773 = world_12392; ({ const Value t12774[] = {add(X_12403, a2_12405)}; invoke(t12773, NM(40), SITE(8182), t12774, uint32_t(1)); }); }), add(z_12401, b_12406)}; call(PY_12395, undefined, t12772, uint32_t(2)); })});
}
// function 31514
Value w904(const Call& c) { (void)c;   const Value S37_12866 = c.fn->held_()[0];  Value a2_12879 = c[0]; Value i_12880 = c[1]; 
return ({ const Value t14069 = Value(function(w905, "", 0, {S37_12866, i_12880, a2_12879}, 0)); call(t14069, undefined, nullptr, uint32_t(0)); });
}
// function 31731
Value w947(const Call& c) { (void)c;     Value S38_12970 = c[0]; 
return ({ Obj* t14581 = object(9); copyInto(t14581, ({ const Value t14582 = S38_12970; ({ const Value t14583[] = {TX(672)}; invoke(t14582, NM(909), SITE(9267), t14583, uint32_t(1)); }); })); t14581->put(NM(143), Value(9.0)); t14581->put(NM(144), TX(970)); t14581->put(NM(130), TX(971)); t14581->put(NM(131), TX(971)); t14581->put(NM(656), TX(972)); t14581->put(NM(668), Value(1.0)); t14581->put(NM(140), Value(0.0)); t14581->put(NM(141), Value(0.0)); Value{t14581}; });
}
// function 31753
Value w955(const Call& c) { (void)c;     Value q2_12981 = c[0]; 
return get(q2_12981, NM(860), SITE(9289));
}
// function 31892
static Sleeper g978(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13025 = c[0]; 
Value s2_13026 = ({ const Value t14916 = S37_13025; ({ const Value t14917[] = {Value((-1.0)), Value(1.0)}; invoke(t14916, NM(919), SITE(9489), t14917, uint32_t(2)); }); }); Value g_13027 = ({ const Value t14918 = S37_13025; ({ const Value t14919[] = {TX(996), null, made(SHAPE(199), {(less(s2_13026, Value(0.0), 1) ? Value((num(element(get(S37_13025, NM(322), SITE(9490)), 0.0)) - 3.0)) : add(element(get(S37_13025, NM(322), SITE(9491)), 1.0), Value(3.0))), get(S37_13025, NM(108), SITE(9492)), ({ const Value t14920 = S37_13025; ({ const Value t14921[] = {Value(0.8), Value(1.1)}; invoke(t14920, NM(115), SITE(9493), t14921, uint32_t(2)); }); }), Value(3.0)})}; invoke(t14918, NM(921), SITE(9494), t14919, uint32_t(3)); }); });
(void)({ const Value t14922 = s2_13026; set(g_13027, NM(114), t14922, SITE(9495)); t14922; });
(void)(co_await Each{({ const Value t14923 = g_13027; ({ const Value t14924[] = {Value(({ Value t14925 = get(S37_13025, NM(7), SITE(9496)); (num(t14925) - (num(s2_13026) * 0.8)); })), get(S37_13025, NM(108), SITE(9497)), made(SHAPE(181), {Value(0.45)})}; invoke(t14923, NM(918), SITE(9498), t14924, uint32_t(3)); }); })});
Value a2_13028 = ({ const Value t14926 = S37_13025; ({ const Value t14927[] = {TX(684), (less(s2_13026, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t14926, NM(920), SITE(9499), t14927, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14928 = a2_13028; ({ const Value t14929[] = {({ Value t14930 = get(S37_13025, NM(7), SITE(9500)); add(t14930, Value((num(s2_13026) * 3.4))); }), get(S37_13025, NM(108), SITE(9501))}; invoke(t14928, NM(918), SITE(9502), t14929, uint32_t(2)); }); })});
(void)({ const Value t14931 = S37_13025; ({ const Value t14932[] = {TX(986), Value((-12.0)), a2_13028}; invoke(t14931, NM(902), SITE(9503), t14932, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14933 = a2_13028; ({ const Value t14934[] = {TX(926), Value(1.6), made(SHAPE(183), {Value((-num(s2_13026)))})}; invoke(t14933, NM(922), SITE(9504), t14934, uint32_t(3)); }); })});
(void)({ const double t14935 = (-num(s2_13026)); set(a2_13028, NM(114), Value(t14935), SITE(9505)); t14935; });
(void)(co_await Each{({ const Value t14936 = a2_13028; ({ const Value t14937[] = {TX(620), Value(4.0), made(SHAPE(104), {TX(59)})}; invoke(t14936, NM(922), SITE(9506), t14937, uint32_t(3)); }); })});
if (truthy(({ const Value t14938 = S37_13025; ({ const Value t14939[] = {Value(0.5)}; invoke(t14938, NM(221), SITE(9507), t14939, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t14940 = g_13027; ({ const Value t14941[] = {({ Value t14942 = get(g_13027, NM(7), SITE(9508)); add(t14942, Value((num(s2_13026) * 0.9))); }), get(S37_13025, NM(108), SITE(9509)), made(SHAPE(181), {Value(2.4)})}; invoke(t14940, NM(918), SITE(9510), t14941, uint32_t(3)); }); })});
(void)({ const Value t14943 = S37_13025; ({ const Value t14944[] = {TX(996), Value((-10.0)), g_13027}; invoke(t14943, NM(902), SITE(9511), t14944, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14945 = a2_13028; ({ const Value t14946[] = {s2_13026, made(SHAPE(191), {Value(true)})}; invoke(t14945, NM(924), SITE(9512), t14946, uint32_t(2)); }); })});
}
} else {
{
Value b_13029 = ({ const Value t14947 = S37_13025; ({ const Value t14948[] = {({ Obj* t14949 = object(3); copyInto(t14949, ({ const Value t14950 = S37_13025; ({ const Value t14951[] = {TX(907)}; invoke(t14950, NM(909), SITE(9513), t14951, uint32_t(1)); }); })); t14949->put(NM(143), Value(2.0)); t14949->put(NM(144), TX(924)); Value{t14949}; }), (less(s2_13026, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t14947, NM(920), SITE(9514), t14948, uint32_t(2)); }); });
(void)({ const Value t14952 = TX(626); set(b_13029, NM(57), t14952, SITE(9515)); t14952; });
(void)(co_await Each{({ const Value t14953 = b_13029; ({ const Value t14954[] = {({ Value t14955 = get(g_13027, NM(7), SITE(9516)); add(t14955, Value((num(s2_13026) * 1.9))); }), get(S37_13025, NM(108), SITE(9517))}; invoke(t14953, NM(918), SITE(9518), t14954, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14956 = b_13029; ({ const Value t14957[] = {TX(627), Value(5.0), made(SHAPE(183), {Value((-num(s2_13026)))})}; invoke(t14956, NM(922), SITE(9519), t14957, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14958 = a2_13028; ({ const Value t14959[] = {TX(816), Value(1.5)}; invoke(t14958, NM(922), SITE(9520), t14959, uint32_t(2)); }); })});
(void)({ const Value t14960 = S37_13025; ({ const Value t14961[] = {({ const Value t14962 = a2_13028; ({ const Value t14963[] = {s2_13026}; invoke(t14962, NM(924), SITE(9521), t14963, uint32_t(1)); }); })}; invoke(t14960, NM(317), SITE(9522), t14961, uint32_t(1)); }); });
(void)({ const Value t14964 = S37_13025; ({ const Value t14965[] = {({ const Value t14966 = b_13029; ({ const Value t14967[] = {s2_13026}; invoke(t14966, NM(924), SITE(9523), t14967, uint32_t(1)); }); })}; invoke(t14964, NM(317), SITE(9524), t14965, uint32_t(1)); }); });
}
}
(void)({ const double t14968 = (-num(s2_13026)); set(g_13027, NM(114), Value(t14968), SITE(9525)); t14968; });
(void)(co_await Each{({ const Value t14969 = g_13027; ({ const Value t14970[] = {(less(s2_13026, Value(0.0), 1) ? Value((num(element(get(S37_13025, NM(322), SITE(9526)), 0.0)) - 3.0)) : add(element(get(S37_13025, NM(322), SITE(9527)), 1.0), Value(3.0))), get(S37_13025, NM(108), SITE(9528)), made(SHAPE(181), {Value(0.6)})}; invoke(t14969, NM(918), SITE(9529), t14970, uint32_t(3)); }); })});
(void)({ const bool t14971 = true; set(g_13027, NM(928), Value(t14971), SITE(9530)); t14971; });
co_return undefined;
}
Value w978(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g978(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 33833
Value w1238(const Call& c) { (void)c;   const Value S37_13585 = c.fn->held_()[0];  Value a2_13589 = c[0]; Value i_13590 = c[1]; 
return ({ const Value t19123 = a2_13589; ({ const Value t19124[] = {Value(({ double t19125 = (num(get(S37_13585, NM(7), SITE(12389))) - 1.2); (t19125 + (num(i_13590) * 1.2)); })), get(S37_13585, NM(108), SITE(12390)), made(SHAPE(181), {Value(0.8)})}; invoke(t19123, NM(918), SITE(12391), t19124, uint32_t(3)); }); });
}
// function 34163
static Sleeper g1275(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13690 = c[0]; 
Value a2_13691 = ({ const Value t19703 = S37_13690; ({ const Value t19704[] = {({ const Value t19705 = S37_13690; ({ const Value t19706[] = {TX(672), TX(689), TX(718), TX(886)}; invoke(t19705, NM(919), SITE(12725), t19706, uint32_t(4)); }); }), ({ const Value t19707 = S37_13690; ({ const Value t19708[] = {TX(12), TX(9)}; invoke(t19707, NM(919), SITE(12726), t19708, uint32_t(2)); }); })}; invoke(t19703, NM(920), SITE(12727), t19704, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19709 = a2_13691; ({ const Value t19710[] = {get(S37_13690, NM(7), SITE(12728)), get(S37_13690, NM(108), SITE(12729))}; invoke(t19709, NM(918), SITE(12730), t19710, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19711 = a2_13691; ({ const Value t19712[] = {TX(180), Value(1.6)}; invoke(t19711, NM(922), SITE(12731), t19712, uint32_t(2)); }); })});
Value b_13692 = ({ const Value t19713 = S37_13690; ({ const Value t19714[] = {TX(939), get(S37_13690, NM(7), SITE(12732)), add(get(S37_13690, NM(108), SITE(12733)), Value(0.1)), made(SHAPE(189), {({ const Value t19715 = S37_13690; ({ const Value t19716[] = {TX(1213), TX(1214), TX(1215)}; invoke(t19715, NM(919), SITE(12734), t19716, uint32_t(3)); }); })})}; invoke(t19713, NM(927), SITE(12735), t19714, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19717 = a2_13691; ({ const Value t19718[] = {TX(629), Value(3.0)}; invoke(t19717, NM(922), SITE(12736), t19718, uint32_t(2)); }); })});
Value t0_13693 = get(S37_13690, NM(122), SITE(12737)); Value T4_13694 = ({ const Value t19719 = S37_13690; ({ const Value t19720[] = {Value(35.0), Value(80.0)}; invoke(t19719, NM(115), SITE(12738), t19720, uint32_t(2)); }); });
while (less(Value((num(get(S37_13690, NM(122), SITE(12739))) - num(t0_13693))), T4_13694, 0)) {
{
(void)(co_await Each{({ const Value t19721 = a2_13691; ({ const Value t19722[] = {TX(1216), Value(8.0)}; invoke(t19721, NM(922), SITE(12740), t19722, uint32_t(2)); }); })});
if (truthy(({ const Value t19723 = S37_13690; ({ const Value t19724[] = {Value(0.6)}; invoke(t19723, NM(221), SITE(12741), t19724, uint32_t(1)); }); }))) {
(void)({ const Value t19725 = S37_13690; ({ const Value t19726[] = {TX(1007), Value((-28.0)), a2_13691}; invoke(t19725, NM(902), SITE(12742), t19726, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t19727 = a2_13691; ({ const Value t19728[] = {TX(629), Value(2.0)}; invoke(t19727, NM(922), SITE(12743), t19728, uint32_t(2)); }); })});
(void)({ const Value t19729 = a2_13691; ({ const Value t19730[] = {TX(1217), Value((-24.0))}; invoke(t19729, NM(967), SITE(12744), t19730, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19731 = a2_13691; ({ const Value t19732[] = {TX(730), Value(3.3)}; invoke(t19731, NM(922), SITE(12745), t19732, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19733 = a2_13691; ({ const Value t19734[] = {TX(180), Value(1.6)}; invoke(t19733, NM(922), SITE(12746), t19734, uint32_t(2)); }); })});
(void)({ const bool t19735 = true; set(b_13692, NM(928), Value(t19735), SITE(12747)); t19735; });
(void)(co_await Each{({ const Value t19736 = a2_13691; invoke(t19736, NM(924), SITE(12748), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1275(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1275(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36528
static Sleeper g1418(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14153 = c.fn->held_()[0]; const Value c2_14156 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22620 = S37_14153; ({ const Value t22621[] = {Value(3.0)}; invoke(t22620, NM(856), SITE(14616), t22621, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22622 = c2_14156; ({ const Value t22623[] = {TX(941), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t22622, NM(922), SITE(14617), t22623, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22624 = c2_14156; ({ const Value t22625[] = {TX(960), Value(4.0)}; invoke(t22624, NM(922), SITE(14618), t22625, uint32_t(2)); }); })});
co_return undefined;
}
Value w1418(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1418(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36680
Value w1444(const Call& c) { (void)c;     Value a2_14218 = c[0]; 
return ({ const Value t22979 = a2_14218; ({ const Value t22980[] = {Value(1.0)}; invoke(t22979, NM(924), SITE(14858), t22980, uint32_t(1)); }); });
}
// ahead 36929
Value w1478(const Call& c) { Globals& G = *now_; (void)c;     Value L3_14354 = c[0]; Value a2_14355 = c[1]; Value X_14356 = c[2]; Value Z6_14357 = c[3]; Value step4_14358 = c[4]; Value t23315 = c[5]; if (t23315.undef()) t23315 = Value(object()); const Value t23316 = t23315; needObject(t23316); Value t23317 = get(t23316, NM(344), SITE(15093)); if (t23317.undef()) t23317 = Value(1.0); Value thin2_14359 = t23317; Value t23318 = get(t23316, NM(861), SITE(15094)); if (t23318.undef()) t23318 = Value(false); Value door4_14360 = t23318; Value t23319 = get(t23316, NM(982), SITE(15095)); if (t23319.undef()) t23319 = Value(false); Value ghost2_14361 = t23319; 
double dx_14362 = (num(X_14356) - num(get(a2_14355, NM(7), SITE(15096)))); double dz_14363 = (num(Z6_14357) - num(get(a2_14355, NM(108), SITE(15097)))); Value D9_14364 = ({ const Value t23321 = ({ const Value t23320[] = {Value(dx_14362), Value(dz_14363)}; call(G.hypot4_1147, undefined, t23320, uint32_t(2)); }); truthy(t23321) ? t23321 : Value(0.000001); }); double ux_14365 = (dx_14362 / num(D9_14364)); double uz_14366 = (dz_14363 / num(D9_14364)); const Value t23323 = listOf(({ const Value t23322 = f1462(a2_14355); truthy(t23322) ? t23322 : listed({Value(0.2), Value(0.15)}); })); Value w_14367 = element(t23323, 0.0); Value d_14368 = element(t23323, 1.0); Value near13_14369 = Value(array()); bool rest5_14370 = equal(({ Value t23325; t23325 = ({ const Value t23326 = get(L3_14354, NM(929), SITE(15098)); if (t23326.none()) goto L23324; get(t23326, NM(56), SITE(15099)); }); L23324: t23325; }), TX(41));
if (!truthy(ghost2_14361)) {
for (Walk t23327(f1474(L3_14354)); t23327.next();) { Value b_14380 = t23327.now();
{
Value o_14381 = get(b_14380, NM(95), SITE(15100));
if (truthy(({ const bool t23331 = equal(o_14381, a2_14355); t23331 ? Value(t23331) : ({ const Value t23330 = ({ const Value t23329 = get(o_14381, NM(957), SITE(15101)); !truthy(t23329) ? t23329 : Value(({ Value t23328 = get(o_14381, NM(957), SITE(15102)); equal(t23328, get(a2_14355, NM(957), SITE(15103))); })); }); !truthy(t23330) ? t23330 : Value(!truthy(get(a2_14355, NM(923), SITE(15104)))); }); }))) {
continue;
}
Value mine5_14382 = ({ const Value t23332[] = {a2_14355, o_14381}; call(G.own3_1156, undefined, t23332, uint32_t(2)); });
if (truthy(({ const Value t23343 = ({ const Value t23340 = ({ const Value t23338 = ({ const Value t23336 = ({ const Value t23333 = mine5_14382; !truthy(t23333) ? t23333 : get(o_14381, NM(936), SITE(15105)); }); !truthy(t23336) ? t23336 : ({ const Value t23334 = G.WHEELS2_1152; ({ const Value t23335[] = {get(o_14381, NM(936), SITE(15106))}; invoke(t23334, NM(57), SITE(15107), t23335, uint32_t(1)); }); }); }); truthy(t23338) ? t23338 : Value((({ Value t23337 = get(o_14381, NM(7), SITE(15108)); (num(t23337) - num(get(a2_14355, NM(7), SITE(15109)))); }) > 3.0)); }); truthy(t23340) ? t23340 : Value((({ Value t23339 = get(a2_14355, NM(7), SITE(15110)); (num(t23339) - num(get(o_14381, NM(7), SITE(15111)))); }) > 3.0)); }); truthy(t23343) ? t23343 : Value(less(({ const Value t23341[] = {Value(({ Value t23342 = get(o_14381, NM(108), SITE(15112)); (num(t23342) - num(get(a2_14355, NM(108), SITE(15113)))); }))}; call(G.abs6_1144, undefined, t23341, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W8_14383 = (num(({ Value t23344 = add(w_14367, get(b_14380, NM(4), SITE(15114))); add(t23344, Value((truthy(mine5_14382) ? 0.02 : G.AIR4_1155))); })) * num(thin2_14359)); double G16_14384 = (num(({ Value t23345 = add(d_14368, get(b_14380, NM(217), SITE(15115))); add(t23345, Value((truthy(mine5_14382) ? 0.03 : G.AIR4_1155))); })) * num(thin2_14359));
if (truthy(({ const Value t23346 = mine5_14382; !truthy(t23346) ? t23346 : Value(!truthy(get(o_14381, NM(936), SITE(15116)))); }))) {
{
(void)(W8_14383 = (W8_14383 * 0.86));
(void)(G16_14384 = (G16_14384 * 0.86));
}
}
Value goal_14385 = ({ const Value t23347[] = {X_14356, Z6_14357, b_14380, get(o_14381, NM(7), SITE(15117)), get(o_14381, NM(108), SITE(15118)), Value(W8_14383), Value(G16_14384)}; call(G.deep_1157, undefined, t23347, uint32_t(7)); });
if (less(goal_14385, Value(1.05), 0)) {
{
double k_14388 = std::sqrt((num(goal_14385) / 1.08));
if ((k_14388 < 0.25)) {
continue;
}
(void)(W8_14383 = (W8_14383 * k_14388));
(void)(G16_14384 = (G16_14384 * k_14388));
}
}
Value now4_14386 = ({ const Value t23348[] = {get(a2_14355, NM(7), SITE(15119)), get(a2_14355, NM(108), SITE(15120)), b_14380, get(o_14381, NM(7), SITE(15121)), get(o_14381, NM(108), SITE(15122)), Value(W8_14383), Value(G16_14384)}; call(G.deep_1157, undefined, t23348, uint32_t(7)); });
Value v2_14387 = (truthy(({ const bool t23350 = ({ Value t23349 = get(o_14381, NM(111), SITE(15124)); equal(t23349, ({ 0.0; undefined; })); }); t23350 ? Value(t23350) : get(o_14381, NM(936), SITE(15125)); })) ? null : get(o_14381, NM(983), SITE(15123)));
(void)({ const Value t23351 = near13_14369; ({ const Value t23352[] = {listed({get(o_14381, NM(7), SITE(15126)), get(o_14381, NM(108), SITE(15127)), Value(W8_14383), Value(G16_14384), now4_14386, v2_14387})}; invoke(t23351, NM(2), SITE(15128), t23352, uint32_t(1)); }); });
}
}
}
for (Walk t23353(({ const Value t23354 = L3_14354; invoke(t23354, NM(980), SITE(15129), nullptr, uint32_t(0)); })); t23353.next();) { Value s2_14389 = t23353.now();
{
if ((({ Value t23357 = ({ const Value t23355[] = {Value(({ Value t23356 = get(s2_14389, NM(7), SITE(15130)); (num(t23356) - num(get(a2_14355, NM(7), SITE(15131)))); }))}; call(G.abs6_1144, undefined, t23355, uint32_t(1)); }); less(t23357, add(Value(3.0), get(s2_14389, NM(4), SITE(15132))), 1); }) || ({ Value t23360 = ({ const Value t23358[] = {Value(({ Value t23359 = get(s2_14389, NM(108), SITE(15133)); (num(t23359) - num(get(a2_14355, NM(108), SITE(15134)))); }))}; call(G.abs6_1144, undefined, t23358, uint32_t(1)); }); less(t23360, add(Value(2.5), get(s2_14389, NM(217), SITE(15135))), 1); }))) {
continue;
}
Value W8_14390 = ({ Value t23361 = get(s2_14389, NM(4), SITE(15136)); add(t23361, Value(((num(w_14367) * 0.85) * num(thin2_14359)))); }); Value G16_14391 = ({ Value t23362 = get(s2_14389, NM(217), SITE(15137)); add(t23362, Value(((num(d_14368) * 0.85) * num(thin2_14359)))); });
if (truthy(({ const bool t23363 = equal(get(s2_14389, NM(64), SITE(15138)), TX(660)); t23363 ? Value(t23363) : door4_14360; }))) {
{
if (truthy(door4_14360)) {
continue;
}
}
}
if ((less(({ const Value t23364[] = {Value((num(X_14356) - num(get(s2_14389, NM(7), SITE(15139)))))}; call(G.abs6_1144, undefined, t23364, uint32_t(1)); }), W8_14390, 0) && less(({ const Value t23365[] = {Value((num(Z6_14357) - num(get(s2_14389, NM(108), SITE(15140)))))}; call(G.abs6_1144, undefined, t23365, uint32_t(1)); }), G16_14391, 0))) {
{
if (!equal(get(s2_14389, NM(64), SITE(15141)), TX(660))) {
continue;
}
}
}
(void)({ const Value t23366 = near13_14369; ({ const Value t23367[] = {listed({get(s2_14389, NM(7), SITE(15142)), get(s2_14389, NM(108), SITE(15143)), W8_14390, G16_14391, Value(0.0), null, Value(((less(({ const Value t23368[] = {Value(({ Value t23369 = get(a2_14355, NM(7), SITE(15144)); (num(t23369) - num(get(s2_14389, NM(7), SITE(15145)))); }))}; call(G.abs6_1144, undefined, t23368, uint32_t(1)); }), W8_14390, 0) && less(({ const Value t23370[] = {Value(({ Value t23371 = get(a2_14355, NM(108), SITE(15146)); (num(t23371) - num(get(s2_14389, NM(108), SITE(15147)))); }))}; call(G.abs6_1144, undefined, t23370, uint32_t(1)); }), G16_14391, 0)) ? 2.0 : 1.0))})}; invoke(t23366, NM(2), SITE(15148), t23367, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near13_14369, SITE(15149)))) {
{
(void)({ const double t23372 = 0.0; set(a2_14355, NM(84), Value(t23372), SITE(15150)); t23372; });
return listed({Value(ux_14365), Value(uz_14366), Value(0.0)});
}
}

Value v_14372 = ({ const Value t23373 = get(step4_14358, NM(167), SITE(15151)); truthy(t23373) ? t23373 : Value(1.2); }); double lo_14373 = (rest5_14370 ? 9.6 : 9.7); Value hi_14374 = ({ const Value t23374[] = {Value((rest5_14370 ? 28.0 : 24.32)), get(a2_14355, NM(108), SITE(15152)), Z6_14357}; call(G.max7_1146, undefined, t23374, uint32_t(3)); }); Value last4_14375 = ({ const Value t23375 = get(a2_14355, NM(84), SITE(15153)); truthy(t23375) ? t23375 : Value(0.0); }); Value order3_14376 = (truthy(last4_14375) ? ({ Arr* t23376 = array(3); t23376->push(Value(0.0)); spread(t23376, ({ const Value t23377 = G.TRY_1160; ({ const Value t23378[] = {Value(function(w1480, "", 1, {last4_14375}, 2))}; invoke(t23377, NM(52), SITE(15154), t23378, uint32_t(1)); }); })); spread(t23376, ({ const Value t23379 = G.TRY_1160; ({ const Value t23380[] = {Value(function(w1481, "", 1, {last4_14375}, 2))}; invoke(t23379, NM(52), SITE(15155), t23380, uint32_t(1)); }); })); Value{t23376}; }) : G.TRY_1160);
Value R3_14378 = ({ const bool t23384 = (!rest5_14370 && !truthy(door4_14360)); !t23384 ? Value(t23384) : ({ Value t23382; t23382 = ({ const Value t23383 = get(L3_14354, NM(929), SITE(15156)); if (t23383.none()) goto L23381; get(t23383, NM(419), SITE(15157)); }); L23381: t23382; }); });
for (Walk t23385(order3_14376); t23385.next();) { Value q2_14407 = t23385.now();
{
Value c2_14408 = ({ const Value t23386[] = {q2_14407}; call(G.cos7_1149, undefined, t23386, uint32_t(1)); }); double s2_14409 = (-num(({ const Value t23387[] = {q2_14407}; call(G.sin7_1148, undefined, t23387, uint32_t(1)); }))); double vx_14410 = ((ux_14365 * num(c2_14408)) - (uz_14366 * s2_14409)); double vz_14411 = ((ux_14365 * s2_14409) + (uz_14366 * num(c2_14408)));
bool ok2_14412 = true;
for (Walk t23388(G.FAR4_1161); t23388.next();) { Value f3_14413 = t23388.now();
{
Value r_14414 = ({ const Value t23389[] = {f3_14413, D9_14364}; call(G.min7_1145, undefined, t23389, uint32_t(2)); });
if (truthy(({ const Value t23390 = q2_14407; !truthy(t23390) ? t23390 : Value(less(f3_14413, Value(0.8), 1)); }))) {
break;
}
Value px3_14415 = ({ Value t23391 = get(a2_14355, NM(7), SITE(15158)); add(t23391, Value((vx_14410 * num(r_14414)))); }); Value pz_14416 = ({ Value t23392 = get(a2_14355, NM(108), SITE(15159)); add(t23392, Value((vz_14411 * num(r_14414)))); });
if (truthy(({ const Value t23395 = ({ const Value t23394 = f1483(px3_14415, pz_14416, R3_14378, L3_14354); !truthy(t23394) ? t23394 : Value(!truthy(({ Value t23393 = get(a2_14355, NM(7), SITE(15160)); f1483(t23393, get(a2_14355, NM(108), SITE(15161)), R3_14378, L3_14354); }))); }); !truthy(t23395) ? t23395 : Value(!truthy(f1483(X_14356, Z6_14357, R3_14378, L3_14354))); }))) {
{
(void)(ok2_14412 = false);
break;
}
}
if ((((less(pz_14416, Value(lo_14373), 0) && less(pz_14416, get(a2_14355, NM(108), SITE(15162)), 0)) || (less(pz_14416, hi_14374, 1) && less(pz_14416, get(a2_14355, NM(108), SITE(15163)), 1))) || !f1479(px3_14415, pz_14416, (num(r_14414) / num(v_14372)), near13_14369, a2_14355))) {
{
(void)(ok2_14412 = false);
break;
}
}
if (truthy(({ const Value t23399 = ({ const Value t23398 = ({ const bool t23396 = !truthy(q2_14407); !t23396 ? Value(t23396) : f1482(px3_14415, pz_14416, L3_14354, w_14367, d_14368); }); !truthy(t23398) ? t23398 : Value(!truthy(({ Value t23397 = get(a2_14355, NM(7), SITE(15164)); f1482(t23397, get(a2_14355, NM(108), SITE(15165)), L3_14354, w_14367, d_14368); }))); }); !truthy(t23399) ? t23399 : Value(!truthy(f1482(X_14356, Z6_14357, L3_14354, w_14367, d_14368))); }))) {
{
(void)(ok2_14412 = false);
break;
}
}
if (truthy(({ const Value t23409 = q2_14407; !truthy(t23409) ? t23409 : ({ const Value t23408 = ({ const Value t23404 = ({ const Value t23400 = L3_14354; ({ const Value t23401[] = {px3_14415, pz_14416, get(a2_14355, NM(7), SITE(15166)), get(a2_14355, NM(108), SITE(15167))}; invoke(t23400, NM(941), SITE(15168), t23401, uint32_t(4)); }); }); truthy(t23404) ? t23404 : ({ const Value t23402 = L3_14354; ({ const Value t23403[] = {px3_14415, pz_14416}; invoke(t23402, NM(981), SITE(15169), t23403, uint32_t(2)); }); }); }); truthy(t23408) ? t23408 : ({ const Value t23407 = ({ const Value t23405[] = {L3_14354, px3_14415, pz_14416}; call(G.ours_1159, undefined, t23405, uint32_t(3)); }); !truthy(t23407) ? t23407 : Value(!truthy(({ const Value t23406[] = {L3_14354, get(a2_14355, NM(7), SITE(15170)), get(a2_14355, NM(108), SITE(15171))}; call(G.ours_1159, undefined, t23406, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_14412 = false);
break;
}
}
if (equal(r_14414, D9_14364)) {
break;
}
}
}
if (ok2_14412) {
{
(void)({ const Value t23413 = (truthy(q2_14407) ? Value(Jsign(num(q2_14407))) : (truthy(({ const Value t23412 = last4_14375; !truthy(t23412) ? t23412 : ({ const Value t23410 = near13_14369; ({ const Value t23411[] = {Value(function(w1484, "", 1, {a2_14355}, 2))}; invoke(t23410, NM(55), SITE(15172), t23411, uint32_t(1)); }); }); })) ? last4_14375 : Value(0.0))); set(a2_14355, NM(84), t23413, SITE(15173)); t23413; });
return listed({Value(vx_14410), Value(vz_14411), q2_14407});
}
}
}
}
return null;
}
// ink 41612
Value f1553(Value v_15039) { 
return glue({TX(1371), v_15039, TX(21)});
}
// function 44661
Value w1618(const Call& c) { (void)c;     Value e_15521 = c[0]; 
return element(e_15521, 1.0);
}
// grade 45249
Value f1667(double r0_15781, double r12_15782, Value L3_15783, Value ctx_15563, Value tone3_15581) { 
Value g_15784 = ({ const Value t26731 = ctx_15563; ({ const Value t26732[] = {Value(0.0), Value(0.0), Value(r0_15781), Value(0.0), Value(0.0), Value(r12_15782)}; invoke(t26731, NM(42), SITE(17709), t26732, uint32_t(6)); }); });
for (Walk t26733(L3_15783); t26733.next();) { const Value t26734 = listOf(t26733.now()); Value t_15785 = element(t26734, 0.0); Value h4_15786 = element(t26734, 1.0);
(void)({ const Value t26735 = g_15784; ({ const Value t26736[] = {t_15785, ({ const Value t26737[] = {h4_15786}; call(tone3_15581, undefined, t26737, uint32_t(1)); })}; invoke(t26735, NM(43), SITE(17710), t26736, uint32_t(2)); }); });
}
return g_15784;
}
// sunAt 49123
Value f1753(Value world_16945, double day17_16946, double el2_16947) { 

return listed({f1755(0.3, 12.5, world_16945, day17_16946, el2_16947), f1755(12.5, 23.9, world_16945, day17_16946, el2_16947)});
}
// function 51943
Value w1772(const Call& c) { (void)c;     const Value t29412 = listOf(c[0]); Value a2_17057 = element(t29412, 0.0); Value b_17058 = element(t29412, 1.0); 
return listed({Value((num(a2_17057) * 1.04)), Value((num(b_17058) * 1.04))});
}
// function 53228
Value w1893(const Call& c) { (void)c;   Box* l_17833 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_17835 = c[0]; 
return Value(({ Value t30806 = get(q2_17835, NM(235), SITE(20034)); less(t30806, add(l_17833->v, Value(0.55)), 1); }));
}
// crossings 53353
Value f1925(Value K_17932, Value R3_17933, Value col_17934) { Globals& G = *now_; 
const Value t30880 = K_17932; needObject(t30880); Value c2_17935 = get(t30880, NM(128), SITE(20098)); Value PX_17936 = get(t30880, NM(296), SITE(20099)); Value PY_17937 = get(t30880, NM(297), SITE(20100)); Value world_17938 = get(t30880, NM(119), SITE(20101)); Value css12_17939 = get(t30880, NM(233), SITE(20102)); Value near13_17940 = get(t30880, NM(197), SITE(20103)); Value smear_17941 = get(t30880, NM(370), SITE(20104)); Value H6_17942 = get(world_17938, NM(40), SITE(20105));
for (Walk t30881(near13_17940); t30881.next();) { Value i_17948 = t30881.now();
{
if (((!equal(get(i_17948, NM(56), SITE(20106)), TX(196)) || ({ Value t30882 = get(i_17948, NM(77), SITE(20107)); less(t30882, Value((num(get(R3_17933, NM(117), SITE(20108))) - 14.0)), 0); })) || ({ Value t30883 = get(i_17948, NM(77), SITE(20109)); less(t30883, add(get(R3_17933, NM(118), SITE(20110)), Value(14.0)), 1); }))) {
continue;
}
Value q2_17949 = ({ const Value t30884 = world_17938; ({ const Value t30885[] = {get(i_17948, NM(77), SITE(20111))}; invoke(t30884, NM(116), SITE(20112), t30885, uint32_t(1)); }); }); Value a2_17950 = ({ const Value t30886[] = {q2_17949}; call(G.nearOf_239, undefined, t30886, uint32_t(1)); }); Value b_17951 = ({ const Value t30887[] = {q2_17949}; call(G.farOf_240, undefined, t30887, uint32_t(1)); }); double m3_17952 = ({ double t30890 = ({ double t30889 = G.OURS_230; (t30889 + ({ double t30888 = G.LANE_229; (t30888 * (num(get(q2_17949, NM(115), SITE(20113))) - 0.5)); })); }); (t30890 + (num(get(q2_17949, NM(1308), SITE(20114))) / 2.0)); });
(void)({ const Value t30891 = c2_17935; invoke(t30891, NM(159), SITE(20115), nullptr, uint32_t(0)); });
(void)({ double t30892 = (num(get(i_17948, NM(77), SITE(20116))) - 3.4); Value t30893 = add(get(i_17948, NM(77), SITE(20117)), Value(3.4)); double t30894 = (num(b_17951) - 0.1); f1926(Value(t30892), t30893, Value(t30894), add(b_17951, Value(5.0)), c2_17935, PX_17936, PY_17937, H6_17942); });
(void)({ const Value t30896 = ({ const Value t30895[] = {get(R3_17933, NM(1305), SITE(20118))}; call(css12_17939, undefined, t30895, uint32_t(1)); }); set(c2_17935, NM(25), t30896, SITE(20119)); t30896; });
(void)({ const Value t30897 = c2_17935; invoke(t30897, NM(161), SITE(20120), nullptr, uint32_t(0)); });
(void)({ const Value t30898 = c2_17935; invoke(t30898, NM(159), SITE(20121), nullptr, uint32_t(0)); });
{ Value z_17953 = add(a2_17950, Value(0.5));
for (; ({ Value t30900 = z_17953; less(t30900, Value((num(b_17951) - 0.4)), 0); }); (void)(z_17953 = add(z_17953, Value(1.0)))) {
{
(void)({ double t30903 = ({ double t30901 = (num(get(i_17948, NM(77), SITE(20122))) - 7.0); (t30901 - (num(smear_17941) * 0.2)); }); double t30904 = ({ double t30902 = (num(get(i_17948, NM(77), SITE(20123))) - 4.2); (t30902 + (num(smear_17941) * 0.2)); }); Value t30905 = z_17953; f1926(Value(t30903), Value(t30904), t30905, add(z_17953, Value(0.5)), c2_17935, PX_17936, PY_17937, H6_17942); });
(void)({ double t30908 = ({ Value t30906 = add(get(i_17948, NM(77), SITE(20124)), Value(4.2)); (num(t30906) - (num(smear_17941) * 0.2)); }); Value t30909 = ({ Value t30907 = add(get(i_17948, NM(77), SITE(20125)), Value(7.0)); add(t30907, Value((num(smear_17941) * 0.2))); }); Value t30910 = z_17953; f1926(Value(t30908), t30909, t30910, add(z_17953, Value(0.5)), c2_17935, PX_17936, PY_17937, H6_17942); });
}
} }
(void)({ double t30911 = (num(get(i_17948, NM(77), SITE(20126))) - 8.6); double t30912 = (num(get(i_17948, NM(77), SITE(20127))) - 8.1); f1926(Value(t30911), Value(t30912), add(a2_17950, Value(0.3)), Value((m3_17952 - 0.2)), c2_17935, PX_17936, PY_17937, H6_17942); });
(void)({ Value t30913 = add(get(i_17948, NM(77), SITE(20128)), Value(8.1)); Value t30914 = add(get(i_17948, NM(77), SITE(20129)), Value(8.6)); f1926(t30913, t30914, Value((m3_17952 + 0.2)), Value((num(b_17951) - 0.3)), c2_17935, PX_17936, PY_17937, H6_17942); });
(void)({ const Value t30916 = ({ const Value t30915[] = {col_17934, Value((0.8 / (1.0 + (num(smear_17941) * 0.3))))}; call(css12_17939, undefined, t30915, uint32_t(2)); }); set(c2_17935, NM(25), t30916, SITE(20130)); t30916; });
(void)({ const Value t30917 = c2_17935; invoke(t30917, NM(161), SITE(20131), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// top2 55297
Value f1979(double up6_18877, double sh3_18878, Box* c2_18573, Value P15_18861, double Y2_18856, double nn_18860, double q2_18858, Value world_18575, Box* i_18852) { 
(void)({ const Value t33533 = c2_18573->v; ({ const Value t33534[] = {add(element(P15_18861, 0.0), Value(sh3_18878)), Value(Y2_18856)}; invoke(t33533, NM(166), SITE(21693), t33534, uint32_t(2)); }); });
double y02_18879 = Y2_18856;
{ double j_18880 = 1.0;
for (; (j_18880 <= nn_18860); (j_18880 = (j_18880 + 1.0))) {
{
double u_18881 = ((j_18880 - 0.5) / nn_18860); double env_18882 = Jpow(std::sin((M_PI * u_18881)), 0.7); double hj_18883 = (((q2_18858 * env_18882) * (0.5 + (1.15 * num(f1978((30.0 + j_18880), world_18575, i_18852))))) * up6_18877); double y12_18884 = ((j_18880 == nn_18860) ? Y2_18856 : (Y2_18856 - ({ double t33536 = ((q2_18858 * up6_18877) * Jpow(std::sin(((M_PI * j_18880) / nn_18860)), 0.8)); (t33536 * (0.28 + (0.4 * num(f1978((50.0 + j_18880), world_18575, i_18852))))); }))); Value a3_18885 = add(element(P15_18861, (j_18880 - 1.0)), Value(sh3_18878)); Value b1_18886 = add(element(P15_18861, j_18880), Value(sh3_18878)); double yt_18887 = (Jmin(y02_18879, y12_18884) - (hj_18883 * 0.62));
(void)({ const Value t33537 = c2_18573->v; ({ const Value t33538[] = {Value((num(a3_18885) - ((num(b1_18886) - num(a3_18885)) * 0.06))), Value(yt_18887), add(b1_18886, Value(((num(b1_18886) - num(a3_18885)) * 0.06))), Value(yt_18887), b1_18886, Value(y12_18884)}; invoke(t33537, NM(213), SITE(21694), t33538, uint32_t(6)); }); });
(void)(y02_18879 = y12_18884);
}
} }
return undefined;
}
// trees3 56359
Value f2033(Value n3_19334, Value z_19335, Box* f3_18594, Box* dz_18586, Box* s2_18596, Box* carX_18604, Value box10_18574, Box* right_18608, Box* smear_18673, Box* WX_18631, Box* land_18591, Value world_18575, Box* RG_18587, Box* blocked_18721, Value st4_18576, Box* PX_18609, Box* PY_18610, Box* bot_18607, Box* bare6_18621, Box* GOLDS_18658, Box* L3_18630, Box* SUN2_18632, Box* SOFT8_18633, Box* onGround_18636, Box* seaNow_18697, Box* CASTS_18634, Box* LEAFS2_18657, Box* autumn2_18620, Box* c2_18573, Box* tone3_18672, Box* frost_18662, Box* ground5_18665, Box* mo_18580, Box* airy2_18670, Box* sunD_18614, Box* white2_18624, Box* line8_18668, Box* yh_18606, Box* H0_18603, Box* ROW6_18635, Box* snowy7_18661, Box* here3_18601, Box* tunnels_18717, Box* stations_18718, Box* sunX_18615, Box* w_18578) { Globals& G = *now_; 
Value slot_19336 = element(G.SLOT_1735, n3_19334); double m3_19337 = (num(f3_18594->v) / num(add(z_19335, dz_18586->v))); double a2_19338 = std::floor(({ double t34671 = ((num(s2_18596->v) - (((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(22324)))) + 40.0) / m3_19337)) / num(slot_19336)); (t34671 - (14.0 / num(slot_19336))); })); double b_19339 = std::ceil(({ double t34672 = (num(add(s2_18596->v, Value((((num(right_18608->v) - num(carX_18604->v)) + 40.0) / m3_19337)))) / num(slot_19336)); (t34672 + (14.0 / num(slot_19336))); })); double blur3_19340 = (num(smear_18673->v) * m3_19337); bool close3_19341 = less(z_19335, Value(100.0), 0); Value sets2_19342 = ({ const Value t34674 = G.drawRoad_6189; Value t34673 = get(t34674, NM(1416), SITE(22325)); if (!truthy(t34673)) { t34673 = construct(global(NM(396), SITE(22327)), nullptr, uint32_t(0)); set(t34674, NM(1416), t34673, SITE(22326)); } t34673; }); Value strip5_19343 = (truthy(WX_18631->v) ? get(WX_18631->v, NM(1169), SITE(22328)) : Value(0.0)); Value bald_19344 = ({ const Value t34676 = G.drawRoad_6189; Value t34675 = get(t34676, NM(666), SITE(22329)); if (!truthy(t34675)) { t34675 = construct(global(NM(396), SITE(22331)), nullptr, uint32_t(0)); set(t34676, NM(666), t34675, SITE(22330)); } t34675; });
for (Walk t34677(({ const Value t34678 = sets2_19342; invoke(t34678, NM(1296), SITE(22332), nullptr, uint32_t(0)); })); t34677.next();) { Value q2_19349 = t34677.now();
(void)({ const double t34679 = 0.0; set(q2_19349, NM(54), Value(t34679), SITE(22333)); t34679; });
}
for (Walk t34680(({ const Value t34681 = bald_19344; invoke(t34681, NM(1296), SITE(22334), nullptr, uint32_t(0)); })); t34680.next();) { Value q2_19350 = t34680.now();
(void)({ const double t34682 = 0.0; set(q2_19350, NM(54), Value(t34682), SITE(22335)); t34682; });
}
bool any2_19345 = false;
Value wood4_19346 = element(({ const Value t34684 = land_18591->v; Value t34683 = get(t34684, NM(898), SITE(22336)); if (!truthy(t34683)) { t34683 = ({ const Value t34685 = G.Z3_1696; ({ const Value t34686[] = {Value(function(w2034, "", 0, {}, 2))}; invoke(t34685, NM(16), SITE(22338), t34686, uint32_t(1)); }); }); set(t34684, NM(898), t34683, SITE(22337)); } t34683; }), n3_19334); Value grow3_19347 = Value(function(w2035, "grow3", 1, {world_18575, n3_19334, slot_19336, Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(close3_19341), z_19335, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(blocked_18721), 0), Value(reinterpret_cast<uint64_t>(tunnels_18717), 0), Value(reinterpret_cast<uint64_t>(stations_18718), 0)}, 2));
if (truthy(get(st4_18576, NM(1417), SITE(22339)))) {
return grow3_19347;
}
{ double i_19367 = a2_19338;
for (; (i_19367 <= b_19339); (i_19367 = (i_19367 + 1.0))) {
{
double at14_19368 = double(i32(i_19367) & i32(511.0));
if (({ Value t34688 = element(get(wood4_19346, NM(110), SITE(22340)), at14_19368); !equal(t34688, Value(i_19367)); })) {
{
(void)({ Value t34690 = get(wood4_19346, NM(110), SITE(22341)); ({ const double t34689 = i_19367; put(t34690, Value(at14_19368), Value(t34689)); t34689; }); });
(void)({ Value t34692 = get(wood4_19346, NM(167), SITE(22342)); ({ const Value t34691 = f2035(Value(i_19367), world_18575, n3_19334, slot_19336, RG_18587, close3_19341, z_19335, land_18591, blocked_18721, tunnels_18717, stations_18718); put(t34692, Value(at14_19368), t34691); t34691; }); });
}
}
Value o_19369 = element(get(wood4_19346, NM(167), SITE(22343)), at14_19368);
if (!truthy(o_19369)) {
continue;
}
if (!equal(get(o_19369, NM(181), SITE(22344)), f3_18594->v)) {
{
(void)({ const Value t34693 = f3_18594->v; set(o_19369, NM(181), t34693, SITE(22345)); t34693; });
(void)({ const double t34698 = ({ Value t34697 = get(o_19369, NM(200), SITE(22346)); Jmin(num(t34697), num(({ const Value t34694 = land_18591->v; ({ const Value t34695[] = {n3_19334, f3_18594->v, Value(({ double t34696 = (num(get(o_19369, NM(83), SITE(22347))) * num(f3_18594->v)); (t34696 / (G.STEP7_1697 * num(z_19335))); }))}; invoke(t34694, NM(1377), SITE(22348), t34695, uint32_t(3)); }); }))); }); set(o_19369, NM(188), Value(t34698), SITE(22349)); t34698; });
}
}
const Value t34699 = o_19369; needObject(t34699); Value X_19370 = get(t34699, NM(83), SITE(22350)); Value name_19371 = get(t34699, NM(64), SITE(22351)); Value j_19372 = get(t34699, NM(356), SITE(22352)); Value H6_19373 = get(o_19369, NM(188), SITE(22353)); double tall2_19374 = (num(get(o_19369, NM(428), SITE(22354))) * m3_19337); Value l_19375 = ({ const Value t34702 = ({ const bool t34701 = (tall2_19374 > 40.0); !t34701 ? Value(t34701) : ({ Value t34700 = G.SHAPES2_1732; element(t34700, add(name_19371, TX(104))); }); }); truthy(t34702) ? t34702 : element(G.SHAPES2_1732, name_19371); }); Value sh3_19376 = element(l_19375, std::floor(({ Value t34703 = get(o_19369, NM(919), SITE(22355)); (num(t34703) * num(lengthOf(l_19375, SITE(22356)))); }))); Value px3_19377 = f2216(X_19370, z_19335, carX_18604, s2_18596, f3_18594, dz_18586); double py2_19378 = (f2217(H6_19373, z_19335, yh_18606, H0_18603, f3_18594, dz_18586) + 1.5);
if (((less(Value((py2_19378 - tall2_19374)), bot_18607->v, 1) || less(px3_19377, Value((num(get(box10_18574, NM(7), SITE(22357))) - tall2_19374)), 0)) || less(px3_19377, add(right_18608->v, Value(tall2_19374)), 1))) {
continue;
}
Value lost2_19379 = (truthy(({ const Value t34707 = ({ const bool t34706 = (less(strip5_19343, Value(0.0), 1) && less(bare6_18621->v, Value(0.5), 2)); !t34706 ? Value(t34706) : element(GOLDS_18658->v, name_19371); }); !truthy(t34707) ? t34707 : Value(!equal(name_19371, TX(88))); })) ? ({ const Value t34704[] = {Value(((num(strip5_19343) - (0.8 * num(({ const Value t34705[] = {get(world_18575, NM(106), SITE(22358)), Value(598.0), Value(i_19367)}; call(G.hash_226, undefined, t34705, uint32_t(3)); })))) / 0.16))}; call(G.clamp4_222, undefined, t34704, uint32_t(1)); }) : Value(0.0)); double b2_19380 = (less(lost2_19379, Value(0.0), 1) ? Jround((num(lost2_19379) * 10.0)) : 0.0);
(void)(any2_19345 = true);
if (truthy(({ const double t34708 = b2_19380; !truthy(t34708) ? Value(t34708) : Value(less(z_19335, Value(500.0), 0)); }))) {
{
Value q3_19383 = ({ const Value t34709 = bald_19344; ({ const Value t34710[] = {name_19371}; invoke(t34709, NM(176), SITE(22359), t34710, uint32_t(1)); }); });
if (!truthy(q3_19383)) {
(void)({ const Value t34711 = bald_19344; ({ const Value t34712[] = {name_19371, (q3_19383 = Value(array()))}; invoke(t34711, NM(179), SITE(22360), t34712, uint32_t(2)); }); });
}
(void)({ const Value t34713 = q3_19383; ({ const Value t34714[] = {sh3_19376, px3_19377, Value(py2_19378), Value(tall2_19374), Value(i_19367)}; invoke(t34713, NM(2), SITE(22361), t34714, uint32_t(5)); }); });
}
}
if (((b2_19380 > 9.0) && less(z_19335, Value(500.0), 0))) {
continue;
}
Value key7_19381 = add(name_19371, ({ const Value t34715 = global(NM(1418), SITE(22362)); ({ const Value t34716[] = {add(add(Value(48.0), j_19372), Value((3.0 * b2_19380)))}; invoke(t34715, NM(1419), SITE(22363), t34716, uint32_t(1)); }); }));
Value q2_19382 = ({ const Value t34717 = sets2_19342; ({ const Value t34718[] = {key7_19381}; invoke(t34717, NM(176), SITE(22364), t34718, uint32_t(1)); }); });
if (!truthy(q2_19382)) {
(void)({ const Value t34719 = sets2_19342; ({ const Value t34720[] = {key7_19381, (q2_19382 = Value(array()))}; invoke(t34719, NM(179), SITE(22365), t34720, uint32_t(2)); }); });
}
(void)({ const Value t34721 = q2_19382; ({ const Value t34722[] = {({ const Value t34727 = ({ const Value t34726 = ({ const bool t34724 = less(Value(tall2_19374), ({ const Value t34723 = get(sh3_19376, NM(1420), SITE(22366)); truthy(t34723) ? t34723 : Value(11.0); }), 0); !t34724 ? Value(t34724) : get(sh3_19376, NM(337), SITE(22367)); }); truthy(t34726) ? t34726 : ({ const bool t34725 = (tall2_19374 < 62.0); !t34725 ? Value(t34725) : get(sh3_19376, NM(553), SITE(22368)); }); }); truthy(t34727) ? t34727 : sh3_19376; }), px3_19377, Value(py2_19378), Value(tall2_19374), Value(i_19367)}; invoke(t34721, NM(2), SITE(22369), t34722, uint32_t(5)); }); });
}
} }
if (!any2_19345) {
return f2030(n3_19334, z_19335, CASTS_18634, c2_18573, ROW6_18635, L3_18630, SUN2_18632, SOFT8_18633, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
}
Value stems_19348 = get(get(world_18575, NM(78), SITE(22370)), NM(897), SITE(22371));
if (((less(get(L3_18630->v, NM(262), SITE(22372)), Value(0.02), 1) && less(z_19335, Value(700.0), 0)) && !truthy(get(st4_18576, NM(1342), SITE(22373))))) {
for (Walk t34728(({ const Value t34729 = sets2_19342; invoke(t34729, NM(1296), SITE(22374), nullptr, uint32_t(0)); })); t34728.next();) { Value l_19384 = t34728.now();
{ double i_19385 = 0.0;
for (; ({ double t34731 = i_19385; less(Value(t34731), lengthOf(l_19384, SITE(22375)), 0); }); (void)(i_19385 = (i_19385 + 5.0))) {
{
Value T5_19386 = element(l_19384, (i_19385 + 3.0)); Value o_19387 = ({ Value t34732 = get(wood4_19346, NM(167), SITE(22376)); element(t34732, double(i32(num(element(l_19384, (i_19385 + 4.0)))) & i32(511.0))); });
if (less(T5_19386, Value(3.0), 1)) {
{
Value k2_19388 = ({ Value t34736 = f72(element(l_19384, i_19385)); double t34737 = (7.0 - num(dz_18586->v)); double t34738 = (truthy(({ const Value t34733 = seaNow_18697->v; !truthy(t34733) ? t34733 : Value(less(z_19335, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f78(SUN2_18632->v, SOFT8_18633->v, o_19387, onGround_18636->v, z_19335, T5_19386, m3_19337, t34736, t34737, t34738, (truthy(({ const Value t34735 = ({ const bool t34734 = less(bare6_18621->v, Value(0.5), 1); !t34734 ? Value(t34734) : element(GOLDS_18658->v, get(o_19387, NM(64), SITE(22377))); }); !truthy(t34735) ? t34735 : Value(!equal(get(o_19387, NM(64), SITE(22378)), TX(88))); })) ? 0.55 : 1.0)); });
(void)({ const Value t34739 = CASTS_18634->v; ({ const Value t34740[] = {made(SHAPE(16), {get(k2_19388, NM(199), SITE(22379)), get(k2_19388, NM(75), SITE(22380))})}; invoke(t34739, NM(2), SITE(22381), t34740, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f2030(n3_19334, z_19335, CASTS_18634, c2_18573, ROW6_18635, L3_18630, SUN2_18632, SOFT8_18633, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
for (Walk t34741(bald_19344); t34741.next();) { const Value t34742 = listOf(t34741.now()); Value name_19389 = element(t34742, 0.0); Value l_19390 = element(t34742, 1.0);
if (truthy(lengthOf(l_19390, SITE(22382)))) {
(void)f2058(l_19390, name_19389, z_19335, blur3_19340, tone3_18672, L3_18630, c2_18573, WX_18631, frost_18662, ground5_18665, snowy7_18661, white2_18624, airy2_18670, st4_18576, here3_18601);
}
}
for (Walk t34743(sets2_19342); t34743.next();) { const Value t34744 = listOf(t34743.now()); Value key7_19391 = element(t34744, 0.0); Value l_19392 = element(t34744, 1.0);
{
if (!truthy(lengthOf(l_19392, SITE(22383)))) {
continue;
}
Value name_19393 = ({ const Value t34745 = key7_19391; ({ const Value t34746[] = {Value(0.0), Value((-1.0))}; invoke(t34745, NM(211), SITE(22384), t34746, uint32_t(2)); }); }); double code_19394 = (num(({ const Value t34747 = key7_19391; ({ const Value t34748[] = {Value((num(lengthOf(key7_19391, SITE(22385))) - 1.0))}; invoke(t34747, NM(150), SITE(22386), t34748, uint32_t(1)); }); })) - 48.0); double j_19395 = Jmod(code_19394, 3.0); double thin2_19396 = (1.0 - (double(i32((code_19394 / 3.0)) | i32(0.0)) * (less(z_19335, Value(500.0), 0) ? 0.1 : 0.07))); Value g_19397 = element(GOLDS_18658->v, name_19393); Value base10_19398 = ({ const Value t34749 = element(LEAFS2_18657->v, name_19393); truthy(t34749) ? t34749 : get(LEAFS2_18657->v, NM(15), SITE(22387)); }); Value naked_19399 = ({ const Value t34758 = ({ const Value t34757 = g_19397; !truthy(t34757) ? t34757 : ({ const bool t34756 = less(bare6_18621->v, Value(0.5), 1); t34756 ? Value(t34756) : ({ const Value t34755 = get(get(world_18575, NM(78), SITE(22388)), NM(1344), SITE(22389)); !truthy(t34755) ? t34755 : Value((({ Value t34754 = ({ const Value t34750 = global(NM(14), SITE(22390)); ({ Arr* t34751 = array(1); spread(t34751, base10_19398); const Value t34751r = invoke(t34750, NM(288), SITE(22391), t34751->a, uint32_t(t34751->n)); keep(t34751); t34751r; }); }); (num(t34754) - num(({ const Value t34752 = global(NM(14), SITE(22392)); ({ Arr* t34753 = array(1); spread(t34753, base10_19398); const Value t34753r = invoke(t34752, NM(287), SITE(22393), t34753->a, uint32_t(t34753->n)); keep(t34753); t34753r; }); }))); }) < 32.0)); }); }); }); !truthy(t34758) ? t34758 : Value(!equal(name_19393, TX(88))); }); Value leaf4_19400 = (truthy(g_19397) ? ({ const Value t34759[] = {({ const Value t34760[] = {base10_19398, g_19397, Value((num(autumn2_18620->v) * (0.35 + (0.32 * j_19395))))}; call(G.mixc2_1629, undefined, t34760, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_18621->v) * 0.8))}; call(G.mixc2_1629, undefined, t34759, uint32_t(3)); }) : base10_19398); double u_19401 = (0.86 + (0.14 * j_19395)); Value day17_19402 = ({ const Value t34761 = L3_18630->v; ({ const Value t34762[] = {listed({Value((num(element(leaf4_19400, 0.0)) * u_19401)), Value((num(element(leaf4_19400, 1.0)) * u_19401)), Value((num(element(leaf4_19400, 2.0)) * u_19401))})}; invoke(t34761, NM(267), SITE(22394), t34762, uint32_t(1)); }); });
if (truthy(({ const Value t34763 = naked_19399; !truthy(t34763) ? t34763 : Value(less(z_19335, Value(500.0), 0)); }))) {
{
(void)f2058(l_19392, name_19393, z_19335, blur3_19340, tone3_18672, L3_18630, c2_18573, WX_18631, frost_18662, ground5_18665, snowy7_18661, white2_18624, airy2_18670, st4_18576, here3_18601);
continue;
}
}
(void)({ const double t34764 = thin2_19396; set(c2_18573->v, NM(45), Value(t34764), SITE(22395)); t34764; });
Value paint4_19403 = ({ const Value t34765[] = {f2236(z_19335, f2232((truthy(naked_19399) ? ({ const Value t34766[] = {day17_19402, ground5_18665->v, Value(0.35)}; call(G.mixc2_1629, undefined, t34766, uint32_t(3)); }) : day17_19402), Value(0.45), snowy7_18661, white2_18624), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(22396)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22397))))))}; call(G.mixc2_1629, undefined, t34765, uint32_t(3)); }); Value soft9_19404 = (truthy(({ const Value t34769 = mo_18580->v; !truthy(t34769) ? t34769 : Value(less(z_19335, Value(200.0), 0)); })) ? ({ const Value t34767 = mo_18580->v; ({ const Value t34768[] = {Value(m3_19337)}; invoke(t34767, NM(857), SITE(22398), t34768, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_19404, Value(1.5), 1)) {
{
if (truthy(WX_18631->v)) {
(void)(G.BEND_1741 = ({ const Value t34770 = WX_18631->v; ({ const Value t34771[] = {carX_18604->v, Value(0.0), name_19393}; invoke(t34770, NM(438), SITE(22399), t34771, uint32_t(3)); }); }));
}
(void)({ const Value t34772[] = {c2_18573->v, G.css2_1628, G.poly_1742, l_19392, soft9_19404, paint4_19403, name_19393}; call(G.soften_282, undefined, t34772, uint32_t(7)); });
}
} else {
{
double tk_19405 = ((less(z_19335, Value(1200.0), 0) && (blur3_19340 < 12.0)) ? ({ double t34773 = (num(get(L3_18630->v, NM(1326), SITE(22400))) * (1.0 - (blur3_19340 / 12.0))); (t34773 * (1.0 - (0.6 * f2234(z_19335, st4_18576, here3_18601)))); }) : 0.0); bool own9_19406 = less(z_19335, Value(1200.0), 0);
if ((tk_19405 > 0.02)) {
{
(void)f2036(0.0, undefined, c2_18573, l_19392, tk_19405, WX_18631, name_19393, blur3_19340, sunX_18615, w_18578);
(void)({ Value t34780 = c2_18573->v; ({ const Value t34779 = ({ const Value t34774[] = {({ const Value t34775[] = {paint4_19403, ({ const Value t34776[] = {({ const Value t34777 = L3_18630->v; ({ const Value t34778[] = {leaf4_19400}; invoke(t34777, NM(204), SITE(22401), t34778, uint32_t(1)); }); }), get(L3_18630->v, NM(231), SITE(22402)), Value(0.68)}; call(G.mixc2_1629, undefined, t34776, uint32_t(3)); }), Value((0.25 + (0.72 * tk_19405)))}; call(G.mixc2_1629, undefined, t34775, uint32_t(3)); })}; call(G.css2_1628, undefined, t34774, uint32_t(1)); }); set(t34780, NM(25), t34779, SITE(22403)); t34779; }); });
(void)({ const Value t34781[] = {Value(function(w2037, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.plain_440, undefined, t34781, uint32_t(1)); });
}
}
(void)({ Value t34786 = c2_18573->v; ({ const Value t34785 = ({ const Value t34782[] = {((tk_19405 > 0.002) ? ({ const Value t34783[] = {paint4_19403, get(L3_18630->v, NM(78), SITE(22404)), Value(((0.5 * tk_19405) * (1.0 - num(({ const Value t34784[] = {Value(std::fabs(num(sunD_18614->v))), Value(0.5), Value(1.4)}; call(G.ease_225, undefined, t34784, uint32_t(3)); })))))}; call(G.mixc2_1629, undefined, t34783, uint32_t(3)); }) : paint4_19403)}; call(G.css2_1628, undefined, t34782, uint32_t(1)); }); set(t34786, NM(25), t34785, SITE(22405)); t34785; }); });
(void)f2036(1.0, Value(!own9_19406), c2_18573, l_19392, tk_19405, WX_18631, name_19393, blur3_19340, sunX_18615, w_18578);
(void)({ const Value t34787[] = {Value(function(w2038, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.plain_440, undefined, t34787, uint32_t(1)); });
if (own9_19406) {
{
(void)f2036(2.0, undefined, c2_18573, l_19392, tk_19405, WX_18631, name_19393, blur3_19340, sunX_18615, w_18578);
if (((less(z_19335, Value(700.0), 0) && !truthy(({ const Value t34788 = get(element(l_19392, 0.0), NM(621), SITE(22406)); !truthy(t34788) ? t34788 : Value(less(soft9_19404, Value(1.5), 2)); }))) && !truthy(({ Value t34790; t34790 = ({ const Value t34791 = stems_19348; if (t34791.none()) goto L34789; element(t34791, name_19393); }); L34789: t34790; })))) {
(void)f2036(1.0, undefined, c2_18573, l_19392, tk_19405, WX_18631, name_19393, blur3_19340, sunX_18615, w_18578);
}
}
}
}
}
if (truthy(({ const bool t34792 = ((less(white2_18624->v, Value(0.2), 1) && less(z_19335, Value(300.0), 0)) && (blur3_19340 < 14.0)); !t34792 ? Value(t34792) : get(element(l_19392, 0.0), NM(243), SITE(22407)); }))) {
{
(void)({ Value t34797 = c2_18573->v; ({ const Value t34796 = ({ const Value t34793[] = {({ const Value t34794[] = {get(L3_18630->v, NM(78), SITE(22408)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t34795 = (0.2 + (0.16 * num(get(L3_18630->v, NM(325), SITE(22409))))); (t34795 + (0.64 * num(get(L3_18630->v, NM(263), SITE(22410))))); }))}; call(G.mixc2_1629, undefined, t34794, uint32_t(3)); }), Value((0.85 * num(white2_18624->v)))}; call(G.css2_1628, undefined, t34793, uint32_t(2)); }); set(t34797, NM(25), t34796, SITE(22411)); t34796; }); });
(void)f2042(l_19392, Value(function(w2039, "", 1, {l_19392, Value(reinterpret_cast<uint64_t>(WX_18631), 0), name_19393, Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2)), undefined, c2_18573);
}
}
if (truthy(({ const Value t34799 = ({ const Value t34798 = get(element(l_19392, 0.0), NM(621), SITE(22412)); !truthy(t34798) ? t34798 : Value(less(z_19335, Value(900.0), 0)); }); !truthy(t34799) ? t34799 : Value(less(soft9_19404, Value(1.5), 2)); }))) {
{
(void)({ Value t34810 = c2_18573->v; ({ const Value t34809 = ({ const Value t34800[] = {({ const Value t34801[] = {f2236(z_19335, ({ const Value t34802 = L3_18630->v; ({ const Value t34803[] = {({ const Value t34807 = ({ Value t34805; t34805 = ({ const Value t34806 = get(get(world_18575, NM(78), SITE(22413)), NM(898), SITE(22414)); if (t34806.none()) goto L34804; element(t34806, name_19393); }); L34804: t34805; }); truthy(t34807) ? t34807 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t34802, NM(267), SITE(22415), t34803, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(22416)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22417))))))}; call(G.mixc2_1629, undefined, t34801, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t34808[] = {Value((blur3_19340 / 20.0))}; call(G.clamp4_222, undefined, t34808, uint32_t(1)); })))))}; call(G.css2_1628, undefined, t34800, uint32_t(2)); }); set(t34810, NM(25), t34809, SITE(22418)); t34809; }); });
(void)({ Value t34814 = Value(function(w2040, "", 1, {l_19392, Value(reinterpret_cast<uint64_t>(WX_18631), 0), name_19393, Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(blur3_19340)}, 2)); f2042(l_19392, t34814, Value((less(z_19335, Value(700.0), 0) && !truthy(({ Value t34812; t34812 = ({ const Value t34813 = stems_19348; if (t34813.none()) goto L34811; element(t34813, name_19393); }); L34811: t34812; })))), c2_18573); });
}
}
if (truthy(({ const Value t34819 = ({ const Value t34818 = ({ Value t34816; t34816 = ({ const Value t34817 = stems_19348; if (t34817.none()) goto L34815; element(t34817, name_19393); }); L34815: t34816; }); !truthy(t34818) ? t34818 : Value(less(z_19335, Value(500.0), 0)); }); !truthy(t34819) ? t34819 : Value(less((less(soft9_19404, Value(1.5), 1) ? soft9_19404 : Value(blur3_19340)), Value(14.0), 0)); }))) {
{
(void)({ Value t34825 = c2_18573->v; ({ const Value t34824 = ({ const Value t34820[] = {({ const Value t34821[] = {f2236(z_19335, f2232(({ const Value t34822 = L3_18630->v; ({ const Value t34823[] = {element(stems_19348, name_19393)}; invoke(t34822, NM(267), SITE(22419), t34823, uint32_t(1)); }); }), Value(0.3), snowy7_18661, white2_18624), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(22420)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22421))))))}; call(G.mixc2_1629, undefined, t34821, uint32_t(3)); })}; call(G.css2_1628, undefined, t34820, uint32_t(1)); }); set(t34825, NM(25), t34824, SITE(22422)); t34824; }); });
(void)f2042(l_19392, Value(function(w2041, "", 1, {l_19392, name_19393, Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2)), Value(1.0), c2_18573);
}
}
if (less(z_19335, Value(700.0), 0)) {
{
(void)({ Value t34831 = c2_18573->v; ({ const Value t34830 = ({ const Value t34826[] = {({ const Value t34827[] = {line8_18668->v, day17_19402, Value((0.3 * num(get(L3_18630->v, NM(263), SITE(22423)))))}; call(G.mixc2_1629, undefined, t34827, uint32_t(3)); }), Value(({ double t34829 = ((close3_19341 ? 0.42 : 0.3) * (1.0 - num(({ const Value t34828[] = {Value(((less(soft9_19404, Value(1.5), 1) ? (num(soft9_19404) * 1.6) : blur3_19340) / 16.0))}; call(G.clamp4_222, undefined, t34828, uint32_t(1)); })))); (t34829 * (1.0 - f2234(z_19335, st4_18576, here3_18601))); }))}; call(G.css2_1628, undefined, t34826, uint32_t(2)); }); set(t34831, NM(158), t34830, SITE(22424)); t34830; }); });
(void)({ const double t34832 = 0.8; set(c2_18573->v, NM(162), Value(t34832), SITE(22425)); t34832; });
(void)({ const Value t34833 = c2_18573->v; invoke(t34833, NM(163), SITE(22426), nullptr, uint32_t(0)); });
}
}
if (((less(z_19335, Value(480.0), 0) && less(soft9_19404, Value(1.5), 2)) && (blur3_19340 < 20.0))) {
(void)f2045(l_19392, name_19393, paint4_19403, leaf4_19400, z_19335, (1.0 - num(({ const Value t34834[] = {Value(((blur3_19340 - 5.0) / 15.0))}; call(G.clamp4_222, undefined, t34834, uint32_t(1)); }))), c2_18573, L3_18630, airy2_18670, WX_18631, st4_18576, here3_18601);
}
if ((((less(z_19335, Value(100.0), 0) && less(({ Value t34835 = get(L3_18630->v, NM(282), SITE(22427)); add(t34835, get(L3_18630->v, NM(262), SITE(22428))); }), Value(0.02), 1)) && (blur3_19340 < 9.0)) && (((equal(name_19393, TX(82)) || equal(name_19393, TX(1773))) || equal(name_19393, TX(88))) || equal(name_19393, TX(110))))) {
{
(void)({ const Value t34836 = c2_18573->v; invoke(t34836, NM(159), SITE(22429), nullptr, uint32_t(0)); });
{ double i_19423 = 0.0;
for (; ({ double t34838 = i_19423; less(Value(t34838), lengthOf(l_19392, SITE(22430)), 0); }); (void)(i_19423 = (i_19423 + 5.0))) {
{
Value T5_19424 = element(l_19392, (i_19423 + 3.0));
if (truthy(WX_18631->v)) {
(void)(G.BEND_1741 = ({ const Value t34839 = WX_18631->v; ({ const Value t34840[] = {element(l_19392, (i_19423 + 1.0)), element(l_19392, (i_19423 + 4.0)), name_19393}; invoke(t34839, NM(438), SITE(22431), t34840, uint32_t(3)); }); }));
}
(void)({ const Value t34841[] = {c2_18573->v, element(l_19392, i_19423), ({ Value t34843 = element(l_19392, (i_19423 + 1.0)); add(t34843, Value(({ double t34842 = (num(T5_19424) * 0.055); (t34842 * num(get(L3_18630->v, NM(84), SITE(22432)))); }))); }), Value(({ Value t34844 = element(l_19392, (i_19423 + 2.0)); (num(t34844) - (num(T5_19424) * 0.27)); })), Value((num(T5_19424) * 0.66)), Value(0.92)}; call(G.poly_1742, undefined, t34841, uint32_t(6)); });
}
} }
(void)({ Value t34851 = c2_18573->v; ({ const Value t34850 = ({ const Value t34845[] = {({ const Value t34846[] = {({ const Value t34847 = L3_18630->v; ({ const Value t34848[] = {leaf4_19400}; invoke(t34847, NM(204), SITE(22433), t34848, uint32_t(1)); }); }), get(L3_18630->v, NM(231), SITE(22434)), Value(0.16)}; call(G.mixc2_1629, undefined, t34846, uint32_t(3)); }), Value(((0.4 * ({ Value t34849 = get(L3_18630->v, NM(262), SITE(22435)); Jmax(num(t34849), (0.6 * num(get(L3_18630->v, NM(282), SITE(22436))))); })) * (1.0 - (blur3_19340 / 9.0))))}; call(G.css2_1628, undefined, t34845, uint32_t(2)); }); set(t34851, NM(25), t34850, SITE(22437)); t34850; }); });
(void)({ const Value t34852 = c2_18573->v; invoke(t34852, NM(161), SITE(22438), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_1741 = Value(0.0));
(void)({ const double t34853 = 1.0; set(c2_18573->v, NM(45), Value(t34853), SITE(22439)); t34853; });
return undefined;
}
Value w2033(const Call& c) { (void)c; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18574 = c.fn->held_()[4]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_18575 = c.fn->held_()[9]; Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_18721 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_18576 = c.fn->held_()[12]; Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_18658 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_18632 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT8_18633 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_18636 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_18634 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_18657 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunD_18614 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* ROW6_18635 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* snowy7_18661 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* tunnels_18717 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* stations_18718 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[43].b); return Value(f2033(c[0], c[1], f3_18594, dz_18586, s2_18596, carX_18604, box10_18574, right_18608, smear_18673, WX_18631, land_18591, world_18575, RG_18587, blocked_18721, st4_18576, PX_18609, PY_18610, bot_18607, bare6_18621, GOLDS_18658, L3_18630, SUN2_18632, SOFT8_18633, onGround_18636, seaNow_18697, CASTS_18634, LEAFS2_18657, autumn2_18620, c2_18573, tone3_18672, frost_18662, ground5_18665, mo_18580, airy2_18670, sunD_18614, white2_18624, line8_18668, yh_18606, H0_18603, ROW6_18635, snowy7_18661, here3_18601, tunnels_18717, stations_18718, sunX_18615, w_18578)); }
// function 57530
Value w2114(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19986 = c[0]; Value i_19987 = c[1]; 
return ({ const Value t36644 = c2_18573->v; const Value t36645 = element(t36644, (truthy(i_19987) ? TX(102) : TX(103))); ({ const Value t36646[] = {element(p_19986, 0.0), Value(({ Value t36647 = element(p_19986, 1.0); (num(t36647) - num(element(p_19986, 2.0))); }))}; call(t36645, t36644, t36646, uint32_t(2)); }); });
}
// txt 58235
Value f2166(Value t_20299, Value x_20300, Value y_20301, Value col_20302, double size2_20303, double w2_20304, Box* c2_18573) { Globals& G = *now_; if (missing(size2_20303)) size2_20303 = 11.0; if (missing(w2_20304)) w2_20304 = 600.0; 
(void)({ Value t37545 = c2_18573->v; ({ const Value t37544 = ({ const Value t37543[] = {Value(size2_20303), Value(w2_20304)}; call(G.F_31, undefined, t37543, uint32_t(2)); }); set(t37545, NM(24), t37544, SITE(24011)); t37544; }); });
(void)({ const Value t37546 = TX(11); set(c2_18573->v, NM(28), t37546, SITE(24012)); t37546; });
(void)({ const Value t37547 = col_20302; set(c2_18573->v, NM(25), t37547, SITE(24013)); t37547; });
(void)({ const Value t37548 = c2_18573->v; ({ const Value t37549[] = {t_20299, x_20300, y_20301}; invoke(t37548, NM(29), SITE(24014), t37549, uint32_t(3)); }); });
(void)({ const Value t37550 = TX(12); set(c2_18573->v, NM(28), t37550, SITE(24015)); t37550; });
return undefined;
}
// top2 58890
double f2210(Value X_20670, Value world_18575, Value q2_20504, Value A4_20654, Value B13_20655) { Globals& G = *now_; 
Value k2_20671 = f2209(X_20670, A4_20654, B13_20655, world_18575); double i_20672 = std::floor((num(X_20670) / 0.62));
return (less(k2_20671, Value(0.04), 0) ? 0.0 : ({ double t38490 = (num(k2_20671) * (0.66 + (0.12 * num(({ const Value t38486[] = {get(world_18575, NM(106), SITE(24566)), Value(743.0), Value((num(X_20670) / 5.0))}; call(G.noise_227, undefined, t38486, uint32_t(3)); }))))); (t38490 + ({ double t38489 = (0.03 + ({ double t38488 = (0.1 * (1.0 - num(q2_20504))); (t38488 * num(({ const Value t38487[] = {get(world_18575, NM(106), SITE(24567)), Value(746.0), Value(i_20672)}; call(G.hash_226, undefined, t38487, uint32_t(3)); }))); })); (t38489 * Jmin(1.0, (num(k2_20671) * 4.0))); })); }));
}
// fan3 55012
Value f2220(Value x_20720, Value y_20721, Value ux_20722, Value uy_20723, Value most_20724, Box* facing_18617, Box* sunX_18615, Box* yh_18606) { Globals& G = *now_; 
return ((less(facing_18617->v, Value(0.0), 1) && less(uy_20723, Value(0.0), 1)) ? ({ const Value t38516[] = {ux_20722, ({ const Value t38517[] = {Value(({ double t38518 = (num(uy_20723) * (num(x_20720) - num(sunX_18615->v))); (t38518 / Jmax(6.0, (num(y_20721) - num(yh_18606->v)))); })), Value((-num(most_20724))), most_20724}; call(G.clamp4_222, undefined, t38517, uint32_t(3)); }), facing_18617->v}; call(G.mix3_223, undefined, t38516, uint32_t(3)); }) : ux_20722);
}
// dry6 55020
Value f2233(Value q2_20742, Value world_18575, Box* bare6_18621) { Globals& G = *now_; 
return (truthy(get(get(world_18575, NM(78), SITE(24586)), NM(848), SITE(24587))) ? q2_20742 : ({ const Value t38542[] = {q2_20742, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_18621->v) * 0.3))}; call(G.mixc2_1629, undefined, t38542, uint32_t(3)); }));
}
Value w2233(const Call& c) { (void)c; const Value world_18575 = c.fn->held_()[0]; Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2233(c[0], world_18575, bare6_18621)); }
// function 60269
Value w2368(const Call& c) { (void)c;   const Value R3_21369 = c.fn->held_()[0]; Box* u_21389 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_21366 = c.fn->held_()[2]; const Value K_21363 = c.fn->held_()[3];  Value z_21390 = c[0]; Value n3_21391 = c[1]; 
Value X_21392 = ({ Value t39576 = ({ const Value t39571 = R3_21369; ({ const Value t39572[] = {z_21390}; invoke(t39571, NM(83), SITE(25334), t39572, uint32_t(1)); }); }); add(t39576, Value((({ Value t39575 = u_21389->v; (num(t39575) * num(({ const Value t39573 = R3_21369; ({ const Value t39574[] = {z_21390}; invoke(t39573, NM(4), SITE(25335), t39574, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t39577 = c2_21366; const Value t39578 = element(t39577, (truthy(n3_21391) ? TX(102) : TX(103))); ({ const Value t39579[] = {({ const Value t39580 = K_21363; ({ const Value t39581[] = {X_21392, z_21390}; invoke(t39580, NM(296), SITE(25336), t39581, uint32_t(2)); }); }), ({ const Value t39582 = K_21363; ({ const Value t39583[] = {({ const Value t39584 = get(K_21363, NM(78), SITE(25337)); ({ const Value t39585[] = {X_21392, z_21390}; invoke(t39584, NM(53), SITE(25338), t39585, uint32_t(2)); }); }), z_21390}; invoke(t39582, NM(297), SITE(25339), t39583, uint32_t(2)); }); })}; call(t39578, t39577, t39579, uint32_t(2)); }); });
return undefined;
}
// function 64173
Value w2481(const Call& c) { (void)c;   const Value d_22210 = c.fn->held_()[0];  Value i_22213 = c[0]; 
return Value(less(element(d_22210, i_22213), Value(0.03), 1));
}
// function 64576
Value w2521(const Call& c) { (void)c;   const double w_22446 = num(c.fn->held_()[0]); const double h4_22445 = num(c.fn->held_()[1]);  Value K3_22449 = c[0]; Value P15_22450 = c[1]; 
return ({ const Value t41736 = P15_22450; ({ const Value t41737[] = {Value(7.0), Value(function(w2522, "", 1, {Value(w_22446), Value(h4_22445), K3_22449}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t41736, NM(258), SITE(26650), t41737, uint32_t(4)); }); });
}
// function 64631
Value w2525(const Call& c) { (void)c;     Value __22470 = c[0]; Value e_22471 = c[1]; 
return listed({listed({Value((num(e_22471) * 1.05)), Value(3.1)}), listed({Value((num(e_22471) * 1.05)), Value(4.0)})});
}
// ok2 73610
bool f2759(double X_24161, Value K_24142) { 
return less(({ const Value t45290 = get(K_24142, NM(119), SITE(28871)); ({ const Value t45291[] = {Value(X_24161), Value(function(w2760, "", 1, {}, 2))}; invoke(t45290, NM(302), SITE(28872), t45291, uint32_t(2)); }); }), Value(0.5), 1);
}
// shrine 75520
Value f2784(Value K_24445, Value P14_24446, double a2_24447, Value h4_24448, Value kind3_24449, Value mat5_24450, Value r_24451, double u_24452, bool fine_24453) { Globals& G = *now_; 
Value br_24454 = ({ const Value t45992[] = {({ Value t45994 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t45994, double(i32((num(({ const Value t45993[] = {Value(u_24452)}; call(r_24451, undefined, t45993, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24450, undefined, t45992, uint32_t(1)); }); Value pale2_24455 = ({ const Value t45995[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_24450, undefined, t45995, uint32_t(1)); }); Value gold_24456 = ({ const Value t45996[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_24450, undefined, t45996, uint32_t(1)); }); Value body3_24457 = (equal(kind3_24449, Value(3.0)) ? pale2_24455 : br_24454); double w_24458 = (num(h4_24448) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_24449))); Value dk_24460 = ({ const Value t45997[] = {K_24445, Value(0.5)}; call(G.shade5_2313, undefined, t45997, uint32_t(2)); });
if (equal(kind3_24449, Value(0.0))) {
{
(void)f2785(0.0, 0.1, 1.0, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)f2785(0.1, 0.2, 0.84, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)f2785(0.2, 0.3, 0.7, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)f2786(0.3, 0.82, 0.52, body3_24457, P14_24446, a2_24447, w_24458, h4_24448, fine_24453);
(void)({ const Value t45998 = P14_24446; ({ const Value t45999[] = {listed({listed({Value((a2_24447 - (w_24458 * 0.09))), Value((num(h4_24448) * 0.74))}), listed({Value(a2_24447), h4_24448}), listed({Value((a2_24447 + (w_24458 * 0.09))), Value((num(h4_24448) * 0.74))})}), (less(({ const Value t46000[] = {Value((u_24452 + 1.0))}; call(r_24451, undefined, t46000, uint32_t(1)); }), Value(0.4), 0) ? gold_24456 : body3_24457), Value(fine_24453)}; invoke(t45998, NM(245), SITE(29259), t45999, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_24449, Value(1.0)) || equal(kind3_24449, Value(3.0)))) {
{
(void)f2785(0.0, 0.34, 0.9, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)f2785(0.34, 0.42, 0.74, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)f2785(0.42, 0.5, 0.58, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)({ const Value t46001 = P14_24446; ({ const Value t46002[] = {listed({listed({Value((a2_24447 - (w_24458 * 0.4))), Value((num(h4_24448) * 0.5))}), listed({Value((a2_24447 - (w_24458 * 0.4))), Value((num(h4_24448) * 0.74)), Value((a2_24447 - (w_24458 * 0.1))), Value((num(h4_24448) * 0.88))}), listed({Value(a2_24447), h4_24448}), listed({Value((a2_24447 + (w_24458 * 0.1))), Value((num(h4_24448) * 0.88))}), listed({Value((a2_24447 + (w_24458 * 0.4))), Value((num(h4_24448) * 0.74)), Value((a2_24447 + (w_24458 * 0.4))), Value((num(h4_24448) * 0.5))})}), (equal(kind3_24449, Value(3.0)) ? gold_24456 : body3_24457), Value(fine_24453)}; invoke(t46001, NM(481), SITE(29260), t46002, uint32_t(3)); }); });
for (Walk t46003(listed({Value((-1.0)), Value(1.0)})); t46003.next();) { Value d2_24472 = t46003.now();
{
(void)({ const Value t46004 = P14_24446; ({ const Value t46005[] = {listed({listed({Value((a2_24447 + ((num(d2_24472) * w_24458) * 0.86))), Value((num(h4_24448) * 0.34))}), listed({Value((a2_24447 + ((num(d2_24472) * w_24458) * 0.8))), Value((num(h4_24448) * 0.46))}), listed({Value((a2_24447 + ((num(d2_24472) * w_24458) * 0.72))), Value((num(h4_24448) * 0.34))})}), body3_24457, Value(fine_24453)}; invoke(t46004, NM(245), SITE(29261), t46005, uint32_t(3)); }); });
(void)({ const Value t46006 = P14_24446; ({ const Value t46007[] = {listed({listed({Value((a2_24447 + ((num(d2_24472) * w_24458) * 0.62))), Value((num(h4_24448) * 0.42))}), listed({Value((a2_24447 + ((num(d2_24472) * w_24458) * 0.56))), Value((num(h4_24448) * 0.54))}), listed({Value((a2_24447 + ((num(d2_24472) * w_24458) * 0.5))), Value((num(h4_24448) * 0.42))})}), body3_24457, Value(fine_24453)}; invoke(t46006, NM(245), SITE(29262), t46007, uint32_t(3)); }); });
}
}
(void)({ const Value t46008 = P14_24446; ({ const Value t46009[] = {listed({listed({Value((a2_24447 - (w_24458 * 0.3))), Value(0.0)}), listed({Value((a2_24447 - (w_24458 * 0.3))), Value((num(h4_24448) * 0.24))}), listed({Value(a2_24447), Value((num(h4_24448) * 0.38))}), listed({Value((a2_24447 + (w_24458 * 0.3))), Value((num(h4_24448) * 0.24))}), listed({Value((a2_24447 + (w_24458 * 0.3))), Value(0.0)})}), body3_24457, Value(fine_24453)}; invoke(t46008, NM(245), SITE(29263), t46009, uint32_t(3)); }); });
}
} else {
if (equal(kind3_24449, Value(2.0))) {
{
(void)f2785(0.0, 0.4, 0.8, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)({ const Value t46010 = P14_24446; ({ const Value t46011[] = {listed({listed({Value((a2_24447 - (w_24458 * 0.92))), Value((num(h4_24448) * 0.4))}), listed({Value((a2_24447 - (w_24458 * 0.3))), Value((num(h4_24448) * 0.62))}), listed({Value((a2_24447 + (w_24458 * 0.3))), Value((num(h4_24448) * 0.62))}), listed({Value((a2_24447 + (w_24458 * 0.92))), Value((num(h4_24448) * 0.4))})}), body3_24457, Value(fine_24453)}; invoke(t46010, NM(245), SITE(29264), t46011, uint32_t(3)); }); });
(void)f2786(0.6, 1.0, 0.34, body3_24457, P14_24446, a2_24447, w_24458, h4_24448, fine_24453);
}
} else {
{
(void)f2785(0.0, 0.3, 1.0, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)f2785(0.3, 0.44, 0.8, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)({ const Value t46012 = P14_24446; ({ const Value t46013[] = {listed({listed({Value((a2_24447 - (w_24458 * 0.66))), Value((num(h4_24448) * 0.44))}), listed({Value((a2_24447 - (w_24458 * 0.6))), Value((num(h4_24448) * 0.78))}), listed({Value((a2_24447 - (w_24458 * 0.3))), Value((num(h4_24448) * 0.7))}), listed({Value((a2_24447 - (w_24458 * 0.1))), Value((num(h4_24448) * 0.9))}), listed({Value((a2_24447 + (w_24458 * 0.3))), Value((num(h4_24448) * 0.74))}), listed({Value((a2_24447 + (w_24458 * 0.5))), Value((num(h4_24448) * 0.8))}), listed({Value((a2_24447 + (w_24458 * 0.66))), Value((num(h4_24448) * 0.44))})}), body3_24457, Value(fine_24453)}; invoke(t46012, NM(245), SITE(29265), t46013, uint32_t(3)); }); });
if (fine_24453) {
(void)({ const Value t46014 = P14_24446; ({ const Value t46015[] = {({ const Value t46016[] = {Value(((u_24452 * 7.0) + 3.0)), Value(a2_24447), Value((num(h4_24448) * 0.84)), Value((w_24458 * 0.34)), Value((num(h4_24448) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t46016, uint32_t(7)); }), ({ const Value t46017[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_24450, undefined, t46017, uint32_t(1)); }), Value(false)}; invoke(t46014, NM(245), SITE(29266), t46015, uint32_t(3)); }); });
}
}
}
}
}
if (!fine_24453) {
return undefined;
}
double door4_24462 = (w_24458 * 0.13);
if (!equal(kind3_24449, Value(0.0))) {
{
(void)({ const Value t46018 = P14_24446; ({ const Value t46019[] = {listed({listed({Value((a2_24447 - door4_24462)), Value(0.0)}), listed({Value((a2_24447 - door4_24462)), Value((num(h4_24448) * 0.13))}), listed({Value((a2_24447 - door4_24462)), Value((num(h4_24448) * 0.2)), Value(a2_24447), Value((num(h4_24448) * 0.22))}), listed({Value((a2_24447 + door4_24462)), Value((num(h4_24448) * 0.2)), Value((a2_24447 + door4_24462)), Value((num(h4_24448) * 0.13))}), listed({Value((a2_24447 + door4_24462)), Value(0.0)})}), dk_24460}; invoke(t46018, NM(481), SITE(29267), t46019, uint32_t(2)); }); });
if (!equal(kind3_24449, Value(2.0))) {
for (Walk t46020(listed({Value((-0.58)), Value(0.58)})); t46020.next();) { Value d2_24473 = t46020.now();
(void)({ const Value t46021 = P14_24446; ({ const Value t46022[] = {listed({listed({Value(((a2_24447 + (num(d2_24473) * w_24458)) - (door4_24462 * 0.6))), Value((num(h4_24448) * 0.06))}), listed({Value(((a2_24447 + (num(d2_24473) * w_24458)) - (door4_24462 * 0.6))), Value((num(h4_24448) * 0.14))}), listed({Value((a2_24447 + (num(d2_24473) * w_24458))), Value((num(h4_24448) * 0.2)), Value(((a2_24447 + (num(d2_24473) * w_24458)) + (door4_24462 * 0.6))), Value((num(h4_24448) * 0.14))}), listed({Value(((a2_24447 + (num(d2_24473) * w_24458)) + (door4_24462 * 0.6))), Value((num(h4_24448) * 0.06))})}), dk_24460, Value(false)}; invoke(t46021, NM(481), SITE(29268), t46022, uint32_t(3)); }); });
}
}
}
}
Value l_24463 = Value(array());
{ double e_24474 = 1.0;
for (; ({ double t46024 = e_24474; (t46024 < (((num(h4_24448) * num(get(P14_24446, NM(235), SITE(29269)))) > 90.0) ? 9.0 : 5.0)); }); (e_24474 = (e_24474 + 1.0))) {
{
double y_24475 = ({ double t46026 = ({ double t46025 = (num(h4_24448) * (equal(kind3_24449, Value(0.0)) ? 0.3 : 0.34)); (t46025 * e_24474); }); (t46026 / (((num(h4_24448) * num(get(P14_24446, NM(235), SITE(29270)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t46027 = l_24463; ({ const Value t46028[] = {listed({listed({Value((a2_24447 - (w_24458 * 0.84))), Value(y_24475)}), listed({Value((a2_24447 + (w_24458 * 0.84))), Value(y_24475)})})}; invoke(t46027, NM(2), SITE(29271), t46028, uint32_t(1)); }); });
}
} }
(void)({ const Value t46029 = P14_24446; ({ const Value t46030[] = {l_24463, ({ const Value t46031[] = {K_24445, Value(0.13)}; call(G.shade5_2313, undefined, t46031, uint32_t(2)); }), Value(0.6)}; invoke(t46029, NM(246), SITE(29272), t46030, uint32_t(3)); }); });
Value d_24464 = ({ const Value t46032[] = {K_24445}; call(G.sunSide2_2245, undefined, t46032, uint32_t(1)); });
if (less(get(get(K_24445, NM(171), SITE(29273)), NM(262), SITE(29274)), Value(0.1), 1)) {
(void)({ const Value t46033 = P14_24446; ({ const Value t46034[] = {listed({listed({Value((a2_24447 - ({ double t46035 = ((num(d_24464) * w_24458) * 0.3); (t46035 * num(get(P14_24446, NM(114), SITE(29275)))); }))), Value(0.0)}), listed({Value((a2_24447 - ({ double t46036 = ((num(d_24464) * w_24458) * 0.3); (t46036 * num(get(P14_24446, NM(114), SITE(29276)))); }))), Value((num(h4_24448) * 0.4))}), listed({Value((a2_24447 - ({ double t46037 = ((num(d_24464) * w_24458) * 0.05); (t46037 * num(get(P14_24446, NM(114), SITE(29277)))); }))), Value((num(h4_24448) * 0.7))}), listed({Value((a2_24447 - ({ double t46038 = ((num(d_24464) * w_24458) * 0.5); (t46038 * num(get(P14_24446, NM(114), SITE(29278)))); }))), Value((num(h4_24448) * 0.42))}), listed({Value((a2_24447 - ({ double t46039 = ((num(d_24464) * w_24458) * 0.84); (t46039 * num(get(P14_24446, NM(114), SITE(29279)))); }))), Value((num(h4_24448) * 0.3))}), listed({Value((a2_24447 - ({ double t46040 = ((num(d_24464) * w_24458) * 0.84); (t46040 * num(get(P14_24446, NM(114), SITE(29280)))); }))), Value(0.0)})}), ({ const Value t46041[] = {K_24445, Value((0.14 * num(get(get(K_24445, NM(171), SITE(29281)), NM(262), SITE(29282)))))}; call(G.shade5_2313, undefined, t46041, uint32_t(2)); }), Value(false)}; invoke(t46033, NM(245), SITE(29283), t46034, uint32_t(3)); }); });
}
return undefined;
}
// function 77373
Value w2849(const Call& c) { (void)c;     Value q2_25050 = c[0]; 
return ({ const Value t47254 = get(q2_25050, NM(1577), SITE(29949)); truthy(t47254) ? t47254 : Value(0.0); });
}
// function 77568
Value w2866(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25200 = c.fn->held_()[0];  Value j_25216 = c[0]; 
return ({ const Value t47683[] = {get(get(K_25200, NM(119), SITE(30130)), NM(106), SITE(30131)), Value(2551.0), j_25216}; call(G.hash_226, undefined, t47683, uint32_t(3)); });
}
// function 81630
Value w2895(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25435 = c.fn->held_()[0]; const Value css12_25436 = c.fn->held_()[1]; const Value mixc16_25437 = c.fn->held_()[2];  Value l_25481 = c[0]; Value k_25482 = c[1]; 
if (!truthy(lengthOf(l_25481, SITE(30410)))) {
return undefined;
}
(void)({ const Value t48180 = c2_25435; invoke(t48180, NM(159), SITE(30411), nullptr, uint32_t(0)); });
{ double e_25483 = 0.0;
for (; ({ double t48182 = e_25483; less(Value(t48182), lengthOf(l_25481, SITE(30412)), 0); }); (void)(e_25483 = (e_25483 + 2.0))) {
(void)({ const Value t48183 = c2_25435; ({ const Value t48184[] = {element(l_25481, e_25483), element(l_25481, (e_25483 + 1.0)), Value(1.1), Value(1.1)}; invoke(t48183, NM(214), SITE(30413), t48184, uint32_t(4)); }); });
} }
(void)({ const Value t48187 = ({ const Value t48185[] = {({ const Value t48186[] = {G.WARM15_2469, G.WHITE15_2468, Value(0.2)}; call(mixc16_25437, undefined, t48186, uint32_t(3)); }), Value(((0.85 * num(add(k_25482, Value(1.0)))) / 3.0))}; call(css12_25436, undefined, t48185, uint32_t(2)); }); set(c2_25435, NM(25), t48187, SITE(30414)); t48187; });
(void)({ const Value t48188 = c2_25435; invoke(t48188, NM(161), SITE(30415), nullptr, uint32_t(0)); });
return undefined;
}
// function 84171
Value w2971(const Call& c) { (void)c;   const double x_26229 = num(c.fn->held_()[0]);  Value __26230 = c[0]; Value e_26231 = c[1]; 
return listed({listed({Value(((x_26229 - 0.7) + (num(e_26231) * 0.35))), Value(0.1)}), listed({Value(((x_26229 - 0.7) + (num(e_26231) * 0.35))), Value(2.7)})});
}
// function 87232
Value w3002(const Call& c) { (void)c;   const Value id_26502 = c.fn->held_()[0];  Value q2_26503 = c[0]; 
return Value(equal(get(q2_26503, NM(49), SITE(31908)), id_26502));
}
// has 87239
Value w3005(const Call& c) { (void)c;   const Value free4_26539 = c.fn->held_()[0]; Box* S37_26505 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_26537 = c.fn->held_()[2]; const Value under12_26512 = c.fn->held_()[3];  Value o_26540 = c[0]; 
return ({ const bool t50782 = !!truthy(({ Value t50776; t50776 = ({ const Value t50777 = free4_26539; if (t50777.none()) goto L50775; ({ const Value t50778[] = {o_26540}; invoke(t50777, NM(57), SITE(31912), t50778, uint32_t(1)); }); }); L50775: t50776; })); t50782 ? Value(t50782) : ({ const bool t50781 = less(element(get(S37_26505->v, NM(112), SITE(31913)), k_26537), Value(0.97), 3); !t50781 ? Value(t50781) : ({ const Value t50779 = element(under12_26512, k_26537); ({ const Value t50780[] = {o_26540}; invoke(t50779, NM(57), SITE(31914), t50780, uint32_t(1)); }); }); }); });
}
// seen2 89373
bool f3085(Value X_27131, Value z_27132, Value pad3_27133, Value K_27113, Value Q2_27114) { if (missing(pad3_27133)) pad3_27133 = Value(9.0); 
Value x_27134 = ({ const Value t51930 = K_27113; ({ const Value t51931[] = {X_27131, z_27132}; invoke(t51930, NM(296), SITE(32715), t51931, uint32_t(2)); }); });
return (((less(x_27134, Value(({ Value t51933 = get(get(K_27113, NM(82), SITE(32716)), NM(7), SITE(32717)); (num(t51933) - ({ double t51932 = (num(pad3_27133) * num(get(K_27113, NM(181), SITE(32718)))); (t51932 / num(add(z_27132, get(K_27113, NM(285), SITE(32719))))); })); })), 1) && less(x_27134, ({ Value t51935 = get(K_27113, NM(300), SITE(32720)); add(t51935, Value(({ double t51934 = (num(pad3_27133) * num(get(K_27113, NM(181), SITE(32721)))); (t51934 / num(add(z_27132, get(K_27113, NM(285), SITE(32722))))); }))); }), 0)) && less(X_27131, add(({ const Value t51936 = Q2_27114; ({ const Value t51937[] = {z_27132}; invoke(t51936, NM(95), SITE(32723), t51937, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_27131, Value((num(({ const Value t51938 = Q2_27114; ({ const Value t51939[] = {z_27132}; invoke(t51938, NM(96), SITE(32724), t51939, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w3085(const Call& c) { (void)c; const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; return Value(f3085(c[0], c[1], c[2], K_27113, Q2_27114)); }
// Y 90393
Value f3203(Value p_27827, Value K_27796, Value G16_27806) { 
return ({ const Value t53800 = K_27796; ({ const Value t53801[] = {add(G16_27806, element(p_27827, 2.0)), element(p_27827, 1.0)}; invoke(t53800, NM(297), SITE(33792), t53801, uint32_t(2)); }); });
}
// function 90422
Value w3207(const Call& c) { (void)c;   const Value q2_27852 = c.fn->held_()[0];  Value v_27863 = c[0]; Value i2_27864 = c[1]; 
return Value((num(add(v_27863, element(q2_27852, i2_27864))) / 2.0));
}
// function 90511
Value w3220(const Call& c) { Globals& G = *now_; (void)c;   Box* i_27912 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q2_27907 = c.fn->held_()[1];  Value B12_27925 = c[0]; 
return ({ const Value t53906[] = {B12_27925, Value(2.6), Value(0.7), Value(f3216(8.0, i_27912, Q2_27907))}; call(G.PLANTER_2765, undefined, t53906, uint32_t(4)); });
}
// frame5 92550
Value f3316(double d_28661, double y_28662, double t_28663, Value x_28651, double r_28655) { 
return listed({listed({Value((num(x_28651) - d_28661)), Value(y_28662)}), listed({Value((num(x_28651) - d_28661)), Value((t_28663 - r_28655))}), listed({Value(((num(x_28651) - d_28661) + r_28655)), Value(t_28663)}), listed({Value((num(add(add(x_28651, Value(1.0)), Value(d_28661))) - r_28655)), Value(t_28663)}), listed({add(add(x_28651, Value(1.0)), Value(d_28661)), Value((t_28663 - r_28655))}), listed({add(add(x_28651, Value(1.0)), Value(d_28661)), Value(y_28662)})});
}
// function 93569
Value w3369(const Call& c) { (void)c;   const double i_29060 = num(c.fn->held_()[0]); const Value K_29056 = c.fn->held_()[1];  Value e_29074 = c[0]; 
return Value(Jmod(num(add(Value(f3368(i_29060, K_29056)), e_29074)), 5.0));
}
// h4 94669
Value f3404(double e_29370, Value R3_29338, Value land_29332, Value n3_29319, Value K_29318, Value i0_29321) { 
return ({ Value t56995 = get(R3_29338, NM(182), SITE(35763)); element(t56995, ({ const Value t56993 = land_29332; ({ const Value t56994[] = {n3_29319, get(K_29318, NM(181), SITE(35764)), add(i0_29321, Value(e_29370))}; invoke(t56993, NM(1380), SITE(35765), t56994, uint32_t(3)); }); })); });
}
// function 95326
Value w3459(const Call& c) { (void)c;     Value v_29823 = c[0]; 
return Value((num(v_29823) * 0.86));
}
// function 95945
Value w3532(const Call& c) { (void)c;   const Value PX_30281 = c.fn->held_()[0]; const Value K_30277 = c.fn->held_()[1];  const Value t59188 = listOf(c[0]); Value X_30291 = element(t59188, 0.0); 
Value x_30292 = ({ const Value t59189[] = {X_30291, Value(40.0)}; call(PX_30281, undefined, t59189, uint32_t(2)); });
return Value((less(x_30292, Value((num(get(get(K_30277, NM(82), SITE(36874)), NM(7), SITE(36875))) - 60.0)), 1) && less(x_30292, add(get(K_30277, NM(300), SITE(36876)), Value(60.0)), 0)));
}
// machiya 96178
Value f3555(Value K_30410, Value P14_30411, double a2_30412, double w_30413, double s2_30414, Value X_30415, Value o_30416) { Globals& G = *now_; if (missing(o_30416)) o_30416 = Value(object()); 
Value f3_30417 = ({ const Value t59446[] = {K_30410}; call(G.near6_2238, undefined, t59446, uint32_t(1)); }); Value wood4_30419 = ({ const Value t59447[] = {({ Value t59448 = G.WOOD4_3061; element(t59448, double(i32((num(f3556(1.0, s2_30414)) * 3.0)) | i32(0.0))); })}; call(f3_30417, undefined, t59447, uint32_t(1)); }); Value tile_30420 = ({ const Value t59449[] = {({ Value t59450 = G.TILE5_3060; element(t59450, double(i32((num(f3556(2.0, s2_30414)) * 3.0)) | i32(0.0))); })}; call(f3_30417, undefined, t59449, uint32_t(1)); }); double y12_30421 = 2.85; double y2_30422 = (5.1 + (0.5 * num(f3556(3.0, s2_30414)))); Value t_30423 = ({ const Value t59451[] = {K_30410}; call(G.hourOf_2954, undefined, t59451, uint32_t(1)); }); bool open11_30424 = (less(t_30423, Value(8.0), 1) && less(t_30423, Value(21.5), 0)); Value wall4_30425 = ({ const Value t59452[] = {({ Value t59453 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t59453, double(i32((num(f3556(4.0, s2_30414)) * 4.0)) | i32(0.0))); })}; call(f3_30417, undefined, t59452, uint32_t(1)); });
(void)({ const Value t59454 = P14_30411; ({ const Value t59455[] = {Value((a2_30412 + 0.06)), Value(0.0), Value((w_30413 - 0.12)), Value(y2_30422), wall4_30425}; invoke(t59454, NM(82), SITE(37036), t59455, uint32_t(5)); }); });
(void)({ const Value t59456 = P14_30411; ({ const Value t59457[] = {Value((a2_30412 + 0.06)), Value(0.0), Value((w_30413 - 0.12)), Value(y12_30421), wood4_30419}; invoke(t59456, NM(82), SITE(37037), t59457, uint32_t(5)); }); });
double d_30426 = (a2_30412 + (w_30413 * (less(f3556(5.0, s2_30414), Value(0.5), 0) ? 0.1 : 0.66))); double l0_30427 = (less(f3556(5.0, s2_30414), Value(0.5), 0) ? (a2_30412 + (w_30413 * 0.38)) : (a2_30412 + 0.3));
(void)({ const Value t59458[] = {K_30410, P14_30411, Value(l0_30427), Value(0.55), Value((w_30413 * 0.52)), Value(1.75), wood4_30419, Value(s2_30414)}; call(G.lattice2_3065, undefined, t59458, uint32_t(8)); });
(void)({ const Value t59459 = P14_30411; ({ const Value t59460[] = {Value(d_30426), Value(0.0), Value((w_30413 * 0.24)), Value(2.1), ({ const Value t59461 = K_30410; ({ const Value t59462[] = {({ const Value t59463 = K_30410; ({ const Value t59464[] = {({ const Value t59465 = get(K_30410, NM(171), SITE(37038)); ({ const Value t59466[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t59465, NM(267), SITE(37039), t59466, uint32_t(1)); }); }), G.WARM22_2946, Value(((open11_30424 ? 0.8 : 0.1) * num(({ const Value t59467[] = {K_30410}; call(G.eve3_2965, undefined, t59467, uint32_t(1)); }))))}; invoke(t59463, NM(234), SITE(37040), t59464, uint32_t(3)); }); })}; invoke(t59461, NM(233), SITE(37041), t59462, uint32_t(1)); }); })}; invoke(t59459, NM(82), SITE(37042), t59460, uint32_t(5)); }); });
if ((open11_30424 && less(f3556(6.0, s2_30414), Value(0.8), 0))) {
(void)({ const Value t59468[] = {K_30410, P14_30411, Value((d_30426 - 0.1)), Value(2.25), Value(((w_30413 * 0.24) + 0.2)), Value(0.9), ({ Value t59469 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t59469, double(i32((num(f3556(7.0, s2_30414)) * 4.0)) | i32(0.0))); }), (less(f3556(8.0, s2_30414), Value(0.6), 0) ? ({ const Value t59470[] = {listed({TX(2270), TX(2271), TX(2272), TX(2273), TX(2274)}), Value((num(f3556(8.0, s2_30414)) / 0.6))}; call(G.pickOf2_3020, undefined, t59470, uint32_t(2)); }) : null)}; call(G.noren_2979, undefined, t59468, uint32_t(8)); });
}
(void)({ const Value t59471 = P14_30411; ({ const Value t59472[] = {listed({listed({Value((a2_30412 - 0.25)), Value((y12_30421 - 0.05))}), listed({Value((a2_30412 + 0.1)), Value((y12_30421 + 0.7))}), listed({Value(((a2_30412 + w_30413) - 0.1)), Value((y12_30421 + 0.7))}), listed({Value(((a2_30412 + w_30413) + 0.25)), Value((y12_30421 - 0.05))})}), tile_30420}; invoke(t59471, NM(245), SITE(37043), t59472, uint32_t(2)); }); });
if (less(get(P14_30411, NM(235), SITE(37044)), Value(4.0), 1)) {
{
Value l_30430 = Value(array());
{ double e_30431 = 0.3;
for (; (e_30431 < w_30413); (void)(e_30431 = (e_30431 + 0.42))) {
(void)({ const Value t59474 = l_30430; ({ const Value t59475[] = {listed({listed({Value((a2_30412 + e_30431)), Value(y12_30421)}), listed({Value((a2_30412 + e_30431)), Value((y12_30421 + 0.66))})})}; invoke(t59474, NM(2), SITE(37045), t59475, uint32_t(1)); }); });
} }
(void)({ const Value t59476 = P14_30411; ({ const Value t59477[] = {l_30430, ({ const Value t59478[] = {K_30410, Value(0.14)}; call(G.shade7_2973, undefined, t59478, uint32_t(2)); }), Value(0.7)}; invoke(t59476, NM(246), SITE(37046), t59477, uint32_t(3)); }); });
}
}
Value u_30428 = f3556(9.0, s2_30414);
if (less(u_30428, Value(0.5), 0)) {
(void)({ const Value t59479[] = {K_30410, P14_30411, Value((a2_30412 + (w_30413 * 0.16))), Value((y12_30421 + 1.05)), Value((w_30413 * 0.68)), Value(0.7), ({ const Value t59480[] = {G.PLASTER3_3062}; call(f3_30417, undefined, t59480, uint32_t(1)); }), Value((s2_30414 + 9.0)), Value(0.3)}; call(G.lattice2_3065, undefined, t59479, uint32_t(9)); });
} else {
{
(void)({ const Value t59481[] = {K_30410, P14_30411, Value((a2_30412 + (w_30413 * 0.14))), Value((y12_30421 + 0.95)), Value((w_30413 * 0.72)), Value(1.05), Value(6.0), Value((s2_30414 + 9.0)), wood4_30419}; call(G.shoji_3064, undefined, t59481, uint32_t(9)); });
(void)({ const Value t59482 = P14_30411; ({ const Value t59483[] = {({ Arr* t59484 = array(2); t59484->push(listed({listed({Value((a2_30412 + (w_30413 * 0.1))), Value((y12_30421 + 1.15))}), listed({Value((a2_30412 + (w_30413 * 0.9))), Value((y12_30421 + 1.15))})})); spread(t59484, ({ const Value t59485 = global(NM(154), SITE(37047)); ({ const Value t59486[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3557, "", 2, {Value(a2_30412), Value(w_30413), Value(y12_30421)}, 2))}; invoke(t59485, NM(100), SITE(37048), t59486, uint32_t(2)); }); })); Value{t59484}; }), wood4_30419, Value(1.0)}; invoke(t59482, NM(246), SITE(37049), t59483, uint32_t(3)); }); });
}
}
(void)({ const Value t59487[] = {K_30410, P14_30411, Value((a2_30412 + (w_30413 / 2.0))), Value((w_30413 - 0.1)), Value(y2_30422), Value(1.9), tile_30420, made(SHAPE(548), {TX(158), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof2_2974, undefined, t59487, uint32_t(8)); });
if (less(f3556(10.0, s2_30414), Value(0.55), 0)) {
(void)({ const Value t59488 = P14_30411; ({ const Value t59489[] = {listed({listed({Value((a2_30412 + 0.3)), Value(0.0)}), listed({Value((a2_30412 + 0.36)), Value(0.9), Value((a2_30412 + 0.75)), Value(1.05)}), listed({Value((l0_30427 + (w_30413 * 0.5))), Value(1.05)}), listed({Value(((l0_30427 + (w_30413 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t59490[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_30417, undefined, t59490, uint32_t(1)); })}; invoke(t59488, NM(481), SITE(37050), t59489, uint32_t(2)); }); });
}
if ((less(f3556(10.0, s2_30414), Value(0.55), 0) && less(get(P14_30411, NM(235), SITE(37051)), Value(5.0), 1))) {
(void)({ const Value t59491 = P14_30411; ({ const Value t59492[] = {({ const Value t59493 = global(NM(154), SITE(37052)); ({ const Value t59494[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w3558, "", 2, {Value(a2_30412), Value(w_30413)}, 2))}; invoke(t59493, NM(100), SITE(37053), t59494, uint32_t(2)); }); }), ({ const Value t59495[] = {K_30410, Value(0.2)}; call(G.shade7_2973, undefined, t59495, uint32_t(2)); }), Value(0.8)}; invoke(t59491, NM(246), SITE(37054), t59492, uint32_t(3)); }); });
}
if (less(f3556(11.0, s2_30414), Value(0.6), 0)) {
(void)({ const Value t59496[] = {K_30410, P14_30411, Value(((d_30426 + (w_30413 * 0.12)) + (less(f3556(5.0, s2_30414), Value(0.5), 0) ? (w_30413 * 0.2) : ((-w_30413) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t59497[] = {listed({TX(2270), TX(2241), TX(2275), TX(2)}), f3556(12.0, s2_30414)}; call(G.pickOf2_3020, undefined, t59497, uint32_t(2)); }), (less(f3556(12.0, s2_30414), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3556(12.0, s2_30414), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_2978, undefined, t59496, uint32_t(9)); });
}
if ((open11_30424 && less(f3556(13.0, s2_30414), Value(0.55), 0))) {
(void)({ const Value t59498[] = {K_30410, P14_30411, Value((a2_30412 + (w_30413 * (less(f3556(5.0, s2_30414), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_30421 + 0.82)), Value((w_30413 * 0.22)), Value(1.1), ({ const Value t59499[] = {get(G.WORD_2962, NM(385), SITE(37055)), Value(s2_30414)}; call(G.turnOf_3017, undefined, t59499, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(529), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate3_2971, undefined, t59498, uint32_t(9)); });
}
if ((!equal(get(o_30416, NM(257), SITE(37056)), Value(false)) && less(({ const Value t59500[] = {K_30410}; call(G.eve3_2965, undefined, t59500, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t59501[] = {K_30410, ({ const Value t59502 = P14_30411; ({ const Value t59503[] = {Value((d_30426 + (w_30413 * 0.12)))}; invoke(t59502, NM(83), SITE(37057), t59503, uint32_t(1)); }); }), ({ const Value t59504 = P14_30411; ({ const Value t59505[] = {Value(1.2)}; invoke(t59504, NM(241), SITE(37058), t59505, uint32_t(1)); }); }), Value((3.0 * num(get(P14_30411, NM(235), SITE(37059))))), G.WARM22_2946, Value(((0.4 * num(({ const Value t59506[] = {K_30410}; call(G.eve3_2965, undefined, t59506, uint32_t(1)); }))) * (open11_30424 ? 1.0 : 0.2)))}; call(G.glow2_2242, undefined, t59501, uint32_t(6)); });
}
return undefined;
}
// r 99253
Value f3641(double n3_31157, double id_31152) { Globals& G = *now_; 
return ({ const Value t61757[] = {Value(id_31152), Value(n3_31157), Value(91.0)}; call(G.hash_226, undefined, t61757, uint32_t(3)); });
}
// function 101358
Value w3708(const Call& c) { (void)c;   const Value lo_31648 = c.fn->held_()[0];  Value p2_31677 = c[0]; 
return Value((f3699(p2_31677) + 0.45));
}
// function 104896
Value w3862(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value R3_32662 = c.fn->held_()[1]; const Value out10_32660 = c.fn->held_()[2];  Value i_32894 = c[0]; Value X_32895 = c[1]; Value h4_32896 = c[2]; 
for (Walk t64247(listed({listed({L3_32661, Value(0.0)}), listed({R3_32662, Value(1.0)})})); t64247.next();) { const Value t64248 = listOf(t64247.now()); Value e_32897 = element(t64248, 0.0); Value j_32898 = element(t64248, 1.0);
if (less(({ const Value t64249[] = {j_32898}; call(h4_32896, undefined, t64249, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_32899 = ({ double t64251 = (0.5 + (1.5 * num(({ const Value t64250[] = {j_32898, Value(1.0)}; call(h4_32896, undefined, t64250, uint32_t(2)); })))); (t64251 * (less(e_32897, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_32900 = (5.0 + (9.0 * num(({ const Value t64252[] = {j_32898, Value(2.0)}; call(h4_32896, undefined, t64252, uint32_t(2)); }))));
for (Walk t64253(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t64253.next();) { const Value t64254 = listOf(t64253.now()); Value k_32901 = element(t64254, 0.0); Value q3_32902 = element(t64254, 1.0);
(void)({ const Value t64255 = out10_32660; ({ const Value t64256[] = {made(SHAPE(582), {listed({listed({X_32895, e_32897}), listed({add(X_32895, Value((l_32900 * num(k_32901)))), e_32897}), listed({add(X_32895, Value(((l_32900 * num(k_32901)) * 0.7))), add(e_32897, Value(((w_32899 * num(k_32901)) * 0.8)))}), listed({add(X_32895, Value(((l_32900 * num(k_32901)) * 0.35))), add(e_32897, Value((w_32899 * num(k_32901))))})}), ({ const Value t64257[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_32902))))}; call(G.dim6_3307, undefined, t64257, uint32_t(2)); })})}; invoke(t64255, NM(2), SITE(39274), t64256, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t64258[] = {Value(5.0)}; call(h4_32896, undefined, t64258, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t64261 = ((-5.0) + (6.0 * num(({ const Value t64259[] = {Value(6.0)}; call(h4_32896, undefined, t64259, uint32_t(1)); })))); double t64262 = (3.0 + (3.0 * num(({ const Value t64260[] = {Value(7.0)}; call(h4_32896, undefined, t64260, uint32_t(1)); })))); f3826(X_32895, Value(t64261), t64262, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out10_32660); });
}
return undefined;
}
// b0 107830
Value f4039(Value q2_33993) { 
return (truthy(get(q2_33993, NM(235), SITE(40933))) ? get(get(q2_33993, NM(235), SITE(40929)), NM(96), SITE(40930)) : get(get(q2_33993, NM(77), SITE(40931)), NM(96), SITE(40932)));
}
// function 108011
Value w4063(const Call& c) { (void)c;   const Value r_34152 = c.fn->held_()[0];  Value o_34154 = c[0]; 
return Value((({ Value t66548 = element(o_34154, 0.0); equal(t66548, element(r_34152, 0.0)); }) && ({ Value t66549 = element(o_34154, 1.0); equal(t66549, element(r_34152, 1.0)); })));
}
// at14 108456
double f4120(Value p2_34507, double X_34497, double W8_34499) { Globals& G = *now_; 
double e_34508 = (1.0 / 1.24); double v_34509 = (less(p2_34507, Value(0.0), 2) ? (e_34508 * (1.0 - std::sqrt(num(({ const Value t67060[] = {Value(((-num(p2_34507)) / 12.0))}; call(G.clamp12_3444, undefined, t67060, uint32_t(1)); }))))) : (e_34508 + ((1.0 - e_34508) * num(({ const Value t67061[] = {Value(std::sqrt((num(p2_34507) / 1.2)))}; call(G.clamp12_3444, undefined, t67061, uint32_t(1)); })))));
return ((X_34497 - W8_34499) + (v_34509 * W8_34499));
}
// steam2 109756
Value f4213(Value A3_35101, Value st4_35102) { Globals& G = *now_; 
Value m3_35103 = get(get(A3_35101, NM(4), SITE(42263)), NM(92), SITE(42264)); Value S37_35104 = ({ const Value t68289[] = {get(A3_35101, NM(4), SITE(42265))}; call(G.siteOf_3331, undefined, t68289, uint32_t(1)); });
if ((!equal(get(S37_35104, NM(483), SITE(42266)), TX(458)) || !truthy(get(st4_35102, NM(790), SITE(42267))))) {
return undefined;
}
if (!equal(get(A3_35101, NM(1761), SITE(42268)), m3_35103)) {
{
(void)({ const Value t68290 = m3_35103; set(A3_35101, NM(1761), t68290, SITE(42269)); t68290; });
(void)({ const Value t68291 = construct(global(NM(396), SITE(42270)), nullptr, uint32_t(0)); set(A3_35101, NM(1762), t68291, SITE(42271)); t68291; });
}
}
double n0_35105 = std::floor(({ double t68293 = (({ Value t68292 = get(st4_35102, NM(77), SITE(42272)); (num(t68292) - num(get(m3_35103, NM(77), SITE(42273)))); }) - 8.0); (t68293 / G.G12_3512); })); Value l_35106 = Value(array()); Value e_35107 = get(A3_35101, NM(805), SITE(42274)); Value L3_35108 = ({ Value t68295; t68295 = ({ const Value t68296 = get(A3_35101, NM(988), SITE(42275)); if (t68296.none()) goto L68294; get(t68296, NM(171), SITE(42276)); }); L68294: t68295; });
double made4_35110 = 0.0;
{ double n3_35117 = n0_35105;
for (; (n3_35117 < (n0_35105 + 4.0)); (n3_35117 = (n3_35117 + 1.0))) {
for (Walk t68298(listed({Value((-1.0)), Value(1.0)})); t68298.next();) { Value s2_35118 = t68298.now();
{
double k_35119 = ({ double t68299 = (n3_35117 * 2.0); (t68299 + double(less(s2_35118, Value(0.0), 1))); });
Value q2_35120 = ({ const Value t68300 = get(A3_35101, NM(1762), SITE(42277)); ({ const Value t68301[] = {Value(k_35119)}; invoke(t68300, NM(176), SITE(42278), t68301, uint32_t(1)); }); });
if (!truthy(q2_35120)) {
{
if (truthy(({ const double t68302 = made4_35110; made4_35110 = (t68302 + 1.0); t68302; }))) {
continue;
}
(void)({ const Value t68303 = get(A3_35101, NM(1762), SITE(42279)); ({ const Value t68304[] = {Value(k_35119), (q2_35120 = get(({ double t68305 = n3_35117; f3824(S37_35104, Value(t68305), s2_35118, get(m3_35103, NM(1704), SITE(42280)), MISSING); }), NM(1763), SITE(42281)))}; invoke(t68303, NM(179), SITE(42282), t68304, uint32_t(2)); }); });
}
}
for (Walk t68306(q2_35120); t68306.next();) { Value p_35121 = t68306.now();
for (Walk t68307(({ const Value t68309[] = {p_35121, get(st4_35102, NM(123), SITE(42283)), Value(0.0)}; call(G.puffs3_3329, undefined, t68309, uint32_t(3)); })); t68307.next();) { const Value t68308 = listOf(t68307.now()); Value dx_35122 = element(t68308, 0.0); Value y_35123 = element(t68308, 1.0); Value r_35124 = element(t68308, 2.0); Value a2_35125 = element(t68308, 3.0);
{
Value w_35126 = ({ const Value t68310 = get(A3_35101, NM(1433), SITE(42284)); ({ const Value t68311[] = {add(({ Value t68312 = get(m3_35103, NM(77), SITE(42285)); add(t68312, get(p_35121, NM(83), SITE(42286))); }), dx_35122), (less(s2_35118, Value(0.0), 0) ? Value(({ double t68313 = (G.EL2_3504 - 0.15); (t68313 - num(get(p_35121, NM(217), SITE(42287)))); })) : ({ double t68314 = (G.ER2_3505 + 0.15); add(Value(t68314), get(p_35121, NM(217), SITE(42288))); })), y_35123}; invoke(t68310, NM(826), SITE(42289), t68311, uint32_t(3)); }); });
(void)({ const Value t68315 = l_35106; ({ const Value t68316[] = {listed({Value(({ Value t68317 = element(w_35126, 0.0); (num(t68317) - num(element(e_35107, 0.0))); })), Value(({ Value t68318 = element(w_35126, 1.0); (num(t68318) - num(element(e_35107, 1.0))); })), Value(({ Value t68319 = element(w_35126, 2.0); (num(t68319) - num(element(e_35107, 2.0))); })), r_35124, f4214(get(p_35121, NM(128), SITE(42290)), L3_35108), a2_35125})}; invoke(t68315, NM(2), SITE(42291), t68316, uint32_t(1)); }); });
}
}
}
}
}
} }
if (!truthy(lengthOf(l_35106, SITE(42292)))) {
return undefined;
}
Value g_35111 = get(get(A3_35101, NM(312), SITE(42293)), NM(236), SITE(42294)); Value X_35112 = get(A3_35101, NM(1471), SITE(42295)); Value b_35113 = ({ const Value t68321 = A3_35101; Value t68320 = get(t68321, NM(1764), SITE(42296)); if (!truthy(t68320)) { t68320 = ({ const Value t68322[] = {Value(((9.0 * 6.0) * 160.0))}; construct(global(NM(510), SITE(42298)), t68322, uint32_t(1)); }); set(t68321, NM(1764), t68320, SITE(42297)); } t68320; });
double j_35114 = 0.0;
for (Walk t68323(({ const Value t68325 = l_35106; ({ const Value t68326[] = {Value(0.0), Value(160.0)}; invoke(t68325, NM(211), SITE(42299), t68326, uint32_t(2)); }); })); t68323.next();) { const Value t68324 = listOf(t68323.now()); Value x_35127 = element(t68324, 0.0); Value y_35128 = element(t68324, 1.0); Value z_35129 = element(t68324, 2.0); Value r_35130 = element(t68324, 3.0); Value c2_35131 = element(t68324, 4.0); Value a2_35132 = element(t68324, 5.0);
for (Walk t68327(G.CORNER2_3502); t68327.next();) { const Value t68328 = listOf(t68327.now()); Value u_35133 = element(t68328, 0.0); Value v_35134 = element(t68328, 1.0);
{
(void)({ double t68331 = ({ const double t68329 = j_35114; j_35114 = (t68329 + 1.0); t68329; }); ({ const Value t68330 = add(x_35127, Value(((num(element(X_35112, 0.0)) * num(u_35133)) * num(r_35130)))); put(b_35113, Value(t68331), t68330); t68330; }); });
(void)({ double t68334 = ({ const double t68332 = j_35114; j_35114 = (t68332 + 1.0); t68332; }); ({ const Value t68333 = add(y_35128, Value((num(v_35134) * num(r_35130)))); put(b_35113, Value(t68334), t68333); t68333; }); });
(void)({ double t68337 = ({ const double t68335 = j_35114; j_35114 = (t68335 + 1.0); t68335; }); ({ const Value t68336 = add(z_35129, Value(((num(element(X_35112, 2.0)) * num(u_35133)) * num(r_35130)))); put(b_35113, Value(t68337), t68336); t68336; }); });
(void)({ const Value t68339 = u_35133; put(b_35113, Value(({ const double t68338 = j_35114; j_35114 = (t68338 + 1.0); t68338; })), t68339); t68339; });
(void)({ const Value t68341 = v_35134; put(b_35113, Value(({ const double t68340 = j_35114; j_35114 = (t68340 + 1.0); t68340; })), t68341); t68341; });
(void)({ double t68344 = ({ const double t68342 = j_35114; j_35114 = (t68342 + 1.0); t68342; }); ({ const Value t68343 = element(c2_35131, 0.0); put(b_35113, Value(t68344), t68343); t68343; }); });
(void)({ double t68347 = ({ const double t68345 = j_35114; j_35114 = (t68345 + 1.0); t68345; }); ({ const Value t68346 = element(c2_35131, 1.0); put(b_35113, Value(t68347), t68346); t68346; }); });
(void)({ double t68350 = ({ const double t68348 = j_35114; j_35114 = (t68348 + 1.0); t68348; }); ({ const Value t68349 = element(c2_35131, 2.0); put(b_35113, Value(t68350), t68349); t68349; }); });
(void)({ const Value t68352 = a2_35132; put(b_35113, Value(({ const double t68351 = j_35114; j_35114 = (t68351 + 1.0); t68351; })), t68352); t68352; });
}
}
}
(void)({ const Value t68353 = g_35111; ({ const Value t68354[] = {get(g_35111, NM(1673), SITE(42300))}; invoke(t68353, NM(1674), SITE(42301), t68354, uint32_t(1)); }); });
(void)({ const Value t68355 = g_35111; ({ const Value t68356[] = {Value(false)}; invoke(t68355, NM(1675), SITE(42302), t68356, uint32_t(1)); }); });
(void)({ const Value t68357 = get(A3_35101, NM(312), SITE(42303)); ({ const Value t68358[] = {TX(2379)}; invoke(t68357, NM(599), SITE(42304), t68358, uint32_t(1)); }); });
(void)({ const Value t68359 = g_35111; ({ const Value t68360[] = {element(get(get(get(get(get(A3_35101, NM(312), SITE(42305)), NM(221), SITE(42306)), NM(857), SITE(42307)), NM(853), SITE(42308)), NM(53), SITE(42309)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68359, NM(1676), SITE(42310), t68360, uint32_t(4)); }); });
(void)({ const Value t68361 = get(A3_35101, NM(312), SITE(42311)); ({ const Value t68362[] = {TX(2379), b_35113, Value(j_35114)}; invoke(t68361, NM(790), SITE(42312), t68362, uint32_t(3)); }); });
(void)({ const Value t68363 = g_35111; ({ const Value t68364[] = {Value(true)}; invoke(t68363, NM(1675), SITE(42313), t68364, uint32_t(1)); }); });
return undefined;
}
Value w4213(const Call& c) { (void)c;  return Value(f4213(c[0], c[1])); }
// function 109864
Value w4225(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_35168 = c.fn->held_()[0];  Value v_35193 = c[0]; 
return ({ const Value t68532[] = {add(v_35193, Value((0.25 * num(({ const Value t68533 = get(get(get(A3_35168, NM(988), SITE(42438)), NM(171), SITE(42439)), NM(203), SITE(42440)); truthy(t68533) ? t68533 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp4_222, undefined, t68532, uint32_t(3)); });
}
// seg2 110049
Value f4253(Value a2_35349, Value b_35350, Value col_35351, Value x_35352, Value y02_35353, double z0_35354, Value y12_35355, double z1_35356, Value L3_35322, Value at14_35323) { 
Value oa_35357 = ({ const Value t68789[] = {a2_35349}; call(x_35352, undefined, t68789, uint32_t(1)); }); Value ob_35358 = ({ const Value t68790[] = {b_35350}; call(x_35352, undefined, t68790, uint32_t(1)); });
(void)({ const Value t68791 = L3_35322; ({ const Value t68792[] = {({ const Value t68793[] = {a2_35349, add(oa_35357, Value(z0_35354)), add(get(a2_35349, NM(200), SITE(42637)), y02_35353)}; call(at14_35323, undefined, t68793, uint32_t(3)); }), ({ const Value t68794[] = {b_35350, add(ob_35358, Value(z0_35354)), add(get(b_35350, NM(200), SITE(42638)), y02_35353)}; call(at14_35323, undefined, t68794, uint32_t(3)); }), ({ const Value t68795[] = {b_35350, add(ob_35358, Value(z1_35356)), add(get(b_35350, NM(200), SITE(42639)), y12_35355)}; call(at14_35323, undefined, t68795, uint32_t(3)); }), ({ const Value t68796[] = {a2_35349, add(oa_35357, Value(z1_35356)), add(get(a2_35349, NM(200), SITE(42640)), y12_35355)}; call(at14_35323, undefined, t68796, uint32_t(3)); }), col_35351, Value(3.0)}; invoke(t68791, NM(1626), SITE(42641), t68792, uint32_t(6)); }); });
return undefined;
}
// function 113142
Value w4402(const Call& c) { (void)c;   const Value pipes_36127 = c.fn->held_()[0]; const Value t_36193 = c.fn->held_()[1];  Value x2_36194 = c[0]; Value y2_36195 = c[1]; Value r4_36196 = c[2]; Value t70566 = c[3]; if (t70566.undef()) t70566 = r4_36196; Value ry_36197 = t70566; Value t70567 = c[4]; if (t70567.undef()) t70567 = Value(true); Value both_36198 = t70567; 
(void)({ const Value t70568 = pipes_36127; ({ const Value t70569[] = {listed({x2_36194, y2_36195, r4_36196, ry_36197, both_36198})}; invoke(t70568, NM(2), SITE(43672), t70569, uint32_t(1)); }); });
(void)({ const Value t70570[] = {x2_36194, y2_36195, r4_36196, ry_36197, both_36198}; call(t_36193, undefined, t70570, uint32_t(5)); });
return undefined;
}
// function 113325
Value w4428(const Call& c) { (void)c;     Value p_36385 = c[0]; Value q2_36386 = c[1]; 
return Value((num(p_36385) - num(q2_36386)));
}
// function 113379
Value w4441(const Call& c) { (void)c;   const double z_36433 = num(c.fn->held_()[0]); const double y_36434 = num(c.fn->held_()[1]);  Value a2_36435 = c[0]; 
return Value(({ double t70744 = ({ double t70743 = (z_36433 - num(get(a2_36435, NM(7), SITE(43748)))); Jhypot(t70743, (y_36434 - num(get(a2_36435, NM(126), SITE(43749))))); }); less(Value(t70744), add(get(a2_36435, NM(126), SITE(43750)), Value(5.0)), 0); }));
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
// rlf 114445
Value f4577(Value P14_37173, double x_37174, double y_37175, double r_37176) { Globals& G = *now_; 
(void)({ const Value t71458 = P14_37173; ({ const Value t71459[] = {({ const Value t71460[] = {Value(x_37174), Value(y_37175), Value(r_37176)}; call(G.ov_3629, undefined, t71460, uint32_t(3)); }), TX(1596), Value(0.75)}; invoke(t71458, NM(96), SITE(44071), t71459, uint32_t(3)); }); });
(void)({ const Value t71461 = P14_37173; ({ const Value t71462[] = {({ const Value t71463[] = {Value(x_37174), Value(y_37175), Value(r_37176)}; call(G.ov_3629, undefined, t71463, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t71461, NM(1805), SITE(44072), t71462, uint32_t(4)); }); });
return undefined;
}
// hays 117531
Value f4611(Value P14_37349) { Globals& G = *now_; 
for (Walk t72105(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t72105.next();) { const Value t72106 = listOf(t72105.now()); Value y_37350 = element(t72106, 0.0); Value xs_37351 = element(t72106, 1.0);
for (Walk t72107(xs_37351); t72107.next();) { Value x_37352 = t72107.now();
for (Walk t72108(listed({Value((-1.0)), Value(1.0)})); t72108.next();) { Value s2_37353 = t72108.now();
{
double r_37354 = (less(y_37350, Value(200.0), 1) ? 46.0 : 58.0); double X_37355 = (num(s2_37353) * num(x_37352)); Value e_37356 = ({ const Value t72109[] = {Value(X_37355), Value((less(y_37350, Value(200.0), 1) ? 264.0 : 170.0)), Value(r_37354), Value((less(y_37350, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov_3629, undefined, t72109, uint32_t(4)); }); double Y_37357 = (less(y_37350, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t72110 = P14_37349; ({ const Value t72111[] = {e_37356, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t72110, NM(181), SITE(44340), t72111, uint32_t(2)); }); });
{ double i_37358 = 1.0;
for (; (i_37358 < 8.0); (i_37358 = (i_37358 + 1.0))) {
(void)({ const Value t72113 = P14_37349; ({ const Value t72114[] = {({ const Value t72115[] = {Value((X_37355 + (1.4 * std::sin((i_37358 * 2.0))))), Value((Y_37357 + (1.2 * std::cos((i_37358 * 3.0))))), Value(((r_37354 * i_37358) / 8.0))}; call(G.ov_3629, undefined, t72115, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_37358) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t72113, NM(183), SITE(44341), t72114, uint32_t(4)); }); });
} }
{ double i_37359 = 0.0;
for (; (i_37359 < 34.0); (i_37359 = (i_37359 + 1.0))) {
{
Value a2_37360 = add(Value((i_37359 * 2.4)), y_37350); double q2_37361 = ((r_37354 * std::sqrt(((i_37359 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t72117 = P14_37349; ({ const Value t72118[] = {glue({TX(1643), ({ const Value t72119[] = {Value((X_37355 + (q2_37361 * std::cos(num(a2_37360)))))}; call(G.N4_3625, undefined, t72119, uint32_t(1)); }), TX(1), ({ const Value t72120[] = {Value((Y_37357 + (q2_37361 * std::sin(num(a2_37360)))))}; call(G.N4_3625, undefined, t72120, uint32_t(1)); }), TX(2552), ({ const Value t72121[] = {Value((5.0 * std::sin((num(a2_37360) * 3.0))))}; call(G.N4_3625, undefined, t72121, uint32_t(1)); }), TX(1), ({ const Value t72122[] = {Value((4.0 * std::cos((num(a2_37360) * 5.0))))}; call(G.N4_3625, undefined, t72122, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_37359, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t72117, NM(183), SITE(44342), t72118, uint32_t(4)); }); });
}
} }
(void)({ const Value t72123 = P14_37349; ({ const Value t72124[] = {e_37356, Value((Y_37357 - r_37354)), Value((Y_37357 + r_37354)), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.5), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t72123, NM(236), SITE(44343), t72124, uint32_t(4)); }); });
(void)({ const Value t72125 = P14_37349; ({ const Value t72126[] = {e_37356, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t72125, NM(183), SITE(44344), t72126, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t72127 = P14_37349; ({ const Value t72128[] = {TX(2553), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t72127, NM(1805), SITE(44345), t72128, uint32_t(4)); }); });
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
// function 133807
Value w4680(const Call& c) { (void)c;     Value n3_37737 = c[0]; 
return Value((num(n3_37737) * 0.92));
}
// corner2 143985
double f4783(Value d_38454, Value T4_38455, Value hum2_38456) { 
double a2_38457 = 200.0; double b_38458 = 20000.0;
if (((f4782(b_38458, T4_38455, hum2_38456) * num(d_38454)) < 12.0)) {
return b_38458;
}
{ double i_38459 = 0.0;
for (; (i_38459 < 18.0); (i_38459 = (i_38459 + 1.0))) {
{
double m3_38460 = std::sqrt(({ double t74362 = a2_38457; (t74362 * b_38458); }));
if (((f4782(m3_38460, T4_38455, hum2_38456) * num(d_38454)) < 12.0)) {
(void)(a2_38457 = m3_38460);
} else {
(void)(b_38458 = m3_38460);
}
}
} }
return a2_38457;
}
// function 151160
Value w4885(const Call& c) { (void)c;   const Value mine5_38875 = c.fn->held_()[0]; Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_38877 = c[0]; 
return Value(!truthy(f4884(x_38877, FAULTS2_38567)));
}
// restOf 151308
Value f4905(Value c2_38936, Box* round53_38598, Box* HANDS2_38566) { Globals& G = *now_; 
Value l_38937 = ({ const Value t75445 = get(({ Value t75444 = G.KITS_92; element(t75444, get(get(c2_38936, NM(449), SITE(46836)), NM(135), SITE(46837))); }), NM(626), SITE(46838)); ({ const Value t75446[] = {Value(function(w4906, "", 1, {c2_38936}, 2))}; invoke(t75445, NM(52), SITE(46839), t75446, uint32_t(1)); }); });
return made(SHAPE(730), {({ const Value t75447[] = {({ const Value t75448 = l_38937; ({ const Value t75449[] = {Value(function(w4907, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS2_38566), 0)}, 2)), Value(0.0)}; invoke(t75448, NM(498), SITE(46840), t75449, uint32_t(2)); }); })}; call(round53_38598->v, undefined, t75447, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t75450 = l_38937; ({ const Value t75451[] = {Value(function(w4908, "", 2, {}, 2)), Value(0.0)}; invoke(t75450, NM(498), SITE(46841), t75451, uint32_t(2)); }); })) / 8.0))))});
}
// function 152752
Value w4973(const Call& c) { (void)c;     Value d_39131 = c[0]; 
return get(d_39131, NM(1862), SITE(47298));
}
// function 152896
Value w4979(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_39159 = c.fn->held_()[0]; Box* n3_39156 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_39154 = c.fn->held_()[2]; const Value l_39155 = c.fn->held_()[3]; const Value s2_39153 = c.fn->held_()[4];  Value __39160 = c[0]; Value k_39161 = c[1]; 
Value w_39162 = get(element(G.CLASSES_4651, c2_39159), NM(909), SITE(47326)); double m3_39163 = ({ const double t75922 = num(n3_39156->v); n3_39156->v = Value((t75922 + 1.0)); t75922; });
return made(SHAPE(755), {glue({element(f3_39154, Jmod(m3_39163, 30.0)), TX(197), element(l_39155, Jmod((m3_39163 + (11.0 * std::floor((m3_39163 / 30.0)))), 30.0))}), ({ Value t75923 = element(G.LOCALCARS_4673, c2_39159); element(t75923, Jmod(num(k_39161), num(lengthOf(element(G.LOCALCARS_4673, c2_39159), SITE(47327))))); }), ({ const Value t75924[] = {Value(({ Value t75926 = get(w_39162, NM(1471), SITE(47328)); (num(t75926) * num(({ const Value t75925[] = {s2_39153, Value(0.6), Value(1.5)}; call(G.between5_4610, undefined, t75925, uint32_t(3)); }))); }))}; call(G.r3_4602, undefined, t75924, uint32_t(1)); }), ({ const Value t75927[] = {Value(({ Value t75929 = get(w_39162, NM(2046), SITE(47329)); (num(t75929) * num(({ const Value t75928[] = {s2_39153, Value(0.8), Value(1.3)}; call(G.between5_4610, undefined, t75928, uint32_t(3)); }))); }))}; call(G.r3_4602, undefined, t75927, uint32_t(1)); }), ({ const Value t75930[] = {Value(({ Value t75932 = get(w_39162, NM(196), SITE(47330)); (num(t75932) * num(({ const Value t75931[] = {s2_39153, Value(0.75), Value(1.4)}; call(G.between5_4610, undefined, t75931, uint32_t(3)); }))); }))}; call(G.r3_4602, undefined, t75930, uint32_t(1)); }), ({ const Value t75933[] = {({ const Value t75934[] = {s2_39153, Value(0.99), Value(1.04)}; call(G.between5_4610, undefined, t75934, uint32_t(3)); })}; call(G.r3_4602, undefined, t75933, uint32_t(1)); }), Value(0.01)});
}
// drop3 155032
double f5127(Value f3_39702, Value v_39703, Value start3_39691) { 
return (looseEqual(v_39703, null) ? 0.0 : Jmax(0.0, (num(element(start3_39691, f3_39702)) - num(v_39703))));
}
// function 156659
Value w5258(const Call& c) { (void)c;   const Value p2_40179 = c.fn->held_()[0]; const Value s2_40132 = c.fn->held_()[1];  const Value t79594 = listOf(c[0]); Value a2_40180 = element(t79594, 0.0); Value b_40181 = element(t79594, 1.0); Value u_40182 = element(t79594, 2.0); Value v_40183 = element(t79594, 3.0); Value r_40184 = element(t79594, 4.0); Value n3_40185 = c[1]; 
return ({ const Value t79595 = p2_40179; ({ const Value t79596[] = {a2_40180, b_40181, Value(function(w5259, "", 1, {u_40182, v_40183, n3_40185, s2_40132}, 2)), r_40184}; invoke(t79595, NM(431), SITE(50682), t79596, uint32_t(4)); }); });
}
// function 157597
Value w5336(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_40426 = truthy(c.fn->held_()[0]); const Value t_40428 = c.fn->held_()[1];  Value p2_40434 = c[0]; 
return (clu_40426 ? ({ const Value t80128[] = {p2_40434, made(SHAPE(851), {Value(less(t_40428, Value(2.5), 1))})}; call(G.clutch_1518, undefined, t80128, uint32_t(2)); }) : ({ const Value t80129[] = {p2_40434}; call(G.gears_1555, undefined, t80129, uint32_t(1)); }));
}
// function 157612
Value w5341(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_40441 = c.fn->held_()[0]; const Value t_40448 = c.fn->held_()[1]; const double run9_40449 = num(c.fn->held_()[2]); const Value y02_40444 = c.fn->held_()[3];  Value p_40453 = c[0]; 
(void)({ const Value t80155 = p_40453; ({ const Value t80156[] = {Value((num(ex_40441) - 0.23)), Value(0.0), Value(function(w5342, "", 1, {t_40448}, 2))}; invoke(t80155, NM(431), SITE(51059), t80156, uint32_t(3)); }); });
if ((run9_40449 > 0.03)) {
(void)({ const Value t80157 = p_40453; ({ const Value t80158[] = {listed({listed({ex_40441, y02_40444}), listed({add(ex_40441, Value((0.005 * std::sin((num(t_40448) * 23.0))))), ({ const Value t80159[] = {y02_40444, Value(0.1), ({ const Value t80160[] = {t_40448, Value(0.6), Value(0.8)}; call(G.S16_4935, undefined, t80160, uint32_t(3)); })}; call(G.mix21_4932, undefined, t80159, uint32_t(3)); })})}), TX(3935), Value((0.008 + (0.016 * run9_40449)))}; invoke(t80157, NM(183), SITE(51060), t80158, uint32_t(3)); }); });
}
return undefined;
}
// function 158008
Value w5380(const Call& c) { (void)c;   const Value p2_40602 = c.fn->held_()[0];  const Value t80481 = listOf(c[0]); Value a2_40603 = element(t80481, 0.0); Value w2_40604 = element(t80481, 1.0); Value h5_40605 = element(t80481, 2.0); Value q3_40606 = element(t80481, 3.0); Value n3_40607 = c[1]; 
(void)({ const Value t80482 = p2_40602; ({ const Value t80483[] = {a2_40603, Value(0.0), w2_40604, h5_40605, TX(4009), TX(4010), Value(0.02)}; invoke(t80482, NM(126), SITE(51229), t80483, uint32_t(7)); }); });
(void)({ const Value t80484 = p2_40602; ({ const Value t80485[] = {add(a2_40603, Value(0.008)), Value(0.006), Value((num(w2_40604) - 0.016)), Value((num(h5_40605) * (0.35 + (0.1 * Jmod((num(n3_40607) * 3.0), 5.0))))), element(listed({TX(4011), TX(3838), TX(3747), TX(4012), TX(4013), TX(4011), TX(4014)}), n3_40607), Value(0.0)}; invoke(t80484, NM(126), SITE(51230), t80485, uint32_t(6)); }); });
(void)({ const Value t80486 = p2_40602; ({ const Value t80487[] = {Value((num(a2_40603) - 0.004)), Value((num(h5_40605) - 0.015)), add(w2_40604, Value(0.008)), Value(0.022), ({ Value t80488 = listed({TX(1628), TX(1636), TX(1630)}); element(t80488, Jmod(num(n3_40607), 3.0)); })}; invoke(t80486, NM(126), SITE(51231), t80487, uint32_t(5)); }); });
(void)({ const Value t80489 = p2_40602; ({ const Value t80490[] = {add(a2_40603, Value(0.012)), Value((num(h5_40605) * 0.3)), Value((num(w2_40604) - 0.024)), Value(0.042), TX(3998), Value(0.0)}; invoke(t80489, NM(126), SITE(51232), t80490, uint32_t(6)); }); });
(void)({ const Value t80491 = p2_40602; ({ const Value t80492[] = {q3_40606, add(a2_40603, Value((num(w2_40604) / 2.0))), Value(((num(h5_40605) * 0.3) + 0.01)), Value(0.026), TX(4000)}; invoke(t80491, NM(122), SITE(51233), t80492, uint32_t(5)); }); });
return undefined;
}
// view 161006
Value w5614(const Call& c) { Globals& G = *now_; (void)c;   const double x02_41309 = num(c.fn->held_()[0]); const double mid5_41311 = num(c.fn->held_()[1]);  Value t_41312 = c[0]; 
return (truthy(({ const Value t82682[] = {t_41312, Value(7.4), Value(10.6)}; call(G.on6_5089, undefined, t82682, uint32_t(3)); })) ? listed({Value((x02_41309 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t82678[] = {Value((mid5_41311 - 0.45)), Value(mid5_41311), ({ const Value t82679[] = {t_41312, Value(4.0), Value(5.4)}; call(G.S19_5088, undefined, t82679, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82678, uint32_t(3)); }), Value(1.15), ({ const Value t82680[] = {Value(1.12), Value(1.3), ({ const Value t82681[] = {t_41312, Value(4.0), Value(5.4)}; call(G.S19_5088, undefined, t82681, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82680, uint32_t(3)); })}));
}
// function 161273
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
// function 161352
Value w5734(const Call& c) { (void)c;   const Value d1_41668 = c.fn->held_()[0]; const Value d0_41667 = c.fn->held_()[1];  Value q2_41674 = c[0]; 
return Value(({ Value t83330 = get(q2_41674, NM(49), SITE(52832)); equal(t83330, ({ Value t83327; t83327 = ({ const Value t83329 = ({ const Value t83328 = d1_41668; truthy(t83328) ? t83328 : d0_41667; }); if (t83329.none()) goto L83326; get(t83329, NM(49), SITE(52833)); }); L83326: t83327; })); }));
}
// pads 161617
Value f5770(Value c2_41873) { Globals& G = *now_; 
Value w_41874 = get(get(c2_41873, NM(425), SITE(53046)), NM(359), SITE(53047)); Value cx_41875 = ({ Value t83646 = get(w_41874, NM(7), SITE(53048)); add(t83646, Value((equal(get(get(c2_41873, NM(425), SITE(53049)), NM(56), SITE(53050)), TX(1226)) ? 0.1 : (-0.06)))); }); Value cy_41876 = add(get(w_41874, NM(126), SITE(53051)), Value(0.1)); Value mx_41877 = add(({ Value t83647 = get(w_41874, NM(7), SITE(53052)); add(t83647, get(w_41874, NM(126), SITE(53053))); }), Value(0.26));
return made(SHAPE(848), {TX(4085), listed({Value((num(get(w_41874, NM(7), SITE(53054))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_41873, NM(909), SITE(53055)), TX(4085)})}), ({ Arr* t83648 = array(3); spread(t83648, ({ const Value t83649[] = {({ const Value t83650[] = {Value(0.02), Value(0.7)}; call(G.backs2_4924, undefined, t83650, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83649, uint32_t(2)); })); t83648->push(listed({Value(1.72), TX(4500)})); spread(t83648, ({ const Value t83651[] = {({ const Value t83652[] = {Value(3.12), Value(3.9)}; call(G.backs2_4924, undefined, t83652, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83651, uint32_t(2)); })); Value{t83648}; }), Value(function(w5771, "at", 1, {cx_41875, cy_41876, c2_41873, mx_41877}, 0))});
}
// at 161780
Value w5816(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42031 = c.fn->held_()[0]; const double mx_42038 = num(c.fn->held_()[1]); const double F6_42035 = num(c.fn->held_()[2]); const double y02_42037 = num(c.fn->held_()[3]); const double X_42036 = num(c.fn->held_()[4]); const Value HITS_42039 = c.fn->held_()[5]; const double up6_42034 = num(c.fn->held_()[6]); const bool lift6_42033 = truthy(c.fn->held_()[7]);  Value t_42040 = c[0]; 
Value down5_42041 = ({ const Value t83925[] = {t_42040, Value(0.75), Value(1.3)}; call(G.S21_5146, undefined, t83925, uint32_t(3)); }); Value u_42042 = ({ const Value t83926[] = {t_42040, Value(1.8), Value(2.7)}; call(G.S21_5146, undefined, t83926, uint32_t(3)); }); Value m3_42043 = ({ Value t83927 = get(c2_42031, NM(909), SITE(53194)); Value t83928 = listed({listed({Value(0.0), Value(mx_42038), TX(1418), made(SHAPE(104), {TX(3938)})}), listed({Value(0.75), Value(mx_42038), TX(4082)}), listed({Value(1.7), Value(mx_42038), TX(1418)}), listed({Value(2.8), Value(mx_42038), TX(1418), made(SHAPE(104), {TX(3932)})})}); f5322(t_42040, t83927, t83928, made(SHAPE(967), {Value((-1.0)), Value(F6_42035)})); }); Value y_42044 = (less(t_42040, Value(1.7), 0) ? ({ const Value t83929[] = {Value(y02_42037), Value((F6_42035 + 0.02)), Value(Jpow(num(({ const Value t83930[] = {Value(((num(t_42040) - 0.75) / 0.53))}; call(G.clamp40_5143, undefined, t83930, uint32_t(1)); })), 2.0))}; call(G.mix27_5142, undefined, t83929, uint32_t(3)); }) : ({ const Value t83931[] = {Value((F6_42035 + 1.0)), Value(y02_42037), u_42042}; call(G.mix27_5142, undefined, t83931, uint32_t(3)); }));
if (truthy(({ const Value t83932[] = {t_42040, Value(1.7), Value(2.8)}; call(G.on8_5147, undefined, t83932, uint32_t(3)); }))) {
(void)({ Value t83933 = add(y_42044, Value(0.06)); f5323(m3_42043, Value((X_42036 + 0.35)), t83933, made(SHAPE(856), {Value(1.0)})); });
} else {
if (less(t_42040, Value(0.75), 0)) {
(void)f5323(m3_42043, Value((X_42036 + 0.4)), Value((Jmin((y02_42037 - 0.02), (F6_42035 + 1.86)) - num(({ const Value t83934[] = {t_42040, HITS_42039, Value(0.16)}; call(G.blow2_4927, undefined, t83934, uint32_t(3)); })))), undefined);
} else {
if (less(t_42040, Value(2.8), 1)) {
(void)f5323(m3_42043, Value((X_42036 + 0.4)), Value((Jmin((y02_42037 + 0.05), (F6_42035 + 1.9)) + (0.035 * num(({ const Value t83935[] = {t_42040, Value(2.82)}; call(G.swing2_4923, undefined, t83935, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(968), {made(SHAPE(247), {Value(up6_42034)}), Value(up6_42034), Value(!lift6_42033), listed({m3_42043}), listed({Value(function(w5817, "", 1, {t_42040, Value(X_42036), y_42044, down5_42041, HITS_42039, Value(F6_42035)}, 2))})});
}
// function 164243
Value w5885(const Call& c) { (void)c;     Value m4_42345 = c[0]; 
return listed({Value((num(element(m4_42345, 1.0)) / 100.0)), Value((num(element(m4_42345, 2.0)) / 100.0))});
}
// function 164545
Value w5928(const Call& c) { (void)c;      
return Value(0.3);
}
// go4 166646
Value w5980(const Call& c) { (void)c;   Box* t_42719 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H6_42711 = c.fn->held_()[1];  Value x_42722 = c[0]; Value y_42723 = c[1]; Value hold4_42724 = c[2]; Value t85150 = c[3]; if (t85150.undef()) t85150 = Value(0.4); Value s2_42725 = t85150; 
(void)(t_42719->v = add(t_42719->v, s2_42725));
(void)({ const Value t85151 = H6_42711; ({ const Value t85152[] = {listed({t_42719->v, x_42722, y_42723, hold4_42724})}; invoke(t85151, NM(2), SITE(54095), t85152, uint32_t(1)); }); });
return undefined;
}
// function 169030
Value w5991(const Call& c) { (void)c;   const Value f3_42784 = c.fn->held_()[0]; const Value o_42783 = c.fn->held_()[1]; const Value old3_42788 = c.fn->held_()[2]; const double sway2_42793 = num(c.fn->held_()[3]);  Value p3_42805 = c[0]; 
return ({ const Value t85394 = p3_42805; ({ const Value t85395[] = {Value(0.0), Value(0.0), Value(function(w5992, "", 1, {f3_42784, o_42783}, 2)), Value((({ double t85397 = (-num(({ const Value t85396 = get(o_42783, NM(604), SITE(54306)); truthy(t85396) ? t85396 : Value(0.0); }))); (t85397 - (0.05 * num(old3_42788))); }) + sway2_42793)), Value(0.245), Value(0.245)}; invoke(t85394, NM(431), SITE(54307), t85395, uint32_t(6)); }); });
}
// applyCar 172626
Value f6017(Value load_42890) { Globals& G = *now_; if (missing(load_42890)) load_42890 = Value(true); 
(void)f6011();
(void)call(G.mineNow_5601, undefined, nullptr, uint32_t(0));
if (truthy(load_42890)) {
(void)f6074();
}
Value car3_42891 = ({ Value t85581 = G.S36_5584; ({ const Value t85580 = ({ Value t85579 = get(G.S36_5584, NM(110), SITE(54420)); f6014(t85579, get(G.S36_5584, NM(1019), SITE(54421))); }); set(t85581, NM(930), t85580, SITE(54422)); t85580; }); });
(void)({ Value t85585 = G.S36_5584; ({ const Value t85584 = ({ const Value t85582 = G.BIKE_5670; ({ const Value t85583[] = {get(G.S36_5584, NM(110), SITE(54423))}; invoke(t85582, NM(277), SITE(54424), t85583, uint32_t(1)); }); }); set(t85585, NM(1748), t85584, SITE(54425)); t85584; }); });
if (!truthy(get(G.S36_5584, NM(1784), SITE(54426)))) {
(void)({ const Value t85586 = G.store4_4339; ({ const Value t85587[] = {TX(2525), get(G.S36_5584, NM(110), SITE(54427))}; invoke(t85586, NM(179), SITE(54428), t85587, uint32_t(2)); }); });
}
(void)({ const Value t85588 = G.U_21; ({ const Value t85589[] = {get(get(G.S36_5584, NM(1034), SITE(54429)), NM(865), SITE(54430)), ({ Value t85590 = G.cars5_5562; element(t85590, get(G.S36_5584, NM(110), SITE(54431))); })}; invoke(t85588, NM(179), SITE(54432), t85589, uint32_t(2)); }); });
(void)({ Value t85592 = G.mini_5572; ({ const Value t85591 = call(G.sideWant_5773, undefined, nullptr, uint32_t(0)); set(t85592, NM(2314), t85591, SITE(54433)); t85591; }); });
for (Walk t85593(listed({G.tach_5570, G.mini_5572, G.chan_5571, G.traces_5573, G.cyl_5574})); t85593.next();) { Value g_42892 = t85593.now();
(void)({ const Value t85594 = g_42892; ({ const Value t85595[] = {car3_42891, get(get(car3_42891, NM(2117), SITE(54434)), NM(1846), SITE(54435))}; invoke(t85594, NM(2315), SITE(54436), t85595, uint32_t(2)); }); });
}
(void)({ Value t85597 = G.chan_5571; ({ const Value t85596 = (truthy(get(get(G.mini_5572, NM(77), SITE(54438)), NM(4), SITE(54439))) ? get(G.mini_5572, NM(442), SITE(54437)) : null); set(t85597, NM(2316), t85596, SITE(54440)); t85596; }); });
(void)({ const Value t85598 = G.curve6_5575; ({ const Value t85599[] = {car3_42891, get(car3_42891, NM(1923), SITE(54441)), get(car3_42891, NM(2312), SITE(54442))}; invoke(t85598, NM(179), SITE(54443), t85599, uint32_t(3)); }); });
(void)({ const Value t85600 = G.strip4_5576; ({ const Value t85601[] = {get(G.S36_5584, NM(110), SITE(54444)), car3_42891, get(car3_42891, NM(1433), SITE(54445))}; invoke(t85600, NM(2315), SITE(54446), t85601, uint32_t(3)); }); });
(void)({ const Value t85602 = G.stage_5577; ({ const Value t85603[] = {get(G.S36_5584, NM(110), SITE(54447)), car3_42891}; invoke(t85602, NM(2315), SITE(54448), t85603, uint32_t(2)); }); });
(void)({ Value t85606 = ({ const Value t85604[] = {TX(4741)}; call(G.__5557, undefined, t85604, uint32_t(1)); }); ({ const Value t85605 = get(car3_42891, NM(64), SITE(54449)); set(t85606, NM(2317), t85605, SITE(54450)); t85605; }); });
(void)({ Value t85611 = ({ const Value t85609[] = {TX(4742)}; call(G.__5557, undefined, t85609, uint32_t(1)); }); ({ const Value t85610 = (truthy(({ const Value t85608 = get(G.S36_5584, NM(1784), SITE(54455)); !truthy(t85608) ? t85608 : Value(!truthy(get(get(G.S36_5584, NM(1784), SITE(54456)), NM(1965), SITE(54457)))); })) ? ({ const Value t85607 = G.runs4_5837; invoke(t85607, NM(1939), SITE(54451), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_5584, NM(1019), SITE(54453)), TX(2787)) || equal(get(G.S36_5584, NM(1019), SITE(54454)), TX(38))) ? TX(2) : get(car3_42891, NM(1832), SITE(54452)))); set(t85611, NM(2317), t85610, SITE(54458)); t85610; }); });
(void)({ const Value t85612 = get(G.body2_5558, NM(18), SITE(54459)); ({ const Value t85613[] = {TX(4743), Value(!!truthy(get(G.S36_5584, NM(1784), SITE(54460))))}; invoke(t85612, NM(19), SITE(54461), t85613, uint32_t(2)); }); });
(void)({ const Value t85614 = get(G.body2_5558, NM(18), SITE(54462)); ({ const Value t85615[] = {TX(4744), Value(!truthy(get(get(G.S36_5584, NM(1034), SITE(54463)), NM(64), SITE(54464))))}; invoke(t85614, NM(19), SITE(54465), t85615, uint32_t(2)); }); });
if (({ Value t85616 = G.wasCar_5775; !equal(t85616, get(G.S36_5584, NM(110), SITE(54466))); })) {
{
if (less(G.wasCar_5775, Value(0.0), 3)) {
(void)call(G.showName_5776, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_5775 = get(G.S36_5584, NM(110), SITE(54467)));
}
}
if ((!equal(get(G.S36_5584, NM(1019), SITE(54468)), TX(2787)) && G.handSelf_5676)) {
{
(void)(G.handSelf_5676 = false);
(void)({ const Value t85617[] = {Value(false)}; call(G.hand6_5677, undefined, t85617, uint32_t(1)); });
}
}
if (truthy(load_42890)) {
{
(void)f6019(car3_42891);
(void)call(G.parkIt_5692, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)({ const Value t85618 = G.host3_5565; ({ const Value t85619[] = {TX(3094), made(SHAPE(1049), {get(get(car3_42891, NM(2117), SITE(54469)), NM(750), SITE(54470)), get(get(car3_42891, NM(2117), SITE(54471)), NM(299), SITE(54472))})}; invoke(t85618, NM(2318), SITE(54473), t85619, uint32_t(2)); }); });
(void)({ const Value t85620 = G.host3_5565; ({ const Value t85621[] = {TX(4745), made(SHAPE(1050), {get(car3_42891, NM(2117), SITE(54474)), get(car3_42891, NM(2306), SITE(54475))})}; invoke(t85620, NM(2318), SITE(54476), t85621, uint32_t(2)); }); });
}
}
(void)f6025();
(void)f6033();
(void)f6064();
return undefined;
}
Value w6017(const Call& c) { (void)c;  return Value(f6017(c[0])); }
// PANELS 23
Value w6111(const Call& c) { Globals& G = *now_; (void)c;      
return G.PANELS_182;
}
// clamp 154
Value w6136(const Call& c) { (void)c;     Value x_43232 = c[0]; Value t87457 = c[1]; if (t87457.undef()) t87457 = Value(0.0); Value a2_43233 = t87457; Value t87458 = c[2]; if (t87458.undef()) t87458 = Value(1.0); Value b_43234 = t87458; 
return (less(x_43232, a2_43233, 0) ? a2_43233 : (less(x_43232, b_43234, 1) ? b_43234 : x_43232));
}
// function 744
Value w6211(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double ch2_43436 = num(c.fn->held_()[0]); const Value t_43429 = c.fn->held_()[1]; const Value cw_43435 = c.fn->held_()[2]; const Value x_43430 = c.fn->held_()[3]; const Value row7_43434 = c.fn->held_()[4]; const Value h4_43432 = c.fn->held_()[5]; const double L3_43433 = num(c.fn->held_()[6]); const Value w_43431 = c.fn->held_()[7]; const double y02_43437 = num(c.fn->held_()[8]);  const Value t88130 = listOf(c[0]); Value k_43460 = element(t88130, 0.0); Value unit3_43461 = element(t88130, 2.0); Value dec_43462 = element(t88130, 3.0); Value top2_43463 = element(t88130, 4.0); Value warn_43464 = element(t88130, 5.0); Value alarm_43465 = element(t88130, 6.0); Value t88131 = element(t88130, 7.0); if (t88131.undef()) t88131 = Value(0.0); Value low9_43466 = t88131; Value t88132 = element(t88130, 8.0); if (t88132.undef()) t88132 = Value(1.0); Value mul_43467 = t88132; Value t88133 = element(t88130, 9.0); if (t88133.undef()) t88133 = Value(0.0); Value plus2_43468 = t88133; Value i_43469 = c[1]; 
const Value t88134 = listOf(f6205(i_43469, row7_43434, cw_43435, h4_43432, ch2_43436, L3_43433, w_43431, y02_43437)); Value px3_43470 = element(t88134, 0.0); Value py2_43471 = element(t88134, 1.0); double y_43472 = (num(add(py2_43471, Value(ch2_43436))) - 9.0); Value v_43473 = add(Value((num(({ const Value t88135 = element(t_43429, k_43460); !t88135.none() ? t88135 : Value(0.0); })) * num(mul_43467))), plus2_43468); double p_43475 = f6212(v_43473, low9_43466, top2_43463, cw_43435); double z_43476 = f6212((less(low9_43466, Value(0.0), 0) ? Value(0.0) : low9_43466), low9_43466, top2_43463, cw_43435); Value c2_43477 = ({ const Value t88136[] = {k_43460, v_43473, warn_43464, alarm_43465}; call(G.worry_81, undefined, t88136, uint32_t(4)); });
(void)({ const Value t88138 = ({ const Value t88137[] = {c2_43477}; call(G.still_77, undefined, t88137, uint32_t(1)); }); set(x_43430, NM(45), t88138, SITE(57234)); t88138; });
(void)({ const Value t88139 = c2_43477; set(x_43430, NM(25), t88139, SITE(57235)); t88139; });
(void)({ const Value t88140 = x_43430; ({ const Value t88141[] = {add(px3_43470, Value(Jmin(p_43475, z_43476))), Value(y_43472), Value(std::fabs((p_43475 - z_43476))), Value(2.0)}; invoke(t88140, NM(44), SITE(57236), t88141, uint32_t(4)); }); });
(void)({ const Value t88142 = get(G.C_30, NM(37), SITE(57237)); set(x_43430, NM(25), t88142, SITE(57238)); t88142; });
(void)({ const Value t88143 = x_43430; ({ const Value t88144[] = {Value((num(add(px3_43470, Value(p_43475))) - 1.0)), Value((y_43472 - 2.0)), Value(2.0), Value(6.0)}; invoke(t88143, NM(44), SITE(57239), t88144, uint32_t(4)); }); });
(void)({ Value t88149 = ({ const Value t88145[] = {({ const Value t88146 = get(self, NM(760), SITE(57240)); ({ const Value t88147[] = {k_43460, v_43473, Value((num(top2_43463) - num(low9_43466))), dec_43462}; invoke(t88146, NM(53), SITE(57241), t88147, uint32_t(4)); }); }), dec_43462}; call(G.fix_32, undefined, t88145, uint32_t(2)); }); Value t88150 = add(px3_43470, Value(1.2)); Value t88151 = ({ const Value t88148[] = {element(get(self, NM(2472), SITE(57242)), i_43469), Value(600.0)}; call(G.F_31, undefined, t88148, uint32_t(2)); }); f4(x_43430, t88149, t88150, Value((y_43472 - 5.0)), t88151, (equal(c2_43477, get(G.C_30, NM(857), SITE(57244))) ? get(G.C_30, NM(37), SITE(57243)) : c2_43477), TX(12)); });
return undefined;
}
// plot3 994
Value f6244(Value d_43645, Value ys2_43646, Value c2_43647, double lw_43648, Value dash_43649, Value b_43633, Value X_43627, Value Y_43640) { 
(void)({ const Value t88546 = b_43633; ({ const Value t88547[] = {dash_43649}; invoke(t88546, NM(1124), SITE(57604), t88547, uint32_t(1)); }); });
(void)({ const Value t88548 = c2_43647; set(b_43633, NM(158), t88548, SITE(57605)); t88548; });
(void)({ const double t88549 = lw_43648; set(b_43633, NM(162), Value(t88549), SITE(57606)); t88549; });
(void)({ const Value t88550 = TX(82); set(b_43633, NM(156), t88550, SITE(57607)); t88550; });
(void)({ const Value t88551 = b_43633; invoke(t88551, NM(159), SITE(57608), nullptr, uint32_t(0)); });
(void)({ const Value t88552 = get(d_43645, NM(0), SITE(57609)); ({ const Value t88553[] = {Value(function(w6245, "", 2, {b_43633, X_43627, Y_43640, ys2_43646}, 2))}; invoke(t88552, NM(21), SITE(57610), t88553, uint32_t(1)); }); });
(void)({ const Value t88554 = b_43633; invoke(t88554, NM(163), SITE(57611), nullptr, uint32_t(0)); });
(void)({ const Value t88555 = b_43633; ({ const Value t88556[] = {Value(array())}; invoke(t88555, NM(1124), SITE(57612), t88556, uint32_t(1)); }); });
return undefined;
}
// at14 1106
Value f6262(Value v_43747, Value km_43748, Value clamp52_43700, Value U2_43709) { 
return ({ const Value t88657[] = {Value(({ double t88659 = ({ Value t88658 = get(v_43747, NM(1830), SITE(57695)); (num(t88658) / (f6260(U2_43709) ? 1.609 : 1.0)); }); (t88659 / num(f6261(km_43748, U2_43709))); })), Value(0.0), Value(1.03)}; call(clamp52_43700, undefined, t88657, uint32_t(3)); });
}
// max 2594
Value w6380(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 4002
Value w6468(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_45149 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_45150 = c.fn->held_()[1]; const Value py2_45151 = c.fn->held_()[2]; const Value h4_45152 = c.fn->held_()[3]; const Value on13_45153 = c.fn->held_()[4]; const Value o_45155 = c.fn->held_()[5];   
return ({ const Value t92095 = self; ({ const Value t92096[] = {s2_45149->v, px3_45150, py2_45151, h4_45152, on13_45153, null, ({ Obj* t92097 = object(2); copyInto(t92097, o_45155); t92097->put(NM(2532), Value(1.0)); Value{t92097}; })}; invoke(t92095, NM(2516), SITE(59704), t92096, uint32_t(7)); }); });
}
// weave 4242
Value w6495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45340 = c[0]; Value t_45341 = c[1]; Value w_45342 = c[2]; Value h4_45343 = c[3]; Value t92318 = c[4]; if (t92318.undef()) t92318 = Value(4.0); Value k_45344 = t92318; 
Value x_45345 = get(self, NM(7), SITE(59858));
(void)({ const Value t92319 = x_45345; invoke(t92319, NM(31), SITE(59859), nullptr, uint32_t(0)); });
(void)({ const Value t92320 = x_45345; invoke(t92320, NM(290), SITE(59860), nullptr, uint32_t(0)); });
(void)({ const Value t92321 = self; ({ const Value t92322[] = {l_45340, t_45341, w_45342, h4_45343, TX(245)}; invoke(t92321, NM(214), SITE(59861), t92322, uint32_t(5)); }); });
{ double j_45346 = 0.0;
for (; less(Value((j_45346 * num(k_45344))), h4_45343, 0); (j_45346 = (j_45346 + 1.0))) {
{ double i_45347 = double(i32(j_45346) & i32(1.0));
for (; less(Value((i_45347 * num(k_45344))), w_45342, 0); (void)(i_45347 = (i_45347 + 2.0))) {
(void)({ const Value t92325 = self; ({ const Value t92326[] = {add(l_45340, Value((i_45347 * num(k_45344)))), add(t_45341, Value((j_45346 * num(k_45344)))), k_45344, k_45344, (truthy(double(i32(j_45346) & i32(2.0))) ? TX(5736) : TX(5775))}; invoke(t92325, NM(214), SITE(59862), t92326, uint32_t(5)); }); });
} }
} }
(void)({ const Value t92327 = x_45345; invoke(t92327, NM(38), SITE(59863), nullptr, uint32_t(0)); });
return undefined;
}
// A 4320
Value w6498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45362 = c[0]; Value v_45363 = c[1]; 
(void)(v_45363 = ({ const Value t92413[] = {v_45363, Value(((-num(get(S37_45362, NM(288), SITE(59918)))) * 0.012)), Value((num(get(S37_45362, NM(288), SITE(59919))) * 1.012))}; call(G.clamp2_98, undefined, t92413, uint32_t(3)); }));
if (truthy(get(S37_45362, NM(438), SITE(59920)))) {
{
Value b_45364 = get(S37_45362, NM(438), SITE(59921));
{ double i_45365 = 1.0;
for (; ({ double t92415 = i_45365; less(Value(t92415), lengthOf(b_45364, SITE(59922)), 0); }); (i_45365 = (i_45365 + 1.0))) {
if ((({ Value t92416 = v_45363; less(t92416, element(element(b_45364, i_45365), 0.0), 2); }) || ({ double t92417 = i_45365; (t92417 == (num(lengthOf(b_45364, SITE(59923))) - 1.0)); }))) {
return ({ const Value t92418[] = {({ Value t92424 = element(element(b_45364, (i_45365 - 1.0)), 1.0); add(t92424, Value(({ double t92423 = ({ double t92421 = ({ Value t92419 = element(element(b_45364, i_45365), 1.0); (num(t92419) - num(element(element(b_45364, (i_45365 - 1.0)), 1.0))); }); (t92421 * ({ Value t92420 = v_45363; (num(t92420) - num(element(element(b_45364, (i_45365 - 1.0)), 0.0))); })); }); (t92423 / ({ Value t92422 = element(element(b_45364, i_45365), 0.0); (num(t92422) - num(element(element(b_45364, (i_45365 - 1.0)), 0.0))); })); }))); })}; call(G.clk_99, undefined, t92418, uint32_t(1)); });
}
} }
}
}
return ({ const Value t92425[] = {({ Value t92429 = get(S37_45362, NM(2505), SITE(59924)); add(t92429, Value(({ double t92428 = ({ double t92427 = ({ Value t92426 = get(S37_45362, NM(2506), SITE(59925)); (num(t92426) - num(get(S37_45362, NM(2505), SITE(59926)))); }); (t92427 * num(v_45363)); }); (t92428 / num(get(S37_45362, NM(288), SITE(59927)))); }))); })}; call(G.clk_99, undefined, t92425, uint32_t(1)); });
}
// live 5326
Value w6601(const Call& c) { Globals& G = *now_; (void)c;     Value p_45876 = c[0]; Value S37_45877 = c[1]; Value D9_45878 = c[2]; Value v_45879 = c[3]; 
(void)({ const Value t94000 = p_45876; ({ const Value t94001[] = {get(v_45879, NM(35), SITE(60926)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t94002 = v_45879; ({ const Value t94003[] = {TX(6042), TX(5349)}; invoke(t94002, NM(239), SITE(60927), t94003, uint32_t(2)); }); }), ({ Obj* t94004 = object(2); copyInto(t94004, G.AIR2_133); t94004->put(NM(2461), Value(16.0)); Value{t94004}; })}; invoke(t94000, NM(2508), SITE(60928), t94001, uint32_t(6)); }); });
(void)({ const Value t94005 = p_45876; ({ const Value t94006[] = {get(v_45879, NM(899), SITE(60929)), Value(1.0), Value(86.5), Value(15.0), TX(6042), ({ Obj* t94007 = object(2); copyInto(t94007, G.AIR2_133); t94007->put(NM(2461), Value(46.0)); Value{t94007}; })}; invoke(t94005, NM(2508), SITE(60930), t94006, uint32_t(6)); }); });
(void)({ const Value t94008 = p_45876; ({ const Value t94009[] = {get(v_45879, NM(2517), SITE(60931)), Value(38.0), Value(87.5), Value(7.6), TX(6043), made(SHAPE(1115), {Value(23.0)})}; invoke(t94008, NM(37), SITE(60932), t94009, uint32_t(6)); }); });
(void)({ const Value t94010 = p_45876; ({ const Value t94011[] = {Value(0.0), Value((-11.0)), ({ const Value t94012 = p_45876; ({ const Value t94013[] = {S37_45877, get(v_45879, NM(0), SITE(60933))}; invoke(t94012, NM(1385), SITE(60934), t94013, uint32_t(2)); }); }), TX(5253), Value(72.0), Value(7.0), TX(6044), Value(24.0)}; invoke(t94010, NM(552), SITE(60935), t94011, uint32_t(8)); }); });
(void)({ const Value t94014 = p_45876; ({ const Value t94015[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(6045)}; invoke(t94014, NM(231), SITE(60936), t94015, uint32_t(4)); }); });
(void)({ const Value t94016 = p_45876; ({ const Value t94017[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(6046)}; invoke(t94016, NM(231), SITE(60937), t94017, uint32_t(4)); }); });
return undefined;
}
// rnd5 5344
double f6603(Box* s2_45883) { 
return ((num((s2_45883->v = Value(Jmod((num(s2_45883->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// back 5443
Value w6608(const Call& c) { Globals& G = *now_; (void)c;     Value p_45920 = c[0]; Value S37_45921 = c[1]; 
(void)({ const Value t94147 = p_45920; ({ const Value t94148[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5472), TX(6067), Value(1.4)}; invoke(t94147, NM(278), SITE(61020), t94148, uint32_t(5)); }); });
(void)({ const Value t94149 = p_45920; ({ const Value t94150[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(5651)}; invoke(t94149, NM(278), SITE(61021), t94150, uint32_t(3)); }); });
(void)({ const Value t94151 = p_45920; ({ const Value t94152[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(6068)}; invoke(t94151, NM(231), SITE(61022), t94152, uint32_t(4)); }); });
(void)({ const Value t94153 = p_45920; ({ const Value t94154[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(6069), TX(6070)}; invoke(t94153, NM(683), SITE(61023), t94154, uint32_t(5)); }); });
(void)({ const Value t94155 = p_45920; ({ const Value t94156[] = {S37_45921, Value(85.0), made(SHAPE(1153), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(6071), TX(6071), TX(6072)}), TX(6073)})}; invoke(t94155, NM(2509), SITE(61024), t94156, uint32_t(3)); }); });
(void)({ const Value t94157 = p_45920; ({ const Value t94158[] = {S37_45921, get(S37_45921, NM(1097), SITE(61025)), get(S37_45921, NM(288), SITE(61026)), Value(86.0), Value(2.4), TX(6073)}; invoke(t94157, NM(901), SITE(61027), t94158, uint32_t(6)); }); });
(void)({ const Value t94159 = p_45920; ({ const Value t94160[] = {S37_45921, Value(62.0), Value(13.5), TX(6071), made(SHAPE(1112), {({ Obj* t94161 = object(2); copyInto(t94161, G.SANS_128); t94161->put(NM(122), Value(0.14)); Value{t94161}; }), TX(6074)})}; invoke(t94159, NM(2510), SITE(61028), t94160, uint32_t(5)); }); });
(void)({ const Value t94162 = p_45920; ({ const Value t94163[] = {add(TX(5224), get(S37_45921, NM(2511), SITE(61029))), Value((-42.0)), Value(38.0), Value(8.0), TX(6075)}; invoke(t94162, NM(596), SITE(61030), t94163, uint32_t(5)); }); });
for (Walk t94164(listed({listed({Value(55.0), TX(932)}), listed({Value(105.0), TX(1623)})})); t94164.next();) { const Value t94165 = listOf(t94164.now()); Value px3_45922 = element(t94165, 0.0); Value a2_45923 = element(t94165, 1.0);
{
double y_45924 = (equal(px3_45922, Value(55.0)) ? (-57.0) : (-40.0)); double r_45925 = 24.0;
(void)({ const Value t94166 = p_45920; ({ const Value t94167[] = {px3_45922, Value(y_45924), Value(r_45925), TX(6068)}; invoke(t94166, NM(231), SITE(61031), t94167, uint32_t(4)); }); });
(void)({ const Value t94168 = p_45920; ({ const Value t94169[] = {px3_45922, Value(y_45924), Value((r_45925 - 1.2)), TX(6069), TX(6070)}; invoke(t94168, NM(683), SITE(61032), t94169, uint32_t(5)); }); });
{ double i_45926 = 0.0;
for (; (i_45926 <= 4.0); (i_45926 = (i_45926 + 1.0))) {
{
Value q2_45927 = ({ const Value t94171[] = {Value(((-70.0) + (i_45926 * 35.0)))}; call(G.clk_99, undefined, t94171, uint32_t(1)); }); double c2_45928 = std::cos(num(q2_45927)); double s2_45929 = std::sin(num(q2_45927));
(void)({ const Value t94172 = p_45920; ({ const Value t94173[] = {(equal(px3_45922, Value(55.0)) ? ((i_45926 == 4.0) ? TX(6073) : TX(6071)) : (truthy(i_45926) ? TX(6071) : TX(6073))), Value((truthy(Jmod(i_45926, 2.0)) ? 1.2 : 2.2)), add(px3_45922, Value((c2_45928 * 20.6))), Value(((y_45924 + 5.0) + (s2_45929 * 20.6))), add(px3_45922, Value((c2_45928 * 15.0))), Value(((y_45924 + 5.0) + (s2_45929 * 15.0)))}; invoke(t94172, NM(48), SITE(61033), t94173, uint32_t(6)); }); });
}
} }
(void)({ const Value t94174 = p_45920; ({ const Value t94175[] = {(equal(px3_45922, Value(55.0)) ? TX(5134) : TX(5131)), px3_45922, Value((y_45924 + 15.0)), Value(7.6), TX(6071), made(SHAPE(108), {Value(6.4)})}; invoke(t94174, NM(596), SITE(61034), t94175, uint32_t(6)); }); });
}
}
(void)({ const Value t94176 = p_45920; ({ const Value t94177[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(6076), TX(6077), Value(1.4)}; invoke(t94176, NM(82), SITE(61035), t94177, uint32_t(8)); }); });
(void)({ const Value t94178 = p_45920; ({ const Value t94179[] = {TX(5986), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t94178, NM(48), SITE(61036), t94179, uint32_t(6)); }); });
return undefined;
}
// back 5633
Value w6621(const Call& c) { (void)c; Value self = c.self;    Value p_46021 = c[0]; Value S37_46022 = c[1]; 
Value x_46023 = get(p_46021, NM(7), SITE(61197));
(void)({ const Value t94440 = p_46021; ({ const Value t94441[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t94440, NM(82), SITE(61198), t94441, uint32_t(6)); }); });
(void)({ const Value t94442 = p_46021; ({ const Value t94443[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t94442, NM(2538), SITE(61199), t94443, uint32_t(5)); }); });
(void)({ const Value t94444 = p_46021; ({ const Value t94445[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(5914), Value(1.4)}; invoke(t94444, NM(82), SITE(61200), t94445, uint32_t(8)); }); });
for (Walk t94446(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t94446.next();) { const Value t94447 = listOf(t94446.now()); Value a2_46025 = element(t94447, 0.0); Value b_46026 = element(t94447, 1.0);
(void)({ const Value t94448 = p_46021; ({ const Value t94449[] = {a2_46025, b_46026, Value(4.4), Value((num(a2_46025) * num(b_46026)))}; invoke(t94448, NM(2523), SITE(61201), t94449, uint32_t(4)); }); });
}

(void)f6622(113.0, TX(5185), TX(6128), x_46023);
(void)({ const Value t94450 = x_46023; invoke(t94450, NM(31), SITE(61202), nullptr, uint32_t(0)); });
(void)({ const Value t94451 = x_46023; ({ const Value t94452[] = {Value(0.0), Value(2.0)}; invoke(t94451, NM(180), SITE(61203), t94452, uint32_t(2)); }); });
(void)({ const Value t94453 = x_46023; ({ const Value t94454[] = {Value(0.94), Value(0.94)}; invoke(t94453, NM(155), SITE(61204), t94454, uint32_t(2)); }); });
(void)f6622(113.0, ({ const Value t94455 = p_46021; ({ const Value t94456[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(6129), TX(6130)}; invoke(t94455, NM(1062), SITE(61205), t94456, uint32_t(6)); }); }), undefined, x_46023);
(void)({ const Value t94457 = x_46023; invoke(t94457, NM(38), SITE(61206), nullptr, uint32_t(0)); });
(void)({ const Value t94458 = self; ({ const Value t94459[] = {p_46021, S37_46022, Value(function(w6623, "", 0, {}, 2))}; invoke(t94458, NM(175), SITE(61207), t94459, uint32_t(3)); }); });
(void)({ const Value t94460 = p_46021; ({ const Value t94461[] = {S37_46022, get(S37_46022, NM(1097), SITE(61208)), get(S37_46022, NM(288), SITE(61209)), Value(98.6), Value(2.0), TX(6131)}; invoke(t94460, NM(901), SITE(61210), t94461, uint32_t(6)); }); });
(void)({ const Value t94462 = p_46021; ({ const Value t94463[] = {S37_46022, Value(67.0), Value(14.0), TX(6131), made(SHAPE(1179), {made(SHAPE(1085), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t94464 = get(S37_46022, NM(288), SITE(61211)); (num(t94464) / num(get(S37_46022, NM(2534), SITE(61212)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t94462, NM(2510), SITE(61213), t94463, uint32_t(5)); }); });
for (Walk t94465(listed({Value((-1.0)), Value(1.0)})); t94465.next();) { Value m3_46030 = t94465.now();
(void)({ const Value t94466 = p_46021; ({ const Value t94467[] = {TX(6131), Value(1.2), Value((num(m3_46030) * 25.0)), Value(12.0), Value((num(m3_46030) * 25.0)), Value(47.0)}; invoke(t94466, NM(48), SITE(61214), t94467, uint32_t(6)); }); });
}
(void)({ const Value t94468 = p_46021; ({ const Value t94469[] = {TX(6131), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t94468, NM(48), SITE(61215), t94469, uint32_t(6)); }); });
(void)({ const Value t94470 = p_46021; ({ const Value t94471[] = {TX(6132), Value((-86.0)), Value(60.5), Value(8.0), TX(6131), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t94470, NM(596), SITE(61216), t94471, uint32_t(6)); }); });
(void)({ const Value t94472 = p_46021; ({ const Value t94473[] = {TX(6133), Value(20.0), Value(60.5), Value(8.0), TX(6131), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t94472, NM(596), SITE(61217), t94473, uint32_t(6)); }); });
for (Walk t94474(listed({listed({Value((-93.0)), TX(6134)}), listed({Value((-31.0)), TX(6135)}), listed({Value(31.0), TX(6136)}), listed({Value(93.0), TX(6137)})})); t94474.next();) { const Value t94475 = listOf(t94474.now()); Value px3_46031 = element(t94475, 0.0); Value s2_46032 = element(t94475, 1.0);
{
(void)({ const Value t94476 = p_46021; ({ const Value t94477[] = {Value((num(px3_46031) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(6138)}; invoke(t94476, NM(82), SITE(61218), t94477, uint32_t(6)); }); });
(void)({ const double t94478 = 0.9; set(get(p_46021, NM(7), SITE(61219)), NM(45), Value(t94478), SITE(61220)); t94478; });
(void)({ const Value t94479 = p_46021; ({ const Value t94480[] = {s2_46032, px3_46031, Value(87.8), Value(8.0), TX(6139), made(SHAPE(1144), {TX(5618), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t94479, NM(596), SITE(61221), t94480, uint32_t(6)); }); });
(void)({ const double t94481 = 1.0; set(get(p_46021, NM(7), SITE(61222)), NM(45), Value(t94481), SITE(61223)); t94481; });
}
}
return undefined;
}
// function 6058
Value w6676(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46223 = c.fn->held_()[0]; const Value S37_46224 = c.fn->held_()[1];  Value i_46229 = c[0]; Value f3_46230 = c[1]; 
return ({ const Value t95067 = self; ({ const Value t95068[] = {p_46223, f3_46230, (({ double t95069 = (num(f3_46230) * num(get(S37_46224, NM(288), SITE(61618)))); less(Value(t95069), get(S37_46224, NM(1097), SITE(61619)), 3); }) ? TX(6237) : TX(6238))}; invoke(t95067, NM(1602), SITE(61620), t95068, uint32_t(3)); }); });
}
// function 6904
Value w6759(const Call& c) { Globals& G = *now_; (void)c;     Value n3_46655 = c[0]; 
return Value(Jround(num(({ const Value t96196[] = {n3_46655, Value(0.0), Value(255.0)}; call(G.clamp3_150, undefined, t96196, uint32_t(3)); }))));
}
// under 7444
Value w6829(const Call& c) { Globals& G = *now_; (void)c;     Value i_46902 = c[0]; Value x_46903 = c[1]; Value r_46904 = c[2]; Value tilt2_46905 = c[3]; 
double y_46906 = INFINITY;
for (Walk t96621(({ const Value t96623[] = {i_46902}; call(G.large_185, undefined, t96623, uint32_t(1)); })); t96621.next();) { const Value t96622 = listOf(t96621.now()); Value a2_46907 = element(t96622, 0.0); Value b_46908 = element(t96622, 1.0); Value q2_46909 = element(t96622, 2.0); Value a0_46910 = element(t96622, 3.0); Value a1_46911 = element(t96622, 4.0);
{ double j_46912 = 0.0;
for (; (j_46912 <= 16.0); (j_46912 = (j_46912 + 1.0))) {
{
Value g_46913 = ({ const Value t96625[] = {({ const Value t96626[] = {a0_46910, a1_46911, Value((j_46912 / 16.0))}; call(G.mix2_151, undefined, t96626, uint32_t(3)); })}; call(G.rad_152, undefined, t96625, uint32_t(1)); }); double X_46914 = (num(add(a2_46907, Value(((std::cos(num(g_46913)) * num(q2_46909)) * 0.8)))) - num(x_46903)); double Y_46915 = ((num(b_46908) - ((std::sin(num(g_46913)) * num(q2_46909)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_46914)), r_46904, 0)) {
(void)(y_46906 = ({ double t96627 = y_46906; Jmin(t96627, (Y_46915 - (num(tilt2_46905) * std::sqrt(((num(r_46904) * num(r_46904)) - (X_46914 * X_46914)))))); }));
}
}
} }
}
return Value(y_46906);
}
// constructor 7477
Value w6835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_46932 = c[0]; 
(void)({ const Value t96656 = own8_46932; set(self, NM(94), t96656, SITE(63070)); t96656; });
(void)({ const Value t96658 = ({ const Value t96657[] = {null, Value(1.0)}; construct(G.Glass_177, t96657, uint32_t(2)); }); set(self, NM(221), t96658, SITE(63071)); t96658; });
(void)({ const double t96659 = 0.0; set(self, NM(80), Value(t96659), SITE(63072)); t96659; });
(void)({ const Value t96660 = made(SHAPE(1199), {Value(0.0), Value(0.0)}); set(self, NM(167), t96660, SITE(63073)); t96660; });
return self;
}
// function 7813
Value w6876(const Call& c) { Globals& G = *now_; (void)c;     const Value t97253 = listOf(c[0]); Value v_47178 = element(t97253, 0.0); 
return listed({v_47178, Value(toStr(Value((Jround((num(({ const Value t97254 = G.U_21; ({ const Value t97255[] = {TX(5045), v_47178}; invoke(t97254, NM(302), SITE(63610), t97255, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// both 8820
Value w6994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_47596 = c[0]; Value k_47597 = c[1]; Value w_47598 = c[2]; Value at14_47599 = c[3]; Value len2_47600 = c[4]; Value dt_47601 = c[5]; 
double need3_47602 = ((equal(gap3_47596, null) || !truthy(get(self, NM(101), SITE(64710)))) ? 1.0 : (less(gap3_47596, Value(0.0), 1) ? ({ double t98498 = ((num(w_47598) * (1.0 - num(at14_47599))) - 14.0); (t98498 / Jmax(1.0, (num(gap3_47596) * num(k_47597)))); }) : ({ double t98499 = ((num(w_47598) * num(at14_47599)) - 14.0); (t98499 / Jmax(1.0, ((num(len2_47600) - num(gap3_47596)) * num(k_47597)))); }))); Value R3_47603 = ({ const Value t98501 = self; Value t98500 = get(t98501, NM(90), SITE(64711)); if (!truthy(t98500)) { t98500 = made(SHAPE(1220), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t98501, NM(90), t98500, SITE(64712)); } t98500; });
if ((need3_47602 < 0.5)) {
(void)({ const bool t98502 = false; set(R3_47603, NM(1444), Value(t98502), SITE(64713)); t98502; });
} else {
if ((need3_47602 > 0.66)) {
(void)({ const bool t98503 = true; set(R3_47603, NM(1444), Value(t98503), SITE(64714)); t98503; });
}
}
double goal_47604 = (((need3_47602 >= 1.0) || !truthy(get(R3_47603, NM(1444), SITE(64715)))) ? 1.0 : Jmax(0.62, need3_47602));
if (((less(Value(goal_47604), get(R3_47603, NM(504), SITE(64716)), 0) || less(Value(goal_47604), add(get(R3_47603, NM(504), SITE(64717)), Value(0.1)), 1)) || ((goal_47604 == 1.0) && ((need3_47602 > 1.12) || !truthy(get(R3_47603, NM(1444), SITE(64718))))))) {
(void)({ const double t98504 = goal_47604; set(R3_47603, NM(504), Value(t98504), SITE(64719)); t98504; });
}
Value to_47605 = get(R3_47603, NM(504), SITE(64720));
if (!truthy(get(self, NM(101), SITE(64721)))) {
{
(void)({ const double t98505 = 1.0; set(get(self, NM(90), SITE(64722)), NM(7), Value(t98505), SITE(64723)); t98505; });
(void)({ const double t98506 = 0.0; set(get(self, NM(90), SITE(64724)), NM(167), Value(t98506), SITE(64725)); t98506; });
}
} else {
(void)({ const Value t98507[] = {get(self, NM(90), SITE(64726)), to_47605, Value(1.8), ({ const Value t98508[] = {dt_47601, Value(0.0), Value(0.1)}; call(G.clamp4_222, undefined, t98508, uint32_t(3)); })}; call(G.spring_277, undefined, t98507, uint32_t(4)); });
}
return get(get(self, NM(90), SITE(64727)), NM(7), SITE(64728));
}
// function 9171
Value w7021(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_47921 = c.fn->held_()[0]; const Value k_47919 = c.fn->held_()[1];  Value q2_47922 = c[0]; Value i_47923 = c[1]; 
return add(q2_47922, Value(((({ Value t99003 = element(c2_47921, i_47923); (num(t99003) * num(element(G.LAMPS_290, i_47923))); }) - num(q2_47922)) * num(k_47919))));
}
// scale 11075
Value w7114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48240 = c[0]; Value b_48241 = c[1]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)(G.kx_416 = Value((num(G.kx_416) * num(a2_48240))));
(void)(G.ky_417 = Value((num(G.ky_417) * num(b_48241))));
(void)({ const Value t99450 = get(G.P2_406, NM(155), SITE(65462)); ({ const Value t99451[] = {self, a2_48240, b_48241}; invoke(t99450, NM(226), SITE(65463), t99451, uint32_t(3)); }); });
return undefined;
}
// fountain 14241
Value w7360(const Call& c) { Globals& G = *now_; (void)c;     Value K_49728 = c[0]; Value q2_49729 = c[1]; Value T4_49730 = c[2]; 
const Value t103166 = K_49728; needObject(t103166); Value c2_49731 = get(t103166, NM(128), SITE(68001)); Value css12_49732 = get(t103166, NM(233), SITE(68002)); Value L3_49733 = get(t103166, NM(171), SITE(68003)); const Value t103167 = T4_49730; needObject(t103167); Value x_49734 = get(t103167, NM(7), SITE(68004)); Value y_49735 = get(t103167, NM(8), SITE(68005)); Value m3_49736 = get(t103167, NM(235), SITE(68006)); Value fill_49737 = get(t103167, NM(161), SITE(68007)); Value ink_49738 = get(t103167, NM(239), SITE(68008));
(void)({ const Value t103168 = T4_49730; ({ const Value t103169[] = {x_49734, y_49735, Value(1.6)}; invoke(t103168, NM(315), SITE(68009), t103169, uint32_t(3)); }); });
(void)({ const Value t103170 = ink_49738; set(c2_49731, NM(158), t103170, SITE(68010)); t103170; });
(void)({ const double t103171 = 1.0; set(c2_49731, NM(162), Value(t103171), SITE(68011)); t103171; });
(void)({ const Value t103173 = ({ const Value t103172[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_49737, undefined, t103172, uint32_t(1)); }); set(c2_49731, NM(25), t103173, SITE(68012)); t103173; });
(void)({ const Value t103174 = c2_49731; invoke(t103174, NM(159), SITE(68013), nullptr, uint32_t(0)); });
(void)({ const Value t103175 = c2_49731; ({ const Value t103176[] = {Value((num(x_49734) - (1.5 * num(m3_49736)))), Value((num(y_49735) - (0.75 * num(m3_49736))))}; invoke(t103175, NM(166), SITE(68014), t103176, uint32_t(2)); }); });
(void)({ const Value t103177 = c2_49731; ({ const Value t103178[] = {add(x_49734, Value((1.5 * num(m3_49736)))), Value((num(y_49735) - (0.75 * num(m3_49736))))}; invoke(t103177, NM(165), SITE(68015), t103178, uint32_t(2)); }); });
(void)({ const Value t103179 = c2_49731; ({ const Value t103180[] = {add(x_49734, Value((1.35 * num(m3_49736)))), y_49735}; invoke(t103179, NM(165), SITE(68016), t103180, uint32_t(2)); }); });
(void)({ const Value t103181 = c2_49731; ({ const Value t103182[] = {Value((num(x_49734) - (1.35 * num(m3_49736)))), y_49735}; invoke(t103181, NM(165), SITE(68017), t103182, uint32_t(2)); }); });
(void)({ const Value t103183 = c2_49731; invoke(t103183, NM(164), SITE(68018), nullptr, uint32_t(0)); });
(void)({ const Value t103184 = c2_49731; invoke(t103184, NM(161), SITE(68019), nullptr, uint32_t(0)); });
(void)({ const Value t103185 = c2_49731; invoke(t103185, NM(163), SITE(68020), nullptr, uint32_t(0)); });
(void)({ const Value t103186 = c2_49731; invoke(t103186, NM(159), SITE(68021), nullptr, uint32_t(0)); });
(void)({ const Value t103187 = c2_49731; ({ const Value t103188[] = {add(x_49734, Value((1.05 * num(m3_49736)))), Value((num(y_49735) - (1.9 * num(m3_49736)))), Value((0.26 * num(m3_49736))), Value((1.9 * num(m3_49736)))}; invoke(t103187, NM(214), SITE(68022), t103188, uint32_t(4)); }); });
(void)({ const Value t103189 = c2_49731; invoke(t103189, NM(161), SITE(68023), nullptr, uint32_t(0)); });
(void)({ const Value t103190 = c2_49731; invoke(t103190, NM(163), SITE(68024), nullptr, uint32_t(0)); });
if (less(get(K_49728, NM(332), SITE(68025)), Value(0.8), 0)) {
{
(void)({ const Value t103194 = ({ const Value t103191[] = {({ const Value t103192 = K_49728; ({ const Value t103193[] = {get(L3_49733, NM(274), SITE(68026)), G.WHITE5_540, Value(0.5)}; invoke(t103192, NM(234), SITE(68027), t103193, uint32_t(3)); }); }), Value(0.9)}; call(css12_49732, undefined, t103191, uint32_t(2)); }); set(c2_49731, NM(158), t103194, SITE(68028)); t103194; });
(void)({ const double t103195 = Jmax(1.0, (0.07 * num(m3_49736))); set(c2_49731, NM(162), Value(t103195), SITE(68029)); t103195; });
(void)({ const Value t103196 = c2_49731; invoke(t103196, NM(159), SITE(68030), nullptr, uint32_t(0)); });
(void)({ const Value t103197 = c2_49731; ({ const Value t103198[] = {add(x_49734, Value((1.05 * num(m3_49736)))), Value((num(y_49735) - (1.5 * num(m3_49736))))}; invoke(t103197, NM(166), SITE(68031), t103198, uint32_t(2)); }); });
(void)({ const Value t103199 = c2_49731; ({ const Value t103200[] = {add(x_49734, Value((0.55 * num(m3_49736)))), Value((num(y_49735) - (1.55 * num(m3_49736)))), add(x_49734, Value((0.5 * num(m3_49736)))), Value((num(y_49735) - (0.75 * num(m3_49736))))}; invoke(t103199, NM(212), SITE(68032), t103200, uint32_t(4)); }); });
(void)({ const Value t103201 = c2_49731; invoke(t103201, NM(163), SITE(68033), nullptr, uint32_t(0)); });
}
}
if (less(get(K_49728, NM(332), SITE(68034)), Value(0.4), 0)) {
{
(void)({ const Value t103203 = ({ const Value t103202[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_49737, undefined, t103202, uint32_t(1)); }); set(c2_49731, NM(25), t103203, SITE(68035)); t103203; });
{ double e_49739 = 0.0;
for (; (e_49739 < 5.0); (e_49739 = (e_49739 + 1.0))) {
{
(void)({ const Value t103205 = c2_49731; invoke(t103205, NM(159), SITE(68036), nullptr, uint32_t(0)); });
(void)({ const Value t103206 = c2_49731; ({ const Value t103207[] = {add(x_49734, Value(((0.95 + (Jmod(e_49739, 3.0) * 0.16)) * num(m3_49736)))), Value((num(y_49735) - ((1.95 + (double(i32(e_49739) & i32(1.0)) * 0.1)) * num(m3_49736)))), Value((0.1 * num(m3_49736))), Value(0.0), Value(G.TAU11_539)}; invoke(t103206, NM(175), SITE(68037), t103207, uint32_t(5)); }); });
(void)({ const Value t103208 = c2_49731; invoke(t103208, NM(161), SITE(68038), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 14551
Value w7375(const Call& c) { (void)c;   const Value K_49868 = c.fn->held_()[0]; const Value q2_49869 = c.fn->held_()[1]; const Value P14_49871 = c.fn->held_()[2]; const Value T4_49870 = c.fn->held_()[3];  Value k_49872 = c[0]; Value j_49873 = c[1]; 
return ({ const Value t103722 = K_49868; ({ const Value t103723[] = {made(SHAPE(434), {k_49872, Value((num(({ Value t103724 = get(q2_49869, NM(77), SITE(68427)); add(t103724, Value((num(j_49873) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P14_49871, Jmod(num(add(j_49873, Value(double(i32(num(get(q2_49869, NM(110), SITE(68428)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_49869, NM(108), SITE(68429)), get(T4_49870, NM(1435), SITE(68430))}; invoke(t103722, NM(1476), SITE(68431), t103723, uint32_t(3)); }); });
}
// chimney 15210
Value w7405(const Call& c) { (void)c;     Value P14_50088 = c[0]; Value a2_50089 = c[1]; Value h4_50090 = c[2]; Value w_50091 = c[3]; Value t104496 = c[4]; if (t104496.undef()) t104496 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_50092 = t104496; 
(void)({ const Value t104497 = P14_50088; ({ const Value t104498[] = {Value((num(a2_50089) - (num(w_50091) / 2.0))), Value(0.0), w_50091, h4_50090, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_50091) * 0.62))}; invoke(t104497, NM(255), SITE(69030), t104498, uint32_t(6)); }); });
{ double e_50093 = 0.0;
for (; (e_50093 < 3.0); (e_50093 = (e_50093 + 1.0))) {
{
double u_50094 = (0.8 + (e_50093 * 0.072)); double q2_50095 = ((num(w_50091) * (1.0 - (0.38 * u_50094))) / 2.0);
(void)({ const Value t104500 = P14_50088; ({ const Value t104501[] = {Value((num(a2_50089) - q2_50095)), Value((num(h4_50090) * u_50094)), Value((q2_50095 * 2.0)), Value((num(h4_50090) * 0.036)), bands_50092, Value(false)}; invoke(t104500, NM(82), SITE(69031), t104501, uint32_t(6)); }); });
}
} }
(void)({ const Value t104502 = P14_50088; ({ const Value t104503[] = {a2_50089, add(h4_50090, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t104502, NM(257), SITE(69032), t104503, uint32_t(6)); }); });
return undefined;
}
// wake2 15223
Value w7407(const Call& c) { Globals& G = *now_; (void)c;     Value K_50102 = c[0]; Value P14_50103 = c[1]; Value a2_50104 = c[2]; Value len2_50105 = c[3]; Value t104508 = c[4]; if (t104508.undef()) t104508 = Value(0.9); Value w_50106 = t104508; 
(void)({ const Value t104509 = P14_50103; ({ const Value t104510[] = {listed({listed({listed({a2_50104, Value(0.1)}), listed({Value((num(a2_50104) - num(len2_50105))), Value((-0.2))})}), listed({listed({Value((num(a2_50104) - (num(len2_50105) * 0.1))), Value((-0.35))}), listed({Value((num(a2_50104) - (num(len2_50105) * 0.8))), Value((-0.6))})})}), ({ const Value t104511 = K_50102; ({ const Value t104512[] = {({ const Value t104513 = K_50102; ({ const Value t104514[] = {get(get(K_50102, NM(171), SITE(69035)), NM(48), SITE(69036)), G.WHITE2_393, Value((0.5 * num(get(get(K_50102, NM(171), SITE(69037)), NM(263), SITE(69038)))))}; invoke(t104513, NM(234), SITE(69039), t104514, uint32_t(3)); }); }), Value(0.4)}; invoke(t104511, NM(233), SITE(69040), t104512, uint32_t(2)); }); }), w_50106}; invoke(t104509, NM(246), SITE(69041), t104510, uint32_t(3)); }); });
return undefined;
}
// rhine 16464
Value w7490(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50829 = c[0]; Value X_50830 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t106821[] = {sd_50829, Value(1425.0), Value((num(X_50830) / 2400.0))}; call(G.noise_227, undefined, t106821, uint32_t(3)); })))));
}
// function 17537
Value w7585(const Call& c) { (void)c;     Value e_51302 = c[0]; 
return Value((less(get(e_51302, NM(333), SITE(70992)), Value(250.0), 1) && less(get(e_51302, NM(333), SITE(70993)), Value(285.0), 0)));
}
// hopharvest 18065
Value w7621(const Call& c) { Globals& G = *now_; (void)c;     Value K_51487 = c[0]; Value q2_51488 = c[1]; Value T4_51489 = c[2]; 
Value doy_51490 = ({ const Value t108166[] = {K_51487}; call(G.doyOf_402, undefined, t108166, uint32_t(1)); }); Value P14_51491 = f126(K_51487, T4_51489, undefined); bool on13_51492 = (less(doy_51490, Value(236.0), 1) && less(doy_51490, Value(264.0), 0));
if ((on13_51492 && less(get(get(K_51487, NM(171), SITE(71266)), NM(352), SITE(71267)), Value((-2.0)), 1))) {
{
(void)({ const Value t108167 = K_51487; ({ const Value t108168[] = {made(SHAPE(1262), {TX(1798), get(q2_51488, NM(77), SITE(71268)), Value(1.0), Value(0.0), Value(4.2), TX(6608), Value(0.0), Value(1.0)}), get(q2_51488, NM(108), SITE(71269)), get(T4_51489, NM(1435), SITE(71270))}; invoke(t108167, NM(1476), SITE(71271), t108168, uint32_t(3)); }); });
(void)({ const Value t108169 = P14_51491; ({ const Value t108170[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t108169, NM(82), SITE(71272), t108170, uint32_t(5)); }); });
for (Walk t108171(listed({Value((-7.6)), Value((-4.0))})); t108171.next();) { Value a2_51493 = t108171.now();
(void)({ const Value t108172 = P14_51491; ({ const Value t108173[] = {a2_51493, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t108172, NM(231), SITE(71273), t108173, uint32_t(4)); }); });
}
(void)({ const Value t108174 = P14_51491; ({ const Value t108175[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t108174, NM(245), SITE(71274), t108175, uint32_t(2)); }); });
(void)({ const Value t108176[] = {K_51487, q2_51488, Value((-9.6)), made(SHAPE(1291), {TX(625), Value(1.0), Value(2.0), TX(6593)})}; call(G.one2_644, undefined, t108176, uint32_t(4)); });
(void)({ const Value t108177[] = {K_51487, q2_51488, Value(3.4), made(SHAPE(4), {TX(959), Value((-1.0))}), Value(1.0)}; call(G.one2_644, undefined, t108177, uint32_t(5)); });
}
} else {
{
(void)({ const Value t108178 = P14_51491; ({ const Value t108179[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t108178, NM(82), SITE(71275), t108179, uint32_t(5)); }); });
{ double e_51494 = 0.0;
for (; (e_51494 < 3.0); (e_51494 = (e_51494 + 1.0))) {
(void)({ const Value t108181 = P14_51491; ({ const Value t108182[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_51494 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_51494 * 0.3)))})})}), get(P14_51491, NM(239), SITE(71276)), Value(0.7)}; invoke(t108181, NM(246), SITE(71277), t108182, uint32_t(3)); }); });
} }
(void)({ const Value t108183 = P14_51491; ({ const Value t108184[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t108183, NM(246), SITE(71278), t108184, uint32_t(3)); }); });
}
}
return undefined;
}
// glazed 19857
Value w7704(const Call& c) { (void)c;     Value q2_51891 = c[0]; 
return ({ const Value t109194 = ({ const Value t109192 = get(q2_51891, NM(96), SITE(71879)); !truthy(t109192) ? t109192 : Value(!truthy(get(q2_51891, NM(276), SITE(71880)))); }); !truthy(t109194) ? t109194 : ({ const Value t109193 = get(q2_51891, NM(236), SITE(71881)); truthy(t109193) ? t109193 : get(q2_51891, NM(541), SITE(71882)); }); });
}
// function 21584
Value w7816(const Call& c) { (void)c;     Value q2_52300 = c[0]; 
return Value((({ const Value t110316 = q2_52300; const Value t110318 = get(t110316, NM(115), SITE(72956)); const double t110319 = (num(t110318) - 1.0); set(t110316, NM(115), Value(t110319), SITE(72957)); t110319; }) > 0.0));
}
// near 22768
Value w7934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52916 = c[0]; 
return Value(({ Value t111755 = add(({ Value t111754 = ({ const Value t111752[] = {o_52916}; call(G.halfOf_800, undefined, t111752, uint32_t(1)); }); add(t111754, ({ const Value t111753[] = {get(self, NM(830), SITE(74431))}; call(G.halfOf_800, undefined, t111753, uint32_t(1)); })); }), Value(0.2)); (num(t111755) / G.LANE_229); }));
}
// push 23468
Value w7981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53248 = c[0]; Value sure3_53249 = c[1]; 
if (({ Value t112830 = lengthOf(get(self, NM(1336), SITE(75581)), SITE(75582)); less(t112830, Value((truthy(sure3_53249) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t112831 = get(self, NM(1336), SITE(75583)); ({ const Value t112832[] = {q2_53248}; invoke(t112831, NM(2), SITE(75584), t112832, uint32_t(1)); }); });
}
return undefined;
}
// pace 23475
Value w7983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53253 = c[0]; 
return (truthy(get(p_53253, NM(99), SITE(75616))) ? get(get(get(self, NM(830), SITE(75604)), NM(899), SITE(75605)), NM(99), SITE(75606)) : ({ const Value t112846 = ({ const Value t112845 = ({ const bool t112843 = !equal(get(p_53253, NM(412), SITE(75607)), TX(174)); !t112843 ? Value(t112843) : get(({ Value t112842 = get(get(get(self, NM(4), SITE(75608)), NM(78), SITE(75609)), NM(392), SITE(75610)); element(t112842, get(p_53253, NM(376), SITE(75611))); }), NM(480), SITE(75612)); }); truthy(t112845) ? t112845 : ({ Value t112844 = get(get(self, NM(830), SITE(75613)), NM(899), SITE(75614)); element(t112844, get(p_53253, NM(412), SITE(75615))); }); }); truthy(t112846) ? t112846 : Value(25.0); }));
}
// up 29208
Value w8255(const Call& c) { Globals& G = *now_; (void)c;   const Value l_54287 = c.fn->held_()[0]; const Value A3_54285 = c.fn->held_()[1]; const Value r_54288 = c.fn->held_()[2]; const Value B12_54286 = c.fn->held_()[3];  Value X_54289 = c[0]; 
return ({ const Value t115467[] = {({ const Value t115468[] = {Value((({ double t115469 = (truthy(l_54287) ? (num(X_54289) - num(A3_54285)) : 99.0); Jmin(t115469, (truthy(r_54288) ? (num(B12_54286) - num(X_54289)) : 99.0)); }) / 9.0))}; call(G.clamp4_222, undefined, t115468, uint32_t(1)); })}; call(G.S2_224, undefined, t115467, uint32_t(1)); });
}
// begin 29743
static Sleeper g8333(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54537 = c[0]; 
Value p_54538 = get(self, NM(221), SITE(78587)); Value N8_54539 = get(S37_54537, NM(939), SITE(78588)); Value k_54540 = ({ const Value t116104 = S37_54537; ({ const Value t116105[] = {({ Obj* t116106 = object(8); copyInto(t116106, ({ const Value t116107 = S37_54537; ({ const Value t116108[] = {({ const Value t116109 = S37_54537; ({ const Value t116110[] = {TX(907), TX(886), TX(672), TX(714)}; invoke(t116109, NM(919), SITE(78589), t116110, uint32_t(4)); }); })}; invoke(t116107, NM(909), SITE(78590), t116108, uint32_t(1)); }); })); t116106->put(NM(57), ({ 0.0; undefined; })); t116106->put(NM(143), ({ const Value t116111 = S37_54537; ({ const Value t116112[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t116111, NM(919), SITE(78591), t116112, uint32_t(3)); }); })); t116106->put(NM(667), Value(0.0)); t116106->put(NM(141), Value(0.0)); t116106->put(NM(147), Value(0.0)); t116106->put(NM(654), ({ const Value t116113 = S37_54537; ({ const Value t116114[] = {TX(711), TX(6713), TX(1228), TX(74)}; invoke(t116113, NM(919), SITE(78592), t116114, uint32_t(4)); }); })); t116106->put(NM(135), Value(1.0)); Value{t116106}; }), get(p_54538, NM(864), SITE(78593)), get(G.IN_1051, NM(871), SITE(78594))}; invoke(t116104, NM(448), SITE(78595), t116105, uint32_t(3)); }); });
(void)({ const bool t116115 = true; set(k_54540, NM(431), Value(t116115), SITE(78596)); t116115; });
(void)({ const double t116116 = (-num(get(p_54538, NM(77), SITE(78597)))); set(k_54540, NM(114), Value(t116116), SITE(78598)); t116116; });
(void)({ const Value t116117 = k_54540; set(self, NM(2820), t116117, SITE(78599)); t116117; });
(void)({ const Value t116118 = S37_54537; ({ const Value t116119[] = {({ const Value t116120 = self; ({ const Value t116121[] = {S37_54537, k_54540}; invoke(t116120, NM(638), SITE(78600), t116121, uint32_t(2)); }); })}; invoke(t116118, NM(317), SITE(78601), t116119, uint32_t(1)); }); });
bool wide4_54541 = (({ Value t116122 = get(get(self, NM(2211), SITE(78602)), NM(96), SITE(78603)); (num(t116122) - num(get(get(self, NM(2211), SITE(78604)), NM(95), SITE(78605)))); }) > 12.5);

{ double i_54546 = 0.0; Value n3_54547 = (f8335(S37_54537) ? ({ const Value t116124 = S37_54537; ({ const Value t116125[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t116124, NM(919), SITE(78606), t116125, uint32_t(3)); }); }) : (wide4_54541 ? ({ const Value t116126 = S37_54537; ({ const Value t116127[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t116126, NM(919), SITE(78607), t116127, uint32_t(3)); }); }) : ({ const Value t116128 = S37_54537; ({ const Value t116129[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t116128, NM(919), SITE(78608), t116129, uint32_t(3)); }); })));
for (; less(Value(i_54546), n3_54547, 0); (i_54546 = (i_54546 + 1.0))) {
(void)({ const Value t116130 = S37_54537; ({ const Value t116131[] = {({ const Value t116132 = self; ({ const Value t116133[] = {S37_54537, Value(true), Value(i_54546)}; invoke(t116132, NM(910), SITE(78609), t116133, uint32_t(3)); }); })}; invoke(t116130, NM(317), SITE(78610), t116131, uint32_t(1)); }); });
} }
if (wide4_54541) {
(void)({ const Value t116134 = S37_54537; ({ const Value t116135[] = {({ const Value t116136 = self; ({ const Value t116137[] = {S37_54537}; invoke(t116136, NM(552), SITE(78611), t116137, uint32_t(1)); }); })}; invoke(t116134, NM(317), SITE(78612), t116135, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t116139 = S37_54537; ({ const Value t116140[] = {Value(({ Value t116143 = ({ const Value t116141 = S37_54537; ({ const Value t116142[] = {Value(40.0), Value(120.0)}; invoke(t116141, NM(115), SITE(78613), t116142, uint32_t(2)); }); }); (num(t116143) / std::sqrt(num(get(get(self, NM(873), SITE(78614)), NM(480), SITE(78615))))); }))}; invoke(t116139, NM(856), SITE(78616), t116140, uint32_t(1)); }); })});
if (truthy(({ const bool t116146 = (({ Value t116144 = f8336(S37_54537, k_54540); less(t116144, Value(f8334(wide4_54541, S37_54537)), 0); }) && !truthy(get(self, NM(2818), SITE(78617)))); !t116146 ? Value(t116146) : ({ const Value t116145 = get(self, NM(873), SITE(78618)); invoke(t116145, NM(2103), SITE(78619), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t116147 = S37_54537; ({ const Value t116148[] = {({ const Value t116149 = self; ({ const Value t116150[] = {S37_54537, Value(false)}; invoke(t116149, NM(910), SITE(78620), t116150, uint32_t(2)); }); })}; invoke(t116147, NM(317), SITE(78621), t116148, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w8333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lookOf3 30877
Value w8412(const Call& c) { Globals& G = *now_; (void)c;     Value world_54842 = c[0]; Value i_54843 = c[1]; 
return ({ const Value t117346 = ({ const Value t117345 = ({ Value t117340; t117340 = ({ const Value t117341 = get(world_54842, NM(78), SITE(79711)); const Value t117342 = get(t117341, NM(2380), SITE(79712)); if (t117342.none()) goto L117339; ({ const Value t117343[] = {world_54842, i_54843}; call(t117342, t117341, t117343, uint32_t(2)); }); }); L117339: t117340; }); truthy(t117345) ? t117345 : ({ Value t117344 = G.LOOK4_1090; element(t117344, get(get(world_54842, NM(78), SITE(79713)), NM(49), SITE(79714))); }); }); truthy(t117346) ? t117346 : get(G.LOOK4_1090, NM(536), SITE(79715)); });
}
// function 35828
Value w8519(const Call& c) { (void)c;   const Value p_55166 = c.fn->held_()[0];  Value a2_55167 = c[0]; 
return ({ const Value t119111 = a2_55167; ({ const Value t119112[] = {p_55166, Value(3.3), made(SHAPE(183), {Value(1.0)})}; invoke(t119111, NM(922), SITE(80999), t119112, uint32_t(3)); }); });
}
// function 35910
static Sleeper g8526(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55183 = c[0]; 
Value a2_55184 = ({ const Value t119275 = S37_55183; ({ const Value t119276[] = {TX(684), TX(12)}; invoke(t119275, NM(920), SITE(81102), t119276, uint32_t(2)); }); }); Value b_55185 = ({ const Value t119277 = S37_55183; ({ const Value t119278[] = {TX(684), TX(9)}; invoke(t119277, NM(920), SITE(81103), t119278, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119279 = S37_55183; ({ const Value t119280[] = {({ const Value t119281 = a2_55184; ({ const Value t119282[] = {Value((num(get(S37_55183, NM(7), SITE(81104))) - 0.5)), get(S37_55183, NM(108), SITE(81105)), made(SHAPE(246), {Value(function(w8527, "stop", 0, {}, 2))})}; invoke(t119281, NM(918), SITE(81106), t119282, uint32_t(3)); }); }), ({ const Value t119283 = b_55185; ({ const Value t119284[] = {add(get(S37_55183, NM(7), SITE(81107)), Value(0.5)), get(S37_55183, NM(108), SITE(81108))}; invoke(t119283, NM(918), SITE(81109), t119284, uint32_t(2)); }); })}; invoke(t119279, NM(270), SITE(81110), t119280, uint32_t(2)); }); })});
Value j_55186 = get(get(S37_55183, NM(939), SITE(81111)), NM(78), SITE(81112));
(void)(co_await Each{({ const Value t119285 = S37_55183; ({ const Value t119286[] = {({ const Value t119287 = a2_55184; ({ const Value t119288[] = {(equal(j_55186, TX(70)) ? TX(1025) : ({ const Value t119289 = S37_55183; ({ const Value t119290[] = {TX(1111), TX(1116), TX(959)}; invoke(t119289, NM(919), SITE(81113), t119290, uint32_t(3)); }); })), Value(2.0)}; invoke(t119287, NM(922), SITE(81114), t119288, uint32_t(2)); }); }), ({ const Value t119291 = b_55185; ({ const Value t119292[] = {(equal(j_55186, TX(70)) ? TX(1025) : TX(1111)), Value(2.0)}; invoke(t119291, NM(922), SITE(81115), t119292, uint32_t(2)); }); })}; invoke(t119285, NM(270), SITE(81116), t119286, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119293[] = {S37_55183, a2_55184, b_55185, ({ const Value t119294 = S37_55183; ({ const Value t119295[] = {Value(10.0), Value(26.0)}; invoke(t119294, NM(115), SITE(81117), t119295, uint32_t(2)); }); })}; call(G.chat_6079, undefined, t119293, uint32_t(4)); })});
(void)(co_await Each{({ const Value t119296 = S37_55183; ({ const Value t119297[] = {({ const Value t119298 = a2_55184; ({ const Value t119299[] = {TX(959), Value(1.4)}; invoke(t119298, NM(922), SITE(81118), t119299, uint32_t(2)); }); }), ({ const Value t119300 = b_55185; ({ const Value t119301[] = {TX(959), Value(1.4)}; invoke(t119300, NM(922), SITE(81119), t119301, uint32_t(2)); }); })}; invoke(t119296, NM(270), SITE(81120), t119297, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119302 = S37_55183; ({ const Value t119303[] = {({ const Value t119304 = a2_55184; ({ const Value t119305[] = {Value(1.0)}; invoke(t119304, NM(924), SITE(81121), t119305, uint32_t(1)); }); }), ({ const Value t119306 = b_55185; ({ const Value t119307[] = {Value((-1.0))}; invoke(t119306, NM(924), SITE(81122), t119307, uint32_t(1)); }); })}; invoke(t119302, NM(270), SITE(81123), t119303, uint32_t(2)); }); })});
co_return undefined;
}
Value w8526(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8526(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// parasol 38306
Value w8781(const Call& c) { Globals& G = *now_; (void)c;     Value K_56112 = c[0]; Value a2_56113 = c[1]; Value x_56114 = c[2]; Value y_56115 = c[3]; Value m3_56116 = c[4]; Value t_56117 = c[5]; Value line8_56118 = c[6]; 
Value P14_56119 = ({ const Value t122196[] = {K_56112, a2_56113, x_56114, y_56115, m3_56116, line8_56118}; call(G.pen2_1186, undefined, t122196, uint32_t(6)); });
(void)({ const Value t122197 = P14_56119; ({ const Value t122198[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t122199[] = {TX(6805)}; call(t_56117, undefined, t122199, uint32_t(1)); })}; invoke(t122197, NM(48), SITE(83450), t122198, uint32_t(2)); }); });
(void)({ const Value t122200 = P14_56119; ({ const Value t122201[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t122202[] = {({ const Value t122203 = get(a2_56113, NM(149), SITE(83451)); truthy(t122203) ? t122203 : TX(838); })}; call(t_56117, undefined, t122202, uint32_t(1)); })}; invoke(t122200, NM(278), SITE(83452), t122201, uint32_t(2)); }); });
return undefined;
}
// h4 39762
Value f8856(double e_56625, double i_56626, Value w_56622, Value n3_56620) { Globals& G = *now_; if (missing(i_56626)) i_56626 = 0.0; 
return ({ const Value t123397[] = {get(w_56622, NM(106), SITE(84264)), Value((1900.0 + e_56625)), n3_56620, Value(i_56626)}; call(G.hash_226, undefined, t123397, uint32_t(4)); });
}
// draw 41448
Value w8920(const Call& c) { (void)c;     Value x_56952 = c[0]; Value w_56953 = c[1]; Value h4_56954 = c[2]; 
Value g_56955 = ({ const Value t123976 = x_56952; ({ const Value t123977[] = {Value(0.0), Value(0.0), Value(0.0), h4_56954}; invoke(t123976, NM(265), SITE(84718), t123977, uint32_t(4)); }); });
(void)({ const Value t123978 = g_56955; ({ const Value t123979[] = {Value(0.0), TX(6900)}; invoke(t123978, NM(43), SITE(84719), t123979, uint32_t(2)); }); });
(void)({ const Value t123980 = g_56955; ({ const Value t123981[] = {Value(1.0), TX(6901)}; invoke(t123980, NM(43), SITE(84720), t123981, uint32_t(2)); }); });
(void)({ const Value t123982 = g_56955; set(x_56952, NM(25), t123982, SITE(84721)); t123982; });
(void)({ const Value t123983 = x_56952; ({ const Value t123984[] = {Value(0.0), Value(0.0), w_56953, h4_56954}; invoke(t123983, NM(44), SITE(84722), t123984, uint32_t(4)); }); });
(void)({ const double t123985 = 1.6; set(x_56952, NM(162), Value(t123985), SITE(84723)); t123985; });
(void)({ const Value t123986 = TX(6902); set(x_56952, NM(158), t123986, SITE(84724)); t123986; });
(void)({ const Value t123987 = x_56952; invoke(t123987, NM(159), SITE(84725), nullptr, uint32_t(0)); });
{ double i_56956 = (-14.0);
for (; (i_56956 <= 28.0); (i_56956 = (i_56956 + 1.0))) {
{
(void)({ const Value t123989 = x_56952; ({ const Value t123990[] = {Value(({ double t123991 = (num(w_56953) * 0.5); (t123991 + (((i_56956 - 7.0) * num(w_56953)) * 0.03)); })), Value((num(h4_56954) * 0.5))}; invoke(t123989, NM(166), SITE(84726), t123990, uint32_t(2)); }); });
(void)({ const Value t123992 = x_56952; ({ const Value t123993[] = {Value(({ double t123994 = (num(w_56953) * 0.5); (t123994 + (((i_56956 - 7.0) * num(w_56953)) * 0.13)); })), h4_56954}; invoke(t123992, NM(165), SITE(84727), t123993, uint32_t(2)); }); });
}
} }
{ double i_56957 = 0.0;
for (; (i_56957 < 9.0); (i_56957 = (i_56957 + 1.0))) {
{
double y_56958 = (num(h4_56954) * (0.5 + (0.5 * Jpow((i_56957 / 8.0), 1.8))));
(void)({ const Value t123996 = x_56952; ({ const Value t123997[] = {Value(0.0), Value(y_56958)}; invoke(t123996, NM(166), SITE(84728), t123997, uint32_t(2)); }); });
(void)({ const Value t123998 = x_56952; ({ const Value t123999[] = {w_56953, Value(y_56958)}; invoke(t123998, NM(165), SITE(84729), t123999, uint32_t(2)); }); });
}
} }
(void)({ const Value t124000 = x_56952; invoke(t124000, NM(163), SITE(84730), nullptr, uint32_t(0)); });
(void)({ const Value t124001 = TX(6903); set(x_56952, NM(158), t124001, SITE(84731)); t124001; });
(void)({ const double t124002 = 2.4; set(x_56952, NM(162), Value(t124002), SITE(84732)); t124002; });
(void)({ const Value t124003 = x_56952; invoke(t124003, NM(159), SITE(84733), nullptr, uint32_t(0)); });
(void)({ const Value t124004 = x_56952; ({ const Value t124005[] = {Value(0.0), Value((num(h4_56954) * 0.5))}; invoke(t124004, NM(166), SITE(84734), t124005, uint32_t(2)); }); });
(void)({ const Value t124006 = x_56952; ({ const Value t124007[] = {w_56953, Value((num(h4_56954) * 0.5))}; invoke(t124006, NM(165), SITE(84735), t124007, uint32_t(2)); }); });
(void)({ const Value t124008 = x_56952; invoke(t124008, NM(163), SITE(84736), nullptr, uint32_t(0)); });
return undefined;
}
// function 44751
Value w8980(const Call& c) { (void)c;   const Value c2_57163 = c.fn->held_()[0];  Value n3_57164 = c[0]; 
return ({ const Value t124428[] = {({ const Value t124429 = c2_57163; ({ const Value t124430[] = {n3_57164, add(n3_57164, Value(2.0))}; invoke(t124429, NM(211), SITE(84966), t124430, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(84965)), undefined, t124428, uint32_t(2)); });
}
// function 44799
Value w9011(const Call& c) { (void)c;     Value t2_57235 = c[0]; 
return ({ const Value t124623 = ({ const Value t124621 = t2_57235; ({ const Value t124622[] = {TX(1)}; invoke(t124621, NM(20), SITE(85061), t124622, uint32_t(1)); }); }); ({ const Value t124624[] = {global(NM(1043), SITE(85062))}; invoke(t124623, NM(16), SITE(85063), t124624, uint32_t(1)); }); });
}
// packed 46136
Value w9025(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_1582;
}
// free4 46410
Value w9140(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_57435 = c[0]; Value b_57436 = c[1]; 
Value p_57437 = ({ const Value t125018 = self; ({ const Value t125019[] = {a2_57435}; invoke(t125018, NM(91), SITE(85312), t125019, uint32_t(1)); }); }); Value q2_57438 = ({ const Value t125020 = self; ({ const Value t125021[] = {b_57436}; invoke(t125020, NM(91), SITE(85313), t125021, uint32_t(1)); }); });
return (({ Value t125022 = get(p_57437, NM(193), SITE(85314)); equal(t125022, get(q2_57438, NM(193), SITE(85315))); }) ? p_57437 : null);
}
// tone3 46452
Value f9149(Value u_57474, bool fresh4_57416, Value D9_57418) { 
return ((fresh4_57416 || less(u_57474, Value(0.62), 0)) ? add(D9_57418, Value(({ double t125056 = ((1.0 - num(D9_57418)) * 0.7); (t125056 * (num(u_57474) / 0.62)); }))) : Value((less(u_57474, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_57474) - 0.62))) : (1.07 + (0.35 * (num(u_57474) - 0.8))))));
}
// function 46623
Value w9180(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57639 = c.fn->held_()[0]; const Value j_57638 = c.fn->held_()[1]; const Value dirt2_57646 = c.fn->held_()[2]; const Value area5_57642 = c.fn->held_()[3];  Value h4_57665 = c[0]; 
Value X_57666 = add(S03_57639, Value(({ Value t125422 = ({ const Value t125421[] = {Value(0.0)}; call(h4_57665, undefined, t125421, uint32_t(1)); }); (num(t125422) * G.CELL7_1340); }))); Value o_57667 = ({ Value t125424 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t125424, double(i32((num(({ const Value t125423[] = {Value(1.0)}; call(h4_57665, undefined, t125423, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r_57668 = (0.3 + (0.35 * num(({ const Value t125425[] = {Value(2.0)}; call(h4_57665, undefined, t125425, uint32_t(1)); })))); Value id_57669 = ({ double t125428 = (num(j_57638) * 3.0); add(Value(t125428), ({ const Value t125426[] = {Value((num(({ const Value t125427[] = {Value(3.0)}; call(h4_57665, undefined, t125427, uint32_t(1)); })) * 900.0))}; call(G.floor4_1344, undefined, t125426, uint32_t(1)); })); });
if ((!truthy(({ const Value t125429[] = {Value((num(X_57666) - 2.0))}; call(dirt2_57646, undefined, t125429, uint32_t(1)); })) || !truthy(({ const Value t125430[] = {add(X_57666, Value(2.0))}; call(dirt2_57646, undefined, t125430, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t125431[] = {({ const Value t125432 = self; ({ const Value t125433[] = {X_57666, o_57667, Value((r_57668 * 1.2)), Value(2.2), id_57669}; invoke(t125432, NM(1795), SITE(85401), t125433, uint32_t(5)); }); }), Value(1.08), made(SHAPE(196), {Value(1.4)})}; call(area5_57642, undefined, t125431, uint32_t(3)); });
(void)({ const Value t125434[] = {({ const Value t125435 = self; ({ const Value t125436[] = {X_57666, o_57667, Value(r_57668), Value(2.2), id_57669}; invoke(t125435, NM(1795), SITE(85402), t125436, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1521), {Value(1.2), Value(1.0)})}; call(area5_57642, undefined, t125434, uint32_t(3)); });
return undefined;
}
// function 46637
Value w9182(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_57671 = c.fn->held_()[0]; const Value on13_57678 = c.fn->held_()[1]; const Value area5_57674 = c.fn->held_()[2];  Value h4_57685 = c[0]; 
double X_57686 = (8.0 * num(({ const Value t125460[] = {Value((num(add(S03_57671, Value(({ Value t125462 = ({ const Value t125461[] = {Value(0.0)}; call(h4_57685, undefined, t125461, uint32_t(1)); }); (num(t125462) * G.CELL7_1340); })))) / 8.0))}; call(G.floor4_1344, undefined, t125460, uint32_t(1)); }))); Value o_57687 = (less(({ const Value t125465[] = {Value(1.0)}; call(h4_57685, undefined, t125465, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t125463 = self; ({ const Value t125464[] = {Value(X_57686), Value((-1.0)), Value(0.0)}; invoke(t125463, NM(519), SITE(85419), t125464, uint32_t(3)); }); }));
if ((equal(o_57687, null) || !truthy(({ const Value t125466[] = {Value(X_57686), Value((X_57686 + 8.0))}; call(on13_57678, undefined, t125466, uint32_t(2)); })))) {
return undefined;
}
double f3_57688 = (less(({ const Value t125469[] = {Value(2.0)}; call(h4_57685, undefined, t125469, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t125467[] = {Value(3.0)}; call(h4_57685, undefined, t125467, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t125468[] = {Value(3.0)}; call(h4_57685, undefined, t125468, uint32_t(1)); }))))); double n3_57689 = (less(({ const Value t125470[] = {Value(4.0)}; call(h4_57685, undefined, t125470, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t125471[] = {listed({listed({Value(X_57686), Value((num(o_57687) - 1.8))}), listed({Value((X_57686 + (8.0 * n3_57689))), Value((num(o_57687) - 1.8))}), listed({Value((X_57686 + (8.0 * n3_57689))), add(o_57687, Value(1.8))}), listed({Value(X_57686), add(o_57687, Value(1.8))})}), Value(f3_57688), made(SHAPE(1514), {Value(0.35)})}; call(area5_57674, undefined, t125471, uint32_t(3)); });
return undefined;
}
// washing 49341
Value w9360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58803 = c[0]; Value e_58804 = c[1]; Value c2_58805 = c[2]; Value P14_58806 = c[3]; Value t_58807 = c[4]; 
double f3_58808 = std::sin(num(({ double t127977 = (num(t_58807) * 9.0); add(Value(t127977), get(e_58804, NM(49), SITE(87132))); }))); double g_58809 = std::sin((num(t_58807) * 6.3));
(void)({ const Value t127978 = c2_58805; ({ const Value t127979[] = {Value(({ double t127980 = (0.5 * std::sin((num(t_58807) * 2.1))); (t127980 + ((num(t_58807) * num(get(e_58804, NM(530), SITE(87133)))) * 0.25)); }))}; invoke(t127978, NM(556), SITE(87134), t127979, uint32_t(1)); }); });
(void)({ const Value t127981 = self; ({ const Value t127982[] = {c2_58805, P14_58806, Value(double(i32((num(get(e_58804, NM(990), SITE(87135))) * 5.0)) | i32(0.0))), Value(f3_58808), Value(g_58809)}; invoke(t127981, NM(2921), SITE(87136), t127982, uint32_t(5)); }); });
return undefined;
}
// yAt 50044
Value f9413(Value h4_59110, Value K_59077, Value G16_59088, Value z_59086) { 
return ({ const Value t129128 = K_59077; ({ const Value t129129[] = {add(G16_59088, h4_59110), z_59086}; invoke(t129128, NM(297), SITE(88005), t129129, uint32_t(2)); }); });
}
// wide4 50804
double f9474(Value z_59721, Value box10_59706, double E2_59712, Value f3_59707) { 
return ((({ Value t130236 = get(box10_59706, NM(4), SITE(89007)); (num(t130236) * num(add(z_59721, Value(E2_59712)))); }) / num(f3_59707)) + 6.0);
}
// field 51072
Value w9490(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// e 51158
Value w9503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60078 = c[0]; Value b_60079 = c[1]; Value r_60080 = c[2]; Value q2_60081 = c[3]; Value f3_60082 = c[4]; Value t130764 = c[5]; if (t130764.undef()) t130764 = Value(1.0); Value s2_60083 = t130764; Value lw_60084 = c[6]; 
Value x_60085 = get(self, NM(7), SITE(89384));
(void)({ const Value t130765 = x_60085; invoke(t130765, NM(159), SITE(89385), nullptr, uint32_t(0)); });
(void)({ const Value t130766 = x_60085; ({ const Value t130767[] = {a2_60078, b_60079, r_60080, q2_60081, Value(0.0), Value(0.0), Value(G.TAU28_1488)}; invoke(t130766, NM(160), SITE(89386), t130767, uint32_t(7)); }); });
if (truthy(f3_60082)) {
{
(void)({ const Value t130768 = f3_60082; set(x_60085, NM(25), t130768, SITE(89387)); t130768; });
(void)({ const Value t130769 = x_60085; invoke(t130769, NM(161), SITE(89388), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130770 = self; ({ const Value t130771[] = {s2_60083, lw_60084}; invoke(t130770, NM(239), SITE(89389), t130771, uint32_t(2)); }); });
return undefined;
}
// function 52050
Value w9606(const Call& c) { (void)c;   const Value s2_60423 = c.fn->held_()[0];  Value p2_60425 = c[0]; 
return f1784(p2_60425, s2_60423);
}
// function 52115
Value w9628(const Call& c) { (void)c;   const double L3_60490 = num(c.fn->held_()[0]); const Value R3_60488 = c.fn->held_()[1]; const bool late3_60491 = truthy(c.fn->held_()[2]);  Value p2_60496 = c[0]; 
{ double a2_60497 = (-0.3);
for (; (a2_60497 < (L3_60490 + 0.4)); (void)(a2_60497 = (a2_60497 + 0.55))) {
(void)({ const Value t131888 = p2_60496; ({ const Value t131889[] = {Value(a2_60497), Value((0.12 + (num(call(R3_60488, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f9627(TX(7186), TX(7187), late3_60491), Value(0.0)}; invoke(t131888, NM(112), SITE(90025), t131889, uint32_t(5)); }); });
} }
(void)({ const Value t131890 = p2_60496; ({ const Value t131891[] = {Value(0.0), Value(0.0), Value(L3_60490), Value(0.2), f9627(TX(7188), TX(7189), late3_60491), Value(0.0)}; invoke(t131890, NM(126), SITE(90026), t131891, uint32_t(6)); }); });
for (Walk t131892(listed({listed({Value(0.5), TX(7190), TX(7191)}), listed({Value(1.35), TX(1738), TX(2)}), listed({Value(2.2), TX(4601), TX(7192)})})); t131892.next();) { const Value t131893 = listOf(t131892.now()); Value a2_60498 = element(t131893, 0.0); Value c2_60499 = element(t131893, 1.0); Value t_60500 = element(t131893, 2.0);
(void)({ const Value t131894 = p2_60496; ({ const Value t131895[] = {a2_60498, Value(0.18), Value(function(w9629, "", 1, {c2_60499, t_60500, Value(late3_60491)}, 2))}; invoke(t131894, NM(431), SITE(90027), t131895, uint32_t(3)); }); });
}
(void)({ const Value t131896 = p2_60496; ({ const Value t131897[] = {Value((L3_60490 * 0.56)), Value(0.2), Value(function(w9630, "", 1, {Value(late3_60491)}, 2))}; invoke(t131896, NM(431), SITE(90028), t131897, uint32_t(3)); }); });
(void)({ const Value t131898 = p2_60496; ({ const Value t131899[] = {Value((L3_60490 - 0.75)), Value(0.2), Value(function(w9631, "", 1, {}, 2))}; invoke(t131898, NM(431), SITE(90029), t131899, uint32_t(3)); }); });
{ double a2_60504 = 0.0;
for (; (a2_60504 < L3_60490); (void)(a2_60504 = (a2_60504 + 0.28))) {
{
Value c2_60505 = ({ Value t131901 = listed({TX(7190), TX(4674), TX(4601)}); element(t131901, Jmod(Jround((a2_60504 / 0.28)), 3.0)); });
(void)({ const Value t131902 = p2_60496; ({ const Value t131903[] = {listed({listed({Value(a2_60504), Value((1.52 + (0.05 * std::sin((a2_60504 * 2.0)))))}), listed({Value((a2_60504 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_60504 * 2.0)))))}), listed({Value((a2_60504 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_60504 * 2.0)))))})}), f9627(c2_60505, TX(7193), late3_60491), Value(0.0)}; invoke(t131902, NM(221), SITE(90030), t131903, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 54094
Value w9725(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_60946 = c.fn->held_()[0];  Value p_60947 = c[0]; 
return ({ Obj* t132753 = object(2); copyInto(t132753, p_60947); t132753->put(NM(327), add(view10_60946, ({ const Value t132754[] = {Value((num(get(p_60947, NM(327), SITE(90530))) - num(view10_60946)))}; call(G.squeeze_1678, undefined, t132754, uint32_t(1)); }))); Value{t132753}; });
}
// boulder 54730
Value w9767(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61212 = c[0]; 
Value l_61213 = Value(array()); Value c2_61214 = Value(array());
{ double i_61215 = 0.0;
for (; (i_61215 <= 7.0); (i_61215 = (i_61215 + 1.0))) {
{
double a2_61216 = (M_PI * (1.0 - (i_61215 / 7.0))); double r_61217 = (0.84 + (0.22 * num(({ const Value t133325[] = {s2_61212, Value(i_61215)}; call(G.hash_226, undefined, t133325, uint32_t(2)); })))); Value p_61218 = listed({Value(((std::cos(a2_61216) * r_61217) * (1.0 + (0.3 * num(({ const Value t133326[] = {s2_61212, Value(20.0)}; call(G.hash_226, undefined, t133326, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_61216), 0.72) * r_61217) * (0.7 + (0.2 * num(({ const Value t133327[] = {s2_61212, Value(21.0)}; call(G.hash_226, undefined, t133327, uint32_t(2)); })))))))});
(void)({ const Value t133328 = l_61213; ({ const Value t133329[] = {p_61218}; invoke(t133328, NM(2), SITE(90992), t133329, uint32_t(1)); }); });
if (((i_61215 > 1.0) && (i_61215 < 7.0))) {
(void)({ const Value t133330 = c2_61214; ({ const Value t133331[] = {p_61218}; invoke(t133330, NM(2), SITE(90993), t133331, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133337 = listed({({ Arr* t133332 = array(2); spread(t133332, c2_61214); spread(t133332, ({ const Value t133335 = ({ const Value t133334 = ({ const Value t133333 = c2_61214; invoke(t133333, NM(211), SITE(90994), nullptr, uint32_t(0)); }); invoke(t133334, NM(201), SITE(90995), nullptr, uint32_t(0)); }); ({ const Value t133336[] = {Value(function(w9768, "", 2, {s2_61212}, 2))}; invoke(t133335, NM(16), SITE(90996), t133336, uint32_t(1)); }); })); Value{t133332}; })}); set(l_61213, NM(243), t133337, SITE(90997)); t133337; });
return l_61213;
}
// function 54737
Value w9768(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_61212 = c.fn->held_()[0];  const Value t133338 = listOf(c[0]); Value x_61219 = element(t133338, 0.0); Value y_61220 = element(t133338, 1.0); Value i_61221 = c[1]; 
return listed({Value((num(x_61219) * 0.9)), Value(({ double t133340 = (num(y_61220) - 0.16); (t133340 - (0.1 * num(({ const Value t133339[] = {s2_61212, add(Value(30.0), i_61221)}; call(G.hash_226, undefined, t133339, uint32_t(2)); })))); }))});
}
// P14 60403
Value f9914(Value l_62138, Value f3_62139, Value c2_62112, Value x_62134, double d_62113, double m3_62136, Value y_62135, Value K_62110) { 
(void)({ const Value t135734 = c2_62112; invoke(t135734, NM(159), SITE(92415), nullptr, uint32_t(0)); });
(void)({ const Value t135735 = l_62138; ({ const Value t135736[] = {Value(function(w9915, "", 2, {c2_62112, x_62134, Value(d_62113), Value(m3_62136), y_62135}, 2))}; invoke(t135735, NM(21), SITE(92416), t135736, uint32_t(1)); }); });
(void)({ const Value t135737 = c2_62112; invoke(t135737, NM(164), SITE(92417), nullptr, uint32_t(0)); });
(void)({ const Value t135738 = f3_62139; set(c2_62112, NM(25), t135738, SITE(92418)); t135738; });
(void)({ const Value t135739 = c2_62112; invoke(t135739, NM(161), SITE(92419), nullptr, uint32_t(0)); });
(void)({ const Value t135740 = get(K_62110, NM(239), SITE(92420)); set(c2_62112, NM(158), t135740, SITE(92421)); t135740; });
(void)({ const double t135741 = ((m3_62136 > 2.5) ? 1.0 : 0.7); set(c2_62112, NM(162), Value(t135741), SITE(92422)); t135741; });
(void)({ const Value t135742 = c2_62112; invoke(t135742, NM(163), SITE(92423), nullptr, uint32_t(0)); });
return undefined;
}
// snowy4 61629
Value w10061(const Call& c) { Globals& G = *now_; (void)c;     Value e_62772 = c[0]; 
return ({ const Value t136975 = ({ const Value t136973[] = {e_62772}; call(G.cold_1868, undefined, t136973, uint32_t(1)); }); !truthy(t136975) ? t136975 : ({ const Value t136974[] = {e_62772}; call(G.day3_1869, undefined, t136974, uint32_t(1)); }); });
}
// night_ 62671
Value w10141(const Call& c) { Globals& G = *now_; (void)c;     Value K_63078 = c[0]; Value r_63079 = c[1]; Value t137509 = c[2]; if (t137509.undef()) t137509 = Value(1.0); Value from3_63080 = t137509; Value t137510 = c[3]; if (t137510.undef()) t137510 = Value((-5.0)); Value to_63081 = t137510; 
return ({ const Value t137511[] = {get(get(K_63078, NM(171), SITE(93473)), NM(352), SITE(93474)), r_63079, from3_63080, to_63081, Value(1.2)}; call(G.lampAt_1664, undefined, t137511, uint32_t(5)); });
}
// people2 62679
Value w10143(const Call& c) { Globals& G = *now_; (void)c;     Value K_63086 = c[0]; Value i_63087 = c[1]; Value x_63088 = c[2]; Value z_63089 = c[3]; Value seed2_63090 = c[4]; Value t137515 = c[5]; if (t137515.undef()) t137515 = Value(object()); Value o_63091 = t137515; 
return ({ const Value t137516 = K_63086; ({ const Value t137517[] = {add(get(i_63087, NM(77), SITE(93481)), x_63088), z_63089, ({ Obj* t137518 = object(4); copyInto(t137518, ({ const Value t137519 = K_63086; ({ const Value t137520[] = {seed2_63090}; invoke(t137519, NM(353), SITE(93482), t137520, uint32_t(1)); }); })); t137518->put(NM(143), Value((less(({ const Value t137521[] = {seed2_63090, Value(4.0)}; call(G.hash_226, undefined, t137521, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t137518->put(NM(144), ({ Value t137522 = listed({TX(7406), TX(7407), TX(7408)}); element(t137522, Jmod(num(seed2_63090), 3.0)); })); copyInto(t137518, o_63091); Value{t137518}; })}; invoke(t137516, NM(125), SITE(93483), t137517, uint32_t(3)); }); });
}
// dusk2 64732
Value w10326(const Call& c) { (void)c;     Value e_64071 = c[0]; 
return Value(less(get(e_64071, NM(203), SITE(95202)), Value(0.45), 1));
}
// block3 65740
Value w10386(const Call& c) { Globals& G = *now_; (void)c;     Value K_64243 = c[0]; Value P14_64244 = c[1]; Value a2_64245 = c[2]; Value b_64246 = c[3]; Value w_64247 = c[4]; Value h4_64248 = c[5]; Value s2_64249 = c[6]; Value t140462 = c[7]; if (t140462.undef()) t140462 = G.GRANITE2_2045; Value q2_64250 = t140462; 
double n3_64251 = 26.0; Value l_64252 = Value(array()); double sun_64253 = ({ Value t140464 = ({ const Value t140463[] = {K_64243}; call(G.sunSide_1918, undefined, t140463, uint32_t(1)); }); (num(t140464) * num(get(P14_64244, NM(114), SITE(95337)))); });
{ double e_64254 = 0.0;
for (; (e_64254 < n3_64251); (e_64254 = (e_64254 + 1.0))) {
{
double t_64255 = ({ double t140466 = (e_64254 / n3_64251); (t140466 * G.TAU7_392); }); double u_64256 = std::cos(t_64255); double v_64257 = std::sin(t_64255); double k_64258 = (({ double t140468 = ({ double t140467 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_64255)), s2_64249))))); (t140467 + (0.04 * std::sin(((3.0 * t_64255) + (num(s2_64249) * 1.7))))); }); (t140468 + (0.02 * std::sin(((5.0 * t_64255) + (num(s2_64249) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_64256), 1.35) + Jpow(std::fabs(v_64257), 1.35)), 0.01), 0.5));
(void)({ const Value t140469 = l_64252; ({ const Value t140470[] = {listed({add(a2_64245, Value((((u_64256 * num(w_64247)) / 2.0) * k_64258))), Value(({ Value t140472 = add(b_64246, Value((num(h4_64248) * 0.05))); Jmax(num(t140472), num(({ Value t140471 = add(b_64246, Value((num(h4_64248) / 2.0))); add(t140471, Value((((v_64257 * num(h4_64248)) / 2.0) * k_64258))); }))); }))})}; invoke(t140469, NM(2), SITE(95338), t140470, uint32_t(1)); }); });
}
} }
(void)({ const Value t140473 = P14_64244; ({ const Value t140474[] = {l_64252, ({ const Value t140475 = K_64243; ({ const Value t140476[] = {q2_64250, Value(0.25)}; invoke(t140475, NM(281), SITE(95339), t140476, uint32_t(2)); }); })}; invoke(t140473, NM(245), SITE(95340), t140474, uint32_t(2)); }); });
(void)({ const Value t140477[] = {K_64243, P14_64244, l_64252, listed({listed({Value((num(a2_64245) - ((sun_64253 * num(w_64247)) * 0.06))), add(b_64246, Value((num(h4_64248) * 1.04)))}), listed({Value((num(a2_64245) - ((sun_64253 * num(w_64247)) * 0.7))), add(b_64246, Value((num(h4_64248) * 1.04)))}), listed({Value((num(a2_64245) - ((sun_64253 * num(w_64247)) * 0.7))), b_64246}), listed({add(a2_64245, Value(((sun_64253 * num(w_64247)) * 0.3))), b_64246}), listed({Value((num(a2_64245) - ((sun_64253 * num(w_64247)) * 0.1))), add(b_64246, Value((num(h4_64248) * 0.3)))})}), Value(0.2)}; call(G.shade3_2055, undefined, t140477, uint32_t(5)); });
if (((num(get(P14_64244, NM(235), SITE(95341))) * num(w_64247)) > 26.0)) {
(void)({ const Value t140478 = P14_64244; ({ const Value t140479[] = {listed({listed({listed({add(a2_64245, Value((num(w_64247) * ((0.3 * num(({ const Value t140480[] = {s2_64249, Value(30.0)}; call(G.hash_226, undefined, t140480, uint32_t(2)); }))) - 0.2)))), add(b_64246, Value((num(h4_64248) * 0.95)))}), listed({add(a2_64245, Value((num(w_64247) * ((0.2 * num(({ const Value t140481[] = {s2_64249, Value(31.0)}; call(G.hash_226, undefined, t140481, uint32_t(2)); }))) - 0.1)))), add(b_64246, Value((num(h4_64248) * 0.55)))}), listed({add(a2_64245, Value((num(w_64247) * ((0.3 * num(({ const Value t140482[] = {s2_64249, Value(32.0)}; call(G.hash_226, undefined, t140482, uint32_t(2)); }))) - 0.1)))), add(b_64246, Value((num(h4_64248) * 0.2)))})})}), ({ const Value t140483 = K_64243; ({ const Value t140484[] = {get(get(K_64243, NM(171), SITE(95342)), NM(78), SITE(95343)), Value(0.4)}; invoke(t140483, NM(233), SITE(95344), t140484, uint32_t(2)); }); }), Value(0.8)}; invoke(t140478, NM(246), SITE(95345), t140479, uint32_t(3)); }); });
}
return undefined;
}
// houseboats 66383
Value w10450(const Call& c) { Globals& G = *now_; (void)c;     Value K_64670 = c[0]; Value i_64671 = c[1]; Value T4_64672 = c[2]; 
Value o_64673 = ({ const Value t141646[] = {K_64670, i_64671, T4_64672, Value(0.8), Value(400.0)}; call(G.afloat2_1770, undefined, t141646, uint32_t(5)); });
if (!truthy(o_64673)) {
return undefined;
}
Value P14_64674 = ({ const Value t141647[] = {K_64670, get(o_64673, NM(830), SITE(96028)), made(SHAPE(1583), {get(o_64673, NM(114), SITE(96029)), Value(Jmax(1.0, (2.1 / num(get(o_64673, NM(235), SITE(96030))))))})}; call(G.kit3_2042, undefined, t141647, uint32_t(3)); }); Value q2_64675 = ({ Value t141648 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t141648, Jmod(num(get(i_64671, NM(106), SITE(96031))), 3.0)); });
(void)({ const Value t141649 = P14_64674; ({ const Value t141650[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t141649, NM(245), SITE(96032), t141650, uint32_t(2)); }); });
(void)({ const Value t141651 = P14_64674; ({ const Value t141652[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t141651, NM(82), SITE(96033), t141652, uint32_t(5)); }); });
(void)({ const Value t141653 = P14_64674; ({ const Value t141654[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_64671, NM(106), SITE(96034)), made(SHAPE(432), {Value(0.9)})}; invoke(t141653, NM(254), SITE(96035), t141654, uint32_t(10)); }); });
(void)({ const Value t141655 = P14_64674; ({ const Value t141656[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_64675}; invoke(t141655, NM(82), SITE(96036), t141656, uint32_t(5)); }); });
(void)({ const Value t141657 = P14_64674; ({ const Value t141658[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P14_64674, NM(239), SITE(96037)), Value(0.9)}; invoke(t141657, NM(246), SITE(96038), t141658, uint32_t(3)); }); });
(void)({ const Value t141659 = P14_64674; ({ const Value t141660[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_64675}; invoke(t141659, NM(245), SITE(96039), t141660, uint32_t(2)); }); });
(void)({ const Value t141661 = P14_64674; ({ const Value t141662[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P14_64674, NM(235), SITE(96040))))))}; invoke(t141661, NM(246), SITE(96041), t141662, uint32_t(3)); }); });
if (truthy(({ const Value t141663[] = {K_64670}; call(G.day6_2043, undefined, t141663, uint32_t(1)); }))) {
{ double e_64676 = 0.0;
for (; (e_64676 < 3.0); (e_64676 = (e_64676 + 1.0))) {
(void)({ const Value t141665 = P14_64674; ({ const Value t141666[] = {listed({listed({listed({Value(((-7.0) + (e_64676 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_64676 * 4.0))), Value(5.4)})})}), ({ Value t141667 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t141667, e_64676); }), Value(Jmax(1.6, (0.4 * num(get(P14_64674, NM(235), SITE(96042))))))}; invoke(t141665, NM(246), SITE(96043), t141666, uint32_t(3)); }); });
} }
}
(void)({ const Value t141668 = P14_64674; ({ const Value t141669[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P14_64674, NM(239), SITE(96044)), Value(0.9)}; invoke(t141668, NM(246), SITE(96045), t141669, uint32_t(3)); }); });
(void)({ const Value t141670[] = {K_64670, P14_64674, Value((-11.0)), Value(14.0)}; call(G.wake3_1771, undefined, t141670, uint32_t(4)); });
(void)({ const Value t141671[] = {K_64670, P14_64674, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror_405, undefined, t141671, uint32_t(5)); });
(void)({ const double t141672 = 1.0; set(get(K_64670, NM(128), SITE(96046)), NM(45), Value(t141672), SITE(96047)); t141672; });
return undefined;
}
// function 66965
Value w10502(const Call& c) { (void)c;     Value a2_65019 = c[0]; 
return listed({listed({a2_65019, Value(0.0)}), listed({a2_65019, Value(7.0)})});
}
// loghill 66989
Value w10505(const Call& c) { Globals& G = *now_; (void)c;     Value K_65027 = c[0]; Value i_65028 = c[1]; Value T4_65029 = c[2]; 
Value P14_65030 = ({ const Value t142705[] = {K_65027, T4_65029, made(SHAPE(183), {Value((less(({ const Value t142706 = T4_65029; ({ const Value t142707[] = {Value(1.0)}; invoke(t142706, NM(126), SITE(96649), t142707, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142705, uint32_t(3)); }); Value s2_65031 = get(i_65028, NM(106), SITE(96650));
(void)({ const Value t142708 = P14_65030; ({ const Value t142709[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t142710 = K_65027; ({ const Value t142711[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t142710, NM(281), SITE(96651), t142711, uint32_t(2)); }); })}; invoke(t142708, NM(245), SITE(96652), t142709, uint32_t(2)); }); });
(void)({ const Value t142712 = P14_65030; ({ const Value t142713[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t142712, NM(245), SITE(96653), t142713, uint32_t(3)); }); });
{ double e_65032 = 0.0;
for (; (e_65032 < 13.0); (e_65032 = (e_65032 + 1.0))) {
{
double a2_65033 = ({ double t142716 = ((-26.0) + (e_65032 * 4.4)); (t142716 + (2.0 * num(({ const Value t142715[] = {s2_65031, Value(e_65032)}; call(G.hash_226, undefined, t142715, uint32_t(2)); })))); }); double b_65034 = ((6.4 - (std::fabs(a2_65033) * 0.19)) * num(({ const Value t142717[] = {s2_65031, Value(e_65032), Value(1.0)}; call(G.hash_226, undefined, t142717, uint32_t(3)); }))); double len2_65035 = (2.0 + (5.0 * num(({ const Value t142718[] = {s2_65031, Value(e_65032), Value(2.0)}; call(G.hash_226, undefined, t142718, uint32_t(3)); })))); double t_65036 = (0.7 + (0.5 * num(({ const Value t142719[] = {s2_65031, Value(e_65032), Value(3.0)}; call(G.hash_226, undefined, t142719, uint32_t(3)); })))); double u_65037 = (0.3 * (num(({ const Value t142720[] = {s2_65031, Value(e_65032), Value(4.0)}; call(G.hash_226, undefined, t142720, uint32_t(3)); })) - 0.5));
(void)({ const Value t142721 = P14_65030; ({ const Value t142722[] = {Value(a2_65033), Value((b_65034 + (t_65036 / 2.0))), Value((a2_65033 + len2_65035)), Value(((b_65034 + (t_65036 / 2.0)) + (u_65037 * len2_65035))), Value(t_65036), ({ Value t142723 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t142723, Jmod(e_65032, 3.0)); })}; invoke(t142721, NM(247), SITE(96654), t142722, uint32_t(6)); }); });
(void)({ const Value t142724 = P14_65030; ({ const Value t142725[] = {Value(a2_65033), Value((b_65034 + (t_65036 / 2.0))), Value((t_65036 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t142724, NM(231), SITE(96655), t142725, uint32_t(4)); }); });
(void)({ const Value t142726 = P14_65030; ({ const Value t142727[] = {Value(a2_65033), Value((b_65034 + (t_65036 / 2.0))), Value((t_65036 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t142726, NM(231), SITE(96656), t142727, uint32_t(5)); }); });
}
} }
(void)({ const Value t142728[] = {K_65027, i_65028, Value((num(get(i_65028, NM(108), SITE(96657))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(210), {TX(624), Value(1.0)})})})}; call(G.people3_2048, undefined, t142728, uint32_t(4)); });
return undefined;
}
// out5 67200
Value w10528(const Call& c) { (void)c;     Value K_65157 = c[0]; 
return Value((less(get(get(K_65157, NM(171), SITE(96888)), NM(352), SITE(96889)), Value((-4.0)), 1) && less(get(get(K_65157, NM(120), SITE(96890)), NM(103), SITE(96891)), Value(0.3), 0)));
}
// walkers 67287
Value w10548(const Call& c) { Globals& G = *now_; (void)c;     Value K_65265 = c[0]; Value q2_65266 = c[1]; Value n3_65267 = c[2]; Value wide4_65268 = c[3]; Value t143249 = c[4]; if (t143249.undef()) t143249 = Value(object()); Value o_65269 = t143249; 
{ Box* e_65270 = box(Value(0.0));
for (bool t143250 = false;; t143250 = true) { if (t143250) { e_65270 = box(e_65270->v); (e_65270->v = Value((num(e_65270->v) + 1.0)));
 } if (!less(e_65270->v, n3_65267, 0)) break;
(void)({ const Value t143251 = K_65265; ({ const Value t143252[] = {({ Obj* t143253 = object(3); copyInto(t143253, q2_65266); t143253->put(NM(77), ({ Value t143255 = get(q2_65266, NM(77), SITE(97024)); add(t143255, Value((({ Value t143254 = e_65270->v; (num(t143254) - ((num(n3_65267) - 1.0) / 2.0)); }) * num(wide4_65268)))); })); t143253->put(NM(126), Value(function(w10549, "r", 1, {q2_65266, Value(reinterpret_cast<uint64_t>(e_65270), 0)}, 2))); Value{t143253}; }), Value((6.0 + (9.0 * num(({ const Value t143256[] = {get(q2_65266, NM(110), SITE(97025)), e_65270->v, Value(3.0)}; call(G.hash_226, undefined, t143256, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t143257[] = {get(q2_65266, NM(110), SITE(97026)), e_65270->v, Value(4.0)}; call(G.hash_226, undefined, t143257, uint32_t(3)); }))))), ({ Obj* t143258 = object(2); copyInto(t143258, ({ const Value t143259 = K_65265; ({ const Value t143260[] = {({ double t143261 = (num(get(q2_65266, NM(110), SITE(97027))) * 5.0); add(Value(t143261), e_65270->v); })}; invoke(t143259, NM(353), SITE(97028), t143260, uint32_t(1)); }); })); copyInto(t143258, o_65269); Value{t143258}; }), (truthy(({ const bool t143262 = equal(e_65270->v, Value(0.0)); !t143262 ? Value(t143262) : get(o_65269, NM(2077), SITE(97029)); })) ? TX(513) : Value(0.0)), (less(({ const Value t143266[] = {get(q2_65266, NM(110), SITE(97032)), e_65270->v, Value(5.0)}; call(G.hash_226, undefined, t143266, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t143263 = K_65265; ({ const Value t143264[] = {add(({ double t143265 = (num(get(q2_65266, NM(110), SITE(97030))) * 5.0); add(Value(t143265), e_65270->v); }), Value(30.0))}; invoke(t143263, NM(353), SITE(97031), t143264, uint32_t(1)); }); }) : Value(0.0))}; invoke(t143251, NM(1478), SITE(97033), t143252, uint32_t(6)); }); });
} }
return undefined;
}
// function 67695
Value w10592(const Call& c) { (void)c;   const Value d_65506 = c.fn->held_()[0];  const Value t143844 = listOf(c[0]); Value a2_65507 = element(t143844, 0.0); Value b_65508 = element(t143844, 1.0); 
return listed({Value((num(a2_65507) * num(d_65506))), b_65508});
}
// swimmers 67829
Value w10605(const Call& c) { Globals& G = *now_; (void)c;     Value K_65579 = c[0]; Value q2_65580 = c[1]; Value T4_65581 = c[2]; 
if (!truthy(({ const Value t144044[] = {K_65579, q2_65580}; call(G.byWater_2063, undefined, t144044, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t144045[] = {K_65579}; call(G.out5_2065, undefined, t144045, uint32_t(1)); }))) {
return undefined;
}
Value P14_65582 = f126(K_65579, T4_65581, undefined);
{ double e_65583 = 0.0;
for (; (e_65583 < 3.0); (e_65583 = (e_65583 + 1.0))) {
{
(void)({ const Value t144047 = P14_65582; ({ const Value t144048[] = {Value(((-4.0) + (e_65583 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t144049 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t144049, e_65583); }), Value(false)}; invoke(t144047, NM(82), SITE(97526), t144048, uint32_t(6)); }); });
(void)({ const Value t144050[] = {K_65579, q2_65580, Value(((-3.0) + (e_65583 * 2.7))), made(SHAPE(1683), {((e_65583 == 1.0) ? TX(959) : TX(866)), TX(7823), Value((truthy(double(i32(e_65583) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_65583)}; call(G.one4_2068, undefined, t144050, uint32_t(5)); });
}
} }
(void)({ const Value t144051 = K_65579; ({ const Value t144052[] = {add(get(q2_65580, NM(77), SITE(97527)), Value(5.0)), get(q2_65580, NM(108), SITE(97528)), ({ const Value t144053[] = {K_65579, get(q2_65580, NM(110), SITE(97529)), made(SHAPE(1684), {Value(1.0), TX(7824), TX(959)})}; call(G.kids_403, undefined, t144053, uint32_t(3)); })}; invoke(t144051, NM(125), SITE(97530), t144052, uint32_t(3)); }); });
(void)({ const Value t144054 = P14_65582; ({ const Value t144055[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t144054, NM(231), SITE(97531), t144055, uint32_t(4)); }); });
(void)({ const Value t144056 = P14_65582; ({ const Value t144057[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t144056, NM(231), SITE(97532), t144057, uint32_t(5)); }); });
return undefined;
}
// sheepdrive 67923
Value w10617(const Call& c) { Globals& G = *now_; (void)c;     Value K_65642 = c[0]; Value q2_65643 = c[1]; Value T4_65644 = c[2]; 
Value g_65645 = ({ const Value t144206[] = {K_65642, Value(90.0), Value(1.0), Value((num(({ const Value t144207 = T4_65644; ({ const Value t144208[] = {Value(1.0)}; invoke(t144207, NM(126), SITE(97627), t144208, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t144206, uint32_t(4)); }); Value d_65646 = ({ const Value t144209 = get(g_65645, NM(114), SITE(97628)); truthy(t144209) ? t144209 : Value(1.0); });
{ double e_65647 = 0.0;
for (; (e_65647 < 16.0); (e_65647 = (e_65647 + 1.0))) {
(void)({ const Value t144211 = K_65642; ({ const Value t144212[] = {TX(1235), Value(({ Value t144216 = ({ Value t144213 = get(q2_65643, NM(77), SITE(97629)); add(t144213, get(g_65645, NM(7), SITE(97630))); }); (num(t144216) - (num(d_65646) * ({ double t144215 = (e_65647 * 1.15); (t144215 + (num(({ const Value t144214[] = {get(q2_65643, NM(110), SITE(97631)), Value(e_65647)}; call(G.hash_226, undefined, t144214, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t144218 = get(q2_65643, NM(108), SITE(97632)); add(t144218, Value((num(({ const Value t144217[] = {get(q2_65643, NM(110), SITE(97633)), Value(e_65647), Value(2.0)}; call(G.hash_226, undefined, t144217, uint32_t(3)); })) * 2.4))); }), made(SHAPE(428), {d_65646, Value(({ double t144219 = (num(get(K_65642, NM(123), SITE(97634))) * 4.0); (t144219 + (e_65647 * 1.7)); })), (truthy(Jmod(e_65647, 9.0)) ? TX(7837) : TX(634)), TX(7838)})}; invoke(t144211, NM(946), SITE(97635), t144212, uint32_t(4)); }); });
} }
(void)({ const Value t144220 = K_65642; ({ const Value t144221[] = {TX(513), Value(({ Value t144223 = ({ Value t144222 = get(q2_65643, NM(77), SITE(97636)); add(t144222, get(g_65645, NM(7), SITE(97637))); }); (num(t144223) - (num(d_65646) * 20.6)); })), get(q2_65643, NM(108), SITE(97638)), made(SHAPE(428), {d_65646, Value((num(get(K_65642, NM(123), SITE(97639))) * 7.0)), TX(7839), TX(7831)})}; invoke(t144220, NM(946), SITE(97640), t144221, uint32_t(4)); }); });
(void)f2557(K_65642, q2_65643, ({ Value t144224 = get(g_65645, NM(7), SITE(97641)); (num(t144224) - (num(d_65646) * 23.6)); }), d_65646, 1.0, T4_65644, MISSING);
return undefined;
}
// people4 68429
Value w10678(const Call& c) { (void)c;     Value K_65963 = c[0]; Value i_65964 = c[1]; Value z_65965 = c[2]; Value l_65966 = c[3]; 
if (((less(get(get(K_65963, NM(120), SITE(98131)), NM(103), SITE(98132)), Value(0.3), 1) && !truthy(get(({ Value t145011 = get(K_65963, NM(372), SITE(98133)); element(t145011, get(K_65963, NM(373), SITE(98134))); }), NM(99), SITE(98135)))) || (less(get(get(K_65963, NM(171), SITE(98136)), NM(352), SITE(98137)), Value((-6.0)), 0) && !truthy(get(({ Value t145012 = get(K_65963, NM(372), SITE(98138)); element(t145012, get(K_65963, NM(373), SITE(98139))); }), NM(99), SITE(98140)))))) {
return undefined;
}
(void)({ const Value t145013 = l_65966; ({ const Value t145014[] = {Value(function(w10679, "", 2, {K_65963, i_65964, z_65965}, 2))}; invoke(t145013, NM(21), SITE(98141), t145014, uint32_t(1)); }); });
return undefined;
}
// function 70989
Value w10959(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_67382 = c.fn->held_()[0]; const Value T4_67375 = c.fn->held_()[1]; const Value i_67374 = c.fn->held_()[2];   
(void)({ const Value t148214 = W8_67382; ({ const Value t148215[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T4_67375, NM(48), SITE(99973)), Value(0.7)}; invoke(t148214, NM(246), SITE(99974), t148215, uint32_t(3)); }); });
{ double e_67391 = 0.0;
for (; (e_67391 < 5.0); (e_67391 = (e_67391 + 1.0))) {
(void)({ const Value t148217 = W8_67382; ({ const Value t148218[] = {Value(((-1.8) + (e_67391 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t148219 = T4_67375; ({ const Value t148220[] = {({ Value t148222 = G.STRONG_2152; element(t148222, Jmod(num(({ Value t148221 = get(i_67374, NM(106), SITE(99975)); add(t148221, Value((e_67391 * 3.0))); })), 9.0)); })}; invoke(t148219, NM(240), SITE(99976), t148220, uint32_t(1)); }); }), Value(false)}; invoke(t148217, NM(82), SITE(99977), t148218, uint32_t(6)); }); });
} }
return undefined;
}
// function 72603
Value w11119(const Call& c) { (void)c;   const Value P14_68093 = c.fn->held_()[0]; const Value mat5_68094 = c.fn->held_()[1]; const Value S37_68092 = c.fn->held_()[2];   
{ double e_68100 = 0.0;
for (; (e_68100 < 8.0); (e_68100 = (e_68100 + 1.0))) {
(void)({ const Value t150514 = P14_68093; ({ const Value t150515[] = {listed({listed({Value(((-1.7) + (e_68100 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_68100 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_68100 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_68100 * 0.45))), Value(0.5)})}), ({ const Value t150516[] = {({ Value t150518 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t150518, Jmod(num(({ double t150517 = e_68100; add(Value(t150517), get(S37_68092, NM(110), SITE(101499))); })), 4.0)); })}; call(mat5_68094, undefined, t150516, uint32_t(1)); })}; invoke(t150514, NM(245), SITE(101500), t150515, uint32_t(2)); }); });
} }
return undefined;
}
// function 72760
Value w11137(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_68151 = c.fn->held_()[0]; const Value mat5_68150 = c.fn->held_()[1]; const Value K_68146 = c.fn->held_()[2]; const Value i_68147 = c.fn->held_()[3]; const Value z_68149 = c.fn->held_()[4];   
{ double e_68154 = 0.0;
for (; (e_68154 < 4.0); (e_68154 = (e_68154 + 1.0))) {
{
double x_68155 = ((-3.6) + (e_68154 * 1.1));
(void)({ const Value t150696 = P14_68151; ({ const Value t150697[] = {listed({listed({Value((x_68155 - 0.7)), Value(0.0)}), listed({Value((x_68155 - 0.5)), Value(0.8)}), listed({Value(x_68155), Value(1.1)}), listed({Value((x_68155 + 0.5)), Value(0.8)}), listed({Value((x_68155 + 0.7)), Value(0.0)})}), ({ const Value t150698[] = {listed({Value((112.0 + (8.0 * e_68154))), Value(146.0), Value(70.0)})}; call(mat5_68150, undefined, t150698, uint32_t(1)); })}; invoke(t150696, NM(245), SITE(101609), t150697, uint32_t(2)); }); });
}
} }
{ double e_68156 = 0.0;
for (; (e_68156 < 7.0); (e_68156 = (e_68156 + 1.0))) {
{
double u_68157 = Jmod(({ double t150702 = (num(get(K_68146, NM(123), SITE(101610))) * 0.05); (t150702 + (({ double t150701 = e_68156; (t150701 + (0.7 * num(({ const Value t150700[] = {get(i_68147, NM(106), SITE(101611)), Value(e_68156), Value(41.0)}; call(G.hash_226, undefined, t150700, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back5_68158 = (u_68157 > 0.5); double x_68159 = ((-14.0) + (15.0 * (back5_68158 ? (2.0 - (2.0 * u_68157)) : (2.0 * u_68157))));
(void)({ const Value t150703 = K_68146; ({ const Value t150704[] = {add(get(i_68147, NM(77), SITE(101612)), Value(x_68159)), Value(({ double t150705 = (num(z_68149) - 1.8); (t150705 - (0.3 * double(i32(e_68156) & i32(1.0)))); })), ({ Obj* t150706 = object(3); copyInto(t150706, ({ const Value t150707 = K_68146; ({ const Value t150708[] = {Value(double(i32(num(({ Value t150709 = get(i_68147, NM(106), SITE(101613)); add(t150709, Value(e_68156)); }))) & i32(1023.0)))}; invoke(t150707, NM(353), SITE(101614), t150708, uint32_t(1)); }); })); t150706->put(NM(114), Value((back5_68158 ? (-1.0) : 1.0))); t150706->put(NM(111), Value(({ double t150710 = (num(get(K_68146, NM(123), SITE(101615))) * 5.0); (t150710 + e_68156); }))); Value{t150706}; })}; invoke(t150703, NM(125), SITE(101616), t150704, uint32_t(3)); }); });
if (!back5_68158) {
(void)({ const Value t150711 = P14_68151; ({ const Value t150712[] = {listed({listed({Value((x_68159 - 0.36)), Value(1.7)}), listed({Value((x_68159 - 0.3)), Value(2.1)}), listed({Value((x_68159 + 0.3)), Value(2.1)}), listed({Value((x_68159 + 0.36)), Value(1.7)})}), ({ const Value t150713[] = {(truthy(double(i32(e_68156) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_68150, undefined, t150713, uint32_t(1)); })}; invoke(t150711, NM(245), SITE(101617), t150712, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// kilns 73976
Value w11215(const Call& c) { Globals& G = *now_; (void)c;     Value K_68610 = c[0]; Value i_68611 = c[1]; Value T4_68612 = c[2]; 
const Value t151648 = T4_68612; needObject(t151648); Value r_68613 = get(t151648, NM(126), SITE(102164)); Value P14_68614 = ({ const Value t151649[] = {K_68610, get(T4_68612, NM(83), SITE(102165)), add(get(T4_68612, NM(8), SITE(102166)), Value(1.0)), get(T4_68612, NM(235), SITE(102167)), get(T4_68612, NM(48), SITE(102168))}; call(G.pen5_2241, undefined, t151649, uint32_t(5)); }); const Value t151650 = K_68610; needObject(t151650); Value c2_68615 = get(t151650, NM(128), SITE(102169)); Value time_68616 = get(t151650, NM(123), SITE(102170)); double n3_68617 = (3.0 + double(i32((num(({ const Value t151651[] = {Value(1.0)}; call(r_68613, undefined, t151651, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t151652 = 0.9; set(c2_68615, NM(162), Value(t151652), SITE(102171)); t151652; });
(void)({ const Value t151653 = P14_68614; ({ const Value t151654[] = {Value((((-n3_68617) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t151655 = T4_68612; ({ const Value t151656[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t151655, NM(240), SITE(102172), t151656, uint32_t(1)); }); })}; invoke(t151653, NM(82), SITE(102173), t151654, uint32_t(5)); }); });
(void)({ const Value t151657 = P14_68614; ({ const Value t151658[] = {listed({listed({Value((((-n3_68617) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_68617) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_68617) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t151659 = T4_68612; ({ const Value t151660[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t151659, NM(240), SITE(102174), t151660, uint32_t(1)); }); })}; invoke(t151657, NM(245), SITE(102175), t151658, uint32_t(2)); }); });
{ double j_68618 = 0.0;
for (; (j_68618 < n3_68617); (j_68618 = (j_68618 + 1.0))) {
{
double a2_68619 = (((j_68618 - (n3_68617 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t151662 = P14_68614; ({ const Value t151663[] = {listed({listed({Value((a2_68619 - 4.0)), Value(0.0)}), listed({Value((a2_68619 - 4.6)), Value(6.0), Value((a2_68619 - 1.0)), Value(10.6)}), listed({Value((a2_68619 - 0.9)), Value(12.0)}), listed({Value((a2_68619 + 0.9)), Value(12.0)}), listed({Value((a2_68619 + 1.0)), Value(10.6)}), listed({Value((a2_68619 + 4.6)), Value(6.0), Value((a2_68619 + 4.0)), Value(0.0)})}), ({ const Value t151664 = T4_68612; ({ const Value t151665[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t151664, NM(240), SITE(102176), t151665, uint32_t(1)); }); })}; invoke(t151662, NM(481), SITE(102177), t151663, uint32_t(2)); }); });
(void)({ const Value t151666 = P14_68614; ({ const Value t151667[] = {listed({listed({Value((a2_68619 - 1.0)), Value(0.0)}), listed({Value((a2_68619 - 1.0)), Value(2.2), Value(a2_68619), Value(2.3)}), listed({Value((a2_68619 + 1.0)), Value(2.2), Value((a2_68619 + 1.0)), Value(0.0)})}), ({ const Value t151668 = K_68610; ({ const Value t151669[] = {({ const Value t151670 = K_68610; ({ const Value t151671[] = {({ const Value t151672 = get(K_68610, NM(171), SITE(102178)); ({ const Value t151673[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t151672, NM(267), SITE(102179), t151673, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_68618, 2.0)) ? (0.9 * num(get(get(K_68610, NM(171), SITE(102180)), NM(203), SITE(102181)))) : 0.0))}; invoke(t151670, NM(234), SITE(102182), t151671, uint32_t(3)); }); })}; invoke(t151668, NM(233), SITE(102183), t151669, uint32_t(1)); }); })}; invoke(t151666, NM(481), SITE(102184), t151667, uint32_t(2)); }); });
if (less(get(T4_68612, NM(235), SITE(102185)), Value(1.6), 1)) {
(void)({ const Value t151674 = P14_68614; ({ const Value t151675[] = {({ const Value t151676 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t151677[] = {Value(function(w11216, "", 1, {Value(a2_68619)}, 2))}; invoke(t151676, NM(16), SITE(102186), t151677, uint32_t(1)); }); }), ({ const Value t151678 = K_68610; ({ const Value t151679[] = {G.BLACK11_2233, Value(0.22)}; invoke(t151678, NM(233), SITE(102187), t151679, uint32_t(2)); }); }), Value(0.7)}; invoke(t151674, NM(246), SITE(102188), t151675, uint32_t(3)); }); });
}
if ((Jmod(j_68618, 2.0) == 0.0)) {
{ double e_68621 = 0.0;
for (; (e_68621 < 6.0); (e_68621 = (e_68621 + 1.0))) {
{
Value u_68622 = ({ double t151681 = e_68621; f58(time_68616, 0.06, t151681, Value(6.0), Value((j_68618 * 0.2))); });
(void)({ Value t151689 = ({ const Value t151682 = P14_68614; ({ const Value t151683[] = {Value((a2_68619 + (num(u_68622) * 14.0)))}; invoke(t151682, NM(83), SITE(102189), t151683, uint32_t(1)); }); }); Value t151690 = ({ const Value t151684 = P14_68614; ({ const Value t151685[] = {Value((12.5 + (num(u_68622) * 13.0)))}; invoke(t151684, NM(241), SITE(102190), t151685, uint32_t(1)); }); }); double t151691 = ({ double t151686 = (0.7 + (num(u_68622) * 3.0)); (t151686 * num(get(T4_68612, NM(235), SITE(102191)))); }); Value t151692 = ({ const Value t151687 = K_68610; ({ const Value t151688[] = {get(get(K_68610, NM(171), SITE(102192)), NM(274), SITE(102193)), get(get(K_68610, NM(171), SITE(102194)), NM(48), SITE(102195)), Value(0.25)}; invoke(t151687, NM(234), SITE(102196), t151688, uint32_t(3)); }); }); double t151693 = (0.4 * (1.0 - num(u_68622))); f66(c2_68615, t151689, t151690, t151691, t151692, Value(t151693), Value(e_68621)); });
}
} }
}
if (truthy(({ const bool t151694 = less(get(get(K_68610, NM(171), SITE(102197)), NM(203), SITE(102198)), Value(0.01), 1); !t151694 ? Value(t151694) : Value(Jmod(j_68618, 2.0)); }))) {
(void)({ const Value t151695[] = {K_68610, ({ const Value t151696 = P14_68614; ({ const Value t151697[] = {Value(a2_68619)}; invoke(t151696, NM(83), SITE(102199), t151697, uint32_t(1)); }); }), ({ const Value t151698 = P14_68614; ({ const Value t151699[] = {Value(1.0)}; invoke(t151698, NM(241), SITE(102200), t151699, uint32_t(1)); }); }), Value((5.0 * num(get(T4_68612, NM(235), SITE(102201))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K_68610, NM(171), SITE(102202)), NM(203), SITE(102203)))))}; call(G.glow2_2242, undefined, t151695, uint32_t(6)); });
}
}
} }
return undefined;
}
// hallgate 76273
Value w11347(const Call& c) { Globals& G = *now_; (void)c;     Value K_69706 = c[0]; Value i_69707 = c[1]; Value T4_69708 = c[2]; 
Value P14_69709 = ({ const Value t154949[] = {K_69706, i_69707, T4_69708}; call(G.PT_2314, undefined, t154949, uint32_t(3)); }); const Value t154950 = T4_69708; needObject(t154950); Value r_69710 = get(t154950, NM(126), SITE(104345)); Value wall4_69711 = ({ const Value t154951 = T4_69708; ({ const Value t154952[] = {({ Value t154954 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t154954, double(i32((num(({ const Value t154953[] = {Value(1.0)}; call(r_69710, undefined, t154953, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t154951, NM(240), SITE(104346), t154952, uint32_t(1)); }); }); Value green4_69712 = ({ const Value t154955 = T4_69708; ({ const Value t154956[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t154955, NM(240), SITE(104347), t154956, uint32_t(1)); }); }); Value pale2_69713 = ({ const Value t154957 = T4_69708; ({ const Value t154958[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t154957, NM(240), SITE(104348), t154958, uint32_t(1)); }); }); Value dk_69714 = ({ const Value t154959 = K_69706; ({ const Value t154960[] = {({ const Value t154961 = K_69706; ({ const Value t154962[] = {({ const Value t154963 = get(K_69706, NM(171), SITE(104349)); ({ const Value t154964[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t154963, NM(267), SITE(104350), t154964, uint32_t(1)); }); }), G.WARM13_2309, Value((0.5 * num(get(get(K_69706, NM(171), SITE(104351)), NM(203), SITE(104352)))))}; invoke(t154961, NM(234), SITE(104353), t154962, uint32_t(3)); }); })}; invoke(t154959, NM(233), SITE(104354), t154960, uint32_t(1)); }); });
(void)({ const Value t154965 = P14_69709; ({ const Value t154966[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t154967 = T4_69708; ({ const Value t154968[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t154967, NM(240), SITE(104355), t154968, uint32_t(1)); }); })}; invoke(t154965, NM(82), SITE(104356), t154966, uint32_t(5)); }); });
(void)({ const Value t154969 = P14_69709; ({ const Value t154970[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall4_69711}; invoke(t154969, NM(82), SITE(104357), t154970, uint32_t(5)); }); });
(void)({ const Value t154971 = P14_69709; ({ const Value t154972[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall4_69711}; invoke(t154971, NM(82), SITE(104358), t154972, uint32_t(5)); }); });
for (Walk t154973(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t154973.next();) { const Value t154974 = listOf(t154973.now()); Value a2_69716 = element(t154974, 0.0); Value w_69717 = element(t154974, 1.0); Value h4_69718 = element(t154974, 2.0);
{
(void)({ const Value t154975 = P14_69709; ({ const Value t154976[] = {listed({listed({Value((num(a2_69716) - num(w_69717))), Value(0.5)}), listed({Value((num(a2_69716) - num(w_69717))), Value((num(h4_69718) - 0.8))}), listed({Value((num(a2_69716) - num(w_69717))), h4_69718, a2_69716, add(h4_69718, Value(0.1))}), listed({add(a2_69716, w_69717), h4_69718, add(a2_69716, w_69717), Value((num(h4_69718) - 0.8))}), listed({add(a2_69716, w_69717), Value(0.5)})}), dk_69714}; invoke(t154975, NM(481), SITE(104359), t154976, uint32_t(2)); }); });
(void)({ const Value t154977 = P14_69709; ({ const Value t154978[] = {listed({listed({Value(((num(a2_69716) - num(w_69717)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_69716) - num(w_69717)) - 0.3)), Value((num(h4_69718) - 0.7))}), listed({Value(((num(a2_69716) - num(w_69717)) - 0.2)), add(h4_69718, Value(0.5)), a2_69716, add(h4_69718, Value(0.6))}), listed({add(add(a2_69716, w_69717), Value(0.2)), add(h4_69718, Value(0.5)), add(add(a2_69716, w_69717), Value(0.3)), Value((num(h4_69718) - 0.7))}), listed({add(add(a2_69716, w_69717), Value(0.3)), Value(0.5)})}), null, pale2_69713}; invoke(t154977, NM(481), SITE(104360), t154978, uint32_t(3)); }); });
}
}

(void)f11348((-7.6), 4.6, 5.3, 1.5, P14_69709, green4_69712, T4_69708);
(void)f11348(7.6, 4.6, 5.3, 1.5, P14_69709, green4_69712, T4_69708);
(void)f11348(0.0, 6.2, 7.5, 2.0, P14_69709, green4_69712, T4_69708);
(void)({ const Value t154979 = P14_69709; ({ const Value t154980[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t154981 = T4_69708; ({ const Value t154982[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t154981, NM(240), SITE(104361), t154982, uint32_t(1)); }); })}; invoke(t154979, NM(82), SITE(104362), t154980, uint32_t(5)); }); });
(void)({ const Value t154983 = P14_69709; ({ const Value t154984[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t154985 = T4_69708; ({ const Value t154986[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t154985, NM(240), SITE(104363), t154986, uint32_t(1)); }); }), Value(false)}; invoke(t154983, NM(82), SITE(104364), t154984, uint32_t(6)); }); });
for (Walk t154987(listed({Value((-3.4)), Value(3.4)})); t154987.next();) { Value a2_69724 = t154987.now();
(void)({ const Value t154988[] = {K_69706, P14_69709, a2_69724, Value(3.6), get(G.NEON3_2236, NM(1097), SITE(104365)), Value(0.5)}; call(G.silk_2332, undefined, t154988, uint32_t(6)); });
}
for (Walk t154989(listed({Value((-1.0)), Value(1.0)})); t154989.next();) { Value d_69725 = t154989.now();
{
(void)({ const Value t154990 = P14_69709; ({ const Value t154991[] = {({ const Value t154992[] = {add(get(i_69707, NM(106), SITE(104366)), d_69725), Value((num(d_69725) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_2255, undefined, t154992, uint32_t(7)); }), ({ const Value t154993 = T4_69708; ({ const Value t154994[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t154993, NM(240), SITE(104367), t154994, uint32_t(1)); }); })}; invoke(t154990, NM(245), SITE(104368), t154991, uint32_t(2)); }); });
(void)({ const Value t154995 = P14_69709; ({ const Value t154996[] = {listed({listed({listed({Value((num(d_69725) * 14.4)), Value(0.0)}), listed({Value((num(d_69725) * 14.4)), Value(1.4)})})}), ({ const Value t154997 = T4_69708; ({ const Value t154998[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t154997, NM(240), SITE(104369), t154998, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T4_69708, NM(235), SITE(104370))))))}; invoke(t154995, NM(246), SITE(104371), t154996, uint32_t(3)); }); });
}
}
return undefined;
}
// function 76504
Value w11369(const Call& c) { (void)c;   const double u_69886 = num(c.fn->held_()[0]);  Value y_69894 = c[0]; 
double q2_69895 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_69894) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_69895) * u_69886)), Value((num(y_69894) * u_69886))}), listed({Value((q2_69895 * u_69886)), Value((num(y_69894) * u_69886))})});
}
// coco 77204
Value w11428(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t156921[] = {Value(7.0), ({ const Value t156922[] = {G.palm3_2257}; call(G.mid3_2266, undefined, t156922, uint32_t(1)); })}; call(G.set6_2249, undefined, t156921, uint32_t(2)); });
}
// function 78594
Value w11541(const Call& c) { Globals& G = *now_; (void)c;   const double n3_71148 = num(c.fn->held_()[0]); const Value q2_71146 = c.fn->held_()[1]; const double dir_71149 = num(c.fn->held_()[2]); const Value u_71151 = c.fn->held_()[3]; const Value K_71145 = c.fn->held_()[4]; const Value T4_71147 = c.fn->held_()[5]; const bool run9_71150 = truthy(c.fn->held_()[6]); const Value f3_71153 = c.fn->held_()[7];   
{ double j_71154 = 0.0;
for (; (j_71154 < n3_71148); (j_71154 = (j_71154 + 1.0))) {
{
Value X_71155 = ({ Value t159153 = get(q2_71146, NM(77), SITE(106873)); add(t159153, Value((dir_71149 * (num(u_71151) - (j_71154 * 3.3))))); }); const Value t159155 = listOf(({ const Value t159154[] = {K_71145, X_71155, get(q2_71146, NM(108), SITE(106874))}; call(G.foot4_2283, undefined, t159154, uint32_t(3)); })); Value x_71156 = element(t159155, 0.0); Value y_71157 = element(t159155, 1.0); Value m3_71158 = element(t159155, 2.0); Value P14_71159 = ({ const Value t159156[] = {K_71145, x_71156, y_71157, m3_71158, get(T4_71147, NM(239), SITE(106875)), Value(dir_71149)}; call(G.pen5_2241, undefined, t159156, uint32_t(6)); }); double b_71160 = (run9_71150 ? (0.03 * std::sin(({ double t159157 = (num(u_71151) * 3.0); (t159157 + j_71154); }))) : 0.0); Value w_71161 = ({ Value t159159 = G.WOOL_2377; element(t159159, Jmod(double(i32(num(({ Value t159158 = get(q2_71146, NM(110), SITE(106876)); add(t159158, Value(j_71154)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t159160 = K_71145; ({ const Value t159161[] = {TX(977), X_71155, get(q2_71146, NM(108), SITE(106877)), made(SHAPE(1801), {Value(dir_71149), (run9_71150 ? Value(({ double t159162 = (num(u_71151) * 1.5); (t159162 + j_71154); })) : ({ 0.0; undefined; })), Value((run9_71150 ? 0.0 : (0.7 * double(i32(j_71154) & i32(1.0))))), ({ Value t159163 = get(K_71145, NM(123), SITE(106878)); add(t159163, Value(j_71154)); }), ({ Value t159165 = listed({TX(8093), TX(6621), TX(8094), TX(7442)}); element(t159165, Jmod(double(i32(num(({ Value t159164 = get(q2_71146, NM(110), SITE(106879)); add(t159164, Value(j_71154)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t159160, NM(946), SITE(106880), t159161, uint32_t(4)); }); });
(void)({ const Value t159166 = P14_71159; ({ const Value t159167[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_71160))}), listed({Value(0.26), Value((1.12 + b_71160))}), listed({Value(0.18), Value((0.74 + b_71160))})})}), ({ const Value t159168[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_71153, undefined, t159168, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_71158))))}; invoke(t159166, NM(246), SITE(106881), t159167, uint32_t(3)); }); });
(void)({ const Value t159169 = P14_71159; ({ const Value t159170[] = {Value(0.02), Value((2.12 + b_71160)), Value(0.13), ({ const Value t159171[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_71153, undefined, t159171, uint32_t(1)); })}; invoke(t159169, NM(231), SITE(106882), t159170, uint32_t(4)); }); });
(void)({ const Value t159172 = P14_71159; ({ const Value t159173[] = {listed({listed({Value((-0.4)), Value((1.04 + b_71160))}), listed({Value((-0.26)), Value((1.92 + b_71160))}), listed({Value(0.02), Value((2.02 + b_71160))}), listed({Value(0.24), Value((1.88 + b_71160))}), listed({Value(0.36), Value((1.1 + b_71160))})}), ({ const Value t159174[] = {w_71161}; call(f3_71153, undefined, t159174, uint32_t(1)); })}; invoke(t159172, NM(245), SITE(106883), t159173, uint32_t(2)); }); });
if (less(m3_71158, Value(4.0), 1)) {
(void)({ const Value t159175 = P14_71159; ({ const Value t159176[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_71160))}), listed({Value(0.34), Value((1.24 + b_71160))})}), listed({listed({Value((-0.36)), Value((1.36 + b_71160))}), listed({Value(0.32), Value((1.4 + b_71160))})})}), ({ const Value t159177[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_71153, undefined, t159177, uint32_t(1)); }), Value(1.0)}; invoke(t159175, NM(246), SITE(106884), t159176, uint32_t(3)); }); });
}
(void)({ const Value t159178[] = {K_71145, P14_71159, Value(0.03), Value((2.18 + b_71160))}; call(G.strawhat_2376, undefined, t159178, uint32_t(4)); });
}
} }
return undefined;
}
// delta 80490
Value w11702(const Call& c) { Globals& G = *now_; (void)c;     Value X_71691 = c[0]; Value z_71692 = c[1]; Value base10_71693 = c[2]; Value k_71694 = c[3]; Value sd_71695 = c[4]; Value w_71696 = c[5]; 
Value q2_71697 = ({ const Value t160264[] = {sd_71695, add(Value(1440.0), k_71694), Value((num(X_71691) / ((num(z_71692) * 0.22) + 90.0)))}; call(G.noise_227, undefined, t160264, uint32_t(3)); }); double up6_71698 = Jmax(0.0, (num(base10_71693) - 9.5)); double W8_71699 = (G.WATER2_2448 + up6_71698);
if (((up6_71698 > 1.0) && less(z_71692, Value(60.0), 1))) {
return Value(({ double t160265 = (num(base10_71693) - 2.0); (t160265 + (0.4 * num(q2_71697))); }));
}
if (less(z_71692, Value(60.0), 0)) {
return Value(({ double t160266 = Jmax((W8_71699 + 1.9), (num(base10_71693) - 1.6)); (t160266 + (0.3 * num(q2_71697))); }));
}
if (less(z_71692, Value(80.0), 0)) {
return Value(((W8_71699 + 1.7) + (0.4 * num(q2_71697))));
}
if (less(z_71692, Value(120.0), 0)) {
return Value((W8_71699 + (less(({ const Value t160267[] = {sd_71695, Value(1450.0), Value((num(X_71691) / 500.0))}; call(G.noise_227, undefined, t160267, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_71697))) : (-3.0))));
}
if (less(z_71692, Value(200.0), 0)) {
return Value((W8_71699 - 4.0));
}
if (less(z_71692, Value(300.0), 0)) {
return Value((less(({ const Value t160268[] = {w_71696, X_71691}; call(G.far2_477, undefined, t160268, uint32_t(2)); }), Value(262.0), 0) ? ((W8_71699 + 1.4) + (0.6 * num(q2_71697))) : (W8_71699 - 4.0)));
}
return Value(({ double t160270 = ((W8_71699 + 2.0) + (num(q2_71697) * 0.8)); (t160270 + ({ double t160269 = (Jmax(0.0, (num(z_71692) - 6000.0)) * 0.0014); (t160269 * num(add(Value(1.0), q2_71697))); })); }));
}
// planted2 81804
Value w11773(const Call& c) { Globals& G = *now_; (void)c;     Value K_71901 = c[0]; Value X_71902 = c[1]; Value z_71903 = c[2]; 
return Value(less(({ const Value t160577[] = {get(get(K_71901, NM(119), SITE(107595)), NM(106), SITE(107596)), Value((1740.0 + (less(z_71903, Value(400.0), 1) ? 3.0 : (less(z_71903, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_71902) / ((num(z_71903) * 0.8) + 150.0)))}; call(G.noise_227, undefined, t160577, uint32_t(3)); }), Value((-0.12)), 1));
}
// function 82385
Value w11818(const Call& c) { (void)c;     Value __72295 = c[0]; Value e_72296 = c[1]; 
return listed({Value(((-22.0) + (num(e_72296) * 1.32))), Value(6.1)});
}
// speedway 82599
Value w11834(const Call& c) { Globals& G = *now_; (void)c;     Value K_72444 = c[0]; Value i_72445 = c[1]; Value T4_72446 = c[2]; 
const Value t162396 = T4_72446; needObject(t162396); Value r_72447 = get(t162396, NM(126), SITE(108668)); const Value t162397 = K_72444; needObject(t162397); Value c2_72448 = get(t162397, NM(128), SITE(108669)); Value css12_72449 = get(t162397, NM(233), SITE(108670)); Value L3_72450 = get(t162397, NM(171), SITE(108671)); Value time_72451 = get(t162397, NM(123), SITE(108672)); Value P14_72452 = ({ const Value t162398[] = {K_72444, i_72445, T4_72446}; call(G.begin_2479, undefined, t162398, uint32_t(3)); }); Value q2_72453 = ({ const Value t162399 = T4_72446; ({ const Value t162400[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t162399, NM(240), SITE(108673), t162400, uint32_t(1)); }); });
(void)({ const Value t162401 = P14_72452; ({ const Value t162402[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_72453}; invoke(t162401, NM(245), SITE(108674), t162402, uint32_t(2)); }); });
Value rows3_72454 = Value(array());
{ double e_72455 = 1.0;
for (; (e_72455 < 8.0); (e_72455 = (e_72455 + 1.0))) {
(void)({ const Value t162404 = rows3_72454; ({ const Value t162405[] = {listed({listed({Value(((-92.0) - (e_72455 * 0.5))), Value((e_72455 * 3.2))}), listed({Value((92.0 + (e_72455 * 0.5))), Value((e_72455 * 3.2))})})}; invoke(t162404, NM(2), SITE(108675), t162405, uint32_t(1)); }); });
} }
(void)({ const Value t162406 = P14_72452; ({ const Value t162407[] = {rows3_72454, ({ const Value t162408[] = {get(K_72444, NM(48), SITE(108676)), Value(0.4)}; call(css12_72449, undefined, t162408, uint32_t(2)); }), Value(0.7)}; invoke(t162406, NM(246), SITE(108677), t162407, uint32_t(3)); }); });
if (less(get(P14_72452, NM(235), SITE(108678)), Value(0.4), 1)) {
{ double e_72456 = 0.0;
for (; (e_72456 < 130.0); (e_72456 = (e_72456 + 1.0))) {
{
(void)({ const Value t162413 = ({ const Value t162410 = T4_72446; ({ const Value t162411[] = {({ Value t162412 = G.SHADE_2475; element(t162412, Jmod(e_72456, 6.0)); })}; invoke(t162410, NM(240), SITE(108679), t162411, uint32_t(1)); }); }); set(c2_72448, NM(25), t162413, SITE(108680)); t162413; });
(void)({ const Value t162414 = c2_72448; ({ const Value t162415[] = {({ const Value t162416 = P14_72452; ({ const Value t162417[] = {Value(((-88.0) + (176.0 * num(({ const Value t162418[] = {Value(e_72456), Value(1.0)}; call(G.hash_226, undefined, t162418, uint32_t(2)); })))))}; invoke(t162416, NM(83), SITE(108681), t162417, uint32_t(1)); }); }), ({ const Value t162419 = P14_72452; ({ const Value t162420[] = {Value((2.0 + (21.0 * num(({ const Value t162421[] = {Value(e_72456), Value(2.0)}; call(G.hash_226, undefined, t162421, uint32_t(2)); })))))}; invoke(t162419, NM(241), SITE(108682), t162420, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t162414, NM(44), SITE(108683), t162415, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t162422 = P14_72452; ({ const Value t162423[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t162424 = T4_72446; ({ const Value t162425[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t162424, NM(240), SITE(108684), t162425, uint32_t(1)); }); })}; invoke(t162422, NM(82), SITE(108685), t162423, uint32_t(5)); }); });
(void)({ const Value t162426 = P14_72452; ({ const Value t162427[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t162428[] = {K_72444, ({ const Value t162429[] = {Value(1.0)}; call(r_72447, undefined, t162429, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane3_2240, undefined, t162428, uint32_t(3)); }), Value(false)}; invoke(t162426, NM(82), SITE(108686), t162427, uint32_t(6)); }); });
(void)({ const Value t162430 = P14_72452; ({ const Value t162431[] = {TX(8273), Value(0.0), Value(34.0), Value(5.0), ({ const Value t162432[] = {({ const Value t162433 = K_72444; ({ const Value t162434[] = {({ const Value t162435 = L3_72450; ({ const Value t162436[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t162435, NM(267), SITE(108687), t162436, uint32_t(1)); }); }), get(L3_72450, NM(78), SITE(108688)), Value(0.05)}; invoke(t162433, NM(234), SITE(108689), t162434, uint32_t(3)); }); })}; call(css12_72449, undefined, t162432, uint32_t(1)); })}; invoke(t162430, NM(37), SITE(108690), t162431, uint32_t(5)); }); });
for (Walk t162437(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t162437.next();) { Value x_72457 = t162437.now();
{
(void)({ const Value t162438 = P14_72452; ({ const Value t162439[] = {listed({listed({listed({x_72457, Value(26.0)}), listed({x_72457, Value(48.0)})})}), ({ const Value t162440 = T4_72446; ({ const Value t162441[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t162440, NM(240), SITE(108691), t162441, uint32_t(1)); }); }), Value(1.1)}; invoke(t162438, NM(246), SITE(108692), t162439, uint32_t(3)); }); });
(void)({ const Value t162442 = P14_72452; ({ const Value t162443[] = {Value((num(x_72457) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t162444 = T4_72446; ({ const Value t162445[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t162444, NM(240), SITE(108693), t162445, uint32_t(1)); }); })}; invoke(t162442, NM(82), SITE(108694), t162443, uint32_t(5)); }); });
if (less(get(L3_72450, NM(203), SITE(108695)), Value(0.02), 1)) {
{
(void)({ const Value t162446[] = {K_72444, ({ const Value t162447 = P14_72452; ({ const Value t162448[] = {x_72457}; invoke(t162447, NM(83), SITE(108696), t162448, uint32_t(1)); }); }), ({ const Value t162449 = P14_72452; ({ const Value t162450[] = {Value(48.0)}; invoke(t162449, NM(241), SITE(108697), t162450, uint32_t(1)); }); }), Value(((40.0 * num(get(P14_72452, NM(235), SITE(108698)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L3_72450, NM(203), SITE(108699)))))}; call(G.glow2_2242, undefined, t162446, uint32_t(6)); });
(void)({ const Value t162452 = ({ const Value t162451[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L3_72450, NM(203), SITE(108700))}; call(css12_72449, undefined, t162451, uint32_t(2)); }); set(c2_72448, NM(25), t162452, SITE(108701)); t162452; });
(void)({ const Value t162453 = c2_72448; ({ const Value t162454[] = {({ const Value t162455 = P14_72452; ({ const Value t162456[] = {Value((num(x_72457) - 3.6))}; invoke(t162455, NM(83), SITE(108702), t162456, uint32_t(1)); }); }), ({ const Value t162457 = P14_72452; ({ const Value t162458[] = {Value(49.4)}; invoke(t162457, NM(241), SITE(108703), t162458, uint32_t(1)); }); }), Value((7.2 * num(get(P14_72452, NM(235), SITE(108704))))), Value((1.8 * num(get(P14_72452, NM(235), SITE(108705)))))}; invoke(t162453, NM(44), SITE(108706), t162454, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t162459 = P14_72452; ({ const Value t162460[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t162461 = T4_72446; ({ const Value t162462[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t162461, NM(240), SITE(108707), t162462, uint32_t(1)); }); })}; invoke(t162459, NM(82), SITE(108708), t162460, uint32_t(5)); }); });
{ double e_72458 = 0.0;
for (; (e_72458 < 7.0); (e_72458 = (e_72458 + 1.0))) {
{
double x_72459 = (Jmod(({ double t162469 = ({ double t162467 = ({ double t162465 = (num(time_72451) * (59.0 + (6.0 * num(({ const Value t162464[] = {Value(e_72458), Value(61.0)}; call(G.hash_226, undefined, t162464, uint32_t(2)); }))))); (t162465 + (e_72458 * 17.0)); }); (t162467 + (12.0 * num(({ const Value t162466[] = {Value(e_72458), Value(62.0)}; call(G.hash_226, undefined, t162466, uint32_t(2)); })))); }); (t162469 + (num(({ const Value t162468[] = {Value(3.0)}; call(r_72447, undefined, t162468, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_72459) < 108.0)) {
(void)({ const Value t162470 = P14_72452; ({ const Value t162471[] = {listed({listed({Value((x_72459 - 2.4)), Value(3.4)}), listed({Value((x_72459 - 2.0)), Value(4.3)}), listed({Value((x_72459 - 0.6)), Value(5.0)}), listed({Value((x_72459 + 0.9)), Value(4.9)}), listed({Value((x_72459 + 2.4)), Value(4.2)}), listed({Value((x_72459 + 2.6)), Value(3.4)})}), ({ const Value t162472 = T4_72446; ({ const Value t162473[] = {({ Value t162474 = G.SHADE_2475; element(t162474, Jmod(e_72458, 6.0)); })}; invoke(t162472, NM(240), SITE(108709), t162473, uint32_t(1)); }); }), Value(false)}; invoke(t162470, NM(245), SITE(108710), t162471, uint32_t(3)); }); });
}
}
} }
{ double e_72460 = 0.0;
for (; (e_72460 < 8.0); (e_72460 = (e_72460 + 1.0))) {
{
double x_72461 = ((-90.0) + (e_72460 * 25.6));
(void)({ const Value t162476 = P14_72452; ({ const Value t162477[] = {listed({listed({listed({Value(x_72461), Value(33.0)}), listed({Value(x_72461), Value(38.0)})})}), ({ const Value t162478[] = {get(K_72444, NM(48), SITE(108711)), Value(0.5)}; call(css12_72449, undefined, t162478, uint32_t(2)); }), Value(0.7)}; invoke(t162476, NM(246), SITE(108712), t162477, uint32_t(3)); }); });
(void)({ const Value t162479 = P14_72452; ({ const Value t162480[] = {listed({listed({Value(x_72461), Value(38.0)}), listed({Value((x_72461 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t162481 = (num(time_72451) * 4.0); (t162481 + e_72460); })))))}), listed({Value(x_72461), Value(35.6)})}), ({ const Value t162482 = T4_72446; ({ const Value t162483[] = {({ Value t162484 = G.SHADE_2475; element(t162484, Jmod(e_72460, 6.0)); })}; invoke(t162482, NM(240), SITE(108713), t162483, uint32_t(1)); }); }), Value(false)}; invoke(t162479, NM(245), SITE(108714), t162480, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 82700
Value w11842(const Call& c) { (void)c;     Value __72508 = c[0]; Value e_72509 = c[1]; 
return listed({Value(((-9.6) + (num(e_72509) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_72509)) & i32(1.0)))))});
}
// volley 82812
Value w11849(const Call& c) { Globals& G = *now_; (void)c;     Value K_72559 = c[0]; Value q2_72560 = c[1]; Value T4_72561 = c[2]; 
Value P14_72562 = ({ const Value t162802[] = {K_72559, T4_72561}; call(G.small6_2480, undefined, t162802, uint32_t(2)); }); Value t_72563 = get(K_72559, NM(123), SITE(108892)); double u_72564 = Jmod((num(t_72563) * 0.55), 1.0); double side7_72565 = double(i32(std::floor((num(t_72563) * 0.55))) & i32(1.0)); Value x_72566 = ({ const Value t162803[] = {Value((-3.4)), Value(3.4), Value((truthy(side7_72565) ? (1.0 - u_72564) : u_72564))}; call(G.mix3_223, undefined, t162803, uint32_t(3)); }); double y_72567 = (2.0 + (((5.4 * u_72564) * (1.0 - u_72564)) * 1.6));
(void)({ const Value t162804 = P14_72562; ({ const Value t162805[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t162806 = T4_72561; ({ const Value t162807[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t162806, NM(161), SITE(108893), t162807, uint32_t(1)); }); }), Value(1.4)}; invoke(t162804, NM(246), SITE(108894), t162805, uint32_t(3)); }); });
(void)({ const Value t162808 = P14_72562; ({ const Value t162809[] = {({ Arr* t162810 = array(2); spread(t162810, ({ const Value t162811 = global(NM(154), SITE(108895)); ({ const Value t162812[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11850, "", 2, {}, 2))}; invoke(t162811, NM(100), SITE(108896), t162812, uint32_t(2)); }); })); spread(t162810, ({ const Value t162813 = global(NM(154), SITE(108897)); ({ const Value t162814[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w11851, "", 2, {}, 2))}; invoke(t162813, NM(100), SITE(108898), t162814, uint32_t(2)); }); })); Value{t162810}; }), ({ const Value t162815 = T4_72561; ({ const Value t162816[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t162815, NM(161), SITE(108899), t162816, uint32_t(1)); }); }), Value(0.7)}; invoke(t162808, NM(246), SITE(108900), t162809, uint32_t(3)); }); });
(void)({ const Value t162817 = P14_72562; ({ const Value t162818[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t162819 = T4_72561; ({ const Value t162820[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t162819, NM(161), SITE(108901), t162820, uint32_t(1)); }); }), Value(1.6)}; invoke(t162817, NM(246), SITE(108902), t162818, uint32_t(3)); }); });
for (Walk t162821(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t162821.next();) { const Value t162822 = listOf(t162821.now()); Value a2_72572 = element(t162822, 0.0); Value d_72573 = element(t162822, 1.0);
{
bool hot3_72574 = (std::fabs((num(a2_72572) - num(x_72566))) < 1.6);
(void)({ const Value t162823[] = {K_72559, ({ Value t162824 = add(get(q2_72560, NM(77), SITE(108903)), a2_72572); add(t162824, Value((0.3 * std::sin(num(add(Value((num(t_72563) * 1.3)), a2_72572)))))); }), get(q2_72560, NM(108), SITE(108904)), Value(({ double t162825 = (double(i32((num(a2_72572) * 10.0)) | i32(0.0)) + 80.0); (t162825 + double(i32(num(get(q2_72560, NM(110), SITE(108905)))) & i32(7.0))); })), made(SHAPE(1810), {d_72573, TX(61), (hot3_72574 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_72564)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_2486, undefined, t162823, uint32_t(5)); });
}
}
(void)({ const Value t162826 = P14_72562; ({ const Value t162827[] = {x_72566, Value(y_72567), Value(0.15), ({ const Value t162828 = T4_72561; ({ const Value t162829[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t162828, NM(161), SITE(108906), t162829, uint32_t(1)); }); })}; invoke(t162826, NM(231), SITE(108907), t162827, uint32_t(4)); }); });
return undefined;
}
// B5 83607
Value w11926(const Call& c) { (void)c;     Value w_73050 = c[0]; Value d_73051 = c[1]; Value h4_73052 = c[2]; Value m3_73053 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_73050, d_73051, h4_73052}), m3_73053});
}
// function 85061
Value w12026(const Call& c) { (void)c;     const Value t166135 = listOf(c[0]); Value x_73715 = element(t166135, 0.0); Value y_73716 = element(t166135, 1.0); 
return listed({x_73715, add(y_73716, Value(2.0))});
}
// stiltcabin 85469
Value w12066(const Call& c) { Globals& G = *now_; (void)c;     Value K_73996 = c[0]; Value i_73997 = c[1]; Value T4_73998 = c[2]; 
Value P14_73999 = ({ const Value t167103[] = {K_73996, T4_73998}; call(G.P04_2543, undefined, t167103, uint32_t(2)); }); const Value t167104 = T4_73998; needObject(t167104); Value mat5_74000 = get(t167104, NM(240), SITE(111405)); Value r_74001 = get(t167104, NM(126), SITE(111406)); Value wd_74002 = ({ const Value t167105[] = {({ Value t167106 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t167106, Jmod(num(get(i_73997, NM(106), SITE(111407))), 3.0)); })}; call(mat5_74000, undefined, t167105, uint32_t(1)); }); Value tin_74003 = ({ const Value t167107[] = {({ Value t167108 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t167108, Jmod(double(i32(num(get(i_73997, NM(106), SITE(111408)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_74000, undefined, t167107, uint32_t(1)); });
(void)({ const double t167109 = 0.9; set(get(K_73996, NM(128), SITE(111409)), NM(162), Value(t167109), SITE(111410)); t167109; });
(void)({ const Value t167110 = P14_73999; ({ const Value t167111[] = {({ const Value t167112 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t167113[] = {Value(function(w12067, "", 1, {}, 2))}; invoke(t167112, NM(16), SITE(111411), t167113, uint32_t(1)); }); }), wd_74002, Value(Jmax(1.6, (0.3 * num(get(P14_73999, NM(235), SITE(111412))))))}; invoke(t167110, NM(246), SITE(111413), t167111, uint32_t(3)); }); });
(void)({ const Value t167114 = P14_73999; ({ const Value t167115[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_74002}; invoke(t167114, NM(82), SITE(111414), t167115, uint32_t(5)); }); });
(void)({ const Value t167116 = P14_73999; ({ const Value t167117[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_74002}; invoke(t167116, NM(82), SITE(111415), t167117, uint32_t(5)); }); });
if (less(get(P14_73999, NM(235), SITE(111416)), Value(3.0), 1)) {
(void)({ const Value t167118 = P14_73999; ({ const Value t167119[] = {({ const Value t167120[] = {P14_73999, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__2583, undefined, t167120, uint32_t(6)); }), ({ const Value t167121[] = {K_73996, Value(0.14)}; call(G.dark2_2545, undefined, t167121, uint32_t(2)); }), Value(0.7)}; invoke(t167118, NM(246), SITE(111417), t167119, uint32_t(3)); }); });
}
(void)({ const Value t167122 = P14_73999; ({ const Value t167123[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_74003}; invoke(t167122, NM(245), SITE(111418), t167123, uint32_t(2)); }); });
(void)({ const Value t167124 = P14_73999; ({ const Value t167125[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_74002, Value(1.5)}; invoke(t167124, NM(246), SITE(111419), t167125, uint32_t(3)); }); });
for (Walk t167126(listed({Value((-4.8)), Value(1.4)})); t167126.next();) { Value x_74005 = t167126.now();
(void)({ const Value t167127 = P14_73999; ({ const Value t167128[] = {x_74005, Value(3.2), Value(1.4), Value(1.2), ({ const Value t167129[] = {K_73996, ({ const Value t167130[] = {add(x_74005, Value(9.0))}; call(r_74001, undefined, t167130, uint32_t(1)); })}; call(G.pane3_2240, undefined, t167129, uint32_t(2)); })}; invoke(t167127, NM(82), SITE(111420), t167128, uint32_t(5)); }); });
}
(void)({ const Value t167131 = P14_73999; ({ const Value t167132[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t167133[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_74000, undefined, t167133, uint32_t(1)); })}; invoke(t167131, NM(82), SITE(111421), t167132, uint32_t(5)); }); });
(void)({ const Value t167134 = P14_73999; ({ const Value t167135[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t167136[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_74000, undefined, t167136, uint32_t(1)); })}; invoke(t167134, NM(481), SITE(111422), t167135, uint32_t(3)); }); });
(void)({ const Value t167137 = P14_73999; ({ const Value t167138[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_74002, Value(Jmax(1.5, (0.3 * num(get(P14_73999, NM(235), SITE(111423))))))}; invoke(t167137, NM(246), SITE(111424), t167138, uint32_t(3)); }); });
(void)({ const Value t167139[] = {K_73996, P14_73999, Value((-21.0)), Value(5.0), ({ const Value t167140[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_74000, undefined, t167140, uint32_t(1)); }), made(SHAPE(489), {Value(0.5)})}; call(G.boat2_2466, undefined, t167139, uint32_t(6)); });
(void)({ const Value t167141[] = {K_73996, P14_73999, listed({listed({Value(4.6), Value(4.7)})}), G.WARM16_2536, Value(1.0), Value(4.0)}; call(G.lampRow_2292, undefined, t167141, uint32_t(6)); });
if (less(get(get(K_73996, NM(171), SITE(111425)), NM(203), SITE(111426)), Value(0.02), 1)) {
{
(void)({ Value t167145 = get(K_73996, NM(128), SITE(111430)); ({ const Value t167144 = ({ const Value t167142 = K_73996; ({ const Value t167143[] = {G.WARM16_2536, Value((0.14 * num(get(get(K_73996, NM(171), SITE(111427)), NM(203), SITE(111428)))))}; invoke(t167142, NM(233), SITE(111429), t167143, uint32_t(2)); }); }); set(t167145, NM(25), t167144, SITE(111431)); t167144; }); });
(void)({ const Value t167146 = get(K_73996, NM(128), SITE(111432)); ({ const Value t167147[] = {({ const Value t167148 = P14_73999; ({ const Value t167149[] = {Value(3.6)}; invoke(t167148, NM(83), SITE(111433), t167149, uint32_t(1)); }); }), ({ const Value t167150 = P14_73999; ({ const Value t167151[] = {Value(0.0)}; invoke(t167150, NM(241), SITE(111434), t167151, uint32_t(1)); }); }), Value((2.0 * num(get(P14_73999, NM(235), SITE(111435))))), Value((3.0 * num(get(P14_73999, NM(235), SITE(111436)))))}; invoke(t167146, NM(44), SITE(111437), t167147, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t167154 = less(({ const Value t167152[] = {Value(3.0)}; call(r_74001, undefined, t167152, uint32_t(1)); }), Value(0.7), 0); !t167154 ? Value(t167154) : ({ const Value t167153[] = {K_73996}; call(G.day13_2548, undefined, t167153, uint32_t(1)); }); }))) {
{
(void)({ const Value t167155[] = {K_73996, P14_73999, Value((-15.6)), Value(0.6), ({ const Value t167156[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_74000, undefined, t167156, uint32_t(1)); }), ({ const Value t167157[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_74000, undefined, t167157, uint32_t(1)); })}; call(G.body_2553, undefined, t167155, uint32_t(6)); });
(void)({ const Value t167158 = P14_73999; ({ const Value t167159[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t167160[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_74000, undefined, t167160, uint32_t(1)); }), Value(0.9)}; invoke(t167158, NM(246), SITE(111438), t167159, uint32_t(3)); }); });
}
}
for (Walk t167161(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t167161.next();) { const Value t167162 = listOf(t167161.now()); Value x_74006 = element(t167162, 0.0); Value h4_74007 = element(t167162, 1.0);
(void)({ double t167164 = double(i32(num(add(get(i_73997, NM(106), SITE(111439)), x_74006))) & i32(1023.0)); f2912(K_73996, P14_73999, x_74006, h4_74007, Value(t167164), ({ const Value t167163[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_74000, undefined, t167163, uint32_t(1)); }), TX(8367)); });
}
return undefined;
}
// birdwatchers 85600
Value w12081(const Call& c) { Globals& G = *now_; (void)c;     Value K_74094 = c[0]; Value q2_74095 = c[1]; Value T4_74096 = c[2]; 
{ double e_74099 = 0.0;
for (; (e_74099 < 4.0); (e_74099 = (e_74099 + 1.0))) {
(void)({ const Value t167354 = K_74094; ({ const Value t167355[] = {({ Value t167356 = get(q2_74095, NM(77), SITE(111537)); add(t167356, Value((e_74099 * 1.3))); }), ({ Value t167357 = get(q2_74095, NM(108), SITE(111538)); add(t167357, Value((double(i32(e_74099) & i32(1.0)) * 0.5))); }), ({ Obj* t167358 = object(6); copyInto(t167358, ({ const Value t167359 = K_74094; ({ const Value t167360[] = {({ Value t167361 = get(q2_74095, NM(110), SITE(111539)); add(t167361, Value(e_74099)); })}; invoke(t167359, NM(353), SITE(111540), t167360, uint32_t(1)); }); })); t167358->put(NM(114), Value(1.0)); t167358->put(NM(143), Value(1.0)); t167358->put(NM(144), ({ Value t167362 = listed({TX(7507), TX(6565), TX(7509)}); element(t167362, Jmod(e_74099, 3.0)); })); t167358->put(NM(57), ((e_74099 < 3.0) ? TX(624) : ({ 0.0; undefined; }))); t167358->put(NM(131), TX(599)); Value{t167358}; })}; invoke(t167354, NM(125), SITE(111541), t167355, uint32_t(3)); }); });
} }
Value P14_74097 = ({ const Value t167363[] = {K_74094, T4_74096}; call(G.S0_2585, undefined, t167363, uint32_t(2)); }); Value f3_74098 = get(T4_74096, NM(161), SITE(111542));
(void)({ const Value t167364 = P14_74097; ({ const Value t167365[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t167366[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_74098, undefined, t167366, uint32_t(1)); }), Value(1.3)}; invoke(t167364, NM(246), SITE(111543), t167365, uint32_t(3)); }); });
(void)({ const Value t167367 = P14_74097; ({ const Value t167368[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t167369[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_74098, undefined, t167369, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P14_74097, NM(235), SITE(111544))))))}; invoke(t167367, NM(246), SITE(111545), t167368, uint32_t(3)); }); });
return undefined;
}
// function 86248
Value w12154(const Call& c) { Globals& G = *now_; (void)c;     Value e_74456 = c[0]; 
return ({ const Value t168281 = ({ const Value t168280[] = {e_74456}; call(G.night6_2619, undefined, t168280, uint32_t(1)); }); !truthy(t168281) ? t168281 : Value(less(get(get(e_74456, NM(120), SITE(112064)), NM(103), SITE(112065)), Value(0.05), 0)); });
}
// species 86706
Value w12179(const Call& c) { (void)c;     Value r_74480 = c[0]; 
return (less(r_74480, Value(0.74), 0) ? listed({TX(8367), Value(13.0), Value(26.0)}) : (less(r_74480, Value(0.88), 0) ? listed({TX(2059), Value(5.0), Value(10.0)}) : listed({TX(8397), Value(1.2), Value(2.2)})));
}
// domeAt 87489
Value w12236(const Call& c) { Globals& G = *now_; (void)c;     Value w_74625 = c[0]; Value s2_74626 = c[1]; 
Value d_74627 = get(({ const Value t168498[] = {w_74625, s2_74626}; call(G.chapter_2664, undefined, t168498, uint32_t(2)); }), NM(844), SITE(112283));
return (truthy(({ const Value t168500 = ({ const Value t168499 = d_74627; !truthy(t168499) ? t168499 : Value(less(s2_74626, get(d_74627, NM(77), SITE(112284)), 3)); }); !truthy(t168500) ? t168500 : Value(less(s2_74626, get(d_74627, NM(75), SITE(112285)), 2)); })) ? d_74627 : null);
}
// function 88049
Value w12303(const Call& c) { Globals& G = *now_; (void)c;   const Value w_74999 = c.fn->held_()[0];  Value k_75001 = c[0]; Value i_75002 = c[1]; 
return listed({({ const Value t169174[] = {get(w_74999, NM(106), SITE(112610)), Value(7900.0), i_75002}; call(G.hash_226, undefined, t169174, uint32_t(3)); }), k_75001});
}
// function 88274
Value w12326(const Call& c) { (void)c;     Value v_75161 = c[0]; 
return Value((num(v_75161) * 0.4));
}
// guide 88740
Value w12390(const Call& c) { (void)c;     Value E2_75402 = c[0]; 
if (less(get(E2_75402, NM(923), SITE(113162)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t170179 = E2_75402; ({ const Value t170180[] = {Value(1.0), Value((-2.0)), made(SHAPE(1864), {TX(470), Value(1.0), TX(1330), Value(4.0), TX(7808), Value(0.0)})}; invoke(t170179, NM(909), SITE(113163), t170180, uint32_t(3)); }); });
{ double k_75403 = 0.0;
for (; (k_75403 < 5.0); (k_75403 = (k_75403 + 1.0))) {
(void)({ const Value t170182 = E2_75402; ({ const Value t170183[] = {Value((2.0 + k_75403)), Value(((-0.4) + (k_75403 * 0.8))), ({ Obj* t170184 = object(3); t170184->put(NM(113), ({ Value t170186 = listed({TX(61), TX(620), TX(60), TX(58), TX(790)}); element(t170186, Jmod((({ double t170185 = k_75403; (t170185 + Jmod(num(get(E2_75402, NM(110), SITE(113164))), 5.0)); }) + 5.0), 5.0)); })); t170184->put(NM(114), Value((truthy(double(i32(k_75403) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t170184, ((k_75403 == 2.0) ? made(SHAPE(509), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t170184}; })}; invoke(t170182, NM(909), SITE(113165), t170183, uint32_t(3)); }); });
} }
return undefined;
}
// function 88915
Value w12416(const Call& c) { (void)c;   const Value d_75475 = c.fn->held_()[0]; const Value w_75474 = c.fn->held_()[1];   

return made(SHAPE(1867), {d_75475, add(TX(5765), get(d_75475, NM(106), SITE(113225))), get(d_75475, NM(106), SITE(113226)), TX(1410), Value(function(w12418, "a", 1, {d_75475}, 2)), Value(function(w12419, "b", 1, {d_75475}, 2)), Value(function(w12420, "ground", 1, {w_75474, d_75475}, 2)), Value(function(w12421, "may", 2, {d_75475}, 2))});
}
// r 89248
Value f12428(double i_75500, Value sd_75495) { Globals& G = *now_; 
return ({ const Value t170302[] = {sd_75495, Value(80.0), Value(i_75500)}; call(G.hash_226, undefined, t170302, uint32_t(3)); });
}
// b 90543
Value w12467(const Call& c) { (void)c;   const Value q2_75589 = c.fn->held_()[0];  Value z_75607 = c[0]; 
return Value((num(({ Value t170503 = get(q2_75589, NM(1058), SITE(113411)); add(t170503, Value(f12465(z_75607, q2_75589))); })) - 14.0));
}
// mat5 92495
Value f12583(Value q2_76232, Value K_76225, Value T4_76228) { 
return ({ const Value t172315 = K_76225; ({ const Value t172316[] = {({ const Value t172317 = T4_76228; ({ const Value t172318[] = {q2_76232}; invoke(t172317, NM(633), SITE(114407), t172318, uint32_t(1)); }); })}; invoke(t172315, NM(233), SITE(114408), t172316, uint32_t(1)); }); });
}
Value w12583(const Call& c) { (void)c; const Value K_76225 = c.fn->held_()[0]; const Value T4_76228 = c.fn->held_()[1]; return Value(f12583(c[0], K_76225, T4_76228)); }
// treeOf 94312
Value w12755(const Call& c) { Globals& G = *now_; (void)c;     Value k_77130 = c[0]; Value s2_77131 = c[1]; 
return ({ const Value t174172 = ({ Value t174170 = ({ const Value t174169 = ({ const Value t174167 = ({ Value t174162; t174162 = ({ const Value t174163 = G.POOL3_2999; if (t174163.none()) goto L174161; element(t174163, k_77130); }); L174161: t174162; }); truthy(t174167) ? t174167 : ({ Value t174165; t174165 = ({ const Value t174166 = element(G.HELD_2998, k_77130); if (t174166.none()) goto L174164; element(t174166, 0.0); }); L174164: t174165; }); }); truthy(t174169) ? t174169 : ({ const Value t174168[] = {Value(1.0), G.sugi_2981}; call(G.set6_2249, undefined, t174168, uint32_t(2)); }); }); element(t174170, Jmod(num(s2_77131), 6.0)); }); truthy(t174172) ? t174172 : element(({ const Value t174171[] = {Value(1.0), G.sugi_2981}; call(G.set6_2249, undefined, t174171, uint32_t(2)); }), 0.0); });
}
// function 96356
Value w12843(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77575 = c.fn->held_()[0]; const Value P14_77576 = c.fn->held_()[1]; const Value seed2_77578 = c.fn->held_()[2];  const Value t174886 = listOf(c[0]); Value a2_77579 = element(t174886, 0.0); Value h4_77580 = element(t174886, 1.0); Value n3_77581 = element(t174886, 2.0); Value e_77582 = c[1]; 
return ({ const Value t174887[] = {K_77575, P14_77576, a2_77579, h4_77580, n3_77581, ({ const Value t174888[] = {add(seed2_77578, e_77582), Value(6.0)}; call(G.mod2_3019, undefined, t174888, uint32_t(2)); })}; call(G.grow2_3006, undefined, t174887, uint32_t(6)); });
}
// seatorii 97530
Value w12895(const Call& c) { Globals& G = *now_; (void)c;     Value K_78013 = c[0]; Value i_78014 = c[1]; Value T4_78015 = c[2]; 
Value P14_78016 = ({ const Value t176136[] = {K_78013, get(T4_78015, NM(83), SITE(116421)), ({ const Value t176137 = K_78013; ({ const Value t176138[] = {Value(0.0), get(i_78014, NM(108), SITE(116422))}; invoke(t176137, NM(297), SITE(116423), t176138, uint32_t(2)); }); }), get(T4_78015, NM(235), SITE(116424)), get(T4_78015, NM(48), SITE(116425))}; call(G.pen6_2956, undefined, t176136, uint32_t(5)); });
for (Walk t176139(listed({Value((-1.0)), Value(1.0)})); t176139.next();) { Value d_78017 = t176139.now();
(void)({ const Value t176140 = P14_78016; ({ const Value t176141[] = {listed({listed({listed({Value((num(d_78017) * 7.0)), Value(0.0)}), listed({Value((num(d_78017) * 6.1)), Value(6.0)})})}), ({ const Value t176142 = T4_78015; ({ const Value t176143[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t176142, NM(240), SITE(116426), t176143, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P14_78016, NM(235), SITE(116427))))))}; invoke(t176140, NM(246), SITE(116428), t176141, uint32_t(3)); }); });
}
(void)({ const Value t176144[] = {K_78013, P14_78016, Value(0.0), Value(16.0), G.VERM_2950, made(SHAPE(1912), {null, Value(1.0)})}; call(G.torii_2976, undefined, t176144, uint32_t(6)); });
(void)({ const Value t176145[] = {K_78013, P14_78016, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3094, undefined, t176145, uint32_t(4)); });
if (less(({ const Value t176146[] = {K_78013}; call(G.eve3_2965, undefined, t176146, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176147[] = {K_78013, P14_78016, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_2970, undefined, t176147, uint32_t(8)); });
}
return undefined;
}
// redbridge 97775
Value w12919(const Call& c) { Globals& G = *now_; (void)c;     Value K_78180 = c[0]; Value i_78181 = c[1]; Value T4_78182 = c[2]; 
Value P14_78183 = ({ const Value t176724[] = {K_78180, T4_78182}; call(G.at6_3072, undefined, t176724, uint32_t(2)); }); Value f3_78184 = ({ const Value t176725[] = {K_78180}; call(G.near6_2238, undefined, t176725, uint32_t(1)); }); Value q2_78185 = ({ const Value t176726[] = {G.VERM_2950}; call(f3_78184, undefined, t176726, uint32_t(1)); }); Value s2_78186 = get(i_78181, NM(106), SITE(116740));
(void)({ const Value t176727 = P14_78183; ({ const Value t176728[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t176729 = K_78180; ({ const Value t176730[] = {({ const Value t176731 = K_78180; ({ const Value t176732[] = {get(get(K_78180, NM(171), SITE(116741)), NM(274), SITE(116742)), ({ const Value t176733 = get(K_78180, NM(171), SITE(116743)); ({ const Value t176734[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t176733, NM(267), SITE(116744), t176734, uint32_t(1)); }); }), Value(0.45)}; invoke(t176731, NM(234), SITE(116745), t176732, uint32_t(3)); }); })}; invoke(t176729, NM(233), SITE(116746), t176730, uint32_t(1)); }); }), Value(false)}; invoke(t176727, NM(245), SITE(116747), t176728, uint32_t(3)); }); });
for (Walk t176735(listed({Value((-1.0)), Value(1.0)})); t176735.next();) { Value d_78191 = t176735.now();
{
(void)({ const Value t176736 = P14_78183; ({ const Value t176737[] = {listed({listed({Value((num(d_78191) * 11.0)), Value((-0.6))}), listed({Value((num(d_78191) * 11.6)), Value(1.6)}), listed({Value((num(d_78191) * 17.0)), Value(2.0)}), listed({Value((num(d_78191) * 18.0)), Value((-0.6))})}), ({ const Value t176738[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_78184, undefined, t176738, uint32_t(1)); })}; invoke(t176736, NM(245), SITE(116748), t176737, uint32_t(2)); }); });
(void)({ const Value t176739[] = {K_78180, P14_78183, Value((num(d_78191) * 15.0)), Value(6.4), TX(2293), ({ const Value t176740[] = {add(s2_78186, d_78191), Value(6.0)}; call(G.mod2_3019, undefined, t176740, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_3006, undefined, t176739, uint32_t(8)); });
}
}
(void)({ const Value t176741[] = {K_78180, P14_78183, Value((-14.6)), Value(14.6), Value((-1.9)), s2_78186, Value(13.0)}; call(G.rim_3095, undefined, t176741, uint32_t(7)); });
Value l_78188 = Value(array()); Value top2_78189 = Value(array());
{ double e_78192 = (-6.0);
for (; (e_78192 <= 6.0); (e_78192 = (e_78192 + 1.0))) {
{
double x_78193 = (e_78192 * 2.1);
(void)({ const Value t176743 = l_78188; ({ const Value t176744[] = {listed({listed({Value(x_78193), Value((f12920(Value(x_78193)) - 0.4))}), listed({Value(x_78193), Value((f12920(Value(x_78193)) + 1.3))})})}; invoke(t176743, NM(2), SITE(116749), t176744, uint32_t(1)); }); });
(void)({ const Value t176745 = top2_78189; ({ const Value t176746[] = {listed({Value(x_78193), Value((f12920(Value(x_78193)) + 1.1))})}; invoke(t176745, NM(2), SITE(116750), t176746, uint32_t(1)); }); });
}
} }
(void)({ const Value t176747 = P14_78183; ({ const Value t176748[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_78185, Value(Jmax(2.0, (0.4 * num(get(P14_78183, NM(235), SITE(116751))))))}; invoke(t176747, NM(246), SITE(116752), t176748, uint32_t(3)); }); });
(void)({ const Value t176749 = P14_78183; ({ const Value t176750[] = {listed({({ const Value t176751 = global(NM(154), SITE(116753)); ({ const Value t176752[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12921, "", 2, {}, 2))}; invoke(t176751, NM(100), SITE(116754), t176752, uint32_t(2)); }); })}), ({ const Value t176753[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_78184, undefined, t176753, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P14_78183, NM(235), SITE(116755))))))}; invoke(t176749, NM(246), SITE(116756), t176750, uint32_t(3)); }); });
(void)({ const Value t176754 = P14_78183; ({ const Value t176755[] = {({ Arr* t176756 = array(2); spread(t176756, l_78188); t176756->push(top2_78189); Value{t176756}; }), q2_78185, Value(Jmax(1.3, (0.17 * num(get(P14_78183, NM(235), SITE(116757))))))}; invoke(t176754, NM(246), SITE(116758), t176755, uint32_t(3)); }); });
for (Walk t176757(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t176757.next();) { Value x_78196 = t176757.now();
(void)({ const Value t176758 = P14_78183; ({ const Value t176759[] = {x_78196, Value((f12920(x_78196) + 1.45)), Value(0.2), ({ const Value t176760[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_78184, undefined, t176760, uint32_t(1)); }), Value(false)}; invoke(t176758, NM(231), SITE(116759), t176759, uint32_t(5)); }); });
}
{ double e_78197 = 0.0;
for (; (e_78197 < 2.0); (e_78197 = (e_78197 + 1.0))) {
{
const Value t176763 = listOf(({ const Value t176762[] = {get(K_78180, NM(123), SITE(116760)), Value(0.7), Value(24.0), Value(((12.0 * e_78197) + 5.0)), Value(3.0)}; call(G.way_3016, undefined, t176762, uint32_t(5)); })); Value u_78198 = element(t176763, 0.0); Value a2_78199 = element(t176763, 1.0); Value x_78200 = (truthy(e_78197) ? Value((-num(u_78198))) : u_78198); Value g_78201 = get(get(K_78180, NM(128), SITE(116761)), NM(45), SITE(116762));
(void)({ Value t176765 = get(K_78180, NM(128), SITE(116763)); ({ const double t176764 = (num(g_78201) * num(a2_78199)); set(t176765, NM(45), Value(t176764), SITE(116764)); t176764; }); });
(void)({ const Value t176766 = get(K_78180, NM(128), SITE(116765)); invoke(t176766, NM(31), SITE(116766), nullptr, uint32_t(0)); });
(void)({ const Value t176767 = get(K_78180, NM(128), SITE(116767)); ({ const Value t176768[] = {Value(0.0), Value(({ double t176769 = (-f12920(x_78200)); (t176769 * num(get(P14_78183, NM(235), SITE(116768)))); }))}; invoke(t176767, NM(180), SITE(116769), t176768, uint32_t(2)); }); });
(void)({ const Value t176770 = K_78180; ({ const Value t176771[] = {add(get(i_78181, NM(77), SITE(116770)), x_78200), get(i_78181, NM(108), SITE(116771)), ({ Obj* t176772 = object(5); copyInto(t176772, ({ const Value t176773 = K_78180; ({ const Value t176774[] = {add(s2_78186, Value(e_78197))}; invoke(t176773, NM(353), SITE(116772), t176774, uint32_t(1)); }); })); t176772->put(NM(130), TX(8608)); t176772->put(NM(131), TX(8608)); t176772->put(NM(114), Value((truthy(e_78197) ? (-1.0) : 1.0))); t176772->put(NM(111), Value(((num(u_78198) / 0.72) * M_PI))); Value{t176772}; })}; invoke(t176770, NM(125), SITE(116773), t176771, uint32_t(3)); }); });
(void)({ const Value t176775 = get(K_78180, NM(128), SITE(116774)); invoke(t176775, NM(38), SITE(116775), nullptr, uint32_t(0)); });
(void)({ const Value t176776 = g_78201; set(get(K_78180, NM(128), SITE(116776)), NM(45), t176776, SITE(116777)); t176776; });
}
} }
if (less(({ const Value t176777[] = {K_78180}; call(G.eve3_2965, undefined, t176777, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t176778(listed({Value((-9.0)), Value(9.0)})); t176778.next();) { Value x_78202 = t176778.now();
{
(void)({ const Value t176779[] = {K_78180, P14_78183, x_78202, Value((f12920(x_78202) + 2.2)), Value(0.5), Value(0.7), TX(2)}; call(G.chochin_2978, undefined, t176779, uint32_t(7)); });
}
}
}
(void)({ const Value t176780[] = {K_78180, P14_78183, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_78186}; call(G.steam_3014, undefined, t176780, uint32_t(8)); });
return undefined;
}
// passhouse 97857
Value w12926(const Call& c) { Globals& G = *now_; (void)c;     Value K_78248 = c[0]; Value i_78249 = c[1]; Value T4_78250 = c[2]; 
Value P14_78251 = ({ const Value t176889[] = {K_78248, T4_78250}; call(G.at6_3072, undefined, t176889, uint32_t(2)); }); Value f3_78252 = ({ const Value t176890[] = {K_78248}; call(G.near6_2238, undefined, t176890, uint32_t(1)); }); Value s2_78253 = get(i_78249, NM(106), SITE(116825));
(void)({ const Value t176891 = P14_78251; ({ const Value t176892[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t176893[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_78252, undefined, t176893, uint32_t(1)); })}; invoke(t176891, NM(82), SITE(116826), t176892, uint32_t(5)); }); });
(void)({ const Value t176894[] = {K_78248, P14_78251, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t176895[] = {element(G.WOOD4_3061, 1.0)}; call(f3_78252, undefined, t176895, uint32_t(1)); }), s2_78253}; call(G.lattice2_3065, undefined, t176894, uint32_t(8)); });
(void)({ const Value t176896 = P14_78251; ({ const Value t176897[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t176898 = K_78248; ({ const Value t176899[] = {({ const Value t176900 = K_78248; ({ const Value t176901[] = {({ const Value t176902 = get(K_78248, NM(171), SITE(116827)); ({ const Value t176903[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t176902, NM(267), SITE(116828), t176903, uint32_t(1)); }); }), G.WARM22_2946, Value((0.8 * num(({ const Value t176904[] = {K_78248}; call(G.eve3_2965, undefined, t176904, uint32_t(1)); }))))}; invoke(t176900, NM(234), SITE(116829), t176901, uint32_t(3)); }); })}; invoke(t176898, NM(233), SITE(116830), t176899, uint32_t(1)); }); })}; invoke(t176896, NM(82), SITE(116831), t176897, uint32_t(5)); }); });
(void)({ const Value t176905[] = {K_78248, P14_78251, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2276)}; call(G.noren_2979, undefined, t176905, uint32_t(8)); });
(void)({ const Value t176906 = P14_78251; ({ const Value t176907[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t176908 = K_78248; ({ const Value t176909[] = {({ const Value t176910 = K_78248; ({ const Value t176911[] = {({ const Value t176912 = get(K_78248, NM(171), SITE(116832)); ({ const Value t176913[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t176912, NM(267), SITE(116833), t176913, uint32_t(1)); }); }), G.WARM22_2946, Value((0.3 + (0.5 * num(({ const Value t176914[] = {K_78248}; call(G.eve3_2965, undefined, t176914, uint32_t(1)); })))))}; invoke(t176910, NM(234), SITE(116834), t176911, uint32_t(3)); }); })}; invoke(t176908, NM(233), SITE(116835), t176909, uint32_t(1)); }); })}; invoke(t176906, NM(82), SITE(116836), t176907, uint32_t(5)); }); });
(void)({ const Value t176915[] = {K_78248, P14_78251, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t176916[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_78252, undefined, t176916, uint32_t(1)); }), made(SHAPE(1907), {Value(1.3), Value(1.0)})}; call(G.roof2_2974, undefined, t176915, uint32_t(8)); });
(void)({ const Value t176917[] = {K_78248, P14_78251, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(8613), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(529), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate3_2971, undefined, t176917, uint32_t(9)); });
(void)f3454(K_78248, P14_78251, Value(9.6), s2_78253, MISSING);
(void)f3454(K_78248, P14_78251, Value(10.8), add(s2_78253, Value(1.0)), MISSING);
{ double e_78254 = 0.0;
for (; (e_78254 < 3.0); (e_78254 = (e_78254 + 1.0))) {
(void)({ double t176921 = ((-10.6) - (e_78254 * 1.3)); Value t176922 = ({ Value t176919 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t176919, e_78254); }); f3595(K_78248, P14_78251, t176921, 2.9, t176922, ({ Value t176920 = listed({TX(8614), TX(8615), TX(8616)}); element(t176920, e_78254); }), undefined); });
} }
(void)({ const Value t176923 = P14_78251; ({ const Value t176924[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t176925[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_78252, undefined, t176925, uint32_t(1)); })}; invoke(t176923, NM(82), SITE(116837), t176924, uint32_t(5)); }); });
(void)({ const Value t176926[] = {K_78248, P14_78251, TX(8617), Value(14.45), Value(2.4), Value(0.6), ({ const Value t176927[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_78252, undefined, t176927, uint32_t(1)); })}; call(G.down2_2964, undefined, t176926, uint32_t(7)); });
if ((less(({ const Value t176928[] = {K_78248}; call(G.hourOf_2954, undefined, t176928, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t176929[] = {K_78248}; call(G.hourOf_2954, undefined, t176929, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t176930[] = {K_78248, add(get(i_78249, NM(77), SITE(116838)), Value(5.0)), Value((num(get(i_78249, NM(108), SITE(116839))) - 0.7)), Value(3.0), s2_78253, Value(9.0), made(SHAPE(1290), {TX(866), TX(928)})}; call(G.crowd_3074, undefined, t176930, uint32_t(7)); });
}
{ double e_78255 = 0.0;
for (; (e_78255 < 3.0); (e_78255 = (e_78255 + 1.0))) {
if (less(({ const Value t176932 = T4_78250; ({ const Value t176933[] = {Value(e_78255)}; invoke(t176932, NM(126), SITE(116840), t176933, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t176934[] = {K_78248, Value(({ double t176935 = (num(get(i_78249, NM(77), SITE(116841))) - 12.0); (t176935 - (e_78255 * 5.4)); })), Value((num(get(i_78249, NM(108), SITE(116842))) - 2.0)), ({ Value t176936 = listed({TX(2252), TX(2255), TX(2253)}); element(t176936, e_78255); }), Value(1.0), add(s2_78253, Value(e_78255))}; call(G.park3_3075, undefined, t176934, uint32_t(6)); });
}
} }
(void)({ const Value t176937[] = {K_78248, P14_78251, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_78253}; call(G.steam_3014, undefined, t176937, uint32_t(8)); });
return undefined;
}
// ricework 98428
Value w12985(const Call& c) { Globals& G = *now_; (void)c;     Value K_78581 = c[0]; Value q2_78582 = c[1]; Value T4_78583 = c[2]; 
const Value t177758 = listOf(({ const Value t177756[] = {({ const Value t177757[] = {K_78581}; call(G.dayOf2_2953, undefined, t177757, uint32_t(1)); })}; call(G.crop2_2959, undefined, t177756, uint32_t(1)); })); Value k_78584 = element(t177758, 0.0); double dir_78585 = (less(({ const Value t177759 = T4_78583; ({ const Value t177760[] = {Value(1.0)}; invoke(t177759, NM(126), SITE(117296), t177760, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t177764 = listOf(({ const Value t177761[] = {get(K_78581, NM(123), SITE(117297)), Value(0.8), Value(44.0), Value((num(({ const Value t177762 = T4_78583; ({ const Value t177763[] = {Value(2.0)}; invoke(t177762, NM(126), SITE(117298), t177763, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_3016, undefined, t177761, uint32_t(5)); })); Value u_78586 = element(t177764, 0.0); Value a2_78587 = element(t177764, 1.0); Value X_78588 = ({ Value t177765 = get(q2_78582, NM(77), SITE(117299)); add(t177765, Value((dir_78585 * num(u_78586)))); }); Value P14_78589 = ({ const Value t177766[] = {K_78581, ({ const Value t177767 = K_78581; ({ const Value t177768[] = {X_78588, get(q2_78582, NM(108), SITE(117300))}; invoke(t177767, NM(296), SITE(117301), t177768, uint32_t(2)); }); }), add(({ const Value t177769 = K_78581; ({ const Value t177770[] = {({ const Value t177771 = get(K_78581, NM(78), SITE(117302)); ({ const Value t177772[] = {X_78588, get(q2_78582, NM(108), SITE(117303))}; invoke(t177771, NM(53), SITE(117304), t177772, uint32_t(2)); }); }), get(q2_78582, NM(108), SITE(117305))}; invoke(t177769, NM(297), SITE(117306), t177770, uint32_t(2)); }); }), Value(1.0)), get(T4_78583, NM(235), SITE(117307)), get(T4_78583, NM(239), SITE(117308)), Value(dir_78585)}; call(G.pen6_2956, undefined, t177766, uint32_t(6)); }); Value f3_78590 = ({ const Value t177773[] = {K_78581}; call(G.near6_2238, undefined, t177773, uint32_t(1)); }); Value g_78591 = get(get(K_78581, NM(128), SITE(117309)), NM(45), SITE(117310));
(void)({ const double t177774 = 0.9; set(get(K_78581, NM(128), SITE(117311)), NM(162), Value(t177774), SITE(117312)); t177774; });
if ((equal(k_78584, TX(43)) || (equal(k_78584, TX(1984)) && less(({ const Value t177775[] = {K_78581}; call(G.dayOf2_2953, undefined, t177775, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_78592 = 0.0;
for (; (j_78592 < 2.0); (j_78592 = (j_78592 + 1.0))) {
(void)({ const Value t177777 = K_78581; ({ const Value t177778[] = {({ Value t177779 = get(q2_78582, NM(77), SITE(117313)); add(t177779, Value((j_78592 * 3.0))); }), get(q2_78582, NM(108), SITE(117314)), ({ Obj* t177780 = object(7); copyInto(t177780, ({ const Value t177781 = K_78581; ({ const Value t177782[] = {({ Value t177783 = get(q2_78582, NM(110), SITE(117315)); add(t177783, Value(j_78592)); })}; invoke(t177781, NM(353), SITE(117316), t177782, uint32_t(1)); }); })); t177780->put(NM(143), Value(2.0)); t177780->put(NM(144), TX(8638)); t177780->put(NM(113), TX(625)); t177780->put(NM(123), Value(({ double t177784 = (num(get(K_78581, NM(123), SITE(117317))) * 0.3); (t177784 + j_78592); }))); t177780->put(NM(114), Value((truthy(j_78592) ? 1.0 : (-1.0)))); t177780->put(NM(131), TX(8639)); Value{t177780}; })}; invoke(t177777, NM(125), SITE(117318), t177778, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t177786 = get(K_78581, NM(128), SITE(117319)); ({ const double t177785 = (num(g_78591) * num(a2_78587)); set(t177786, NM(45), Value(t177785), SITE(117320)); t177785; }); });
if ((equal(k_78584, TX(57)) || equal(k_78584, TX(36)))) {
{
(void)({ const Value t177787 = P14_78589; ({ const Value t177788[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t177789[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_78590, undefined, t177789, uint32_t(1)); })}; invoke(t177787, NM(82), SITE(117321), t177788, uint32_t(5)); }); });
(void)({ const Value t177790 = P14_78589; ({ const Value t177791[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t177792[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_78590, undefined, t177792, uint32_t(1)); }), Value(1.4)}; invoke(t177790, NM(246), SITE(117322), t177791, uint32_t(3)); }); });
(void)({ const Value t177793 = P14_78589; ({ const Value t177794[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t177795[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_78590, undefined, t177795, uint32_t(1)); })}; invoke(t177793, NM(231), SITE(117323), t177794, uint32_t(4)); }); });
(void)({ const Value t177796 = P14_78589; ({ const Value t177797[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t177798[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_78590, undefined, t177798, uint32_t(1)); })}; invoke(t177796, NM(231), SITE(117324), t177797, uint32_t(4)); }); });
(void)({ const Value t177799 = P14_78589; ({ const Value t177800[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t177801[] = {listed({Value(112.0), Value(134.0), Value(79.0)})}; call(f3_78590, undefined, t177801, uint32_t(1)); })}; invoke(t177799, NM(245), SITE(117325), t177800, uint32_t(2)); }); });
(void)({ const Value t177802 = get(K_78581, NM(128), SITE(117326)); invoke(t177802, NM(31), SITE(117327), nullptr, uint32_t(0)); });
(void)({ const Value t177803 = get(K_78581, NM(128), SITE(117328)); ({ const Value t177804[] = {Value(0.0), Value(((-0.5) * num(get(T4_78583, NM(235), SITE(117329)))))}; invoke(t177803, NM(180), SITE(117330), t177804, uint32_t(2)); }); });
(void)({ const Value t177805 = K_78581; ({ const Value t177806[] = {X_78588, get(q2_78582, NM(108), SITE(117331)), ({ Obj* t177807 = object(5); copyInto(t177807, ({ const Value t177808 = K_78581; ({ const Value t177809[] = {get(q2_78582, NM(110), SITE(117332))}; invoke(t177808, NM(353), SITE(117333), t177809, uint32_t(1)); }); })); t177807->put(NM(143), Value(2.0)); t177807->put(NM(144), TX(8638)); t177807->put(NM(113), TX(866)); t177807->put(NM(114), Value(dir_78585)); Value{t177807}; })}; invoke(t177805, NM(125), SITE(117334), t177806, uint32_t(3)); }); });
(void)({ const Value t177810 = get(K_78581, NM(128), SITE(117335)); invoke(t177810, NM(38), SITE(117336), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t177811 = P14_78589; ({ const Value t177812[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t177813[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_78590, undefined, t177813, uint32_t(1)); })}; invoke(t177811, NM(82), SITE(117337), t177812, uint32_t(5)); }); });
(void)({ const Value t177814 = P14_78589; ({ const Value t177815[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t177816[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_78590, undefined, t177816, uint32_t(1)); })}; invoke(t177814, NM(82), SITE(117338), t177815, uint32_t(5)); }); });
(void)({ const Value t177817 = P14_78589; ({ const Value t177818[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t177819[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_78590, undefined, t177819, uint32_t(1)); })}; invoke(t177817, NM(82), SITE(117339), t177818, uint32_t(5)); }); });
(void)({ const Value t177820 = P14_78589; ({ const Value t177821[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t177822[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_78590, undefined, t177822, uint32_t(1)); })}; invoke(t177820, NM(245), SITE(117340), t177821, uint32_t(2)); }); });
(void)({ const Value t177823 = P14_78589; ({ const Value t177824[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t177825[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_78590, undefined, t177825, uint32_t(1)); })}; invoke(t177823, NM(82), SITE(117341), t177824, uint32_t(5)); }); });
(void)({ const Value t177826 = P14_78589; ({ const Value t177827[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t177828[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_78590, undefined, t177828, uint32_t(1)); }), Value(2.0)}; invoke(t177826, NM(246), SITE(117342), t177827, uint32_t(3)); }); });
}
}
(void)({ const Value t177829 = g_78591; set(get(K_78581, NM(128), SITE(117343)), NM(45), t177829, SITE(117344)); t177829; });
return undefined;
}
// one8 98568
Value f12996(Value X_78687, Value d_78688, Value u_78689, Value K_78682, Value q2_78683, bool still12_78685, Value T4_78684) { Globals& G = *now_; 
(void)({ Value t178071 = get(q2_78683, NM(108), SITE(117482)); Value t178072 = get(q2_78683, NM(110), SITE(117483)); f3636(K_78682, X_78687, t178071, t178072, made(SHAPE(1917), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_78688, (still12_78685 ? ({ 0.0; undefined; }) : ({ const Value t178070[] = {u_78689}; call(G.step3_3116, undefined, t178070, uint32_t(1)); })), made(SHAPE(163), {Value(2.0), TX(8645), TX(934)})})); });
Value P14_78690 = ({ const Value t178073[] = {K_78682, ({ const Value t178074 = K_78682; ({ const Value t178075[] = {X_78687, get(q2_78683, NM(108), SITE(117484))}; invoke(t178074, NM(296), SITE(117485), t178075, uint32_t(2)); }); }), ({ const Value t178076 = K_78682; ({ const Value t178077[] = {({ const Value t178078 = get(K_78682, NM(119), SITE(117486)); ({ const Value t178079[] = {X_78687}; invoke(t178078, NM(40), SITE(117487), t178079, uint32_t(1)); }); }), get(q2_78683, NM(108), SITE(117488))}; invoke(t178076, NM(297), SITE(117489), t178077, uint32_t(2)); }); }), get(T4_78684, NM(235), SITE(117490)), get(T4_78684, NM(239), SITE(117491)), d_78688}; call(G.pen6_2956, undefined, t178073, uint32_t(6)); });
(void)({ const Value t178080 = P14_78690; ({ const Value t178081[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t178083 = ({ const Value t178082[] = {K_78682}; call(G.near6_2238, undefined, t178082, uint32_t(1)); }); ({ const Value t178084[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t178083, undefined, t178084, uint32_t(1)); }); })}; invoke(t178080, NM(245), SITE(117492), t178081, uint32_t(2)); }); });
if (still12_78685) {
(void)({ const Value t178085 = P14_78690; ({ const Value t178086[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t178088 = ({ const Value t178087[] = {K_78682}; call(G.near6_2238, undefined, t178087, uint32_t(1)); }); ({ const Value t178089[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t178088, undefined, t178089, uint32_t(1)); }); }), Value(false)}; invoke(t178085, NM(231), SITE(117493), t178086, uint32_t(5)); }); });
}
return undefined;
}
Value w12996(const Call& c) { (void)c; const Value K_78682 = c.fn->held_()[0]; const Value q2_78683 = c.fn->held_()[1]; const bool still12_78685 = truthy(c.fn->held_()[2]); const Value T4_78684 = c.fn->held_()[3]; return Value(f12996(c[0], c[1], c[2], K_78682, q2_78683, still12_78685, T4_78684)); }
// cyclepark 98632
Value w13005(const Call& c) { Globals& G = *now_; (void)c;     Value K_78742 = c[0]; Value q2_78743 = c[1]; Value T4_78744 = c[2]; 
Value P14_78745 = ({ const Value t178220[] = {K_78742, T4_78744}; call(G.at7_3111, undefined, t178220, uint32_t(2)); }); Value f3_78746 = ({ const Value t178221[] = {K_78742}; call(G.near6_2238, undefined, t178221, uint32_t(1)); }); double n3_78747 = 7.0; const Value t178222 = K_78742; needObject(t178222); Value c2_78748 = get(t178222, NM(128), SITE(117570));
(void)({ const Value t178223 = T4_78744; ({ const Value t178224[] = {get(T4_78744, NM(7), SITE(117571)), get(T4_78744, NM(8), SITE(117572)), Value(2.6)}; invoke(t178223, NM(315), SITE(117573), t178224, uint32_t(3)); }); });
{ double e_78749 = 0.0;
for (; (e_78749 < n3_78747); (e_78749 = (e_78749 + 1.0))) {
{
double a2_78750 = ((e_78749 - (n3_78747 / 2.0)) * 0.8); Value col_78751 = ({ const Value t178226[] = {({ Value t178229 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t178229, ({ const Value t178227[] = {({ Value t178228 = get(q2_78743, NM(110), SITE(117574)); add(t178228, Value(e_78749)); }), Value(5.0)}; call(G.mod2_3019, undefined, t178227, uint32_t(2)); })); })}; call(f3_78746, undefined, t178226, uint32_t(1)); });
(void)({ const Value t178230 = c2_78748; invoke(t178230, NM(159), SITE(117575), nullptr, uint32_t(0)); });
for (Walk t178231(listed({Value((-0.28)), Value(0.28)})); t178231.next();) { Value w_78752 = t178231.now();
{
(void)({ const Value t178232 = c2_78748; ({ const Value t178233[] = {({ Value t178236 = ({ const Value t178234 = P14_78745; ({ const Value t178235[] = {add(Value(a2_78750), w_78752)}; invoke(t178234, NM(83), SITE(117576), t178235, uint32_t(1)); }); }); add(t178236, Value((0.2 * num(get(P14_78745, NM(235), SITE(117577)))))); }), ({ const Value t178237 = P14_78745; ({ const Value t178238[] = {Value(0.33)}; invoke(t178237, NM(241), SITE(117578), t178238, uint32_t(1)); }); })}; invoke(t178232, NM(166), SITE(117579), t178233, uint32_t(2)); }); });
(void)({ const Value t178239 = c2_78748; ({ const Value t178240[] = {({ const Value t178241 = P14_78745; ({ const Value t178242[] = {add(Value(a2_78750), w_78752)}; invoke(t178241, NM(83), SITE(117580), t178242, uint32_t(1)); }); }), ({ const Value t178243 = P14_78745; ({ const Value t178244[] = {Value(0.33)}; invoke(t178243, NM(241), SITE(117581), t178244, uint32_t(1)); }); }), Value((0.2 * num(get(P14_78745, NM(235), SITE(117582))))), Value((0.33 * num(get(P14_78745, NM(235), SITE(117583))))), Value(0.0), Value(0.0), Value(G.TAU53_2944)}; invoke(t178239, NM(160), SITE(117584), t178240, uint32_t(7)); }); });
}
}
(void)({ const Value t178246 = ({ const Value t178245[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_78746, undefined, t178245, uint32_t(1)); }); set(c2_78748, NM(158), t178246, SITE(117585)); t178246; });
(void)({ const double t178247 = 1.0; set(c2_78748, NM(162), Value(t178247), SITE(117586)); t178247; });
(void)({ const Value t178248 = c2_78748; invoke(t178248, NM(163), SITE(117587), nullptr, uint32_t(0)); });
(void)({ const Value t178249 = P14_78745; ({ const Value t178250[] = {listed({listed({listed({Value((a2_78750 - 0.28)), Value(0.33)}), listed({Value((a2_78750 - 0.1)), Value(0.74)}), listed({Value((a2_78750 + 0.22)), Value(0.74)}), listed({Value((a2_78750 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_78750 + 0.2)), Value(0.74)}), listed({Value((a2_78750 + 0.18)), Value(1.02)}), listed({Value((a2_78750 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_78750 - 0.12)), Value(0.74)}), listed({Value((a2_78750 - 0.14)), Value(0.92)}), listed({Value((a2_78750 - 0.24)), Value(0.92)})})}), col_78751, Value(1.3)}; invoke(t178249, NM(246), SITE(117588), t178250, uint32_t(3)); }); });
(void)({ const Value t178251 = P14_78745; ({ const Value t178252[] = {Value((a2_78750 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t178253[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_78746, undefined, t178253, uint32_t(1)); }), Value(false)}; invoke(t178251, NM(82), SITE(117589), t178252, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 98994
Value w13045(const Call& c) { (void)c;   const Value P14_79001 = c.fn->held_()[0]; const Value W8_79003 = c.fn->held_()[1]; const Value f3_79002 = c.fn->held_()[2];  const Value t179058 = listOf(c[0]); Value t_79009 = element(t179058, 0.0); Value e_79010 = element(t179058, 1.0); 
(void)({ const Value t179059 = P14_79001; ({ const Value t179060[] = {Value(((-1.2) + (num(e_79010) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W8_79003}; invoke(t179059, NM(82), SITE(118068), t179060, uint32_t(5)); }); });
(void)({ const Value t179061 = P14_79001; ({ const Value t179062[] = {t_79009, Value(((-0.84) + (num(e_79010) * 0.86))), Value(3.08), Value(0.5), ({ const Value t179063[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_79002, undefined, t179063, uint32_t(1)); })}; invoke(t179061, NM(37), SITE(118069), t179062, uint32_t(5)); }); });
return undefined;
}
// during 99618
Value w13103(const Call& c) { (void)c;     Value a2_79284 = c[0]; Value b_79285 = c[1]; Value t179745 = c[2]; if (t179745.undef()) t179745 = Value(function(w13104, "f3", 0, {}, 2)); Value f3_79286 = t179745; 
return Value(function(w13105, "", 1, {a2_79284, b_79285, f3_79286}, 2));
}
// city3 99634
Value w13110(const Call& c) { Globals& G = *now_; (void)c;     Value X_79312 = c[0]; Value z_79313 = c[1]; Value base10_79314 = c[2]; Value k_79315 = c[3]; Value sd_79316 = c[4]; 
return Value(({ double t179767 = (num(base10_79314) - 0.5); (t179767 + (less(z_79313, Value(9000.0), 1) ? (260.0 * num(({ const Value t179766[] = {sd_79316, add(k_79315, Value(100.0)), X_79312, Value((num(z_79313) * 0.3))}; call(G.ribs2_3161, undefined, t179766, uint32_t(4)); }))) : 0.0)); }));
}
// knolls2 99657
Value w13116(const Call& c) { Globals& G = *now_; (void)c;     Value X_79346 = c[0]; Value z_79347 = c[1]; Value base10_79348 = c[2]; Value k_79349 = c[3]; Value sd_79350 = c[4]; 
Value n3_79351 = ({ const Value t179800[] = {sd_79350, k_79349, X_79346, Value(((num(z_79347) * 0.42) + 190.0)), Value(((num(z_79347) * 0.15) + 60.0)), Value(((num(z_79347) * 0.05) + 20.0))}; call(G.N34_3159, undefined, t179800, uint32_t(6)); }); double off3_79352 = Jmax(0.0, (num(z_79347) - 40.0)); Value r_79353 = ({ const Value t179801[] = {sd_79350, add(k_79349, Value(100.0)), X_79346, Value(((num(z_79347) * 0.3) + 210.0))}; call(G.ridge6_3160, undefined, t179801, uint32_t(4)); });
return ({ Value t179804 = ({ Value t179803 = add(base10_79348, Value(((Jmin(off3_79352, 340.0) * 0.15) * ({ double t179802 = (0.35 + (0.95 * num(r_79353))); (t179802 + (0.3 * num(n3_79351))); })))); add(t179803, Value((less(z_79347, Value(500.0), 1) ? ((Jmin(num(z_79347), 5000.0) * 0.02) * num(r_79353)) : 0.0))); }); add(t179804, Value((less(z_79347, Value(5000.0), 1) ? (160.0 * num(r_79353)) : 0.0))); });
}
// function 100227
Value w13139(const Call& c) { Globals& G = *now_; (void)c;     Value e_79413 = c[0]; 
return ({ const Value t179867 = ({ const Value t179865[] = {e_79413}; call(G.white_3156, undefined, t179865, uint32_t(1)); }); !truthy(t179867) ? t179867 : ({ const Value t179866[] = {e_79413}; call(G.day16_3152, undefined, t179866, uint32_t(1)); }); });
}
// function 100561
Value w13171(const Call& c) { (void)c;   const Value k2_79570 = c.fn->held_()[0]; const Value ox2_79568 = c.fn->held_()[1]; const Value m4_79567 = c.fn->held_()[2]; const Value oy2_79569 = c.fn->held_()[3]; const Value k22_79571 = c.fn->held_()[4];  const Value t180172 = listOf(c[0]); Value x_79572 = element(t180172, 0.0); Value y_79573 = element(t180172, 1.0); Value dx_79574 = element(t180172, 2.0); Value dy_79575 = element(t180172, 3.0); Value r0_79576 = element(t180172, 4.0); Value r12_79577 = element(t180172, 5.0); Value col_79578 = element(t180172, 6.0); Value al_79579 = element(t180172, 7.0); 
return listed({Value((((num(x_79572) / num(k2_79570)) - num(ox2_79568)) / num(m4_79567))), Value(((num(oy2_79569) - (num(y_79573) / num(k22_79571))) / num(m4_79567))), Value(((num(dx_79574) / num(k2_79570)) / num(m4_79567))), Value((((-num(dy_79575)) / num(k22_79571)) / num(m4_79567))), Value(((num(r0_79576) / num(k2_79570)) / num(m4_79567))), Value(((num(r12_79577) / num(k2_79570)) / num(m4_79567))), col_79578, al_79579});
}
// lettersWide 102771
Value w13289(const Call& c) { (void)c;     Value t_80143 = c[0]; Value h4_80144 = c[1]; 
return Value(((num(({ const Value t180980 = ({ Arr* t180979 = array(1); spread(t180979, t_80143); Value{t180979}; }); ({ const Value t180981[] = {Value(function(w13290, "", 2, {}, 2)), Value((-1.4))}; invoke(t180980, NM(498), SITE(119304), t180981, uint32_t(2)); }); })) * num(h4_80144)) / 6.0));
}
// function 105563
Value w13494(const Call& c) { Globals& G = *now_; (void)c;     Value c2_81375 = c[0]; Value p_81376 = c[1]; 
double w_81377 = (0.75 + (0.5 * num(({ const Value t183980[] = {p_81376, Value(1.0), Value(31.0)}; call(G.hash_226, undefined, t183980, uint32_t(3)); })))); Value P14_81379 = listed({listed({Value((-w_81377)), Value(0.0)}), listed({Value((((-w_81377) * 0.92) * f13495(1.0, p_81376))), Value((0.42 * f13495(2.0, p_81376)))}), listed({Value(((-w_81377) * 0.45)), Value((0.86 * f13495(3.0, p_81376)))}), listed({Value((w_81377 * 0.25)), Value(0.98)}), listed({Value((w_81377 * 0.82)), Value((0.62 * f13495(4.0, p_81376)))}), listed({Value(w_81377), Value(0.16)}), listed({Value((w_81377 * 0.94)), Value(0.0)})});
(void)({ const Value t183981 = c2_81375; invoke(t183981, NM(159), SITE(120838), nullptr, uint32_t(0)); });
(void)({ const Value t183982 = P14_81379; ({ const Value t183983[] = {Value(function(w13496, "", 2, {c2_81375}, 2))}; invoke(t183982, NM(21), SITE(120839), t183983, uint32_t(1)); }); });
(void)({ const Value t183984 = c2_81375; invoke(t183984, NM(164), SITE(120840), nullptr, uint32_t(0)); });
(void)({ const Value t183985 = TX(8764); set(c2_81375, NM(25), t183985, SITE(120841)); t183985; });
(void)({ const Value t183986 = c2_81375; invoke(t183986, NM(161), SITE(120842), nullptr, uint32_t(0)); });
(void)({ const Value t183987 = c2_81375; invoke(t183987, NM(159), SITE(120843), nullptr, uint32_t(0)); });
(void)({ const Value t183988 = c2_81375; ({ Arr* t183989 = array(1); spread(t183989, element(P14_81379, 1.0)); const Value t183989r = invoke(t183988, NM(166), SITE(120844), t183989->a, uint32_t(t183989->n)); keep(t183989); t183989r; }); });
(void)({ const Value t183990 = c2_81375; ({ Arr* t183991 = array(1); spread(t183991, element(P14_81379, 2.0)); const Value t183991r = invoke(t183990, NM(165), SITE(120845), t183991->a, uint32_t(t183991->n)); keep(t183991); t183991r; }); });
(void)({ const Value t183992 = c2_81375; ({ Arr* t183993 = array(1); spread(t183993, element(P14_81379, 3.0)); const Value t183993r = invoke(t183992, NM(165), SITE(120846), t183993->a, uint32_t(t183993->n)); keep(t183993); t183993r; }); });
(void)({ const Value t183994 = c2_81375; ({ Arr* t183995 = array(1); spread(t183995, element(P14_81379, 4.0)); const Value t183995r = invoke(t183994, NM(165), SITE(120847), t183995->a, uint32_t(t183995->n)); keep(t183995); t183995r; }); });
(void)({ const Value t183996 = c2_81375; ({ const Value t183997[] = {Value((w_81377 * 0.3)), Value(0.62)}; invoke(t183996, NM(165), SITE(120848), t183997, uint32_t(2)); }); });
(void)({ const Value t183998 = c2_81375; ({ const Value t183999[] = {Value(((-w_81377) * 0.3)), Value(0.56)}; invoke(t183998, NM(165), SITE(120849), t183999, uint32_t(2)); }); });
(void)({ const Value t184000 = c2_81375; invoke(t184000, NM(164), SITE(120850), nullptr, uint32_t(0)); });
(void)({ const Value t184001 = TX(8765); set(c2_81375, NM(25), t184001, SITE(120851)); t184001; });
(void)({ const Value t184002 = c2_81375; invoke(t184002, NM(161), SITE(120852), nullptr, uint32_t(0)); });
(void)({ const Value t184003 = c2_81375; invoke(t184003, NM(159), SITE(120853), nullptr, uint32_t(0)); });
(void)({ const Value t184004 = c2_81375; ({ const Value t184005[] = {Value((w_81377 * 0.3)), Value(0.62)}; invoke(t184004, NM(166), SITE(120854), t184005, uint32_t(2)); }); });
(void)({ const Value t184006 = c2_81375; ({ Arr* t184007 = array(1); spread(t184007, element(P14_81379, 4.0)); const Value t184007r = invoke(t184006, NM(165), SITE(120855), t184007->a, uint32_t(t184007->n)); keep(t184007); t184007r; }); });
(void)({ const Value t184008 = c2_81375; ({ Arr* t184009 = array(1); spread(t184009, element(P14_81379, 5.0)); const Value t184009r = invoke(t184008, NM(165), SITE(120856), t184009->a, uint32_t(t184009->n)); keep(t184009); t184009r; }); });
(void)({ const Value t184010 = c2_81375; ({ Arr* t184011 = array(1); spread(t184011, element(P14_81379, 6.0)); const Value t184011r = invoke(t184010, NM(165), SITE(120857), t184011->a, uint32_t(t184011->n)); keep(t184011); t184011r; }); });
(void)({ const Value t184012 = c2_81375; ({ const Value t184013[] = {Value((w_81377 * 0.4)), Value(0.0)}; invoke(t184012, NM(165), SITE(120858), t184013, uint32_t(2)); }); });
(void)({ const Value t184014 = c2_81375; invoke(t184014, NM(164), SITE(120859), nullptr, uint32_t(0)); });
(void)({ const Value t184015 = TX(8766); set(c2_81375, NM(25), t184015, SITE(120860)); t184015; });
(void)({ const Value t184016 = c2_81375; invoke(t184016, NM(161), SITE(120861), nullptr, uint32_t(0)); });
return undefined;
}
// bore2 105919
Value w13553(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_81631 = c.fn->held_()[0]; Box* kit5_81646 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_81694 = c[0]; Value b_81695 = c[1]; 
Value x_81696 = a2_81694;
for (Walk t184532(({ const Value t184534 = ({ Arr* t184533 = array(1); spread(t184533, get(M7_81631, NM(3039), SITE(121294))); Value{t184533}; }); ({ const Value t184535[] = {Value(function(w13554, "", 2, {}, 2))}; invoke(t184534, NM(67), SITE(121295), t184535, uint32_t(1)); }); })); t184532.next();) { Value q2_81699 = t184532.now();
if (((!equal(get(q2_81699, NM(56), SITE(121296)), TX(1410)) && ({ Value t184536 = get(q2_81699, NM(96), SITE(121297)); less(t184536, x_81696, 1); })) && less(get(q2_81699, NM(95), SITE(121298)), b_81695, 0))) {
{
(void)({ const Value t184537 = self; ({ const Value t184538[] = {kit5_81646->v, get(M7_81631, NM(122), SITE(121299)), x_81696, Value(Jmin(num(b_81695), num(get(q2_81699, NM(95), SITE(121300)))))}; invoke(t184537, NM(1826), SITE(121301), t184538, uint32_t(4)); }); });
(void)(x_81696 = Value(({ Value t184539 = x_81696; Jmax(num(t184539), num(get(q2_81699, NM(96), SITE(121302)))); })));
}
}
}
(void)({ const Value t184540 = self; ({ const Value t184541[] = {kit5_81646->v, get(M7_81631, NM(122), SITE(121303)), x_81696, b_81695}; invoke(t184540, NM(1826), SITE(121304), t184541, uint32_t(4)); }); });
return undefined;
}
// glowed 105983
Value f13567(Value f3_81766, Value q2_81767, Value fine_81754) { Globals& G = *now_; 
return ({ const Value t184708[] = {q2_81767, Value(({ double t184709 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_81766, NM(77), SITE(121375))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t184709 + (truthy(fine_81754) ? 0.0 : 0.1)); }))}; call(G.dim7_3384, undefined, t184708, uint32_t(2)); });
}
// dome 106278
Value w13629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82123 = c[0]; Value d_82124 = c[1]; 
const Value t185209 = k_82123; needObject(t185209); Value sc_82125 = get(t185209, NM(1146), SITE(121566)); Value L3_82126 = get(t185209, NM(171), SITE(121567)); Value F6_82127 = get(t185209, NM(283), SITE(121568)); Value pt_82128 = get(t185209, NM(3137), SITE(121569)); Value band5_82129 = get(t185209, NM(568), SITE(121570)); Value line8_82130 = get(t185209, NM(48), SITE(121571)); Value fine_82131 = get(t185209, NM(832), SITE(121572)); Value out10_82132 = get(t185209, NM(924), SITE(121573)); Value S03_82133 = get(t185209, NM(3138), SITE(121574)); Value S110_82134 = get(t185209, NM(3139), SITE(121575)); Value M7_82135 = get(t185209, NM(1302), SITE(121576)); Value w_82136 = get(self, NM(4), SITE(121577)); double a2_82137 = Jmax(num(S03_82133), (({ Value t185210 = get(d_82124, NM(1058), SITE(121578)); (num(t185210) - num(get(d_82124, NM(90), SITE(121579)))); }) + 1.0)); double b_82138 = Jmin(num(S110_82134), (num(({ Value t185211 = get(d_82124, NM(1058), SITE(121580)); add(t185211, get(d_82124, NM(90), SITE(121581))); })) - 1.0)); Value G16_82139 = ({ const Value t185212 = w_82136; ({ const Value t185213[] = {get(d_82124, NM(1058), SITE(121582))}; invoke(t185212, NM(40), SITE(121583), t185213, uint32_t(1)); }); }); double nu_82140 = 40.0; double nv_82141 = 7.0; Value stops2_82142 = ({ const Value t185214 = get(out10_82132, NM(74), SITE(121584)); ({ const Value t185215[] = {Value(function(w13630, "", 1, {}, 2))}; invoke(t185214, NM(52), SITE(121585), t185215, uint32_t(1)); }); }); Value stopNear_82143 = Value(function(w13631, "stopNear", 1, {stops2_82142}, 2));
if ((b_82138 > a2_82137)) {
{
Value l_82157 = ({ const Value t185216[] = {Value(a2_82137), Value(b_82138), Value((truthy(fine_82131) ? 10.0 : 40.0)), ({ const Value t185217 = get(M7_82135, NM(3039), SITE(121586)); ({ const Value t185218[] = {Value(function(w13633, "", 1, {}, 2))}; invoke(t185217, NM(472), SITE(121587), t185218, uint32_t(1)); }); })}; call(line8_82130, undefined, t185216, uint32_t(4)); }); Value Z6_82159 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows3_82160 = ({ const Value t185221 = ({ const Value t185219 = Z6_82159; ({ const Value t185220[] = {Value(function(w13635, "", 2, {}, 2))}; invoke(t185219, NM(16), SITE(121588), t185220, uint32_t(1)); }); }); invoke(t185221, NM(201), SITE(121589), nullptr, uint32_t(0)); });
(void)({ const Value t185222 = rows3_82160; ({ const Value t185223[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t185222, NM(2), SITE(121590), t185223, uint32_t(1)); }); });
(void)({ const Value t185224 = self; ({ const Value t185225[] = {k_82123, l_82157, ({ const Value t185226[] = {made(SHAPE(1634), {w_82136}), ({ const Value t185227[] = {w_82136, d_82124, Value((-1.0))}; call(G.place32_2782, undefined, t185227, uint32_t(3)); })}; call(G.lookAt_2784, undefined, t185226, uint32_t(2)); }), rows3_82160, Value(2600.0), Value(0.0), stopNear_82143, Value(function(w13636, "", 3, {d_82124}, 2))}; invoke(t185224, NM(364), SITE(121591), t185225, uint32_t(8)); }); });
double p_82161 = Jmax(a2_82137, num(get(d_82124, NM(77), SITE(121592)))); double q2_82162 = Jmin(b_82138, num(get(d_82124, NM(75), SITE(121593))));
if ((q2_82162 > p_82161)) {
(void)({ const Value t185228 = self; ({ const Value t185229[] = {k_82123, d_82124, Value(p_82161), Value(q2_82162), Value(0.0), stopNear_82143}; invoke(t185228, NM(3142), SITE(121594), t185229, uint32_t(6)); }); });
}
(void)({ const Value t185230 = self; ({ const Value t185231[] = {k_82123, d_82124, l_82157, Value(a2_82137), Value(b_82138), Value(3.0)}; invoke(t185230, NM(94), SITE(121595), t185231, uint32_t(6)); }); });
}
}
Value C5_82145 = ({ const Value t185232[] = {({ const Value t185233[] = {get(d_82124, NM(1058), SITE(121596))}; call(F6_82127, undefined, t185233, uint32_t(1)); }), Value((30.0 - num(get(d_82124, NM(1622), SITE(121597))))), Value(0.0)}; call(pt_82128, undefined, t185232, uint32_t(3)); }); Value pts3_82151 = construct(global(NM(396), SITE(121598)), nullptr, uint32_t(0));

{ double i_82208 = 0.0;
for (; (i_82208 < nu_82140); (i_82208 = (i_82208 + 1.0))) {
{
double u_82209 = ((((i_82208 + 0.5) / nu_82140) * M_PI) * 2.0);
if ((!f13643(({ Value t185235 = get(d_82124, NM(1058), SITE(121599)); add(t185235, Value((num(get(d_82124, NM(90), SITE(121600))) * std::cos(u_82209)))); }), S03_82133, S110_82134) && ({ double t185237 = std::fabs(({ Value t185236 = get(d_82124, NM(1058), SITE(121601)); (num(t185236) - (num(add(S03_82133, S110_82134)) / 2.0)); })); less(Value(t185237), add(get(d_82124, NM(90), SITE(121602)), Value(500.0)), 1); }))) {
continue;
}
{ double j_82210 = 0.0;
for (; (j_82210 < nv_82141); (j_82210 = (j_82210 + 1.0))) {
{
Value p_82211 = ({ double t185239 = i_82208; f13644(t185239, j_82210, nu_82140, pts3_82151, nv_82141, d_82124, F6_82127, pt_82128, G16_82139, out10_82132); }); Value q2_82212 = ({ double t185240 = (i_82208 + 1.0); f13644(t185240, j_82210, nu_82140, pts3_82151, nv_82141, d_82124, F6_82127, pt_82128, G16_82139, out10_82132); }); Value r_82213 = ({ double t185241 = (i_82208 + 1.0); f13644(t185241, (j_82210 + 1.0), nu_82140, pts3_82151, nv_82141, d_82124, F6_82127, pt_82128, G16_82139, out10_82132); }); Value g_82214 = ({ double t185242 = i_82208; f13644(t185242, (j_82210 + 1.0), nu_82140, pts3_82151, nv_82141, d_82124, F6_82127, pt_82128, G16_82139, out10_82132); }); double X_82215 = (num(({ Value t185245 = ({ Value t185244 = ({ Value t185243 = element(p_82211, 3.0); add(t185243, element(q2_82212, 3.0)); }); add(t185244, element(r_82213, 3.0)); }); add(t185245, element(g_82214, 3.0)); })) / 4.0);
if (!f13643(Value(X_82215), S03_82133, S110_82134)) {
continue;
}
bool main_82216 = !truthy(Jmod(i_82208, 4.0)); Value st4_82217 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_82218 = ({ const Value t185246[] = {get(d_82124, NM(106), SITE(121603)), Value(i_82208), Value(j_82210)}; call(G.hash_226, undefined, t185246, uint32_t(3)); });
if (truthy(({ const bool t185247 = main_82216; t185247 ? Value(t185247) : fine_82131; }))) {
(void)f13645(p_82211, g_82214, (main_82216 ? (truthy(fine_82131) ? 2.4 : 3.4) : 1.1), st4_82217, C5_82145, d_82124, L3_82126);
}
bool cut3_82220 = (((j_82210 == 0.0) && (({ Value t185248 = element(p_82211, 4.0); Jmin(num(t185248), num(element(q2_82212, 4.0))); }) < 4.6)) && (({ Value t185249 = element(p_82211, 4.0); Jmax(num(t185249), num(element(q2_82212, 4.0))); }) > (-9.6))); Value ts_82221 = (cut3_82220 ? ({ const Value t185252 = ({ const Value t185250 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t185251[] = {Value(function(w13648, "", 1, {p_82211, q2_82212}, 2))}; invoke(t185250, NM(16), SITE(121604), t185251, uint32_t(1)); }); }); ({ const Value t185253[] = {Value(function(w13649, "", 2, {}, 2))}; invoke(t185252, NM(67), SITE(121605), t185253, uint32_t(1)); }); }) : null); Value runs5_82222 = (cut3_82220 ? ({ const Value t185254 = listed({listed({Value(0.0), element(ts_82221, 0.0)}), listed({element(ts_82221, 1.0), Value(1.0)})}); ({ const Value t185255[] = {Value(function(w13650, "", 1, {}, 2))}; invoke(t185254, NM(52), SITE(121606), t185255, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t185257 = ({ const bool t185256 = (j_82210 == 0.0); t185256 ? Value(t185256) : fine_82131; }); truthy(t185257) ? t185257 : Value((Jmod(j_82210, 2.0) == 0.0)); }))) {
for (Walk t185258(runs5_82222); t185258.next();) { const Value t185259 = listOf(t185258.now()); Value t0_82230 = element(t185259, 0.0); Value t1_82231 = element(t185259, 1.0);
(void)({ Value t185260 = f13647(p_82211, q2_82212, t0_82230); Value t185261 = f13647(p_82211, q2_82212, t1_82231); f13645(t185260, t185261, ((j_82210 == 0.0) ? 3.0 : (truthy(fine_82131) ? 1.1 : 1.8)), st4_82217, C5_82145, d_82124, L3_82126); });
}
}
if (truthy(get(self, NM(857), SITE(121607)))) {
{
Value c2_82232 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_82233 = (0.035 + ((0.075 * num(die2_82218)) * num(die2_82218)));
if (!cut3_82220) {
(void)({ const Value t185262 = self; ({ const Value t185263[] = {p_82211, q2_82212, r_82213, g_82214, c2_82232, Value(al_82233)}; invoke(t185262, NM(836), SITE(121608), t185263, uint32_t(6)); }); });
} else {
{
for (Walk t185264(runs5_82222); t185264.next();) { const Value t185265 = listOf(t185264.now()); Value t02_82241 = element(t185265, 0.0); Value t12_82242 = element(t185265, 1.0);
(void)({ const Value t185266 = self; ({ const Value t185267[] = {f13647(p_82211, q2_82212, t02_82241), f13647(p_82211, q2_82212, t12_82242), f13647(g_82214, r_82213, t12_82242), f13647(g_82214, r_82213, t02_82241), c2_82232, Value(al_82233)}; invoke(t185266, NM(836), SITE(121609), t185267, uint32_t(6)); }); });
}
const Value t185268 = listOf(ts_82221); Value t0_82234 = element(t185268, 0.0); Value t1_82235 = element(t185268, 1.0); Value A3_82236 = f13647(p_82211, q2_82212, t0_82234); Value B12_82237 = f13647(p_82211, q2_82212, t1_82235); Value C22_82238 = f13647(g_82214, r_82213, t1_82235); Value D22_82239 = f13647(g_82214, r_82213, t0_82234); double h4_82240 = (9.9 / Jmax(10.0, ({ Value t185269 = element(D22_82239, 1.0); (num(t185269) - num(element(A3_82236, 1.0))); })));
(void)({ const Value t185270 = self; ({ const Value t185271[] = {f13647(A3_82236, D22_82239, Value(h4_82240)), f13647(B12_82237, C22_82238, Value(h4_82240)), C22_82238, D22_82239, c2_82232, Value(al_82233)}; invoke(t185270, NM(836), SITE(121610), t185271, uint32_t(6)); }); });
}
}
}
}
if ((main_82216 && (j_82210 < nv_82141))) {
(void)({ const Value t185272 = get(out10_82132, NM(258), SITE(121611)); ({ const Value t185273[] = {made(SHAPE(1977), {({ const Value t185274 = g_82214; ({ const Value t185275[] = {Value(0.0), Value(3.0)}; invoke(t185274, NM(211), SITE(121612), t185275, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t185276 = (i_82208 * 9.0); (t185276 + j_82210); }))})}; invoke(t185272, NM(2), SITE(121613), t185273, uint32_t(1)); }); });
}
if ((j_82210 == 0.0)) {
for (Walk t185277(runs5_82222); t185277.next();) { const Value t185278 = listOf(t185277.now()); Value t0_82243 = element(t185278, 0.0); Value t1_82244 = element(t185278, 1.0);
{
Value p__82245 = p_82211; Value q__82246 = q2_82212;
{
Value p2_82247 = f13647(p__82245, q__82246, t0_82243); Value q3_82248 = f13647(p__82245, q__82246, t1_82244);

(void)({ const Value t185279 = L3_82126; ({ const Value t185280[] = {f13651(p2_82247), f13651(q3_82248), f13652(q3_82248), f13652(p2_82247), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t185279, NM(1626), SITE(121614), t185280, uint32_t(6)); }); });
Value o_82251 = f13642(p2_82247, f13640(f13638(p2_82247, C5_82145)), 6.0); Value e_82252 = f13642(q3_82248, f13640(f13638(q3_82248, C5_82145)), 6.0);
(void)({ const Value t185281 = L3_82126; ({ const Value t185282[] = {f13652(p2_82247), f13652(q3_82248), listed({element(e_82252, 0.0), Value((num(element(e_82252, 1.0)) - 3.0)), element(e_82252, 2.0)}), listed({element(o_82251, 0.0), Value((num(element(o_82251, 1.0)) - 3.0)), element(o_82251, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t185281, NM(1626), SITE(121615), t185282, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
}
// o 106350
Value f13654(Value z0_82273, Value clip2_82262, Value side7_82266, Value k_82255) { 
return Value(function(w13655, "", 1, {clip2_82262, side7_82266, z0_82273, k_82255}, 2));
}
Value w13654(const Call& c) { (void)c; const Value clip2_82262 = c.fn->held_()[0]; const Value side7_82266 = c.fn->held_()[1]; const Value k_82255 = c.fn->held_()[2]; return Value(f13654(c[0], clip2_82262, side7_82266, k_82255)); }
// far4 107014
Value w13801(const Call& c) { Globals& G = *now_; (void)c;     Value a2_82971 = c[0]; Value b_82972 = c[1]; 
return (truthy(({ const Value t186336 = a2_82971; !truthy(t186336) ? t186336 : b_82972; })) ? ({ Value t186335 = ({ Value t186332 = ({ const Value t186328[] = {Value(({ Value t186329 = element(a2_82971, 0.0); (num(t186329) - num(element(b_82972, 0.0))); }))}; call(G.abs10_3404, undefined, t186328, uint32_t(1)); }); add(t186332, ({ const Value t186330[] = {Value(({ Value t186331 = element(a2_82971, 1.0); (num(t186331) - num(element(b_82972, 1.0))); }))}; call(G.abs10_3404, undefined, t186330, uint32_t(1)); })); }); add(t186335, ({ const Value t186333[] = {Value(({ Value t186334 = element(a2_82971, 2.0); (num(t186334) - num(element(b_82972, 2.0))); }))}; call(G.abs10_3404, undefined, t186333, uint32_t(1)); })); }) : Value(60.0));
}
// d 107448
double f13814(Value q2_83018, Value b_83014, Value a2_83013, Value keep4_83015) { 
return (({ double t186435 = ({ double t186431 = ({ Value t186429 = element(b_83014, 0.0); (num(t186429) - num(element(a2_83013, 0.0))); }); (t186431 * ({ Value t186430 = element(q2_83018, 1.0); (num(t186430) - num(element(a2_83013, 1.0))); })); }); (t186435 - ({ double t186434 = ({ Value t186432 = element(b_83014, 1.0); (num(t186432) - num(element(a2_83013, 1.0))); }); (t186434 * ({ Value t186433 = element(q2_83018, 0.0); (num(t186433) - num(element(a2_83013, 0.0))); })); })); }) * num(keep4_83015));
}
// function 110184
Value w13929(const Call& c) { (void)c;   const double mid5_83375 = num(c.fn->held_()[0]);  Value K_83377 = c[0]; 
return f3438(K_83377, mid5_83375, 800.0);
}
// at14 110645
Value w13974(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value A3_83550 = c.fn->held_()[0]; const Value side7_83542 = c.fn->held_()[1]; const Value B12_83551 = c.fn->held_()[2]; const double n3_83552 = num(c.fn->held_()[3]); const Value u_83553 = c.fn->held_()[4];  Value j2_83566 = c[0]; 
(void)({ const Value t187707 = self; ({ const Value t187708[] = {A3_83550, side7_83542, j2_83566}; invoke(t187707, NM(3181), SITE(123564), t187708, uint32_t(3)); }); });
(void)({ const Value t187709 = self; ({ const Value t187710[] = {B12_83551, side7_83542, j2_83566}; invoke(t187709, NM(3181), SITE(123565), t187710, uint32_t(3)); }); });
return ({ const Value t187711[] = {element(element(get(A3_83550, NM(126), SITE(123566)), n3_83552), j2_83566), element(element(get(B12_83551, NM(126), SITE(123567)), n3_83552), j2_83566), u_83553}; call(G.mix3_223, undefined, t187711, uint32_t(3)); });
}
// function 110957
Value w14046(const Call& c) { (void)c;   const Value X2_83887 = c.fn->held_()[0]; const Value r_83888 = c.fn->held_()[1];  Value q2_83891 = c[0]; 
return Value((less(X2_83887, Value((num(get(q2_83891, NM(77), SITE(124258))) - num(r_83888))), 1) && less(X2_83887, add(get(q2_83891, NM(75), SITE(124259)), r_83888), 0)));
}
// function 110981
Value w14052(const Call& c) { (void)c;     Value i_83906 = c[0]; 
return Value(equal(get(i_83906, NM(56), SITE(124272)), TX(196)));
}
// things 111398
Value w14137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_84421 = c[0]; Value P14_84422 = c[1]; const Value t189299 = c[2]; needObject(t189299); Value tun_84423 = get(t189299, NM(1781), SITE(125003)); Value bri_84424 = get(t189299, NM(2858), SITE(125004)); Value town2_84425 = get(t189299, NM(99), SITE(125005)); Value stops2_84426 = get(t189299, NM(2799), SITE(125006)); 
Value w_84427 = get(self, NM(4), SITE(125007)); Value st4_84428 = get(self, NM(121), SITE(125008)); Value w2_84429 = get(st4_84428, NM(4), SITE(125009)); Value a2_84430 = get(out10_84421, NM(77), SITE(125010)); Value b_84431 = add(a2_84430, get(out10_84421, NM(58), SITE(125011))); Value ch2_84432 = ({ const Value t189300 = w2_84429; ({ const Value t189301[] = {add(a2_84430, Value(50.0))}; invoke(t189300, NM(87), SITE(125012), t189301, uint32_t(1)); }); }); Value free4_84434 = Value(function(w14139, "free4", 2, {w_84427, tun_84423, bri_84424, self}, 2));
for (Walk t189302(get(out10_84421, NM(74), SITE(125013))); t189302.next();) { Value i_84444 = t189302.now();
{
Value sg_84445 = Value(function(w14142, "sg", 1, {a2_84430, b_84431, i_84444, out10_84421, self}, 2));
if ((((equal(get(i_84444, NM(56), SITE(125014)), TX(195)) || equal(get(i_84444, NM(56), SITE(125015)), TX(175))) || equal(get(i_84444, NM(56), SITE(125016)), TX(52))) || equal(get(i_84444, NM(56), SITE(125017)), TX(173)))) {
(void)({ const Value t189303[] = {get(i_84444, NM(77), SITE(125018))}; call(sg_84445, undefined, t189303, uint32_t(1)); });
}
if (equal(get(i_84444, NM(56), SITE(125019)), TX(56))) {
(void)({ const Value t189304[] = {Value((num(get(i_84444, NM(77), SITE(125020))) - 45.0))}; call(sg_84445, undefined, t189304, uint32_t(1)); });
}
if (equal(get(i_84444, NM(56), SITE(125021)), TX(47))) {
(void)({ const Value t189305[] = {Value((num(get(i_84444, NM(77), SITE(125022))) - 130.0))}; call(sg_84445, undefined, t189305, uint32_t(1)); });
}
if ((equal(get(i_84444, NM(56), SITE(125023)), TX(176)) && !truthy(get(get(({ const Value t189306 = w_84427; ({ const Value t189307[] = {get(i_84444, NM(77), SITE(125024))}; invoke(t189306, NM(87), SITE(125025), t189307, uint32_t(1)); }); }), NM(90), SITE(125026)), NM(127), SITE(125027))))) {
(void)({ const Value t189308[] = {Value((num(get(i_84444, NM(77), SITE(125028))) - 20.0))}; call(sg_84445, undefined, t189308, uint32_t(1)); });
}
}
}
if (!truthy(get(w_84427, NM(92), SITE(125029)))) {
{
for (Walk t189309(({ const Value t189310 = w_84427; ({ const Value t189311[] = {Value((num(a2_84430) - 10.0)), add(b_84431, Value(460.0))}; invoke(t189310, NM(405), SITE(125030), t189311, uint32_t(2)); }); })); t189309.next();) { Value e_84447 = t189309.now();
if (less(get(e_84447, NM(114), SITE(125031)), Value(0.0), 1)) {
for (Walk t189312((({ Value t189313 = get(e_84447, NM(504), SITE(125032)); less(t189313, get(e_84447, NM(100), SITE(125033)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t189312.next();) { Value d_84448 = t189312.now();
{
double X_84449 = (num(get(e_84447, NM(77), SITE(125034))) - num(d_84448));
if (((less(Value(X_84449), a2_84430, 3) && less(Value(X_84449), b_84431, 0)) && !truthy(({ const Value t189314 = tun_84423; ({ const Value t189315[] = {Value(function(w14143, "", 1, {Value(X_84449)}, 2))}; invoke(t189314, NM(55), SITE(125035), t189315, uint32_t(1)); }); })))) {
(void)f14138(made(SHAPE(2016), {TX(1229), e_84447, Value(1.0), Value(X_84449), Value(1.0)}), out10_84421);
}
}
}
}
}
}
}
for (Walk t189316(({ const Value t189317 = w_84427; ({ const Value t189318[] = {b_84431, add(b_84431, Value(2400.0))}; invoke(t189317, NM(74), SITE(125036), t189318, uint32_t(2)); }); })); t189316.next();) { Value i_84451 = t189316.now();
if (equal(get(i_84451, NM(56), SITE(125037)), TX(40))) {
{
for (Walk t189319(({ const Value t189320[] = {get(w_84427, NM(78), SITE(125038))}; call(G.boardsOf_678, undefined, t189320, uint32_t(1)); })); t189319.next();) { Value d_84452 = t189319.now();
{
double X_84453 = (({ Value t189321 = get(i_84451, NM(77), SITE(125039)); (num(t189321) - num(get(G.STOP_674, NM(100), SITE(125040)))); }) - num(d_84452));
if (((less(Value(X_84453), a2_84430, 3) && less(Value(X_84453), b_84431, 0)) && !truthy(({ const Value t189324 = get(self, NM(325), SITE(125041)); !truthy(t189324) ? t189324 : ({ const Value t189322 = get(self, NM(325), SITE(125042)); ({ const Value t189323[] = {Value(X_84453)}; invoke(t189322, NM(3193), SITE(125043), t189323, uint32_t(1)); }); }); })))) {
(void)f14138(made(SHAPE(594), {TX(1229), i_84451, Value(X_84453), Value(1.0)}), out10_84421);
}
}
}
}
} else {
if (equal(get(i_84451, NM(56), SITE(125044)), TX(41))) {
for (Walk t189325(listed({Value(1000.0), Value(300.0)})); t189325.next();) { Value d_84454 = t189325.now();
{
double X_84455 = (({ Value t189326 = get(i_84451, NM(77), SITE(125045)); (num(t189326) - num(get(G.STOP_674, NM(100), SITE(125046)))); }) - num(d_84454));
if ((less(Value(X_84455), a2_84430, 3) && less(Value(X_84455), b_84431, 0))) {
(void)f14138(made(SHAPE(594), {TX(1229), i_84451, Value(X_84455), Value(1.0)}), out10_84421);
}
}
}
}
}
}
for (Walk t189327(({ const Value t189328 = w2_84429; ({ const Value t189329[] = {a2_84430, b_84431, TX(172)}; invoke(t189328, NM(74), SITE(125047), t189329, uint32_t(3)); }); })); t189327.next();) { Value i_84456 = t189327.now();
{
Value g_84457 = ({ const Value t189330 = self; ({ const Value t189331[] = {i_84456}; invoke(t189330, NM(929), SITE(125048), t189331, uint32_t(1)); }); });
if (truthy(({ const Value t189341 = ({ const bool t189337 = (((less(get(g_84457, NM(77), SITE(125049)), a2_84430, 0) || less(get(g_84457, NM(77), SITE(125050)), b_84431, 3)) || ({ Value t189334 = get(g_84457, NM(108), SITE(125051)); less(t189334, Value((truthy(({ const Value t189332 = G.ALONG_3584; ({ const Value t189333[] = {get(g_84457, NM(85), SITE(125052))}; invoke(t189332, NM(57), SITE(125053), t189333, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_84457, NM(85), SITE(125054)), TX(181))); t189337 ? Value(t189337) : ({ const Value t189336 = get(self, NM(1067), SITE(125055)); !truthy(t189336) ? t189336 : ({ const Value t189335[] = {g_84457}; call(G.isTrain_337, undefined, t189335, uint32_t(1)); }); }); }); truthy(t189341) ? t189341 : ({ const Value t189340 = ({ const Value t189338 = get(w_84427, NM(92), SITE(125056)); !truthy(t189338) ? t189338 : Value(less(get(g_84457, NM(108), SITE(125057)), Value(120.0), 0)); }); !truthy(t189340) ? t189340 : ({ const Value t189339[] = {w_84427, get(g_84457, NM(77), SITE(125058))}; call(G.near11_3519, undefined, t189339, uint32_t(2)); }); }); }))) {
continue;
}
Value z_84458 = ({ const Value t189342 = self; ({ const Value t189343[] = {g_84457, w2_84429}; invoke(t189342, NM(3194), SITE(125059), t189343, uint32_t(2)); }); });
if (truthy(z_84458)) {
(void)f14138(made(SHAPE(2017), {TX(4192), (equal(z_84458, get(g_84457, NM(108), SITE(125060))) ? g_84457 : ({ Obj* t189344 = object(2); copyInto(t189344, g_84457); t189344->put(NM(108), z_84458); Value{t189344}; })), get(g_84457, NM(77), SITE(125061)), z_84458, Value((-1.0))}), out10_84421);
}
}
}
for (Walk t189345(({ const Value t189346 = st4_84428; ({ const Value t189347[] = {a2_84430, b_84431}; invoke(t189346, NM(3189), SITE(125062), t189347, uint32_t(2)); }); })); t189345.next();) { Value q2_84459 = t189345.now();
{
if (truthy(({ const bool t189351 = (less(get(q2_84459, NM(108), SITE(125063)), Value(420.0), 1) || less(get(q2_84459, NM(108), SITE(125064)), Value(30.0), 0)); t189351 ? Value(t189351) : ({ const Value t189350 = ({ const Value t189348 = get(w_84427, NM(92), SITE(125065)); !truthy(t189348) ? t189348 : Value(less(get(q2_84459, NM(108), SITE(125066)), Value(80.0), 0)); }); !truthy(t189350) ? t189350 : ({ const Value t189349[] = {w_84427, get(q2_84459, NM(77), SITE(125067))}; call(G.near11_3519, undefined, t189349, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t189352[] = {get(q2_84459, NM(77), SITE(125068)), Value(12.0)}; call(free4_84434, undefined, t189352, uint32_t(2)); }))) {
continue;
}
if (!truthy(get(q2_84459, NM(1384), SITE(125069)))) {
(void)f14138(made(SHAPE(2017), {TX(8809), q2_84459, get(q2_84459, NM(77), SITE(125070)), get(q2_84459, NM(108), SITE(125071)), Value((-1.0))}), out10_84421);
}
}
}
if (!truthy(get(w_84427, NM(92), SITE(125072)))) {
for (Walk t189353(listed({Value((-1.0)), Value(1.0)})); t189353.next();) { Value side7_84460 = t189353.now();
for (Walk t189354(({ const Value t189355 = st4_84428; ({ const Value t189356[] = {a2_84430, b_84431, side7_84460}; invoke(t189355, NM(1362), SITE(125073), t189356, uint32_t(3)); }); })); t189354.next();) { Value q2_84461 = t189354.now();
{
(void)f14138(made(SHAPE(2017), {TX(8809), q2_84461, get(q2_84461, NM(77), SITE(125074)), get(q2_84461, NM(108), SITE(125075)), side7_84460}), out10_84421);
if (truthy(({ const Value t189357 = G.PROPS_3582; ({ const Value t189358[] = {get(q2_84461, NM(64), SITE(125076))}; invoke(t189357, NM(57), SITE(125077), t189358, uint32_t(1)); }); }))) {
(void)f14138(made(SHAPE(2018), {TX(8809), q2_84461, get(q2_84461, NM(77), SITE(125078)), get(q2_84461, NM(108), SITE(125079)), side7_84460, Value(1.0)}), out10_84421);
}
}
}
}
}
if (truthy(get(w_84427, NM(92), SITE(125080)))) {
for (Walk t189359(({ const Value t189361[] = {get(w_84427, NM(92), SITE(125081)), a2_84430, b_84431}; call(G.boards9_3528, undefined, t189361, uint32_t(3)); })); t189359.next();) { const Value t189360 = listOf(t189359.now()); Value X_84462 = element(t189360, 0.0); Value text2_84463 = element(t189360, 1.0); Value warn_84464 = element(t189360, 2.0);
for (Walk t189362(listed({Value((-1.0)), Value(1.0)})); t189362.next();) { Value side7_84465 = t189362.now();
(void)f14138(made(SHAPE(2019), {TX(661), add(get(get(w_84427, NM(92), SITE(125082)), NM(77), SITE(125083)), X_84462), text2_84463, warn_84464, side7_84465, Value(1.0)}), out10_84421);
}
}
}
double ma_84435 = (num(({ Value t189363 = get(ch2_84432, NM(98), SITE(125084)); add(t189363, get(ch2_84432, NM(75), SITE(125085))); })) - num(b_84431)); double mb_84436 = (num(({ Value t189364 = get(ch2_84432, NM(98), SITE(125086)); add(t189364, get(ch2_84432, NM(75), SITE(125087))); })) - num(a2_84430));
if ((((std::fabs((((ma_84435 + mb_84436) / 2.0) - num(add(a2_84430, Value(50.0))))) > 1600.0) && less(Value(ma_84435), get(ch2_84432, NM(98), SITE(125088)), 1)) && less(Value(mb_84436), get(ch2_84432, NM(75), SITE(125089)), 0))) {
{

for (Walk t189365(({ const Value t189366 = st4_84428; ({ const Value t189367[] = {Value(ma_84435), Value(mb_84436)}; invoke(t189366, NM(3189), SITE(125090), t189367, uint32_t(2)); }); })); t189365.next();) { Value q2_84468 = t189365.now();
if (truthy(({ const Value t189390 = ({ const Value t189387 = ({ const Value t189385 = ({ const Value t189381 = ({ const Value t189380 = ({ const Value t189379 = ({ const bool t189373 = !truthy(get(q2_84468, NM(1384), SITE(125091))); !t189373 ? Value(t189373) : ({ const bool t189372 = !truthy(({ const Value t189368 = get(self, NM(84), SITE(125092)); ({ const Value t189369[] = {get(q2_84468, NM(64), SITE(125093))}; invoke(t189368, NM(1389), SITE(125094), t189369, uint32_t(1)); }); })); t189372 ? Value(t189372) : ({ const Value t189370 = get(self, NM(84), SITE(125095)); ({ const Value t189371[] = {Value(f14144(q2_84468, ch2_84432)), get(q2_84468, NM(108), SITE(125096)), Value(1.0)}; invoke(t189370, NM(1433), SITE(125097), t189371, uint32_t(3)); }); }); }); }); !truthy(t189379) ? t189379 : ({ const bool t189378 = !truthy(({ const Value t189374 = G.ASTRIDE_988; ({ const Value t189375[] = {get(q2_84468, NM(64), SITE(125098))}; invoke(t189374, NM(57), SITE(125099), t189375, uint32_t(1)); }); })); t189378 ? Value(t189378) : ({ const Value t189376 = get(self, NM(84), SITE(125100)); ({ const Value t189377[] = {Value(f14144(q2_84468, ch2_84432)), Value(1.0)}; invoke(t189376, NM(371), SITE(125101), t189377, uint32_t(2)); }); }); }); }); !truthy(t189380) ? t189380 : Value(less(get(q2_84468, NM(108), SITE(125102)), Value(36.0), 1)); }); !truthy(t189381) ? t189381 : Value(less(get(q2_84468, NM(108), SITE(125103)), Value(420.0), 0)); }); !truthy(t189385) ? t189385 : Value(!truthy(({ const Value t189384 = ({ const Value t189382 = get(w_84427, NM(92), SITE(125104)); !truthy(t189382) ? t189382 : Value(less(get(q2_84468, NM(108), SITE(125105)), Value(80.0), 0)); }); !truthy(t189384) ? t189384 : ({ const Value t189383[] = {w_84427, Value(f14144(q2_84468, ch2_84432))}; call(G.near11_3519, undefined, t189383, uint32_t(2)); }); }))); }); !truthy(t189387) ? t189387 : ({ const Value t189386[] = {Value(f14144(q2_84468, ch2_84432)), Value(14.0)}; call(free4_84434, undefined, t189386, uint32_t(2)); }); }); !truthy(t189390) ? t189390 : Value(!truthy(({ const Value t189388 = stops2_84426; ({ const Value t189389[] = {Value(function(w14145, "", 1, {q2_84468, ch2_84432}, 2))}; invoke(t189388, NM(55), SITE(125106), t189389, uint32_t(1)); }); }))); }))) {
(void)f14138(made(SHAPE(2017), {TX(8809), q2_84468, Value(f14144(q2_84468, ch2_84432)), get(q2_84468, NM(108), SITE(125107)), Value(1.0)}), out10_84421);
}
}
for (Walk t189391(({ const Value t189392 = w2_84429; ({ const Value t189393[] = {Value(ma_84435), Value(mb_84436), TX(172)}; invoke(t189392, NM(74), SITE(125108), t189393, uint32_t(3)); }); })); t189391.next();) { Value i_84470 = t189391.now();
{
if (truthy(({ const bool t189397 = !truthy(({ const Value t189394 = G.MANY3_365; ({ const Value t189395[] = {get(i_84470, NM(85), SITE(125109))}; invoke(t189394, NM(57), SITE(125110), t189395, uint32_t(1)); }); })); t189397 ? Value(t189397) : ({ const Value t189396[] = {i_84470}; call(G.isTrain_337, undefined, t189396, uint32_t(1)); }); }))) {
continue;
}
Value g_84471 = ({ const Value t189398 = self; ({ const Value t189399[] = {i_84470}; invoke(t189398, NM(929), SITE(125111), t189399, uint32_t(1)); }); });
if (truthy(({ const Value t189408 = ({ const Value t189405 = ({ const bool t189403 = (less(get(g_84471, NM(108), SITE(125112)), Value(420.0), 1) || equal(get(g_84471, NM(85), SITE(125113)), TX(181))); t189403 ? Value(t189403) : ({ const Value t189402 = ({ const Value t189400 = get(w_84427, NM(92), SITE(125114)); !truthy(t189400) ? t189400 : Value(less(get(g_84471, NM(108), SITE(125115)), Value(120.0), 0)); }); !truthy(t189402) ? t189402 : ({ const Value t189401[] = {w_84427, Value(f14144(g_84471, ch2_84432))}; call(G.near11_3519, undefined, t189401, uint32_t(2)); }); }); }); truthy(t189405) ? t189405 : Value(!truthy(({ const Value t189404[] = {Value(f14144(g_84471, ch2_84432)), Value(40.0)}; call(free4_84434, undefined, t189404, uint32_t(2)); }))); }); truthy(t189408) ? t189408 : ({ const Value t189406 = stops2_84426; ({ const Value t189407[] = {Value(function(w14146, "", 1, {g_84471, ch2_84432}, 2))}; invoke(t189406, NM(55), SITE(125116), t189407, uint32_t(1)); }); }); }))) {
continue;
}
(void)f14138(made(SHAPE(2017), {TX(4192), g_84471, Value(f14144(g_84471, ch2_84432)), get(g_84471, NM(108), SITE(125117)), Value(1.0)}), out10_84421);
}
}
}
}
Value G16_84437 = get(get(get(get(self, NM(121), SITE(125118)), NM(4), SITE(125119)), NM(78), SITE(125120)), NM(2989), SITE(125121));
if (truthy(G16_84437)) {
{
for (Walk t189409(({ const Value t189410 = w2_84429; ({ const Value t189411[] = {a2_84430, b_84431, TX(52)}; invoke(t189410, NM(74), SITE(125122), t189411, uint32_t(3)); }); })); t189409.next();) { Value t_84473 = t189409.now();
for (Walk t189412(({ const Value t189413[] = {w2_84429, t_84473}; call(G16_84437, undefined, t189413, uint32_t(2)); })); t189412.next();) { Value q2_84474 = t189412.now();
if ((less(get(q2_84474, NM(77), SITE(125123)), a2_84430, 3) && less(get(q2_84474, NM(77), SITE(125124)), b_84431, 0))) {
(void)f14138(made(SHAPE(2017), {TX(4192), q2_84474, get(q2_84474, NM(77), SITE(125125)), get(q2_84474, NM(108), SITE(125126)), Value((-1.0))}), out10_84421);
}
}
}
}
}
Value seen2_84438 = construct(global(NM(454), SITE(125127)), nullptr, uint32_t(0));
for (Walk t189414(listed({a2_84430, Value((num(b_84431) - 0.1)), add(b_84431, Value(100.0)), add(b_84431, Value(200.0)), add(b_84431, Value(400.0))})); t189414.next();) { Value X_84475 = t189414.now();
{
Value c2_84476 = ({ const Value t189415 = w2_84429; ({ const Value t189416[] = {X_84475}; invoke(t189415, NM(87), SITE(125128), t189416, uint32_t(1)); }); });
if (truthy(({ const Value t189417 = seen2_84438; ({ const Value t189418[] = {get(c2_84476, NM(98), SITE(125129))}; invoke(t189417, NM(57), SITE(125130), t189418, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t189419 = seen2_84438; ({ const Value t189420[] = {get(c2_84476, NM(98), SITE(125131))}; invoke(t189419, NM(232), SITE(125132), t189420, uint32_t(1)); }); });
for (Walk t189421(({ const Value t189423[] = {get(w_84427, NM(78), SITE(125133)), ({ const Value t189424 = get(c2_84476, NM(90), SITE(125134)); truthy(t189424) ? t189424 : Value(object()); })}; call(G.backsOf_3372, undefined, t189423, uint32_t(2)); })); t189421.next();) { const Value t189422 = listOf(t189421.now()); Value zr_84477 = element(t189422, 0.0); Value z_84478 = element(t189422, 1.0); Value W8_84479 = element(t189422, 2.0); Value high4_84480 = element(t189422, 3.0); Value only2_84481 = element(t189422, 4.0);
for (Walk t189425(listed({Value((-1.0)), Value(1.0)})); t189425.next();) { Value side7_84482 = t189425.now();
{ Value X2_84483 = Value((std::ceil((num(a2_84430) / num(W8_84479))) * num(W8_84479)));
for (; less(X2_84483, b_84431, 0); (void)(X2_84483 = add(X2_84483, W8_84479))) {
{
Value m3_84484 = ({ Value t189427 = X2_84483; add(t189427, Value((num(W8_84479) / 2.0))); });
if (truthy(({ const bool t189432 = ((less(m3_84484, get(c2_84476, NM(98), SITE(125135)), 0) || less(m3_84484, get(c2_84476, NM(75), SITE(125136)), 3)) || (less(z_84478, Value(240.0), 0) && !truthy(({ const Value t189428[] = {m3_84484, Value((num(W8_84479) / 2.0))}; call(free4_84434, undefined, t189428, uint32_t(2)); })))); t189432 ? Value(t189432) : ({ const bool t189431 = (less(side7_84482, Value(0.0), 1) && less(z_84478, Value(140.0), 0)); !t189431 ? Value(t189431) : ({ const Value t189429 = stops2_84426; ({ const Value t189430[] = {Value(function(w14147, "", 1, {m3_84484, W8_84479}, 2))}; invoke(t189429, NM(55), SITE(125137), t189430, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f14138(made(SHAPE(2020), {TX(662), zr_84477, z_84478, W8_84479, high4_84480, only2_84481, X2_84483, ({ Value t189435 = (less(side7_84482, Value(0.0), 0) ? X2_84483 : Value((({ Value t189434 = ({ Value t189433 = get(c2_84476, NM(98), SITE(125138)); add(t189433, get(c2_84476, NM(75), SITE(125139))); }); (num(t189434) - num(X2_84483)); }) - num(W8_84479)))); add(t189435, Value((num(W8_84479) / 2.0))); }), side7_84482}), out10_84421);
}
} }
}
}
}
}
for (Walk t189436(f30(w_84427, a2_84430, b_84431)); t189436.next();) { Value t_84486 = t189436.now();
for (Walk t189437(listed({Value((-1.0)), Value(1.0)})); t189437.next();) { Value side7_84487 = t189437.now();
{ Box* X_84488 = box(Value((std::ceil((num(a2_84430) / 50.0)) * 50.0)));
for (bool t189438 = false;; t189438 = true) { if (t189438) { X_84488 = box(X_84488->v); (void)(X_84488->v = add(X_84488->v, Value(50.0)));
 } if (!less(X_84488->v, b_84431, 0)) break;
{
double p_84489 = ({ double t189440 = ({ Value t189439 = get(t_84486, NM(95), SITE(125140)); (num(t189439) - (truthy(element(get(t_84486, NM(97), SITE(125141)), 0.0)) ? 0.0 : 3.0)); }); Jmax(t189440, num(X_84488->v)); }); double q2_84490 = ({ Value t189442 = ({ Value t189441 = get(t_84486, NM(96), SITE(125142)); add(t189441, Value((truthy(element(get(t_84486, NM(97), SITE(125143)), 1.0)) ? 0.0 : 24.0))); }); Jmin(num(t189442), num(add(X_84488->v, Value(50.0)))); });
if (truthy(({ const bool t189447 = (((q2_84490 - p_84489) < 2.0) || !truthy(({ const Value t189443[] = {add(X_84488->v, Value(25.0)), Value(40.0)}; call(free4_84434, undefined, t189443, uint32_t(2)); }))); t189447 ? Value(t189447) : ({ const bool t189446 = less(side7_84487, Value(0.0), 1); !t189446 ? Value(t189446) : ({ const Value t189444 = stops2_84426; ({ const Value t189445[] = {Value(function(w14148, "", 1, {Value(reinterpret_cast<uint64_t>(X_84488), 0)}, 2))}; invoke(t189444, NM(55), SITE(125144), t189445, uint32_t(1)); }); }); }); }))) {
continue;
}
Value X2_84491 = (less(side7_84487, Value(0.0), 0) ? X_84488->v : ({ const Value t189448[] = {t_84486, X_84488->v, Value(50.0)}; call(G.mirrored_311, undefined, t189448, uint32_t(3)); })); double M7_84492 = num(add(X_84488->v, Value(25.0))); Value e0_84493 = ({ const Value t189450 = element(get(t_84486, NM(97), SITE(125145)), 0.0); !truthy(t189450) ? t189450 : Value(({ Value t189449 = get(t_84486, NM(95), SITE(125146)); less(t189449, X_84488->v, 3); })); }); Value e1_84494 = ({ const Value t189452 = element(get(t_84486, NM(97), SITE(125147)), 1.0); !truthy(t189452) ? t189452 : Value(({ Value t189451 = get(t_84486, NM(96), SITE(125148)); less(t189451, add(X_84488->v, Value(50.0)), 2); })); }); Value cut3_84495 = (truthy(({ const Value t189453 = e0_84493; truthy(t189453) ? t189453 : e1_84494; })) ? (less(side7_84487, Value(0.0), 0) ? listed({Value((p_84489 - M7_84492)), Value((q2_84490 - M7_84492)), e0_84493, e1_84494}) : listed({Value((M7_84492 - q2_84490)), Value((M7_84492 - p_84489)), e1_84494, e0_84493})) : null);
(void)f14138(({ Obj* t189454 = object(7); t189454->put(NM(56), TX(1966)); t189454->put(NM(83), X_84488->v); t189454->put(NM(1777), X2_84491); t189454->put(NM(84), side7_84487); t189454->put(NM(97), cut3_84495); t189454->put(NM(197), Value(1.0)); copyInto(t189454, ((less(side7_84487, Value(0.0), 0) && equal(get(t_84486, NM(91), SITE(125149)), TX(2207))) ? made(SHAPE(787), {Value(G.BEHIND_3552)}) : Value(object()))); Value{t189454}; }), out10_84421);
Value G17_84496 = ({ const Value t189455[] = {w_84427, add(X2_84491, Value(25.0))}; call(G.stalls2_3585, undefined, t189455, uint32_t(2)); });
if (truthy(G17_84496)) {
(void)f14138(made(SHAPE(2021), {TX(3634), X_84488->v, X2_84491, side7_84487, G17_84496, Value(1.0)}), out10_84421);
}
}
} }
}
}
if (truthy(get(get(w_84427, NM(78), SITE(125150)), NM(93), SITE(125151)))) {
{
for (Walk t189456(f30(w_84427, a2_84430, b_84431)); t189456.next();) { Value t_84498 = t189456.now();
if (equal(get(t_84498, NM(91), SITE(125152)), TX(314))) {
{
Value c2_84499 = ({ const Value t189457 = w2_84429; ({ const Value t189458[] = {Value((num(({ Value t189459 = get(t_84498, NM(95), SITE(125153)); add(t189459, get(t_84498, NM(96), SITE(125154))); })) / 2.0))}; invoke(t189457, NM(87), SITE(125155), t189458, uint32_t(1)); }); }); double X_84500 = (num(({ Value t189460 = get(c2_84499, NM(98), SITE(125156)); add(t189460, get(c2_84499, NM(75), SITE(125157))); })) / 2.0);
if ((less(Value(X_84500), a2_84430, 3) && less(Value(X_84500), b_84431, 0))) {
(void)f14138(made(SHAPE(2017), {TX(4192), made(SHAPE(2022), {TX(172), TX(8810), Value(X_84500), Value(62.0), Value(4.0)}), Value(X_84500), Value(62.0), Value((-1.0))}), out10_84421);
}
}
}
}
}
}
return undefined;
}
// greats 112078
Value w14228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85070 = c[0]; 
Value w2_85071 = get(get(self, NM(121), SITE(126509)), NM(4), SITE(126510)); Value out10_85072 = Value(array());
for (Walk t190628(({ const Value t190629 = w2_85071; ({ const Value t190630[] = {Value((num(s2_85070) - 2600.0)), add(s2_85070, Value(26000.0)), TX(172)}; invoke(t190629, NM(74), SITE(126511), t190630, uint32_t(3)); }); })); t190628.next();) { Value i_85073 = t190628.now();
{
if ((({ Value t190631 = get(i_85073, NM(77), SITE(126512)); less(t190631, Value((num(s2_85070) - 100.0)), 0); }) && !truthy(({ const Value t190632 = G.BROAD_3583; ({ const Value t190633[] = {get(i_85073, NM(85), SITE(126513))}; invoke(t190632, NM(57), SITE(126514), t190633, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_85073, NM(85), SITE(126515)), TX(181)) || equal(get(i_85073, NM(85), SITE(126516)), TX(1775)))) {
continue;
}
Value g_85074 = ({ const Value t190634 = self; ({ const Value t190635[] = {i_85073}; invoke(t190634, NM(929), SITE(126517), t190635, uint32_t(1)); }); });
if (truthy(({ const Value t190643 = ({ const bool t190641 = ({ Value t190638 = get(g_85074, NM(108), SITE(126518)); less(t190638, Value((truthy(({ const Value t190636 = G.ALONG_3584; ({ const Value t190637[] = {get(g_85074, NM(85), SITE(126519))}; invoke(t190636, NM(57), SITE(126520), t190637, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t190641 ? Value(t190641) : ({ const Value t190640 = get(self, NM(1067), SITE(126521)); !truthy(t190640) ? t190640 : ({ const Value t190639[] = {g_85074}; call(G.isTrain_337, undefined, t190639, uint32_t(1)); }); }); }); truthy(t190643) ? t190643 : Value(({ double t190642 = (num(get(g_85074, NM(77), SITE(126522))) - num(s2_85070)); (t190642 > ((num(get(g_85074, NM(108), SITE(126523))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_85075 = ({ const Value t190644 = get(self, NM(455), SITE(126524)); ({ const Value t190645[] = {get(g_85074, NM(77), SITE(126525))}; invoke(t190644, NM(176), SITE(126526), t190645, uint32_t(1)); }); });
if ((less(get(g_85074, NM(77), SITE(126527)), s2_85070, 0) && !truthy((truthy(({ const Value t190659 = ({ Value t190657; t190657 = ({ const Value t190658 = q2_85075; if (t190658.none()) goto L190656; get(t190658, NM(637), SITE(126536)); }); L190656: t190657; }); !truthy(t190659) ? t190659 : get(q2_85075, NM(1729), SITE(126537)); })) ? Value(({ Value t190647 = ({ Value t190646 = get(g_85074, NM(77), SITE(126528)); add(t190646, get(get(q2_85075, NM(1729), SITE(126529)), NM(223), SITE(126530))); }); less(t190647, Value((num(s2_85070) - 50.0)), 1); })) : ({ const Value t190655 = ({ const bool t190650 = !truthy(q2_85075); !t190650 ? Value(t190650) : ({ const Value t190648 = G.BROAD_3583; ({ const Value t190649[] = {get(g_85074, NM(85), SITE(126531))}; invoke(t190648, NM(57), SITE(126532), t190649, uint32_t(1)); }); }); }); !truthy(t190655) ? t190655 : Value(!truthy(({ Value t190652; t190652 = ({ const Value t190653 = get(self, NM(2757), SITE(126533)); if (t190653.none()) goto L190651; ({ const Value t190654[] = {get(g_85074, NM(77), SITE(126534))}; invoke(t190653, NM(57), SITE(126535), t190654, uint32_t(1)); }); }); L190651: t190652; }))); }))))) {
continue;
}
if (!truthy(q2_85075)) {
(void)({ const Value t190660 = get(self, NM(455), SITE(126538)); ({ const Value t190661[] = {get(g_85074, NM(77), SITE(126539)), (q2_85075 = made(SHAPE(2035), {g_85074, get(g_85074, NM(77), SITE(126540)), get(g_85074, NM(108), SITE(126541))}))}; invoke(t190660, NM(179), SITE(126542), t190661, uint32_t(2)); }); });
}
(void)({ const Value t190662 = out10_85072; ({ const Value t190663[] = {q2_85075}; invoke(t190662, NM(2), SITE(126543), t190663, uint32_t(1)); }); });
}
}
for (Walk t190664(f4271(self, w2_85071, s2_85070)); t190664.next();) { Value g_85076 = t190664.now();
{
Value q2_85077 = ({ const Value t190665 = get(self, NM(455), SITE(126544)); ({ const Value t190666[] = {get(g_85076, NM(193), SITE(126545))}; invoke(t190665, NM(176), SITE(126546), t190666, uint32_t(1)); }); });
if (!truthy(q2_85077)) {
{
if (truthy(({ Value t190668; t190668 = ({ const Value t190669 = get(self, NM(2757), SITE(126547)); if (t190669.none()) goto L190667; ({ const Value t190670[] = {get(g_85076, NM(193), SITE(126548))}; invoke(t190669, NM(57), SITE(126549), t190670, uint32_t(1)); }); }); L190667: t190668; }))) {
continue;
}
(void)({ const Value t190671 = get(self, NM(455), SITE(126550)); ({ const Value t190672[] = {get(g_85076, NM(193), SITE(126551)), (q2_85077 = made(SHAPE(2036), {g_85076, get(g_85076, NM(77), SITE(126552)), get(g_85076, NM(108), SITE(126553)), Value((num(element(get(g_85076, NM(177), SITE(126554)), 0.0)) / 2.0))}))}; invoke(t190671, NM(179), SITE(126555), t190672, uint32_t(2)); }); });
}
}
(void)({ const Value t190673 = out10_85072; ({ const Value t190674[] = {q2_85077}; invoke(t190673, NM(2), SITE(126556), t190674, uint32_t(1)); }); });
}
}
for (Walk t190675(get(self, NM(455), SITE(126557))); t190675.next();) { const Value t190676 = listOf(t190675.now()); Value k_85078 = element(t190676, 0.0); Value q2_85079 = element(t190676, 1.0);
if (({ Value t190680 = ({ Value t190679 = get(q2_85079, NM(83), SITE(126558)); add(t190679, ({ const Value t190678 = get(q2_85079, NM(299), SITE(126559)); truthy(t190678) ? t190678 : (truthy(({ const Value t190677 = get(q2_85079, NM(637), SITE(126562)); !truthy(t190677) ? t190677 : get(q2_85079, NM(1729), SITE(126563)); })) ? get(get(q2_85079, NM(1729), SITE(126560)), NM(223), SITE(126561)) : Value(0.0)); })); }); less(t190680, Value((num(s2_85070) - 50.0)), 0); })) {
{
(void)({ Value t190682; t190682 = ({ const Value t190683 = get(q2_85079, NM(1729), SITE(126564)); if (t190683.none()) goto L190681; invoke(t190683, NM(470), SITE(126565), nullptr, uint32_t(0)); }); L190681: t190682; });
(void)({ const Value t190684 = get(self, NM(312), SITE(126566)); ({ const Value t190685[] = {get(q2_85079, NM(444), SITE(126567))}; invoke(t190684, NM(470), SITE(126568), t190685, uint32_t(1)); }); });
(void)({ const Value t190686 = get(self, NM(312), SITE(126569)); ({ const Value t190687[] = {get(q2_85079, NM(235), SITE(126570))}; invoke(t190686, NM(470), SITE(126571), t190687, uint32_t(1)); }); });
(void)({ const bool t190688 = true; set(q2_85079, NM(928), Value(t190688), SITE(126572)); t190688; });
(void)({ const Value t190689 = get(self, NM(455), SITE(126573)); ({ const Value t190690[] = {k_85078}; invoke(t190689, NM(496), SITE(126574), t190690, uint32_t(1)); }); });
(void)({ const Value t190693 = ({ const Value t190692 = self; Value t190691 = get(t190692, NM(2757), SITE(126575)); if (!truthy(t190691)) { t190691 = construct(global(NM(454), SITE(126577)), nullptr, uint32_t(0)); set(t190692, NM(2757), t190691, SITE(126576)); } t190691; }); ({ const Value t190694[] = {k_85078}; invoke(t190693, NM(232), SITE(126578), t190694, uint32_t(1)); }); });
}
}
}
for (Walk t190695(out10_85072); t190695.next();) { Value q2_85080 = t190695.now();
if (truthy(({ const bool t190696 = !truthy(get(q2_85080, NM(860), SITE(126579))); t190696 ? Value(t190696) : get(q2_85080, NM(385), SITE(126580)); }))) {
{
(void)({ const bool t190697 = true; set(q2_85080, NM(860), Value(t190697), SITE(126581)); t190697; });
(void)({ const bool t190698 = false; set(q2_85080, NM(385), Value(t190698), SITE(126582)); t190698; });
{ try {
Value g_85081 = get(q2_85080, NM(554), SITE(126583)); Value H6_85082 = ({ const Value t190702 = get(g_85081, NM(200), SITE(126584)); !t190702.none() ? t190702 : ({ const Value t190700 = get(self, NM(3095), SITE(126585)); ({ const Value t190701[] = {get(g_85081, NM(77), SITE(126586)), get(g_85081, NM(108), SITE(126587))}; invoke(t190700, NM(53), SITE(126588), t190701, uint32_t(2)); }); }); }); Value was_85083 = get(q2_85080, NM(1729), SITE(126589));
if (truthy(get(g_85081, NM(337), SITE(126590)))) {
{
(void)({ const Value t190703 = H6_85082; set(q2_85080, NM(200), t190703, SITE(126591)); t190703; });
(void)({ const Value t190706 = ({ const Value t190704 = get(self, NM(121), SITE(126592)); ({ const Value t190705[] = {made(SHAPE(2037), {get(g_85081, NM(77), SITE(126593)), get(g_85081, NM(108), SITE(126594)), H6_85082, Value(2.0), Value(1536.0), Value(1024.0), get(g_85081, NM(177), SITE(126595)), get(self, NM(332), SITE(126596))}), get(g_85081, NM(267), SITE(126597))}; invoke(t190704, NM(267), SITE(126598), t190705, uint32_t(2)); }); }); set(q2_85080, NM(1729), t190706, SITE(126599)); t190706; });
if (truthy(get(q2_85080, NM(1729), SITE(126600)))) {
{
(void)({ Value t190708 = get(q2_85080, NM(1729), SITE(126603)); ({ const Value t190707 = get(get(self, NM(121), SITE(126601)), NM(204), SITE(126602)); set(t190708, NM(204), t190707, SITE(126604)); t190707; }); });
(void)({ const bool t190710 = ({ double t190709 = (num(element(get(g_85081, NM(177), SITE(126605)), 0.0)) / 2.0); (t190709 > (num(get(g_85081, NM(108), SITE(126606))) * 0.15)); }); set(q2_85080, NM(637), Value(t190710), SITE(126607)); t190710; });
(void)({ const Value t190711 = get(self, NM(312), SITE(126608)); ({ const Value t190712[] = {get(q2_85080, NM(235), SITE(126609))}; invoke(t190711, NM(470), SITE(126610), t190712, uint32_t(1)); }); });
(void)({ const Value t190713 = null; set(q2_85080, NM(235), t190713, SITE(126611)); t190713; });
}
}
(void)({ Value t190715; t190715 = ({ const Value t190716 = was_85083; if (t190716.none()) goto L190714; invoke(t190716, NM(470), SITE(126612), nullptr, uint32_t(0)); }); L190714: t190715; });
return Value(1.0);
}
}
(void)({ const Value t190721 = (!equal(({ const Value t190719 = self; ({ const Value t190720[] = {get(g_85081, NM(77), SITE(126616)), get(g_85081, NM(108), SITE(126617)), H6_85082}; invoke(t190719, NM(1472), SITE(126618), t190720, uint32_t(3)); }); }), null) ? H6_85082 : ({ const Value t190717 = self; ({ const Value t190718[] = {get(g_85081, NM(77), SITE(126613)), Value((30.0 - num(get(g_85081, NM(108), SITE(126614)))))}; invoke(t190717, NM(3208), SITE(126615), t190718, uint32_t(2)); }); })); set(q2_85080, NM(200), t190721, SITE(126619)); t190721; });
(void)({ const Value t190734 = ({ const Value t190722 = get(self, NM(121), SITE(126620)); ({ const Value t190723[] = {made(SHAPE(2038), {get(g_85081, NM(77), SITE(126621)), get(g_85081, NM(108), SITE(126622)), H6_85082, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_85081, NM(108), SITE(126623)))) * 1.5))), Value(({ double t190724 = G.SHARP3_3569; (t190724 / num(get(g_85081, NM(108), SITE(126624)))); })), Value(3.0), Value((truthy(({ const Value t190725 = G.BROAD_3583; ({ const Value t190726[] = {get(g_85081, NM(85), SITE(126625))}; invoke(t190725, NM(57), SITE(126626), t190726, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(332), SITE(126627)), Value((((less(get(g_85081, NM(108), SITE(126628)), Value(1800.0), 0) && !truthy(({ const Value t190727 = G.BROAD_3583; ({ const Value t190728[] = {get(g_85081, NM(85), SITE(126629))}; invoke(t190727, NM(57), SITE(126630), t190728, uint32_t(1)); }); }))) && !truthy(({ const Value t190729 = G.ALONG_3584; ({ const Value t190730[] = {get(g_85081, NM(85), SITE(126631))}; invoke(t190729, NM(57), SITE(126632), t190730, uint32_t(1)); }); }))) && !truthy(get(({ const Value t190731[] = {get(g_85081, NM(85), SITE(126633))}; call(G.hintOf_3442, undefined, t190731, uint32_t(1)); }), NM(637), SITE(126634))))), ({ const bool t190733 = !truthy(get(q2_85080, NM(381), SITE(126635))); !t190733 ? Value(t190733) : ({ const Value t190732[] = {get(g_85081, NM(85), SITE(126636))}; call(G.read3_3441, undefined, t190732, uint32_t(1)); }); })}), Value(function(w14229, "", 1, {g_85081}, 2))}; invoke(t190722, NM(267), SITE(126637), t190723, uint32_t(2)); }); }); set(q2_85080, NM(1729), t190734, SITE(126638)); t190734; });
(void)({ const Value t190735 = get(self, NM(312), SITE(126639)); ({ const Value t190736[] = {get(q2_85080, NM(444), SITE(126640))}; invoke(t190735, NM(470), SITE(126641), t190736, uint32_t(1)); }); });
(void)({ const Value t190737 = get(self, NM(312), SITE(126642)); ({ const Value t190738[] = {get(q2_85080, NM(235), SITE(126643))}; invoke(t190737, NM(470), SITE(126644), t190738, uint32_t(1)); }); });
(void)({ const Value t190740 = ({ const Value t190739 = null; set(q2_85080, NM(235), t190739, SITE(126645)); t190739; }); set(q2_85080, NM(444), t190740, SITE(126646)); t190740; });
if (truthy(({ const Value t190744 = ({ Value t190742; t190742 = ({ const Value t190743 = get(q2_85080, NM(1729), SITE(126647)); if (t190743.none()) goto L190741; get(t190743, NM(1727), SITE(126648)); }); L190741: t190742; }); !truthy(t190744) ? t190744 : f4065(q2_85080, get(g_85081, NM(85), SITE(126649)), undefined); }))) {
{
(void)f4107(self, q2_85080, null, ({ Value t190747 = get(({ const Value t190745 = get(self, NM(122), SITE(126650)); ({ const Value t190746[] = {get(g_85081, NM(77), SITE(126651)), Value(object())}; invoke(t190745, NM(53), SITE(126652), t190746, uint32_t(2)); }); }), NM(95), SITE(126653)); f4081(q2_85080, t190747, get(g_85081, NM(85), SITE(126654))); }));
(void)({ const bool t190748 = true; set(q2_85080, NM(978), Value(t190748), SITE(126655)); t190748; });
}
}
if (truthy(get(q2_85080, NM(1729), SITE(126656)))) {
{
(void)({ Value t190750 = get(q2_85080, NM(1729), SITE(126659)); ({ const Value t190749 = get(get(self, NM(121), SITE(126657)), NM(204), SITE(126658)); set(t190750, NM(204), t190749, SITE(126660)); t190749; }); });
(void)({ const bool t190753 = ({ double t190752 = ({ double t190751 = (-num(get(get(q2_85080, NM(1729), SITE(126661)), NM(222), SITE(126662)))); Jmax(t190751, num(get(get(q2_85080, NM(1729), SITE(126663)), NM(223), SITE(126664)))); }); (t190752 > (num(get(g_85081, NM(108), SITE(126665))) * 0.45)); }); set(q2_85080, NM(637), Value(t190753), SITE(126666)); t190753; });
}
}
(void)({ Value t190755; t190755 = ({ const Value t190756 = was_85083; if (t190756.none()) goto L190754; invoke(t190756, NM(470), SITE(126667), nullptr, uint32_t(0)); }); L190754: t190755; });
}
 catch (Thrown& t190699) { (void)t190699; Value e_85085 = t190699.v;
(void)({ const Value t190757 = global(NM(2281), SITE(126668)); ({ const Value t190758[] = {TX(8812), get(get(q2_85080, NM(554), SITE(126669)), NM(85), SITE(126670)), get(e_85085, NM(2597), SITE(126671))}; invoke(t190757, NM(36), SITE(126672), t190758, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// lifeOf 112154
Value w14231(const Call& c) { Globals& G = *now_; (void)c;     Value p_85087 = c[0]; 
return Value(({ Value t190763 = ({ const Value t190761[] = {Value((num(p_85087) / 0.16))}; call(G.soft7_3599, undefined, t190761, uint32_t(1)); }); (num(t190763) * num(({ const Value t190762[] = {Value(((1.0 - num(p_85087)) / 0.2))}; call(G.soft7_3599, undefined, t190762, uint32_t(1)); }))); }));
}
// f 112583
Value w14270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85275 = c[0]; Value t191383 = c[1]; if (t191383.undef()) t191383 = TX(1446); Value col_85276 = t191383; Value t191384 = c[2]; if (t191384.undef()) t191384 = Value(1.0); Value a2_85277 = t191384; 
if (truthy(({ const Value t191385 = get(self, NM(1166), SITE(127340)); !truthy(t191385) ? t191385 : Value(equal(col_85276, TX(1446))); }))) {
(void)({ const Value t191387 = element(({ const Value t191386[] = {d_85275}; call(G.path3_3606, undefined, t191386, uint32_t(1)); }), 0.0); set(self, NM(133), t191387, SITE(127341)); t191387; });
}
(void)({ const Value t191388 = self; ({ const Value t191389[] = {element(({ const Value t191390[] = {d_85275}; call(G.path3_3606, undefined, t191390, uint32_t(1)); }), 0.0), col_85276, a2_85277}; invoke(t191388, NM(3238), SITE(127342), t191389, uint32_t(3)); }); });
return undefined;
}
// lid 115774
Value w14457(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85828 = c[0]; 
(void)({ const Value t193617 = P14_85828; ({ const Value t193618[] = {({ const Value t193619[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3628, undefined, t193619, uint32_t(4)); }), TX(2562), Value(0.85)}; invoke(t193617, NM(181), SITE(128048), t193618, uint32_t(3)); }); });
return undefined;
}
// sheets 116128
Value w14484(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85866 = c[0]; Value y_85867 = c[1]; Value t193933 = c[2]; if (t193933.undef()) t193933 = Value(88.0); Value x_85868 = t193933; Value t193934 = c[3]; if (t193934.undef()) t193934 = Value(46.0); Value w_85869 = t193934; 
Value d_85870 = ({ const Value t193935[] = {Value((num(x_85868) - (num(w_85869) / 2.0))), y_85867, add(x_85868, Value((num(w_85869) / 2.0))), add(y_85867, Value(17.0)), Value(1.0)}; call(G.bx_3628, undefined, t193935, uint32_t(5)); });
(void)({ const Value t193936 = P14_85866; ({ const Value t193937[] = {d_85870, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t193936, NM(96), SITE(128128), t193937, uint32_t(2)); }); });
(void)({ const Value t193938 = P14_85866; ({ const Value t193939[] = {({ const Value t193940[] = {Value(((num(x_85868) - (num(w_85869) / 2.0)) + 1.4)), add(y_85867, Value(1.4)), Value((num(add(x_85868, Value((num(w_85869) / 2.0)))) - 1.4)), add(y_85867, Value(15.6)), Value(1.0)}; call(G.bx_3628, undefined, t193940, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t193938, NM(1805), SITE(128129), t193939, uint32_t(4)); }); });
(void)({ const Value t193941 = P14_85866; ({ const Value t193942[] = {d_85870, y_85867, add(y_85867, Value(17.0)), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t193941, NM(1806), SITE(128130), t193942, uint32_t(4)); }); });
return undefined;
}
// nose 116874
Value w14540(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86019 = c[0]; 
(void)f4601(P14_86019, made(SHAPE(2069), {Value(122.0), Value(50.0), Value(312.0), TX(9), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(232.0), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(1423), listed({Value(92.0), Value(118.0), TX(1423)}), Value(function(w14541, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_86020 = ({ const Value t194632[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_3627, undefined, t194632, uint32_t(8)); });
(void)({ const Value t194633 = P14_86019; ({ const Value t194634[] = {b_86020, TX(1423)}; invoke(t194633, NM(181), SITE(128348), t194634, uint32_t(2)); }); });
(void)({ const Value t194635 = P14_86019; ({ const Value t194636[] = {b_86020, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.25), TX(1575), Value(0.35)}), listed({Value(0.42), TX(1424), Value(0.3)}), listed({Value(0.7), TX(1575), Value(0.45)}), listed({Value(0.85), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t194635, NM(236), SITE(128349), t194636, uint32_t(4)); }); });
(void)({ const Value t194637 = P14_86019; ({ const Value t194638[] = {b_86020, Value(0.9), TX(1424), Value(0.6)}; invoke(t194637, NM(183), SITE(128350), t194638, uint32_t(4)); }); });
for (Walk t194639(listed({Value(44.0), Value(70.0)})); t194639.next();) { Value y_86023 = t194639.now();
(void)({ const Value t194640 = P14_86019; ({ const Value t194641[] = {glue({TX(9013), y_86023, TX(9014), y_86023}), Value(0.9), TX(1424), Value(0.4)}; invoke(t194640, NM(183), SITE(128351), t194641, uint32_t(4)); }); });
}
{ double x_86024 = 12.0;
for (; (x_86024 < 130.0); (void)(x_86024 = (x_86024 + 20.0))) {
(void)({ const Value t194643 = P14_86019; ({ const Value t194644[] = {({ const Value t194645[] = {Value(x_86024), Value(80.0), Value(3.6)}; call(G.ov_3629, undefined, t194645, uint32_t(3)); }), TX(1426)}; invoke(t194643, NM(96), SITE(128352), t194644, uint32_t(2)); }); });
} }
(void)({ const Value t194646 = P14_86019; ({ const Value t194647[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t194646, NM(573), SITE(128353), t194647, uint32_t(4)); }); });
(void)({ const Value t194648 = P14_86019; ({ const Value t194649[] = {({ const Value t194650[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx_3628, undefined, t194650, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t194648, NM(181), SITE(128354), t194649, uint32_t(2)); }); });
{ double x_86025 = 9.0;
for (; (x_86025 < 120.0); (void)(x_86025 = (x_86025 + 18.0))) {
(void)({ const Value t194652 = P14_86019; ({ const Value t194653[] = {({ const Value t194654[] = {Value(x_86025), Value(312.0), Value(3.0)}; call(G.ov_3629, undefined, t194654, uint32_t(3)); }), TX(1426)}; invoke(t194652, NM(96), SITE(128355), t194653, uint32_t(2)); }); });
} }
(void)({ const Value t194655 = P14_86019; ({ const Value t194656[] = {({ const Value t194657[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3628, undefined, t194657, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t194655, NM(181), SITE(128356), t194656, uint32_t(2)); }); });
(void)({ const Value t194658 = P14_86019; ({ const Value t194659[] = {({ const Value t194660[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3628, undefined, t194660, uint32_t(5)); }), Value(2.0), TX(1423), Value(0.9)}; invoke(t194658, NM(183), SITE(128357), t194659, uint32_t(4)); }); });
(void)({ const Value t194661 = P14_86019; ({ const Value t194662[] = {({ const Value t194663[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov_3629, undefined, t194663, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t194661, NM(181), SITE(128358), t194662, uint32_t(2)); }); });
for (Walk t194664(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t194664.next();) { const Value t194665 = listOf(t194664.now()); Value x_86026 = element(t194665, 0.0); Value y_86027 = element(t194665, 1.0);
(void)({ const Value t194666 = P14_86019; ({ const Value t194667[] = {glue({TX(1643), Value((num(x_86026) - 14.0)), TX(1), y_86027, TX(2526), Value((num(x_86026) - 7.0)), TX(1), add(y_86027, Value(10.0)), TX(197), x_86026, TX(1), add(y_86027, Value(2.0)), TX(197), add(x_86026, Value(14.0)), TX(1), add(y_86027, Value(6.0))}), Value(2.4), TX(1575), Value(0.8)}; invoke(t194666, NM(183), SITE(128359), t194667, uint32_t(4)); }); });
}
for (Walk t194668(listed({Value(92.0), Value(114.0)})); t194668.next();) { Value x_86028 = t194668.now();
{
(void)({ const Value t194669 = P14_86019; ({ const Value t194670[] = {({ const Value t194671[] = {x_86028, Value(348.0), Value(9.4)}; call(G.ov_3629, undefined, t194671, uint32_t(3)); }), TX(1423)}; invoke(t194669, NM(96), SITE(128360), t194670, uint32_t(2)); }); });
(void)({ const Value t194672 = P14_86019; ({ const Value t194673[] = {({ const Value t194674[] = {x_86028, Value(348.0), Value(7.0)}; call(G.ov_3629, undefined, t194674, uint32_t(3)); }), TX(1426)}; invoke(t194672, NM(96), SITE(128361), t194673, uint32_t(2)); }); });
}
}
(void)({ const Value t194675 = P14_86019; ({ const Value t194676[] = {TX(9015), Value(5.0), TX(1423), Value(1.0)}; invoke(t194675, NM(1805), SITE(128362), t194676, uint32_t(4)); }); });
return undefined;
}
// lamps 116875
Value w14541(const Call& c) { Globals& G = *now_; (void)c;     Value P15_86021 = c[0]; 
(void)({ const Value t194677 = P15_86021; ({ const Value t194678[] = {({ const Value t194679[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx_3628, undefined, t194679, uint32_t(5)); }), TX(2510)}; invoke(t194677, NM(96), SITE(128363), t194678, uint32_t(2)); }); });
for (Walk t194680(listed({Value(82.0), Value(103.0)})); t194680.next();) { Value x_86022 = t194680.now();
(void)f4564(P15_86021, TX(180), x_86022, 105.0, 8.6, TX(1423), undefined);
}
(void)({ const Value t194681 = P15_86021; ({ const Value t194682[] = {TX(1857), ({ const Value t194683[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx_3628, undefined, t194683, uint32_t(5)); })}; invoke(t194681, NM(257), SITE(128364), t194682, uint32_t(2)); }); });
return undefined;
}
// function 118937
Value w14706(const Call& c) { Globals& G = *now_; (void)c;   const Value t_86425 = c.fn->held_()[0];   
Value p_86426 = ({ const Value t197024[] = {t_86425}; call(G.pts2_3756, undefined, t197024, uint32_t(1)); }); Value q2_86427 = ({ const Value t197028 = ({ const Value t197027 = ({ const Value t197025 = p_86426; ({ const Value t197026[] = {Value(function(w14707, "", 1, {}, 2))}; invoke(t197025, NM(52), SITE(129114), t197026, uint32_t(1)); }); }); invoke(t197027, NM(201), SITE(129115), nullptr, uint32_t(0)); }); ({ const Value t197029[] = {Value(function(w14708, "", 1, {}, 2))}; invoke(t197028, NM(16), SITE(129116), t197029, uint32_t(1)); }); });
return f4621(({ Arr* t197030 = array(2); spread(t197030, p_86426); spread(t197030, q2_86427); Value{t197030}; }), Value(true));
}
// q2 119921
Value f14744(Value t_86681, Value k_86679) { Globals& G = *now_; 
return ({ const Value t199151[] = {({ const Value t199156 = ({ const Value t199154 = ({ const Value t199152 = t_86681; ({ const Value t199153[] = {TX(197)}; invoke(t199152, NM(20), SITE(129837), t199153, uint32_t(1)); }); }); ({ const Value t199155[] = {Value(function(w14745, "", 1, {k_86679}, 2))}; invoke(t199154, NM(16), SITE(129838), t199155, uint32_t(1)); }); }); ({ const Value t199157[] = {TX(197)}; invoke(t199156, NM(17), SITE(129839), t199157, uint32_t(1)); }); })}; call(G.s_3757, undefined, t199151, uint32_t(1)); });
}
// front 120200
Value w14752(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86734 = c[0]; 
Value B12_86735 = ({ const Value t199694[] = {G.S1_3769, TX(9724)}; call(G.hull4_3759, undefined, t199694, uint32_t(2)); }); Value Q2_86736 = ({ const Value t199695[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_3761, undefined, t199695, uint32_t(5)); });
(void)({ const Value t199696 = P14_86734; ({ const Value t199697[] = {Q2_86736, TX(2551)}; invoke(t199696, NM(96), SITE(130031), t199697, uint32_t(2)); }); });
(void)({ const Value t199698 = P14_86734; ({ const Value t199699[] = {Q2_86736, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.5), TX(1424), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t199698, NM(1806), SITE(130032), t199699, uint32_t(4)); }); });
(void)({ const Value t199700 = P14_86734; ({ const Value t199701[] = {({ const Value t199702[] = {TX(9743)}; call(G.m_3758, undefined, t199702, uint32_t(1)); }), TX(1424)}; invoke(t199700, NM(181), SITE(130033), t199701, uint32_t(2)); }); });
(void)({ const Value t199703 = P14_86734; ({ const Value t199704[] = {B12_86735}; invoke(t199703, NM(181), SITE(130034), t199704, uint32_t(1)); }); });
(void)({ const Value t199705[] = {P14_86734, B12_86735, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round10_3762, undefined, t199705, uint32_t(6)); });
Value G16_86737 = ({ const Value t199706[] = {TX(9744)}; call(G.m_3758, undefined, t199706, uint32_t(1)); });
(void)({ const Value t199707 = P14_86734; ({ const Value t199708[] = {G16_86737, TX(1424)}; invoke(t199707, NM(181), SITE(130035), t199708, uint32_t(2)); }); });
(void)({ const Value t199709 = P14_86734; ({ const Value t199710[] = {({ const Value t199711[] = {TX(9745)}; call(G.m_3758, undefined, t199711, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t199709, NM(236), SITE(130036), t199710, uint32_t(4)); }); });
(void)({ const Value t199712 = P14_86734; ({ const Value t199713[] = {G16_86737, Value(0.4), TX(2505), Value(0.6)}; invoke(t199712, NM(183), SITE(130037), t199713, uint32_t(4)); }); });
(void)({ const Value t199714 = P14_86734; ({ const Value t199715[] = {({ const Value t199716[] = {TX(9746)}; call(G.s_3757, undefined, t199716, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t199714, NM(1806), SITE(130038), t199715, uint32_t(4)); }); });
Value F6_86738 = ({ const Value t199717[] = {TX(9747)}; call(G.m_3758, undefined, t199717, uint32_t(1)); });
(void)({ const Value t199718 = P14_86734; ({ const Value t199719[] = {F6_86738, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t199718, NM(181), SITE(130039), t199719, uint32_t(2)); }); });
(void)({ const Value t199720 = P14_86734; ({ const Value t199721[] = {F6_86738, Value(0.5), TX(2505), Value(0.8)}; invoke(t199720, NM(183), SITE(130040), t199721, uint32_t(4)); }); });
(void)({ const Value t199722 = P14_86734; ({ const Value t199723[] = {({ const Value t199724[] = {TX(9748)}; call(G.s_3757, undefined, t199724, uint32_t(1)); }), Value(0.9), TX(1355), Value(0.35)}; invoke(t199722, NM(1805), SITE(130041), t199723, uint32_t(4)); }); });
(void)({ const Value t199725 = P14_86734; ({ const Value t199726[] = {({ const Value t199727[] = {TX(9749)}; call(G.m_3758, undefined, t199727, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199725, NM(181), SITE(130042), t199726, uint32_t(2)); }); });
(void)({ const Value t199728 = P14_86734; ({ const Value t199729[] = {({ const Value t199730[] = {TX(9749)}; call(G.m_3758, undefined, t199730, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t199728, NM(236), SITE(130043), t199729, uint32_t(4)); }); });
(void)({ const Value t199731 = P14_86734; ({ const Value t199732[] = {({ const Value t199733[] = {TX(9750)}; call(G.s_3757, undefined, t199733, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t199731, NM(96), SITE(130044), t199732, uint32_t(2)); }); });
(void)({ const Value t199734 = P14_86734; ({ const Value t199735[] = {({ const Value t199736[] = {TX(9751)}; call(G.s_3757, undefined, t199736, uint32_t(1)); }), TX(1423)}; invoke(t199734, NM(96), SITE(130045), t199735, uint32_t(2)); }); });
(void)({ const Value t199737 = P14_86734; ({ const Value t199738[] = {({ const Value t199739[] = {TX(9751)}; call(G.s_3757, undefined, t199739, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.35)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t199737, NM(1806), SITE(130046), t199738, uint32_t(4)); }); });
(void)({ const Value t199740 = P14_86734; ({ const Value t199741[] = {({ const Value t199742[] = {TX(9751)}; call(G.s_3757, undefined, t199742, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t199740, NM(1805), SITE(130047), t199741, uint32_t(4)); }); });
(void)({ const Value t199743 = P14_86734; ({ const Value t199744[] = {TX(9752), Value(0.8), TX(45), Value(0.9)}; invoke(t199743, NM(1805), SITE(130048), t199744, uint32_t(4)); }); });
(void)({ const Value t199745 = P14_86734; ({ const Value t199746[] = {TX(9753), Value(0.8), TX(45), Value(0.9)}; invoke(t199745, NM(1805), SITE(130049), t199746, uint32_t(4)); }); });
Value H6_86739 = ({ const Value t199747[] = {TX(9754)}; call(G.s_3757, undefined, t199747, uint32_t(1)); });
(void)({ const Value t199748 = P14_86734; ({ const Value t199749[] = {H6_86739, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t199748, NM(1805), SITE(130050), t199749, uint32_t(4)); }); });
(void)({ const Value t199750 = P14_86734; ({ const Value t199751[] = {H6_86739, Value(6.0), TX(2531), Value(1.0)}; invoke(t199750, NM(1805), SITE(130051), t199751, uint32_t(4)); }); });
(void)({ const Value t199752 = P14_86734; ({ const Value t199753[] = {({ const Value t199754[] = {TX(9755)}; call(G.s_3757, undefined, t199754, uint32_t(1)); }), Value(1.6), TX(1575), Value(0.6)}; invoke(t199752, NM(1805), SITE(130052), t199753, uint32_t(4)); }); });
(void)({ const Value t199755 = P14_86734; ({ const Value t199756[] = {({ const Value t199757[] = {TX(9756)}; call(G.s_3757, undefined, t199757, uint32_t(1)); }), Value(1.4), TX(1424), Value(0.4)}; invoke(t199755, NM(1805), SITE(130053), t199756, uint32_t(4)); }); });
(void)({ const Value t199758 = P14_86734; ({ const Value t199759[] = {({ const Value t199760[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring3_3760, undefined, t199760, uint32_t(4)); }), TX(1424)}; invoke(t199758, NM(96), SITE(130054), t199759, uint32_t(2)); }); });
(void)({ const Value t199761 = P14_86734; ({ const Value t199762[] = {({ const Value t199763[] = {TX(9757)}; call(G.m_3758, undefined, t199763, uint32_t(1)); }), TX(2531)}; invoke(t199761, NM(181), SITE(130055), t199762, uint32_t(2)); }); });
(void)({ const Value t199764 = P14_86734; ({ const Value t199765[] = {({ const Value t199766[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_3761, undefined, t199766, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t199764, NM(181), SITE(130056), t199765, uint32_t(2)); }); });
(void)({ const Value t199767 = P14_86734; ({ const Value t199768[] = {({ const Value t199769[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_3761, undefined, t199769, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t199767, NM(236), SITE(130057), t199768, uint32_t(4)); }); });
for (Walk t199770(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t199770.next();) { Value y_86745 = t199770.now();
(void)({ const Value t199771 = P14_86734; ({ const Value t199772[] = {glue({TX(8972), y_86745, TX(9758)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t199771, NM(1805), SITE(130058), t199772, uint32_t(4)); }); });
}
Value Z6_86740 = ({ const Value t199773[] = {TX(9759)}; call(G.m_3758, undefined, t199773, uint32_t(1)); });
(void)({ const Value t199774 = P14_86734; ({ const Value t199775[] = {Z6_86740}; invoke(t199774, NM(181), SITE(130059), t199775, uint32_t(1)); }); });
(void)({ const Value t199776 = P14_86734; ({ const Value t199777[] = {Z6_86740, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t199776, NM(236), SITE(130060), t199777, uint32_t(4)); }); });
(void)({ const Value t199778 = P14_86734; ({ const Value t199779[] = {Z6_86740, Value(0.4), TX(2505), Value(0.7)}; invoke(t199778, NM(183), SITE(130061), t199779, uint32_t(4)); }); });
Value Y_86741 = ({ const Value t199780[] = {TX(9760)}; call(G.m_3758, undefined, t199780, uint32_t(1)); });
(void)({ const Value t199781 = P14_86734; ({ const Value t199782[] = {Y_86741, TX(1424)}; invoke(t199781, NM(181), SITE(130062), t199782, uint32_t(2)); }); });
(void)({ const Value t199783 = P14_86734; ({ const Value t199784[] = {Y_86741, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t199783, NM(236), SITE(130063), t199784, uint32_t(4)); }); });
(void)({ const Value t199785 = P14_86734; ({ const Value t199786[] = {Y_86741, Value(0.5), TX(2549), Value(0.55)}; invoke(t199785, NM(183), SITE(130064), t199786, uint32_t(4)); }); });
for (Walk t199787(listed({Value((-6.4)), Value(6.4)})); t199787.next();) { Value x_86746 = t199787.now();
(void)({ const Value t199788 = P14_86734; ({ const Value t199789[] = {glue({TX(1643), x_86746, TX(9761)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t199788, NM(183), SITE(130065), t199789, uint32_t(4)); }); });
}
(void)({ const Value t199790 = P14_86734; ({ const Value t199791[] = {({ const Value t199792[] = {TX(9762)}; call(G.s_3757, undefined, t199792, uint32_t(1)); }), Value(2.2), TX(2531), Value(1.0)}; invoke(t199790, NM(1805), SITE(130066), t199791, uint32_t(4)); }); });
(void)({ const Value t199793 = P14_86734; ({ const Value t199794[] = {({ const Value t199795[] = {TX(9763)}; call(G.s_3757, undefined, t199795, uint32_t(1)); }), Value(0.5), TX(1575), Value(0.4)}; invoke(t199793, NM(1805), SITE(130067), t199794, uint32_t(4)); }); });
(void)({ const Value t199796 = P14_86734; ({ const Value t199797[] = {TX(9764), Value(1.4), TX(2531), Value(1.0)}; invoke(t199796, NM(1805), SITE(130068), t199797, uint32_t(4)); }); });
Value N8_86742 = ({ const Value t199798[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box5_3761, undefined, t199798, uint32_t(5)); });
(void)({ const Value t199799 = P14_86734; ({ const Value t199800[] = {N8_86742, TX(2549)}; invoke(t199799, NM(181), SITE(130069), t199800, uint32_t(2)); }); });
(void)({ const Value t199801 = P14_86734; ({ const Value t199802[] = {N8_86742, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.45), TX(1424), Value(0.05)}), listed({Value(0.75), TX(1575), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t199801, NM(236), SITE(130070), t199802, uint32_t(4)); }); });
(void)({ const Value t199803 = P14_86734; ({ const Value t199804[] = {N8_86742, Value(0.4), TX(1424), Value(0.6)}; invoke(t199803, NM(183), SITE(130071), t199804, uint32_t(4)); }); });
for (Walk t199805(listed({Value(10.0)})); t199805.next();) { Value x_86747 = t199805.now();
(void)({ const Value t199806 = P14_86734; ({ const Value t199807[] = {({ const Value t199808[] = {x_86747, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box5_3761, undefined, t199808, uint32_t(5)); }), TX(1424)}; invoke(t199806, NM(96), SITE(130072), t199807, uint32_t(2)); }); });
}
(void)({ const Value t199809 = P14_86734; ({ const Value t199810[] = {TX(9765), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t199809, NM(183), SITE(130073), t199810, uint32_t(4)); }); });
(void)({ const Value t199811 = P14_86734; ({ const Value t199812[] = {TX(9765), Value(3.6), TX(2531), Value(1.0)}; invoke(t199811, NM(183), SITE(130074), t199812, uint32_t(4)); }); });
(void)({ const Value t199813 = P14_86734; ({ const Value t199814[] = {TX(9766), Value(0.8), TX(1575), Value(0.45)}; invoke(t199813, NM(183), SITE(130075), t199814, uint32_t(4)); }); });
(void)({ const Value t199815 = P14_86734; ({ const Value t199816[] = {TX(9767), Value(0.8), TX(1424), Value(0.35)}; invoke(t199815, NM(183), SITE(130076), t199816, uint32_t(4)); }); });
(void)({ const Value t199817 = P14_86734; ({ const Value t199818[] = {TX(9768), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t199817, NM(183), SITE(130077), t199818, uint32_t(4)); }); });
(void)({ const Value t199819 = P14_86734; ({ const Value t199820[] = {({ const Value t199821[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box5_3761, undefined, t199821, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t199819, NM(96), SITE(130078), t199820, uint32_t(2)); }); });
Value J4_86743 = ({ const Value t199822[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box5_3761, undefined, t199822, uint32_t(5)); });
(void)({ const Value t199823 = P14_86734; ({ const Value t199824[] = {({ const Value t199825[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box5_3761, undefined, t199825, uint32_t(5)); }), TX(2549)}; invoke(t199823, NM(96), SITE(130079), t199824, uint32_t(2)); }); });
(void)({ const Value t199826 = P14_86734; ({ const Value t199827[] = {J4_86743, TX(2551)}; invoke(t199826, NM(96), SITE(130080), t199827, uint32_t(2)); }); });
(void)({ const Value t199828 = P14_86734; ({ const Value t199829[] = {J4_86743, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t199828, NM(1806), SITE(130081), t199829, uint32_t(4)); }); });
for (Walk t199830(listed({Value(63.8), Value(66.0), Value(68.2)})); t199830.next();) { Value x_86748 = t199830.now();
(void)({ const Value t199831 = P14_86734; ({ const Value t199832[] = {glue({TX(1643), x_86748, TX(9769)}), Value(0.4), TX(1424), Value(0.8)}; invoke(t199831, NM(1805), SITE(130082), t199832, uint32_t(4)); }); });
}
(void)({ const Value t199833 = P14_86734; ({ const Value t199834[] = {J4_86743, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t199833, NM(1805), SITE(130083), t199834, uint32_t(4)); }); });
Value K_86744 = ({ const Value t199835[] = {TX(9770)}; call(G.m_3758, undefined, t199835, uint32_t(1)); });
(void)({ const Value t199836 = P14_86734; ({ const Value t199837[] = {K_86744}; invoke(t199836, NM(181), SITE(130084), t199837, uint32_t(1)); }); });
(void)({ const Value t199838 = P14_86734; ({ const Value t199839[] = {K_86744, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.4), TX(1416), Value(0.12)}), listed({Value(0.7), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199838, NM(236), SITE(130085), t199839, uint32_t(4)); }); });
(void)({ const Value t199840 = P14_86734; ({ const Value t199841[] = {K_86744, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.2), TX(1766), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.2)}), listed({Value(0.8), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t199840, NM(1804), SITE(130086), t199841, uint32_t(4)); }); });
(void)({ const Value t199842 = P14_86734; ({ const Value t199843[] = {K_86744, Value(0.5), TX(2505), Value(0.8)}; invoke(t199842, NM(183), SITE(130087), t199843, uint32_t(4)); }); });
return undefined;
}
// front 122397
Value w14851(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87341 = c[0]; 
(void)({ const Value t204193 = P14_87341; ({ const Value t204194[] = {({ const Value t204195[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3787, undefined, t204195, uint32_t(4)); }), TX(1424)}; invoke(t204193, NM(181), SITE(131558), t204194, uint32_t(2)); }); });
(void)({ const Value t204196 = P14_87341; ({ const Value t204197[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t204196, NM(539), SITE(131559), t204197, uint32_t(3)); }); });
(void)({ const Value t204198 = P14_87341; ({ const Value t204199[] = {({ const Value t204200[] = {G.E60f_3826}; call(G.half2_3782, undefined, t204200, uint32_t(1)); })}; invoke(t204198, NM(181), SITE(131560), t204199, uint32_t(1)); }); });
(void)({ const Value t204201 = P14_87341; ({ const Value t204202[] = {({ const Value t204203[] = {G.E60f_3826}; call(G.half2_3782, undefined, t204203, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(1.0), TX(1766), Value(0.08)})})}; invoke(t204201, NM(236), SITE(131561), t204202, uint32_t(4)); }); });
(void)({ const Value t204204[] = {P14_87341, get(get(P14_87341, NM(112), SITE(131562)), NM(1056), SITE(131563)), Value(function(w14852, "", 0, {P14_87341}, 2))}; call(G.dress6_3792, undefined, t204204, uint32_t(3)); });
(void)({ const Value t204205 = P14_87341; ({ const Value t204206[] = {({ const Value t204207[] = {TX(10571)}; call(G.half2_3782, undefined, t204207, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t204205, NM(236), SITE(131564), t204206, uint32_t(4)); }); });
(void)({ const Value t204208 = P14_87341; ({ const Value t204209[] = {({ const Value t204210[] = {TX(10572)}; call(G.shut_3784, undefined, t204210, uint32_t(1)); }), TX(1424)}; invoke(t204208, NM(96), SITE(131565), t204209, uint32_t(2)); }); });
(void)({ const Value t204211 = P14_87341; ({ const Value t204212[] = {TX(1857), ({ const Value t204213[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_3787, undefined, t204213, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t204211, NM(257), SITE(131566), t204212, uint32_t(3)); }); });
(void)({ const Value t204214 = P14_87341; ({ const Value t204215[] = {({ const Value t204216[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_3787, undefined, t204216, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204214, NM(1806), SITE(131567), t204215, uint32_t(4)); }); });
for (Walk t204217(listed({Value(45.0), Value(46.8), Value(48.6)})); t204217.next();) { Value y_87345 = t204217.now();
(void)({ const Value t204218 = P14_87341; ({ const Value t204219[] = {glue({TX(10573), y_87345, TX(10574)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t204218, NM(1805), SITE(131568), t204219, uint32_t(4)); }); });
}
(void)({ const Value t204220 = P14_87341; ({ const Value t204221[] = {({ const Value t204222[] = {TX(10575)}; call(G.half2_3782, undefined, t204222, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t204220, NM(181), SITE(131569), t204221, uint32_t(3)); }); });
for (Walk t204223(listed({Value(33.2), Value(36.0), Value(38.8)})); t204223.next();) { Value y_87346 = t204223.now();
(void)({ const Value t204224 = P14_87341; ({ const Value t204225[] = {glue({TX(1643), Value(((-34.0) - ((num(y_87346) - 31.0) * 0.4))), TX(1), y_87346, TX(9242), Value((34.0 + ((num(y_87346) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t204224, NM(183), SITE(131570), t204225, uint32_t(4)); }); });
}
(void)({ const Value t204226 = P14_87341; ({ const Value t204227[] = {({ const Value t204228[] = {TX(10576)}; call(G.arch2_3783, undefined, t204228, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t204226, NM(183), SITE(131571), t204227, uint32_t(4)); }); });
(void)({ const Value t204229 = P14_87341; ({ const Value t204230[] = {({ const Value t204231[] = {TX(10577)}; call(G.half2_3782, undefined, t204231, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.26)})})}; invoke(t204229, NM(236), SITE(131572), t204230, uint32_t(4)); }); });
(void)({ const Value t204232 = P14_87341; ({ const Value t204233[] = {({ const Value t204234[] = {TX(10578)}; call(G.arch2_3783, undefined, t204234, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t204232, NM(183), SITE(131573), t204233, uint32_t(4)); }); });
(void)({ const Value t204235 = P14_87341; ({ const Value t204236[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t204235, NM(573), SITE(131574), t204236, uint32_t(4)); }); });
(void)({ const Value t204237 = P14_87341; ({ const Value t204238[] = {({ const Value t204239[] = {TX(10579)}; call(G.run4_3785, undefined, t204239, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t204237, NM(1805), SITE(131575), t204238, uint32_t(4)); }); });
return undefined;
}
// glassRound 125104
Value w14975(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88001 = c[0]; Value x_88002 = c[1]; Value y_88003 = c[2]; Value r_88004 = c[3]; Value kind3_88005 = c[4]; Value t209006 = c[5]; if (t209006.undef()) t209006 = TX(1423); Value ring6_88006 = t209006; 
(void)({ const Value t209007 = P14_88001; ({ const Value t209008[] = {({ const Value t209009[] = {x_88002, y_88003, Value((num(r_88004) * 1.2))}; call(G.el_3868, undefined, t209009, uint32_t(3)); }), TX(1424)}; invoke(t209007, NM(96), SITE(133350), t209008, uint32_t(2)); }); });
(void)({ const Value t209010 = P14_88001; ({ const Value t209011[] = {({ const Value t209012[] = {x_88002, y_88003, Value((num(r_88004) * 1.12))}; call(G.el_3868, undefined, t209012, uint32_t(3)); }), ring6_88006}; invoke(t209010, NM(96), SITE(133351), t209011, uint32_t(2)); }); });
(void)({ const Value t209013 = P14_88001; ({ const Value t209014[] = {({ const Value t209015[] = {x_88002, y_88003, Value((num(r_88004) * 1.12))}; call(G.el_3868, undefined, t209015, uint32_t(3)); }), Value((num(y_88003) - num(r_88004))), add(y_88003, r_88004), listed({listed({Value(0.0), TX(2531), Value(0.7)}), listed({Value(0.6), ring6_88006, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t209013, NM(1806), SITE(133352), t209014, uint32_t(4)); }); });
if (truthy(kind3_88005)) {
(void)({ const Value t209016 = P14_88001; ({ const Value t209017[] = {kind3_88005, ({ const Value t209018[] = {x_88002, y_88003, r_88004}; call(G.el_3868, undefined, t209018, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t209016, NM(257), SITE(133353), t209017, uint32_t(3)); }); });
} else {
(void)({ const Value t209019 = P14_88001; ({ const Value t209020[] = {({ const Value t209021[] = {x_88002, y_88003, r_88004}; call(G.el_3868, undefined, t209021, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t209019, NM(96), SITE(133354), t209020, uint32_t(2)); }); });
}
if (truthy(({ const Value t209023 = kind3_88005; !truthy(t209023) ? t209023 : ({ const Value t209022[] = {P14_88001, kind3_88005}; call(G.on2_3871, undefined, t209022, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t209024 = P14_88001; ({ const Value t209025[] = {({ const Value t209026[] = {x_88002, y_88003, r_88004}; call(G.el_3868, undefined, t209026, uint32_t(3)); }), Value((num(y_88003) - num(r_88004))), add(y_88003, r_88004), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t209024, NM(1806), SITE(133355), t209025, uint32_t(4)); }); });
(void)({ const Value t209027 = P14_88001; ({ const Value t209028[] = {({ const Value t209029[] = {x_88002, Value((num(y_88003) - (num(r_88004) * 0.06))), Value((num(r_88004) * 0.42))}; call(G.el_3868, undefined, t209029, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t209027, NM(96), SITE(133356), t209028, uint32_t(3)); }); });
(void)({ const Value t209030 = P14_88001; ({ const Value t209031[] = {({ const Value t209032[] = {x_88002, y_88003, Value((num(r_88004) * 0.17))}; call(G.el_3868, undefined, t209032, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t209030, NM(96), SITE(133357), t209031, uint32_t(3)); }); });
{ double i_88007 = (-3.0);
for (; (i_88007 < 4.0); (i_88007 = (i_88007 + 1.0))) {
{
double h4_88008 = ((num(r_88004) * std::sqrt((1.0 - Jpow((i_88007 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t209034 = P14_88001; ({ const Value t209035[] = {glue({TX(1643), add(x_88002, Value(((i_88007 * num(r_88004)) / 4.0))), TX(1), Value((num(y_88003) - h4_88008)), TX(2502), add(x_88002, Value(((i_88007 * num(r_88004)) / 4.0))), TX(1), add(y_88003, Value(h4_88008))}), Value((num(r_88004) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t209034, NM(1805), SITE(133358), t209035, uint32_t(4)); }); });
}
} }
(void)({ const Value t209036 = P14_88001; ({ const Value t209037[] = {glue({TX(1643), Value((num(x_88002) - (num(r_88004) * 0.72))), TX(1), add(y_88003, Value((num(r_88004) * 0.2))), TX(8818), Value((num(x_88002) - (num(r_88004) * 0.5))), TX(1), add(y_88003, Value((num(r_88004) * 0.74))), TX(197), add(x_88002, Value((num(r_88004) * 0.1))), TX(1), add(y_88003, Value((num(r_88004) * 0.82))), TX(8818), Value((num(x_88002) - (num(r_88004) * 0.3))), TX(1), add(y_88003, Value((num(r_88004) * 0.5))), TX(197), Value((num(x_88002) - (num(r_88004) * 0.72))), TX(1), add(y_88003, Value((num(r_88004) * 0.2))), TX(2503)}), TX(1575), Value(0.5)}; invoke(t209036, NM(96), SITE(133359), t209037, uint32_t(3)); }); });
return undefined;
}
// s2 126063
Value f15015(Value d_88213, Value P14_88210, Value c2_88211) { 
(void)({ const Value t210741 = P14_88210; ({ const Value t210742[] = {d_88213, c2_88211}; invoke(t210741, NM(96), SITE(134005), t210742, uint32_t(2)); }); });
(void)({ const Value t210743 = P14_88210; ({ const Value t210744[] = {d_88213, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t210743, NM(1805), SITE(134006), t210744, uint32_t(4)); }); });
return undefined;
}
// rear 126090
Value w15016(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88216 = c[0]; 
Value roof4_88217 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t210745 = P14_88216; ({ const Value t210746[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t210745, NM(539), SITE(134007), t210746, uint32_t(3)); }); });
(void)({ const Value t210747 = P14_88216; ({ const Value t210748[] = {TX(11859), TX(1424)}; invoke(t210747, NM(181), SITE(134008), t210748, uint32_t(2)); }); });
(void)({ const Value t210749[] = {P14_88216, ({ const Value t210750[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3865, undefined, t210750, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(2079), {Value(0.5), Value(0.3)})}; call(G.shell3_3869, undefined, t210749, uint32_t(5)); });
Value w_88218 = TX(11860);
(void)({ const Value t210751 = P14_88216; ({ const Value t210752[] = {w_88218, TX(1446)}; invoke(t210751, NM(96), SITE(134009), t210752, uint32_t(2)); }); });
(void)({ const Value t210753[] = {P14_88216, w_88218, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.2), TX(1416), Value(0.2)}), listed({Value(0.45), TX(1355), Value(0.4)}), listed({Value(0.7), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; call(G.side4_3873, undefined, t210753, uint32_t(5)); });
(void)({ const Value t210754 = P14_88216; ({ const Value t210755[] = {w_88218, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.4), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t210754, NM(1806), SITE(134010), t210755, uint32_t(4)); }); });
(void)({ const Value t210756 = P14_88216; ({ const Value t210757[] = {w_88218, Value(0.5), TX(2505), Value(0.7)}; invoke(t210756, NM(1805), SITE(134011), t210757, uint32_t(4)); }); });
(void)({ const Value t210758 = P14_88216; ({ const Value t210759[] = {TX(11861), Value(0.4), TX(1355), Value(0.5)}; invoke(t210758, NM(1805), SITE(134012), t210759, uint32_t(4)); }); });
(void)({ const Value t210760 = P14_88216; ({ const Value t210761[] = {({ const Value t210762[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_3868, undefined, t210762, uint32_t(4)); }), TX(1424), Value(0.6)}; invoke(t210760, NM(181), SITE(134013), t210761, uint32_t(3)); }); });
(void)({ const Value t210763 = P14_88216; ({ const Value t210764[] = {({ const Value t210765[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3868, undefined, t210765, uint32_t(4)); }), TX(1423)}; invoke(t210763, NM(181), SITE(134014), t210764, uint32_t(2)); }); });
(void)({ const Value t210766 = P14_88216; ({ const Value t210767[] = {({ const Value t210768[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3868, undefined, t210768, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(2531)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210766, NM(236), SITE(134015), t210767, uint32_t(4)); }); });
Value c2_88219 = ({ const Value t210769[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull5_3865, undefined, t210769, uint32_t(1)); });
(void)({ const Value t210770 = P14_88216; ({ const Value t210771[] = {c2_88219, roof4_88217}; invoke(t210770, NM(181), SITE(134016), t210771, uint32_t(2)); }); });
(void)({ const Value t210772 = P14_88216; ({ const Value t210773[] = {c2_88219, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.14), TX(1424), Value(0.0)}), listed({Value(0.86), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t210772, NM(1804), SITE(134017), t210773, uint32_t(4)); }); });
(void)({ const Value t210774 = P14_88216; ({ const Value t210775[] = {c2_88219, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t210774, NM(236), SITE(134018), t210775, uint32_t(4)); }); });
(void)({ const Value t210776 = P14_88216; ({ const Value t210777[] = {c2_88219, Value(0.5), TX(1424), Value(0.8)}; invoke(t210776, NM(183), SITE(134019), t210777, uint32_t(4)); }); });
(void)({ const Value t210778 = P14_88216; ({ const Value t210779[] = {TX(11862), Value(0.4), TX(1424), Value(0.5)}; invoke(t210778, NM(183), SITE(134020), t210779, uint32_t(4)); }); });
(void)({ const Value t210780 = P14_88216; ({ const Value t210781[] = {({ const Value t210782[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_3868, undefined, t210782, uint32_t(3)); }), TX(2549)}; invoke(t210780, NM(96), SITE(134021), t210781, uint32_t(2)); }); });
(void)({ const Value t210783 = P14_88216; ({ const Value t210784[] = {({ const Value t210785[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_3868, undefined, t210785, uint32_t(3)); }), TX(2549)}; invoke(t210783, NM(96), SITE(134022), t210784, uint32_t(2)); }); });
Value g_88220 = ({ const Value t210786[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull5_3865, undefined, t210786, uint32_t(1)); });
(void)({ const Value t210787 = P14_88216; ({ const Value t210788[] = {g_88220, TX(1424)}; invoke(t210787, NM(181), SITE(134023), t210788, uint32_t(2)); }); });
(void)({ const Value t210789 = P14_88216; ({ const Value t210790[] = {g_88220, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t210789, NM(236), SITE(134024), t210790, uint32_t(4)); }); });
(void)({ const Value t210791 = P14_88216; ({ const Value t210792[] = {({ const Value t210793[] = {Value(8.0), Value(115.0), Value(30.0), Value(5.4), Value(2.4)}; call(G.rr_3867, undefined, t210793, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t210791, NM(96), SITE(134025), t210792, uint32_t(3)); }); });
(void)({ const Value t210794 = P14_88216; ({ const Value t210795[] = {g_88220, Value(1.5), TX(1424), Value(1.0)}; invoke(t210794, NM(183), SITE(134026), t210795, uint32_t(4)); }); });
(void)({ const Value t210796 = P14_88216; ({ const Value t210797[] = {g_88220, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t210796, NM(183), SITE(134027), t210797, uint32_t(4)); }); });
Value l_88221 = TX(11863);
(void)({ const Value t210798 = P14_88216; ({ const Value t210799[] = {l_88221, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.5), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t210798, NM(236), SITE(134028), t210799, uint32_t(4)); }); });
(void)({ const Value t210800 = P14_88216; ({ const Value t210801[] = {l_88221, Value(0.55), TX(2505), Value(0.8)}; invoke(t210800, NM(183), SITE(134029), t210801, uint32_t(4)); }); });
(void)({ const Value t210802 = P14_88216; ({ const Value t210803[] = {TX(11864), TX(1423)}; invoke(t210802, NM(181), SITE(134030), t210803, uint32_t(2)); }); });
(void)({ const Value t210804 = P14_88216; ({ const Value t210805[] = {TX(11864), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t210804, NM(236), SITE(134031), t210805, uint32_t(4)); }); });
(void)({ const Value t210806 = P14_88216; ({ const Value t210807[] = {TX(11865), Value(0.4), TX(1424), Value(0.8)}; invoke(t210806, NM(183), SITE(134032), t210807, uint32_t(4)); }); });
for (Walk t210808(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t210808.next();) { Value x_88224 = t210808.now();
{
(void)({ const Value t210809 = P14_88216; ({ const Value t210810[] = {glue({TX(1643), Value((num(x_88224) - 0.8)), TX(11866), Value((num(x_88224) - 0.8)), TX(1), Value((truthy(x_88224) ? 65.0 : 74.0))}), Value(0.5), TX(1355), Value(0.6)}; invoke(t210809, NM(183), SITE(134033), t210810, uint32_t(4)); }); });
(void)({ const Value t210811 = P14_88216; ({ const Value t210812[] = {glue({TX(1643), add(x_88224, Value(0.8)), TX(11866), add(x_88224, Value(0.8)), TX(1), Value((truthy(x_88224) ? 65.0 : 74.0))}), Value(0.5), TX(1766), Value(0.6)}; invoke(t210811, NM(183), SITE(134034), t210812, uint32_t(4)); }); });
}
}
(void)({ const Value t210813 = P14_88216; ({ const Value t210814[] = {({ const Value t210815[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_3868, undefined, t210815, uint32_t(3)); }), TX(2531)}; invoke(t210813, NM(181), SITE(134035), t210814, uint32_t(2)); }); });
(void)({ const Value t210816 = P14_88216; ({ const Value t210817[] = {TX(11867), TX(1423)}; invoke(t210816, NM(181), SITE(134036), t210817, uint32_t(2)); }); });
(void)({ const Value t210818 = P14_88216; ({ const Value t210819[] = {TX(11867), Value(0.3), TX(1424), Value(0.5)}; invoke(t210818, NM(183), SITE(134037), t210819, uint32_t(4)); }); });
(void)({ const Value t210820 = P14_88216; ({ const Value t210821[] = {TX(11868), Value(0.4), TX(2505), Value(0.4)}; invoke(t210820, NM(183), SITE(134038), t210821, uint32_t(4)); }); });
(void)({ const Value t210822 = P14_88216; ({ const Value t210823[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t210822, NM(573), SITE(134039), t210823, uint32_t(4)); }); });
Value t_88222 = TX(11869);
(void)({ const Value t210824 = P14_88216; ({ const Value t210825[] = {t_88222, TX(1424)}; invoke(t210824, NM(96), SITE(134040), t210825, uint32_t(2)); }); });
(void)({ const Value t210826 = P14_88216; ({ const Value t210827[] = {TX(160), TX(11870)}; invoke(t210826, NM(257), SITE(134041), t210827, uint32_t(2)); }); });
(void)({ const Value t210828 = P14_88216; ({ const Value t210829[] = {TX(4892), TX(11871)}; invoke(t210828, NM(257), SITE(134042), t210829, uint32_t(2)); }); });
(void)({ const Value t210830 = P14_88216; ({ const Value t210831[] = {TX(1857), TX(11872)}; invoke(t210830, NM(257), SITE(134043), t210831, uint32_t(2)); }); });
{ double x_88225 = 34.6;
for (; (x_88225 < 47.6); (void)(x_88225 = (x_88225 + 1.4))) {
(void)({ const Value t210833 = P14_88216; ({ const Value t210834[] = {glue({TX(1643), Value(x_88225), TX(11873), Value(x_88225), TX(11874)}), Value(0.22), TX(1424), Value(0.35)}; invoke(t210833, NM(1805), SITE(134044), t210834, uint32_t(4)); }); });
} }
for (Walk t210835(listed({Value(53.0), Value(54.8)})); t210835.next();) { Value y_88226 = t210835.now();
(void)({ const Value t210836 = P14_88216; ({ const Value t210837[] = {glue({TX(11395), y_88226, TX(11875), y_88226}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210836, NM(1805), SITE(134045), t210837, uint32_t(4)); }); });
}
(void)({ const Value t210838 = P14_88216; ({ const Value t210839[] = {t_88222, Value(0.4), TX(1424), Value(0.8)}; invoke(t210838, NM(1805), SITE(134046), t210839, uint32_t(4)); }); });
Value b_88223 = TX(11876);
(void)({ const Value t210840 = P14_88216; ({ const Value t210841[] = {b_88223, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t210840, NM(181), SITE(134047), t210841, uint32_t(2)); }); });
(void)({ const Value t210842 = P14_88216; ({ const Value t210843[] = {b_88223, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t210842, NM(236), SITE(134048), t210843, uint32_t(4)); }); });
(void)({ const Value t210844 = P14_88216; ({ const Value t210845[] = {b_88223, Value(0.45), TX(1424), Value(0.7)}; invoke(t210844, NM(183), SITE(134049), t210845, uint32_t(4)); }); });
for (Walk t210846(listed({Value(22.6), Value(29.6)})); t210846.next();) { Value x_88227 = t210846.now();
{
(void)({ const Value t210847 = P14_88216; ({ const Value t210848[] = {({ const Value t210849[] = {x_88227, Value(45.0), Value(0.9)}; call(G.el_3868, undefined, t210849, uint32_t(3)); }), TX(2531)}; invoke(t210847, NM(96), SITE(134050), t210848, uint32_t(2)); }); });
(void)({ const Value t210850 = P14_88216; ({ const Value t210851[] = {({ const Value t210852[] = {x_88227, Value(45.0), Value(0.9)}; call(G.el_3868, undefined, t210852, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.7)}; invoke(t210850, NM(1805), SITE(134051), t210851, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 126454
Value w15027(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88293 = c[0]; 
(void)({ const Value t211350 = P14_88293; ({ const Value t211351[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t211350, NM(539), SITE(134249), t211351, uint32_t(3)); }); });
(void)({ const Value t211352 = P14_88293; ({ const Value t211353[] = {TX(11986), TX(1424)}; invoke(t211352, NM(181), SITE(134250), t211353, uint32_t(2)); }); });
(void)({ const Value t211354[] = {P14_88293, ({ const Value t211355[] = {G.S33_3891}; call(G.hull5_3865, undefined, t211355, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(663), {Value(0.5)})}; call(G.shell3_3869, undefined, t211354, uint32_t(5)); });
(void)({ const Value t211356[] = {P14_88293, TX(11987), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; call(G.side4_3873, undefined, t211356, uint32_t(5)); });
Value g_88294 = TX(11988);
(void)({ const Value t211357 = P14_88293; ({ const Value t211358[] = {g_88294, TX(1424)}; invoke(t211357, NM(96), SITE(134251), t211358, uint32_t(2)); }); });
(void)({ const Value t211359 = P14_88293; ({ const Value t211360[] = {g_88294, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t211359, NM(1806), SITE(134252), t211360, uint32_t(4)); }); });
(void)({ const Value t211361 = P14_88293; ({ const Value t211362[] = {g_88294, Value(0.8), TX(1424), Value(1.0)}; invoke(t211361, NM(1805), SITE(134253), t211362, uint32_t(4)); }); });
(void)({ const Value t211363 = P14_88293; ({ const Value t211364[] = {TX(11989), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t211363, NM(96), SITE(134254), t211364, uint32_t(2)); }); });
{ double x_88302 = 17.0;
for (; (x_88302 < 36.0); (void)(x_88302 = (x_88302 + 1.7))) {
(void)({ const Value t211366 = P14_88293; ({ const Value t211367[] = {glue({TX(1643), Value(x_88302), TX(11990), Value((x_88302 - 0.3)), TX(11991)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t211366, NM(1805), SITE(134255), t211367, uint32_t(4)); }); });
} }
Value d_88295 = TX(11992);
(void)({ const Value t211368 = P14_88293; ({ const Value t211369[] = {d_88295, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211368, NM(181), SITE(134256), t211369, uint32_t(2)); }); });
(void)({ const Value t211370 = P14_88293; ({ const Value t211371[] = {d_88295, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t211370, NM(1804), SITE(134257), t211371, uint32_t(4)); }); });
(void)({ const Value t211372 = P14_88293; ({ const Value t211373[] = {d_88295, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.4), TX(1424), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t211372, NM(236), SITE(134258), t211373, uint32_t(4)); }); });
(void)({ const Value t211374 = P14_88293; ({ const Value t211375[] = {d_88295, Value(0.45), TX(1424), Value(0.9)}; invoke(t211374, NM(183), SITE(134259), t211375, uint32_t(4)); }); });
(void)({ const Value t211376 = P14_88293; ({ const Value t211377[] = {TX(11993), Value(0.8), TX(1424), Value(1.0)}; invoke(t211376, NM(183), SITE(134260), t211377, uint32_t(4)); }); });
(void)({ const Value t211378 = P14_88293; ({ const Value t211379[] = {TX(11994), Value(0.8), TX(1424), Value(1.0)}; invoke(t211378, NM(183), SITE(134261), t211379, uint32_t(4)); }); });
Value t_88296 = ({ const Value t211380[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull5_3865, undefined, t211380, uint32_t(1)); });
(void)({ const Value t211381 = P14_88293; ({ const Value t211382[] = {t_88296, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t211381, NM(181), SITE(134262), t211382, uint32_t(2)); }); });
(void)({ const Value t211383 = P14_88293; ({ const Value t211384[] = {t_88296, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(0.9), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t211383, NM(236), SITE(134263), t211384, uint32_t(4)); }); });
(void)({ const Value t211385 = P14_88293; ({ const Value t211386[] = {t_88296, Value(0.5), TX(1424), Value(0.9)}; invoke(t211385, NM(183), SITE(134264), t211386, uint32_t(4)); }); });
Value m3_88297 = TX(11995);
(void)({ const Value t211387 = P14_88293; ({ const Value t211388[] = {m3_88297, TX(1424)}; invoke(t211387, NM(96), SITE(134265), t211388, uint32_t(2)); }); });

(void)({ const Value t211389 = P14_88293; ({ const Value t211390[] = {TX(11996), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t211389, NM(96), SITE(134266), t211390, uint32_t(3)); }); });
(void)({ const Value t211391 = P14_88293; ({ const Value t211392[] = {TX(11997), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t211391, NM(1805), SITE(134267), t211392, uint32_t(4)); }); });
(void)f15028(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P14_88293);
(void)f15028(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P14_88293);
(void)({ const Value t211393 = P14_88293; ({ const Value t211394[] = {TX(11998), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t211393, NM(1805), SITE(134268), t211394, uint32_t(4)); }); });
(void)({ const Value t211395 = P14_88293; ({ const Value t211396[] = {TX(11999), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t211395, NM(1805), SITE(134269), t211396, uint32_t(4)); }); });
(void)({ const Value t211397 = P14_88293; ({ const Value t211398[] = {({ const Value t211399[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_3868, undefined, t211399, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t211397, NM(96), SITE(134270), t211398, uint32_t(2)); }); });
(void)({ const Value t211400 = P14_88293; ({ const Value t211401[] = {({ const Value t211402[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_3868, undefined, t211402, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t211400, NM(96), SITE(134271), t211401, uint32_t(2)); }); });
(void)({ const Value t211403 = P14_88293; ({ const Value t211404[] = {({ const Value t211405[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_3868, undefined, t211405, uint32_t(3)); }), TX(1424)}; invoke(t211403, NM(96), SITE(134272), t211404, uint32_t(2)); }); });
(void)({ const Value t211406 = P14_88293; ({ const Value t211407[] = {TX(12000), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t211406, NM(96), SITE(134273), t211407, uint32_t(3)); }); });
(void)({ const Value t211408 = P14_88293; ({ const Value t211409[] = {({ const Value t211410[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_3868, undefined, t211410, uint32_t(3)); }), TX(1424)}; invoke(t211408, NM(96), SITE(134274), t211409, uint32_t(2)); }); });
(void)({ const Value t211411 = P14_88293; ({ const Value t211412[] = {({ const Value t211413[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_3882, undefined, t211413, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t211411, NM(96), SITE(134275), t211412, uint32_t(2)); }); });
for (Walk t211414(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t211414.next();) { const Value t211415 = listOf(t211414.now()); Value a2_88320 = element(t211415, 0.0); Value b_88321 = element(t211415, 1.0);
(void)({ const Value t211416 = P14_88293; ({ const Value t211417[] = {TX(46), ({ const Value t211418[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_88320, b_88321}; call(G.arc_3882, undefined, t211418, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t211416, NM(257), SITE(134276), t211417, uint32_t(3)); }); });
}
(void)({ const Value t211419 = P14_88293; ({ const Value t211420[] = {TX(1857), ({ const Value t211421[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_3882, undefined, t211421, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t211419, NM(257), SITE(134277), t211420, uint32_t(3)); }); });
(void)({ const Value t211422 = P14_88293; ({ const Value t211423[] = {TX(2524), ({ const Value t211424[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_3868, undefined, t211424, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t211422, NM(257), SITE(134278), t211423, uint32_t(3)); }); });
(void)({ const Value t211425 = P14_88293; ({ const Value t211426[] = {({ const Value t211427[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_3868, undefined, t211427, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t211425, NM(96), SITE(134279), t211426, uint32_t(3)); }); });
(void)({ const Value t211428 = P14_88293; ({ const Value t211429[] = {TX(12001), TX(1575), Value(0.3)}; invoke(t211428, NM(96), SITE(134280), t211429, uint32_t(3)); }); });
(void)({ const Value t211430 = P14_88293; ({ const Value t211431[] = {({ const Value t211432[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_3868, undefined, t211432, uint32_t(3)); }), TX(1424)}; invoke(t211430, NM(181), SITE(134281), t211431, uint32_t(2)); }); });
(void)({ const Value t211433 = P14_88293; ({ const Value t211434[] = {({ const Value t211435[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3868, undefined, t211435, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t211433, NM(181), SITE(134282), t211434, uint32_t(2)); }); });
(void)({ const Value t211436 = P14_88293; ({ const Value t211437[] = {({ const Value t211438[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3868, undefined, t211438, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t211436, NM(236), SITE(134283), t211437, uint32_t(4)); }); });
(void)({ const Value t211439 = P14_88293; ({ const Value t211440[] = {({ const Value t211441[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3868, undefined, t211441, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t211439, NM(181), SITE(134284), t211440, uint32_t(2)); }); });
for (Walk t211442(listed({Value(6.4), Value(9.6), Value(12.8)})); t211442.next();) { Value r_88322 = t211442.now();
(void)({ const Value t211443 = P14_88293; ({ const Value t211444[] = {({ const Value t211445[] = {Value(0.0), Value(79.4), r_88322}; call(G.el_3868, undefined, t211445, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t211443, NM(183), SITE(134285), t211444, uint32_t(4)); }); });
}
{ double i_88323 = 0.0;
for (; (i_88323 < 8.0); (i_88323 = (i_88323 + 1.0))) {
{
double a2_88324 = ((((i_88323 * 45.0) + 14.0) * M_PI) / 180.0); double x_88325 = std::cos(a2_88324); double y_88326 = std::sin(a2_88324); double n3_88327 = 0.42;
(void)({ const Value t211447 = P14_88293; ({ const Value t211448[] = {glue({TX(1643), Value(((2.0 * x_88325) - (n3_88327 * y_88326))), TX(1), Value(((79.4 + (2.0 * y_88326)) + (n3_88327 * x_88325))), TX(2502), Value(((15.6 * x_88325) - (0.2 * y_88326))), TX(1), Value(((79.4 + (15.6 * y_88326)) + (0.2 * x_88325))), TX(2502), Value(((15.6 * x_88325) + (0.2 * y_88326))), TX(1), Value(((79.4 + (15.6 * y_88326)) - (0.2 * x_88325))), TX(2502), Value(((2.0 * x_88325) + (n3_88327 * y_88326))), TX(1), Value(((79.4 + (2.0 * y_88326)) - (n3_88327 * x_88325))), TX(2503)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t211447, NM(181), SITE(134286), t211448, uint32_t(2)); }); });
}
} }
(void)({ const Value t211449 = P14_88293; ({ const Value t211450[] = {({ const Value t211451[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3868, undefined, t211451, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t211449, NM(183), SITE(134287), t211450, uint32_t(4)); }); });
(void)({ const Value t211452 = P14_88293; ({ const Value t211453[] = {({ const Value t211454[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_3868, undefined, t211454, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t211452, NM(181), SITE(134288), t211453, uint32_t(2)); }); });
(void)({ const Value t211455 = P14_88293; ({ const Value t211456[] = {({ const Value t211457[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_3868, undefined, t211457, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t211455, NM(181), SITE(134289), t211456, uint32_t(3)); }); });
(void)({ const Value t211458 = P14_88293; ({ const Value t211459[] = {({ const Value t211460[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_3867, undefined, t211460, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211458, NM(181), SITE(134290), t211459, uint32_t(2)); }); });
Value c2_88299 = TX(12002);
(void)({ const Value t211461 = P14_88293; ({ const Value t211462[] = {c2_88299, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t211461, NM(181), SITE(134291), t211462, uint32_t(2)); }); });
(void)f15028(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P14_88293);
(void)({ const Value t211463 = P14_88293; ({ const Value t211464[] = {c2_88299, Value(0.6), TX(1424), Value(0.9)}; invoke(t211463, NM(183), SITE(134292), t211464, uint32_t(4)); }); });
(void)({ const Value t211465 = P14_88293; ({ const Value t211466[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t211465, NM(573), SITE(134293), t211466, uint32_t(4)); }); });
Value u_88300 = TX(12003);
(void)({ const Value t211467 = P14_88293; ({ const Value t211468[] = {u_88300, TX(1424)}; invoke(t211467, NM(96), SITE(134294), t211468, uint32_t(2)); }); });
(void)({ const Value t211469 = P14_88293; ({ const Value t211470[] = {TX(12004), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t211469, NM(1805), SITE(134295), t211470, uint32_t(4)); }); });
(void)f15028(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P14_88293);
(void)({ const Value t211471 = P14_88293; ({ const Value t211472[] = {TX(12005), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t211471, NM(96), SITE(134296), t211472, uint32_t(2)); }); });
(void)({ const Value t211473 = P14_88293; ({ const Value t211474[] = {TX(12005), Value(0.3), TX(1424), Value(0.8)}; invoke(t211473, NM(1805), SITE(134297), t211474, uint32_t(4)); }); });
Value f3_88301 = TX(12006);
(void)({ const Value t211475 = P14_88293; ({ const Value t211476[] = {f3_88301, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211475, NM(181), SITE(134298), t211476, uint32_t(2)); }); });
(void)({ const Value t211477 = P14_88293; ({ const Value t211478[] = {f3_88301, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t211477, NM(236), SITE(134299), t211478, uint32_t(4)); }); });
(void)({ const Value t211479 = P14_88293; ({ const Value t211480[] = {({ const Value t211481[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_3867, undefined, t211481, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t211479, NM(181), SITE(134300), t211480, uint32_t(3)); }); });
(void)({ const Value t211482 = P14_88293; ({ const Value t211483[] = {({ const Value t211484[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_3868, undefined, t211484, uint32_t(3)); }), TX(1424)}; invoke(t211482, NM(96), SITE(134301), t211483, uint32_t(2)); }); });
(void)({ const Value t211485 = P14_88293; ({ const Value t211486[] = {({ const Value t211487[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3868, undefined, t211487, uint32_t(3)); }), TX(45)}; invoke(t211485, NM(96), SITE(134302), t211486, uint32_t(2)); }); });
(void)({ const Value t211488 = P14_88293; ({ const Value t211489[] = {({ const Value t211490[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3868, undefined, t211490, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t211488, NM(1806), SITE(134303), t211489, uint32_t(4)); }); });
for (Walk t211491(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t211491.next();) { Value y_88328 = t211491.now();
(void)({ const Value t211492 = P14_88293; ({ const Value t211493[] = {glue({TX(9107), y_88328, TX(2502), Value((less(y_88328, Value(50.0), 0) ? (82.6 - ((num(y_88328) - 44.0) * 0.5)) : 78.4)), TX(1), y_88328}), Value(0.35), TX(1424), Value(0.8)}; invoke(t211492, NM(1805), SITE(134304), t211493, uint32_t(4)); }); });
}
(void)({ const Value t211494[] = {P14_88293, TX(12007), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.35), TX(1355), Value(0.7)}), listed({Value(0.7), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.35)})})}; call(G.side4_3873, undefined, t211494, uint32_t(5)); });
return undefined;
}
// dash 126598
Value w15032(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88340 = c[0]; 
(void)({ const Value t211617[] = {P14_88340, TX(12029), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3879, undefined, t211617, uint32_t(5)); });
(void)({ const Value t211618 = P14_88340; ({ const Value t211619[] = {TX(12030), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t211618, NM(181), SITE(134352), t211619, uint32_t(2)); }); });
(void)({ const Value t211620 = P14_88340; ({ const Value t211621[] = {TX(12031), TX(1424)}; invoke(t211620, NM(96), SITE(134353), t211621, uint32_t(2)); }); });
(void)({ const Value t211622 = P14_88340; ({ const Value t211623[] = {TX(12032), Value(0.4), TX(1424), Value(0.7)}; invoke(t211622, NM(1805), SITE(134354), t211623, uint32_t(4)); }); });
(void)({ const Value t211624 = P14_88340; ({ const Value t211625[] = {({ const Value t211626[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3867, undefined, t211626, uint32_t(5)); }), TX(1424)}; invoke(t211624, NM(96), SITE(134355), t211625, uint32_t(2)); }); });
(void)({ const Value t211627 = P14_88340; ({ const Value t211628[] = {({ const Value t211629[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_3867, undefined, t211629, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t211627, NM(96), SITE(134356), t211628, uint32_t(2)); }); });
(void)({ const Value t211630 = P14_88340; ({ const Value t211631[] = {({ const Value t211632[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3867, undefined, t211632, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t211630, NM(1805), SITE(134357), t211631, uint32_t(4)); }); });
(void)({ const Value t211633 = P14_88340; ({ const Value t211634[] = {TX(12033), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t211633, NM(96), SITE(134358), t211634, uint32_t(2)); }); });
Value h4_88341 = TX(12034);
(void)({ const Value t211635 = P14_88340; ({ const Value t211636[] = {h4_88341, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t211635, NM(96), SITE(134359), t211636, uint32_t(2)); }); });
(void)({ const Value t211637 = P14_88340; ({ const Value t211638[] = {h4_88341, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t211637, NM(1806), SITE(134360), t211638, uint32_t(4)); }); });
(void)({ const Value t211639 = P14_88340; ({ const Value t211640[] = {h4_88341, Value(0.35), TX(1424), Value(0.8)}; invoke(t211639, NM(1805), SITE(134361), t211640, uint32_t(4)); }); });
(void)({ const Value t211641 = P14_88340; ({ const Value t211642[] = {TX(12035), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t211641, NM(96), SITE(134362), t211642, uint32_t(2)); }); });
(void)({ const Value t211643 = P14_88340; ({ const Value t211644[] = {({ const Value t211645[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_3868, undefined, t211645, uint32_t(3)); }), TX(1424)}; invoke(t211643, NM(181), SITE(134363), t211644, uint32_t(2)); }); });
(void)({ const Value t211646 = P14_88340; ({ const Value t211647[] = {({ const Value t211648[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3868, undefined, t211648, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t211646, NM(181), SITE(134364), t211647, uint32_t(2)); }); });
(void)({ const Value t211649 = P14_88340; ({ const Value t211650[] = {({ const Value t211651[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3868, undefined, t211651, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211649, NM(236), SITE(134365), t211650, uint32_t(4)); }); });
(void)({ const Value t211652 = P14_88340; ({ const Value t211653[] = {({ const Value t211654[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_3868, undefined, t211654, uint32_t(3)); }), TX(1424)}; invoke(t211652, NM(181), SITE(134366), t211653, uint32_t(2)); }); });
Value b_88342 = TX(12036);
(void)({ const Value t211655 = P14_88340; ({ const Value t211656[] = {b_88342, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t211655, NM(96), SITE(134367), t211656, uint32_t(2)); }); });
(void)({ const Value t211657 = P14_88340; ({ const Value t211658[] = {b_88342, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211657, NM(1806), SITE(134368), t211658, uint32_t(4)); }); });
(void)({ const Value t211659 = P14_88340; ({ const Value t211660[] = {b_88342, Value(0.35), TX(1424), Value(0.8)}; invoke(t211659, NM(1805), SITE(134369), t211660, uint32_t(4)); }); });
for (Walk t211661(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t211661.next();) { const Value t211662 = listOf(t211661.now()); Value x_88343 = element(t211662, 0.0); Value y_88344 = element(t211662, 1.0);
{
(void)({ const Value t211663 = P14_88340; ({ const Value t211664[] = {({ const Value t211665[] = {x_88343, y_88344, Value(2.9)}; call(G.el_3868, undefined, t211665, uint32_t(3)); }), TX(1424)}; invoke(t211663, NM(96), SITE(134370), t211664, uint32_t(2)); }); });
(void)({ const Value t211666 = P14_88340; ({ const Value t211667[] = {({ const Value t211668[] = {x_88343, y_88344, Value(2.5)}; call(G.el_3868, undefined, t211668, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t211666, NM(1805), SITE(134371), t211667, uint32_t(4)); }); });
(void)({ const Value t211669 = P14_88340; ({ const Value t211670[] = {({ const Value t211671[] = {x_88343, y_88344, Value(1.6)}; call(G.el_3868, undefined, t211671, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t211669, NM(96), SITE(134372), t211670, uint32_t(2)); }); });
(void)({ const Value t211672 = P14_88340; ({ const Value t211673[] = {({ const Value t211674[] = {x_88343, y_88344, Value(1.6)}; call(G.el_3868, undefined, t211674, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t211672, NM(1805), SITE(134373), t211673, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 130926
Value w15250(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89742 = c[0]; Value L3_89743 = c[1]; Value X_89744 = c[2]; 
const Value t219483 = listOf(({ const Value t219482[] = {P14_89742, L3_89743, X_89744, made(SHAPE(2086), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap2_3956, undefined, t219482, uint32_t(4)); })); Value x_89745 = element(t219483, 0.0); Value y_89746 = element(t219483, 1.0);
(void)({ const Value t219484[] = {P14_89742, ({ const Value t219485[] = {Value((num(x_89745) * 0.56)), Value(0.0), Value((num(x_89745) * 0.5)), Value((num(y_89746) - 3.0))}; call(G.between4_3967, undefined, t219485, uint32_t(4)); }), Value(0.0), y_89746, Value(0.08)}; call(G.raise_3959, undefined, t219484, uint32_t(5)); });
(void)({ const Value t219486[] = {P14_89742, ({ const Value t219487[] = {Value((num(x_89745) * 0.56)), Value(0.0), Value((num(x_89745) * 0.5)), Value((num(y_89746) - 3.0))}; call(G.two5_3965, undefined, t219487, uint32_t(4)); }), Value(0.34)}; call(G.fold_3958, undefined, t219486, uint32_t(3)); });
(void)({ const Value t219488[] = {P14_89742, Value((num(x_89745) * 0.34)), Value(14.0)}; call(G.jets_3964, undefined, t219488, uint32_t(3)); });
return undefined;
}
// get 131559
Value w15348(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_90102 = c[0]; 
return ({ const Value t220176 = get(self, NM(112), SITE(137654)); ({ const Value t220177[] = {id_90102}; invoke(t220176, NM(176), SITE(137655), t220177, uint32_t(1)); }); });
}
// wagon 132101
Value w15412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_90364 = c[0]; Value f3_90365 = c[1]; Value r_90366 = c[2]; Value e_90367 = c[3]; Value j_90368 = c[4]; Value m3_90369 = c[5]; 
Value L3_90370 = get(self, NM(171), SITE(138274)); Value d_90371 = listed({Value(({ Value t220855 = element(f3_90365, 0.0); (num(t220855) - num(element(r_90366, 0.0))); })), Value(({ Value t220856 = element(f3_90365, 1.0); (num(t220856) - num(element(r_90366, 1.0))); })), Value(({ Value t220857 = element(f3_90365, 2.0); (num(t220857) - num(element(r_90366, 2.0))); }))}); double len2_90372 = ({ const double t220859 = ({ Value t220858 = element(d_90371, 0.0); Jhypot(num(t220858), num(element(d_90371, 2.0))); }); truthy(t220859) ? t220859 : 1.0; }); Value U2_90373 = ({ const Value t220860 = d_90371; ({ const Value t220861[] = {Value(function(w15413, "", 1, {Value(len2_90372)}, 2))}; invoke(t220860, NM(16), SITE(138275), t220861, uint32_t(1)); }); }); Value V3_90374 = listed({Value((-num(element(U2_90373, 2.0)))), Value(0.0), element(U2_90373, 0.0)}); Value C5_90375 = ({ const Value t220862 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t220863[] = {Value(function(w15414, "", 1, {f3_90365, r_90366}, 2))}; invoke(t220862, NM(16), SITE(138276), t220863, uint32_t(1)); }); }); double h4_90376 = (len2_90372 / 2.0); double near13_90378 = ((({ double t220866 = ({ Value t220864 = element(C5_90375, 0.0); (num(t220864) * num(element(V3_90374, 0.0))); }); (t220866 + ({ Value t220865 = element(C5_90375, 2.0); (num(t220865) * num(element(V3_90374, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE4_90379 = get(self, NM(2679), SITE(138277)); double back5_90380 = ((({ double t220869 = ({ Value t220867 = element(C5_90375, 0.0); (num(t220867) * num(element(U2_90373, 0.0))); }); (t220869 + ({ Value t220868 = element(C5_90375, 2.0); (num(t220868) * num(element(U2_90373, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W8_90381 = get(S37_90364, NM(4), SITE(138278)); bool tram2_90382 = equal(S37_90364, G.TRAM_4026); Value body3_90383 = (tram2_90382 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band5_90384 = (tram2_90382 ? (truthy(j_90368) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_90385 = add(Value(3.0), m3_90369); bool far7_90386 = (({ Value t220870 = element(C5_90375, 0.0); Jhypot(num(t220870), num(element(C5_90375, 2.0))); }) > 420.0);
double end_90388 = (equal(e_90367, Value(0.0)) ? 1.0 : (equal(e_90367, Value((num(get(S37_90364, NM(115), SITE(138279))) - 1.0))) ? (-1.0) : 0.0)); double y2_90389 = (num(get(S37_90364, NM(225), SITE(138280))) - 0.55);
(void)f15416((-h4_90376), h4_90376, get(S37_90364, NM(224), SITE(138281)), Value(y2_90389), body3_90383, undefined, MISSING, k_90385, L3_90370, near13_90378, W8_90381, C5_90375, U2_90373, V3_90374);
(void)({ const Value t220871 = L3_90370; ({ const Value t220872[] = {f15415((-h4_90376), Value(y2_90389), Value((near13_90378 * num(W8_90381))), C5_90375, U2_90373, V3_90374), f15415(h4_90376, Value(y2_90389), Value((near13_90378 * num(W8_90381))), C5_90375, U2_90373, V3_90374), ({ Value t220873 = get(S37_90364, NM(225), SITE(138282)); f15415(h4_90376, t220873, Value(((near13_90378 * num(W8_90381)) * 0.72)), C5_90375, U2_90373, V3_90374); }), ({ Value t220874 = get(S37_90364, NM(225), SITE(138283)); f15415((-h4_90376), t220874, Value(((near13_90378 * num(W8_90381)) * 0.72)), C5_90375, U2_90373, V3_90374); }), ({ const Value t220875[] = {body3_90383, Value(1.05)}; call(G.sh2_4024, undefined, t220875, uint32_t(2)); }), k_90385}; invoke(t220871, NM(1626), SITE(138284), t220872, uint32_t(6)); }); });
(void)({ const Value t220876 = L3_90370; ({ const Value t220877[] = {({ Value t220878 = get(S37_90364, NM(225), SITE(138285)); f15415((-h4_90376), t220878, Value(((-num(W8_90381)) * 0.72)), C5_90375, U2_90373, V3_90374); }), ({ Value t220879 = get(S37_90364, NM(225), SITE(138286)); f15415(h4_90376, t220879, Value(((-num(W8_90381)) * 0.72)), C5_90375, U2_90373, V3_90374); }), ({ Value t220880 = get(S37_90364, NM(225), SITE(138287)); f15415(h4_90376, t220880, Value((num(W8_90381) * 0.72)), C5_90375, U2_90373, V3_90374); }), ({ Value t220881 = get(S37_90364, NM(225), SITE(138288)); f15415((-h4_90376), t220881, Value((num(W8_90381) * 0.72)), C5_90375, U2_90373, V3_90374); }), ({ const Value t220882[] = {body3_90383, Value(0.92)}; call(G.sh2_4024, undefined, t220882, uint32_t(2)); }), k_90385}; invoke(t220876, NM(1626), SITE(138289), t220877, uint32_t(6)); }); });
(void)({ Value t220883 = add(get(S37_90364, NM(224), SITE(138290)), Value(0.1)); f15416((-h4_90376), h4_90376, t220883, add(get(S37_90364, NM(224), SITE(138291)), Value(0.62)), band5_90384, k_90385, 0.015, k_90385, L3_90370, near13_90378, W8_90381, C5_90375, U2_90373, V3_90374); });
Value y02_90390 = add(get(S37_90364, NM(224), SITE(138292)), Value(1.0)); double y12_90391 = (y2_90389 - 0.08);
if (far7_90386) {
(void)f15416(((-h4_90376) + 0.5), (h4_90376 - 0.5), y02_90390, Value(y12_90391), PANE4_90379, Value(2.0), 0.015, k_90385, L3_90370, near13_90378, W8_90381, C5_90375, U2_90373, V3_90374);
} else {
{ double u_90406 = ((-h4_90376) + 0.5);
for (; ((u_90406 + 1.5) < h4_90376); (void)(u_90406 = (u_90406 + 1.75))) {
(void)({ double t220885 = u_90406; f15416(t220885, Jmin((h4_90376 - 0.4), (u_90406 + 1.55)), y02_90390, Value(y12_90391), PANE4_90379, Value(2.0), 0.015, k_90385, L3_90370, near13_90378, W8_90381, C5_90375, U2_90373, V3_90374); });
} }
}
double g_90392 = (back5_90380 * h4_90376);
(void)({ Value t220887 = get(S37_90364, NM(224), SITE(138293)); f15417(t220887, Value(y2_90389), W8_90381, W8_90381, ({ const Value t220886[] = {body3_90383, Value(0.86)}; call(G.sh2_4024, undefined, t220886, uint32_t(2)); }), k_90385, MISSING, L3_90370, g_90392, back5_90380, C5_90375, U2_90373, V3_90374); });
(void)({ Value t220889 = get(S37_90364, NM(225), SITE(138294)); double t220890 = (num(W8_90381) * 0.72); f15417(Value(y2_90389), t220889, W8_90381, Value(t220890), ({ const Value t220888[] = {body3_90383, Value(0.86)}; call(G.sh2_4024, undefined, t220888, uint32_t(2)); }), k_90385, MISSING, L3_90370, g_90392, back5_90380, C5_90375, U2_90373, V3_90374); });
if ((end_90388 == back5_90380)) {
{
(void)({ Value t220892 = add(get(S37_90364, NM(224), SITE(138295)), Value(0.1)); Value t220893 = add(get(S37_90364, NM(224), SITE(138296)), Value(0.62)); f15417(t220892, t220893, W8_90381, W8_90381, ({ const Value t220891[] = {band5_90384, Value(0.86)}; call(G.sh2_4024, undefined, t220891, uint32_t(2)); }), k_90385, 0.015, L3_90370, g_90392, back5_90380, C5_90375, U2_90373, V3_90374); });
(void)({ Value t220894 = add(y02_90390, Value(0.1)); double t220895 = (num(W8_90381) * 0.82); double t220896 = (num(W8_90381) * 0.82); f15417(t220894, Value(y12_90391), Value(t220895), Value(t220896), listed({Value(70.0), Value(82.0), Value(92.0)}), k_90385, 0.015, L3_90370, g_90392, back5_90380, C5_90375, U2_90373, V3_90374); });
Value lit6_90414 = ((back5_90380 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t220897(listed({Value((-1.0)), Value(1.0)})); t220897.next();) { Value v_90415 = t220897.now();
{
(void)({ const Value t220898 = L3_90370; ({ const Value t220899[] = {({ Value t220900 = add(get(S37_90364, NM(224), SITE(138297)), Value(0.68)); f15415((g_90392 + (back5_90380 * 0.03)), t220900, Value(((num(v_90415) * num(W8_90381)) * 0.5)), C5_90375, U2_90373, V3_90374); }), ({ Value t220901 = add(get(S37_90364, NM(224), SITE(138298)), Value(0.68)); f15415((g_90392 + (back5_90380 * 0.03)), t220901, Value(((num(v_90415) * num(W8_90381)) * 0.82)), C5_90375, U2_90373, V3_90374); }), ({ Value t220902 = add(get(S37_90364, NM(224), SITE(138299)), Value(0.9)); f15415((g_90392 + (back5_90380 * 0.03)), t220902, Value(((num(v_90415) * num(W8_90381)) * 0.82)), C5_90375, U2_90373, V3_90374); }), ({ Value t220903 = add(get(S37_90364, NM(224), SITE(138300)), Value(0.9)); f15415((g_90392 + (back5_90380 * 0.03)), t220903, Value(((num(v_90415) * num(W8_90381)) * 0.5)), C5_90375, U2_90373, V3_90374); }), lit6_90414, Value(2.0)}; invoke(t220898, NM(1626), SITE(138301), t220899, uint32_t(6)); }); });
(void)({ const Value t220904 = get(self, NM(258), SITE(138302)); ({ const Value t220905[] = {listed({({ Value t220906 = add(get(S37_90364, NM(224), SITE(138303)), Value(0.79)); f15415((g_90392 + (back5_90380 * 0.06)), t220906, Value(((num(v_90415) * num(W8_90381)) * 0.66)), C5_90375, U2_90373, V3_90374); }), ({ const Value t220907 = lit6_90414; ({ const Value t220908[] = {Value(function(w15418, "", 1, {}, 2))}; invoke(t220907, NM(16), SITE(138304), t220908, uint32_t(1)); }); }), Value(((back5_90380 > 0.0) ? 0.8 : 0.45))})}; invoke(t220904, NM(2), SITE(138305), t220905, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 134215
Value w15585(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91523 = c.fn->held_()[0]; const Value s2_91492 = c.fn->held_()[1]; const Value st4_91489 = c.fn->held_()[2];   
return ({ const Value t224258 = get(self, NM(979), SITE(141217)); ({ const Value t224259[] = {self, K_91523, s2_91492, get(st4_91489, NM(930), SITE(141218))}; invoke(t224258, NM(929), SITE(141219), t224259, uint32_t(4)); }); });
}
// function 134268
Value w15590(const Call& c) { (void)c;     Value a2_91585 = c[0]; Value b_91586 = c[1]; 
return Value(({ Value t224265 = get(b_91586, NM(77), SITE(141228)); (num(t224265) - num(get(a2_91585, NM(77), SITE(141229)))); }));
}
// under_ 134680
Value w15633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_91791 = c[0]; 
Value d_91792 = ({ const Value t224713 = self; Value t224712 = get(t224713, NM(2201), SITE(141648)); if (!truthy(t224712)) { t224712 = ({ Arr* t224714 = array(2); spread(t224714, G.LAMPS_290); t224714->push(Value(0.0)); Value{t224714}; }); set(t224713, NM(2201), t224712, SITE(141649)); } t224712; }); Value t_91793 = ({ const Value t224717 = get(self, NM(325), SITE(141650)); !truthy(t224717) ? t224717 : get(({ const Value t224715 = get(self, NM(4), SITE(141651)); ({ const Value t224716[] = {s2_91791}; invoke(t224715, NM(87), SITE(141652), t224716, uint32_t(1)); }); }), NM(1290), SITE(141653)); }); Value m3_91794 = ({ const Value t224719 = t_91793; !truthy(t224719) ? t224719 : ({ const Value t224718[] = {self}; call(G.gl2_4112, undefined, t224718, uint32_t(1)); }); });
if (truthy(m3_91794)) {
{
{ double i_91795 = 0.0;
for (; (i_91795 < 3.0); (i_91795 = (i_91795 + 1.0))) {
(void)({ double t224726 = i_91795; ({ const Value t224725 = ({ const Value t224721[] = {({ Value t224724 = ({ Value t224723 = ({ Value t224722 = element(m3_91794, i_91795); add(t224722, element(m3_91794, (4.0 + i_91795))); }); add(t224723, element(m3_91794, (8.0 + i_91795))); }); add(t224724, element(m3_91794, (12.0 + i_91795))); })}; call(G.clamp4_222, undefined, t224721, uint32_t(1)); }); put(d_91792, Value(t224726), t224725); t224725; }); });
} }
(void)({ const double t224730 = ({ Value t224729 = ({ const Value t224727[] = {Value((num(s2_91791) - num(get(t_91793, NM(77), SITE(141654))))), Value((-1.0)), Value(15.0)}; call(G.ease_225, undefined, t224727, uint32_t(3)); }); (num(t224729) * (1.0 - num(({ const Value t224728[] = {Value((num(s2_91791) - num(get(t_91793, NM(75), SITE(141655))))), Value((-15.0)), Value(1.0)}; call(G.ease_225, undefined, t224728, uint32_t(3)); })))); }); put(d_91792, Value(3.0), Value(t224730)); t224730; });
}
} else {
{
{ double i_91796 = 0.0;
for (; (i_91796 < 3.0); (i_91796 = (i_91796 + 1.0))) {
(void)({ double t224734 = i_91796; ({ const Value t224733 = ({ Value t224732 = G.LAMPS_290; element(t224732, i_91796); }); put(d_91792, Value(t224734), t224733); t224733; }); });
} }
(void)({ const double t224735 = f25(get(self, NM(4), SITE(141656)), s2_91791); put(d_91792, Value(3.0), Value(t224735)); t224735; });
}
}
if (truthy(({ Value t224737; t224737 = ({ const Value t224738 = get(get(self, NM(4), SITE(141657)), NM(1746), SITE(141658)); if (t224738.none()) goto L224736; get(t224738, NM(249), SITE(141659)); }); L224736: t224737; }))) {
{
{ double i_91797 = 0.0;
for (; (i_91797 < 3.0); (i_91797 = (i_91797 + 1.0))) {
(void)({ double t224742 = i_91797; ({ const Value t224741 = ({ Value t224740 = G.LEVEL6_4110; element(t224740, i_91797); }); put(d_91792, Value(t224742), t224741); t224741; }); });
} }
(void)({ const double t224743 = 1.0; put(d_91792, Value(3.0), Value(t224743)); t224743; });
}
}
return element(d_91792, 3.0);
}
// D9 134886
double f15658(Value p_91957, Value q2_91958) { 
return ({ const double t225112 = ({ double t225111 = ({ Value t225109 = element(p_91957, 0.0); (num(t225109) - num(element(q2_91958, 0.0))); }); Jhypot(t225111, ({ Value t225110 = element(p_91957, 1.0); (num(t225110) - num(element(q2_91958, 1.0))); })); }); truthy(t225112) ? t225112 : 0.000001; });
}
// door 136170
Value w15770(const Call& c) { (void)c;     Value D9_92408 = c[0]; 
(void)({ const Value t226849 = D9_92408; ({ const Value t226850[] = {TX(13462), Value(0.4), TX(1424), Value(0.7)}; invoke(t226849, NM(183), SITE(142820), t226850, uint32_t(4)); }); });
Value I2_92409 = TX(13641);
(void)({ const Value t226851 = D9_92408; ({ const Value t226852[] = {I2_92409, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t226851, NM(181), SITE(142821), t226852, uint32_t(2)); }); });
(void)({ const Value t226853 = D9_92408; ({ const Value t226854[] = {I2_92409, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t226853, NM(236), SITE(142822), t226854, uint32_t(2)); }); });
(void)({ const Value t226855 = D9_92408; ({ const Value t226856[] = {I2_92409, Value(0.35), TX(1424), Value(0.6)}; invoke(t226855, NM(47), SITE(142823), t226856, uint32_t(4)); }); });
(void)({ const Value t226857 = D9_92408; ({ const Value t226858[] = {({ const Value t226859 = D9_92408; ({ const Value t226860[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t226859, NM(82), SITE(142824), t226860, uint32_t(5)); }); }), TX(1424)}; invoke(t226857, NM(181), SITE(142825), t226858, uint32_t(2)); }); });
(void)({ const Value t226861 = D9_92408; ({ const Value t226862[] = {({ const Value t226863 = D9_92408; ({ const Value t226864[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t226863, NM(82), SITE(142826), t226864, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.2)}; invoke(t226861, NM(181), SITE(142827), t226862, uint32_t(4)); }); });
(void)({ const Value t226865 = D9_92408; ({ const Value t226866[] = {TX(13642), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t226865, NM(181), SITE(142828), t226866, uint32_t(4)); }); });
(void)({ const Value t226867 = D9_92408; ({ const Value t226868[] = {TX(13643), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t226867, NM(183), SITE(142829), t226868, uint32_t(5)); }); });
(void)({ const Value t226869 = D9_92408; ({ const Value t226870[] = {TX(13644), TX(1424), Value(0.9), Value(5.6)}; invoke(t226869, NM(181), SITE(142830), t226870, uint32_t(4)); }); });
(void)({ const Value t226871 = D9_92408; ({ const Value t226872[] = {({ const Value t226873 = D9_92408; ({ const Value t226874[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t226873, NM(15), SITE(142831), t226874, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t226871, NM(181), SITE(142832), t226872, uint32_t(2)); }); });
(void)({ const Value t226875 = D9_92408; ({ const Value t226876[] = {({ const Value t226877 = D9_92408; ({ const Value t226878[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t226877, NM(15), SITE(142833), t226878, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.4)}; invoke(t226875, NM(47), SITE(142834), t226876, uint32_t(4)); }); });
{ double k_92410 = (-3.0);
for (; (k_92410 < 4.0); (k_92410 = (k_92410 + 1.0))) {
(void)({ const Value t226880 = D9_92408; ({ const Value t226881[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_92410 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_92410 * 1.3)))})}), Value(0.3), TX(2532), Value(0.35)}; invoke(t226880, NM(183), SITE(142835), t226881, uint32_t(4)); }); });
} }
return undefined;
}
// out10 136753
Value f15823(Value v_92590, Value L3_92569) { 
return ({ const Value t227569 = L3_92569; ({ const Value t227570[] = {v_92590}; invoke(t227569, NM(267), SITE(143238), t227570, uint32_t(1)); }); });
}
Value w15823(const Call& c) { (void)c; const Value L3_92569 = c.fn->held_()[0]; return Value(f15823(c[0], L3_92569)); }
// function 137591
Value w15886(const Call& c) { (void)c;     Value p_92934 = c[0]; 
return element(p_92934, 0.0);
}
// call2 138343
Value w15944(const Call& c) { (void)c;     Value f3_93125 = c[0]; 
return made(SHAPE(2192), {TX(735), f3_93125});
}
// function 138828
Value w15994(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_93367 = c.fn->held_()[0];  Value q2_93370 = c[0]; 
(void)({ Value t229789 = get(self, NM(799), SITE(144938)); ({ const double t229788 = 0.0; put(t229789, add(i_93367, Value(9.0)), Value(t229788)); t229788; }); });
(void)({ const Value t229790 = TX(1405); set(q2_93370, NM(57), t229790, SITE(144939)); t229790; });
return undefined;
}
// function 141089
Value w16140(const Call& c) { Globals& G = *now_; (void)c;   const Value l_94552 = c.fn->held_()[0]; const Value r_94553 = c.fn->held_()[1];  Value v_94554 = c[0]; const Value t233083 = listOf(c[1]); Value x_94555 = element(t233083, 0.0); Value y_94556 = element(t233083, 1.0); Value q2_94557 = element(t233083, 2.0); 
double d_94558 = std::fabs((num(({ const Value t233084[] = {x_94555, l_94552, r_94553}; call(G.clamp20_4297, undefined, t233084, uint32_t(3)); })) - num(x_94555)));
return (less(Value(d_94558), q2_94557, 0) ? Value(Jmin(num(v_94554), (num(y_94556) - std::sqrt(((num(q2_94557) * num(q2_94557)) - (d_94558 * d_94558)))))) : v_94554);
}
// busy 141248
Value w16162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1989), SITE(148265)), NM(923), SITE(148266));
}
// long 141900
Value w16200(const Call& c) { Globals& G = *now_; (void)c;     Value i_94915 = c[0]; 
return Value(({ const double t234389 = (num(({ Value t234387; t234387 = ({ const Value t234388 = element(G.BOOK_4312, i_94915); if (t234388.none()) goto L234386; get(t234388, NM(151), SITE(149268)); }); L234386: t234387; })) / 1000.0); truthy(t234389) ? t234389 : 0.0; }));
}
// labels 142413
Value w16292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_95104 = get(({ Value t235028 = get(get(self, NM(3526), SITE(149926)), NM(1391), SITE(149927)); element(t235028, get(self, NM(110), SITE(149928))); }), NM(1169), SITE(149929)); Value t_95105 = get(self, NM(122), SITE(149930)); Value o_95106 = Value(function(w16293, "o", 2, {self}, 2)); Value car3_95107 = ({ const Value t235029 = self; invoke(t235029, NM(930), SITE(149931), nullptr, uint32_t(0)); });
(void)({ const Value t235030[] = {TX(4902), ({ const Value t235031 = G.U_21; ({ const Value t235032[] = {TX(4902), Value(({ Value t235033 = get(s2_95104, NM(1914), SITE(149932)); (num(t235033) * num(get(t_95105, NM(1914), SITE(149933)))); })), Value(2.0)}; invoke(t235031, NM(77), SITE(149934), t235032, uint32_t(3)); }); })}; call(o_95106, undefined, t235030, uint32_t(2)); });
(void)({ const Value t235034[] = {TX(4516), (truthy(get(t_95105, NM(2051), SITE(149936))) ? glue({TX(4795), Value(Jround((num(get(t_95105, NM(2051), SITE(149935))) * 100.0))), TX(4815)}) : TX(203))}; call(o_95106, undefined, t235034, uint32_t(2)); });
(void)({ const Value t235035[] = {TX(13873), glue({({ const Value t235037 = Value(Jround(({ Value t235036 = get(s2_95104, NM(1845), SITE(149937)); (num(t235036) * num(get(t_95105, NM(1846), SITE(149938)))); }))); ({ const Value t235038[] = {TX(13954)}; invoke(t235037, NM(1455), SITE(149939), t235038, uint32_t(1)); }); }), TX(2674)})}; call(o_95106, undefined, t235035, uint32_t(2)); });
(void)({ const Value t235039[] = {TX(40), ({ const Value t235040 = G.U_21; ({ const Value t235041[] = {TX(4988), get(t_95105, NM(441), SITE(149940)), Value(1.0)}; invoke(t235040, NM(77), SITE(149941), t235041, uint32_t(3)); }); })}; call(o_95106, undefined, t235039, uint32_t(2)); });
(void)({ const Value t235042[] = {TX(4531), glue({Value(Jround((num(({ const Value t235043 = get(t_95105, NM(299), SITE(149942)); !t235043.none() ? t235043 : Value(1.0); })) * 100.0))), TX(4815)})}; call(o_95106, undefined, t235042, uint32_t(2)); });
(void)({ const Value t235044[] = {TX(2162), glue({({ const Value t235048 = Value((Jround((num(({ Value t235047 = get(s2_95104, NM(1864), SITE(149943)); add(t235047, Value(({ Value t235046 = get(t_95105, NM(2344), SITE(149944)); (num(t235046) * ({ Value t235045 = get(s2_95104, NM(1845), SITE(149945)); (num(t235045) - num(get(s2_95104, NM(1864), SITE(149946)))); })); }))); })) / 10.0)) * 10.0)); ({ const Value t235049[] = {TX(13954)}; invoke(t235048, NM(1455), SITE(149947), t235049, uint32_t(1)); }); }), TX(2674)})}; call(o_95106, undefined, t235044, uint32_t(2)); });
(void)({ const Value t235050[] = {TX(4532), glue({TX(5175), ({ const Value t235051 = get(t_95105, NM(2137), SITE(149948)); ({ const Value t235052[] = {Value(2.0)}; invoke(t235051, NM(174), SITE(149949), t235052, uint32_t(1)); }); })})}; call(o_95106, undefined, t235050, uint32_t(2)); });
(void)({ const Value t235053 = get(car3_95107, NM(1865), SITE(149950)); ({ const Value t235054[] = {Value(function(w16294, "", 2, {o_95106, s2_95104}, 2))}; invoke(t235053, NM(21), SITE(149951), t235054, uint32_t(1)); }); });
double p_95108 = (({ Value t235055 = (equal(get(s2_95104, NM(2021), SITE(149953)), TX(3028)) ? Value(1.0) : get(t_95105, NM(1914), SITE(149952))); (num(t235055) * (1.0 + (0.55 * num(get(t_95105, NM(2051), SITE(149954)))))); }) - 1.12); double rev_95109 = (num(get(t_95105, NM(1846), SITE(149955))) - 1.025); double sec7_95110 = Jmax(0.0, ((p_95108 > 0.0) ? ((1.3 * Jpow((p_95108 / 0.1), 1.65)) + (p_95108 * 24.0)) : 0.0)); double rr2_95111 = ((rev_95109 > 0.0) ? (2.4 * Jpow((rev_95109 / 0.045), 2.1)) : 0.0); Value hard_95112 = ({ const Value t235056 = get(self, NM(3526), SITE(149956)); invoke(t235056, NM(3559), SITE(149957), nullptr, uint32_t(0)); }); double worst_95113 = ((sec7_95110 + rr2_95111) * num(hard_95112));
(void)({ Value t235060 = ({ const Value t235057 = get(self, NM(82), SITE(149958)); ({ const Value t235058[] = {TX(13962)}; invoke(t235057, NM(2369), SITE(149959), t235058, uint32_t(1)); }); }); ({ const Value t235059 = (!truthy(hard_95112) ? TX(13955) : ((worst_95113 < 0.5) ? TX(13956) : glue({TX(13856), ((worst_95113 < 4.0) ? TX(13957) : ((worst_95113 < 11.0) ? TX(13958) : TX(13959))), TX(13960), Value(Jmax(1.0, Jround((100.0 / worst_95113)))), TX(13961)}))); set(t235060, NM(2351), t235059, SITE(149960)); t235059; }); });
return undefined;
}
// love 142760
Value w16319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t235214 = ({ Value t235213 = G.LOVE_4373; element(t235213, ({ const Value t235212[] = {get(self, NM(930), SITE(150115))}; call(G.bodyOf_89, undefined, t235212, uint32_t(1)); })); }); !t235214.none() ? t235214 : Value(0.5); });
}
// fetch 143445
Value w16388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95397 = c[0]; 
if (!truthy(({ const Value t236254 = self; invoke(t236254, NM(3629), SITE(151081), nullptr, uint32_t(0)); }))) {
return ({ const Value t236255 = global(NM(2949), SITE(151082)); ({ const Value t236256[] = {null}; invoke(t236255, NM(2950), SITE(151083), t236256, uint32_t(1)); }); });
}
Value b_95398 = ({ const Value t236257 = get(self, NM(2955), SITE(151084)); ({ const Value t236258[] = {id_95397}; invoke(t236257, NM(176), SITE(151085), t236258, uint32_t(1)); }); });
if (truthy(b_95398)) {
{
(void)({ const Value t236259 = get(self, NM(2955), SITE(151086)); ({ const Value t236260[] = {id_95397}; invoke(t236259, NM(496), SITE(151087), t236260, uint32_t(1)); }); });
(void)({ const Value t236261 = get(self, NM(2955), SITE(151088)); ({ const Value t236262[] = {id_95397, b_95398}; invoke(t236261, NM(179), SITE(151089), t236262, uint32_t(2)); }); });
return b_95398;
}
}
(void)(b_95398 = ({ const Value t236269 = ({ const Value t236267 = ({ const Value t236265 = ({ const Value t236263[] = {({ const Value t236264[] = {glue({TX(13995), id_95397, TX(13996)}), TX(13392)}; construct(global(NM(3257), SITE(151091)), t236264, uint32_t(2)); })}; call(global(NM(1208), SITE(151090)), undefined, t236263, uint32_t(1)); }); ({ const Value t236266[] = {Value(function(w16389, "", 1, {}, 2))}; invoke(t236265, NM(1219), SITE(151092), t236266, uint32_t(1)); }); }); ({ const Value t236268[] = {Value(function(w16390, "", 0, {}, 2))}; invoke(t236267, NM(2596), SITE(151093), t236268, uint32_t(1)); }); }); ({ const Value t236270[] = {Value(function(w16391, "", 1, {id_95397, self}, 2))}; invoke(t236269, NM(1219), SITE(151094), t236270, uint32_t(1)); }); }));
(void)({ const Value t236271 = get(self, NM(2955), SITE(151095)); ({ const Value t236272[] = {id_95397, b_95398}; invoke(t236271, NM(179), SITE(151096), t236272, uint32_t(2)); }); });
if (less(get(get(self, NM(2955), SITE(151097)), NM(177), SITE(151098)), Value(64.0), 1)) {
(void)({ const Value t236273 = get(self, NM(2955), SITE(151099)); ({ const Value t236274[] = {get(({ const Value t236276 = ({ const Value t236275 = get(self, NM(2955), SITE(151100)); invoke(t236275, NM(442), SITE(151101), nullptr, uint32_t(0)); }); invoke(t236276, NM(494), SITE(151102), nullptr, uint32_t(0)); }), NM(495), SITE(151103))}; invoke(t236273, NM(496), SITE(151104), t236274, uint32_t(1)); }); });
}
return b_95398;
}
// function 143736
Value w16434(const Call& c) { (void)c;     Value e_95515 = c[0]; 
return Value(({ double t236770 = (({ Value t236769 = ({ Value t236766 = ({ const Value t236762 = e_95515; ({ const Value t236763[] = {TX(52)}; invoke(t236762, NM(53), SITE(151540), t236763, uint32_t(1)); }); }); add(t236766, ({ const Value t236764 = e_95515; ({ const Value t236765[] = {Value(350.0)}; invoke(t236764, NM(197), SITE(151541), t236765, uint32_t(1)); }); })); }); (num(t236769) * num(({ const Value t236767 = e_95515; ({ const Value t236768[] = {Value(0.0), Value(5.0)}; invoke(t236767, NM(377), SITE(151542), t236768, uint32_t(2)); }); }))); }) * 0.7); (t236770 * double(less(get(e_95515, NM(182), SITE(151543)), Value(1700.0), 0))); }));
}
// function 143783
Value w16478(const Call& c) { Globals& G = *now_; (void)c;     Value e_95559 = c[0]; 
return Value((({ double t237123 = ({ Value t237120 = ({ const Value t237117[] = {e_95559, TX(14019), TX(1762), TX(8427), TX(14021), TX(4184), TX(6714)}; call(G.at12_4391, undefined, t237117, uint32_t(7)); }); (num(t237120) * num(({ const Value t237118 = e_95559; ({ const Value t237119[] = {Value(2.0), Value(8.0)}; invoke(t237118, NM(377), SITE(151724), t237119, uint32_t(2)); }); }))); }); (t237123 * num(add(Value(0.2), ({ const Value t237121 = e_95559; ({ const Value t237122[] = {Value(275.0), Value(140.0)}; invoke(t237121, NM(395), SITE(151725), t237122, uint32_t(2)); }); })))); }) * 0.5));
}
// function 143798
Value w16492(const Call& c) { Globals& G = *now_; (void)c;     Value e_95573 = c[0]; 
return Value(({ double t237218 = ({ Value t237215 = ({ const Value t237212[] = {e_95573, TX(14023), TX(1903), TX(14024)}; call(G.at12_4391, undefined, t237212, uint32_t(4)); }); (num(t237215) * num(({ const Value t237213 = e_95573; ({ const Value t237214[] = {Value((-2.0)), Value(3.0)}; invoke(t237213, NM(377), SITE(151763), t237214, uint32_t(2)); }); }))); }); (t237218 * num((equal(get(e_95573, NM(376), SITE(151765)), TX(14024)) ? Value(0.7) : ({ const Value t237216 = e_95573; ({ const Value t237217[] = {Value(275.0), Value(105.0)}; invoke(t237216, NM(395), SITE(151764), t237217, uint32_t(2)); }); })))); }));
}
// function 143805
Value w16499(const Call& c) { Globals& G = *now_; (void)c;     Value e_95580 = c[0]; 
return Value(({ double t237253 = ({ Value t237252 = ({ const Value t237251[] = {e_95580, TX(14023), TX(1903), TX(14027), TX(14024)}; call(G.at12_4391, undefined, t237251, uint32_t(5)); }); (num(t237252) * num(get(e_95580, NM(326), SITE(151783)))); }); (t237253 * (equal(get(e_95580, NM(376), SITE(151784)), TX(14027)) ? 0.6 : 1.0)); }));
}
// function 143866
Value w16555(const Call& c) { Globals& G = *now_; (void)c;     Value e_95636 = c[0]; 
return Value(({ double t237639 = ({ Value t237635 = get(e_95636, NM(1620), SITE(151959)); (num(t237635) * (1.0 - num(({ const Value t237634[] = {get(e_95636, NM(104), SITE(151960)), Value((-7.0)), Value((-3.0))}; call(G.up3_4389, undefined, t237634, uint32_t(3)); })))); }); (t237639 * num(({ Value t237638 = ({ Value t237637 = ({ double t237636 = (0.4 * num(get(e_95636, NM(263), SITE(151961)))); add(Value(t237636), get(e_95636, NM(3664), SITE(151962))); }); add(t237637, get(e_95636, NM(326), SITE(151963))); }); add(t237638, get(e_95636, NM(3663), SITE(151964))); }))); }));
}
// function 144076
Value w16701(const Call& c) { (void)c;     Value e_95790 = c[0]; 
return Value(({ double t238551 = ({ double t238550 = ({ Value t238547 = ({ const Value t238543 = e_95790; ({ const Value t238544[] = {TX(88), TX(1903), TX(1746)}; invoke(t238543, NM(53), SITE(152403), t238544, uint32_t(3)); }); }); (num(t238547) * (truthy(({ const Value t238545 = e_95790; ({ const Value t238546[] = {TX(1743)}; invoke(t238545, NM(53), SITE(152404), t238546, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t238550 * num(({ const Value t238548 = e_95790; ({ const Value t238549[] = {Value(1.0), Value(6.0)}; invoke(t238548, NM(377), SITE(152405), t238549, uint32_t(2)); }); }))); }); (t238551 * (truthy(get(e_95790, NM(3092), SITE(152406))) ? 0.9 : 1.1)); }));
}
// function 144110
Value w16733(const Call& c) { (void)c;     Value e_95822 = c[0]; 
return Value((({ Value t238730 = ({ const Value t238727 = e_95822; ({ const Value t238728[] = {TX(52), TX(182)}; invoke(t238727, NM(53), SITE(152514), t238728, uint32_t(2)); }); }); (num(t238730) * num(({ Value t238729 = get(e_95822, NM(263), SITE(152515)); add(t238729, get(e_95822, NM(3664), SITE(152516))); }))); }) * 0.4));
}
// X 146646
Value w17125(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_97071 = c[0]; 
return ({ Value t243205 = get(self, NM(1058), SITE(156441)); add(t243205, Value((num(m3_97071) * num(get(get(self, NM(167), SITE(156442)), NM(135), SITE(156443)))))); });
}
// only 147890
Value w17204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244911 = ({ Value t244909; t244909 = ({ const Value t244910 = get(self, NM(3776), SITE(157898)); if (t244910.none()) goto L244908; get(t244910, NM(1337), SITE(157899)); }); L244908: t244909; }); !t244911.none() ? t244911 : null; });
}
// white2 148010
Value f17235(Value q2_97678, Value cover3_97660, Value snow2_97661) { Globals& G = *now_; 
return (less(cover3_97660, Value(0.01), 1) ? ({ const Value t245218[] = {q2_97678, snow2_97661, Value((0.9 * num(cover3_97660)))}; call(G.mixc2_1629, undefined, t245218, uint32_t(3)); }) : q2_97678);
}
// function 148299
Value w17277(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_97872 = c.fn->held_()[0]; const double warm15_97887 = num(c.fn->held_()[1]); const double li_97902 = num(c.fn->held_()[2]); const Value hz_97884 = c.fn->held_()[3]; const Value here3_97873 = c.fn->held_()[4];  Value q2_97935 = c[0]; 
return ({ const Value t245775[] = {({ const Value t245776[] = {({ const Value t245777 = L3_97872; ({ const Value t245778[] = {q2_97935}; invoke(t245777, NM(267), SITE(158637), t245778, uint32_t(1)); }); }), q2_97935, Value(((warm15_97887 + 0.05) * li_97902))}; call(G.mixc2_1629, undefined, t245776, uint32_t(3)); }), get(L3_97872, NM(274), SITE(158638)), Value((Jround((num(f17266(Value(3.0), here3_97873)) * 20.0)) / 20.0))}; call(G.mixc2_1629, undefined, t245775, uint32_t(3)); });
}
// clear 148924
Value w17340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246545 = ({ const bool t246544 = ({ const bool t246543 = ({ const bool t246542 = false; set(self, NM(2823), Value(t246542), SITE(159355)); t246542; }); set(self, NM(1444), Value(t246543), SITE(159356)); t246543; }); set(self, NM(1735), Value(t246544), SITE(159357)); t246544; }); set(self, NM(101), Value(t246545), SITE(159358)); t246545; });
(void)({ const double t246546 = 0.0; set(self, NM(96), Value(t246546), SITE(159359)); t246546; });
(void)({ const double t246547 = 0.0; set(self, NM(236), Value(t246547), SITE(159360)); t246547; });
(void)({ const Value t246548 = null; set(self, NM(1200), t246548, SITE(159361)); t246548; });
(void)({ const double t246549 = 0.0; set(self, NM(2437), Value(t246549), SITE(159362)); t246549; });
(void)({ const double t246550 = 0.05; set(self, NM(135), Value(t246550), SITE(159363)); t246550; });
(void)({ const double t246551 = 0.5; set(self, NM(3788), Value(t246551), SITE(159364)); t246551; });
(void)({ const double t246552 = 0.0; set(self, NM(856), Value(t246552), SITE(159365)); t246552; });
(void)({ const double t246553 = 0.0; set(self, NM(122), Value(t246553), SITE(159366)); t246553; });
(void)({ const Value t246554 = null; set(self, NM(3789), t246554, SITE(159367)); t246554; });
(void)({ const bool t246556 = ({ const bool t246555 = false; set(self, NM(3790), Value(t246555), SITE(159368)); t246555; }); set(self, NM(1379), Value(t246556), SITE(159369)); t246556; });
(void)({ const double t246557 = 0.0; set(self, NM(1642), Value(t246557), SITE(159370)); t246557; });
return undefined;
}
// log 151598
Value w17571(const Call& c) { (void)c;     Value x_99138 = c[0]; Value k_99139 = c[1]; 
return (equal(k_99139, TX(3937)) ? TX(14411) : TX(14412));
}
// log 151763
Value w17623(const Call& c) { (void)c;     Value x_99182 = c[0]; Value k_99183 = c[1]; 
return glue({TX(14617), (equal(k_99183, TX(14600)) ? TX(14618) : TX(14619)), (truthy(get(get(x_99182, NM(181), SITE(162491)), NM(1194), SITE(162492))) ? TX(14620) : TX(2))});
}
// function 152411
Value w17815(const Call& c) { (void)c;     Value x_99365 = c[0]; 
return Value(equal(get(get(get(x_99365, NM(77), SITE(162762)), NM(1984), SITE(162763)), NM(75), SITE(162764)), TX(2965)));
}
// sum3 152661
Value w17841(const Call& c) { (void)c;     Value a2_99398 = c[0]; 
return ({ const Value t249574 = a2_99398; ({ const Value t249575[] = {Value(function(w17842, "", 2, {}, 2)), Value(0.0)}; invoke(t249574, NM(498), SITE(162813), t249575, uint32_t(2)); }); });
}
// shuffle 152676
Value w17851(const Call& c) { (void)c;     Value s2_99414 = c[0]; Value a2_99415 = c[1]; 
Value o_99416 = ({ Arr* t249591 = array(1); spread(t249591, a2_99415); Value{t249591}; });
{ double i_99417 = (num(lengthOf(o_99416, SITE(162819))) - 1.0);
for (; (i_99417 > 0.0); (i_99417 = (i_99417 - 1.0))) {
{
double j_99418 = std::floor(({ double t249593 = f4969(s2_99414); (t249593 * (i_99417 + 1.0)); }));
(void)({ const Value t249594 = listed({element(o_99416, j_99418), element(o_99416, i_99417)}); const Value t249595 = listOf(t249594); ({ const Value t249596 = element(t249595, 0.0); put(o_99416, Value(i_99417), t249596); t249596; }); ({ const Value t249597 = element(t249595, 1.0); put(o_99416, Value(j_99418), t249597); t249597; }); t249594; });
}
} }
return o_99416;
}
// bodyBill 153003
Value w17906(const Call& c) { Globals& G = *now_; (void)c;     Value i_99528 = c[0]; Value points_99529 = c[1]; 
return Value(Jmax(120.0, (((num(points_99529) * ({ Value t249764 = get(element(G.CARS4_4615, i_99528), NM(2016), SITE(162919)); (num(t249764) - num(get(element(G.CARS4_4615, i_99528), NM(2012), SITE(162920)))); })) / 55.0) * 1.9)));
}
// shiftPay 153057
Value w17931(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99583 = c[0]; 
return Value(({ double t249872 = G.SHIFT_4663; (t249872 + (5.0 * Jround((num(get(s2_99583, NM(64), SITE(163001))) * 0.3)))); }));
}
// builtHorn 153157
Value w17954(const Call& c) { Globals& G = *now_; (void)c;     Value i_99626 = c[0]; 
return made(SHAPE(700), {(truthy(({ Value t249947; t249947 = ({ const Value t249948 = element(G.BUILT_4729, i_99626); if (t249948.none()) goto L249946; get(t249948, NM(115), SITE(163046)); }); L249946: t249947; })) ? ({ const Value t249945 = ({ Value t249942; t249942 = ({ const Value t249944 = ({ const Value t249943[] = {get(element(G.BUILT_4729, i_99626), NM(115), SITE(163044))}; call(G.hornAt_4731, undefined, t249943, uint32_t(1)); }); if (t249944.none()) goto L249941; get(t249944, NM(64), SITE(163045)); }); L249941: t249942; }); truthy(t249945) ? t249945 : TX(15359); }) : (truthy(element(G.BUILT_4729, i_99626)) ? TX(203) : TX(15359))), ({ const Value t249952 = ({ Value t249950; t249950 = ({ const Value t249951 = element(G.BUILT_4729, i_99626); if (t249951.none()) goto L249949; get(t249951, NM(37), SITE(163047)); }); L249949: t249950; }); truthy(t249952) ? t249952 : TX(15360); })});
}
// ok 153597
Value w18019(const Call& c) { (void)c;     Value s2_99726 = c[0]; 
return ({ const Value t250147 = get(s2_99726, NM(1391), SITE(163199)); ({ const Value t250148[] = {Value(function(w18020, "", 1, {}, 2))}; invoke(t250147, NM(55), SITE(163200), t250148, uint32_t(1)); }); });
}
// ok 153606
Value w18041(const Call& c) { (void)c;     Value s2_99741 = c[0]; 
return ({ const bool t250169 = less(get(s2_99741, NM(885), SITE(163217)), Value(300.0), 1); !t250169 ? Value(t250169) : lengthOf(get(s2_99741, NM(1391), SITE(163218)), SITE(163219)); });
}
// text 153606
Value w18043(const Call& c) { (void)c;      
return TX(15401);
}
// function 155791
Value w18350(const Call& c) { (void)c;   const Value c2_100367 = c.fn->held_()[0]; const Value k_100368 = c.fn->held_()[1];  Value j_100384 = c[0]; 
return Value((((((((!(equal(j_100384, TX(3202)) && (less(get(c2_100367, NM(1840), SITE(165454)), Value(75.0), 1) || less(get(c2_100367, NM(1840), SITE(165455)), Value(0.0), 2))) && !(equal(j_100384, TX(3193)) && less(get(c2_100367, NM(1840), SITE(165456)), Value(90.0), 1))) && !truthy(({ const bool t252730 = equal(j_100384, TX(3192)); !t252730 ? Value(t252730) : ({ const bool t252729 = (less(get(c2_100367, NM(1840), SITE(165457)), Value(45.0), 1) || less(get(k_100368, NM(2016), SITE(165458)), Value(100000.0), 1)); t252729 ? Value(t252729) : get(c2_100367, NM(385), SITE(165459)); }); }))) && !truthy(({ const Value t252733 = get(c2_100367, NM(1961), SITE(165460)); !truthy(t252733) ? t252733 : ({ const Value t252731 = listed({TX(3202), TX(3193)}); ({ const Value t252732[] = {j_100384}; invoke(t252731, NM(277), SITE(165461), t252732, uint32_t(1)); }); }); }))) && !truthy(({ const Value t252736 = get(c2_100367, NM(403), SITE(165462)); !truthy(t252736) ? t252736 : ({ const Value t252734 = listed({TX(3202), TX(3193)}); ({ const Value t252735[] = {j_100384}; invoke(t252734, NM(277), SITE(165463), t252735, uint32_t(1)); }); }); }))) && !(equal(j_100384, TX(51)) && less(get(c2_100367, NM(1847), SITE(165464)), Value(80.0), 1))) && !(equal(j_100384, TX(2728)) && less(get(c2_100367, NM(1919), SITE(165465)), Value(75.0), 1))) && !(equal(j_100384, TX(2726)) && less(get(c2_100367, NM(1921), SITE(165466)), Value(75.0), 1))));
}
// row7 156220
Value f18483(Value n3_100683, Value a2_100684, Value b_100685, Value th2_100676) { 
return glue({TX(2700), n3_100683, TX(2701), a2_100684, TX(16197), (truthy(th2_100676) ? glue({TX(16198), b_100685, TX(16197)}) : TX(2)), TX(16192)});
}
// function 156801
Value w18511(const Call& c) { Globals& G = *now_; (void)c;     Value p3_100711 = c[0]; 
return ({ const Value t253707[] = {p3_100711, listed({listed({TX(16199), Value(0.15), Value(0.12)}), listed({TX(16200), Value(0.055), Value(0.062), TX(7078)})})}; call(G.plate2_1541, undefined, t253707, uint32_t(2)); });
}
// function 156845
Value w18524(const Call& c) { (void)c;   const Value c2_100741 = c.fn->held_()[0];  Value p_100742 = c[0]; 
return ({ const Value t253782 = p_100742; ({ const Value t253783[] = {Value(0.21), Value(0.24), Value(function(w18525, "", 1, {c2_100741}, 2))}; invoke(t253782, NM(431), SITE(166734), t253783, uint32_t(3)); }); });
}
// function 157335
Value w18587(const Call& c) { (void)c;     Value c2_100938 = c[0]; 
return ({ const Value t254304 = get(c2_100938, NM(221), SITE(167246)); ({ const Value t254305[] = {({ const Value t254306 = c2_100938; ({ const Value t254307[] = {add(get(get(get(get(c2_100938, NM(633), SITE(167247)), NM(53), SITE(167248)), NM(2183), SITE(167249)), NM(7), SITE(167250)), Value(0.1))}; invoke(t254306, NM(83), SITE(167251), t254307, uint32_t(1)); }); }), Value(({ Value t254308 = get(get(c2_100938, NM(2206), SITE(167252)), NM(88), SITE(167253)); (num(t254308) - (3.2 * num(get(get(c2_100938, NM(2206), SITE(167254)), NM(135), SITE(167255))))); })), Value(function(w18588, "", 1, {c2_100938}, 2))}; invoke(t254304, NM(53), SITE(167256), t254305, uint32_t(3)); }); });
}
// LOW 158720
Value w18829(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_5045);
}
// OWNED 158721
Value w18830(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_5051;
}
// function 159157
Value w18882(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101505 = c[0]; 
if (!truthy(get(get(c2_101505, NM(77), SITE(168301)), NM(2238), SITE(168302)))) {
return undefined;
}
{ Box* n3_101506 = box(Value(0.0));
for (bool t255717 = false;; t255717 = true) { if (t255717) { n3_101506 = box(n3_101506->v); (n3_101506->v = Value((num(n3_101506->v) + 1.0)));
 } if (!less(n3_101506->v, Value(3.0), 0)) break;
{
Value u_101507 = ({ const Value t255718[] = {Value(({ double t255719 = (num(get(get(c2_101505, NM(77), SITE(168303)), NM(2238), SITE(168304))) * 1.6); (t255719 - (num(n3_101506->v) * 0.3)); }))}; call(G.clamp36_5015, undefined, t255718, uint32_t(1)); }); double a2_101508 = ({ double t255720 = (num(element(get(get(c2_101505, NM(633), SITE(168305)), NM(444), SITE(168306)), 0.0)) - 0.42); (t255720 - (num(n3_101506->v) * 0.42)); });
if (less(u_101507, Value(0.0), 1)) {
(void)({ const Value t255721 = get(c2_101505, NM(221), SITE(168307)); ({ const Value t255722[] = {({ const Value t255723 = c2_101505; ({ const Value t255724[] = {Value(a2_101508)}; invoke(t255723, NM(83), SITE(168308), t255724, uint32_t(1)); }); }), Value(({ Value t255728 = get(get(c2_101505, NM(2206), SITE(168309)), NM(88), SITE(168310)); (num(t255728) - ({ double t255727 = ({ double t255726 = (0.62 + (0.3 * num(u_101507))); (t255726 + (0.012 * std::sin(({ double t255725 = (num(get(c2_101505, NM(122), SITE(168311))) * 2.3); (t255725 + (num(n3_101506->v) * 2.0)); })))); }); (t255727 * num(get(get(c2_101505, NM(2206), SITE(168312)), NM(135), SITE(168313)))); })); })), Value(function(w18883, "", 1, {u_101507, Value(reinterpret_cast<uint64_t>(n3_101506), 0)}, 2))}; invoke(t255721, NM(53), SITE(168314), t255722, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 159212
Value w18891(const Call& c) { (void)c;     Value c2_101541 = c[0]; 
if (!equal(get(get(c2_101541, NM(633), SITE(168392)), NM(929), SITE(168393)), TX(1799))) {
return undefined;
}
for (Walk t255795(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t255795.next();) { const Value t255796 = listOf(t255795.now()); Value n3_101542 = element(t255796, 0.0); Value z_101543 = element(t255796, 1.0);
{
double u_101544 = ({ double t255797 = (num(get(c2_101541, NM(122), SITE(168394))) * 0.11); (t255797 + (num(n3_101542) * 2.1)); }); Value a2_101545 = add(get(get(c2_101541, NM(633), SITE(168395)), NM(128), SITE(168396)), Value((std::sin(u_101544) * 2.4))); double pk_101546 = ((Jmod(num(({ Value t255798 = get(c2_101541, NM(122), SITE(168398)); add(t255798, Value((num(n3_101542) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_101541, NM(122), SITE(168397))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t255799 = get(c2_101541, NM(221), SITE(168399)); ({ const Value t255800[] = {({ const Value t255801 = c2_101541; ({ const Value t255802[] = {a2_101545}; invoke(t255801, NM(83), SITE(168400), t255802, uint32_t(1)); }); }), Value(({ Value t255803 = get(get(c2_101541, NM(2206), SITE(168401)), NM(8), SITE(168402)); (num(t255803) - (0.3 * num(get(get(c2_101541, NM(2206), SITE(168403)), NM(135), SITE(168404))))); })), Value(function(w18892, "", 1, {n3_101542, Value(pk_101546), Value(u_101544), z_101543}, 2))}; invoke(t255799, NM(53), SITE(168405), t255800, uint32_t(3)); }); });
}
}
return undefined;
}
// has8 159293
Value w18913(const Call& c) { Globals& G = *now_; (void)c;     Value H6_101592 = c[0]; Value k_101593 = c[1]; 
return Value(({ Value t255921 = ({ const Value t255918 = ({ Value t255916; t255916 = ({ const Value t255917 = H6_101592; if (t255917.none()) goto L255915; get(t255917, NM(1972), SITE(168499)); }); L255915: t255916; }); !t255918.none() ? t255918 : Value(25.0); }); less(t255921, element(({ const Value t255919 = G.OWNED_5051; ({ const Value t255920[] = {Value(function(w18914, "", 1, {k_101593}, 2))}; invoke(t255919, NM(355), SITE(168500), t255920, uint32_t(1)); }); }), 0.0), 3); }));
}
// chest2 159423
Value w18927(const Call& c) { (void)c;     Value p_101634 = c[0]; 
(void)({ const Value t256079 = p_101634; ({ const Value t256080[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t256079, NM(315), SITE(168587), t256080, uint32_t(3)); }); });
for (Walk t256081(listed({Value(0.08), Value(0.6)})); t256081.next();) { Value a2_101635 = t256081.now();
(void)({ const Value t256082 = p_101634; ({ const Value t256083[] = {a2_101635, Value(0.05), Value(0.05), TX(210)}; invoke(t256082, NM(112), SITE(168588), t256083, uint32_t(4)); }); });
}
(void)({ const Value t256084 = p_101634; ({ const Value t256085[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t256086 = p_101634; ({ const Value t256087[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(16458)}), listed({Value(1.0), TX(16459)})}; invoke(t256086, NM(236), SITE(168589), t256087, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t256084, NM(126), SITE(168590), t256085, uint32_t(7)); }); });
(void)({ const Value t256088 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t256089[] = {Value(function(w18928, "", 3, {p_101634}, 2)), Value(0.12)}; invoke(t256088, NM(498), SITE(168591), t256089, uint32_t(2)); }); });
(void)({ const Value t256090 = p_101634; ({ const Value t256091[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(4121)}; invoke(t256090, NM(126), SITE(168592), t256091, uint32_t(5)); }); });
return undefined;
}
// pinion 159468
Value w18933(const Call& c) { (void)c;     Value p_101646 = c[0]; 
(void)({ const Value t256157 = p_101646; ({ const Value t256158[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4030)}; invoke(t256157, NM(126), SITE(168624), t256158, uint32_t(5)); }); });
(void)({ const Value t256159 = p_101646; ({ const Value t256160[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(16479)}; invoke(t256159, NM(126), SITE(168625), t256160, uint32_t(5)); }); });
(void)({ const Value t256161 = p_101646; ({ const Value t256162[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(16475)}; invoke(t256161, NM(221), SITE(168626), t256162, uint32_t(2)); }); });
for (Walk t256163(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t256163.next();) { const Value t256164 = listOf(t256163.now()); Value a2_101647 = element(t256164, 0.0); Value b_101648 = element(t256164, 1.0);
(void)({ const Value t256165 = p_101646; ({ const Value t256166[] = {(truthy(b_101648) ? listed({listed({Value(0.132), add(a2_101647, Value(0.004))}), listed({Value(0.2), add(a2_101647, Value(0.01))}), listed({Value(0.2), add(a2_101647, Value(0.02))}), listed({Value(0.132), add(a2_101647, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_101647) - 0.006))}), listed({Value(0.19), Value((num(a2_101647) - 0.008))}), listed({Value(0.16), add(a2_101647, Value(0.004))})})), (truthy(b_101648) ? TX(1661) : TX(3980)), Value(1.0), Value(0.003)}; invoke(t256165, NM(221), SITE(168627), t256166, uint32_t(4)); }); });
}
(void)({ const Value t256167 = p_101646; ({ const Value t256168[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(4230), Value(0.008)}; invoke(t256167, NM(183), SITE(168628), t256168, uint32_t(3)); }); });
(void)({ const Value t256169 = p_101646; ({ const Value t256170[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(4228), Value(1.0), Value(0.004)}; invoke(t256169, NM(126), SITE(168629), t256170, uint32_t(7)); }); });
(void)({ const Value t256171 = p_101646; ({ const Value t256172[] = {TX(16480), Value(0.272), Value(0.063), Value(0.022), TX(4311)}; invoke(t256171, NM(122), SITE(168630), t256172, uint32_t(5)); }); });
(void)({ const Value t256173 = p_101646; ({ const Value t256174[] = {TX(16481), Value(0.272), Value(0.036), Value(0.022), TX(4311)}; invoke(t256173, NM(122), SITE(168631), t256174, uint32_t(5)); }); });
return undefined;
}
// function 160460
Value w19064(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_101943 = truthy(c.fn->held_()[0]); const Value shop2_101931 = c.fn->held_()[1];  Value p3_101971 = c[0]; 
(void)({ const Value t257133 = p3_101971; ({ const Value t257134[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t257133, NM(315), SITE(169288), t257134, uint32_t(3)); }); });
(void)({ const Value t257135 = p3_101971; ({ const Value t257136[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(16581), G.INK13_5087, Value(0.03)}; invoke(t257135, NM(126), SITE(169289), t257136, uint32_t(7)); }); });
(void)({ const Value t257137 = p3_101971; ({ const Value t257138[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(4102), Value(0.0)}; invoke(t257137, NM(126), SITE(169290), t257138, uint32_t(6)); }); });
(void)({ const Value t257139 = p3_101971; ({ const Value t257140[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1636), Value(0.0)}; invoke(t257139, NM(126), SITE(169291), t257140, uint32_t(6)); }); });
(void)({ const Value t257141 = p3_101971; ({ const Value t257142[] = {TX(8456), Value(0.5), Value(0.4), Value(0.13), TX(1630), TX(11), Value(600.0)}; invoke(t257141, NM(122), SITE(169292), t257142, uint32_t(7)); }); });
(void)({ const Value t257143 = p3_101971; ({ const Value t257144[] = {TX(16582), Value(0.5), Value(0.3), Value(0.055), TX(3823)}; invoke(t257143, NM(122), SITE(169293), t257144, uint32_t(5)); }); });
(void)({ const Value t257145 = p3_101971; ({ const Value t257146[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(16583), G.INK13_5087, Value(0.004)}; invoke(t257145, NM(126), SITE(169294), t257146, uint32_t(7)); }); });
(void)({ const Value t257147 = p3_101971; ({ const Value t257148[] = {Value(0.3), Value(0.855), Value(function(w19065, "", 1, {}, 2))}; invoke(t257147, NM(431), SITE(169295), t257148, uint32_t(3)); }); });
if (truck3_101943) {
{
(void)({ const Value t257149 = p3_101971; ({ const Value t257150[] = {TX(16584), TX(16585)}; invoke(t257149, NM(217), SITE(169296), t257150, uint32_t(2)); }); });
(void)({ const Value t257151 = p3_101971; ({ const Value t257152[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(4068), Value(0.02)}; invoke(t257151, NM(183), SITE(169297), t257152, uint32_t(3)); }); });
(void)({ const Value t257153 = p3_101971; ({ const Value t257154[] = {TX(16586), TX(4455), Value(0.0)}; invoke(t257153, NM(217), SITE(169298), t257154, uint32_t(3)); }); });
}
} else {
(void)({ const Value t257155 = p3_101971; ({ const Value t257156[] = {Value(0.82), Value(0.82), Value(function(w19066, "", 1, {}, 2))}; invoke(t257155, NM(431), SITE(169299), t257156, uint32_t(3)); }); });
}
(void)({ const Value t257157 = p3_101971; ({ const Value t257158[] = {({ const Value t257160 = ({ Value t257159 = made(SHAPE(2608), {TX(16587), TX(16588), TX(16589)}); element(t257159, get(get(shop2_101931, NM(554), SITE(169300)), NM(1929), SITE(169301))); }); truthy(t257160) ? t257160 : TX(16590); }), Value(0.27), Value(0.828), Value(0.026), TX(16591)}; invoke(t257157, NM(122), SITE(169302), t257158, uint32_t(5)); }); });
return undefined;
}
// function 160766
Value w19118(const Call& c) { (void)c;   const double top2_102135 = num(c.fn->held_()[0]);  Value q2_102145 = c[0]; 
return Value(less(element(q2_102145, 1.0), Value((top2_102135 - 0.06)), 1));
}
// function 162286
Value w19213(const Call& c) { (void)c;     Value q2_102382 = c[0]; 
return get(q2_102382, NM(122), SITE(169795));
}
// function 162497
Value w19279(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102565 = c[0]; 
const Value t258412 = c2_102565; needObject(t258412); Value P14_102566 = get(t258412, NM(633), SITE(170163)); Value w_102567 = ({ const Value t258413[] = {TX(2886), get(P14_102566, NM(447), SITE(170164))}; construct(G.Way2_4929, t258413, uint32_t(2)); });
(void)({ const Value t258422 = ({ const Value t258420 = ({ const Value t258418 = ({ const Value t258416 = ({ const Value t258414 = w_102567; ({ const Value t258415[] = {Value((-1.0))}; invoke(t258414, NM(644), SITE(170165), t258415, uint32_t(1)); }); }); ({ const Value t258417[] = {TX(61), Value(3.0)}; invoke(t258416, NM(922), SITE(170166), t258417, uint32_t(2)); }); }); ({ const Value t258419[] = {TX(61), Value(1.2), made(SHAPE(883), {made(SHAPE(907), {Value(0.5)})})}; invoke(t258418, NM(922), SITE(170167), t258419, uint32_t(3)); }); }); ({ const Value t258421[] = {TX(762), Value(2.6), made(SHAPE(883), {made(SHAPE(907), {Value(0.4)})})}; invoke(t258420, NM(922), SITE(170168), t258421, uint32_t(3)); }); }); invoke(t258422, NM(75), SITE(170169), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {Value(10.0), listed({listed({Value(4.4), TX(2886), TX(16695)})}), Value(array()), Value(function(w19280, "at", 1, {P14_102566, w_102567}, 0))});
}
// person 163928
Value w19504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103196 = c[0]; Value m3_103197 = c[1]; Value s2_103198 = c[2]; 
Value V3_103199 = get(self, NM(2206), SITE(172245)); double y_103200 = ({ double t260604 = ({ Value t260602 = get(V3_103199, NM(8), SITE(172246)); (num(t260602) - ({ Value t260601 = ({ const Value t260600 = get(m3_103197, NM(8), SITE(172247)); truthy(t260600) ? t260600 : Value(0.0); }); (num(t260601) * num(get(V3_103199, NM(135), SITE(172248)))); })); }); (t260604 - (truthy(get(m3_103197, NM(108), SITE(172251))) ? ({ double t260603 = (equal(get(self, NM(419), SITE(172249)), TX(2886)) ? 0.13 : 0.2); (t260603 * num(get(V3_103199, NM(135), SITE(172250)))); }) : 0.0)); }); Value a2_103201 = ({ const Value t260605 = V3_103199; ({ const Value t260606[] = {get(m3_103197, NM(7), SITE(172252))}; invoke(t260605, NM(83), SITE(172253), t260606, uint32_t(1)); }); }); Value L3_103202 = ({ const Value t260609 = ({ Value t260608 = G.LOOKS4_5175; element(t260608, ({ const Value t260607 = get(m3_103197, NM(91), SITE(172254)); truthy(t260607) ? t260607 : get(m3_103197, NM(909), SITE(172255)); })); }); truthy(t260609) ? t260609 : get(G.LOOKS4_5175, NM(910), SITE(172256)); });
(void)({ double t260610 = (0.3 * num(get(V3_103199, NM(135), SITE(172257)))); double t260611 = Jmax(2.0, (0.055 * num(get(V3_103199, NM(135), SITE(172258))))); f1760(x_103196, a2_103201, Value(y_103200), Value(t260610), Value(t260611), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_103203 = ({ Obj* t260612 = object(4); copyInto(t260612, L3_103202); copyInto(t260612, m3_103197); t260612->put(NM(135), ({ const Value t260613 = get(L3_103202, NM(135), SITE(172259)); truthy(t260613) ? t260613 : Value(1.0); })); t260612->put(NM(123), get(self, NM(122), SITE(172260))); Value{t260612}; });
if (truthy(({ const bool t260616 = ({ Value t260614 = get(o_103203, NM(111), SITE(172261)); !equal(t260614, ({ 0.0; undefined; })); }); !t260616 ? Value(t260616) : ({ const Value t260615 = get(o_103203, NM(57), SITE(172262)); truthy(t260615) ? t260615 : get(o_103203, NM(633), SITE(172263)); }); }))) {
(void)({ const double t260617 = 1.0; set(o_103203, NM(638), Value(t260617), SITE(172264)); t260617; });
}
(void)eraseName(o_103203, NM(7));
(void)eraseName(o_103203, NM(8));
(void)f523(x_103196, a2_103201, Value(y_103200), get(V3_103199, NM(135), SITE(172265)), o_103203);
if (truthy(({ const Value t260623 = ({ const Value t260621 = ({ Value t260619; t260619 = ({ const Value t260620 = get(self, NM(2112), SITE(172266)); if (t260620.none()) goto L260618; get(t260620, NM(1954), SITE(172267)); }); L260618: t260619; }); !truthy(t260621) ? t260621 : Value(equal(get(m3_103197, NM(57), SITE(172268)), TX(51))); }); !truthy(t260623) ? t260623 : Value((({ Value t260622 = get(V3_103199, NM(135), SITE(172269)); (num(t260622) * num(get(G.Pen2_1496, NM(108), SITE(172270)))); }) > 30.0)); }))) {
{
Value d_103204 = ({ const Value t260624 = get(m3_103197, NM(114), SITE(172271)); truthy(t260624) ? t260624 : Value(1.0); });
(void)({ const Value t260626 = ({ const Value t260625[] = {x_103196, get(V3_103199, NM(135), SITE(172272))}; construct(G.Pen2_1496, t260625, uint32_t(2)); }); ({ const Value t260627[] = {add(a2_103201, Value(({ double t260628 = (num(d_103204) * 0.33); (t260628 * num(get(V3_103199, NM(135), SITE(172273)))); }))), Value((y_103200 - ({ double t260630 = (({ Value t260629 = get(m3_103197, NM(111), SITE(172274)); equal(t260629, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t260630 * num(get(V3_103199, NM(135), SITE(172275)))); }))), Value(function(w19505, "", 1, {self}, 2))}; invoke(t260626, NM(53), SITE(172276), t260627, uint32_t(3)); }); });
}
}
return undefined;
}
// function 164311
Value w19586(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103408 = c[0]; 
(void)({ const Value t261179 = p2_103408; ({ const Value t261180[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t261179, NM(315), SITE(172805), t261180, uint32_t(3)); }); });
(void)({ const Value t261181 = p2_103408; ({ const Value t261182[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(4140)}; invoke(t261181, NM(221), SITE(172806), t261182, uint32_t(2)); }); });
(void)({ const Value t261183 = p2_103408; ({ const Value t261184[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(210), Value(0.012)}; invoke(t261183, NM(175), SITE(172807), t261184, uint32_t(7)); }); });
(void)({ const Value t261185 = p2_103408; ({ const Value t261186[] = {TX(16795), TX(16796), G.INK14_5231, Value(0.008)}; invoke(t261185, NM(217), SITE(172808), t261186, uint32_t(4)); }); });
return undefined;
}
// rng7 164946
Value w19686(const Call& c) { (void)c;     Box* s2_103634 = box(c[0]); 
return Value(function(w19687, "", 0, {Value(reinterpret_cast<uint64_t>(s2_103634), 0)}, 2));
}
// function 165388
Value w19745(const Call& c) { (void)c;   const Value p_103935 = c.fn->held_()[0];  Value q2_103953 = c[0]; Value n3_103954 = c[1]; 
(void)({ const Value t262403 = p_103935; ({ const Value t262404[] = {get(q2_103953, NM(235), SITE(173565)), Value((num(lengthOf(get(q2_103953, NM(1385), SITE(173566)), SITE(173567))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t262403, NM(315), SITE(173568), t262404, uint32_t(4)); }); });
(void)({ const Value t262405 = p_103935; ({ const Value t262406[] = {get(q2_103953, NM(110), SITE(173569)), get(q2_103953, NM(7), SITE(173570)), Value(0.0), Value(1.0), made(SHAPE(829), {get(q2_103953, NM(1021), SITE(173571)), Value(2.0)})}; invoke(t262405, NM(930), SITE(173572), t262406, uint32_t(5)); }); });
return undefined;
}
// function 165458
Value w19762(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_103973 = c.fn->held_()[0]; const Value p_103972 = c.fn->held_()[1];  Value q2_104003 = c[0]; Value n3_104004 = c[1]; 
Value o_104005 = ({ const Value t262522 = G.lot3_5325; ({ const Value t262523[] = {c2_103973, n3_104004}; invoke(t262522, NM(101), SITE(173639), t262523, uint32_t(2)); }); }); double g_104006 = (0.16 + (0.84 * num(o_104005)));
if (less(get(get(q2_104003, NM(1385), SITE(173640)), NM(40), SITE(173641)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t262524 = p_103972; ({ const Value t262525[] = {Value((num(({ Value t262530 = get(q2_104003, NM(7), SITE(173642)); add(t262530, ({ const Value t262529 = ({ Value t262527; t262527 = ({ const Value t262528 = get(get(q2_104003, NM(1385), SITE(173643)), NM(538), SITE(173644)); if (t262528.none()) goto L262526; get(t262528, NM(7), SITE(173645)); }); L262526: t262527; }); !t262529.none() ? t262529 : Value(1.0); })); })) - 0.1)), get(get(q2_104003, NM(1385), SITE(173646)), NM(40), SITE(173647)), Value(function(w19763, "", 1, {Value(g_104006), q2_104003}, 2))}; invoke(t262524, NM(431), SITE(173648), t262525, uint32_t(3)); }); });
return undefined;
}
// label 165869
Value w19812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_104143 = ({ Value t263057; t263057 = ({ const Value t263058 = get(self, NM(2153), SITE(174043)); if (t263058.none()) goto L263056; ({ const Value t263059[] = {Value(function(w19813, "", 1, {self}, 2))}; invoke(t263058, NM(355), SITE(174044), t263059, uint32_t(1)); }); }); L263056: t263057; }); bool key7_104144 = ({ const bool t263064 = !!truthy(({ Value t263061; t263061 = get(({ const Value t263062 = get(self, NM(3526), SITE(174045)); const Value t263063 = get(t263062, NM(4003), SITE(174046)); if (t263063.none()) goto L263060; call(t263063, t263062, nullptr, uint32_t(0)); }), NM(442), SITE(174047)); L263060: t263061; })); set(self, NM(442), Value(t263064), SITE(174048)); t263064; });
for (Keys t263065(get(self, NM(3991), SITE(174049))); t263065.next();) { Value id_104146 = t263065.now();
{
(void)({ const Value t263066 = element(get(self, NM(3991), SITE(174050)), id_104146); ({ const Value t263067[] = {TX(4854), Value(toStr(Value(equal(id_104146, get(self, NM(101), SITE(174051))))))}; invoke(t263066, NM(2356), SITE(174052), t263067, uint32_t(2)); }); });
(void)({ const Value t263068 = get(element(get(self, NM(3991), SITE(174053)), id_104146), NM(18), SITE(174054)); ({ const Value t263069[] = {TX(2415), Value(equal(id_104146, ({ const Value t263070 = get(self, NM(101), SITE(174055)); truthy(t263070) ? t263070 : get(self, NM(1271), SITE(174056)); })))}; invoke(t263068, NM(19), SITE(174057), t263069, uint32_t(2)); }); });
}
}
(void)({ const Value t263071 = get(get(self, NM(82), SITE(174058)), NM(18), SITE(174059)); ({ const Value t263072[] = {TX(17043), Value(!!truthy(get(self, NM(101), SITE(174060))))}; invoke(t263071, NM(19), SITE(174061), t263072, uint32_t(2)); }); });
(void)({ const Value t263073 = get(get(self, NM(82), SITE(174062)), NM(18), SITE(174063)); ({ const Value t263074[] = {TX(16776), Value(((!!truthy(get(self, NM(101), SITE(174064))) && !truthy(get(self, NM(523), SITE(174065)))) && ({ Value t263076 = get(self, NM(122), SITE(174066)); less(t263076, ({ Value t263075 = G.END_5350; element(t263075, get(self, NM(101), SITE(174067))); }), 0); })))}; invoke(t263073, NM(19), SITE(174068), t263074, uint32_t(2)); }); });
(void)({ Value t263084 = get(self, NM(2088), SITE(174073)); ({ const Value t263083 = (truthy(s2_104143) ? glue({TX(17044), ({ const Value t263082 = ({ Value t263078; t263078 = ({ const Value t263079 = get(self, NM(3526), SITE(174069)); const Value t263080 = get(t263079, NM(230), SITE(174070)); if (t263080.none()) goto L263077; ({ const Value t263081[] = {get(s2_104143, NM(37), SITE(174071))}; call(t263080, t263079, t263081, uint32_t(1)); }); }); L263077: t263078; }); !t263082.none() ? t263082 : get(s2_104143, NM(37), SITE(174072)); }), TX(17045), (key7_104144 ? TX(17046) : TX(17047)), TX(17048)}) : glue({TX(17049), (key7_104144 ? TX(17046) : TX(17047)), TX(17050)})); set(t263084, NM(2351), t263083, SITE(174074)); t263083; }); });
return undefined;
}
// engine 165954
Value w19818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_104170 = get(self, NM(1916), SITE(174180));
if ((!truthy(e_104170) || !equal(get(self, NM(101), SITE(174181)), TX(3014)))) {
return undefined;
}
Value t_104171 = get(self, NM(122), SITE(174182)); Value go4_104172 = ({ const Value t263204 = get(get(self, NM(3526), SITE(174183)), NM(932), SITE(174184)); invoke(t263204, NM(1450), SITE(174185), nullptr, uint32_t(0)); }); Value want_104173 = ({ const bool t263213 = !truthy(go4_104172); !t263213 ? Value(t263213) : ({ const Value t263212 = ({ const Value t263205 = G.TRY2_5311; ({ const Value t263206[] = {Value(function(w19819, "", 1, {t_104171}, 2))}; invoke(t263205, NM(55), SITE(174186), t263206, uint32_t(1)); }); }); truthy(t263212) ? t263212 : Value((less(t_104171, Value(G.START4_5312), 3) && ({ ({ const Value t263208 = e_104170; Value t263207 = get(t263208, NM(2303), SITE(174187)); if (t263207.none()) { t263207 = ({ const Value t263209 = global(NM(1028), SITE(174189)); invoke(t263209, NM(939), SITE(174190), nullptr, uint32_t(0)); }); set(t263208, NM(2303), t263207, SITE(174188)); } t263207; }); ((({ Value t263211 = ({ const Value t263210 = global(NM(1028), SITE(174191)); invoke(t263210, NM(939), SITE(174192), nullptr, uint32_t(0)); }); (num(t263211) - num(get(e_104170, NM(2303), SITE(174193)))); }) < 6000.0)); }))); }); });
if (!equal(want_104173, get(e_104170, NM(101), SITE(174194)))) {
{
(void)({ const Value t263214 = want_104173; set(e_104170, NM(101), t263214, SITE(174195)); t263214; });
(void)({ const Value t263215 = get(get(self, NM(3526), SITE(174196)), NM(932), SITE(174197)); ({ const Value t263216[] = {want_104173}; invoke(t263215, NM(363), SITE(174198), t263216, uint32_t(1)); }); });
}
}
return undefined;
}
// draw 166180
Value w19836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263534 = self; needObject(t263534); Value x_104294 = get(t263534, NM(7), SITE(174525)); Value w_104295 = get(t263534, NM(4), SITE(174526)); Value h4_104296 = get(t263534, NM(182), SITE(174527)); Value L3_104297 = get(t263534, NM(171), SITE(174528)); Value pd_104298 = get(t263534, NM(3792), SITE(174529)); Value C5_104299 = get(self, NM(1343), SITE(174530)); Value P14_104300 = get(L3_104297, NM(2679), SITE(174531)); Value V3_104301 = made(SHAPE(1927), {({ double t263536 = ({ Value t263535 = get(P14_104300, NM(7), SITE(174532)); (num(t263535) * num(get(C5_104299, NM(77), SITE(174533)))); }); add(Value(t263536), get(C5_104299, NM(7), SITE(174534))); }), ({ double t263538 = ({ Value t263537 = get(P14_104300, NM(8), SITE(174535)); (num(t263537) * num(get(C5_104299, NM(77), SITE(174536)))); }); add(Value(t263538), get(C5_104299, NM(8), SITE(174537))); }), Value(({ Value t263539 = get(P14_104300, NM(4), SITE(174538)); (num(t263539) * num(get(C5_104299, NM(77), SITE(174539)))); })), Value(({ Value t263540 = get(P14_104300, NM(182), SITE(174540)); (num(t263540) * num(get(C5_104299, NM(77), SITE(174541)))); }))});
(void)({ const Value t263541 = x_104294; ({ const Value t263542[] = {pd_104298, Value(0.0), Value(0.0), pd_104298, Value(0.0), Value(0.0)}; invoke(t263541, NM(1039), SITE(174542), t263542, uint32_t(6)); }); });
(void)({ const double t263543 = 1.0; set(x_104294, NM(45), Value(t263543), SITE(174543)); t263543; });
(void)({ const Value t263544 = TX(97); set(x_104294, NM(220), t263544, SITE(174544)); t263544; });
(void)({ const Value t263545 = TX(17075); set(x_104294, NM(25), t263545, SITE(174545)); t263545; });
(void)({ const Value t263546 = x_104294; ({ const Value t263547[] = {Value(0.0), Value(0.0), w_104295, h4_104296}; invoke(t263546, NM(44), SITE(174546), t263547, uint32_t(4)); }); });
(void)({ const Value t263548 = V3_104301; set(self, NM(2206), t263548, SITE(174547)); t263548; });
(void)({ const Value t263549 = x_104294; invoke(t263549, NM(31), SITE(174548), nullptr, uint32_t(0)); });
(void)({ const Value t263550 = x_104294; invoke(t263550, NM(159), SITE(174549), nullptr, uint32_t(0)); });
(void)({ const Value t263551 = x_104294; ({ const Value t263552[] = {Value(0.0), Value(0.0), w_104295, get(L3_104297, NM(830), SITE(174550))}; invoke(t263551, NM(214), SITE(174551), t263552, uint32_t(4)); }); });
(void)({ const Value t263553 = x_104294; invoke(t263553, NM(290), SITE(174552), nullptr, uint32_t(0)); });
(void)({ const Value t263554 = x_104294; invoke(t263554, NM(159), SITE(174553), nullptr, uint32_t(0)); });
(void)({ const Value t263555 = x_104294; ({ const Value t263556[] = {get(V3_104301, NM(7), SITE(174554)), get(V3_104301, NM(8), SITE(174555)), get(V3_104301, NM(4), SITE(174556)), get(V3_104301, NM(182), SITE(174557))}; invoke(t263555, NM(214), SITE(174558), t263556, uint32_t(4)); }); });
(void)({ const Value t263557 = x_104294; invoke(t263557, NM(290), SITE(174559), nullptr, uint32_t(0)); });
Value s2_104302 = get(self, NM(1125), SITE(174560));
if (truthy(({ const bool t263558 = less(get(s2_104302, NM(588), SITE(174561)), Value(0.5), 0); !t263558 ? Value(t263558) : get(s2_104302, NM(385), SITE(174562)); }))) {
(void)({ const Value t263559 = self; ({ const Value t263560[] = {get(s2_104302, NM(385), SITE(174563)), V3_104301, ({ const Value t263561 = get(s2_104302, NM(4002), SITE(174564)); !t263561.none() ? t263561 : Value(0.0); })}; invoke(t263559, NM(1278), SITE(174565), t263560, uint32_t(3)); }); });
} else {
(void)({ const Value t263562 = self; ({ const Value t263563[] = {get(s2_104302, NM(929), SITE(174566)), V3_104301, (({ Value t263564 = get(s2_104302, NM(929), SITE(174568)); equal(t263564, get(self, NM(101), SITE(174569))); }) ? get(self, NM(122), SITE(174567)) : Value(0.0))}; invoke(t263562, NM(1278), SITE(174570), t263563, uint32_t(3)); }); });
}
if (less(get(s2_104302, NM(588), SITE(174571)), Value(1.0), 0)) {
(void)({ const Value t263565 = self; ({ const Value t263566[] = {get(s2_104302, NM(588), SITE(174572)), V3_104301}; invoke(t263565, NM(836), SITE(174573), t263566, uint32_t(2)); }); });
}
(void)({ const Value t263567 = self; ({ const Value t263568[] = {V3_104301}; invoke(t263567, NM(266), SITE(174574), t263568, uint32_t(1)); }); });
(void)({ const Value t263569 = x_104294; invoke(t263569, NM(38), SITE(174575), nullptr, uint32_t(0)); });
(void)({ const Value t263570 = x_104294; invoke(t263570, NM(31), SITE(174576), nullptr, uint32_t(0)); });
(void)({ const Value t263571 = x_104294; invoke(t263571, NM(159), SITE(174577), nullptr, uint32_t(0)); });
(void)({ const Value t263572 = x_104294; ({ const Value t263573[] = {Value(0.0), Value(0.0), w_104295, get(L3_104297, NM(830), SITE(174578))}; invoke(t263572, NM(214), SITE(174579), t263573, uint32_t(4)); }); });
(void)({ const Value t263574 = x_104294; invoke(t263574, NM(290), SITE(174580), nullptr, uint32_t(0)); });
(void)({ const Value t263575 = x_104294; ({ const Value t263576[] = {get(C5_104299, NM(7), SITE(174581)), get(C5_104299, NM(8), SITE(174582))}; invoke(t263575, NM(180), SITE(174583), t263576, uint32_t(2)); }); });
(void)({ const Value t263577 = x_104294; ({ const Value t263578[] = {get(C5_104299, NM(77), SITE(174584)), get(C5_104299, NM(77), SITE(174585))}; invoke(t263577, NM(155), SITE(174586), t263578, uint32_t(2)); }); });
(void)({ const Value t263579 = x_104294; ({ const Value t263580[] = {get(({ const Value t263581 = self; ({ const Value t263582[] = {TX(1078)}; invoke(t263581, NM(4007), SITE(174587), t263582, uint32_t(1)); }); }), NM(128), SITE(174588)), Value(0.0), Value(0.0), w_104295, get(L3_104297, NM(830), SITE(174589))}; invoke(t263579, NM(46), SITE(174590), t263580, uint32_t(5)); }); });
(void)({ const Value t263583 = self; invoke(t263583, NM(3129), SITE(174591), nullptr, uint32_t(0)); });
(void)({ const Value t263584 = self; invoke(t263584, NM(1999), SITE(174592), nullptr, uint32_t(0)); });
(void)({ const Value t263585 = self; invoke(t263585, NM(4008), SITE(174593), nullptr, uint32_t(0)); });
(void)({ const Value t263586 = x_104294; invoke(t263586, NM(38), SITE(174594), nullptr, uint32_t(0)); });
(void)({ const Value t263587 = x_104294; ({ const Value t263588[] = {get(({ const Value t263589 = self; ({ const Value t263590[] = {TX(663)}; invoke(t263589, NM(4007), SITE(174595), t263590, uint32_t(1)); }); }), NM(128), SITE(174596)), Value(0.0), Value((num(get(L3_104297, NM(830), SITE(174597))) - 2.0)), w_104295, Value(((num(h4_104296) - num(get(L3_104297, NM(830), SITE(174598)))) + 2.0))}; invoke(t263587, NM(46), SITE(174599), t263588, uint32_t(5)); }); });
(void)({ const Value t263591 = self; invoke(t263591, NM(2171), SITE(174600), nullptr, uint32_t(0)); });
(void)({ const Value t263592 = self; invoke(t263592, NM(1361), SITE(174601), nullptr, uint32_t(0)); });
(void)({ const Value t263593 = self; invoke(t263593, NM(257), SITE(174602), nullptr, uint32_t(0)); });
return undefined;
}
// function 166533
Value w19885(const Call& c) { Globals& G = *now_; (void)c;   const double w_104529 = num(c.fn->held_()[0]); const double h4_104530 = num(c.fn->held_()[1]); const double mouth2_104533 = num(c.fn->held_()[2]);  Value p2_104563 = c[0]; 
(void)({ const Value t264163 = p2_104563; ({ const Value t264164[] = {listed({listed({Value(((-w_104529) / 2.0)), Value((h4_104530 / 2.0))}), listed({Value((w_104529 / 2.0)), Value((h4_104530 / 2.0))}), listed({Value(((w_104529 / 2.0) - 0.012)), Value((((h4_104530 / 2.0) - 0.02) + (0.055 * mouth2_104533)))}), listed({Value((((-w_104529) / 2.0) + 0.012)), Value((((h4_104530 / 2.0) - 0.02) + (0.055 * mouth2_104533)))})}), ((mouth2_104533 > 0.4) ? TX(17137) : TX(17138)), Value(1.0), Value(0.0011)}; invoke(t264163, NM(221), SITE(175026), t264164, uint32_t(4)); }); });
(void)({ const Value t264165 = p2_104563; ({ const Value t264166[] = {listed({listed({Value((((-w_104529) / 2.0) + 0.01)), Value((((-h4_104530) / 2.0) + 0.02))}), listed({Value((((-w_104529) / 2.0) + 0.034)), Value((((-h4_104530) / 2.0) + 0.004))})}), TX(17139), Value(0.0012)}; invoke(t264165, NM(183), SITE(175027), t264166, uint32_t(3)); }); });
(void)({ const Value t264167 = p2_104563; ({ const Value t264168[] = {listed({listed({Value(((w_104529 / 2.0) - 0.03)), Value(((h4_104530 / 2.0) - 0.03))}), listed({Value(((w_104529 / 2.0) - 0.008)), Value(((h4_104530 / 2.0) - 0.05))})}), TX(17140), Value(0.0012)}; invoke(t264167, NM(183), SITE(175028), t264168, uint32_t(3)); }); });
(void)({ const Value t264169 = p2_104563; ({ const Value t264170[] = {listed({listed({Value((((-w_104529) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_104529 / 2.0) - 0.004)), Value((-0.016))})}), TX(17141), Value(0.003)}; invoke(t264169, NM(183), SITE(175029), t264170, uint32_t(3)); }); });
(void)({ const Value t264171 = p2_104563; ({ const Value t264172[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(17142), Value(0.0016)}; invoke(t264171, NM(216), SITE(175030), t264172, uint32_t(7)); }); });
(void)({ const Value t264173[] = {p2_104563, TX(4086), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(17143), Value(0.0021)}; call(G.hand3_5361, undefined, t264173, uint32_t(7)); });
return undefined;
}
// live 169432
Value w20304(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_106005 = c.fn->held_()[0];  Value p_106018 = c[0]; Value t_106019 = c[1]; Value q2_106020 = c[2]; 
if (truthy(kind3_106005)) {
{
double a2_106021 = 3.7;
(void)({ const Value t267742 = p_106018; ({ const Value t267743[] = {Value(a2_106021), Value(2.3), Value(0.5), Value(0.06)}; invoke(t267742, NM(315), SITE(176927), t267743, uint32_t(4)); }); });
(void)({ const Value t267744[] = {p_106018, made(SHAPE(1043), {Value(59.0), Value(0.0)}), Value(a2_106021), Value(1.0)}; call(G.auto_5427, undefined, t267744, uint32_t(4)); });
(void)({ const Value t267745[] = {p_106018, Value(a2_106021), t_106019}; call(G.chalk_5504, undefined, t267745, uint32_t(3)); });
}
} else {
{
Value c2_106022 = ({ const Value t267746[] = {q2_106020, made(SHAPE(1062), {Value(59.0)}), get(p_106018, NM(135), SITE(176928))}; call(G.sheeted_5448, undefined, t267746, uint32_t(3)); });
(void)({ const Value t267747 = p_106018; ({ const Value t267748[] = {Value(3.7), Value(2.4), Value(0.5), Value(0.06)}; invoke(t267747, NM(315), SITE(176929), t267748, uint32_t(4)); }); });
(void)({ const Value t267749 = get(p_106018, NM(7), SITE(176930)); invoke(t267749, NM(31), SITE(176931), nullptr, uint32_t(0)); });
(void)({ const Value t267750 = get(p_106018, NM(7), SITE(176932)); ({ const Value t267751[] = {Value(3.7), Value(0.0)}; invoke(t267750, NM(180), SITE(176933), t267751, uint32_t(2)); }); });
(void)({ const Value t267752 = get(p_106018, NM(7), SITE(176934)); ({ const Value t267753[] = {Value((1.0 / num(get(p_106018, NM(135), SITE(176935))))), Value(((-1.0) / num(get(p_106018, NM(135), SITE(176936)))))}; invoke(t267752, NM(155), SITE(176937), t267753, uint32_t(2)); }); });
(void)({ const Value t267754 = get(p_106018, NM(7), SITE(176938)); ({ const Value t267755[] = {c2_106022, Value(((-num(get(c2_106022, NM(27), SITE(176939)))) / 2.0)), Value(({ double t267756 = (-num(get(c2_106022, NM(40), SITE(176940)))); (t267756 + (0.06 * num(get(p_106018, NM(135), SITE(176941))))); }))}; invoke(t267754, NM(46), SITE(176942), t267755, uint32_t(3)); }); });
(void)({ const Value t267757 = get(p_106018, NM(7), SITE(176943)); invoke(t267757, NM(38), SITE(176944), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t267758 = q2_106020; ({ const Value t267759[] = {p_106018, t_106019, TX(3166), Value(5.95), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t267758, NM(1977), SITE(176945), t267759, uint32_t(5)); }); });
return undefined;
}
// ramp 169949
Value w20391(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(6.4), Value(0.5), listed({Value(84.0), Value(90.0), Value(112.0)}), listed({listed({Value(5.4), Value(2.4), Value(2.0), Value(2.4), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.45)}), listed({Value(2.0), Value(1.0), Value(2.0), Value(1.5), listed({Value(190.0), Value(206.0), Value(236.0)}), Value(0.28)})}), listed({listed({Value(0.8), TX(4726), Value((-20.0)), Value(0.3), Value(0.8)})}), Value(function(w20392, "back", 3, {}, 2)), Value(function(w20393, "live", 3, {}, 2)), Value(function(w20394, "over", 1, {}, 2))});
}
// live 170049
Value w20410(const Call& c) { Globals& G = *now_; (void)c;     Value p_106263 = c[0]; Value t_106264 = c[1]; Value q2_106265 = c[2]; 
(void)({ const Value t268585[] = {p_106263, Value((-0.1)), Value(2.9), Value(4.05), Value(2.1), Value(0.3), t_106264}; call(G.bunting_5489, undefined, t268585, uint32_t(7)); });
(void)({ const Value t268586[] = {p_106263, Value(4.05), Value(2.1), Value(7.5), Value(3.0), Value(0.3), t_106264}; call(G.bunting_5489, undefined, t268586, uint32_t(7)); });
Value go4_106266 = ({ const Value t268587 = q2_106265; ({ const Value t268588[] = {TX(17785)}; invoke(t268587, NM(2303), SITE(177296), t268588, uint32_t(1)); }); }); double at14_106267 = (6.35 - (2.3 * num(({ const Value t268589[] = {Value((num((truthy(get(q2_106265, NM(1729), SITE(177297))) ? Value(0.0) : go4_106266)) / 9.0))}; call(G.clamp51_5469, undefined, t268589, uint32_t(1)); }))));
(void)({ const Value t268590[] = {p_106263, Value(at14_106267), Value((less(go4_106266, Value(0.0), 1) ? (-0.2) : (-0.02))), Value(function(w20411, "", 2, {t_106264, go4_106266}, 2))}; call(G.px2_5295, undefined, t268590, uint32_t(4)); });
(void)({ const Value t268591 = q2_106265; ({ const Value t268592[] = {p_106263, t_106264, TX(14891), Value(4.6), made(SHAPE(2804), {TX(959), Value((-1.0)), Value(1.0), TX(994)})}; invoke(t268591, NM(1977), SITE(177298), t268592, uint32_t(5)); }); });
(void)({ const Value t268593 = q2_106265; ({ const Value t268594[] = {p_106263, t_106264, TX(14645), Value(0.95), made(SHAPE(551), {TX(762)})}; invoke(t268593, NM(1977), SITE(177299), t268594, uint32_t(5)); }); });
(void)({ const Value t268595[] = {p_106263, Value(2.2), Value(1.0), TX(17274)}; call(G.chair2_5493, undefined, t268595, uint32_t(4)); });
(void)({ const Value t268596 = q2_106265; ({ const Value t268597[] = {p_106263, t_106264, TX(2480), Value(2.2), made(SHAPE(2805), {Value(1.0), TX(866)})}; invoke(t268596, NM(1977), SITE(177300), t268597, uint32_t(5)); }); });
(void)({ const Value t268598 = p_106263; ({ const Value t268599[] = {Value(3.3), Value((-0.3)), Value(function(w20413, "", 1, {}, 2))}; invoke(t268598, NM(431), SITE(177301), t268599, uint32_t(3)); }); });
return undefined;
}
// live 170617
Value w20511(const Call& c) { Globals& G = *now_; (void)c;     Value p_106549 = c[0]; Value t_106550 = c[1]; Value q3_106551 = c[2]; 
double y_106552 = (num(get(q3_106551, NM(200), SITE(177642))) / 2.0); Value u_106553 = (equal(get(q3_106551, NM(919), SITE(177643)), TX(1229)) ? ({ const Value t269333[] = {q3_106551, ({ const Value t269334[] = {q3_106551, t_106550}; call(G.now3_5517, undefined, t269334, uint32_t(2)); }), Value(0.3), Value(1.5)}; call(G.since_5516, undefined, t269333, uint32_t(4)); }) : Value(0.0)); Value no_106554 = (equal(get(q3_106551, NM(919), SITE(177644)), TX(2783)) ? ({ const Value t269335[] = {({ const Value t269336[] = {q3_106551, t_106550}; call(G.now3_5517, undefined, t269336, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5370, undefined, t269335, uint32_t(3)); }) : Value(0.0)); double x_106555 = (0.25 + (0.095 * num(u_106553)));
if (less(u_106553, Value(0.0), 1)) {
{
(void)({ const Value t269337 = get(p_106549, NM(7), SITE(177645)); invoke(t269337, NM(159), SITE(177646), nullptr, uint32_t(0)); });
{ double i_106558 = 0.0;
for (; ({ double t269339 = i_106558; (t269339 <= (40.0 * num(u_106553))); }); (i_106558 = (i_106558 + 1.0))) {
{
double a3_106559 = (0.25 + ((0.095 * i_106558) / 40.0)); double b2_106560 = ({ double t269345 = ((y_106552 - 0.03) + ((i_106558 < 6.0) ? (0.016 * num(({ const Value t269340[] = {Value((i_106558 * 0.55))}; call(G.sin11_5471, undefined, t269340, uint32_t(1)); }))) : ({ double t269344 = ({ double t269343 = (0.0065 * num(({ const Value t269341[] = {Value((i_106558 * 0.95))}; call(G.sin11_5471, undefined, t269341, uint32_t(1)); }))); (t269343 + (0.004 * num(({ const Value t269342[] = {Value((i_106558 * 0.37))}; call(G.sin11_5471, undefined, t269342, uint32_t(1)); })))); }); (t269344 + (((i_106558 > 24.0) && (i_106558 < 28.0)) ? 0.012 : 0.0)); }))); (t269345 - ((0.003 * i_106558) / 40.0)); });
(void)({ const Value t269346 = get(p_106549, NM(7), SITE(177647)); const Value t269347 = element(t269346, (truthy(i_106558) ? TX(102) : TX(103))); ({ const Value t269348[] = {Value(a3_106559), Value(b2_106560)}; call(t269347, t269346, t269348, uint32_t(2)); }); });
}
} }
(void)({ const Value t269349 = TX(17901); set(get(p_106549, NM(7), SITE(177648)), NM(158), t269349, SITE(177649)); t269349; });
(void)({ Value t269353 = get(p_106549, NM(7), SITE(177651)); ({ const Value t269352 = ({ const Value t269350 = p_106549; ({ const Value t269351[] = {Value(0.0022)}; invoke(t269350, NM(4), SITE(177650), t269351, uint32_t(1)); }); }); set(t269353, NM(162), t269352, SITE(177652)); t269352; }); });
(void)({ const Value t269354 = get(p_106549, NM(7), SITE(177653)); invoke(t269354, NM(163), SITE(177654), nullptr, uint32_t(0)); });
}
}
double a2_106556 = ((x_106555 + 0.002) + (0.16 * num(no_106554))); double b_106557 = ({ double t269356 = ((y_106552 - 0.03) - (0.06 * num(no_106554))); (t269356 + (0.006 * num(({ const Value t269355[] = {Value((num(t_106550) * ((less(u_106553, Value(0.0), 1) && less(u_106553, Value(1.0), 0)) ? 20.0 : 1.0)))}; call(G.sin11_5471, undefined, t269355, uint32_t(1)); })))); });
(void)f5993(p_106549, TX(4712), Value((a2_106556 + 0.115)), Value((b_106557 - 0.055)), Value((-0.46)), 0.62, ({ Obj* t269357 = object(2); copyInto(t269357, get(G.CUFF_5520, NM(2059), SITE(177655))); t269357->put(NM(114), Value((-1.0))); Value{t269357}; }));
(void)({ const Value t269358 = p_106549; ({ const Value t269359[] = {listed({listed({Value(a2_106556), Value(b_106557)}), listed({Value((a2_106556 + 0.03)), Value((b_106557 + 0.03))}), listed({Value((a2_106556 + 0.075)), Value((b_106557 + 0.085))})}), TX(17274), Value(0.0075)}; invoke(t269358, NM(255), SITE(177656), t269359, uint32_t(3)); }); });
(void)({ const Value t269360 = p_106549; ({ const Value t269361[] = {listed({listed({Value((a2_106556 - 0.0015)), Value((b_106557 - 0.002))}), listed({Value((a2_106556 + 0.008)), Value((b_106557 + 0.003))}), listed({Value((a2_106556 + 0.003)), Value((b_106557 + 0.008))})}), TX(1661), G.INK21_5468, Value(0.0008)}; invoke(t269360, NM(221), SITE(177657), t269361, uint32_t(4)); }); });
return undefined;
}
// function 170780
Value w20542(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106658 = c.fn->held_()[0];  Value p2_106662 = c[0]; Value h4_106663 = c[1]; 
return ({ const Value t269647[] = {p2_106662, add(element(h4_106663, 0.0), Value(0.1)), element(h4_106663, 1.0), Value(0.95), t_106658, Value(1.0)}; call(G.helmet2_5526, undefined, t269647, uint32_t(6)); });
}
// function 170873
Value w20564(const Call& c) { Globals& G = *now_; (void)c;     Value p_106728 = c[0]; Value w_106729 = c[1]; Value h4_106730 = c[2]; 
(void)({ const Value t269780[] = {p_106728, w_106729, h4_106730, made(SHAPE(2831), {Value(0.4), listed({TX(17967), TX(17968)}), listed({TX(17969), TX(17970)}), TX(17971), TX(17972)})}; call(G.FAR13_5519, undefined, t269780, uint32_t(4)); });
(void)({ const Value t269781 = p_106728; ({ const Value t269782[] = {Value(0.98), Value(((num(h4_106730) * 0.4) - 0.02)), Value(function(w20565, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t269781, NM(431), SITE(177850), t269782, uint32_t(5)); }); });
(void)({ const Value t269783[] = {p_106728, Value((-0.1)), Value((num(h4_106730) - 0.06)), Value(1.1), Value((num(h4_106730) - 0.12)), Value(0.06)}; call(G.bunting_5489, undefined, t269783, uint32_t(6)); });
(void)({ const Value t269784[] = {p_106728, Value(1.1), Value((num(h4_106730) - 0.12)), Value(2.2), Value((num(h4_106730) - 0.04)), Value(0.06)}; call(G.bunting_5489, undefined, t269784, uint32_t(6)); });
return undefined;
}
// from3 171518
Value f20682(Value lines4_107096, Value at14_107097, Value name_107091, Value l_107094) { 
for (Walk t270747(lines4_107096); t270747.next();) { Value q2_107098 = t270747.now();
if (equal(element(q2_107098, 0.0), TX(1392))) {
(void)(at14_107097 = element(q2_107098, 1.0));
} else {
if (truthy(({ const Value t270748 = element(q2_107098, 0.0); !truthy(t270748) ? t270748 : Value(equal(at14_107097, name_107091)); }))) {
(void)({ const Value t270749 = l_107094; ({ const Value t270750[] = {element(q2_107098, 0.0)}; invoke(t270749, NM(232), SITE(178469), t270750, uint32_t(1)); }); });
}
}
}
return undefined;
}
// bars4 171738
Value w20719(const Call& c) { (void)c;     Value c2_107152 = c[0]; 
return glue({TX(18109), ({ const Value t271006 = ({ const Value t271004 = listed({listed({TX(2659), get(c2_107152, NM(1840), SITE(178774))}), listed({TX(2677), get(c2_107152, NM(1847), SITE(178775))}), listed({TX(4847), get(c2_107152, NM(1919), SITE(178776))}), listed({TX(2692), ({ const Value t271003 = get(get(c2_107152, NM(1696), SITE(178777)), NM(12), SITE(178778)); !t271003.none() ? t271003 : get(c2_107152, NM(1696), SITE(178779)); })})}); ({ const Value t271005[] = {Value(function(w20720, "", 1, {}, 2))}; invoke(t271004, NM(16), SITE(178780), t271005, uint32_t(1)); }); }); ({ const Value t271007[] = {TX(2)}; invoke(t271006, NM(17), SITE(178781), t271007, uint32_t(1)); }); }), TX(2694)});
}
// function 172172
Value w20793(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107287 = c[0]; 
return ({ const Value t271724 = self; ({ const Value t271725[] = {c2_107287}; invoke(t271724, NM(1380), SITE(179584), t271725, uint32_t(1)); }); });
}
// reveal 172180
Value w20796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107290 = c[0]; 
Value b_107291 = ({ const Value t271736 = ({ Arr* t271733 = array(1); spread(t271733, ({ const Value t271734 = get(self, NM(324), SITE(179598)); ({ const Value t271735[] = {TX(18183)}; invoke(t271734, NM(2372), SITE(179599), t271735, uint32_t(1)); }); })); Value{t271733}; }); ({ const Value t271737[] = {Value(function(w20797, "", 1, {id_107290}, 2))}; invoke(t271736, NM(355), SITE(179600), t271737, uint32_t(1)); }); }); Value p_107292 = ({ const Value t271738 = get(self, NM(324), SITE(179601)); ({ const Value t271739[] = {TX(18130)}; invoke(t271738, NM(2369), SITE(179602), t271739, uint32_t(1)); }); });
if ((!truthy(b_107291) || !truthy(p_107292))) {
return undefined;
}
Value a2_107293 = ({ const Value t271740 = b_107291; invoke(t271740, NM(11), SITE(179603), nullptr, uint32_t(0)); }); Value e_107294 = ({ const Value t271742 = ({ const Value t271741 = get(b_107291, NM(4038), SITE(179604)); truthy(t271741) ? t271741 : b_107291; }); invoke(t271742, NM(11), SITE(179605), nullptr, uint32_t(0)); }); Value q2_107295 = ({ const Value t271743 = p_107292; invoke(t271743, NM(11), SITE(179606), nullptr, uint32_t(0)); }); double by3_107296 = ({ double t271746 = (({ Value t271744 = get(e_107294, NM(1870), SITE(179607)); (num(t271744) - num(get(q2_107295, NM(1870), SITE(179608)))); }) + 12.0); Jmin(t271746, (({ Value t271745 = get(a2_107293, NM(13), SITE(179609)); (num(t271745) - num(get(q2_107295, NM(13), SITE(179610)))); }) - 8.0)); });
if ((by3_107296 > 0.0)) {
(void)({ const Value t271747 = p_107292; ({ const Value t271748[] = {made(SHAPE(2879), {Value(by3_107296), (truthy(({ Value t271750; t271750 = ({ const Value t271751 = get(self, NM(3526), SITE(179611)); const Value t271752 = get(t271751, NM(2367), SITE(179612)); if (t271752.none()) goto L271749; call(t271752, t271751, nullptr, uint32_t(0)); }); L271749: t271750; })) ? TX(13942) : TX(1442))})}; invoke(t271747, NM(4039), SITE(179613), t271748, uint32_t(1)); }); });
}
return undefined;
}
// function 172240
Value w20827(const Call& c) { (void)c;     Value c2_107366 = c[0]; 
return Value((equal(({ Value t272001; t272001 = ({ const Value t272002 = get(c2_107366, NM(922), SITE(179854)); if (t272002.none()) goto L272000; element(t272002, 0.0); }); L272000: t272001; }), TX(2630)) && !truthy(get(c2_107366, NM(854), SITE(179855)))));
}
// function 172264
Value w20842(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_107390 = c.fn->held_()[0];  Value c2_107395 = c[0]; 
return glue({TX(18242), get(c2_107395, NM(2054), SITE(179962)), TX(4840), ((std::fabs((num(get(c2_107395, NM(2054), SITE(179963))) - num(q2_107390))) < 0.005) ? TX(2415) : TX(2)), TX(4798), ({ const Value t272117[] = {element(({ const Value t272118 = get(c2_107395, NM(1954), SITE(179964)); ({ const Value t272119[] = {TX(1)}; invoke(t272118, NM(20), SITE(179965), t272119, uint32_t(1)); }); }), 0.0)}; call(G.h3_5544, undefined, t272117, uint32_t(1)); }), TX(13856), ({ const Value t272120 = get(c2_107395, NM(2054), SITE(179966)); ({ const Value t272121[] = {Value(2.0)}; invoke(t272120, NM(174), SITE(179967), t272121, uint32_t(1)); }); }), TX(18243)});
}
// function 172366
Value w20896(const Call& c) { (void)c;     Value c2_107524 = c[0]; 
return Value(equal(element(get(c2_107524, NM(922), SITE(180316)), 0.0), TX(625)));
}
// over 172456
Value w20918(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107563 = c[0]; Value again3_107564 = c[1]; 
if (((!truthy(again3_107564) && ({ Value t272642 = get(self, NM(1896), SITE(180484)); equal(t272642, get(q2_107563, NM(49), SITE(180485))); })) || !truthy(({ const Value t272643 = self; invoke(t272643, NM(100), SITE(180486), nullptr, uint32_t(0)); })))) {
return undefined;
}
(void)({ const Value t272644 = self; invoke(t272644, NM(944), SITE(180487), nullptr, uint32_t(0)); });
Value me_107565 = get(self, NM(363), SITE(180488)); Value room8_107566 = ({ const Value t272645[] = {get(q2_107563, NM(2011), SITE(180489))}; call(G.hall4_5554, undefined, t272645, uint32_t(1)); }); Value l_107567 = ({ const Value t272646 = get(q2_107563, NM(246), SITE(180490)); ({ const Value t272647[] = {Value(function(w20919, "", 1, {}, 2))}; invoke(t272646, NM(52), SITE(180491), t272647, uint32_t(1)); }); });
(void)({ const Value t272653 = ({ const Value t272648 = self; ({ const Value t272649[] = {({ const Value t272650[] = {({ const Value t272651 = l_107567; ({ const Value t272652[] = {Value(function(w20920, "", 1, {}, 2))}; invoke(t272651, NM(16), SITE(180492), t272652, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180493)), t272650, uint32_t(1)); })}; invoke(t272648, NM(570), SITE(180494), t272649, uint32_t(1)); }); }); ({ const Value t272654[] = {Value(function(w20921, "", 1, {me_107565, l_107567, q2_107563, room8_107566, again3_107564, self}, 2))}; invoke(t272653, NM(1219), SITE(180495), t272654, uint32_t(1)); }); });
return undefined;
}
// ask 172707
static Sleeper g20951(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t272798 = get(global(NM(5), SITE(180646)), NM(952), SITE(180647)); truthy(t272798) ? t272798 : get(self, NM(2710), SITE(180648)); }))) {
co_return undefined;
}
{ bool t272801 = false; Value t272800; try {
Value r_107612 = (co_await Wait{({ const Value t272802[] = {TX(6440), made(SHAPE(2894), {TX(6451)})}; call(global(NM(1208), SITE(180649)), undefined, t272802, uint32_t(2)); })});
if (!truthy(get(r_107612, NM(1215), SITE(180650)))) {
co_return undefined;
}
const Value t272804 = (co_await Wait{({ const Value t272803 = r_107612; invoke(t272803, NM(1216), SITE(180651), nullptr, uint32_t(0)); })}); needObject(t272804); Value v_107613 = get(t272804, NM(167), SITE(180652));
if (!truthy(v_107613)) {
co_return undefined;
}
if (equal(get(self, NM(167), SITE(180653)), null)) {
(void)({ const Value t272805 = v_107613; set(self, NM(167), t272805, SITE(180654)); t272805; });
} else {
if (!equal(v_107613, get(self, NM(167), SITE(180655)))) {
(void)({ const bool t272806 = true; set(self, NM(2710), Value(t272806), SITE(180656)); t272806; });
}
}
}
 catch (Thrown& t272799) { t272801 = true; t272800 = t272799.v; } if (t272801) { 
} }
co_return undefined;
}
Value w20951(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20951(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 173667
Value w21040(const Call& c) { (void)c;     Value c3_107735 = c[0]; 
return Value(equal(get(c3_107735, NM(135), SITE(181308)), TX(5103)));
}
// showBuild 173947
Value w21105(const Call& c) { Globals& G = *now_; (void)c;     Value dt_107772 = c[0]; 
Value q2_107773 = ((equal(get(G.S36_5584, NM(322), SITE(181534)), TX(2787)) && equal(get(G.S36_5584, NM(1019), SITE(181535)), TX(2787))) ? ({ const Value t273741 = G.tour_5829; invoke(t273741, NM(1588), SITE(181530), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_5584, NM(322), SITE(181532)), TX(38)) && equal(get(G.S36_5584, NM(1019), SITE(181533)), TX(38))) ? ({ const Value t273742 = G.strip4_5576; invoke(t273742, NM(1588), SITE(181531), nullptr, uint32_t(0)); }) : null)); Value r_107774 = ({ const Value t273743 = G.wait3_5755; ({ const Value t273744[] = {q2_107773, dt_107772}; invoke(t273743, NM(397), SITE(181536), t273744, uint32_t(2)); }); }); Value B12_107775 = G.build32_5756;
if (truthy(get(r_107774, NM(1721), SITE(181537)))) {
{
(void)({ const Value t273745 = G.wait3_5755; ({ const Value t273746[] = {TX(18493)}; invoke(t273745, NM(967), SITE(181538), t273746, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t273750 = ({ Value t273748; t273748 = ({ const Value t273749 = q2_107773; if (t273749.none()) goto L273747; get(t273749, NM(2638), SITE(181539)); }); L273747: t273748; }); truthy(t273750) ? t273750 : get(r_107774, NM(1721), SITE(181540)); }))) {
{
(void)({ const Value t273751 = G.tour_5829; ({ const Value t273752[] = {Value(false)}; invoke(t273751, NM(876), SITE(181541), t273752, uint32_t(1)); }); });
(void)({ const Value t273753 = TX(2); set(G.tour_5829, NM(3520), t273753, SITE(181542)); t273753; });
(void)f6064();
}
}
Value k_107776 = (truthy(get(r_107774, NM(923), SITE(181545))) ? add(({ const Value t273754 = Value((num(get(r_107774, NM(135), SITE(181543))) * 100.0)); ({ const Value t273755[] = {Value(1.0)}; invoke(t273754, NM(174), SITE(181544), t273755, uint32_t(1)); }); }), TX(4815)) : TX(2)); Value cls_107777 = (truthy(get(r_107774, NM(1034), SITE(181547))) ? (truthy(get(r_107774, NM(2638), SITE(181546))) ? TX(18494) : TX(3172)) : TX(2));
if (truthy(({ const bool t273757 = ({ Value t273756 = get(B12_107775, NM(37), SITE(181548)); !equal(t273756, get(r_107774, NM(37), SITE(181549))); }); !t273757 ? Value(t273757) : get(r_107774, NM(37), SITE(181550)); }))) {
(void)({ Value t273760 = get(get(B12_107775, NM(324), SITE(181553)), NM(3545), SITE(181554)); ({ const Value t273759 = ({ const Value t273758 = get(r_107774, NM(37), SITE(181551)); set(B12_107775, NM(37), t273758, SITE(181552)); t273758; }); set(t273760, NM(2317), t273759, SITE(181555)); t273759; }); });
}
if (!equal(get(B12_107775, NM(135), SITE(181556)), k_107776)) {
{
(void)({ const Value t273761 = k_107776; set(B12_107775, NM(135), t273761, SITE(181557)); t273761; });
if (truthy(k_107776)) {
(void)({ const Value t273762 = get(get(B12_107775, NM(324), SITE(181558)), NM(22), SITE(181559)); ({ const Value t273763[] = {TX(18495), k_107776}; invoke(t273762, NM(23), SITE(181560), t273763, uint32_t(2)); }); });
}
for (Walk t273764(listed({TX(4862), TX(4863)})); t273764.next();) { Value e_107778 = t273764.now();
{
Value b_107779 = ({ const Value t273765[] = {e_107778}; call(G.__5557, undefined, t273765, uint32_t(1)); });
if (truthy(k_107776)) {
{
(void)({ const double t273766 = 1.0; set(get(b_107779, NM(2362), SITE(181561)), NM(570), Value(t273766), SITE(181562)); t273766; });
(void)({ const Value t273767 = get(b_107779, NM(22), SITE(181563)); ({ const Value t273768[] = {TX(18495), k_107776}; invoke(t273767, NM(23), SITE(181564), t273768, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_107779, NM(2362), SITE(181565)), NM(570));
}
}
}
}
}
if (!equal(get(B12_107775, NM(2058), SITE(181566)), cls_107777)) {
{
(void)({ Value t273771 = get(B12_107775, NM(324), SITE(181568)); ({ const Value t273770 = ({ const Value t273769 = cls_107777; set(B12_107775, NM(2058), t273769, SITE(181567)); t273769; }); set(t273771, NM(2347), t273770, SITE(181569)); t273770; }); });
(void)({ const Value t273772 = get(G.body2_5558, NM(18), SITE(181570)); ({ const Value t273773[] = {TX(18496), Value(!!truthy(cls_107777))}; invoke(t273772, NM(19), SITE(181571), t273773, uint32_t(2)); }); });
}
}
if (truthy(cls_107777)) {
{
(void)({ const Value t273774[] = {get(B12_107775, NM(324), SITE(181572))}; call(G.atLine_5753, undefined, t273774, uint32_t(1)); });
Value c2_107780 = (equal(get(G.S36_5584, NM(322), SITE(181574)), TX(2787)) ? get(G.tour_5829, NM(847), SITE(181573)) : null);
if ((less(({ Value t273776; t273776 = ({ const Value t273777 = c2_107780; if (t273777.none()) goto L273775; get(t273777, NM(135), SITE(181575)); }); L273775: t273776; }), Value(0.5), 1) && !truthy(get(r_107774, NM(2638), SITE(181576))))) {
{
Value b_107781 = ({ const Value t273779 = ({ const Value t273778[] = {TX(4826)}; call(G.__5557, undefined, t273778, uint32_t(1)); }); invoke(t273779, NM(11), SITE(181577), nullptr, uint32_t(0)); });
(void)({ Value t273782 = get(get(B12_107775, NM(324), SITE(181580)), NM(22), SITE(181581)); ({ const Value t273781 = add(Value(Jround(num(({ Value t273780 = get(b_107781, NM(12), SITE(181578)); add(t273780, Value((num(get(b_107781, NM(27), SITE(181579))) / 2.0))); })))), TX(8)); set(t273782, NM(12), t273781, SITE(181582)); t273781; }); });
(void)({ const Value t273783 = TX(1442); set(get(get(B12_107775, NM(324), SITE(181583)), NM(22), SITE(181584)), NM(1870), t273783, SITE(181585)); t273783; });
(void)({ Value t273786 = get(get(B12_107775, NM(324), SITE(181588)), NM(22), SITE(181589)); ({ const Value t273785 = add(Value(Jround(num(({ Value t273784 = get(b_107781, NM(13), SITE(181586)); add(t273784, get(c2_107780, NM(553), SITE(181587))); })))), TX(8)); set(t273786, NM(13), t273785, SITE(181590)); t273785; }); });
}
}
}
}
return undefined;
}
// function 174156
Value w21121(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273833 = get(G.S36_5584, NM(930), SITE(181655)); !truthy(t273833) ? t273833 : f6060(); });
}
// function 174363
Value w21208(const Call& c) { Globals& G = *now_; (void)c;     Value k_107916 = c[0]; 
return ({ const Value t274335 = ({ const Value t274332 = G.SKYSET_5818; ({ const Value t274333[] = {k_107916}; invoke(t274332, NM(277), SITE(182112), t274333, uint32_t(1)); }); }); truthy(t274335) ? t274335 : Value(({ Value t274334 = element(get(G.tour_5829, NM(179), SITE(182113)), k_107916); equal(t274334, element(G.TOUR_4523, k_107916)); })); });
}
// function 174982
Value w21331(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274885[] = {Value(true)}; call(G.horn2_5700, undefined, t274885, uint32_t(1)); });
}
// function 175005
Value w21346(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_5760, undefined, nullptr, uint32_t(0));
}
// function 175577
Value w21371(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_3999, undefined, nullptr, uint32_t(0));
for (Walk t275016(listed({get(G.tour_5829, NM(119), SITE(182742)), get(G.tour_5829, NM(88), SITE(182743))})); t275016.next();) { Value w_108053 = t275016.now();
if (truthy(w_108053)) {
(void)({ Value t275018; t275018 = ({ const Value t275020 = get(({ const Value t275019[] = {w_108053}; call(G.liveOf_1740, undefined, t275019, uint32_t(1)); }), NM(1348), SITE(182744)); if (t275020.none()) goto L275017; invoke(t275020, NM(178), SITE(182745), nullptr, uint32_t(0)); }); L275017: t275018; });
}
}
return undefined;
}
// function 175581
Value w21372(const Call& c) { Globals& G = *now_; (void)c;     Value e_108054 = c[0]; 
Value l_108055 = ({ const Value t275021 = get(e_108054, NM(422), SITE(182746)); truthy(t275021) ? t275021 : Value(0.0); }); Value k_108056 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_108055);
(void)({ const Value t275022[] = {get(G.WARM_37, NM(1947), SITE(182748))}; call(global(NM(1214), SITE(182747)), undefined, t275022, uint32_t(1)); });
if (less(k_108056, get(G.WARM_37, NM(135), SITE(182749)), 2)) {
(void)({ const Value t275023 = k_108056; set(G.WARM_37, NM(135), t275023, SITE(182750)); t275023; });
} else {
(void)({ Value t275026 = G.WARM_37; ({ const Value t275025 = ({ const Value t275024[] = {Value(function(w21373, "", 0, {k_108056}, 2)), Value(60000.0)}; call(global(NM(1030), SITE(182751)), undefined, t275024, uint32_t(2)); }); set(t275026, NM(1947), t275025, SITE(182752)); t275025; }); });
}
return undefined;
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)f30, "built.js:22 streets"},
{(const void*)f80, "shadows.js:40 hull"},
{(const void*)w108, "mould.js:22 beginPath"},
{(const void*)w152, "germanykit.js:32 shine"},
{(const void*)w163, "germanykit.js:65 r"},
{(const void*)f165, "form.js:11 line"},
{(const void*)w221, "germanydom.js:26 function"},
{(const void*)w222, "germanydom.js:26 function"},
{(const void*)f320, "road.js:114 bend3"}, {(const void*)w320, "road.js:114 bend3"},
{(const void*)w349, "road.js:146 function"},
{(const void*)f351, "road.js:152 cut3"},
{(const void*)f500, "roaddrivers.js:72 driver"},
{(const void*)f538, "figure.js:159 area5"}, {(const void*)w538, "figure.js:159 area5"},
{(const void*)w559, "figure.js:204 lid"},
{(const void*)w639, "figure.js:215 harp"},
{(const void*)w711, "wildkin.js:20 veil"},
{(const void*)f761, "stationroom.js:10 layout"},
{(const void*)f797, "roadstop.js:16 near13"}, {(const void*)w797, "roadstop.js:16 near13"},
{(const void*)f805, "roadstop.js:29 at14"},
{(const void*)w904, "stationlocal.js:54 function"},
{(const void*)w947, "stationlocal.js:80 function"},
{(const void*)w955, "stationlocal.js:80 function"},
{(const void*)g978, "stationlocal.js:98 function"}, {(const void*)w978, "stationlocal.js:98 function"},
{(const void*)g1065, "stationlocal.js:149 function"}, {(const void*)w1065, "stationlocal.js:149 function"},
{(const void*)w1238, "stationwild.js:65 function"},
{(const void*)g1275, "stationrest.js:57 function"}, {(const void*)w1275, "stationrest.js:57 function"},
{(const void*)g1418, "stationmoon.js:21 function"}, {(const void*)w1418, "stationmoon.js:21 function"},
{(const void*)w1444, "stationmoon.js:31 function"},
{(const void*)w1478, "stationway.js:51 ahead"},
{(const void*)f1553, "carvents.js:45 ink"},
{(const void*)w1618, "carart.js:1297 function"},
{(const void*)f1667, "carart.js:1411 grade"},
{(const void*)f1753, "weather.js:219 sunAt"},
{(const void*)w1772, "shopwrecks.js:26 function"},
{(const void*)w1893, "roadpaint.js:69 function"},
{(const void*)f1925, "roadpaint.js:96 crossings"},
{(const void*)f1979, "roadview.js:219 top2"},
{(const void*)f2033, "roadview.js:391 trees3"}, {(const void*)w2033, "roadview.js:391 trees3"},
{(const void*)w2114, "roadview.js:535 function"},
{(const void*)f2166, "roadview.js:645 txt"},
{(const void*)f2210, "roadview.js:742 top2"},
{(const void*)f2220, "roadview.js:163 fan3"},
{(const void*)f2233, "roadview.js:171 dry6"}, {(const void*)w2233, "roadview.js:171 dry6"},
{(const void*)w2368, "alpsvillage.js:37 function"},
{(const void*)w2481, "nevadaland.js:69 function"},
{(const void*)w2521, "nevadaland.js:159 function"},
{(const void*)w2525, "nevadaland.js:163 function"},
{(const void*)f2759, "asiaview.js:162 ok2"},
{(const void*)f2784, "asiaplaces.js:40 shrine"},
{(const void*)w2849, "africaplaces.js:52 function"},
{(const void*)w2866, "africaplaces.js:97 function"},
{(const void*)w2895, "floridaview.js:81 function"},
{(const void*)w2971, "floridaplaces.js:104 function"},
{(const void*)w3002, "moonlock.js:40 function"},
{(const void*)w3005, "moonlock.js:42 has"},
{(const void*)f3085, "mooncity.js:95 seen2"}, {(const void*)w3085, "mooncity.js:95 seen2"},
{(const void*)f3203, "mooncity.js:212 Y"},
{(const void*)w3207, "mooncity.js:217 function"},
{(const void*)w3220, "mooncity.js:231 function"},
{(const void*)f3316, "moonrest.js:19 frame5"},
{(const void*)w3369, "dreamview.js:174 function"},
{(const void*)f3404, "japankit.js:170 h4"},
{(const void*)w3459, "japantokyo.js:126 function"},
{(const void*)w3532, "japantokyo.js:226 function"},
{(const void*)f3555, "japantowns.js:28 machiya"},
{(const void*)f3641, "japancars.js:22 r"},
{(const void*)w3708, "gallery.js:17 function"},
{(const void*)w3862, "sites.js:348 function"},
{(const void*)f4039, "form3.js:167 b0"},
{(const void*)w4063, "form3.js:196 function"},
{(const void*)f4120, "lineup.js:20 at14"},
{(const void*)f4213, "meet.js:102 steam2"}, {(const void*)w4213, "meet.js:102 steam2"},
{(const void*)w4225, "meet.js:122 function"},
{(const void*)f4253, "tokyo.js:16 seg2"},
{(const void*)w4402, "solid.js:37 function"},
{(const void*)w4428, "solid.js:61 function"},
{(const void*)w4441, "solid.js:67 function"},
{(const void*)f4471, "solid.js:77 first3"},
{(const void*)f4577, "traffic.js:109 rlf"},
{(const void*)f4611, "traffic.js:522 hays"},
{(const void*)f4637, "rows.js:6 rowsOf"},
{(const void*)w4680, "rear.js:61 function"},
{(const void*)f4783, "surround.js:15 corner2"},
{(const void*)w4885, "builder.js:41 function"},
{(const void*)f4905, "builder.js:59 restOf"},
{(const void*)w4973, "career.js:73 function"},
{(const void*)w4979, "career.js:179 function"},
{(const void*)f5127, "career.js:783 drop3"},
{(const void*)w5258, "shoprudy.js:33 function"},
{(const void*)w5336, "shopunder.js:28 function"},
{(const void*)w5341, "shopunder.js:33 function"},
{(const void*)w5380, "shopollie.js:66 function"},
{(const void*)w5614, "shopshed.js:184 view"},
{(const void*)w5712, "shopshed.js:280 function"},
{(const void*)w5734, "shopshed.js:301 function"},
{(const void*)f5770, "shopacts.js:27 pads"},
{(const void*)w5816, "shopacts.js:89 at"},
{(const void*)w5885, "shopdeal.js:26 function"},
{(const void*)w5928, "shopbig.js:12 function"},
{(const void*)w5980, "tin.js:23 go4"},
{(const void*)w5991, "storynear.js:75 function"},
{(const void*)f6017, "main.js:58 applyCar"}, {(const void*)w6017, "main.js:58 applyCar"},
{(const void*)w6111, "clocks.js:1 PANELS"},
{(const void*)w6136, "draw.js:8 clamp"},
{(const void*)w6211, "draw.js:191 function"},
{(const void*)f6244, "draw.js:259 plot3"},
{(const void*)f6262, "dials2.js:12 at14"},
{(const void*)w6380, "dials2.js:320 max"},
{(const void*)w6468, "dials.js:58 function"},
{(const void*)w6495, "dials.js:96 weave"},
{(const void*)w6498, "dials.js:110 A"},
{(const void*)w6601, "dials.js:313 live"},
{(const void*)f6603, "dials.js:317 rnd5"},
{(const void*)w6608, "dials.js:327 back"},
{(const void*)w6621, "dials.js:363 back"},
{(const void*)w6676, "dials.js:425 function"},
{(const void*)w6759, "clocks.js:7 function"},
{(const void*)w6829, "clocks.js:214 under"},
{(const void*)w6835, "clocks.js:224 constructor"},
{(const void*)w6876, "clocks.js:302 function"},
{(const void*)w6994, "motion.js:72 both"},
{(const void*)w7021, "shelter.js:18 function"},
{(const void*)w7114, "form.js:45 scale"},
{(const void*)w7360, "alpsview.js:129 fountain"},
{(const void*)w7375, "alpsview.js:143 function"},
{(const void*)w7405, "germanysights.js:7 chimney"},
{(const void*)w7407, "germanysights.js:10 wake2"},
{(const void*)w7490, "germanyland.js:6 rhine"},
{(const void*)w7585, "germanyregions.js:34 function"},
{(const void*)w7621, "germanylittles.js:52 hopharvest"},
{(const void*)w7704, "roadfine.js:26 glazed"},
{(const void*)w7816, "roadfast.js:78 function"},
{(const void*)w7934, "roadhand.js:42 near"},
{(const void*)w7981, "traffic.js:19 push"},
{(const void*)w7983, "traffic.js:21 pace"},
{(const void*)w8255, "roadside.js:59 up"},
{(const void*)g8333, "stationroom.js:45 begin"}, {(const void*)w8333, "stationroom.js:45 begin"},
{(const void*)w8412, "restplace.js:13 lookOf3"},
{(const void*)w8519, "stationplays.js:92 function"},
{(const void*)g8526, "stationplays.js:98 function"}, {(const void*)w8526, "stationplays.js:98 function"},
{(const void*)w8781, "stationlife.js:261 parasol"},
{(const void*)f8856, "roadherd.js:17 h4"},
{(const void*)w8920, "paint.js:84 draw"},
{(const void*)w8980, "carart.js:1322 function"},
{(const void*)w9011, "carart.js:1343 function"},
{(const void*)w9025, "shopwrecks.js:1 packed"},
{(const void*)w9140, "roadage.js:90 free4"},
{(const void*)f9149, "roadage.js:100 tone3"},
{(const void*)w9180, "roadage.js:144 function"},
{(const void*)w9182, "roadage.js:149 function"},
{(const void*)w9360, "wild.js:58 washing"},
{(const void*)f9413, "wild.js:145 yAt"},
{(const void*)f9474, "weatherview.js:144 wide4"},
{(const void*)w9490, "shopthings.js:18 field"},
{(const void*)w9503, "shopthings.js:30 e"},
{(const void*)w9606, "shopwrecks.js:62 function"},
{(const void*)w9628, "shopwrecks.js:86 function"},
{(const void*)w9725, "light.js:194 function"},
{(const void*)w9767, "roadview.js:105 boulder"},
{(const void*)w9768, "roadview.js:105 function"},
{(const void*)f9914, "alpsvillage.js:69 P14"},
{(const void*)w10061, "alps.js:4 snowy4"},
{(const void*)w10141, "nevadaview.js:150 night_"},
{(const void*)w10143, "nevadaview.js:151 people2"},
{(const void*)w10326, "nevadaregions.js:6 dusk2"},
{(const void*)w10386, "nevadasights.js:15 block3"},
{(const void*)w10450, "nevadasights.js:86 houseboats"},
{(const void*)w10502, "nevadasights.js:146 function"},
{(const void*)w10505, "nevadasights.js:150 loghill"},
{(const void*)w10528, "nevadalittles.js:12 out5"},
{(const void*)w10548, "nevadalittles.js:27 walkers"},
{(const void*)w10592, "nevadalittles.js:93 function"},
{(const void*)w10605, "nevadalittles.js:107 swimmers"},
{(const void*)w10617, "nevadalittles.js:123 sheepdrive"},
{(const void*)w10678, "nevadacity.js:7 people4"},
{(const void*)w10959, "africaview.js:26 function"},
{(const void*)w11119, "africamarket.js:43 function"},
{(const void*)w11137, "africamarket.js:84 function"},
{(const void*)w11215, "asiaview.js:233 kilns"},
{(const void*)w11347, "asiaplaces.js:170 hallgate"},
{(const void*)w11369, "asiaplaces.js:193 function"},
{(const void*)w11428, "africaplaces.js:11 coco"},
{(const void*)w11541, "africaplaces.js:231 function"},
{(const void*)w11702, "asia.js:22 delta"},
{(const void*)w11773, "floridaview.js:113 planted2"},
{(const void*)w11818, "floridaview.js:187 function"},
{(const void*)w11834, "floridaview.js:209 speedway"},
{(const void*)w11842, "floridaview.js:214 function"},
{(const void*)w11849, "floridaview.js:229 volley"},
{(const void*)w11926, "floridaview.js:359 B5"},
{(const void*)w12026, "floridaplaces.js:209 function"},
{(const void*)w12066, "floridaplaces.js:245 stiltcabin"},
{(const void*)w12081, "floridaplaces.js:264 birdwatchers"},
{(const void*)w12154, "florida.js:21 function"},
{(const void*)w12179, "florida.js:75 species"},
{(const void*)w12236, "moonplace.js:27 domeAt"},
{(const void*)w12303, "moontown.js:9 function"},
{(const void*)w12326, "moontown.js:43 function"},
{(const void*)w12390, "moontown.js:116 guide"},
{(const void*)w12416, "mooncity.js:16 function"},
{(const void*)f12428, "mooncity.js:76 r"},
{(const void*)w12467, "mooncity.js:242 b"},
{(const void*)f12583, "moonstation.js:72 mat5"}, {(const void*)w12583, "moonstation.js:72 mat5"},
{(const void*)w12755, "japankit.js:106 treeOf"},
{(const void*)w12843, "japansights.js:12 function"},
{(const void*)w12895, "japanplaces.js:59 seatorii"},
{(const void*)w12919, "japanplaces.js:81 redbridge"},
{(const void*)w12926, "japanplaces.js:88 passhouse"},
{(const void*)w12985, "japanlittles.js:67 ricework"},
{(const void*)f12996, "japanlittles.js:79 one8"}, {(const void*)w12996, "japanlittles.js:79 one8"},
{(const void*)w13005, "japanlittles.js:87 cyclepark"},
{(const void*)w13045, "japanlittles.js:126 function"},
{(const void*)w13103, "japan.js:5 during"},
{(const void*)w13110, "japan.js:11 city3"},
{(const void*)w13116, "japan.js:21 knolls2"},
{(const void*)w13139, "japan.js:91 function"},
{(const void*)w13171, "stamps.js:22 function"},
{(const void*)w13289, "sites.js:16 lettersWide"},
{(const void*)w13494, "close.js:17 function"},
{(const void*)w13553, "moon.js:52 bore2"},
{(const void*)f13567, "moon.js:69 glowed"},
{(const void*)w13629, "moon.js:125 dome"},
{(const void*)f13654, "moon.js:139 o"}, {(const void*)w13654, "moon.js:139 o"},
{(const void*)w13801, "form3.js:11 far4"},
{(const void*)f13814, "form3.js:90 d"},
{(const void*)w13929, "skyline.js:10 function"},
{(const void*)w13974, "scene.js:74 at14"},
{(const void*)w14046, "scene.js:130 function"},
{(const void*)w14052, "scene.js:135 function"},
{(const void*)w14137, "scene.js:220 things"},
{(const void*)w14228, "scene.js:346 greats"},
{(const void*)w14231, "sky.js:7 lifeOf"},
{(const void*)w14270, "pen.js:25 f"},
{(const void*)w14457, "traffic.js:288 lid"},
{(const void*)w14484, "traffic.js:341 sheets"},
{(const void*)w14540, "traffic.js:436 nose"},
{(const void*)w14541, "traffic.js:436 lamps"},
{(const void*)w14706, "eight.js:13 function"},
{(const void*)f14744, "eight.js:378 q2"},
{(const void*)w14752, "eight.js:466 front"},
{(const void*)w14851, "young.js:457 front"},
{(const void*)w14975, "icons.js:19 glassRound"},
{(const void*)f15015, "icons.js:443 s2"},
{(const void*)w15016, "icons.js:452 rear"},
{(const void*)w15027, "icons.js:587 rear"},
{(const void*)w15032, "icons.js:642 dash"},
{(const void*)w15250, "hoods.js:108 draw"},
{(const void*)w15348, "mirror.js:11 get"},
{(const void*)w15412, "moonview.js:17 wagon"},
{(const void*)w15585, "view.js:49 function"},
{(const void*)w15590, "view.js:54 function"},
{(const void*)w15633, "view.js:122 under_"},
{(const void*)f15658, "room.js:12 D9"},
{(const void*)w15770, "cars3.js:14 door"},
{(const void*)f15823, "cab.js:46 out10"}, {(const void*)w15823, "cab.js:46 out10"},
{(const void*)w15886, "scene.js:87 function"},
{(const void*)w15944, "scene.js:252 call2"},
{(const void*)w15994, "scene.js:407 function"},
{(const void*)w16140, "ride.js:50 function"},
{(const void*)w16162, "strip.js:17 busy"},
{(const void*)w16200, "carbook.js:16 long"},
{(const void*)w16292, "garage.js:80 labels"},
{(const void*)w16319, "crowd.js:55 love"},
{(const void*)w16388, "crowd.js:258 fetch"},
{(const void*)w16434, "surroundlife.js:22 function"},
{(const void*)w16478, "surroundlife.js:68 function"},
{(const void*)w16492, "surroundlife.js:83 function"},
{(const void*)w16499, "surroundlife.js:90 function"},
{(const void*)w16555, "surroundlife.js:149 function"},
{(const void*)w16701, "surround.js:92 function"},
{(const void*)w16733, "surround.js:125 function"},
{(const void*)w17125, "stage.js:22 X"},
{(const void*)w17204, "venue.js:35 only"},
{(const void*)f17235, "venue.js:76 white2"},
{(const void*)w17277, "venue.js:128 function"},
{(const void*)w17340, "roadaid.js:11 clear"},
{(const void*)w17571, "story.js:56 log"},
{(const void*)w17623, "story.js:150 log"},
{(const void*)w17815, "story.js:489 function"},
{(const void*)w17841, "career.js:14 sum3"},
{(const void*)w17851, "career.js:22 shuffle"},
{(const void*)w17906, "career.js:221 bodyBill"},
{(const void*)w17931, "career.js:248 shiftPay"},
{(const void*)w17954, "career.js:301 builtHorn"},
{(const void*)w18019, "career.js:485 ok"},
{(const void*)w18041, "career.js:491 ok"},
{(const void*)w18043, "career.js:491 text"},
{(const void*)w18350, "career.js:1011 function"},
{(const void*)f18483, "careerrun.js:105 row7"},
{(const void*)w18511, "shoprudy.js:61 function"},
{(const void*)w18524, "shoprudy.js:67 function"},
{(const void*)w18587, "shopmarta.js:38 function"},
{(const void*)w18829, "shophome.js:1 LOW"},
{(const void*)w18830, "shophome.js:1 OWNED"},
{(const void*)w18882, "shopdrive.js:61 function"},
{(const void*)w18891, "shopdrive.js:65 function"},
{(const void*)w18913, "shophome.js:12 has8"},
{(const void*)w18927, "shophome.js:31 chest2"},
{(const void*)w18933, "shophome.js:35 pinion"},
{(const void*)w19064, "shopshed.js:52 function"},
{(const void*)w19118, "shopshed.js:101 function"},
{(const void*)w19213, "shoplife.js:16 function"},
{(const void*)w19279, "shoplife.js:37 function"},
{(const void*)w19504, "shop.js:106 person"},
{(const void*)w19586, "shopdeal.js:43 function"},
{(const void*)w19686, "firstplaces.js:7 rng7"},
{(const void*)w19745, "firstplaces.js:113 function"},
{(const void*)w19762, "firstplaces.js:126 function"},
{(const void*)w19812, "firstevening.js:56 label"},
{(const void*)w19818, "firstevening.js:76 engine"},
{(const void*)w19836, "firstevening.js:119 draw"},
{(const void*)w19885, "firstevening.js:179 function"},
{(const void*)w20304, "storyart.js:69 live"},
{(const void*)w20391, "storyart.js:120 ramp"},
{(const void*)w20410, "storyart.js:130 live"},
{(const void*)w20511, "storyart.js:183 live"},
{(const void*)w20542, "storyart.js:194 function"},
{(const void*)w20564, "storyart.js:202 function"},
{(const void*)f20682, "storyview.js:32 from3"},
{(const void*)w20719, "careerview.js:65 bars4"},
{(const void*)w20793, "careerview.js:157 function"},
{(const void*)w20796, "careerview.js:162 reveal"},
{(const void*)w20827, "careerview.js:193 function"},
{(const void*)w20842, "careerview.js:201 function"},
{(const void*)w20896, "careerview.js:258 function"},
{(const void*)w20918, "storyvoice.js:22 over"},
{(const void*)g20951, "main.js:83 ask"}, {(const void*)w20951, "main.js:83 ask"},
{(const void*)w21040, "main.js:271 function"},
{(const void*)w21105, "main.js:307 showBuild"},
{(const void*)w21121, "main.js:336 function"},
{(const void*)w21208, "main.js:412 function"},
{(const void*)w21331, "main.js:501 function"},
{(const void*)w21346, "main.js:503 function"},
{(const void*)w21371, "main.js:624 function"},
{(const void*)w21372, "main.js:625 function"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
