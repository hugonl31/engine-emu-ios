#include "game.hpp"
// paintLoad 10774
Value w65(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_9076 = c[0]; Value c2_9077 = c[1]; const Value t758 = listOf(c[2]); Value x02_9078 = element(t758, 0.0); Value y02_9079 = element(t758, 1.0); Value size2_9080 = element(t758, 2.0); Value P15_9081 = c[3]; 
double k_9082 = (num(size2_9080) / 340.0);
for (Keys t759(element(G.PICS_409, kind3_9076)); t759.next();) { Value n3_9083 = t759.now();
{
const Value t760 = listOf(element(element(G.AT_403, kind3_9076), n3_9083)); Value x_9084 = element(t760, 0.0); Value y_9085 = element(t760, 1.0); Value w_9086 = element(t760, 2.0); Value h4_9087 = element(t760, 3.0); Value s2_9088 = element(t760, 4.0); double a2_9089 = (k_9082 * num(s2_9088)); double m3_9090 = (2.0 / a2_9089);
(void)({ const Value t761 = c2_9077; invoke(t761, NM(35), SITE(387), nullptr, uint32_t(0)); });
(void)({ const Value t762 = c2_9077; ({ const Value t763[] = {Value(a2_9089), Value(0.0), Value(0.0), Value((-a2_9089)), add(add(x02_9078, Value((num(x_9084) * k_9082))), Value(4.0)), add(add(y02_9079, Value((num(add(y_9085, Value((num(h4_9087) * num(s2_9088))))) * k_9082))), Value(4.0))}; invoke(t762, NM(118), SITE(388), t763, uint32_t(6)); }); });
(void)({ const Value t764 = c2_9077; invoke(t764, NM(119), SITE(389), nullptr, uint32_t(0)); });
(void)({ const Value t765 = c2_9077; ({ const Value t766[] = {Value((-m3_9090)), Value((-m3_9090)), add(w_9086, Value((2.0 * m3_9090))), add(h4_9087, Value((2.0 * m3_9090)))}; invoke(t765, NM(120), SITE(390), t766, uint32_t(4)); }); });
(void)({ const Value t767 = c2_9077; invoke(t767, NM(121), SITE(391), nullptr, uint32_t(0)); });
(void)({ const Value t768 = element(G.PICS_409, kind3_9076); const Value t769 = element(t768, n3_9083); ({ const Value t770[] = {P15_9081, w_9086, h4_9087}; call(t769, t768, t770, uint32_t(3)); }); });
(void)({ const Value t771 = c2_9077; invoke(t771, NM(40), SITE(392), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// digs 13747
Value f127(Value P15_9422, double back6_9423) { Globals& G = *now_; 
{
Value t_9427 = ({ const Value t1493[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx3_445, undefined, t1493, uint32_t(5)); });
(void)({ const Value t1494 = P15_9422; ({ const Value t1495[] = {t_9427, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t1494, NM(129), SITE(699), t1495, uint32_t(2)); }); });
{ double y_9428 = 122.0;
for (; (y_9428 < 190.0); (void)(y_9428 = (y_9428 + 10.0))) {
(void)({ const Value t1497 = P15_9422; ({ const Value t1498[] = {glue({TX(133), Value(y_9428), TX(134), Value(y_9428)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t1497, NM(128), SITE(700), t1498, uint32_t(4)); }); });
} }
}
(void)({ const Value t1499 = P15_9422; ({ const Value t1500[] = {({ const Value t1501[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx3_445, undefined, t1501, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t1499, NM(116), SITE(701), t1500, uint32_t(2)); }); });
(void)({ const Value t1502 = P15_9422; ({ const Value t1503[] = {({ const Value t1504[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx3_445, undefined, t1504, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t1502, NM(116), SITE(702), t1503, uint32_t(2)); }); });
Value b_9424 = (truthy(back6_9423) ? ({ const Value t1505[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx3_445, undefined, t1505, uint32_t(5)); }) : ({ const Value t1506[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx3_445, undefined, t1506, uint32_t(5)); }));
(void)({ const Value t1507 = P15_9422; ({ const Value t1508[] = {b_9424, TX(120)}; invoke(t1507, NM(116), SITE(703), t1508, uint32_t(2)); }); });
(void)({ const Value t1509 = P15_9422; ({ const Value t1510[] = {b_9424, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1509, NM(127), SITE(704), t1510, uint32_t(4)); }); });
(void)({ const Value t1511 = P15_9422; ({ const Value t1512[] = {b_9424, Value(0.7), TX(123), Value(0.7)}; invoke(t1511, NM(117), SITE(705), t1512, uint32_t(4)); }); });
double x_9425 = (truthy(back6_9423) ? (-1.0) : 1.0); Value c2_9426 = ({ const Value t1513[] = {Value(Jmin((x_9425 * 16.0), (x_9425 * 92.0))), Value(236.0), Value(Jmax((x_9425 * 16.0), (x_9425 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx3_445, undefined, t1513, uint32_t(5)); });
(void)({ const Value t1514 = P15_9422; ({ const Value t1515[] = {c2_9426, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t1514, NM(116), SITE(706), t1515, uint32_t(2)); }); });
(void)({ const Value t1516[] = {P15_9422, ({ const Value t1517[] = {Value(Jmin((x_9425 * 22.0), (x_9425 * 86.0))), Value(242.0), Value(Jmax((x_9425 * 22.0), (x_9425 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx3_445, undefined, t1517, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one_488, undefined, t1516, uint32_t(5)); });
if (truthy(back6_9423)) {
{
(void)({ const Value t1518[] = {P15_9422, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents_508, undefined, t1518, uint32_t(6)); });
(void)({ const Value t1519 = P15_9422; ({ const Value t1520[] = {({ const Value t1521[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx3_445, undefined, t1521, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t1519, NM(116), SITE(707), t1520, uint32_t(3)); }); });
}
} else {
{
Value a2_9429 = TX(135);
(void)({ const Value t1522 = P15_9422; ({ const Value t1523[] = {a2_9429, TX(120)}; invoke(t1522, NM(116), SITE(708), t1523, uint32_t(2)); }); });
(void)({ const Value t1524 = P15_9422; ({ const Value t1525[] = {a2_9429, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1524, NM(127), SITE(709), t1525, uint32_t(4)); }); });
(void)({ const Value t1526 = P15_9422; ({ const Value t1527[] = {a2_9429, Value(0.6), TX(123), Value(0.6)}; invoke(t1526, NM(117), SITE(710), t1527, uint32_t(4)); }); });
(void)({ const Value t1528 = P15_9422; ({ const Value t1529[] = {TX(136), Value(5.0), TX(128), Value(1.0)}; invoke(t1528, NM(117), SITE(711), t1529, uint32_t(4)); }); });
Value k_9430 = ({ const Value t1530[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_444, undefined, t1530, uint32_t(4)); });
(void)({ const Value t1531 = P15_9422; ({ const Value t1532[] = {k_9430, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t1531, NM(116), SITE(712), t1532, uint32_t(2)); }); });
(void)({ const Value t1533 = P15_9422; ({ const Value t1534[] = {k_9430, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t1533, NM(127), SITE(713), t1534, uint32_t(4)); }); });
{ double i_9431 = 0.0;
for (; (i_9431 < 5.0); (i_9431 = (i_9431 + 1.0))) {
(void)({ const Value t1536 = P15_9422; ({ const Value t1537[] = {({ const Value t1538[] = {listed({Value(((-58.0) + (i_9431 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_9431 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_9431 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_9431 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_444, undefined, t1538, uint32_t(4)); }), TX(128)}; invoke(t1536, NM(116), SITE(714), t1537, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// patch 19248
Value f161(Value f3_9649, double W9_9650, double H7_9651, double s2_9652, double x02_9653, Value high4_9654, Value to2_9655) { 
Value P15_9656 = ({ const Value t2144 = ({ const Value t2142 = get(f3_9649, NM(210), SITE(986)); ({ const Value t2143[] = {Value(function(w162, "", 1, {}, 2))}; invoke(t2142, NM(70), SITE(987), t2143, uint32_t(1)); }); }); ({ const Value t2145[] = {Value(function(w163, "", 1, {Value(x02_9653), Value(s2_9652), high4_9654}, 2))}; invoke(t2144, NM(16), SITE(988), t2145, uint32_t(1)); }); });
if (!truthy(lengthOf(P15_9656, SITE(989)))) {
return undefined;
}
double r4_9657 = Jmax(0.0, Jround(((num(get(f3_9649, NM(211), SITE(990))) * s2_9652) / 2.0))); double m3_9658 = ((3.0 * r4_9657) + 2.0); Value xs_9659 = ({ const Value t2147 = ({ const Value t2146 = P15_9656; invoke(t2146, NM(212), SITE(991), nullptr, uint32_t(0)); }); ({ const Value t2148[] = {Value(function(w165, "", 1, {}, 2))}; invoke(t2147, NM(16), SITE(992), t2148, uint32_t(1)); }); }); Value ys_9660 = ({ const Value t2150 = ({ const Value t2149 = P15_9656; invoke(t2149, NM(212), SITE(993), nullptr, uint32_t(0)); }); ({ const Value t2151[] = {Value(function(w166, "", 1, {}, 2))}; invoke(t2150, NM(16), SITE(994), t2151, uint32_t(1)); }); }); double X0_9661 = (std::floor(num(({ const Value t2152 = global(NM(14), SITE(995)); ({ Arr* t2153 = array(1); spread(t2153, xs_9659); const Value t2153r = invoke(t2152, NM(134), SITE(996), t2153->a, uint32_t(t2153->n)); keep(t2153); t2153r; }); }))) - m3_9658); double Y0_9662 = (std::floor(num(({ const Value t2154 = global(NM(14), SITE(997)); ({ Arr* t2155 = array(1); spread(t2155, ys_9660); const Value t2155r = invoke(t2154, NM(134), SITE(998), t2155->a, uint32_t(t2155->n)); keep(t2155); t2155r; }); }))) - m3_9658); double w_9663 = ((std::ceil(num(({ const Value t2156 = global(NM(14), SITE(999)); ({ Arr* t2157 = array(1); spread(t2157, xs_9659); const Value t2157r = invoke(t2156, NM(130), SITE(1000), t2157->a, uint32_t(t2157->n)); keep(t2157); t2157r; }); }))) + m3_9658) - X0_9661); double h4_9664 = ((std::ceil(num(({ const Value t2158 = global(NM(14), SITE(1001)); ({ Arr* t2159 = array(1); spread(t2159, ys_9660); const Value t2159r = invoke(t2158, NM(130), SITE(1002), t2159->a, uint32_t(t2159->n)); keep(t2159); t2159r; }); }))) + m3_9658) - Y0_9662);
Value A3_9665 = ({ const Value t2160[] = {Value((w_9663 * h4_9664))}; construct(global(NM(205), SITE(1003)), t2160, uint32_t(1)); }); Value B14_9666 = ({ const Value t2161[] = {Value((w_9663 * h4_9664))}; construct(global(NM(205), SITE(1004)), t2161, uint32_t(1)); });
{ double y_9673 = 0.0;
for (; (y_9673 < h4_9664); (y_9673 = (y_9673 + 1.0))) {
{ double e_9674 = 0.0;
for (; (e_9674 < 4.0); (e_9674 = (e_9674 + 1.0))) {
{
double Y_9675 = ({ double t2164 = (Y0_9662 + y_9673); (t2164 + ((e_9674 + 0.5) / 4.0)); }); Value c2_9676 = Value(array());
for (Walk t2165(P15_9656); t2165.next();) { Value l_9677 = t2165.now();
{ double n3_9678 = 0.0;
for (; ({ double t2167 = n3_9678; less(Value(t2167), lengthOf(l_9677, SITE(1005)), 0); }); (n3_9678 = (n3_9678 + 1.0))) {
{
const Value t2168 = listOf(element(l_9677, n3_9678)); Value a2_9679 = element(t2168, 0.0); Value b_9680 = element(t2168, 1.0); const Value t2170 = listOf(element(l_9677, ({ double t2169 = (n3_9678 + 1.0); Jmod(t2169, num(lengthOf(l_9677, SITE(1006)))); }))); Value u_9681 = element(t2170, 0.0); Value v_9682 = element(t2170, 1.0);
if (({ bool t2171 = less(b_9680, Value(Y_9675), 1); !(t2171 == less(v_9682, Value(Y_9675), 1)); })) {
(void)({ const Value t2172 = c2_9676; ({ const Value t2173[] = {add(a2_9679, Value(({ double t2175 = ({ double t2174 = (num(u_9681) - num(a2_9679)); (t2174 * (Y_9675 - num(b_9680))); }); (t2175 / (num(v_9682) - num(b_9680))); })))}; invoke(t2172, NM(2), SITE(1007), t2173, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t2176 = c2_9676; ({ const Value t2177[] = {Value(function(w167, "", 2, {}, 2))}; invoke(t2176, NM(78), SITE(1008), t2177, uint32_t(1)); }); });
{ double n3_9685 = 0.0;
for (; ({ double t2179 = (n3_9685 + 1.0); less(Value(t2179), lengthOf(c2_9676, SITE(1009)), 0); }); (void)(n3_9685 = (n3_9685 + 2.0))) {
{
double a2_9686 = (num(element(c2_9676, n3_9685)) - X0_9661); double b_9687 = (num(element(c2_9676, (n3_9685 + 1.0))) - X0_9661);
{ double x_9688 = std::floor(a2_9686);
for (; ((x_9688 <= b_9687) && (x_9688 < w_9663)); (x_9688 = (x_9688 + 1.0))) {
if ((x_9688 >= 0.0)) {
(void)({ const Value t2181 = A3_9665; const Value t2182 = Value(({ double t2185 = (y_9673 * w_9663); (t2185 + x_9688); })); const Value t2183 = element(t2181, t2182); const Value t2184 = add(t2183, Value((0.25 * Jmax(0.0, ({ double t2186 = Jmin(b_9687, (x_9688 + 1.0)); (t2186 - Jmax(a2_9686, x_9688)); }))))); put(t2181, t2182, t2184); t2184; });
}
} }
}
} }
}
} }
} }
if (truthy(r4_9657)) {
{ double p_9689 = 0.0;
for (; (p_9689 < 3.0); (p_9689 = (p_9689 + 1.0))) {
{
double q2_9690 = (1.0 / ((2.0 * r4_9657) + 1.0));
{ double y_9692 = 0.0;
for (; (y_9692 < h4_9664); (y_9692 = (y_9692 + 1.0))) {
{
Value t2_9693 = Value(0.0);
{ double x_9694 = (-r4_9657);
for (; (x_9694 < w_9663); (x_9694 = (x_9694 + 1.0))) {
{
if (((x_9694 + r4_9657) < w_9663)) {
(void)(t2_9693 = ({ Value t2191 = t2_9693; add(t2191, element(A3_9665, (({ double t2190 = (y_9692 * w_9663); (t2190 + x_9694); }) + r4_9657))); }));
}
if ((((x_9694 - r4_9657) - 1.0) >= 0.0)) {
(void)(t2_9693 = Value(({ Value t2193 = t2_9693; (num(t2193) - num(element(A3_9665, ((({ double t2192 = (y_9692 * w_9663); (t2192 + x_9694); }) - r4_9657) - 1.0)))); })));
}
if ((x_9694 >= 0.0)) {
(void)({ double t2196 = ({ double t2194 = (y_9692 * w_9663); (t2194 + x_9694); }); ({ const double t2195 = (num(t2_9693) * q2_9690); put(B14_9666, Value(t2196), Value(t2195)); t2195; }); });
}
}
} }
}
} }
Value t_9691 = ({ const Value t2197[] = {Value(w_9663)}; construct(global(NM(213), SITE(1010)), t2197, uint32_t(1)); });
{ double y_9695 = (-r4_9657);
for (; (y_9695 < h4_9664); (y_9695 = (y_9695 + 1.0))) {
{
double a2_9696 = ((y_9695 + r4_9657) * w_9663); double b_9697 = (((y_9695 - r4_9657) - 1.0) * w_9663); double o_9698 = (y_9695 * w_9663);
if (((y_9695 + r4_9657) < h4_9664)) {
{ double x_9699 = 0.0;
for (; (x_9699 < w_9663); (x_9699 = (x_9699 + 1.0))) {
(void)({ const Value t2200 = t_9691; const Value t2201 = Value(x_9699); const Value t2202 = element(t2200, t2201); const Value t2203 = add(t2202, element(B14_9666, (a2_9696 + x_9699))); put(t2200, t2201, t2203); t2203; });
} }
}
if ((((y_9695 - r4_9657) - 1.0) >= 0.0)) {
{ double x_9700 = 0.0;
for (; (x_9700 < w_9663); (x_9700 = (x_9700 + 1.0))) {
(void)({ const Value t2205 = t_9691; const Value t2206 = Value(x_9700); const Value t2207 = element(t2205, t2206); const double t2208 = (num(t2207) - num(element(B14_9666, (b_9697 + x_9700)))); put(t2205, t2206, Value(t2208)); t2208; });
} }
}
if ((y_9695 >= 0.0)) {
{ double x_9701 = 0.0;
for (; (x_9701 < w_9663); (x_9701 = (x_9701 + 1.0))) {
(void)({ double t2211 = (o_9698 + x_9701); ({ const double t2210 = (num(element(t_9691, x_9701)) * q2_9690); put(A3_9665, Value(t2211), Value(t2210)); t2210; }); });
} }
}
}
} }
}
} }
}
{ double y_9702 = Jmax(0.0, (-Y0_9662));
for (; ((y_9702 < h4_9664) && ((y_9702 + Y0_9662) < H7_9651)); (y_9702 = (y_9702 + 1.0))) {
{ double x_9703 = Jmax(0.0, (-X0_9661));
for (; ((x_9703 < w_9663) && ((x_9703 + X0_9661) < W9_9650)); (x_9703 = (x_9703 + 1.0))) {
{
Value v_9704 = element(A3_9665, ({ double t2214 = (y_9702 * w_9663); (t2214 + x_9703); }));
if (less(v_9704, Value(0.002), 1)) {
{
double o_9705 = (({ double t2215 = ((y_9702 + Y0_9662) * W9_9650); (t2215 + x_9703); }) + X0_9661);
(void)({ const double t2217 = (1.0 - ({ double t2216 = (1.0 - num(element(to2_9655, o_9705))); (t2216 * (1.0 - (num(get(f3_9649, NM(152), SITE(1011))) * num(v_9704)))); })); put(to2_9655, Value(o_9705), Value(t2217)); t2217; });
}
}
}
} }
} }
return undefined;
}
// coatOf3 24131
Value f316(Value q2_10827, Value whole3_10828, Value P15_10736, Value d_10726, Value ctx_10719, Value base11_10747, Value tone3_10737, Value p_10727, Value lv_10732, Value o_10724, double px3_10729, Value a2_10725, Value i_10720, Value lit8_10754, Value topL_10750, Value footL_10751, Value lum2_10740, Value rgb12_10757, Value sun_10741) { Globals& G = *now_; 
if (truthy(({ const Value t4418 = whole3_10828; !truthy(t4418) ? t4418 : ({ const Value t4417 = get(P15_10736, NM(110), SITE(2476)); truthy(t4417) ? t4417 : get(P15_10736, NM(13), SITE(2477)); }); }))) {
{
double l_10837 = (num(element(get(d_10726, NM(225), SITE(2478)), 0.0)) - 4.0); double w_10838 = ((num(element(get(d_10726, NM(225), SITE(2479)), 1.0)) - l_10837) + 4.0); Value h4_10839 = add(({ const Value t4419 = get(d_10726, NM(226), SITE(2480)); truthy(t4419) ? t4419 : get(d_10726, NM(227), SITE(2481)); }), Value(4.0));
(void)({ const Value t4420 = ctx_10719; invoke(t4420, NM(35), SITE(2482), nullptr, uint32_t(0)); });
(void)({ const Value t4421 = ctx_10719; ({ const Value t4422[] = {q2_10827}; invoke(t4421, NM(121), SITE(2483), t4422, uint32_t(1)); }); });
(void)({ const Value t4423 = base11_10747; set(ctx_10719, NM(30), t4423, SITE(2484)); t4423; });
if (truthy(get(P15_10736, NM(110), SITE(2485)))) {
{
(void)({ const Value t4424 = ctx_10719; invoke(t4424, NM(35), SITE(2486), nullptr, uint32_t(0)); });
(void)({ const Value t4425 = ctx_10719; ({ const Value t4426[] = {Value(l_10837), h4_10839}; invoke(t4425, NM(187), SITE(2487), t4426, uint32_t(2)); }); });
(void)({ const Value t4427 = ctx_10719; ({ const Value t4428[] = {Value(1.0), Value((-1.0))}; invoke(t4427, NM(188), SITE(2488), t4428, uint32_t(2)); }); });
(void)({ const Value t4429 = ctx_10719; ({ const Value t4430[] = {f62(P15_10736, w_10838, h4_10839), Value(0.0), Value(0.0), Value(w_10838), h4_10839}; invoke(t4429, NM(47), SITE(2489), t4430, uint32_t(5)); }); });
(void)({ const Value t4431 = ctx_10719; invoke(t4431, NM(40), SITE(2490), nullptr, uint32_t(0)); });
double f4_10840 = (num(({ const Value t4432[] = {({ const Value t4433[] = {TX(313)}; call(tone3_10737, undefined, t4433, uint32_t(1)); })}; call(G.lumOf_722, undefined, t4432, uint32_t(1)); })) / 0.502);
if ((f4_10840 < 0.99)) {
{
(void)({ const Value t4434 = glue({TX(366), Value((1.0 - f4_10840)), TX(22)}); set(ctx_10719, NM(27), t4434, SITE(2491)); t4434; });
(void)({ const Value t4435 = ctx_10719; ({ const Value t4436[] = {Value(l_10837), Value(0.0), Value(w_10838), h4_10839}; invoke(t4435, NM(46), SITE(2492), t4436, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t4438 = ({ const Value t4437[] = {get(P15_10736, NM(13), SITE(2493))}; call(tone3_10737, undefined, t4437, uint32_t(1)); }); set(ctx_10719, NM(27), t4438, SITE(2494)); t4438; });
Value Y2_10841 = ({ const Value t4439 = get(d_10726, NM(231), SITE(2495)); truthy(t4439) ? t4439 : Value((num(get(d_10726, NM(227), SITE(2496))) * 0.56)); });
(void)({ const Value t4440 = ctx_10719; invoke(t4440, NM(119), SITE(2497), nullptr, uint32_t(0)); });
if (truthy(get(p_10727, NM(20), SITE(2498)))) {
(void)({ const Value t4441 = ctx_10719; ({ const Value t4442[] = {get(p_10727, NM(20), SITE(2499))}; invoke(t4441, NM(204), SITE(2500), t4442, uint32_t(1)); }); });
} else {
if (truthy(get(P15_10736, NM(377), SITE(2501)))) {
{
(void)({ const Value t4443 = ctx_10719; ({ const Value t4444[] = {Value(l_10837), Value((num(Y2_10841) * 0.2))}; invoke(t4443, NM(326), SITE(2502), t4444, uint32_t(2)); }); });
(void)({ const Value t4445 = ctx_10719; ({ const Value t4446[] = {Value((l_10837 + (w_10838 * 0.42))), Value((num(Y2_10841) * 0.2))}; invoke(t4445, NM(276), SITE(2503), t4446, uint32_t(2)); }); });
(void)({ const Value t4447 = ctx_10719; ({ const Value t4448[] = {Value((l_10837 + (w_10838 * 0.62))), h4_10839}; invoke(t4447, NM(276), SITE(2504), t4448, uint32_t(2)); }); });
(void)({ const Value t4449 = ctx_10719; ({ const Value t4450[] = {Value(l_10837), h4_10839}; invoke(t4449, NM(276), SITE(2505), t4450, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t4451 = ctx_10719; ({ const Value t4452[] = {Value(l_10837), Y2_10841, Value(w_10838), h4_10839}; invoke(t4451, NM(120), SITE(2506), t4452, uint32_t(4)); }); });
for (Walk t4453(({ const Value t4455 = get(d_10726, NM(417), SITE(2507)); truthy(t4455) ? t4455 : Value(array()); })); t4453.next();) { const Value t4454 = listOf(t4453.now()); Value a3_10842 = element(t4454, 0.0); Value b2_10843 = element(t4454, 1.0); Value y2_10844 = element(t4454, 2.0);
(void)({ const Value t4456 = ctx_10719; ({ const Value t4457[] = {a3_10842, y2_10844, Value((num(b2_10843) - num(a3_10842))), Value((num(Y2_10841) - num(y2_10844)))}; invoke(t4456, NM(120), SITE(2508), t4457, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t4458 = ctx_10719; invoke(t4458, NM(204), SITE(2509), nullptr, uint32_t(0)); });
(void)({ Value t4460; t4460 = ({ const Value t4461 = get(P15_10736, NM(418), SITE(2510)); if (t4461.none()) goto L4459; ({ const Value t4462[] = {Value(function(w317, "", 2, {p_10727, tone3_10737, ctx_10719, d_10726}, 2))}; invoke(t4461, NM(21), SITE(2511), t4462, uint32_t(1)); }); }); L4459: t4460; });
}
}
(void)({ const Value t4463 = ctx_10719; invoke(t4463, NM(40), SITE(2512), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t4465 = ({ const Value t4464 = whole3_10828; !truthy(t4464) ? t4464 : get(P15_10736, NM(419), SITE(2513)); }); !truthy(t4465) ? t4465 : get(p_10727, NM(419), SITE(2514)); }))) {
{
(void)({ const Value t4466 = ctx_10719; invoke(t4466, NM(35), SITE(2515), nullptr, uint32_t(0)); });
(void)({ const Value t4467 = ctx_10719; ({ const Value t4468[] = {q2_10827}; invoke(t4467, NM(121), SITE(2516), t4468, uint32_t(1)); }); });
(void)({ const Value t4469 = base11_10747; set(ctx_10719, NM(30), t4469, SITE(2517)); t4469; });
(void)({ const Value t4471 = ({ const Value t4470[] = {get(P15_10736, NM(419), SITE(2518))}; call(tone3_10737, undefined, t4470, uint32_t(1)); }); set(ctx_10719, NM(27), t4471, SITE(2519)); t4471; });
(void)({ const Value t4472 = ctx_10719; ({ const Value t4473[] = {get(p_10727, NM(419), SITE(2520))}; invoke(t4472, NM(204), SITE(2521), t4473, uint32_t(1)); }); });
(void)({ const Value t4474 = ctx_10719; invoke(t4474, NM(40), SITE(2522), nullptr, uint32_t(0)); });
}
}
Value m3_10829 = (truthy(({ const Value t4488 = ({ const bool t4487 = (!truthy(whole3_10828) || !truthy(lv_10732)); t4487 ? Value(t4487) : get(o_10724, NM(424), SITE(2540)); }); truthy(t4488) ? t4488 : Value((px3_10729 <= 56.0)); })) ? null : (truthy(({ const Value t4486 = get(o_10724, NM(233), SITE(2538)); !truthy(t4486) ? t4486 : get(d_10726, NM(189), SITE(2539)); })) ? ({ double t4476 = Jmin(3.0, (1500.0 / num(get(d_10726, NM(85), SITE(2523))))); Value t4477 = ({ const Value t4475 = get(d_10726, NM(420), SITE(2524)); truthy(t4475) ? t4475 : Value(((less(get(d_10726, NM(85), SITE(2525)), Value(800.0), 1) && !truthy(get(d_10726, NM(244), SITE(2526)))) ? 3.0 : 1.0)); }); f183(q2_10827, d_10726, t4476, t4477, (truthy(get(d_10726, NM(244), SITE(2528))) ? 0.8 : (truthy(get(d_10726, NM(420), SITE(2527))) ? 0.72 : 1.0))); }) : ({ const Value t4485 = ({ const Value t4478 = get(o_10724, NM(233), SITE(2529)); truthy(t4478) ? t4478 : Value((!truthy(get(d_10726, NM(189), SITE(2530))) && !truthy(get(a2_10725, NM(137), SITE(2531))))); }); !truthy(t4485) ? t4485 : ({ Value t4482 = ({ const Value t4479[] = {i_10720}; call(G.lowOf_718, undefined, t4479, uint32_t(1)); }); double t4483 = (truthy(get(o_10724, NM(233), SITE(2534))) ? 3.0 : (((px3_10729 * num(({ const Value t4480 = get(global(NM(421), SITE(2532)), NM(422), SITE(2533)); truthy(t4480) ? t4480 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t4484 = ({ const Value t4481 = get(o_10724, NM(233), SITE(2535)); truthy(t4481) ? t4481 : get(o_10724, NM(423), SITE(2536)); }); f171(i_10720, d_10726, p_10727, t4482, t4483, t4484, get(o_10724, NM(233), SITE(2537))); }); }))); double f3_10830 = (truthy(m3_10829) ? (Jmin(1.0, ((px3_10729 - 56.0) / 16.0)) * num(get(m3_10829, NM(220), SITE(2541)))) : 0.0);
if ((f3_10830 < 1.0)) {
(void)f314(q2_10827, (1.0 - f3_10830), ctx_10719, topL_10750, footL_10751, P15_10736, o_10724, rgb12_10757, lum2_10740, base11_10747);
}
if ((f3_10830 > 0.0)) {
(void)f315(m3_10829, f3_10830, ctx_10719, base11_10747, o_10724, P15_10736, sun_10741, lum2_10740);
}
if (truthy(({ const Value t4489 = whole3_10828; !truthy(t4489) ? t4489 : element(lit8_10754, 1.0); }))) {
{
const Value t4490 = listOf(element(lit8_10754, 1.0)); Value lx2_10847 = element(t4490, 0.0); Value ly2_10848 = element(t4490, 1.0); Value a__10849 = element(t4490, 2.0); Value c2_10850 = element(t4490, 4.0); Value X0_10851 = element(get(d_10726, NM(225), SITE(2542)), 0.0); Value X1_10852 = element(get(d_10726, NM(225), SITE(2543)), 1.0); double x__10853 = (num(add(X0_10851, X1_10852)) / 2.0); double y__10854 = (num(add(topL_10750, footL_10751)) / 2.0); double h__10855 = ({ double t4491 = ((std::fabs(num(lx2_10847)) * (num(X1_10852) - num(X0_10851))) / 2.0); (t4491 + ((std::fabs(num(ly2_10848)) * (num(topL_10750) - num(footL_10751))) / 2.0)); }); Value g2_10856 = ({ const Value t4492 = ctx_10719; ({ const Value t4493[] = {Value((x__10853 + (num(lx2_10847) * h__10855))), Value((y__10854 + (num(ly2_10848) * h__10855))), Value((x__10853 - (num(lx2_10847) * h__10855))), Value((y__10854 - (num(ly2_10848) * h__10855)))}; invoke(t4492, NM(301), SITE(2544), t4493, uint32_t(4)); }); }); Value n3_10857 = ({ const Value t4496 = ({ const Value t4494 = c2_10850; ({ const Value t4495[] = {regex(TX(310), "gi")}; invoke(t4494, NM(309), SITE(2545), t4495, uint32_t(1)); }); }); ({ const Value t4497[] = {Value(function(w318, "", 1, {}, 2))}; invoke(t4496, NM(16), SITE(2546), t4497, uint32_t(1)); }); });
for (Walk t4498(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t4498.next();) { const Value t4499 = listOf(t4498.now()); Value t_10859 = element(t4499, 0.0); Value v2_10860 = element(t4499, 1.0);
(void)({ const Value t4500 = g2_10856; ({ const Value t4501[] = {t_10859, glue({TX(218), n3_10857, TX(1), Value(({ double t4502 = (num(v2_10860) * num(a__10849)); (t4502 * (0.35 + (0.65 * num(lum2_10740)))); })), TX(22)})}; invoke(t4500, NM(45), SITE(2547), t4501, uint32_t(2)); }); });
}
(void)({ const Value t4503 = base11_10747; set(ctx_10719, NM(30), t4503, SITE(2548)); t4503; });
(void)({ const Value t4504 = g2_10856; set(ctx_10719, NM(27), t4504, SITE(2549)); t4504; });
(void)({ const Value t4505 = ctx_10719; ({ const Value t4506[] = {q2_10827}; invoke(t4505, NM(204), SITE(2550), t4506, uint32_t(1)); }); });
}
}
if (((!truthy(whole3_10828) || !truthy(lv_10732)) || (f3_10830 >= 1.0))) {
return undefined;
}
(void)({ const Value t4507 = ctx_10719; invoke(t4507, NM(35), SITE(2551), nullptr, uint32_t(0)); });
(void)({ const Value t4508 = ctx_10719; ({ const Value t4509[] = {q2_10827}; invoke(t4508, NM(121), SITE(2552), t4509, uint32_t(1)); }); });
double N8_10831 = (equal(lv_10732, Value(2.0)) ? 12.0 : 3.0); Value g_10832 = ({ const Value t4510 = ctx_10719; ({ const Value t4511[] = {Value(0.0), topL_10750, Value(0.0), Value((truthy(get(d_10726, NM(189), SITE(2554))) ? (num(topL_10750) - ((num(topL_10750) - num(footL_10751)) * 0.5)) : (num(get(d_10726, NM(227), SITE(2553))) * 0.54)))}; invoke(t4510, NM(301), SITE(2555), t4511, uint32_t(4)); }); }); double v_10833 = (({ double t4513 = ({ double t4512 = (truthy(get(P15_10736, NM(415), SITE(2557))) ? 0.16 : (truthy(get(o_10724, NM(233), SITE(2556))) ? 0.46 : 0.26)); (t4512 * (less(lum2_10740, Value(0.2), 0) ? 0.7 : 1.0)); }); (t4513 * (truthy(get(d_10726, NM(189), SITE(2558))) ? 0.5 : 1.0)); }) / N8_10831);
(void)({ const Value t4514 = g_10832; ({ const Value t4515[] = {Value(0.0), glue({TX(218), rgb12_10757, TX(1), Value(v_10833), TX(22)})}; invoke(t4514, NM(45), SITE(2559), t4515, uint32_t(2)); }); });
(void)({ const Value t4516 = g_10832; ({ const Value t4517[] = {Value(0.6), glue({TX(218), rgb12_10757, TX(1), Value((v_10833 * 0.7)), TX(22)})}; invoke(t4516, NM(45), SITE(2560), t4517, uint32_t(2)); }); });
(void)({ const Value t4518 = g_10832; ({ const Value t4519[] = {Value(1.0), TX(367)}; invoke(t4518, NM(45), SITE(2561), t4519, uint32_t(2)); }); });
(void)({ const Value t4520 = g_10832; set(ctx_10719, NM(289), t4520, SITE(2562)); t4520; });
(void)({ const double t4521 = (num(base11_10747) * (1.0 - f3_10830)); set(ctx_10719, NM(30), Value(t4521), SITE(2563)); t4521; });
{ double e_10861 = 1.0;
for (; (e_10861 <= N8_10831); (e_10861 = (e_10861 + 1.0))) {
{
(void)({ const double t4524 = (({ double t4523 = (truthy(get(d_10726, NM(189), SITE(2564))) ? 7.0 : 18.0); (t4523 * e_10861); }) / N8_10831); set(ctx_10719, NM(290), Value(t4524), SITE(2565)); t4524; });
(void)({ const Value t4525 = ctx_10719; ({ const Value t4526[] = {q2_10827}; invoke(t4525, NM(291), SITE(2566), t4526, uint32_t(1)); }); });
}
} }
if (truthy(get(d_10726, NM(189), SITE(2567)))) {
{
(void)({ const Value t4527 = ctx_10719; invoke(t4527, NM(40), SITE(2568), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_10834 = ({ const Value t4528[] = {i_10720}; call(G.lowOf_718, undefined, t4528, uint32_t(1)); }); double M7_10835 = (equal(lv_10732, Value(2.0)) ? 8.0 : 3.0); Value b_10836 = ({ const Value t4529 = ctx_10719; ({ const Value t4530[] = {Value(0.0), add(Y_10834, Value(((num(get(d_10726, NM(227), SITE(2569))) - num(Y_10834)) * 0.5))), Value(0.0), Y_10834}; invoke(t4529, NM(301), SITE(2570), t4530, uint32_t(4)); }); });
(void)({ const Value t4531 = b_10836; ({ const Value t4532[] = {Value(0.0), TX(368)}; invoke(t4531, NM(45), SITE(2571), t4532, uint32_t(2)); }); });
(void)({ const Value t4533 = b_10836; ({ const Value t4534[] = {Value(0.6), glue({TX(363), Value((0.5 / M7_10835)), TX(22)})}; invoke(t4533, NM(45), SITE(2572), t4534, uint32_t(2)); }); });
(void)({ const Value t4535 = b_10836; ({ const Value t4536[] = {Value(1.0), glue({TX(363), Value((0.9 / M7_10835)), TX(22)})}; invoke(t4535, NM(45), SITE(2573), t4536, uint32_t(2)); }); });
(void)({ const Value t4537 = b_10836; set(ctx_10719, NM(289), t4537, SITE(2574)); t4537; });
{ double e_10862 = 1.0;
for (; (e_10862 <= M7_10835); (e_10862 = (e_10862 + 1.0))) {
{
(void)({ const double t4539 = ((15.0 * e_10862) / M7_10835); set(ctx_10719, NM(290), Value(t4539), SITE(2575)); t4539; });
(void)({ const Value t4540 = ctx_10719; ({ const Value t4541[] = {q2_10827}; invoke(t4540, NM(291), SITE(2576), t4541, uint32_t(1)); }); });
}
} }
(void)({ const Value t4542 = ctx_10719; invoke(t4542, NM(40), SITE(2577), nullptr, uint32_t(0)); });
return undefined;
}
// crease 24246
Value f322(Value q2_10876, double al_10877, Value lit8_10754, Value ctx_10719, Value lum2_10740, double u_10745, Value base11_10747, Value topL_10750, Value footL_10751, Value fill_10739, Value d_10726) { 
if ((!truthy(q2_10876) || !truthy(lengthOf(lit8_10754, SITE(2602))))) {
return undefined;
}
(void)({ const Value t4577 = TX(371); set(ctx_10719, NM(289), t4577, SITE(2603)); t4577; });
(void)f303(Value(1.0), Value((al_10877 * 0.8)), u_10745, ctx_10719, base11_10747);
(void)({ const Value t4578 = ctx_10719; ({ const Value t4579[] = {q2_10876}; invoke(t4578, NM(291), SITE(2604), t4579, uint32_t(1)); }); });
(void)f320(q2_10876, 0.9, (al_10877 * (less(lum2_10740, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit8_10754, ctx_10719, u_10745, topL_10750, footL_10751, lum2_10740, fill_10739, d_10726, base11_10747);
return undefined;
}
// fittings 37777
Value f379(Value w_11260, Value t_11261, double a2_11262, double b_11263, Value K2_11264) { Globals& G = *now_; if (missing(K2_11264)) K2_11264 = ({ const Value t5889[] = {w_11260, t_11261}; call(G.kitOf3_1017, undefined, t5889, uint32_t(2)); }); 
Value l_11265 = Value(array()); double len3_11266 = ({ Value t5890 = get(t_11261, NM(101), SITE(3562)); (num(t5890) - num(get(t_11261, NM(103), SITE(3563)))); });
if ((len3_11266 > 180.0)) {
(void)({ Value t5891 = get(K2_11264, NM(473), SITE(3564)); double t5892 = Jmin((num(get(K2_11264, NM(473), SITE(3565))) * 0.5), (len3_11266 * 0.5)); f380(t5891, t5892, listed({get(K2_11264, NM(474), SITE(3566))}), TX(490), a2_11262, t_11261, len3_11266, b_11263, l_11265); });
}
(void)({ Value t5893 = get(K2_11264, NM(475), SITE(3567)); f380(t5893, Jmin(64.0, (len3_11266 * 0.32)), listed({Value((-1.0)), Value(1.0)}), TX(491), a2_11262, t_11261, len3_11266, b_11263, l_11265); });
(void)({ Value t5894 = get(K2_11264, NM(476), SITE(3568)); f380(t5894, 25.0, listed({Value((-1.0)), Value(1.0)}), TX(178), a2_11262, t_11261, len3_11266, b_11263, l_11265); });
return l_11265;
}
// u 39180
double f429(Value x_11602, double a3_11603, double b_11604) { 
double t_11605 = Jmax(0.0, Jmin(1.0, ((num(x_11602) - a3_11603) / (b_11604 - a3_11603))));
return ((t_11605 * t_11605) * (3.0 - (2.0 * t_11605)));
}
// ellipse 39525
Value w468(const Call& c) { (void)c; Value self = c.self;  Box* NEW_11755 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11744 = c.fn->held_()[1];  Value x_11830 = c[0]; Value y_11831 = c[1]; Value r4_11832 = c[2]; Value s2_11833 = c[3]; Value t_11834 = c[4]; Value a2_11835 = c[5]; Value b_11836 = c[6]; Value q2_11837 = c[7]; 
(void)({ const Value t6667 = get(get(NEW_11755->v, NM(324), SITE(4171)), NM(220), SITE(4172)); ({ const Value t6668[] = {self, x_11830, y_11831, r4_11832, s2_11833, t_11834, a2_11835, b_11836, q2_11837}; invoke(t6667, NM(516), SITE(4173), t6668, uint32_t(9)); }); });
(void)({ const Value t6669 = get(own9_11744, NM(324), SITE(4174)); ({ const Value t6670[] = {self, x_11830, y_11831, r4_11832, s2_11833, t_11834, a2_11835, b_11836, q2_11837}; invoke(t6669, NM(516), SITE(4175), t6670, uint32_t(9)); }); });
return undefined;
}
// function 40346
Value w530(const Call& c) { (void)c;   const Value c2_12331 = c.fn->held_()[0];  Value p_12390 = c[0]; Value i_12391 = c[1]; 
return ({ const Value t7700 = c2_12331; const Value t7701 = element(t7700, (truthy(i_12391) ? TX(257) : TX(258))); ({ const Value t7702[] = {element(p_12390, 2.0), element(p_12390, 3.0)}; call(t7701, t7700, t7702, uint32_t(2)); }); });
}
// townhouse 46431
Value f632(Value K2_13202, Value x_13203, Value y_13204, double m3_13205, Value o_13206) { Globals& G = *now_; 
Value T6_13207 = made(SHAPE(88), {x_13203, y_13204, Value(m3_13205), ({ const Value t9450 = get(o_13206, NM(559), SITE(5880)); truthy(t9450) ? t9450 : ({ const Value t9449[] = {K2_13202}; call(G.near_1192, undefined, t9449, uint32_t(1)); }); }), get(K2_13202, NM(190), SITE(5881)), Value(function(w633, "r", 1, {o_13206}, 2))}); Value r4_13208 = get(T6_13207, NM(61), SITE(5882)); Value P15_13209 = f477(K2_13202, T6_13207, undefined); const Value t9451 = K2_13202; needObject(t9451); Value c2_13210 = get(t9451, NM(186), SITE(5883)); Value css12_13211 = get(t9451, NM(555), SITE(5884)); Value mixc18_13212 = get(t9451, NM(556), SITE(5885)); Value L5_13213 = get(t9451, NM(207), SITE(5886)); Value k_13214 = get(o_13206, NM(256), SITE(5887)); Value w_13215 = get(o_13206, NM(4), SITE(5888)); Value fl_13216 = get(o_13206, NM(577), SITE(5889)); double g0_13217 = (truthy(get(o_13206, NM(636), SITE(5890))) ? 3.7 : (equal(k_13214, TX(601)) ? 3.9 : 3.2)); double f0_13218 = (equal(k_13214, TX(601)) ? 3.6 : (equal(k_13214, TX(602)) ? 3.3 : 2.95)); double H7_13219 = ({ double t9452 = (g0_13217 + ((num(fl_13216) - 1.0) * f0_13218)); (t9452 + (equal(k_13214, TX(601)) ? 1.0 : 0.5)); }); Value pal_13220 = ({ const Value t9453 = element(G.P__1409, k_13214); truthy(t9453) ? t9453 : get(G.P__1409, NM(652), SITE(5891)); }); Value wall6_13221 = element(pal_13220, (({ Value t9457 = get(o_13206, NM(653), SITE(5897)); !equal(t9457, ({ 0.0; undefined; })); }) ? ({ const Value t9454[] = {get(get(K2_13202, NM(500), SITE(5892)), NM(492), SITE(5893)), get(o_13206, NM(653), SITE(5894)), lengthOf(pal_13220, SITE(5895))}; call(G.shade3_1415, undefined, t9454, uint32_t(3)); }) : Value(double(i32(({ Value t9456 = ({ const Value t9455[] = {Value(1.0)}; call(r4_13208, undefined, t9455, uint32_t(1)); }); (num(t9456) * num(lengthOf(pal_13220, SITE(5896)))); })) | i32(0.0))))); bool brick2_13222 = (less(element(wall6_13221, 0.0), Value(180.0), 0) && less(element(wall6_13221, 2.0), Value(90.0), 0)); Value roof6_13223 = (truthy(({ const Value t9462 = element(G.ROOFS2_1410, k_13214); !truthy(t9462) ? t9462 : ({ const bool t9461 = less(({ const Value t9460[] = {Value(2.0)}; call(r4_13208, undefined, t9460, uint32_t(1)); }), Value(0.75), 0); t9461 ? Value(t9461) : get(o_13206, NM(654), SITE(5898)); }); })) ? element(G.ROOFS2_1410, k_13214) : ({ Value t9459 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(126.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(90.0), Value(68.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}); element(t9459, double(i32((num(({ const Value t9458[] = {Value(2.0)}; call(r4_13208, undefined, t9458, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); Value trim_13224 = (brick2_13222 ? listed({Value(226.0), Value(222.0), Value(210.0)}) : ({ const Value t9463 = wall6_13221; ({ const Value t9464[] = {Value(function(w634, "", 1, {}, 2))}; invoke(t9463, NM(16), SITE(5899), t9464, uint32_t(1)); }); })); Value form2_13225 = get(o_13206, NM(655), SITE(5900));
(void)({ const Value t9465 = P15_13209; ({ const Value t9466[] = {Value(0.0), Value((-0.3)), w_13215, Value((H7_13219 + 0.3)), wall6_13221}; invoke(t9465, NM(476), SITE(5901), t9466, uint32_t(5)); }); });
if (!truthy(get(o_13206, NM(636), SITE(5902)))) {
(void)({ const Value t9467 = P15_13209; ({ const Value t9468[] = {Value(0.0), Value((-0.3)), w_13215, Value((brick2_13222 ? 0.9 : 1.1)), ({ const Value t9469 = wall6_13221; ({ const Value t9470[] = {Value(function(w635, "", 1, {}, 2))}; invoke(t9469, NM(16), SITE(5903), t9470, uint32_t(1)); }); }), Value(false)}; invoke(t9467, NM(476), SITE(5904), t9468, uint32_t(6)); }); });
}
bool behind6_13226 = ((equal(form2_13225, TX(603)) || equal(form2_13225, TX(604))) || equal(form2_13225, TX(279)));
if (behind6_13226) {
(void)f636(form2_13225, r4_13208, P15_13209, w_13215, H7_13219, behind6_13226, o_13206);
}
if (equal(form2_13225, TX(603))) {
{
double R6_13241 = (num(w_13215) * (0.42 + (0.16 * num(({ const Value t9471[] = {Value(3.0)}; call(r4_13208, undefined, t9471, uint32_t(1)); })))));
(void)({ const Value t9472 = P15_13209; ({ const Value t9473[] = {listed({listed({Value(0.0), Value(H7_13219)}), listed({Value((num(w_13215) / 2.0)), Value((H7_13219 + R6_13241))}), listed({w_13215, Value(H7_13219)})}), wall6_13221}; invoke(t9472, NM(562), SITE(5905), t9473, uint32_t(2)); }); });
double q2_13242 = (R6_13241 / (num(w_13215) / 2.0));
(void)({ const Value t9474 = P15_13209; ({ const Value t9475[] = {listed({listed({Value((-0.4)), Value((H7_13219 - (0.4 * q2_13242)))}), listed({Value((num(w_13215) / 2.0)), Value((H7_13219 + R6_13241))}), listed({add(w_13215, Value(0.4)), Value((H7_13219 - (0.4 * q2_13242)))}), listed({add(w_13215, Value(0.4)), Value(((H7_13219 - (0.4 * q2_13242)) + 0.45))}), listed({Value((num(w_13215) / 2.0)), Value(((H7_13219 + R6_13241) + 0.6))}), listed({Value((-0.4)), Value(((H7_13219 - (0.4 * q2_13242)) + 0.45))})}), ({ const Value t9476 = P15_13209; ({ const Value t9477[] = {roof6_13223}; invoke(t9476, NM(565), SITE(5906), t9477, uint32_t(1)); }); })}; invoke(t9474, NM(562), SITE(5907), t9475, uint32_t(2)); }); });
(void)({ const Value t9478 = P15_13209; ({ const Value t9479[] = {Value(((num(w_13215) / 2.0) - 0.5)), Value((H7_13219 + (R6_13241 * 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), add(get(o_13206, NM(492), SITE(5908)), Value(9.0))}; invoke(t9478, NM(569), SITE(5909), t9479, uint32_t(9)); }); });
if (less(w_13215, Value(8.4), 1)) {
(void)({ const Value t9480 = P15_13209; ({ const Value t9481[] = {Value((num(w_13215) * 0.28)), Value((H7_13219 + 0.5)), Value(2.0), Value(1.0), Value((num(w_13215) * 0.38)), Value(0.0), Value(0.8), Value(1.0), add(get(o_13206, NM(492), SITE(5910)), Value(8.0))}; invoke(t9480, NM(569), SITE(5911), t9481, uint32_t(9)); }); });
}
}
} else {
if (equal(form2_13225, TX(604))) {
{
Value l_13243 = listed({listed({Value(0.0), Value(H7_13219)})}); double n3_13244 = (4.0 + double(i32((num(({ const Value t9482[] = {Value(3.0)}; call(r4_13208, undefined, t9482, uint32_t(1)); })) * 2.0)) | i32(0.0))); double R6_13245 = (num(w_13215) * 0.62);
{ double e_13247 = 0.0;
for (; (e_13247 < n3_13244); (e_13247 = (e_13247 + 1.0))) {
{
double a2_13248 = (({ double t9484 = (num(w_13215) / 2.0); (t9484 * e_13247); }) / n3_13244); double b_13249 = (H7_13219 + ((R6_13245 * (e_13247 + 1.0)) / n3_13244));
(void)({ const Value t9485 = l_13243; ({ const Value t9486[] = {listed({Value(a2_13248), Value(b_13249)}), listed({Value((({ double t9487 = (num(w_13215) / 2.0); (t9487 * (e_13247 + 1.0)); }) / n3_13244)), Value(b_13249)})}; invoke(t9485, NM(2), SITE(5912), t9486, uint32_t(2)); }); });
}
} }
Value m22_13246 = ({ const Value t9490 = ({ const Value t9488 = l_13243; ({ const Value t9489[] = {Value(function(w637, "", 1, {w_13215}, 2))}; invoke(t9488, NM(16), SITE(5913), t9489, uint32_t(1)); }); }); invoke(t9490, NM(59), SITE(5914), nullptr, uint32_t(0)); });
(void)({ const Value t9491 = P15_13209; ({ const Value t9492[] = {({ Arr* t9493 = array(2); spread(t9493, l_13243); spread(t9493, m22_13246); Value{t9493}; }), wall6_13221}; invoke(t9491, NM(562), SITE(5915), t9492, uint32_t(2)); }); });
(void)({ const Value t9494 = P15_13209; ({ const Value t9495[] = {Value((num(w_13215) * 0.3)), Value((H7_13219 + 0.6)), Value(2.0), Value(1.0), Value((num(w_13215) * 0.28)), Value(0.0), Value(0.9), Value(1.5), add(get(o_13206, NM(492), SITE(5916)), Value(9.0)), made(SHAPE(81), {trim_13224})}; invoke(t9494, NM(569), SITE(5917), t9495, uint32_t(10)); }); });
(void)({ const Value t9496 = P15_13209; ({ const Value t9497[] = {Value(((num(w_13215) / 2.0) - 0.45)), Value((H7_13219 + (R6_13245 * 0.55))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.3), add(get(o_13206, NM(492), SITE(5918)), Value(8.0)), made(SHAPE(81), {trim_13224})}; invoke(t9496, NM(569), SITE(5919), t9497, uint32_t(10)); }); });
}
} else {
if (equal(form2_13225, TX(279))) {
{
double R6_13252 = (num(w_13215) * 0.56);
(void)({ const Value t9498 = P15_13209; ({ const Value t9499[] = {listed({listed({Value((-0.1)), Value(H7_13219)}), listed({Value(0.2), Value((H7_13219 + 0.9))}), listed({Value((num(w_13215) * 0.16)), Value((H7_13219 + 1.2))}), listed({Value((num(w_13215) * 0.2)), Value((H7_13219 + (R6_13252 * 0.5)))}), listed({Value((num(w_13215) * 0.3)), Value((H7_13219 + (R6_13252 * 0.62)))}), listed({Value((num(w_13215) * 0.36)), Value((H7_13219 + (R6_13252 * 0.9)))}), listed({Value((num(w_13215) / 2.0)), Value((H7_13219 + R6_13252))}), listed({Value((num(w_13215) * 0.64)), Value((H7_13219 + (R6_13252 * 0.9)))}), listed({Value((num(w_13215) * 0.7)), Value((H7_13219 + (R6_13252 * 0.62)))}), listed({Value((num(w_13215) * 0.8)), Value((H7_13219 + (R6_13252 * 0.5)))}), listed({Value((num(w_13215) * 0.84)), Value((H7_13219 + 1.2))}), listed({Value((num(w_13215) - 0.2)), Value((H7_13219 + 0.9))}), listed({add(w_13215, Value(0.1)), Value(H7_13219)})}), wall6_13221}; invoke(t9498, NM(562), SITE(5920), t9499, uint32_t(2)); }); });
(void)({ const Value t9500 = P15_13209; ({ const Value t9501[] = {listed({listed({listed({Value(0.2), Value((H7_13219 + 0.9))}), listed({Value((num(w_13215) - 0.2)), Value((H7_13219 + 0.9))})}), listed({listed({Value((num(w_13215) * 0.2)), Value((H7_13219 + (R6_13252 * 0.5)))}), listed({Value((num(w_13215) * 0.8)), Value((H7_13219 + (R6_13252 * 0.5)))})})}), trim_13224, Value(Jmax(1.0, (0.16 * m3_13205)))}; invoke(t9500, NM(210), SITE(5921), t9501, uint32_t(3)); }); });
(void)({ const Value t9502 = P15_13209; ({ const Value t9503[] = {Value((num(w_13215) * 0.3)), Value((H7_13219 + 1.4)), Value(2.0), Value(1.0), Value((num(w_13215) * 0.28)), Value(0.0), Value(0.9), Value(1.3), add(get(o_13206, NM(492), SITE(5922)), Value(9.0))}; invoke(t9502, NM(569), SITE(5923), t9503, uint32_t(9)); }); });
(void)({ const Value t9504 = P15_13209; ({ const Value t9505[] = {Value((num(w_13215) / 2.0)), Value((H7_13219 + (R6_13252 * 0.72))), Value(0.45), listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t9504, NM(349), SITE(5924), t9505, uint32_t(4)); }); });
}
} else {
if (equal(form2_13225, TX(605))) {
{
double R6_13253 = 3.6;
(void)({ const Value t9506 = P15_13209; ({ const Value t9507[] = {listed({listed({Value((-0.2)), Value(H7_13219)}), listed({Value(0.7), Value((H7_13219 + (R6_13253 * 0.72)))}), listed({Value(1.8), Value((H7_13219 + R6_13253))}), listed({Value((num(w_13215) - 1.8)), Value((H7_13219 + R6_13253))}), listed({Value((num(w_13215) - 0.7)), Value((H7_13219 + (R6_13253 * 0.72)))}), listed({add(w_13215, Value(0.2)), Value(H7_13219)})}), ({ const Value t9508 = P15_13209; ({ const Value t9509[] = {roof6_13223}; invoke(t9508, NM(565), SITE(5925), t9509, uint32_t(1)); }); })}; invoke(t9506, NM(562), SITE(5926), t9507, uint32_t(2)); }); });
{ double e_13254 = 0.0;
for (; ({ double t9511 = e_13254; (t9511 < Jmax(2.0, double(i32((num(w_13215) / 4.0)) | i32(0.0)))); }); (e_13254 = (e_13254 + 1.0))) {
{
double a2_13255 = (({ double t9512 = (num(w_13215) * (e_13254 + 0.5)); (t9512 / Jmax(2.0, double(i32((num(w_13215) / 4.0)) | i32(0.0)))); }) - 0.8);
(void)({ const Value t9513 = P15_13209; ({ const Value t9514[] = {Value(a2_13255), Value((H7_13219 + 0.5)), Value(1.6), Value(1.7), trim_13224}; invoke(t9513, NM(476), SITE(5927), t9514, uint32_t(5)); }); });
(void)({ const Value t9515 = P15_13209; ({ const Value t9516[] = {Value((a2_13255 + 0.3)), Value((H7_13219 + 0.7)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.2), ({ Value t9517 = add(get(o_13206, NM(492), SITE(5928)), Value(20.0)); add(t9517, Value(e_13254)); })}; invoke(t9515, NM(569), SITE(5929), t9516, uint32_t(9)); }); });
}
} }
}
} else {
if (equal(form2_13225, TX(606))) {
{
(void)({ const Value t9518 = P15_13209; ({ const Value t9519[] = {Value((-0.15)), Value(H7_13219), add(w_13215, Value(0.3)), Value(0.55), trim_13224}; invoke(t9518, NM(476), SITE(5930), t9519, uint32_t(5)); }); });
}
} else {
{
Value R6_13256 = ({ const Value t9521 = get(o_13206, NM(654), SITE(5931)); truthy(t9521) ? t9521 : Value((2.6 + (2.0 * num(({ const Value t9520[] = {Value(3.0)}; call(r4_13208, undefined, t9520, uint32_t(1)); }))))); }); double hip_13257 = (equal(form2_13225, TX(607)) ? 2.2 : 0.3);
(void)({ const Value t9522 = P15_13209; ({ const Value t9523[] = {listed({listed({Value((-0.4)), Value((H7_13219 - 0.15))}), listed({Value(hip_13257), add(Value(H7_13219), R6_13256)}), listed({Value((num(w_13215) - hip_13257)), add(Value(H7_13219), R6_13256)}), listed({add(w_13215, Value(0.4)), Value((H7_13219 - 0.15))})}), ({ const Value t9524 = P15_13209; ({ const Value t9525[] = {roof6_13223}; invoke(t9524, NM(565), SITE(5932), t9525, uint32_t(1)); }); })}; invoke(t9522, NM(562), SITE(5933), t9523, uint32_t(2)); }); });
if ((less(({ const Value t9526[] = {Value(4.0)}; call(r4_13208, undefined, t9526, uint32_t(1)); }), Value(0.6), 0) && less(R6_13256, Value(2.7), 1))) {
{ double e_13258 = 0.0;
for (; ({ double t9528 = e_13258; (t9528 < Jmax(1.0, double(i32((num(w_13215) / 5.0)) | i32(0.0)))); }); (e_13258 = (e_13258 + 1.0))) {
{
double n3_13259 = Jmax(1.0, double(i32((num(w_13215) / 5.0)) | i32(0.0))); double a2_13260 = (((num(w_13215) * (e_13258 + 0.5)) / n3_13259) - 0.8);
(void)({ const Value t9529 = P15_13209; ({ const Value t9530[] = {listed({listed({Value(a2_13260), Value((H7_13219 + 0.7))}), listed({Value(a2_13260), Value((H7_13219 + 1.9))}), listed({Value((a2_13260 + 0.8)), Value((H7_13219 + 2.6))}), listed({Value((a2_13260 + 1.6)), Value((H7_13219 + 1.9))}), listed({Value((a2_13260 + 1.6)), Value((H7_13219 + 0.7))})}), wall6_13221}; invoke(t9529, NM(562), SITE(5934), t9530, uint32_t(2)); }); });
(void)({ const Value t9531 = P15_13209; ({ const Value t9532[] = {Value((a2_13260 + 0.35)), Value((H7_13219 + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(0.9), ({ Value t9533 = add(get(o_13206, NM(492), SITE(5935)), Value(20.0)); add(t9533, Value(e_13258)); })}; invoke(t9531, NM(569), SITE(5936), t9532, uint32_t(9)); }); });
}
} }
}
}
}
}
}
}
}
if (!behind6_13226) {
(void)f636(form2_13225, r4_13208, P15_13209, w_13215, H7_13219, behind6_13226, o_13206);
}
double nx_13228 = Jmax(2.0, Jround((num(w_13215) / (equal(k_13214, TX(601)) ? 2.5 : 2.7)))); double d_13229 = (num(w_13215) / nx_13228); double ww_13230 = (equal(k_13214, TX(601)) ? 1.15 : 1.05); double wh_13231 = (equal(k_13214, TX(601)) ? 2.0 : (equal(k_13214, TX(53)) ? 1.6 : 1.45)); double a0_13232 = ((d_13229 - ww_13230) / 2.0); double b0_13233 = (truthy(get(o_13206, NM(636), SITE(5937))) ? (g0_13217 + 0.55) : 1.15); Value rows6_13234 = (truthy(get(o_13206, NM(636), SITE(5938))) ? Value((num(fl_13216) - 1.0)) : fl_13216); bool near__13235 = (m3_13205 > 4.0); double door5_13236 = (truthy(get(o_13206, NM(636), SITE(5939))) ? (-1.0) : double(i32(nx_13228) >> (u32(1.0) & 31))); Value frame5_13237 = made(SHAPE(81), {(near__13235 ? trim_13224 : Value(0.0))});
if (less(rows6_13234, Value(0.0), 1)) {
{
if ((door5_13236 < 0.0)) {
(void)({ const Value t9534 = P15_13209; ({ const Value t9535[] = {Value(a0_13232), Value(b0_13233), Value(nx_13228), rows6_13234, Value(d_13229), Value(f0_13218), Value(ww_13230), Value(wh_13231), get(o_13206, NM(492), SITE(5940)), frame5_13237}; invoke(t9534, NM(569), SITE(5941), t9535, uint32_t(10)); }); });
} else {
{
if (less(rows6_13234, Value(1.0), 1)) {
(void)({ const Value t9536 = P15_13209; ({ const Value t9537[] = {Value(a0_13232), Value((b0_13233 + f0_13218)), Value(nx_13228), Value((num(rows6_13234) - 1.0)), Value(d_13229), Value(f0_13218), Value(ww_13230), Value(wh_13231), get(o_13206, NM(492), SITE(5942)), frame5_13237}; invoke(t9536, NM(569), SITE(5943), t9537, uint32_t(10)); }); });
}
if (truthy(door5_13236)) {
(void)({ const Value t9538 = P15_13209; ({ const Value t9539[] = {Value(a0_13232), Value(b0_13233), Value(door5_13236), Value(1.0), Value(d_13229), Value(f0_13218), Value(ww_13230), Value(wh_13231), add(get(o_13206, NM(492), SITE(5944)), Value(3.0)), frame5_13237}; invoke(t9538, NM(569), SITE(5945), t9539, uint32_t(10)); }); });
}
if ((nx_13228 > (door5_13236 + 1.0))) {
(void)({ const Value t9540 = P15_13209; ({ const Value t9541[] = {Value((a0_13232 + (d_13229 * (door5_13236 + 1.0)))), Value(b0_13233), Value(((nx_13228 - door5_13236) - 1.0)), Value(1.0), Value(d_13229), Value(f0_13218), Value(ww_13230), Value(wh_13231), add(get(o_13206, NM(492), SITE(5946)), Value(5.0)), frame5_13237}; invoke(t9540, NM(569), SITE(5947), t9541, uint32_t(10)); }); });
}
}
}
if (near__13235) {
{
Value shut3_13261 = (({ Value t9547 = ({ const Value t9544[] = {Value(7.0)}; call(r4_13208, undefined, t9544, uint32_t(1)); }); less(t9547, ({ const Value t9546 = ({ const Value t9545 = get(o_13206, NM(656), SITE(5948)); !t9545.none() ? t9545 : element(made(SHAPE(89), {Value(0.85), Value(0.6), Value(0.5), Value(0.35), Value(0.3)}), k_13214); }); !t9546.none() ? t9546 : Value(0.0); }), 0); }) ? ({ Value t9543 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(96.0), Value(72.0), Value(54.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(84.0), Value(108.0), Value(128.0)})}); element(t9543, double(i32((num(({ const Value t9542[] = {Value(8.0)}; call(r4_13208, undefined, t9542, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : Value(0.0));
{ double f3_13262 = 0.0;
for (; less(Value(f3_13262), rows6_13234, 0); (f3_13262 = (f3_13262 + 1.0))) {
{ double e_13263 = 0.0;
for (; (e_13263 < nx_13228); (e_13263 = (e_13263 + 1.0))) {
{
if ((!truthy(f3_13262) && (e_13263 == door5_13236))) {
continue;
}
double a2_13264 = (a0_13232 + (e_13263 * d_13229)); double b_13265 = (b0_13233 + (f3_13262 * f0_13218));
if (truthy(shut3_13261)) {
{
(void)({ const Value t9550 = P15_13209; ({ const Value t9551[] = {Value((a2_13264 - 0.52)), Value(b_13265), Value(0.44), Value(wh_13231), shut3_13261, Value(false)}; invoke(t9550, NM(476), SITE(5949), t9551, uint32_t(6)); }); });
(void)({ const Value t9552 = P15_13209; ({ const Value t9553[] = {Value(((a2_13264 + ww_13230) + 0.08)), Value(b_13265), Value(0.44), Value(wh_13231), shut3_13261, Value(false)}; invoke(t9552, NM(476), SITE(5950), t9553, uint32_t(6)); }); });
}
}
if ((equal(k_13214, TX(601)) && less(({ const Value t9554[] = {Value(9.0)}; call(r4_13208, undefined, t9554, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t9555 = P15_13209; ({ const Value t9556[] = {Value((a2_13264 - 0.2)), Value(((b_13265 + wh_13231) + 0.08)), Value((ww_13230 + 0.4)), Value(0.2), trim_13224, Value(false)}; invoke(t9555, NM(476), SITE(5951), t9556, uint32_t(6)); }); });
if ((f3_13262 == 0.0)) {
(void)({ const Value t9557 = P15_13209; ({ const Value t9558[] = {listed({listed({Value((a2_13264 - 0.25)), Value(((b_13265 + wh_13231) + 0.3))}), listed({Value((a2_13264 + (ww_13230 / 2.0))), Value(((b_13265 + wh_13231) + 0.75))}), listed({Value(((a2_13264 + ww_13230) + 0.25)), Value(((b_13265 + wh_13231) + 0.3))})}), trim_13224, Value(false)}; invoke(t9557, NM(562), SITE(5952), t9558, uint32_t(3)); }); });
}
}
}
if ((((less(get(K2_13202, NM(613), SITE(5953)), Value(0.3), 0) && less(get(L5_13213, NM(576), SITE(5954)), Value(0.1), 1)) && less(get(K2_13202, NM(294), SITE(5955)), Value(0.4), 0)) && ({ Value t9561 = ({ const Value t9559[] = {get(o_13206, NM(492), SITE(5956)), Value(e_13263), Value(f3_13262)}; call(G.hash_268, undefined, t9559, uint32_t(3)); }); less(t9561, ({ const Value t9560 = element(made(SHAPE(90), {Value(0.85), Value(0.5), Value(0.45), Value(0.5)}), k_13214); truthy(t9560) ? t9560 : Value(0.1); }), 0); }))) {
(void)({ const Value t9562 = P15_13209; ({ const Value t9563[] = {Value((a2_13264 - 0.12)), Value((b_13265 - 0.26)), Value((ww_13230 + 0.24)), Value(0.26), ({ Value t9565 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)}), listed({Value(226.0), Value(180.0), Value(80.0)})}); element(t9565, double(i32((num(({ const Value t9564[] = {get(o_13206, NM(492), SITE(5957)), Value(f3_13262)}; call(G.hash_268, undefined, t9564, uint32_t(2)); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t9562, NM(476), SITE(5958), t9563, uint32_t(6)); }); });
}
}
} }
} }
}
}
}
}
if (near__13235) {
{
if (((equal(k_13214, TX(601)) || (equal(k_13214, TX(53)) && less(({ const Value t9566[] = {Value(10.0)}; call(r4_13208, undefined, t9566, uint32_t(1)); }), Value(0.5), 0))) || equal(k_13214, TX(602)))) {
(void)({ const Value t9567 = P15_13209; ({ const Value t9568[] = {listed({listed({listed({Value(0.0), Value(g0_13217)}), listed({w_13215, Value(g0_13217)})}), listed({listed({Value(0.0), Value((H7_13219 - 0.25))}), listed({w_13215, Value((H7_13219 - 0.25))})})}), trim_13224, Value(Jmax(1.2, (0.22 * m3_13205)))}; invoke(t9567, NM(210), SITE(5959), t9568, uint32_t(3)); }); });
}
if (((equal(k_13214, TX(601)) && less(({ const Value t9569[] = {Value(11.0)}; call(r4_13208, undefined, t9569, uint32_t(1)); }), Value(0.55), 0)) && less(fl_13216, Value(3.0), 1))) {
{ Box* f3_13266 = box(Value(1.0));
for (bool t9570 = false;; t9570 = true) { if (t9570) { f3_13266 = box(f3_13266->v); (f3_13266->v = Value((num(f3_13266->v) + 1.0)));
 } if (!less(f3_13266->v, fl_13216, 0)) break;
{
double a2_13267 = ((num(w_13215) * 0.5) - 1.7);
(void)({ const Value t9571 = P15_13209; ({ const Value t9572[] = {Value(a2_13267), Value(((g0_13217 + ((num(f3_13266->v) - 1.0) * f0_13218)) + 0.1)), Value(3.4), Value(0.16), listed({Value(140.0), Value(138.0), Value(132.0)})}; invoke(t9571, NM(476), SITE(5960), t9572, uint32_t(5)); }); });
(void)({ const Value t9573 = P15_13209; ({ const Value t9574[] = {({ const Value t9577 = ({ const Value t9575 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0), Value(7.0)}); ({ const Value t9576[] = {Value(function(w638, "", 1, {Value(a2_13267), Value(g0_13217), Value(reinterpret_cast<uint64_t>(f3_13266), 0), Value(f0_13218)}, 2))}; invoke(t9575, NM(16), SITE(5961), t9576, uint32_t(1)); }); }); ({ const Value t9578[] = {listed({listed({listed({Value(a2_13267), Value(((g0_13217 + ((num(f3_13266->v) - 1.0) * f0_13218)) + 1.15))}), listed({Value((a2_13267 + 3.4)), Value(((g0_13217 + ((num(f3_13266->v) - 1.0) * f0_13218)) + 1.15))})})})}; invoke(t9577, NM(358), SITE(5962), t9578, uint32_t(1)); }); }), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.8)}; invoke(t9573, NM(210), SITE(5963), t9574, uint32_t(3)); }); });
}
} }
}
if ((equal(k_13214, TX(608)) && less(({ const Value t9579[] = {Value(11.0)}; call(r4_13208, undefined, t9579, uint32_t(1)); }), Value(0.5), 0))) {
{
double b_13269 = (g0_13217 + 0.05);
(void)({ const Value t9580 = P15_13209; ({ const Value t9581[] = {Value((num(w_13215) * 0.12)), Value(b_13269), Value((num(w_13215) * 0.76)), Value(0.95), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t9580, NM(476), SITE(5964), t9581, uint32_t(5)); }); });
if ((less(get(K2_13202, NM(613), SITE(5965)), Value(0.3), 0) && less(get(L5_13213, NM(576), SITE(5966)), Value(0.1), 1))) {
(void)({ const Value t9582 = P15_13209; ({ const Value t9583[] = {Value((num(w_13215) * 0.12)), Value((b_13269 + 0.9)), Value((num(w_13215) * 0.76)), Value(0.3), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t9582, NM(476), SITE(5967), t9583, uint32_t(6)); }); });
}
}
}
if (equal(k_13214, TX(602))) {
{
double n22_13270 = Jmax(1.0, Jround((nx_13228 * 0.45))); double e0_13271 = double(i32((nx_13228 - n22_13270)) >> (u32(1.0) & 31)); double x02_13272 = ((e0_13271 * d_13229) + 0.12); double x12_13273 = (((e0_13271 + n22_13270) * d_13229) - 0.12); Value W9_13274 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value deep4_13275 = ({ const Value t9584 = wall6_13221; ({ const Value t9585[] = {Value(function(w639, "", 1, {}, 2))}; invoke(t9584, NM(16), SITE(5968), t9585, uint32_t(1)); }); }); double thin4_13276 = Jmax(0.8, (0.05 * m3_13205));
{ double f3_13278 = (truthy(get(o_13206, NM(636), SITE(5969))) ? 1.0 : 0.0);
for (; less(Value(f3_13278), fl_13216, 0); (f3_13278 = (f3_13278 + 1.0))) {
{
double b_13279 = (truthy(f3_13278) ? ((g0_13217 + ((f3_13278 - 1.0) * f0_13218)) + 0.15) : 0.3); double t_13280 = (f0_13218 - 0.45); Value l_13281 = listed({listed({Value(x02_13272), Value((b_13279 + t_13280))}), listed({Value(x02_13272), Value(((b_13279 + t_13280) - 0.3))})}); double N8_13282 = (n22_13270 * 4.0);
(void)({ const Value t9587 = P15_13209; ({ const Value t9588[] = {Value(x02_13272), Value(b_13279), Value((x12_13273 - x02_13272)), Value(t_13280), deep4_13275, Value(false)}; invoke(t9587, NM(476), SITE(5970), t9588, uint32_t(6)); }); });
{ double e_13283 = 0.0;
for (; (e_13283 < n22_13270); (e_13283 = (e_13283 + 1.0))) {
if (truthy(({ const double t9590 = f3_13278; truthy(t9590) ? Value(t9590) : Value(!((e0_13271 + e_13283) == door5_13236)); }))) {
(void)({ const Value t9591 = P15_13209; ({ const Value t9592[] = {Value((((e0_13271 + e_13283) * d_13229) + a0_13232)), Value((b_13279 + 0.15)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(ww_13230), Value((t_13280 - 0.75)), ({ Value t9594 = ({ Value t9593 = add(get(o_13206, NM(492), SITE(5971)), Value(40.0)); add(t9593, Value((f3_13278 * 5.0))); }); add(t9594, Value(e_13283)); }), made(SHAPE(81), {W9_13274})}; invoke(t9591, NM(569), SITE(5972), t9592, uint32_t(10)); }); });
}
} }
{ double e_13284 = 0.0;
for (; (e_13284 < n22_13270); (e_13284 = (e_13284 + 1.0))) {
if (truthy(({ const double t9596 = f3_13278; truthy(t9596) ? Value(t9596) : Value(!((e0_13271 + e_13284) == door5_13236)); }))) {
{
double q2_13285 = Jmax(x02_13272, ((e0_13271 + e_13284) * d_13229)); double v_13286 = Jmin(x12_13273, (((e0_13271 + e_13284) + 1.0) * d_13229));
(void)({ const Value t9597 = P15_13209; ({ const Value t9598[] = {Value(q2_13285), Value(b_13279), Value((v_13286 - q2_13285)), Value(0.9), W9_13274, Value(false)}; invoke(t9597, NM(476), SITE(5973), t9598, uint32_t(6)); }); });
(void)({ const Value t9599 = P15_13209; ({ const Value t9600[] = {({ const Value t9601 = global(NM(122), SITE(5974)); ({ const Value t9602[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w640, "", 2, {Value(q2_13285), Value(v_13286), Value(b_13279)}, 2))}; invoke(t9601, NM(123), SITE(5975), t9602, uint32_t(2)); }); }), listed({Value(196.0), Value(198.0), Value(196.0)}), Value(thin4_13276)}; invoke(t9599, NM(210), SITE(5976), t9600, uint32_t(3)); }); });
}
}
} }
{ double e_13289 = 0.0;
for (; (e_13289 <= n22_13270); (e_13289 = (e_13289 + 1.0))) {
(void)({ const Value t9604 = P15_13209; ({ const Value t9605[] = {Value((num(({ const Value t9606[] = {Value(((e0_13271 + e_13289) * d_13229)), Value((x02_13272 + 0.08)), Value((x12_13273 - 0.08))}; call(G.clamp4_264, undefined, t9606, uint32_t(3)); })) - 0.08)), Value(b_13279), Value(0.16), Value(t_13280), W9_13274, Value(false)}; invoke(t9604, NM(476), SITE(5977), t9605, uint32_t(6)); }); });
} }
{ double e_13290 = 0.0;
for (; (e_13290 < N8_13282); (e_13290 = (e_13290 + 1.0))) {
{ double i_13291 = 1.0;
for (; (i_13291 <= 4.0); (i_13291 = (i_13291 + 1.0))) {
(void)({ const Value t9609 = l_13281; ({ const Value t9610[] = {listed({Value((x02_13272 + (((x12_13273 - x02_13272) * ({ double t9611 = e_13290; (t9611 + (i_13291 / 4.0)); })) / N8_13282))), Value((((b_13279 + t_13280) - 0.3) - (0.16 * std::sin(((i_13291 / 4.0) * M_PI)))))})}; invoke(t9609, NM(2), SITE(5978), t9610, uint32_t(1)); }); });
} }
} }
(void)({ const Value t9612 = l_13281; ({ const Value t9613[] = {listed({Value(x12_13273), Value((b_13279 + t_13280))})}; invoke(t9612, NM(2), SITE(5979), t9613, uint32_t(1)); }); });
(void)({ const Value t9614 = P15_13209; ({ const Value t9615[] = {l_13281, W9_13274, Value(false)}; invoke(t9614, NM(562), SITE(5980), t9615, uint32_t(3)); }); });
}
} }
}
}
if ((equal(k_13214, TX(608)) && less(({ const Value t9616[] = {Value(12.0)}; call(r4_13208, undefined, t9616, uint32_t(1)); }), Value(0.35), 0))) {
{
(void)({ const Value t9617 = P15_13209; ({ const Value t9618[] = {Value((num(w_13215) * 0.42)), Value((H7_13219 - 2.7)), Value(1.9), Value(2.0), null}; invoke(t9617, NM(476), SITE(5981), t9618, uint32_t(5)); }); });
(void)({ const Value t9619 = P15_13209; ({ const Value t9620[] = {Value(((num(w_13215) * 0.42) + 0.95)), Value((H7_13219 - 1.6)), Value(0.6), listed({Value(206.0), Value(168.0), Value(110.0)}), Value(false)}; invoke(t9619, NM(349), SITE(5982), t9620, uint32_t(5)); }); });
(void)({ const Value t9621 = P15_13209; ({ const Value t9622[] = {listed({listed({Value(((num(w_13215) * 0.42) + 0.3)), Value((H7_13219 - 2.6))}), listed({Value(((num(w_13215) * 0.42) + 0.95)), Value((H7_13219 - 1.7))}), listed({Value(((num(w_13215) * 0.42) + 1.6)), Value((H7_13219 - 2.6))})}), listed({Value(110.0), Value(130.0), Value(170.0)}), Value(false)}; invoke(t9621, NM(562), SITE(5983), t9622, uint32_t(3)); }); });
}
}
}
}
if (truthy(get(o_13206, NM(636), SITE(5984)))) {
{
Value names6_13292 = ({ const Value t9625 = ({ const Value t9624 = ({ const Value t9623 = get(o_13206, NM(659), SITE(5985)); truthy(t9623) ? t9623 : element(G.trades_1414, k_13214); }); truthy(t9624) ? t9624 : element(G.SHOPS_1411, k_13214); }); truthy(t9625) ? t9625 : get(G.SHOPS_1411, NM(292), SITE(5986)); }); Value t0_13293 = element(names6_13292, (({ Value t9631 = get(o_13206, NM(653), SITE(5992)); !equal(t9631, ({ 0.0; undefined; })); }) ? ({ Value t9628 = ({ double t9627 = ({ Value t9626 = get(o_13206, NM(653), SITE(5987)); Jmod(num(t9626), num(lengthOf(names6_13292, SITE(5988)))); }); add(Value(t9627), lengthOf(names6_13292, SITE(5989))); }); Jmod(num(t9628), num(lengthOf(names6_13292, SITE(5990)))); }) : double(i32(({ Value t9630 = ({ const Value t9629[] = {Value(13.0)}; call(r4_13208, undefined, t9629, uint32_t(1)); }); (num(t9630) * num(lengthOf(names6_13292, SITE(5991)))); })) | i32(0.0)))); Value t_13294 = (truthy(({ const Value t9636 = regex(TX(609), ""); ({ const Value t9637[] = {t0_13293}; invoke(t9636, NM(72), SITE(5997), t9637, uint32_t(1)); }); })) ? ({ Value t9635 = G.INNS_1413; element(t9635, Jmod((Jmod(({ double t9634 = (std::floor(({ Value t9633 = ({ const Value t9632 = get(o_13206, NM(653), SITE(5993)); truthy(t9632) ? t9632 : Value(0.0); }); (num(t9633) / num(lengthOf(names6_13292, SITE(5994)))); })) * 3.0); (t9634 + double(i32(num(get(get(K2_13202, NM(500), SITE(5995)), NM(492), SITE(5996)))) & i32(7.0))); }), 8.0) + 8.0), 8.0)); }) : t0_13293); double open__13295 = ({ double t9647 = ({ Value t9644 = ({ const Value t9638 = L5_13213; ({ const Value t9639[] = {({ const Value t9640[] = {Value(14.0)}; call(r4_13208, undefined, t9640, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t9638, NM(220), SITE(5998), t9639, uint32_t(4)); }); }); (num(t9644) * (1.0 - (0.8 * num(({ const Value t9641[] = {get(K2_13202, NM(488), SITE(5999)), add(Value(22.0), ({ const Value t9642[] = {Value(15.0)}; call(r4_13208, undefined, t9642, uint32_t(1)); })), add(Value(22.1), ({ const Value t9643[] = {Value(15.0)}; call(r4_13208, undefined, t9643, uint32_t(1)); }))}; call(G.ease_267, undefined, t9641, uint32_t(3)); }))))); }); (t9647 * (({ Value t9646 = get(K2_13202, NM(488), SITE(6000)); less(t9646, add(Value(5.0), ({ const Value t9645[] = {Value(15.0)}; call(r4_13208, undefined, t9645, uint32_t(1)); })), 0); }) ? 0.2 : 1.0)); }); Value q2_13296 = ({ Value t9649 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(120.0), Value(90.0), Value(60.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t9649, double(i32((num(({ const Value t9648[] = {Value(16.0)}; call(r4_13208, undefined, t9648, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t9650 = P15_13209; ({ const Value t9651[] = {Value(0.0), Value((-0.3)), w_13215, Value((g0_13217 + 0.1)), (brick2_13222 ? ({ const Value t9652 = wall6_13221; ({ const Value t9653[] = {Value(function(w641, "", 1, {}, 2))}; invoke(t9652, NM(16), SITE(6001), t9653, uint32_t(1)); }); }) : ({ const Value t9654 = wall6_13221; ({ const Value t9655[] = {Value(function(w642, "", 1, {}, 2))}; invoke(t9654, NM(16), SITE(6002), t9655, uint32_t(1)); }); }))}; invoke(t9650, NM(476), SITE(6003), t9651, uint32_t(5)); }); });
Value G22_13297 = ({ const Value t9656[] = {({ const Value t9657[] = {({ const Value t9658 = L5_13213; ({ const Value t9659[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t9658, NM(193), SITE(6004), t9659, uint32_t(1)); }); }), G.WARM4_1157, Value((0.62 * open__13295))}; call(mixc18_13212, undefined, t9657, uint32_t(3)); })}; call(css12_13211, undefined, t9656, uint32_t(1)); });
(void)({ const Value t9660 = P15_13209; ({ const Value t9661[] = {Value(0.6), Value(0.5), Value((num(w_13215) * 0.52)), Value(2.2), G22_13297}; invoke(t9660, NM(476), SITE(6005), t9661, uint32_t(5)); }); });
(void)({ const Value t9662 = P15_13209; ({ const Value t9663[] = {Value(((num(w_13215) * 0.52) + 1.0)), Value(0.0), Value(1.2), Value(2.5), G22_13297}; invoke(t9662, NM(476), SITE(6006), t9663, uint32_t(5)); }); });
if (less(w_13215, Value(9.0), 1)) {
(void)({ const Value t9664 = P15_13209; ({ const Value t9665[] = {Value(((num(w_13215) * 0.52) + 2.6)), Value(0.5), Value(((num(w_13215) * 0.48) - 3.2)), Value(2.2), G22_13297}; invoke(t9664, NM(476), SITE(6007), t9665, uint32_t(5)); }); });
}
if (near__13235) {
{
(void)({ const Value t9666[] = {K2_13202, P15_13209, Value(0.6), Value(0.5), Value((num(w_13215) * 0.52)), Value(2.2), made(SHAPE(91), {t_13294, add(get(o_13206, NM(492), SITE(6008)), Value(1.0)), Value(open__13295)})}; call(G.goods_7366, undefined, t9666, uint32_t(7)); });
if (less(w_13215, Value(9.0), 1)) {
(void)({ const Value t9667[] = {K2_13202, P15_13209, Value(((num(w_13215) * 0.52) + 2.6)), Value(0.5), Value(((num(w_13215) * 0.48) - 3.2)), Value(2.2), made(SHAPE(91), {t_13294, add(get(o_13206, NM(492), SITE(6009)), Value(2.0)), Value(open__13295)})}; call(G.goods_7366, undefined, t9667, uint32_t(7)); });
}
(void)({ const Value t9668 = P15_13209; ({ const Value t9669[] = {listed({listed({listed({Value((0.6 + (num(w_13215) * 0.26))), Value(0.5)}), listed({Value((0.6 + (num(w_13215) * 0.26))), Value(2.7)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t9668, NM(210), SITE(6010), t9669, uint32_t(3)); }); });
}
}
if (less(({ const Value t9670[] = {Value(17.0)}; call(r4_13208, undefined, t9670, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t9671 = P15_13209; ({ const Value t9672[] = {Value(0.3), Value(3.36), Value((num(w_13215) - 0.6)), Value(0.7), q2_13296}; invoke(t9671, NM(476), SITE(6011), t9672, uint32_t(5)); }); });
{ double e_13300 = 0.0;
for (; (e_13300 < 8.0); (e_13300 = (e_13300 + 1.0))) {
(void)({ const Value t9674 = P15_13209; ({ const Value t9675[] = {listed({listed({Value((0.4 + (({ double t9676 = (num(w_13215) - 0.8); (t9676 * e_13300); }) / 8.0))), Value(3.36)}), listed({Value((0.4 + (({ double t9677 = (num(w_13215) - 0.8); (t9677 * (e_13300 + 1.0)); }) / 8.0))), Value(3.36)}), listed({Value((0.1 + (({ double t9678 = (num(w_13215) - 0.2); (t9678 * (e_13300 + 1.0)); }) / 8.0))), Value(2.6)}), listed({Value((0.1 + (({ double t9679 = (num(w_13215) - 0.2); (t9679 * e_13300); }) / 8.0))), Value(2.6)})}), (truthy(double(i32(e_13300) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : q2_13296), Value(false)}; invoke(t9674, NM(562), SITE(6012), t9675, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t9680 = P15_13209; ({ const Value t9681[] = {Value(0.3), Value(2.85), Value((num(w_13215) - 0.6)), Value(0.75), q2_13296}; invoke(t9680, NM(476), SITE(6013), t9681, uint32_t(5)); }); });
}
(void)({ const Value t9684 = ({ const Value t9682 = K2_13202; ({ const Value t9683[] = {Value(Jmax(8.0, Jmin(12.5, ((0.62 * m3_13205) * 1.9)))), Value(700.0)}; invoke(t9682, NM(586), SITE(6014), t9683, uint32_t(2)); }); }); set(c2_13210, NM(26), t9684, SITE(6015)); t9684; });
if (({ Value t9687 = get(({ const Value t9685 = c2_13210; ({ const Value t9686[] = {t_13294}; invoke(t9685, NM(28), SITE(6016), t9686, uint32_t(1)); }); }), NM(29), SITE(6017)); less(t9687, Value(((num(w_13215) * m3_13205) - 8.0)), 0); })) {
{
(void)({ const Value t9688 = TX(11); set(c2_13210, NM(31), t9688, SITE(6018)); t9688; });
(void)({ const Value t9690 = ({ const Value t9689[] = {listed({Value(244.0), Value(238.0), Value(222.0)}), Value((0.6 + (0.4 * Jmax(num(get(L5_13213, NM(576), SITE(6019))), open__13295))))}; call(css12_13211, undefined, t9689, uint32_t(2)); }); set(c2_13210, NM(27), t9690, SITE(6020)); t9690; });
(void)({ const Value t9691 = c2_13210; ({ const Value t9692[] = {t_13294, ({ const Value t9693 = P15_13209; ({ const Value t9694[] = {Value((num(w_13215) / 2.0))}; invoke(t9693, NM(477), SITE(6021), t9694, uint32_t(1)); }); }), ({ const Value t9695 = P15_13209; ({ const Value t9696[] = {Value((less(({ const Value t9697[] = {Value(17.0)}; call(r4_13208, undefined, t9697, uint32_t(1)); }), Value(0.5), 0) ? 3.48 : 2.98))}; invoke(t9695, NM(560), SITE(6022), t9696, uint32_t(1)); }); })}; invoke(t9691, NM(33), SITE(6023), t9692, uint32_t(3)); }); });
(void)({ const Value t9698 = TX(13); set(c2_13210, NM(31), t9698, SITE(6024)); t9698; });
}
}
}
} else {
{
double a2_13301 = ((d_13229 * double(i32(nx_13228) >> (u32(1.0) & 31))) + ((d_13229 - 1.2) / 2.0));
(void)({ const Value t9699 = P15_13209; ({ const Value t9700[] = {Value(a2_13301), Value(0.0), Value(1.2), Value(2.2), ({ Value t9702 = listed({listed({Value(92.0), Value(64.0), Value(46.0)}), listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(120.0), Value(60.0), Value(50.0)}), listed({Value(70.0), Value(76.0), Value(88.0)})}); element(t9702, double(i32((num(({ const Value t9701[] = {Value(18.0)}; call(r4_13208, undefined, t9701, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t9699, NM(476), SITE(6025), t9700, uint32_t(5)); }); });
if (equal(k_13214, TX(601))) {
(void)({ const Value t9703 = P15_13209; ({ const Value t9704[] = {Value((a2_13301 - 0.3)), Value(0.0), Value(1.9), Value(2.9), listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t9703, NM(476), SITE(6026), t9704, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 46432
Value w634(const Call& c) { (void)c;     Value v_13239 = c[0]; 
return Value(Jmin(240.0, num(add(v_13239, Value(26.0)))));
}
// function 48947
Value w724(const Call& c) { (void)c;     Value a2_13782 = c[0]; Value b_13783 = c[1]; 
return Value((num(a2_13782) - num(b_13783)));
}
// function 48947
Value w725(const Call& c) { (void)c;   const Value L5_13503 = c.fn->held_()[0];  Value x2_13784 = c[0]; 
return Value(less(x2_13784, L5_13503, 0));
}
// function 48589
Value w763(const Call& c) { Globals& G = *now_; (void)c;   const Value j_13909 = c.fn->held_()[0]; Box* wished_13454 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_13910 = f746(j_13909, journeys9_13440, JOURNEYS_13434, seed2_13430); Value H7_13911 = ({ Arr* t10795 = array(2); spread(t10795, ({ const Value t10796 = l_13910; ({ const Value t10797[] = {wished_13454->v}; invoke(t10796, NM(16), SITE(6745), t10797, uint32_t(1)); }); })); t10795->push(f756(element(f746(add(j_13909, Value(1.0)), journeys9_13440, JOURNEYS_13434, seed2_13430), 0.0), seed2_13430, REG_13433, journeys9_13440, JOURNEYS_13434)); Value{t10795}; }); Value n3_13912 = lengthOf(l_13910, SITE(6746)); Value first4_13914 = ({ const Value t10798 = l_13910; ({ const Value t10799[] = {Value(function(w765, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13433), 0)}, 2))}; invoke(t10798, NM(711), SITE(6747), t10799, uint32_t(1)); }); }); double last4_13915 = (less(first4_13914, Value(0.0), 0) ? (-1.0) : ({ double t10804 = (num(lengthOf(l_13910, SITE(6748))) - 1.0); (t10804 - num(({ const Value t10802 = ({ const Value t10801 = ({ Arr* t10800 = array(1); spread(t10800, l_13910); Value{t10800}; }); invoke(t10801, NM(59), SITE(6749), nullptr, uint32_t(0)); }); ({ const Value t10803[] = {Value(function(w766, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13433), 0)}, 2))}; invoke(t10802, NM(711), SITE(6750), t10803, uint32_t(1)); }); }))); }));
{ double i_13920 = (num(n3_13912) - 1.0);
for (; (i_13920 > Jmax(0.0, last4_13915)); (i_13920 = (i_13920 - 1.0))) {
(void)({ double t10810 = i_13920; ({ const Value t10809 = ({ const Value t10806[] = {element(H7_13911, i_13920), Value(({ Value t10807 = element(H7_13911, (i_13920 + 1.0)); (num(t10807) - f764(element(l_13910, i_13920), REG_13433)); })), ({ Value t10808 = element(H7_13911, (i_13920 + 1.0)); add(t10808, Value(f764(element(l_13910, i_13920), REG_13433))); })}; call(G.clamp4_264, undefined, t10806, uint32_t(3)); }); put(H7_13911, Value(t10810), t10809); t10809; }); });
} }
{ double i_13921 = 1.0;
for (; ({ double t10812 = i_13921; (t10812 <= ((last4_13915 < 0.0) ? (num(n3_13912) - 1.0) : last4_13915)); }); (i_13921 = (i_13921 + 1.0))) {
(void)({ double t10817 = i_13921; ({ const Value t10816 = ({ const Value t10813[] = {element(H7_13911, i_13921), Value(({ Value t10814 = element(H7_13911, (i_13921 - 1.0)); (num(t10814) - f764(element(l_13910, (i_13921 - 1.0)), REG_13433)); })), ({ Value t10815 = element(H7_13911, (i_13921 - 1.0)); add(t10815, Value(f764(element(l_13910, (i_13921 - 1.0)), REG_13433))); })}; call(G.clamp4_264, undefined, t10813, uint32_t(3)); }); put(H7_13911, Value(t10817), t10816); t10816; }); });
} }
return H7_13911;
}
// ink2 50120
Value f862(Value p_14502, Value f3_14503, double W9_14504, double A3_14505, Value c2_14476, Value al_14493, double w_14491) { if (missing(W9_14504)) W9_14504 = 1.0; if (missing(A3_14505)) A3_14505 = 1.0; 
if (!truthy(p_14502)) {
return undefined;
}
if (truthy(f3_14503)) {
{
(void)({ const Value t11938 = f3_14503; set(c2_14476, NM(27), t11938, SITE(7660)); t11938; });
(void)({ const Value t11939 = c2_14476; ({ const Value t11940[] = {p_14502}; invoke(t11939, NM(204), SITE(7661), t11940, uint32_t(1)); }); });
}
}
if (truthy(W9_14504)) {
{
(void)({ const double t11941 = (num(al_14493) * A3_14505); set(c2_14476, NM(30), Value(t11941), SITE(7662)); t11941; });
(void)({ const double t11942 = (w_14491 * W9_14504); set(c2_14476, NM(290), Value(t11942), SITE(7663)); t11942; });
(void)({ const Value t11943 = c2_14476; ({ const Value t11944[] = {p_14502}; invoke(t11943, NM(291), SITE(7664), t11944, uint32_t(1)); }); });
(void)({ const Value t11945 = al_14493; set(c2_14476, NM(30), t11945, SITE(7665)); t11945; });
}
}
return undefined;
}
// umbrella 57453
Value w999(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value S44_15332 = c.fn->held_()[2]; const Value tint4_15327 = c.fn->held_()[3]; const Value line10_15328 = c.fn->held_()[4]; const Value c2_15324 = c.fn->held_()[5]; const Value w_15325 = c.fn->held_()[6];   
return ({ Value t14033 = listed({listed({x_15335, Value((num(y_15336) - 0.06))}), listed({add(element(S44_15332, 0.0), Value(0.04)), add(element(S44_15332, 1.0), Value(0.8))})}); f964(t14033, 0.025, ({ const Value t14032[] = {TX(520)}; call(tint4_15327, undefined, t14032, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
}
// gongs 57620
Value w1045(const Call& c) { (void)c;   const Value tint4_15327 = c.fn->held_()[0]; const Value disc2_15331 = c.fn->held_()[1]; const Value line10_15328 = c.fn->held_()[2]; const Value c2_15324 = c.fn->held_()[3]; const Value w_15325 = c.fn->held_()[4]; const Value area6_15330 = c.fn->held_()[5];   
(void)({ Value t14234 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f964(t14234, 0.03, ({ const Value t14233[] = {TX(881)}; call(tint4_15327, undefined, t14233, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ Value t14236 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f964(t14236, 0.03, ({ const Value t14235[] = {TX(881)}; call(tint4_15327, undefined, t14235, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)f963(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t14237[] = {TX(882)}; call(tint4_15327, undefined, t14237, uint32_t(1)); }), undefined, area6_15330);
{ double i_15393 = 0.0;
for (; (i_15393 < 4.0); (i_15393 = (i_15393 + 1.0))) {
(void)({ const Value t14239[] = {Value((0.2 + (i_15393 * 0.15))), Value(0.6), Value(0.065), ({ const Value t14240[] = {TX(883)}; call(tint4_15327, undefined, t14240, uint32_t(1)); })}; call(disc2_15331, undefined, t14239, uint32_t(4)); });
} }
return undefined;
}
// head6 58307
Value f1077(double X_15636, double Y_15637, Value N8_15483, Value ha_15484, double hs_15481) { Globals& G = *now_; 
return listed({({ Value t15096 = element(N8_15483, 0.0); add(t15096, Value((({ double t15095 = (X_15636 * num(({ const Value t15093[] = {ha_15484}; call(G.cos3_1865, undefined, t15093, uint32_t(1)); }))); (t15095 - (Y_15637 * num(({ const Value t15094[] = {ha_15484}; call(G.sin4_1864, undefined, t15094, uint32_t(1)); })))); }) * hs_15481))); }), ({ Value t15100 = element(N8_15483, 1.0); add(t15100, Value((({ double t15099 = (X_15636 * num(({ const Value t15097[] = {ha_15484}; call(G.sin4_1864, undefined, t15097, uint32_t(1)); }))); (t15099 + (Y_15637 * num(({ const Value t15098[] = {ha_15484}; call(G.cos3_1865, undefined, t15098, uint32_t(1)); })))); }) * hs_15481))); })});
}
// locks2 58308
Value f1078(Value l_15638, double len3_15639, double gap3_15640, Box* c2_15416) { Globals& G = *now_; 
double n3_15641 = 0.0;
{ double i_15642 = 0.0;
for (; ({ double t15102 = (i_15642 + 1.0); less(Value(t15102), lengthOf(l_15638, SITE(9621)), 0); }); (i_15642 = (i_15642 + 1.0))) {
{
const Value t15103 = listOf(listed({element(l_15638, i_15642), element(l_15638, (i_15642 + 1.0))})); Value a2_15643 = element(t15103, 0.0); Value b_15644 = element(t15103, 1.0); Value k2_15645 = ({ const Value t15104[] = {Value(1.0), Value(Jround((num(({ const Value t15105[] = {Value(({ Value t15106 = element(b_15644, 0.0); (num(t15106) - num(element(a2_15643, 0.0))); })), Value(({ Value t15107 = element(b_15644, 1.0); (num(t15107) - num(element(a2_15643, 1.0))); }))}; call(G.hypot3_1871, undefined, t15105, uint32_t(2)); })) / gap3_15640)))}; call(G.max4_1867, undefined, t15104, uint32_t(2)); });
{ double e_15646 = 0.0;
for (; less(Value(e_15646), k2_15645, 0); (e_15646 = (e_15646 + 1.0))) {
{
Value x02_15647 = ({ const Value t15109[] = {element(a2_15643, 0.0), element(b_15644, 0.0), Value((e_15646 / num(k2_15645)))}; call(G.mix3_265, undefined, t15109, uint32_t(3)); }); Value y02_15648 = ({ const Value t15110[] = {element(a2_15643, 1.0), element(b_15644, 1.0), Value((e_15646 / num(k2_15645)))}; call(G.mix3_265, undefined, t15110, uint32_t(3)); }); Value x12_15649 = ({ const Value t15111[] = {element(a2_15643, 0.0), element(b_15644, 0.0), Value(((e_15646 + 1.0) / num(k2_15645)))}; call(G.mix3_265, undefined, t15111, uint32_t(3)); }); Value y12_15650 = ({ const Value t15112[] = {element(a2_15643, 1.0), element(b_15644, 1.0), Value(((e_15646 + 1.0) / num(k2_15645)))}; call(G.mix3_265, undefined, t15112, uint32_t(3)); }); double h4_15651 = (len3_15639 * (0.65 + (0.7 * num(({ const Value t15113[] = {Value(({ const double t15114 = n3_15641; n3_15641 = (t15114 + 1.0); t15114; })), Value(95.0)}; call(G.hash_268, undefined, t15113, uint32_t(2)); }))))); double X_15652 = ((num(add(x02_15647, x12_15649)) / 2.0) - (h4_15651 * 0.25)); Value Y_15653 = ({ const Value t15115[] = {Value(0.015), Value(((num(add(y02_15648, y12_15650)) / 2.0) - h4_15651))}; call(G.max4_1867, undefined, t15115, uint32_t(2)); });
(void)({ const Value t15116 = c2_15416->v; ({ const Value t15117[] = {add(x02_15647, Value(((X_15652 - num(x02_15647)) * 0.2))), add(y02_15648, Value(((num(Y_15653) - num(y02_15648)) * 0.6))), Value(X_15652), Y_15653}; invoke(t15116, NM(327), SITE(9622), t15117, uint32_t(4)); }); });
(void)({ const Value t15118 = c2_15416->v; ({ const Value t15119[] = {add(x12_15649, Value(((X_15652 - num(x12_15649)) * 0.6))), add(y12_15650, Value(((num(Y_15653) - num(y12_15650)) * 0.4))), x12_15649, y12_15650}; invoke(t15118, NM(327), SITE(9623), t15119, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// function 59117
Value w1101(const Call& c) { (void)c;   const Value o_15781 = c.fn->held_()[0];  Value v_15865 = c[0]; 
return ({ const Value t16296 = o_15781; ({ const Value t16297[] = {v_15865}; invoke(t16296, NM(168), SITE(10439), t16297, uint32_t(1)); }); });
}
// kit 59608
Value f1113(Value c2_15955_p, Value x_15956, Value y_15957, Value m0_15958, Value o_15959) { Globals& G = *now_; Box* c2_15955 = box(c2_15955_p); 
double m3_15960 = (num(m0_15958) * num(({ const Value t16621 = get(o_15959, NM(152), SITE(10560)); truthy(t16621) ? t16621 : Value(1.0); }))); Value id_15961 = ({ const Value t16622[] = {o_15959}; call(G.seedOf_1904, undefined, t16622, uint32_t(1)); }); Value T6_15962 = ({ const Value t16624 = get(o_15959, NM(502), SITE(10561)); !t16624.none() ? t16624 : Value((num(({ const Value t16623 = get(o_15959, NM(983), SITE(10562)); truthy(t16623) ? t16623 : Value(0.0); })) / 1.4)); }); Value base11_15963 = get(o_15959, NM(204), SITE(10563)); Value paint4_15964 = ({ const Value t16626 = ({ const Value t16625 = get(o_15959, NM(193), SITE(10564)); truthy(t16625) ? t16625 : get(o_15959, NM(168), SITE(10565)); }); truthy(t16626) ? t16626 : Value(function(w1114, "", 1, {base11_15963}, 2)); }); Value al_15965 = get(c2_15955->v, NM(30), SITE(10566)); double lw_15966 = (num(({ const Value t16627 = get(o_15959, NM(4), SITE(10567)); truthy(t16627) ? t16627 : Value(0.8); })) / m3_15960); bool near15_15967 = (m3_15960 > 38.0); bool fine2_15968 = (m3_15960 > 13.0); double edge7_15969 = (0.72 * num(({ const Value t16628[] = {Value(1.0), Value(((m3_15960 - 11.0) / 9.0))}; call(G.min5_1919, undefined, t16628, uint32_t(2)); }))); bool close3_15970 = (m3_15960 > 75.0); Value calm2_15971 = ({ const Value t16631 = ({ const Value t16629 = get(o_15959, NM(989), SITE(10568)); truthy(t16629) ? t16629 : Value(!fine2_15968); }); truthy(t16631) ? t16631 : Value(({ Value t16630 = get(o_15959, NM(496), SITE(10569)); !equal(t16630, ({ 0.0; undefined; })); })); });
(void)({ const Value t16632 = c2_15955->v; invoke(t16632, NM(35), SITE(10570), nullptr, uint32_t(0)); });
(void)({ const Value t16633 = c2_15955->v; ({ const Value t16634[] = {x_15956, y_15957}; invoke(t16633, NM(187), SITE(10571), t16634, uint32_t(2)); }); });
if (truthy(get(o_15959, NM(380), SITE(10572)))) {
(void)({ const Value t16635 = c2_15955->v; ({ const Value t16636[] = {Value((-num(get(o_15959, NM(380), SITE(10573)))))}; invoke(t16635, NM(279), SITE(10574), t16636, uint32_t(1)); }); });
}
(void)({ const Value t16637 = c2_15955->v; ({ const Value t16638[] = {Value((num(({ const Value t16639 = get(o_15959, NM(370), SITE(10575)); truthy(t16639) ? t16639 : Value(1.0); })) * m3_15960)), Value((-m3_15960))}; invoke(t16637, NM(188), SITE(10576), t16638, uint32_t(2)); }); });
(void)({ Value t16642 = c2_15955->v; ({ const Value t16641 = ({ const Value t16640 = TX(225); set(c2_15955->v, NM(325), t16640, SITE(10577)); t16640; }); set(t16642, NM(303), t16641, SITE(10578)); t16641; }); });
return made(SHAPE(163), {Value(function(w1115, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_15955), 0)}, 0)), Value(edge7_15969), Value(m3_15960), id_15961, T6_15962, base11_15963, paint4_15964, al_15965, Value(lw_15966), Value(near15_15967), Value(fine2_15968), Value(close3_15970), calm2_15971, ({ const Value t16643[] = {base11_15963, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t16643, uint32_t(3)); }), ({ const Value t16644[] = {base11_15963, TX(900), Value(0.7)}; call(G.blend3_1878, undefined, t16644, uint32_t(3)); }), ({ const Value t16645[] = {base11_15963, TX(901), Value(0.5)}; call(G.blend3_1878, undefined, t16645, uint32_t(3)); }), ({ const Value t16646 = get(o_15959, NM(49), SITE(10579)); truthy(t16646) ? t16646 : TX(1017); }), Value(less(({ const Value t16647 = get(o_15959, NM(152), SITE(10580)); truthy(t16647) ? t16647 : Value(1.0); }), Value(0.75), 0)), Value((near15_15967 && (Jmod(({ double t16648 = (num(T6_15962) * 0.29); (t16648 + (num(id_15961) * 0.173)); }), 1.0) < 0.034))), ({ const Value t16649[] = {({ const Value t16650 = get(o_15959, NM(990), SITE(10581)); truthy(t16650) ? t16650 : Value(0.0); })}; call(G.clamp4_264, undefined, t16649, uint32_t(1)); }), Value(function(w1116, "ring", 0, {Value(fine2_15968), al_15965, Value(edge7_15969), Value(reinterpret_cast<uint64_t>(c2_15955), 0), o_15959, Value(lw_15966)}, 0)), Value(function(w1117, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_15955), 0)}, 0)), Value(function(w1118, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_15955), 0), Value(m3_15960)}, 0)), Value(function(w1119, "veil", 1, {Value(fine2_15968), Value(reinterpret_cast<uint64_t>(c2_15955), 0)}, 0)), Value(function(w1120, "eye", 4, {Value(m3_15960), Value(reinterpret_cast<uint64_t>(c2_15955), 0), Value(close3_15970)}, 0))});
}
// part3 60073
Value f1134(Value key7_16136, Value box11_16137, Value f3_16138, Box* c2_16089, Value base11_16097, Value fine2_16099, Value near15_16098, Value close3_16100, Value al_16101, Box* A3_16113, Value K2_16094) { Globals& G = *now_; 
return ({ const Value t17276[] = {c2_16089->v, add(add(add(add(add(key7_16136, TX(1051)), base11_16097), fine2_16099), near15_16098), close3_16100), box11_16137, Value(function(w1135, "", 1, {Value(reinterpret_cast<uint64_t>(c2_16089), 0), al_16101, Value(reinterpret_cast<uint64_t>(A3_16113), 0), K2_16094, f3_16138}, 2))}; call(G.still5_1884, undefined, t17276, uint32_t(4)); });
}
// function 60073
Value w1135(const Call& c) { (void)c;   Box* c2_16089 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_16101 = c.fn->held_()[1]; Box* A3_16113 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K2_16094 = c.fn->held_()[3]; const Value f3_16138 = c.fn->held_()[4];  Value g_16139 = c[0]; 
Value k_16140 = c2_16089->v;
(void)(A3_16113->v = (equal(g_16139, c2_16089->v) ? al_16101 : Value(1.0)));
(void)(c2_16089->v = g_16139);
(void)({ const Value t17277 = K2_16094; ({ const Value t17278[] = {g_16139}; invoke(t17277, NM(220), SITE(10912), t17278, uint32_t(1)); }); });
(void)call(f3_16138, undefined, nullptr, uint32_t(0));
(void)(c2_16089->v = k_16140);
(void)({ const Value t17279 = K2_16094; ({ const Value t17280[] = {k_16140}; invoke(t17279, NM(220), SITE(10913), t17280, uint32_t(1)); }); });
return undefined;
}
// function 61668
Value w1182(const Call& c) { (void)c;   const Value c2_16508 = c.fn->held_()[0];  const Value t18673 = listOf(c[0]); Value V5_16566 = element(t18673, 0.0); Value x_16567 = element(t18673, 1.0); Value y_16568 = element(t18673, 2.0); Value e_16569 = c[1]; 
return ({ const Value t18674 = c2_16508; const Value t18675 = element(t18674, (truthy(e_16569) ? TX(257) : TX(258))); ({ const Value t18676[] = {({ const Value t18677 = V5_16566; ({ const Value t18678[] = {x_16567}; invoke(t18677, NM(477), SITE(11816), t18678, uint32_t(1)); }); }), ({ const Value t18679 = V5_16566; ({ const Value t18680[] = {y_16568, x_16567}; invoke(t18679, NM(560), SITE(11817), t18680, uint32_t(2)); }); })}; call(t18675, t18674, t18676, uint32_t(2)); }); });
}
// go4 62576
Value f1248(Value K2_16922, Value B14_16938, Value T6_16937, Value R6_16939, Value i_16923, Value box11_16934) { Globals& G = *now_; 
return ({ const Value t19255[] = {K2_16922, B14_16938, T6_16937, R6_16939, made(SHAPE(174), {({ const Value t19256 = get(i_16923, NM(492), SITE(12216)); truthy(t19256) ? t19256 : Value(1.0); }), Value(array()), box11_16934})}; call(G.drawRoom_7462, undefined, t19255, uint32_t(5)); });
}
Value w1248(const Call& c) { (void)c; const Value K2_16922 = c.fn->held_()[0]; const Value B14_16938 = c.fn->held_()[1]; const Value T6_16937 = c.fn->held_()[2]; const Value R6_16939 = c.fn->held_()[3]; const Value i_16923 = c.fn->held_()[4]; const Value box11_16934 = c.fn->held_()[5]; return Value(f1248(K2_16922, B14_16938, T6_16937, R6_16939, i_16923, box11_16934)); }
// function 64367
Value w1418(const Call& c) { (void)c;   const Value S44_17520 = c.fn->held_()[0];  Value a2_17527 = c[0]; 
const Value t21516 = listOf(f1417(S44_17520)); Value p_17528 = element(t21516, 0.0); Value q2_17529 = element(t21516, 1.0);
return ({ const Value t21517 = a2_17527; ({ const Value t21518[] = {p_17528, ({ const Value t21519 = S44_17520; ({ const Value t21520[] = {Value(5.0), Value(10.0)}; invoke(t21519, NM(126), SITE(13622), t21520, uint32_t(2)); }); }), made(SHAPE(181), {q2_17529})}; invoke(t21517, NM(1131), SITE(13623), t21518, uint32_t(3)); }); });
}
// function 64474
Value w1434(const Call& c) { (void)c;     Value a2_17561 = c[0]; 
return ({ const Value t21741 = TX(1279); set(a2_17561, NM(84), t21741, SITE(13787)); t21741; });
}
// function 64491
Value w1440(const Call& c) { (void)c;   const Value S44_17566 = c.fn->held_()[0]; const Value T6_17568 = c.fn->held_()[1];  Value i_17572 = c[0]; 
return ({ const Value t21807 = S44_17566; ({ const Value t21808[] = {element(T6_17568, 0.0), null, made(SHAPE(287), {({ Value t21809 = add(get(S44_17566, NM(7), SITE(13836)), Value(1.2)); add(t21809, Value((num(i_17572) * 0.3))); }), Value((num(get(S44_17566, NM(493), SITE(13837))) - 0.06))})}; invoke(t21807, NM(1130), SITE(13838), t21808, uint32_t(3)); }); });
}
// function 66032
static Sleeper g1641(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18011 = c[0]; 
Value L5_18012 = get(get(S44_18011, NM(219), SITE(16104)), NM(104), SITE(16105)); Value b_18013 = ({ const Value t25129 = S44_18011; ({ const Value t25130[] = {(equal(L5_18012, TX(48)) ? TX(1609) : (equal(L5_18012, TX(493)) ? TX(1610) : TX(906))), null, made(SHAPE(331), {Value((num(element(get(S44_18011, NM(603), SITE(16106)), 0.0)) - 3.0)), get(S44_18011, NM(493), SITE(16107)), Value(3.0), ({ const Value t25131 = S44_18011; ({ const Value t25132[] = {TX(1611), TX(1612), TX(1434)}; invoke(t25131, NM(1128), SITE(16108), t25132, uint32_t(3)); }); })})}; invoke(t25129, NM(1130), SITE(16109), t25130, uint32_t(3)); }); }); Value l_18014 = ({ const Value t25133[] = {S44_18011, TX(1131), Value(3.0), TX(9)}; call(G.group3_2136, undefined, t25133, uint32_t(4)); });
(void)({ const Value t25134 = S44_18011; ({ const Value t25135[] = {TX(906), Value((-6.0)), b_18013}; invoke(t25134, NM(1113), SITE(16110), t25135, uint32_t(3)); }); });
(void)({ const Value t25136 = S44_18011; ({ const Value t25137[] = {({ const Value t25138 = S44_18011; ({ Arr* t25139 = array(1); spread(t25139, ({ const Value t25140 = l_18014; ({ const Value t25141[] = {Value(function(w1642, "", 2, {S44_18011}, 2))}; invoke(t25140, NM(16), SITE(16111), t25141, uint32_t(1)); }); })); const Value t25139r = invoke(t25138, NM(292), SITE(16112), t25139->a, uint32_t(t25139->n)); keep(t25139); t25139r; }); })}; invoke(t25136, NM(453), SITE(16113), t25137, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25142 = b_18013; ({ const Value t25143[] = {get(S44_18011, NM(7), SITE(16114)), get(S44_18011, NM(493), SITE(16115)), made(SHAPE(270), {Value(3.0)})}; invoke(t25142, NM(1127), SITE(16116), t25143, uint32_t(3)); }); })});
(void)({ const Value t25144 = S44_18011; ({ const Value t25145[] = {TX(1440), Value((-8.0)), element(l_18014, 0.0)}; invoke(t25144, NM(1113), SITE(16117), t25145, uint32_t(3)); }); });
(void)({ const Value t25146 = S44_18011; ({ const Value t25147[] = {({ const Value t25148 = S44_18011; ({ Arr* t25149 = array(1); spread(t25149, ({ const Value t25150 = l_18014; ({ const Value t25151[] = {Value(function(w1643, "", 1, {}, 2))}; invoke(t25150, NM(16), SITE(16118), t25151, uint32_t(1)); }); })); const Value t25149r = invoke(t25148, NM(292), SITE(16119), t25149->a, uint32_t(t25149->n)); keep(t25149); t25149r; }); })}; invoke(t25146, NM(453), SITE(16120), t25147, uint32_t(1)); }); });
(void)({ const double t25152 = 1.0; set(b_18013, NM(990), Value(t25152), SITE(16121)); t25152; });
(void)(co_await Each{({ const Value t25153 = S44_18011; ({ const Value t25154[] = {Value(4.0)}; invoke(t25153, NM(1069), SITE(16122), t25154, uint32_t(1)); }); })});
(void)({ const double t25155 = 0.0; set(b_18013, NM(990), Value(t25155), SITE(16123)); t25155; });
Value m3_18015 = ({ const Value t25156 = S44_18011; ({ const Value t25157[] = {(equal(L5_18012, TX(48)) ? TX(1206) : TX(53)), TX(13)}; invoke(t25156, NM(1129), SITE(16124), t25157, uint32_t(2)); }); });
(void)({ const Value t25158 = (equal(L5_18012, TX(48)) ? TX(1127) : TX(1389)); set(m3_18015, NM(84), t25158, SITE(16125)); t25158; });
(void)(co_await Each{({ const Value t25159 = m3_18015; ({ const Value t25160[] = {Value((num(get(S44_18011, NM(7), SITE(16126))) - 3.0)), get(S44_18011, NM(493), SITE(16127)), made(SHAPE(281), {Value(true)})}; invoke(t25159, NM(1127), SITE(16128), t25160, uint32_t(3)); }); })});
(void)({ const Value t25161 = S44_18011; ({ const Value t25162[] = {TX(1185), Value((-10.0)), m3_18015}; invoke(t25161, NM(1113), SITE(16129), t25162, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25163 = m3_18015; ({ const Value t25164[] = {TX(286), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t25163, NM(1131), SITE(16130), t25164, uint32_t(3)); }); })});
{ double i_18019 = 0.0;
for (; (i_18019 < 2.0); (i_18019 = (i_18019 + 1.0))) {
{
(void)(co_await Each{({ const Value t25166 = b_18013; ({ const Value t25167[] = {add(get(S44_18011, NM(7), SITE(16131)), Value(3.6)), get(S44_18011, NM(493), SITE(16132)), made(SHAPE(270), {Value(2.6)})}; invoke(t25166, NM(1127), SITE(16133), t25167, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25168 = m3_18015; ({ const Value t25169[] = {Value((num(get(b_18013, NM(7), SITE(16134))) - 1.7)), get(S44_18011, NM(493), SITE(16135)), made(SHAPE(281), {Value(true)})}; invoke(t25168, NM(1127), SITE(16136), t25169, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25170 = b_18013; ({ const Value t25171[] = {Value((num(get(S44_18011, NM(7), SITE(16137))) - 1.0)), get(S44_18011, NM(493), SITE(16138)), made(SHAPE(270), {Value(2.0)})}; invoke(t25170, NM(1127), SITE(16139), t25171, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25172 = m3_18015; ({ const Value t25173[] = {TX(1382), Value(1.4)}; invoke(t25172, NM(1131), SITE(16140), t25173, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t25174 = m3_18015; ({ const Value t25175[] = {TX(1390), Value(1.2), made(SHAPE(272), {Value(1.0)})}; invoke(t25174, NM(1131), SITE(16141), t25175, uint32_t(3)); }); })});
(void)({ const Value t25176 = ({ 0.0; undefined; }); set(m3_18015, NM(84), t25176, SITE(16142)); t25176; });
(void)({ const Value t25177 = m3_18015; set(b_18013, NM(1163), t25177, SITE(16143)); t25177; });
(void)({ const bool t25178 = true; set(b_18013, NM(1134), Value(t25178), SITE(16144)); t25178; });
(void)({ const double t25179 = 1.9; set(b_18013, NM(1145), Value(t25179), SITE(16145)); t25179; });
(void)({ const double t25180 = 1.0; set(b_18013, NM(1164), Value(t25180), SITE(16146)); t25180; });
(void)(co_await Each{({ const Value t25181 = m3_18015; ({ const Value t25182[] = {TX(1129), Value(2.4)}; invoke(t25181, NM(1131), SITE(16147), t25182, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25183 = m3_18015; ({ const Value t25184[] = {Value((-1.0)), made(SHAPE(270), {Value(1.0)})}; invoke(t25183, NM(143), SITE(16148), t25184, uint32_t(2)); }); })});
co_return undefined;
}
Value w1641(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1641(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68844
Value w1834(const Call& c) { (void)c;     Value p_18618 = c[0]; Value q2_18619 = c[1]; 
return Value(({ Value t28818 = element(q2_18619, 1.0); (num(t28818) - num(element(p_18618, 1.0))); }));
}
// function 68955
static Sleeper g1854(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18645 = c.fn->held_()[0]; const Value i_18653 = c.fn->held_()[1]; const Value a2_18652 = c.fn->held_()[2]; const Value p_18651 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t29079 = S44_18645; ({ const Value t29080[] = {Value((num(i_18653) * 0.3))}; invoke(t29079, NM(1069), SITE(18644), t29080, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29081 = a2_18652; ({ const Value t29082[] = {p_18651, Value((4.2 - (num(i_18653) * 0.3))), made(SHAPE(272), {Value(1.0)})}; invoke(t29081, NM(1131), SITE(18645), t29082, uint32_t(3)); }); })});
co_return undefined;
}
Value w1854(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1854(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// recipe 73727
Value f1977(Value o_19766, Value q2_19767, Value out10_19768) { Globals& G = *now_; if (missing(out10_19768)) out10_19768 = Value(object()); 
const Value t31667 = q2_19767; needObject(t31667); Value land2_19769 = get(t31667, NM(104), SITE(20389)); Value seed2_19770 = get(t31667, NM(492), SITE(20390)); Value s2_19771 = get(t31667, NM(103), SITE(20391)); Value t_19772 = get(t31667, NM(174), SITE(20392)); Value t31668 = get(t31667, NM(576), SITE(20393)); if (t31668.undef()) t31668 = Value(200.0); Value day17_19773 = t31668; Value t31669 = get(t31667, NM(677), SITE(20394)); if (t31669.undef()) t31669 = Value(0.87); Value lat2_19774 = t31669; Value t31670 = get(t31667, NM(605), SITE(20395)); if (t31670.undef()) t31670 = Value(30.0); Value el2_19775 = t31670; Value c2_19776 = ({ const Value t31671[] = {({ const Value t31672 = get(o_19766, NM(533), SITE(20396)); !t31672.none() ? t31672 : Value(0.0); })}; call(G.clamp4_264, undefined, t31671, uint32_t(1)); }); Value R6_19777 = ({ const Value t31673 = get(q2_19767, NM(650), SITE(20397)); truthy(t31673) ? t31673 : Value(object()); }); Value sere_19779 = f1978(TX(1799), R6_19777); double h4_19780 = Jmod((Jmod(num(t_19772), 24.0) + 24.0), 24.0); double doy_19781 = ({ double t31676 = ({ double t31675 = ({ Value t31674 = add(day17_19773, Value((num(t_19772) / 24.0))); Jmod(num(t31674), G.YEAR3_2304); }); (t31675 + G.YEAR3_2304); }); Jmod(t31676, G.YEAR3_2304); }); bool south_19782 = less(lat2_19774, Value(0.0), 0); Value T6_19783 = add(Value((num(day17_19773) * 24.0)), t_19772); Value temp_19784 = ({ const Value t31677 = get(o_19766, NM(490), SITE(20398)); !t31677.none() ? t31677 : Value(15.0); }); Value rain2_19785 = ({ const Value t31678[] = {({ const Value t31680 = ({ const Value t31679 = get(o_19766, NM(481), SITE(20399)); !t31679.none() ? t31679 : get(o_19766, NM(489), SITE(20400)); }); !t31680.none() ? t31680 : Value(0.0); })}; call(G.clamp4_264, undefined, t31678, uint32_t(1)); }); Value fit5_19786 = ({ const Value t31681 = element(G.FIT_2308, land2_19769); truthy(t31681) ? t31681 : get(G.FIT_2308, NM(799), SITE(20401)); });
double summer3_19787 = (0.5 - (0.5 * std::cos(({ double t31682 = ((doy_19781 - (south_19782 ? 202.0 : 20.0)) / G.YEAR3_2304); (t31682 * G.TAU26_2302); })))); Value warm16_19788 = ({ const Value t31683[] = {temp_19784, Value(5.0), Value(21.0)}; call(G.ease_267, undefined, t31683, uint32_t(3)); }); double grow3_19789 = ({ double t31685 = (num(({ const Value t31684[] = {Value(h4_19780)}; call(G.day__2310, undefined, t31684, uint32_t(1)); })) * num(warm16_19788)); (t31685 * (1.0 - (0.2 * num(sere_19779)))); }); double late3_19790 = ({ double t31690 = ({ Value t31688 = ({ const Value t31686[] = {Value(h4_19780), Value(11.8), Value(15.0)}; call(G.ease_267, undefined, t31686, uint32_t(3)); }); (num(t31688) * (1.0 - num(({ const Value t31687[] = {Value(h4_19780), Value(20.5), Value(23.6)}; call(G.ease_267, undefined, t31687, uint32_t(3)); })))); }); (t31690 * num(({ const Value t31689[] = {temp_19784, Value(12.0), Value(24.0)}; call(G.ease_267, undefined, t31689, uint32_t(3)); }))); }); Value sea_19791 = f1978(TX(646), R6_19777); double low__19792 = (equal(land2_19769, TX(56)) ? 0.7 : (equal(land2_19769, TX(48)) ? (0.7 - (0.45 * num(sere_19779))) : 0.0)); Value crag2_19793 = ({ const Value t31691[] = {Value(low__19792), Value(0.7), f1978(TX(1800), R6_19777)}; call(G.mix3_265, undefined, t31691, uint32_t(3)); }); Value hills6_19794 = ({ const Value t31692[] = {crag2_19793, Value(1.0), f1978(TX(622), R6_19777)}; call(G.mix3_265, undefined, t31692, uint32_t(3)); }); Value wind_19795 = ({ const Value t31693[] = {Value((num(({ const Value t31694 = get(o_19766, NM(600), SITE(20402)); !t31694.none() ? t31694 : Value(3.0); })) / 12.0))}; call(G.clamp4_264, undefined, t31693, uint32_t(1)); }); double frost_19796 = (1.0 - num(({ const Value t31695[] = {temp_19784, Value((-3.0)), Value(8.0)}; call(G.ease_267, undefined, t31695, uint32_t(3)); })));
Value own9_19797 = made(SHAPE(380), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_19789))), Value(((0.22 + (1.5 * grow3_19789)) + (0.5 * num(sea_19791)))), Value((0.2 + (1.2 * grow3_19789))), Value((0.05 + ((1.3 * grow3_19789) * (0.4 + (0.6 * summer3_19787))))), Value((0.15 + ((0.8 * num(warm16_19788)) * (0.4 + (0.6 * summer3_19787))))), Value(((1.9 * late3_19790) * (((equal(land2_19769, TX(47)) || equal(land2_19769, TX(493))) || equal(land2_19769, TX(509))) ? (0.25 + (0.75 * summer3_19787)) : (summer3_19787 * summer3_19787)))), Value((1.1 - (0.3 * grow3_19789))), Value(1.0), Value((((1.1 - (0.4 * grow3_19789)) + (0.5 * num(sea_19791))) + (0.3 * frost_19796))), Value((({ double t31696 = (1.05 + (0.4 * num(sea_19791))); (t31696 + (0.3 * num(wind_19795))); }) - (0.25 * grow3_19789))), Value(({ double t31702 = (0.55 + (0.7 * ({ double t31701 = ({ Value t31699 = ({ const Value t31697[] = {Value(h4_19780), Value(4.0), Value(5.5)}; call(G.ease_267, undefined, t31697, uint32_t(3)); }); (num(t31699) * (1.0 - num(({ const Value t31698[] = {Value(h4_19780), Value(8.0), Value(10.0)}; call(G.ease_267, undefined, t31698, uint32_t(3)); })))); }); Jmax(t31701, num(({ const Value t31700[] = {Value(h4_19780), Value(16.0), Value(18.5)}; call(G.ease_267, undefined, t31700, uint32_t(3)); }))); }))); (t31702 + (0.3 * num(sea_19791))); })), Value(((0.3 + (0.75 * grow3_19789)) + (0.25 * num(wind_19795)))), Value((0.1 + ((((0.9 * late3_19790) + (0.3 * num(wind_19795))) * (0.35 + (0.65 * summer3_19787))) * num(warm16_19788)))), Value((0.7 + (0.6 * frost_19796))), Value(({ double t31703 = (0.25 + (0.9 * num(hills6_19794))); (t31703 * (0.55 + (0.8 * num(wind_19795)))); })), Value((0.4 + (0.4 * num(wind_19795)))), Value((((({ double t31706 = (1.5 * num(({ const Value t31704[] = {Value(h4_19780), Value(4.5), Value(7.0)}; call(G.ease_267, undefined, t31704, uint32_t(3)); }))); (t31706 * (1.0 - num(({ const Value t31705[] = {Value(h4_19780), Value(11.0), Value(14.5)}; call(G.ease_267, undefined, t31705, uint32_t(3)); })))); }) * summer3_19787) * num(warm16_19788)) + 0.12)), Value((((0.1 + ({ double t31709 = (1.25 * num(({ const Value t31707[] = {Value(h4_19780), Value(15.5), Value(18.5)}; call(G.ease_267, undefined, t31707, uint32_t(3)); }))); (t31709 * (1.0 - num(({ const Value t31708[] = {Value(h4_19780), Value(21.5), Value(23.5)}; call(G.ease_267, undefined, t31708, uint32_t(3)); })))); })) * summer3_19787) * num(warm16_19788)))});
(void)({ const Value t31710 = own9_19797; const Value t31712 = get(t31710, NM(1268), SITE(20403)); const double t31713 = (num(t31712) * (1.0 - (0.6 * num(sere_19779)))); set(t31710, NM(1268), Value(t31713), SITE(20404)); t31713; });
(void)({ const Value t31714 = own9_19797; const Value t31716 = get(t31714, NM(1177), SITE(20405)); const double t31717 = (num(t31716) * (1.0 - (0.5 * num(sere_19779)))); set(t31714, NM(1177), Value(t31717), SITE(20406)); t31717; });
if (equal(land2_19769, TX(493))) {
{
(void)({ const Value t31718 = own9_19797; const Value t31720 = get(t31718, NM(1268), SITE(20407)); const double t31721 = (num(t31720) * (1.0 + (3.0 * num(sea_19791)))); set(t31718, NM(1268), Value(t31721), SITE(20408)); t31721; });
(void)({ const Value t31722 = own9_19797; const Value t31724 = get(t31722, NM(1177), SITE(20409)); const double t31725 = (num(t31724) * (1.0 + (1.5 * num(sea_19791)))); set(t31722, NM(1177), Value(t31725), SITE(20410)); t31725; });
(void)({ const Value t31726 = own9_19797; const Value t31728 = get(t31726, NM(1262), SITE(20411)); const double t31729 = (num(t31728) * (1.0 - (0.9 * num(sea_19791)))); set(t31726, NM(1262), Value(t31729), SITE(20412)); t31729; });
(void)({ const Value t31730 = own9_19797; const Value t31732 = get(t31730, NM(1260), SITE(20413)); const double t31733 = (num(t31732) * (1.0 - (0.85 * num(sea_19791)))); set(t31730, NM(1260), Value(t31733), SITE(20414)); t31733; });
}
}
Value w_19798 = ({ const Value t31735 = out10_19768; Value t31734 = get(t31735, NM(4), SITE(20415)); if (!truthy(t31734)) { t31734 = Value(object()); set(t31735, NM(4), t31734, SITE(20416)); } t31734; });
double sum5_19799 = 0.0;
{ double i_19812 = 0.0;
for (; ({ double t31737 = i_19812; less(Value(t31737), lengthOf(G.NAMES4_2306, SITE(20417)), 0); }); (i_19812 = (i_19812 + 1.0))) {
{
Value k_19813 = ({ Value t31738 = G.NAMES4_2306; element(t31738, i_19812); }); double n3_19814 = ({ double t31743 = (0.68 * num(({ const Value t31739[] = {seed2_19770, Value((3000.0 + i_19812)), Value(({ double t31740 = (num(s2_19771) / G.WAY2_2312); (t31740 + (num(T6_19783) * G.HOURS_2313)); }))}; call(G.noise_269, undefined, t31739, uint32_t(3)); }))); (t31743 + (0.42 * num(({ const Value t31741[] = {seed2_19770, Value((3040.0 + i_19812)), Value(({ double t31742 = (num(s2_19771) / (G.WAY2_2312 * 0.43)); (t31742 - ((num(T6_19783) * G.HOURS_2313) * 1.3)); }))}; call(G.noise_269, undefined, t31741, uint32_t(3)); })))); }); double v_19815 = ({ double t31748 = (({ double t31747 = ({ Value t31745 = ({ const Value t31744 = element(fit5_19786, k_19813); !t31744.none() ? t31744 : Value(1.0); }); (num(t31745) * num(element(own9_19797, k_19813))); }); (t31747 * num(add(Value(0.004), ({ const Value t31746[] = {c2_19776, get(element(G.SKIES_2305, k_19813), NM(186), SITE(20418))}; call(G.bell2_2309, undefined, t31746, uint32_t(2)); })))); }) * std::exp((1.75 * n3_19814))); Jpow(t31748, G.SHARP2_2311); });
(void)({ const double t31749 = v_19815; put(w_19798, k_19813, Value(t31749)); t31749; });
(void)(sum5_19799 = (sum5_19799 + v_19815));
}
} }
Value a2_19800 = ({ const Value t31751 = out10_19768; Value t31750 = get(t31751, NM(60), SITE(20419)); if (!truthy(t31750)) { t31750 = Value(object()); set(t31751, NM(60), t31750, SITE(20420)); } t31750; });
for (Walk t31752(G.OF2_2307); t31752.next();) { Value k_19816 = t31752.now();
(void)({ const double t31753 = 0.0; put(a2_19800, k_19816, Value(t31753)); t31753; });
}
Value top3_19801 = TX(118); double most2_19802 = 0.0;
for (Walk t31754(G.NAMES4_2306); t31754.next();) { Value k_19817 = t31754.now();
{
double v_19818 = ({ const Value t31755 = w_19798; const Value t31756 = k_19817; const Value t31757 = element(t31755, t31756); const double t31758 = (num(t31757) / sum5_19799); put(t31755, t31756, Value(t31758)); t31758; });
if ((v_19818 > most2_19802)) {
{
(void)(most2_19802 = v_19818);
(void)(top3_19801 = k_19817);
}
}
Value e_19819 = element(G.SKIES_2305, k_19817);
for (Keys t31759(e_19819); t31759.next();) { Value m3_19820 = t31759.now();
if (!equal(m3_19820, TX(76))) {
(void)({ const Value t31760 = a2_19800; const Value t31761 = m3_19820; const Value t31762 = element(t31760, t31761); const Value t31763 = add(t31762, Value((v_19818 * num(element(e_19819, m3_19820))))); put(t31760, t31761, t31763); t31763; });
}
}
}
}
Value wet7_19803 = ({ const Value t31764[] = {rain2_19785, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t31764, uint32_t(3)); }); double dry6_19804 = (1.0 - num(wet7_19803));
for (Walk t31765(G.OF2_2307); t31765.next();) { Value k_19821 = t31765.now();
(void)({ const Value t31766 = a2_19800; const Value t31767 = k_19821; const Value t31768 = element(t31766, t31767); const double t31769 = (num(t31768) * num((((equal(k_19821, TX(1115)) || equal(k_19821, TX(1802))) || equal(k_19821, TX(1803))) ? Value(1.0) : ((equal(k_19821, TX(1801)) || equal(k_19821, TX(1797))) ? ({ const Value t31770[] = {Value(1.0), Value(0.35), wet7_19803}; call(G.mix3_265, undefined, t31770, uint32_t(3)); }) : Value((dry6_19804 * num(({ const Value t31771[] = {Value(1.0), Value(0.6), wet7_19803}; call(G.mix3_265, undefined, t31771, uint32_t(3)); })))))))); put(t31766, t31767, Value(t31769)); t31769; });
}
(void)({ const double t31773 = ({ Value t31772 = get(a2_19800, NM(268), SITE(20421)); Jmax(num(t31772), (0.9 * num(wet7_19803))); }); set(a2_19800, NM(268), Value(t31773), SITE(20422)); t31773; });
(void)({ const double t31776 = ({ double t31775 = ({ Value t31774 = get(a2_19800, NM(1244), SITE(20423)); (num(t31774) * (1.0 - (0.3 * num(wet7_19803)))); }); Jmax(t31775, (0.55 * num(wet7_19803))); }); set(a2_19800, NM(1244), Value(t31776), SITE(20424)); t31776; });
(void)({ const double t31780 = ({ Value t31779 = get(a2_19800, NM(1245), SITE(20425)); Jmax(num(t31779), ({ double t31778 = (0.7 * num(wet7_19803)); (t31778 * (1.0 - num(({ const Value t31777[] = {rain2_19785, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t31777, uint32_t(3)); })))); })); }); set(a2_19800, NM(1245), Value(t31780), SITE(20426)); t31780; });
if (less(get(o_19766, NM(1262), SITE(20427)), Value(0.02), 1)) {
(void)({ const double t31785 = ({ Value t31784 = get(a2_19800, NM(1272), SITE(20428)); Jmax(num(t31784), ({ double t31783 = (0.8 * num(({ const Value t31781[] = {get(o_19766, NM(1262), SITE(20429))}; call(G.clamp4_264, undefined, t31781, uint32_t(1)); }))); (t31783 * (1.0 - num(({ const Value t31782[] = {c2_19776, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t31782, uint32_t(3)); })))); })); }); set(a2_19800, NM(1272), Value(t31785), SITE(20430)); t31785; });
}
(void)({ const double t31799 = ({ double t31798 = ({ Value t31793 = get(a2_19800, NM(1273), SITE(20431)); double t31794 = (0.95 * num(({ const Value t31786[] = {rain2_19785, Value(0.08), Value(0.45)}; call(G.ease_267, undefined, t31786, uint32_t(3)); }))); double t31795 = (0.8 * num(({ const Value t31787[] = {({ const Value t31788 = get(o_19766, NM(1262), SITE(20432)); !t31788.none() ? t31788 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t31787, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t31793), t31794), t31795), ({ double t31792 = (0.7 * num(({ const Value t31789[] = {({ const Value t31790 = get(o_19766, NM(600), SITE(20433)); !t31790.none() ? t31790 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_267, undefined, t31789, uint32_t(3)); }))); (t31792 * num(({ const Value t31791[] = {c2_19776, Value(0.4), Value(0.8)}; call(G.ease_267, undefined, t31791, uint32_t(3)); }))); })); }); (t31798 * (1.0 - num(({ const Value t31796[] = {({ const Value t31797 = get(o_19766, NM(534), SITE(20434)); !t31797.none() ? t31797 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t31796, uint32_t(3)); })))); }); set(a2_19800, NM(1273), Value(t31799), SITE(20435)); t31799; });
Value heap5_19805 = ({ const Value t31800[] = {Value(0.35), Value(1.0), Value(({ double t31802 = (0.6 * num(sea_19791)); Jmax(Jmax(grow3_19789, t31802), (0.55 * num(({ const Value t31801[] = {c2_19776, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t31801, uint32_t(3)); })))); }))}; call(G.mix3_265, undefined, t31800, uint32_t(3)); });
(void)({ const Value t31803 = a2_19800; const Value t31805 = get(t31803, NM(1274), SITE(20436)); const double t31806 = (num(t31805) * num(heap5_19805)); set(t31803, NM(1274), Value(t31806), SITE(20437)); t31806; });
(void)({ const Value t31807 = a2_19800; const Value t31809 = get(t31807, NM(1275), SITE(20438)); const double t31810 = (num(t31809) * num(heap5_19805)); set(t31807, NM(1275), Value(t31810), SITE(20439)); t31810; });
(void)({ const Value t31811 = a2_19800; const Value t31813 = get(t31811, NM(1276), SITE(20440)); const double t31814 = (num(t31813) * ({ Value t31816 = ({ const Value t31815[] = {el2_19775, Value((-4.0)), Value(2.0)}; call(G.ease_267, undefined, t31815, uint32_t(3)); }); (num(t31816) * ((equal(land2_19769, TX(493)) || equal(land2_19769, TX(509))) ? 0.4 : 1.0)); })); set(t31811, NM(1276), Value(t31814), SITE(20441)); t31814; });
double calm2_19806 = (1.0 - num(({ const Value t31817[] = {({ const Value t31819 = ({ const Value t31818 = get(o_19766, NM(989), SITE(20442)); !t31818.none() ? t31818 : get(o_19766, NM(600), SITE(20443)); }); !t31819.none() ? t31819 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_267, undefined, t31817, uint32_t(3)); }))); double dawn_19807 = ({ Value t31822 = ({ const Value t31820[] = {Value(h4_19780), Value(2.5), Value(5.5)}; call(G.ease_267, undefined, t31820, uint32_t(3)); }); (num(t31822) * (1.0 - num(({ const Value t31821[] = {Value(h4_19780), Value((8.4 + (2.0 * frost_19796))), Value((10.4 + (2.2 * frost_19796)))}; call(G.ease_267, undefined, t31821, uint32_t(3)); })))); }); double eve6_19808 = ({ double t31825 = (num(({ const Value t31823[] = {Value(h4_19780), Value(20.0), Value(22.5)}; call(G.ease_267, undefined, t31823, uint32_t(3)); })) * 0.4); (t31825 + ((h4_19780 < 3.0) ? (0.4 * (1.0 - num(({ const Value t31824[] = {Value(h4_19780), Value(0.0), Value(3.0)}; call(G.ease_267, undefined, t31824, uint32_t(3)); })))) : 0.0)); }); Value chance_19809 = ({ const Value t31826[] = {({ Value t31830 = ({ const Value t31827[] = {seed2_19770, Value(3090.0), Value(({ double t31828 = (num(s2_19771) / 26000.0); (t31828 + (num(T6_19783) * 0.11)); }))}; call(G.noise_269, undefined, t31827, uint32_t(3)); }); add(t31830, Value((0.25 * (1.0 - num(({ const Value t31829[] = {temp_19784, Value(4.0), Value(16.0)}; call(G.ease_267, undefined, t31829, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_267, undefined, t31826, uint32_t(3)); }); Value damp_19810 = ({ const Value t31831[] = {Value((equal(land2_19769, TX(48)) ? 0.45 : 1.0)), Value(0.06), sere_19779}; call(G.mix3_265, undefined, t31831, uint32_t(3)); });
(void)({ const Value t31853 = ({ const Value t31832[] = {Value(({ double t31852 = ({ double t31848 = ({ double t31835 = (((num(({ const Value t31833[] = {Value((dawn_19807 + eve6_19808))}; call(G.clamp4_264, undefined, t31833, uint32_t(1)); })) * calm2_19806) * num(chance_19809)) * num(damp_19810)); (t31835 * (1.0 - num(({ const Value t31834[] = {c2_19776, Value(0.4), Value(0.9)}; call(G.ease_267, undefined, t31834, uint32_t(3)); })))); }); double t31849 = (({ double t31842 = (({ double t31839 = (0.8 * num(({ const Value t31836[] = {({ const Value t31837 = get(o_19766, NM(754), SITE(20444)); !t31837.none() ? t31837 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t31836, uint32_t(3)); }))); (t31839 * (1.0 - num(({ const Value t31838[] = {rain2_19785, Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t31838, uint32_t(3)); })))); }) * calm2_19806); (t31842 * num(({ const Value t31840[] = {({ const Value t31841[] = {seed2_19770, Value(3091.0), Value((num(s2_19771) / 15000.0))}; call(G.noise_269, undefined, t31841, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_267, undefined, t31840, uint32_t(3)); }))); }) * num(damp_19810)); Jmax(Jmax(t31848, t31849), ({ double t31847 = (0.75 * num(({ const Value t31843[] = {({ const Value t31844 = get(o_19766, NM(1277), SITE(20445)); !t31844.none() ? t31844 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_267, undefined, t31843, uint32_t(3)); }))); (t31847 * (1.0 - num(({ const Value t31845[] = {({ const Value t31846 = get(o_19766, NM(1277), SITE(20446)); !t31846.none() ? t31846 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t31845, uint32_t(3)); })))); })); }); (t31852 * (1.0 - num(({ const Value t31850[] = {({ const Value t31851 = get(o_19766, NM(1278), SITE(20447)); !t31851.none() ? t31851 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t31850, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t31832, uint32_t(1)); }); set(out10_19768, NM(1246), t31853, SITE(20448)); t31853; });
(void)({ const Value t31865 = ({ const Value t31854[] = {Value(({ double t31864 = ({ double t31860 = ({ double t31858 = ({ double t31856 = ((equal(land2_19769, TX(56)) ? 1.0 : (0.5 * num(({ const Value t31855[] = {Value((num(hills6_19794) * 4.0))}; call(G.clamp4_264, undefined, t31855, uint32_t(1)); })))) * calm2_19806); (t31856 * (1.0 - num(wet7_19803))); }); (t31858 * (1.0 - num(({ const Value t31857[] = {c2_19776, Value(0.55), Value(0.95)}; call(G.ease_267, undefined, t31857, uint32_t(3)); })))); }); (t31860 * num(({ const Value t31859[] = {Value(dawn_19807), Value((1.0 - (0.45 * grow3_19789))), Value(frost_19796)}; call(G.mix3_265, undefined, t31859, uint32_t(3)); }))); }); (t31864 * num(({ const Value t31861[] = {add(({ const Value t31862[] = {seed2_19770, Value(3092.0), Value(({ double t31863 = (num(s2_19771) / 40000.0); (t31863 + (num(T6_19783) * 0.05)); }))}; call(G.noise_269, undefined, t31862, uint32_t(3)); }), Value((0.5 * frost_19796))), Value((-0.05)), Value(0.45)}; call(G.ease_267, undefined, t31861, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t31854, uint32_t(1)); }); set(out10_19768, NM(599), t31865, SITE(20449)); t31865; });
{
double ln_19822 = (std::fabs(num(lat2_19774)) / G.RAD5_2303); double week2_19823 = (south_19782 ? std::fabs((Jmod(((doy_19781 - 355.0) + 547.0), G.YEAR3_2304) - 182.0)) : std::fabs((doy_19781 - 178.0)));
(void)({ Value t31879 = get(out10_19768, NM(60), SITE(20450)); ({ const double t31878 = ({ double t31877 = ({ double t31874 = ({ double t31872 = ({ double t31870 = ({ Value t31868 = ({ const Value t31866[] = {Value(ln_19822), Value(44.0), Value(49.0)}; call(G.ease_267, undefined, t31866, uint32_t(3)); }); (num(t31868) * (1.0 - num(({ const Value t31867[] = {Value(week2_19823), Value(28.0), Value(46.0)}; call(G.ease_267, undefined, t31867, uint32_t(3)); })))); }); (t31870 * num(({ const Value t31869[] = {Value((-num(el2_19775))), Value(5.5), Value(8.0)}; call(G.ease_267, undefined, t31869, uint32_t(3)); }))); }); (t31872 * (1.0 - num(({ const Value t31871[] = {Value((-num(el2_19775))), Value(14.0), Value(17.0)}; call(G.ease_267, undefined, t31871, uint32_t(3)); })))); }); (t31874 * (1.0 - num(({ const Value t31873[] = {c2_19776, Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t31873, uint32_t(3)); })))); }); (t31877 * num(({ const Value t31875[] = {({ const Value t31876[] = {seed2_19770, Value(3093.0), Value(((std::floor(((num(T6_19783) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_269, undefined, t31876, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_267, undefined, t31875, uint32_t(3)); }))); }); set(t31879, NM(1279), Value(t31878), SITE(20451)); t31878; }); });
}
(void)({ const double t31885 = ({ Value t31884 = ({ const Value t31880[] = {get(a2_19800, NM(1280), SITE(20452)), Value(0.35), Value(0.7)}; call(G.ease_267, undefined, t31880, uint32_t(3)); }); (num(t31884) * num(({ const Value t31881[] = {({ const Value t31882[] = {seed2_19770, Value(3094.0), Value(({ double t31883 = (num(s2_19771) / 30000.0); (t31883 + (num(T6_19783) * 0.3)); }))}; call(G.noise_269, undefined, t31882, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_267, undefined, t31881, uint32_t(3)); }))); }); set(out10_19768, NM(1281), Value(t31885), SITE(20453)); t31885; });
(void)({ const Value t31886 = top3_19801; set(out10_19768, NM(13), t31886, SITE(20454)); t31886; });
(void)({ const double t31887 = most2_19802; set(out10_19768, NM(3), Value(t31887), SITE(20455)); t31887; });
(void)({ const Value t31888 = c2_19776; set(out10_19768, NM(1063), t31888, SITE(20456)); t31888; });
return out10_19768;
}
// lowFog 74655
Value f2003(Value K2_20136, Value was_20137, Value z_20138) { Globals& G = *now_; 
Value H7_20139 = ({ const Value t32378 = G.heavens2_2334; ({ const Value t32379[] = {get(K2_20136, NM(500), SITE(20937))}; invoke(t32378, NM(75), SITE(20938), t32379, uint32_t(1)); }); }); Value R6_20140 = ({ Value t32381; t32381 = ({ const Value t32382 = H7_20139; if (t32382.none()) goto L32380; get(t32382, NM(329), SITE(20939)); }); L32380: t32381; });
if (!truthy(R6_20140)) {
return undefined;
}
if (less(get(R6_20140, NM(599), SITE(20940)), Value(0.02), 1)) {
(void)f2005(K2_20136, H7_20139, get(R6_20140, NM(599), SITE(20941)), was_20137, z_20138);
}
Value a2_20141 = get(R6_20140, NM(1246), SITE(20942));
if (((less(a2_20141, Value(0.03), 0) || less(z_20138, Value(140.0), 0)) || less(was_20137, Value(8000.0), 1))) {
return undefined;
}
const Value t32383 = K2_20136; needObject(t32383); Value c2_20142 = get(t32383, NM(186), SITE(20943)); Value box11_20143 = get(t32383, NM(476), SITE(20944)); Value right2_20144 = get(t32383, NM(595), SITE(20945)); Value L5_20145 = get(t32383, NM(207), SITE(20946)); Value s2_20146 = get(t32383, NM(103), SITE(20947)); Value PX_20147 = get(t32383, NM(592), SITE(20948)); Value PY_20148 = get(t32383, NM(593), SITE(20949)); Value f3_20149 = get(t32383, NM(116), SITE(20950)); Value dz_20150 = get(t32383, NM(587), SITE(20951)); Value world_20151 = get(t32383, NM(500), SITE(20952)); Value land2_20152 = get(t32383, NM(104), SITE(20953)); Value time_20153 = get(t32383, NM(502), SITE(20954)); Value here3_20154 = get(t32383, NM(501), SITE(20955)); double zz_20155 = std::sqrt((num(was_20137) * num(z_20138))); double m3_20156 = (num(f3_20149) / num(add(Value(zz_20155), dz_20150))); double G22_20157 = (190.0 + (zz_20155 * 0.55)); Value b_20158 = ({ const Value t32384[] = {s2_20146, Value(zz_20155)}; call(PX_20147, undefined, t32384, uint32_t(2)); }); double lo_20159 = (std::floor((num(add(s2_20146, Value(((num(get(box11_20143, NM(7), SITE(20956))) - num(b_20158)) / m3_20156)))) / G22_20157)) - 1.0); double hi_20160 = (std::ceil((num(add(s2_20146, Value(((num(right2_20144) - num(b_20158)) / m3_20156)))) / G22_20157)) + 1.0);
{ Box* i_20161 = box(Value(lo_20159));
for (bool t32385 = false;; t32385 = true) { if (t32385) { i_20161 = box(i_20161->v); (i_20161->v = Value((num(i_20161->v) + 1.0)));
 } if (!less(i_20161->v, Value(hi_20160), 2)) break;
{
Value come_20163 = ({ const Value t32386[] = {Value((({ double t32387 = (num(a2_20141) * 1.15); (t32387 - num(f2004(0.0, H7_20139, i_20161, z_20138))); }) / 0.25))}; call(G.clamp4_264, undefined, t32386, uint32_t(1)); });
if (less(come_20163, Value(0.0), 2)) {
continue;
}
Value id_20164 = glue({z_20138, TX(115), i_20161->v});
Value q2_20165 = ({ const Value t32388 = get(H7_20139, NM(1319), SITE(20957)); ({ const Value t32389[] = {id_20164}; invoke(t32388, NM(75), SITE(20958), t32389, uint32_t(1)); }); });
if (({ Value t32390 = q2_20165; equal(t32390, ({ 0.0; undefined; })); })) {
{
double X_20173 = (num(({ Value t32391 = i_20161->v; add(t32391, f2004(1.0, H7_20139, i_20161, z_20138)); })) * G22_20157); double d_20174 = (50.0 + (zz_20155 * 0.16)); Value y2_20175 = ({ const Value t32392 = land2_20152; ({ const Value t32393[] = {Value(X_20173), Value(zz_20155)}; invoke(t32392, NM(81), SITE(20959), t32393, uint32_t(2)); }); }); double dip2_20176 = ((num(({ Value t32398 = ({ const Value t32394 = land2_20152; ({ const Value t32395[] = {Value((X_20173 - d_20174)), Value(zz_20155)}; invoke(t32394, NM(81), SITE(20960), t32395, uint32_t(2)); }); }); add(t32398, ({ const Value t32396 = land2_20152; ({ const Value t32397[] = {Value((X_20173 + d_20174)), Value(zz_20155)}; invoke(t32396, NM(81), SITE(20961), t32397, uint32_t(2)); }); })); })) / 2.0) - num(y2_20175));
(void)(q2_20165 = (less(y2_20175, Value(1.5), 0) ? listed({Value(X_20173), Value(Jmax(0.0, num(y2_20175))), Value(1.0)}) : ((dip2_20176 > (0.004 * zz_20155)) ? listed({Value(X_20173), y2_20175, ({ const Value t32399[] = {Value(dip2_20176), Value((0.004 * zz_20155)), Value((0.02 * zz_20155))}; call(G.ease_267, undefined, t32399, uint32_t(3)); })}) : (((std::fabs(dip2_20176) < (0.0025 * zz_20155)) && less(f2004(5.0, H7_20139, i_20161, z_20138), Value(0.4), 0)) ? listed({Value(X_20173), y2_20175, Value(0.8)}) : null))));
if (less(get(get(H7_20139, NM(1319), SITE(20962)), NM(111), SITE(20963)), Value(700.0), 1)) {
(void)({ const Value t32400 = get(H7_20139, NM(1319), SITE(20964)); invoke(t32400, NM(530), SITE(20965), nullptr, uint32_t(0)); });
}
(void)({ const Value t32401 = get(H7_20139, NM(1319), SITE(20966)); ({ const Value t32402[] = {id_20164, q2_20165}; invoke(t32401, NM(76), SITE(20967), t32402, uint32_t(2)); }); });
}
}
if (!truthy(q2_20165)) {
continue;
}
double W9_20166 = (((150.0 + (zz_20155 * 0.42)) * num(({ const Value t32403[] = {Value(0.7), Value(1.3), f2004(2.0, H7_20139, i_20161, z_20138)}; call(G.mix3_265, undefined, t32403, uint32_t(3)); }))) * m3_20156); double T6_20167 = (W9_20166 * num(({ const Value t32404[] = {Value(0.11), Value(0.17), f2004(3.0, H7_20139, i_20161, z_20138)}; call(G.mix3_265, undefined, t32404, uint32_t(3)); }))); Value x_20168 = ({ const Value t32405[] = {({ Value t32407 = element(q2_20165, 0.0); add(t32407, Value((std::sin(num(({ double t32406 = (num(time_20153) * 0.02); add(Value(t32406), i_20161->v); }))) * 12.0))); }), Value(zz_20155)}; call(PX_20147, undefined, t32405, uint32_t(2)); }); Value y_20169 = add(({ const Value t32408[] = {element(q2_20165, 1.0), Value(zz_20155)}; call(PY_20148, undefined, t32408, uint32_t(2)); }), Value((T6_20167 * 0.22)));
if ((({ Value t32409 = add(x_20168, Value((W9_20166 / 2.0))); less(t32409, get(box11_20143, NM(7), SITE(20968)), 0); }) || less(Value((num(x_20168) - (W9_20166 / 2.0))), right2_20144, 1))) {
continue;
}
double e_20170 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_20161->v) * 7.0)), z_20138))), 6.0)); Value k_20171 = ({ const Value t32410 = H7_20139; ({ const Value t32411[] = {Value((-e_20170)), TX(1798), Value(256.0), Value(48.0), Value(((e_20170 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(392), {L5_20145, K2_20136, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t32410, NM(75), SITE(20969), t32411, uint32_t(9)); }); });
if (!truthy(k_20171)) {
continue;
}
(void)({ const double t32418 = ({ double t32417 = ({ double t32414 = ({ double t32412 = (0.82 * num(come_20163)); (t32412 * num(element(q2_20165, 2.0))); }); (t32414 * num(({ const Value t32413[] = {Value((num(time_20153) - num(get(k_20171, NM(1316), SITE(20970))))), Value(0.0), Value(G.VEIL_2330)}; call(G.ease_267, undefined, t32413, uint32_t(3)); }))); }); (t32417 * (1.0 - num(({ const Value t32415[] = {({ const Value t32416 = get(here3_20154, NM(1246), SITE(20971)); truthy(t32416) ? t32416 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t32415, uint32_t(3)); })))); }); set(c2_20142, NM(30), Value(t32418), SITE(20972)); t32418; });
(void)({ const Value t32419 = c2_20142; ({ const Value t32420[] = {get(k_20171, NM(907), SITE(20973)), Value((num(x_20168) - (W9_20166 / 2.0))), Value((num(y_20169) - T6_20167)), Value(W9_20166), Value(T6_20167)}; invoke(t32419, NM(47), SITE(20974), t32420, uint32_t(5)); }); });
}
} }
(void)({ const double t32421 = 1.0; set(c2_20142, NM(30), Value(t32421), SITE(20975)); t32421; });
return undefined;
}
// function 78769
Value w2056(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_20483 = c.fn->held_()[0]; const Value A3_20484 = c.fn->held_()[1]; const Value o_20482 = c.fn->held_()[2];  Value p_20485 = c[0]; 
return ({ const Value t33131 = get(G.W3_2494, NM(1394), SITE(21361)); const Value t33132 = element(t33131, element(q2_20483, 0.0)); ({ const Value t33133[] = {p_20485, made(SHAPE(404), {get(A3_20484, NM(166), SITE(21362)), get(A3_20484, NM(394), SITE(21363)), get(element(get(A3_20484, NM(236), SITE(21364)), 0.0), NM(61), SITE(21365))}), ({ const Value t33134 = get(o_20482, NM(380), SITE(21366)); truthy(t33134) ? t33134 : Value(0.0); }), Value(0.0), made(SHAPE(405), {Value(!!truthy(get(o_20482, NM(617), SITE(21367)))), ({ const Value t33135 = get(o_20482, NM(174), SITE(21368)); truthy(t33135) ? t33135 : Value(0.0); }), Value(1.0), get(o_20482, NM(1223), SITE(21369)), ({ const Value t33136 = get(o_20482, NM(164), SITE(21370)); truthy(t33136) ? t33136 : Value(0.0); }), get(o_20482, NM(294), SITE(21371))})}; call(t33132, t33131, t33133, uint32_t(5)); }); });
}
// function 83349
Value w2330(const Call& c) { (void)c;   Box* e_22893 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v2_22898 = c[0]; 
return Value((num(v2_22898) * (truthy(e_22893->v) ? 1.14 : 0.8)));
}
// function 83968
Value w2387(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39545 = c2_22019->v; invoke(t39545, NM(204), SITE(25141), nullptr, uint32_t(0)); });
}
// eachTree 84031
Value f2392(Value l_23351, Value draw5_23352, Value line11_23353, Box* c2_22019) { Globals& G = *now_; 

{ double i_23357 = 0.0;
for (; ({ double t39564 = i_23357; less(Value(t39564), lengthOf(l_23351, SITE(25152)), 0); }); (void)(i_23357 = (i_23357 + 5.0))) {
if (less(element(l_23351, (i_23357 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t39565 = c2_22019->v; invoke(t39565, NM(119), SITE(25153), nullptr, uint32_t(0)); });
(void)({ const Value t39566[] = {Value(i_23357)}; call(draw5_23352, undefined, t39566, uint32_t(1)); });
(void)({ const Value t39567 = c2_22019->v; invoke(t39567, NM(204), SITE(25154), nullptr, uint32_t(0)); });
}
}
} }
(void)f2393(34.0, c2_22019, l_23351, draw5_23352);
(void)({ const Value t39568[] = {Value(function(w2394, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2))}; call(G.plain2_1087, undefined, t39568, uint32_t(1)); });
if (truthy(line11_23353)) {
(void)f2393(1000000000.0, c2_22019, l_23351, draw5_23352);
}
return undefined;
}
// function 84118
Value w2404(const Call& c) { (void)c;     Value w2_23422 = c[0]; 
return get(w2_23422, NM(65), SITE(25208));
}
// now4 81937
Value f2584(Value q2_24666, Box* doy_22066) { 
return (equal(Value(kindOf(q2_24666)), TX(543)) ? ({ const Value t43094[] = {doy_22066->v}; call(q2_24666, undefined, t43094, uint32_t(1)); }) : q2_24666);
}
Value w2584(const Call& c) { (void)c; Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2584(c[0], doy_22066)); }
// function 86629
Value w2715(const Call& c) { (void)c;     Value q2_25281 = c[0]; 
return Value(less(get(q2_25281, NM(61), SITE(27878)), Value(4.0), 3));
}
// long4 88223
Value f2740(double a2_25424, double w2_25425, double H7_25426, double R6_25427, Value wall6_25428, Value roof6_25429, Value walls2_25403, Value dim15_25398, Value css12_25392, Value mixc18_25393, Value K2_25386, Value o_25390, Value L5_25394, Value c2_25391, Value X_25400, Value Yb_25401, Value x_25387, Value m3_25389, Value y_25388) { 
(void)({ const Value t44266 = walls2_25403; ({ const Value t44267[] = {listed({Value(a2_25424), Value(w2_25425), Value(H7_25426), Value(0.0)})}; invoke(t44266, NM(2), SITE(28063), t44267, uint32_t(1)); }); });
(void)({ Value t44268 = listed({listed({Value(a2_25424), Value(0.0)}), listed({Value(a2_25424), Value(H7_25426)}), listed({Value((a2_25424 + w2_25425)), Value(H7_25426)}), listed({Value((a2_25424 + w2_25425)), Value(0.0)})}); f2738(t44268, f2734(wall6_25428, css12_25392, mixc18_25393, K2_25386, o_25390, L5_25394), c2_25391, X_25400, Yb_25401, x_25387, m3_25389, y_25388); });
(void)({ Value t44269 = listed({listed({Value((a2_25424 - 0.6)), Value((H7_25426 - 0.1))}), listed({Value((a2_25424 + 1.4)), Value((H7_25426 + R6_25427))}), listed({Value(((a2_25424 + w2_25425) - 1.4)), Value((H7_25426 + R6_25427))}), listed({Value(((a2_25424 + w2_25425) + 0.6)), Value((H7_25426 - 0.1))})}); f2738(t44269, f2735(roof6_25429, K2_25386, dim15_25398, css12_25392, mixc18_25393, o_25390, L5_25394), c2_25391, X_25400, Yb_25401, x_25387, m3_25389, y_25388); });
return undefined;
}
// function 91747
Value w2844(const Call& c) { (void)c;   const Value d_26151 = c.fn->held_()[0];  Value i_26155 = c[0]; 
return Value(less(element(d_26151, i_26155), Value(0.03), 1));
}
// function 98556
Value w2997(const Call& c) { (void)c;   const Value K2_27153 = c.fn->held_()[0]; const Value X_27154 = c.fn->held_()[1]; const Value z_27155 = c.fn->held_()[2]; const Value i_27156 = c.fn->held_()[3];   
(void)({ const Value t47968 = K2_27153; ({ const Value t47969[] = {Value((num(X_27154) - 2.9)), z_27155, ({ Obj* t47970 = object(3); copyInto(t47970, ({ const Value t47971 = K2_27153; ({ const Value t47972[] = {i_27156}; invoke(t47971, NM(631), SITE(30294), t47972, uint32_t(1)); }); })); t47970->put(NM(361), TX(1320)); t47970->put(NM(801), TX(1497)); Value{t47970}; })}; invoke(t47968, NM(505), SITE(30295), t47969, uint32_t(3)); }); });
(void)({ const Value t47973 = K2_27153; ({ const Value t47974[] = {add(X_27154, Value(3.8)), z_27155, ({ Obj* t47975 = object(4); copyInto(t47975, ({ const Value t47976 = K2_27153; ({ const Value t47977[] = {add(i_27156, Value(1.0))}; invoke(t47976, NM(631), SITE(30296), t47977, uint32_t(1)); }); })); t47975->put(NM(84), ((Jmod(num(get(K2_27153, NM(502), SITE(30297))), 20.0) < 9.0) ? TX(1075) : TX(1074))); t47975->put(NM(297), Value(2.0)); t47975->put(NM(469), TX(2172)); Value{t47975}; })}; invoke(t47973, NM(505), SITE(30298), t47974, uint32_t(3)); }); });
return undefined;
}
// function 99410
Value w3015(const Call& c) { (void)c;     Value q2_27273 = c[0]; 
return Value((truthy(get(q2_27273, NM(701), SITE(30465))) ? 1.0 : 0.0));
}
// H7 101514
Value f3136(Value X_28236, Value world_28217) { 
return ({ const Value t50186 = world_28217; ({ const Value t50187[] = {X_28236}; invoke(t50186, NM(42), SITE(31652), t50187, uint32_t(1)); }); });
}
// snowcaps 105152
Value f3213(Value K2_28988, Value n3_28989, Value z_28990, Value i0_28991, Value N8_28992, Value x02_28993, Value dx_28994, Value SP_28995, Value Y_28996) { Globals& G = *now_; 
const Value t51863 = K2_28988; needObject(t51863); Value c2_28997 = get(t51863, NM(186), SITE(32555)); Value css12_28998 = get(t51863, NM(555), SITE(32556)); Value mixc18_28999 = get(t51863, NM(556), SITE(32557)); Value L5_29000 = get(t51863, NM(207), SITE(32558)); Value world_29001 = get(t51863, NM(500), SITE(32559)); Value sd_29002 = get(world_29001, NM(492), SITE(32560)); double low9_29004 = ({ Value t51866 = f3214(({ Value t51864 = get(K2_28988, NM(646), SITE(32561)); element(t51864, get(K2_28988, NM(647), SITE(32562))); }), world_29001, K2_28988); Jmin(num(t51866), num(f3214(({ Value t51865 = get(K2_28988, NM(646), SITE(32563)); element(t51865, get(K2_28988, NM(649), SITE(32564))); }), world_29001, K2_28988))); });
if ((low9_29004 > 6000.0)) {
return undefined;
}
double m3_29005 = ({ Value t51867 = get(K2_28988, NM(116), SITE(32565)); (num(t51867) / num(add(z_28990, get(K2_28988, NM(587), SITE(32566))))); }); Value air_29006 = ({ const Value t51868 = K2_28988; ({ const Value t51869[] = {z_28990}; invoke(t51868, NM(589), SITE(32567), t51869, uint32_t(1)); }); }); Value D11_29007 = Value(array()); Value S44_29008 = Value(array());
bool any2_29009 = false;
{ double i_29013 = 0.0;
for (; less(Value(i_29013), N8_28992, 0); (i_29013 = (i_29013 + 1.0))) {
{
double X_29014 = (num(add(i0_28991, Value(i_29013))) * num(dx_28994)); Value on14_29015 = ({ const Value t51871 = world_29001; ({ const Value t51872[] = {Value(X_29014), Value(function(w3215, "", 1, {world_29001, K2_28988}, 2))}; invoke(t51871, NM(267), SITE(32568), t51872, uint32_t(2)); }); }); double h4_29016 = (less(on14_29015, Value(0.3), 0) ? 0.0 : Jmax(0.0, (num(({ const Value t51873 = get(K2_28988, NM(104), SITE(32569)); ({ const Value t51874[] = {Value(X_29014), z_28990}; invoke(t51873, NM(81), SITE(32570), t51874, uint32_t(2)); }); })) - low9_29004)));
(void)({ const Value t51875 = D11_29007; ({ const Value t51876[] = {Value(h4_29016)}; invoke(t51875, NM(2), SITE(32571), t51876, uint32_t(1)); }); });
(void)({ const Value t51877 = S44_29008; ({ const Value t51878[] = {Value(Jmax(0.0, ({ double t51881 = (0.62 + (0.8 * num(({ const Value t51879[] = {sd_29002, add(Value(2520.0), n3_28989), Value((X_29014 / (num(z_28990) * 0.055)))}; call(G.noise_269, undefined, t51879, uint32_t(3)); })))); (t51881 + (0.45 * num(({ const Value t51880[] = {sd_29002, add(Value(2540.0), n3_28989), Value((X_29014 / (num(z_28990) * 0.014)))}; call(G.noise_269, undefined, t51880, uint32_t(3)); })))); })))}; invoke(t51877, NM(2), SITE(32572), t51878, uint32_t(1)); }); });
if ((h4_29016 > 0.0)) {
(void)(any2_29009 = true);
}
}
} }
if (!any2_29009) {
return undefined;
}
Value col_29010 = ({ const Value t51882[] = {({ const Value t51883[] = {({ const Value t51884 = L5_29000; ({ const Value t51885[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t51884, NM(193), SITE(32573), t51885, uint32_t(1)); }); }), get(L5_29000, NM(579), SITE(32574)), Value((0.22 + (num(air_29006) * 0.4)))}; call(mixc18_28999, undefined, t51883, uint32_t(3)); }), ({ const Value t51886[] = {({ const Value t51887 = K2_28988; ({ const Value t51888[] = {z_28990}; invoke(t51887, NM(372), SITE(32575), t51888, uint32_t(1)); }); }), G.WHITE16_3285, Value(0.05)}; call(mixc18_28999, undefined, t51886, uint32_t(3)); }), Value((1.0 - num(get(L5_29000, NM(576), SITE(32576)))))}; call(mixc18_28999, undefined, t51882, uint32_t(3)); });
Value rock3_29011 = ({ const Value t51889[] = {({ const Value t51890[] = {({ const Value t51891 = K2_28988; ({ const Value t51892[] = {z_28990}; invoke(t51891, NM(372), SITE(32577), t51892, uint32_t(1)); }); }), ({ const Value t51893 = L5_29000; ({ const Value t51894[] = {listed({Value(92.0), Value(78.0), Value(74.0)})}; invoke(t51893, NM(193), SITE(32578), t51894, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_28999, undefined, t51890, uint32_t(3)); }), get(L5_29000, NM(579), SITE(32579)), Value((0.3 * num(air_29006)))}; call(mixc18_28999, undefined, t51889, uint32_t(3)); });
{ Box* e_29018 = box(Value(0.0));
for (bool t51895 = false;; t51895 = true) { if (t51895) { e_29018 = box(e_29018->v); (e_29018->v = Value((num(e_29018->v) + 1.0)));
 } if (!less(e_29018->v, Value(8.0), 0)) break;
{
double H7_29019 = ((low9_29004 + 700.0) - (125.0 * num(e_29018->v))); double thick_29020 = (26.0 + (34.0 * num(({ const Value t51896[] = {sd_29002, Value(2571.0), e_29018->v}; call(G.hash_268, undefined, t51896, uint32_t(3)); }))));
(void)({ const Value t51897 = c2_28997; invoke(t51897, NM(119), SITE(32580), nullptr, uint32_t(0)); });
Value u_29022 = f3216(0.0, i0_28991, dx_28994, sd_29002, e_29018, z_28990, K2_28988, H7_29019, Y_28996, thick_29020, m3_29005); bool any3_29023 = false;
{ double i_29029 = 1.0;
for (; less(Value(i_29029), N8_28992, 0); (i_29029 = (i_29029 + 1.0))) {
{
Value v_29030 = f3216(i_29029, i0_28991, dx_28994, sd_29002, e_29018, z_28990, K2_28988, H7_29019, Y_28996, thick_29020, m3_29005);
if (((less(element(D11_29007, i_29029), Value(0.0), 1) && less(element(D11_29007, (i_29029 - 1.0)), Value(0.0), 1)) && ((({ Value t51899 = element(u_29022, 1.0); (num(t51899) - num(element(u_29022, 0.0))); }) > 0.3) || (({ Value t51900 = element(v_29030, 1.0); (num(t51900) - num(element(v_29030, 0.0))); }) > 0.3)))) {
{
(void)({ const Value t51901 = c2_28997; ({ const Value t51902[] = {add(x02_28993, Value(((i_29029 - 1.0) * num(SP_28995)))), element(u_29022, 0.0)}; invoke(t51901, NM(326), SITE(32581), t51902, uint32_t(2)); }); });
(void)({ const Value t51903 = c2_28997; ({ const Value t51904[] = {add(add(x02_28993, Value((i_29029 * num(SP_28995)))), Value(0.3)), element(v_29030, 0.0)}; invoke(t51903, NM(276), SITE(32582), t51904, uint32_t(2)); }); });
(void)({ const Value t51905 = c2_28997; ({ const Value t51906[] = {add(add(x02_28993, Value((i_29029 * num(SP_28995)))), Value(0.3)), element(v_29030, 1.0)}; invoke(t51905, NM(276), SITE(32583), t51906, uint32_t(2)); }); });
(void)({ const Value t51907 = c2_28997; ({ const Value t51908[] = {add(x02_28993, Value(((i_29029 - 1.0) * num(SP_28995)))), element(u_29022, 1.0)}; invoke(t51907, NM(276), SITE(32584), t51908, uint32_t(2)); }); });
(void)({ const Value t51909 = c2_28997; invoke(t51909, NM(277), SITE(32585), nullptr, uint32_t(0)); });
(void)(any3_29023 = true);
}
}
(void)(u_29022 = v_29030);
}
} }
if (any3_29023) {
{
(void)({ const Value t51911 = ({ const Value t51910[] = {rock3_29011, Value(0.3)}; call(css12_28998, undefined, t51910, uint32_t(2)); }); set(c2_28997, NM(27), t51911, SITE(32586)); t51911; });
(void)({ const Value t51912[] = {Value(function(w3217, "", 0, {c2_28997}, 2))}; call(G.plain2_1087, undefined, t51912, uint32_t(1)); });
}
}
}
} }
(void)({ const Value t51913 = c2_28997; invoke(t51913, NM(119), SITE(32587), nullptr, uint32_t(0)); });
{ double i_29031 = 1.0;
for (; less(Value(i_29031), N8_28992, 0); (i_29031 = (i_29031 + 1.0))) {
{
double a2_29033 = f3218((i_29031 - 1.0), D11_29007, sd_29002, n3_28989, i0_28991, dx_28994, z_28990, S44_29008); double b_29034 = f3218(i_29031, D11_29007, sd_29002, n3_28989, i0_28991, dx_28994, z_28990, S44_29008);
if (((a2_29033 + b_29034) < 3.0)) {
continue;
}
(void)({ const Value t51915 = c2_28997; ({ const Value t51916[] = {add(x02_28993, Value(((i_29031 - 1.0) * num(SP_28995)))), element(Y_28996, (i_29031 - 1.0))}; invoke(t51915, NM(326), SITE(32588), t51916, uint32_t(2)); }); });
(void)({ const Value t51917 = c2_28997; ({ const Value t51918[] = {add(add(x02_28993, Value((i_29031 * num(SP_28995)))), Value(0.3)), element(Y_28996, i_29031)}; invoke(t51917, NM(276), SITE(32589), t51918, uint32_t(2)); }); });
(void)({ const Value t51919 = c2_28997; ({ const Value t51920[] = {add(add(x02_28993, Value((i_29031 * num(SP_28995)))), Value(0.3)), add(element(Y_28996, i_29031), Value((b_29034 * m3_29005)))}; invoke(t51919, NM(276), SITE(32590), t51920, uint32_t(2)); }); });
(void)({ const Value t51921 = c2_28997; ({ const Value t51922[] = {add(x02_28993, Value(((i_29031 - 1.0) * num(SP_28995)))), add(element(Y_28996, (i_29031 - 1.0)), Value((a2_29033 * m3_29005)))}; invoke(t51921, NM(276), SITE(32591), t51922, uint32_t(2)); }); });
(void)({ const Value t51923 = c2_28997; invoke(t51923, NM(277), SITE(32592), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t51925 = ({ const Value t51924[] = {col_29010, Value(0.7)}; call(css12_28998, undefined, t51924, uint32_t(2)); }); set(c2_28997, NM(27), t51925, SITE(32593)); t51925; });
(void)({ const Value t51926[] = {Value(function(w3219, "", 0, {c2_28997}, 2))}; call(G.plain2_1087, undefined, t51926, uint32_t(1)); });
(void)({ const Value t51927 = c2_28997; invoke(t51927, NM(119), SITE(32594), nullptr, uint32_t(0)); });
{ double e_29036 = 0.0;
for (; (e_29036 < 6.0); (e_29036 = (e_29036 + 1.0))) {
{
double H7_29037 = ((low9_29004 + 640.0) - (130.0 * e_29036));
bool on14_29038 = false;
{ double i_29039 = 0.0;
for (; less(Value(i_29039), N8_28992, 0); (i_29039 = (i_29039 + 1.0))) {
{
double X_29040 = (num(add(i0_28991, Value(i_29039))) * num(dx_28994)); Value y_29041 = ({ const Value t51930 = K2_28988; ({ const Value t51931[] = {Value((H7_29037 + (34.0 * num(({ const Value t51932[] = {sd_29002, Value((2550.0 + e_29036)), Value((X_29040 / (num(z_28990) * 0.05)))}; call(G.noise_269, undefined, t51932, uint32_t(3)); }))))), z_28990}; invoke(t51930, NM(593), SITE(32595), t51931, uint32_t(2)); }); }); bool yes_29042 = ((less(element(D11_29007, i_29039), Value(0.0), 1) && less(y_29041, add(element(Y_28996, i_29039), Value(2.0)), 1)) && less(({ const Value t51933[] = {sd_29002, Value((2560.0 + e_29036)), Value((X_29040 / (num(z_28990) * 0.017)))}; call(G.noise_269, undefined, t51933, uint32_t(3)); }), Value(0.26), 1));
if (yes_29042) {
(void)({ const Value t51934 = c2_28997; const Value t51935 = element(t51934, (on14_29038 ? TX(257) : TX(258))); ({ const Value t51936[] = {add(x02_28993, Value((i_29039 * num(SP_28995)))), y_29041}; call(t51935, t51934, t51936, uint32_t(2)); }); });
}
(void)(on14_29038 = yes_29042);
}
} }
}
} }
(void)({ const Value t51938 = ({ const Value t51937[] = {col_29010, Value(0.5)}; call(css12_28998, undefined, t51937, uint32_t(2)); }); set(c2_28997, NM(289), t51938, SITE(32596)); t51938; });
(void)({ const double t51939 = Jmax(0.7, (11.0 * m3_29005)); set(c2_28997, NM(290), Value(t51939), SITE(32597)); t51939; });
(void)({ const Value t51940 = c2_28997; invoke(t51940, NM(291), SITE(32598), nullptr, uint32_t(0)); });
return undefined;
}
// function 110554
Value w3287(const Call& c) { (void)c;   const Value c2_29748 = c.fn->held_()[0]; const Value P15_29740 = c.fn->held_()[1]; const Value a2_29741 = c.fn->held_()[2]; const Value h4_29742 = c.fn->held_()[3];  const Value t53392 = listOf(c[0]); Value x_29757 = element(t53392, 0.0); Value y_29758 = element(t53392, 1.0); Value i_29759 = c[1]; 
return ({ const Value t53393 = c2_29748; const Value t53394 = element(t53393, (truthy(i_29759) ? TX(257) : TX(258))); ({ const Value t53395[] = {({ const Value t53396 = P15_29740; ({ const Value t53397[] = {add(a2_29741, Value((num(x_29757) * num(h4_29742))))}; invoke(t53396, NM(477), SITE(33429), t53397, uint32_t(1)); }); }), ({ const Value t53398 = P15_29740; ({ const Value t53399[] = {Value((num(y_29758) * num(h4_29742)))}; invoke(t53398, NM(560), SITE(33430), t53399, uint32_t(1)); }); })}; call(t53394, t53393, t53395, uint32_t(2)); }); });
}
// function 111370
Value w3316(const Call& c) { (void)c;   const double y_29938 = num(c.fn->held_()[0]); const double w_29919 = num(c.fn->held_()[1]);  Value x_29942 = c[0]; 
return listed({listed({listed({x_29942, Value((y_29938 + 2.3))}), listed({add(x_29942, Value(0.5)), Value((y_29938 + 2.8))})}), listed({listed({add(x_29942, Value(((w_29919 + 1.0) / 4.0))), Value((y_29938 + 2.3))}), listed({Value((num(add(x_29942, Value(((w_29919 + 1.0) / 4.0)))) - 0.5)), Value((y_29938 + 2.8))})})});
}
// ring7 111681
Value f3319(double k_29968, Value c2_29950, Box* i_29964, Value PX_29955, Value q2_29965, Value PY_29956, Value H7_29966) { Globals& G = *now_; 
(void)({ const Value t53866 = c2_29950; invoke(t53866, NM(119), SITE(33688), nullptr, uint32_t(0)); });
{ double e_29969 = 0.0;
for (; (e_29969 <= 40.0); (e_29969 = (e_29969 + 1.0))) {
{
double g_29970 = ({ double t53868 = (e_29969 / 40.0); (t53868 * G.TAU45_3475); }); double w_29971 = ({ double t53869 = (1.0 + (0.1 * std::sin(num(add(Value((g_29970 * 3.0)), i_29964->v))))); (t53869 + (0.06 * std::sin(((g_29970 * 5.0) + (num(i_29964->v) * 2.0))))); }); Value z_29972 = ({ const Value t53870[] = {Value((63.2 + (((6.2 * k_29968) * w_29971) * std::sin(g_29970)))), Value(57.0), Value(71.0)}; call(G.clamp4_264, undefined, t53870, uint32_t(3)); });
(void)({ const Value t53871 = c2_29950; const Value t53872 = element(t53871, (truthy(e_29969) ? TX(257) : TX(258))); ({ const Value t53873[] = {({ const Value t53874[] = {({ Value t53875 = element(q2_29965, 0.0); add(t53875, Value((((num(element(q2_29965, 1.0)) * k_29968) * w_29971) * std::cos(g_29970)))); }), z_29972}; call(PX_29955, undefined, t53874, uint32_t(2)); }), ({ const Value t53876[] = {H7_29966, z_29972}; call(PY_29956, undefined, t53876, uint32_t(2)); })}; call(t53872, t53871, t53873, uint32_t(2)); }); });
}
} }
(void)({ const Value t53877 = c2_29950; invoke(t53877, NM(277), SITE(33689), nullptr, uint32_t(0)); });
return undefined;
}
// rooster 112110
Value f3350(Value P15_30312, Value mat5_30313, Value a2_30314, double h4_30315, Value i_30316) { Globals& G = *now_; 
double k_30317 = (h4_30315 / 1.9); Value q2_30318 = ({ Value t54676 = G.LOUD_3518; element(t54676, Jmod(double(i32(num(i_30316)) & i32(1023.0)), 8.0)); });
(void)({ const Value t54677 = P15_30312; ({ const Value t54678[] = {Value((num(a2_30314) - (0.4 * k_30317))), Value(0.0), Value((0.8 * k_30317)), Value((0.25 * k_30317)), ({ const Value t54679[] = {G.CREAM5_3483}; call(mat5_30313, undefined, t54679, uint32_t(1)); })}; invoke(t54677, NM(476), SITE(34037), t54678, uint32_t(5)); }); });
(void)({ const Value t54680 = P15_30312; ({ const Value t54681[] = {listed({listed({f3351((-0.1), 0.25, a2_30314, k_30317), f3351((-0.05), 0.7, a2_30314, k_30317)}), listed({f3351(0.12, 0.25, a2_30314, k_30317), f3351(0.05, 0.7, a2_30314, k_30317)})}), ({ const Value t54682[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_30313, undefined, t54682, uint32_t(1)); }), Value(1.6)}; invoke(t54680, NM(210), SITE(34038), t54681, uint32_t(3)); }); });
(void)({ const Value t54683 = P15_30312; ({ const Value t54684[] = {listed({f3351(0.3, 1.25, a2_30314, k_30317), f3351(0.1, 0.6, a2_30314, k_30317), ({ Arr* t54685 = array(2); spread(t54685, f3351((-0.4), 0.55, a2_30314, k_30317)); spread(t54685, f3351((-0.45), 1.0, a2_30314, k_30317)); Value{t54685}; }), ({ Arr* t54686 = array(2); spread(t54686, f3351((-0.9), 1.1, a2_30314, k_30317)); spread(t54686, f3351((-0.8), 1.7, a2_30314, k_30317)); Value{t54686}; }), ({ Arr* t54687 = array(2); spread(t54687, f3351((-0.4), 1.5, a2_30314, k_30317)); spread(t54687, f3351((-0.3), 1.15, a2_30314, k_30317)); Value{t54687}; }), ({ Arr* t54688 = array(2); spread(t54688, f3351(0.0, 1.1, a2_30314, k_30317)); spread(t54688, f3351(0.1, 1.65, a2_30314, k_30317)); Value{t54688}; }), f3351(0.4, 1.7, a2_30314, k_30317)}), ({ const Value t54689[] = {q2_30318}; call(mat5_30313, undefined, t54689, uint32_t(1)); })}; invoke(t54683, NM(747), SITE(34039), t54684, uint32_t(2)); }); });
(void)({ const Value t54690 = P15_30312; ({ const Value t54691[] = {add(a2_30314, Value((0.24 * k_30317))), Value((1.68 * k_30317)), Value((0.17 * k_30317)), ({ const Value t54692[] = {q2_30318}; call(mat5_30313, undefined, t54692, uint32_t(1)); })}; invoke(t54690, NM(349), SITE(34040), t54691, uint32_t(4)); }); });
(void)({ const Value t54693 = P15_30312; ({ const Value t54694[] = {listed({f3351(0.12, 1.82, a2_30314, k_30317), f3351(0.16, 2.0, a2_30314, k_30317), f3351(0.24, 1.86, a2_30314, k_30317), f3351(0.32, 2.0, a2_30314, k_30317), f3351(0.38, 1.8, a2_30314, k_30317)}), ({ const Value t54695[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_30313, undefined, t54695, uint32_t(1)); })}; invoke(t54693, NM(562), SITE(34041), t54694, uint32_t(2)); }); });
(void)({ const Value t54696 = P15_30312; ({ const Value t54697[] = {listed({f3351(0.38, 1.72, a2_30314, k_30317), f3351(0.56, 1.64, a2_30314, k_30317), f3351(0.38, 1.6, a2_30314, k_30317)}), ({ const Value t54698[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_30313, undefined, t54698, uint32_t(1)); })}; invoke(t54696, NM(562), SITE(34042), t54697, uint32_t(2)); }); });
return undefined;
}
// r4 118039
Value f3555(double i_31712, Value sd_31708) { Globals& G = *now_; 
return ({ const Value t58165[] = {sd_31708, Value(90.0), Value(i_31712)}; call(G.hash_268, undefined, t58165, uint32_t(3)); });
}
// heaven3 118672
Value f3627(Value E2_32149) { Globals& G = *now_; 
const Value t59013 = E2_32149; needObject(t59013); Value w_32150 = get(t59013, NM(500), SITE(36805)); Value s2_32151 = get(t59013, NM(103), SITE(36806)); Value c2_32152 = get(t59013, NM(186), SITE(36807)); Value L5_32153 = get(t59013, NM(207), SITE(36808)); Value box11_32154 = get(t59013, NM(476), SITE(36809)); Value right2_32155 = get(t59013, NM(595), SITE(36810)); Value yh_32156 = get(t59013, NM(856), SITE(36811)); Value turn8_32157 = get(t59013, NM(639), SITE(36812)); Value f3_32158 = get(t59013, NM(116), SITE(36813)); Value time_32159 = get(t59013, NM(502), SITE(36814)); double view10_32160 = (num(({ const Value t59014 = w_32150; ({ const Value t59015[] = {s2_32151}; invoke(t59014, NM(694), SITE(36815), t59015, uint32_t(1)); }); })) - (M_PI / 2.0)); double big4_32161 = (num(f3_32158) / 444.0); double near15_32162 = M_PI;
if (less(get(L5_32153, NM(607), SITE(36816)), Value(0.02), 1)) {
{
Value el2_32168 = f3625(get(w_32150, NM(492), SITE(36817))); double px3_32169 = (truthy(get(get(E2_32149, NM(268), SITE(36820)), NM(15), SITE(36821))) ? Jmin((M_PI * 0.99), (((num(right2_32155) - num(get(box11_32154, NM(7), SITE(36818)))) / 2.0) / num(f3_32158))) : std::atan((((num(right2_32155) - num(get(box11_32154, NM(7), SITE(36819)))) / 2.0) / num(f3_32158)))); double top3_32170 = std::atan(((num(yh_32156) - num(get(box11_32154, NM(8), SITE(36822)))) / num(f3_32158)));
if (truthy(el2_32168)) {
{
double X0_32171 = ({ double t59016 = Jmod((Jmod(((view10_32160 - px3_32169) / G.TAU50_3726), 1.0) + 1.0), 1.0); (t59016 * G.NW_3740); }); double W9_32172 = ({ double t59017 = ((2.0 * px3_32169) / G.TAU50_3726); (t59017 * G.NW_3740); }); double y02_32173 = Jmax(0.0, ((0.5 - (top3_32170 / 2.2)) * G.NH_3741)); double y12_32174 = (0.5 * G.NH_3741); double one11_32175 = Jmin(W9_32172, (G.NW_3740 - X0_32171)); double cut3_32176 = ((one11_32175 / W9_32172) * (num(right2_32155) - num(get(box11_32154, NM(7), SITE(36823)))));
(void)({ const double t59018 = (0.8 * num(get(L5_32153, NM(607), SITE(36824)))); set(c2_32152, NM(30), Value(t59018), SITE(36825)); t59018; });
(void)({ const Value t59019 = TX(742); set(c2_32152, NM(517), t59019, SITE(36826)); t59019; });
(void)({ const bool t59020 = true; set(c2_32152, NM(1254), Value(t59020), SITE(36827)); t59020; });
(void)({ const Value t59021 = c2_32152; ({ const Value t59022[] = {el2_32168, Value(X0_32171), Value(y02_32173), Value(one11_32175), Value((y12_32174 - y02_32173)), get(box11_32154, NM(7), SITE(36828)), get(box11_32154, NM(8), SITE(36829)), Value(cut3_32176), Value((num(yh_32156) - num(get(box11_32154, NM(8), SITE(36830)))))}; invoke(t59021, NM(47), SITE(36831), t59022, uint32_t(9)); }); });
if ((one11_32175 < (W9_32172 - 0.01))) {
(void)({ const Value t59023 = c2_32152; ({ const Value t59024[] = {el2_32168, Value(0.0), Value(y02_32173), Value((W9_32172 - one11_32175)), Value((y12_32174 - y02_32173)), add(get(box11_32154, NM(7), SITE(36832)), Value(cut3_32176)), get(box11_32154, NM(8), SITE(36833)), Value(((num(right2_32155) - num(get(box11_32154, NM(7), SITE(36834)))) - cut3_32176)), Value((num(yh_32156) - num(get(box11_32154, NM(8), SITE(36835)))))}; invoke(t59023, NM(47), SITE(36836), t59024, uint32_t(9)); }); });
}
(void)({ const double t59025 = 1.0; set(c2_32152, NM(30), Value(t59025), SITE(36837)); t59025; });
(void)({ const Value t59026 = TX(524); set(c2_32152, NM(517), t59026, SITE(36838)); t59026; });
}
}
}
}
{
double sway2_32177 = ({ double t59029 = ({ double t59027 = ((num(get(get(E2_32149, NM(268), SITE(36839)), NM(174), SITE(36840))) / 24.0) / 27.3); (t59027 * G.TAU50_3726); }); (t59029 + (6.0 * num(({ const Value t59028[] = {get(w_32150, NM(492), SITE(36841)), Value(1.0)}; call(G.hash_268, undefined, t59028, uint32_t(2)); })))); }); double az_32178 = (f3628((near15_32162 + (0.06 * std::sin(sway2_32177))), MISSING, view10_32160) - 0.1); double el2_32179 = (0.245 + (0.035 * std::cos(sway2_32177))); Value p_32180 = ({ const Value t59030[] = {Value(az_32178), Value(el2_32179)}; call(turn8_32157, undefined, t59030, uint32_t(2)); }); double r4_32181 = (19.0 * big4_32161);
if (truthy(p_32180)) {
{
Value sun_32182 = get(get(E2_32149, NM(602), SITE(36842)), NM(575), SITE(36843)); Value li_32183 = f3620(made(SHAPE(585), {made(SHAPE(586), {({ Obj* t59031 = object(2); copyInto(t59031, sun_32182); t59031->put(NM(608), Value((view10_32160 + (1.35 * std::atan((1.5 * ({ double t59034 = (num(get(sun_32182, NM(608), SITE(36844))) - view10_32160); (t59034 - ({ double t59033 = G.TAU50_3726; (t59033 * Jround(({ double t59032 = (num(get(sun_32182, NM(608), SITE(36845))) - view10_32160); (t59032 / G.TAU50_3726); }))); })); }))))))); Value{t59031}; })})}), az_32178, el2_32179, undefined);
(void)({ const double t59035 = Jmax(0.2, num(element(li_32183, 1.0))); put(li_32183, Value(1.0), Value(t59035)); t59035; });
(void)({ Value t59038 = glue({TX(2349), Value(Jround((r4_32181 * 4.0))), TX(254), ({ const Value t59036 = element(li_32183, 0.0); ({ const Value t59037[] = {Value(2.0)}; invoke(t59036, NM(437), SITE(36846), t59037, uint32_t(1)); }); }), TX(254), element(li_32183, 1.0)}); Value t59039 = element(p_32180, 0.0); Value t59040 = element(p_32180, 1.0); f3619(E2_32149, t59038, t59039, t59040, (56.0 * big4_32161), (56.0 * big4_32161), 1.0, Value(function(w3629, "", 1, {Value(r4_32181), li_32183}, 2))); });
}
}
}
Value C7_32164 = f3617(w_32150, s2_32151);
if (truthy(C7_32164)) {
{
double az_32186 = f3628((near15_32162 + ({ double t59041 = (less(f3630(2.0, C7_32164), Value(0.5), 0) ? (-1.0) : 1.0); (t59041 * (0.5 + (0.4 * num(f3630(3.0, C7_32164))))); })), MISSING, view10_32160); double el2_32187 = (0.26 + (0.1 * num(f3630(4.0, C7_32164)))); Value p_32188 = ({ const Value t59042[] = {Value(az_32186), Value(el2_32187)}; call(turn8_32157, undefined, t59042, uint32_t(2)); }); Value q2_32189 = ({ const Value t59043[] = {get(get(get(E2_32149, NM(602), SITE(36847)), NM(575), SITE(36848)), NM(608), SITE(36849)), get(get(get(E2_32149, NM(602), SITE(36850)), NM(575), SITE(36851)), NM(605), SITE(36852))}; call(turn8_32157, undefined, t59043, uint32_t(2)); }); const Value t59044 = listOf(f3620(E2_32149, az_32186, el2_32187, undefined)); Value a2_32190 = element(t59044, 0.0);
if (truthy(p_32188)) {
{
Value away3_32192 = (truthy(q2_32189) ? Value(({ double t59047 = ({ Value t59045 = element(p_32188, 1.0); (num(t59045) - num(element(q2_32189, 1.0))); }); std::atan2(t59047, ({ Value t59046 = element(p_32188, 0.0); (num(t59046) - num(element(q2_32189, 0.0))); })); })) : add(a2_32190, Value(M_PI)));
{
double x_32194 = std::cos(num(away3_32192)); double y_32195 = std::sin(num(away3_32192)); double low9_32196 = 0.42;
if ((y_32195 > low9_32196)) {
(void)(away3_32192 = Value((((x_32194 < 0.0) || ((x_32194 == 0.0) && less(f3630(7.0, C7_32164), Value(0.5), 0))) ? (M_PI - std::asin(low9_32196)) : std::asin(low9_32196))));
}
}
(void)({ const Value t59048 = c2_32152; invoke(t59048, NM(35), SITE(36853), nullptr, uint32_t(0)); });
(void)({ const Value t59049 = c2_32152; ({ const Value t59050[] = {element(p_32188, 0.0), element(p_32188, 1.0)}; invoke(t59049, NM(187), SITE(36854), t59050, uint32_t(2)); }); });
(void)({ const Value t59051 = c2_32152; ({ const Value t59052[] = {away3_32192}; invoke(t59051, NM(279), SITE(36855), t59052, uint32_t(1)); }); });
double W9_32193 = ((110.0 + (70.0 * num(f3630(5.0, C7_32164)))) * big4_32161);
(void)({ const Value t59054 = ({ const Value t59053[] = {Value(0.7), Value(1.0), get(L5_32153, NM(607), SITE(36856))}; call(G.mix3_265, undefined, t59053, uint32_t(3)); }); set(c2_32152, NM(30), t59054, SITE(36857)); t59054; });
if (less(f3630(6.0, C7_32164), Value(0.5), 0)) {
(void)({ const Value t59055 = c2_32152; ({ const Value t59056[] = {Value(1.0), Value((-1.0))}; invoke(t59055, NM(188), SITE(36858), t59056, uint32_t(2)); }); });
}
(void)f3623(c2_32152, W9_32193);
(void)({ const Value t59057 = c2_32152; invoke(t59057, NM(40), SITE(36859), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3631(E2_32149, view10_32160, turn8_32157, big4_32161);
return undefined;
}
Value w3627(const Call& c) { (void)c;  return Value(f3627(c[0])); }
// tone 119478
Value w3668(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32552 = c.fn->held_()[0];  Value v_32556 = c[0]; 
return ({ const Value t59917[] = {K2_32552, ({ const Value t59918[] = {v_32556}; call(G.hexa_3772, undefined, t59918, uint32_t(1)); }), Value(0.82)}; call(G.lit5_3757, undefined, t59917, uint32_t(3)); });
}
// r4 120659
Value f3708(double n3_32891, Value world_32875, Box* e_32881, Box* i_32887) { Globals& G = *now_; 
return ({ const Value t60633[] = {get(world_32875, NM(492), SITE(37772)), add(add(Value(3400.0), e_32881->v), Value((n3_32891 * 9.0))), i_32887->v}; call(G.hash_268, undefined, t60633, uint32_t(3)); });
}
// dishOn 120811
Value f3722(Value K2_32975, Value P15_32976, double x_32977, Value y_32978, Value R6_32979, Value a2_32980, Value fill_32981, Value foot8_32982) { 
double u_32983 = std::cos(num(a2_32980)); double v_32984 = std::sin(num(a2_32980));
if (truthy(foot8_32982)) {
(void)({ const Value t60827 = P15_32976; ({ const Value t60828[] = {listed({listed({Value((x_32977 - (num(R6_32979) * 0.32))), Value(0.0)}), listed({Value((x_32977 - (num(R6_32979) * 0.1))), y_32978}), listed({Value((x_32977 + (num(R6_32979) * 0.1))), y_32978}), listed({Value((x_32977 + (num(R6_32979) * 0.32))), Value(0.0)})}), foot8_32982}; invoke(t60827, NM(562), SITE(37914), t60828, uint32_t(2)); }); });
}
Value l_32986 = Value(array());
{ double i_32989 = 0.0;
for (; (i_32989 <= 14.0); (i_32989 = (i_32989 + 1.0))) {
{
double e_32990 = ((i_32989 / 7.0) - 1.0);
(void)({ const Value t60830 = l_32986; ({ const Value t60831[] = {({ double t60832 = (((num(R6_32979) * 0.34) * e_32990) * e_32990); f3723(t60832, Value((e_32990 * num(R6_32979))), x_32977, u_32983, v_32984, y_32978); })}; invoke(t60830, NM(2), SITE(37915), t60831, uint32_t(1)); }); });
}
} }
(void)({ const Value t60833 = P15_32976; ({ const Value t60834[] = {l_32986, fill_32981}; invoke(t60833, NM(562), SITE(37916), t60834, uint32_t(2)); }); });
(void)({ const Value t60835 = P15_32976; ({ const Value t60836[] = {listed({listed({({ double t60837 = (num(R6_32979) * 0.34); f3723(t60837, Value((-num(R6_32979))), x_32977, u_32983, v_32984, y_32978); }), f3723((num(R6_32979) * 0.8), Value(0.0), x_32977, u_32983, v_32984, y_32978), f3723((num(R6_32979) * 0.34), R6_32979, x_32977, u_32983, v_32984, y_32978)}), listed({f3723(0.0, Value(0.0), x_32977, u_32983, v_32984, y_32978), f3723((num(R6_32979) * 0.8), Value(0.0), x_32977, u_32983, v_32984, y_32978)})}), null, Value(0.8)}; invoke(t60835, NM(210), SITE(37917), t60836, uint32_t(3)); }); });
(void)({ const Value t60838 = P15_32976; ({ Arr* t60839 = array(4); spread(t60839, f3723((num(R6_32979) * 0.8), Value(0.0), x_32977, u_32983, v_32984, y_32978)); t60839->push(Value((num(R6_32979) * 0.06))); t60839->push(fill_32981); t60839->push(Value(false)); const Value t60839r = invoke(t60838, NM(349), SITE(37918), t60839->a, uint32_t(t60839->n)); keep(t60839); t60839r; }); });
return undefined;
}
// function 122314
Value w3758(const Call& c) { (void)c;     Value q2_33232 = c[0]; 
return Value((truthy(get(q2_33232, NM(1668), SITE(38232))) ? 1.0 : 0.0));
}
// function 123043
Value w3820(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33745 = c.fn->held_()[0]; const double h4_33747 = num(c.fn->held_()[1]); const double w_33746 = num(c.fn->held_()[2]); const Value s2_33748 = c.fn->held_()[3];  Value K3_33764 = c[0]; Value P16_33765 = c[1]; 
return ({ const Value t62573[] = {K3_33764, P16_33765, add(a2_33745, Value(0.1)), Value((h4_33747 - 0.85)), Value((w_33746 - 0.2)), Value(0.8), ({ const Value t62574[] = {listed({TX(2402), TX(2422), TX(2423), TX(2424), TX(2406), TX(2425)}), s2_33748}; call(G.turnOf2_3956, undefined, t62574, uint32_t(2)); }), (less(({ const Value t62575[] = {s2_33748, Value(8.0)}; call(G.hash_268, undefined, t62575, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(612), {Value(1.0)})}; call(G.plate5_3910, undefined, t62573, uint32_t(9)); });
}
// function 123439
Value w3870(const Call& c) { (void)c;     Value e_34064 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_34064) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_34064) * 0.7))), Value(1.6)})});
}
// traincar 123605
Value f3885(Value K2_34164, Value x_34165, Value y_34166, double m3_34167, Value q2_34168, Value dir_34169, double end2_34170, double e_34171, Value o_34172) { Globals& G = *now_; if (missing(o_34172)) o_34172 = Value(object()); 
const Value t63561 = K2_34164; needObject(t63561); Value c2_34173 = get(t63561, NM(186), SITE(39316)); Value L5_34174 = get(t63561, NM(207), SITE(39317)); Value css12_34175 = get(t63561, NM(555), SITE(39318)); Value P15_34176 = ({ const Value t63562[] = {K2_34164, x_34165, y_34166, Value(m3_34167), ({ const Value t63563[] = {get(K2_34164, NM(49), SITE(39319)), Value(0.55)}; call(css12_34175, undefined, t63563, uint32_t(2)); })}; call(G.pen6_3895, undefined, t63562, uint32_t(5)); }); Value f3_34177 = ({ const Value t63564[] = {K2_34164}; call(G.near6_3171, undefined, t63564, uint32_t(1)); }); double h4_34178 = 3.62; double w_34179 = 9.85;
(void)({ const Value t63565 = P15_34176; ({ const Value t63566[] = {Value((-w_34179)), Value(0.55), Value((2.0 * w_34179)), Value((h4_34178 - 0.75)), ({ const Value t63567[] = {({ const Value t63568 = get(o_34172, NM(6), SITE(39320)); truthy(t63568) ? t63568 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_34177, undefined, t63567, uint32_t(1)); })}; invoke(t63565, NM(476), SITE(39321), t63566, uint32_t(5)); }); });
(void)({ const Value t63569 = P15_34176; ({ const Value t63570[] = {Value((-w_34179)), Value(((h4_34178 - 0.75) + 0.5)), Value((2.0 * w_34179)), Value(0.28), ({ const Value t63571[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_34177, undefined, t63571, uint32_t(1)); }), Value(false)}; invoke(t63569, NM(476), SITE(39322), t63570, uint32_t(6)); }); });
if (!equal(get(o_34172, NM(417), SITE(39323)), Value(false))) {
(void)({ const Value t63572 = P15_34176; ({ const Value t63573[] = {Value((-w_34179)), Value(2.95), Value((2.0 * w_34179)), Value(0.34), ({ const Value t63574[] = {q2_34168}; call(f3_34177, undefined, t63574, uint32_t(1)); }), Value(false)}; invoke(t63572, NM(476), SITE(39324), t63573, uint32_t(6)); }); });
}
(void)({ const Value t63575 = P15_34176; ({ const Value t63576[] = {Value(((-w_34179) + 0.5)), Value(0.1), Value(((2.0 * w_34179) - 1.0)), Value(0.5), ({ const Value t63577[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_34177, undefined, t63577, uint32_t(1)); }), Value(false)}; invoke(t63575, NM(476), SITE(39325), t63576, uint32_t(6)); }); });
Value g_34180 = ({ const Value t63578[] = {({ const Value t63579 = K2_34164; ({ const Value t63580[] = {({ const Value t63581 = L5_34174; ({ const Value t63582[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t63581, NM(193), SITE(39326), t63582, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t63583[] = {K2_34164}; call(G.eve3_3904, undefined, t63583, uint32_t(1)); }))))}; invoke(t63579, NM(556), SITE(39327), t63580, uint32_t(3)); }); })}; call(css12_34175, undefined, t63578, uint32_t(1)); });
(void)({ const Value t63584 = c2_34173; invoke(t63584, NM(119), SITE(39328), nullptr, uint32_t(0)); });
{ double j_34181 = 0.0;
for (; (j_34181 < 4.0); (j_34181 = (j_34181 + 1.0))) {
{
double a2_34182 = (((-w_34179) + 1.6) + (j_34181 * 4.95));
(void)({ const Value t63586 = c2_34173; ({ const Value t63587[] = {({ const Value t63588 = P15_34176; ({ const Value t63589[] = {Value((a2_34182 + 1.9))}; invoke(t63588, NM(477), SITE(39329), t63589, uint32_t(1)); }); }), ({ const Value t63590 = P15_34176; ({ const Value t63591[] = {Value(2.72)}; invoke(t63590, NM(560), SITE(39330), t63591, uint32_t(1)); }); }), Value((2.0 * m3_34167)), Value((1.05 * m3_34167))}; invoke(t63586, NM(120), SITE(39331), t63587, uint32_t(4)); }); });
}
} }
(void)({ const Value t63592 = g_34180; set(c2_34173, NM(27), t63592, SITE(39332)); t63592; });
(void)({ const Value t63593 = c2_34173; invoke(t63593, NM(204), SITE(39333), nullptr, uint32_t(0)); });
(void)({ const Value t63594 = c2_34173; invoke(t63594, NM(119), SITE(39334), nullptr, uint32_t(0)); });
{ double j_34183 = 0.0;
for (; (j_34183 < 4.0); (j_34183 = (j_34183 + 1.0))) {
{
double a2_34184 = (((-w_34179) + 1.5) + (j_34183 * 4.95));
(void)({ const Value t63596 = c2_34173; ({ const Value t63597[] = {({ const Value t63598 = P15_34176; ({ const Value t63599[] = {Value(a2_34184)}; invoke(t63598, NM(477), SITE(39335), t63599, uint32_t(1)); }); }), ({ const Value t63600 = P15_34176; ({ const Value t63601[] = {Value(2.75)}; invoke(t63600, NM(560), SITE(39336), t63601, uint32_t(1)); }); }), Value((0.62 * m3_34167)), Value((1.1 * m3_34167))}; invoke(t63596, NM(120), SITE(39337), t63597, uint32_t(4)); }); });
(void)({ const Value t63602 = c2_34173; ({ const Value t63603[] = {({ const Value t63604 = P15_34176; ({ const Value t63605[] = {Value((a2_34184 + 0.7))}; invoke(t63604, NM(477), SITE(39338), t63605, uint32_t(1)); }); }), ({ const Value t63606 = P15_34176; ({ const Value t63607[] = {Value(2.75)}; invoke(t63606, NM(560), SITE(39339), t63607, uint32_t(1)); }); }), Value((0.62 * m3_34167)), Value((1.1 * m3_34167))}; invoke(t63602, NM(120), SITE(39340), t63603, uint32_t(4)); }); });
}
} }
(void)({ const Value t63608 = c2_34173; invoke(t63608, NM(204), SITE(39341), nullptr, uint32_t(0)); });
if ((m3_34167 > 4.0)) {
{
Value l_34185 = Value(array());
{ double j_34186 = 0.0;
for (; (j_34186 < 4.0); (j_34186 = (j_34186 + 1.0))) {
{
double a2_34187 = (((-w_34179) + 1.42) + (j_34186 * 4.95));
(void)({ const Value t63610 = P15_34176; ({ const Value t63611[] = {Value(a2_34187), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_34172, NM(417), SITE(39342)), Value(false)) ? ({ const Value t63612[] = {q2_34168}; call(f3_34177, undefined, t63612, uint32_t(1)); }) : TX(308))}; invoke(t63610, NM(476), SITE(39343), t63611, uint32_t(5)); }); });
if (!equal(get(o_34172, NM(417), SITE(39344)), Value(false))) {
(void)({ const Value t63613 = P15_34176; ({ const Value t63614[] = {Value(a2_34187), Value(0.7), Value(1.48), Value(0.85), ({ const Value t63615[] = {q2_34168}; call(f3_34177, undefined, t63615, uint32_t(1)); }), Value(false)}; invoke(t63613, NM(476), SITE(39345), t63614, uint32_t(6)); }); });
}
(void)({ const Value t63616 = l_34185; ({ const Value t63617[] = {listed({listed({Value((a2_34187 + 0.74)), Value(0.7)}), listed({Value((a2_34187 + 0.74)), Value(2.9)})})}; invoke(t63616, NM(2), SITE(39346), t63617, uint32_t(1)); }); });
}
} }
(void)({ const Value t63618 = P15_34176; ({ const Value t63619[] = {l_34185, ({ const Value t63620[] = {get(K2_34164, NM(49), SITE(39347)), Value(0.4)}; call(css12_34175, undefined, t63620, uint32_t(2)); }), Value(0.7)}; invoke(t63618, NM(210), SITE(39348), t63619, uint32_t(3)); }); });
}
}
if (truthy(end2_34170)) {
{
double d_34188 = (end2_34170 * num(dir_34169));
(void)({ const Value t63621 = P15_34176; ({ const Value t63622[] = {listed({listed({Value((d_34188 * w_34179)), Value(0.5)}), listed({Value((d_34188 * (w_34179 + 0.1))), Value((h4_34178 - 0.3))}), listed({Value((d_34188 * (w_34179 - 1.0))), Value((h4_34178 - 0.3))}), listed({Value((d_34188 * (w_34179 - 1.0))), Value(0.5)})}), ({ const Value t63623[] = {q2_34168}; call(f3_34177, undefined, t63623, uint32_t(1)); })}; invoke(t63621, NM(562), SITE(39349), t63622, uint32_t(2)); }); });
(void)({ const Value t63624 = P15_34176; ({ const Value t63625[] = {listed({listed({Value((d_34188 * (w_34179 + 0.08))), Value(1.6)}), listed({Value((d_34188 * (w_34179 + 0.08))), Value(3.0)}), listed({Value((d_34188 * (w_34179 - 0.8))), Value(3.0)}), listed({Value((d_34188 * (w_34179 - 0.8))), Value(1.6)})}), ({ const Value t63626[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_34177, undefined, t63626, uint32_t(1)); })}; invoke(t63624, NM(562), SITE(39350), t63625, uint32_t(2)); }); });
if (less(({ const Value t63627[] = {K2_34164}; call(G.eve3_3904, undefined, t63627, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t63628[] = {K2_34164, ({ const Value t63629 = P15_34176; ({ const Value t63630[] = {Value((d_34188 * w_34179))}; invoke(t63629, NM(477), SITE(39351), t63630, uint32_t(1)); }); }), ({ const Value t63631 = P15_34176; ({ const Value t63632[] = {Value(1.2)}; invoke(t63631, NM(560), SITE(39352), t63632, uint32_t(1)); }); }), Value((((end2_34170 > 0.0) ? 5.0 : 2.0) * m3_34167)), ((end2_34170 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED17_3888), Value((0.7 * num(({ const Value t63633[] = {K2_34164}; call(G.eve3_3904, undefined, t63633, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t63628, uint32_t(6)); });
}
}
}
if ((Jmod(e_34171, 3.0) == 1.0)) {
(void)({ const Value t63634 = P15_34176; ({ const Value t63635[] = {listed({listed({listed({Value((-1.4)), Value(h4_34178)}), listed({Value(0.0), Value((h4_34178 + 1.3))}), listed({Value(1.4), Value(h4_34178)})}), listed({listed({Value((-0.9)), Value((h4_34178 + 1.3))}), listed({Value(0.9), Value((h4_34178 + 1.3))})})}), ({ const Value t63636[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_34177, undefined, t63636, uint32_t(1)); }), Value(1.2)}; invoke(t63634, NM(210), SITE(39353), t63635, uint32_t(3)); }); });
}
return undefined;
}
// belltower 124452
Value f3957(Value K2_34681, Value P15_34682, double x_34683, Value s2_34684) { Globals& G = *now_; 
Value f3_34685 = ({ const Value t64967[] = {K2_34681}; call(G.near6_3171, undefined, t64967, uint32_t(1)); }); Value wood5_34686 = ({ const Value t64968[] = {element(G.WOOD5_4001, 1.0)}; call(f3_34685, undefined, t64968, uint32_t(1)); });
(void)({ const Value t64969 = P15_34682; ({ const Value t64970[] = {Value((x_34683 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t64971[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34685, undefined, t64971, uint32_t(1)); })}; invoke(t64969, NM(476), SITE(40007), t64970, uint32_t(5)); }); });
(void)({ const Value t64972 = P15_34682; ({ const Value t64973[] = {listed({listed({listed({Value((x_34683 - 2.2)), Value(0.8)}), listed({Value((x_34683 - 1.8)), Value(4.2)})}), listed({listed({Value((x_34683 + 2.2)), Value(0.8)}), listed({Value((x_34683 + 1.8)), Value(4.2)})}), listed({listed({Value((x_34683 - 2.0)), Value(3.6)}), listed({Value((x_34683 + 2.0)), Value(3.6)})})}), wood5_34686, Value(Jmax(1.4, (0.3 * num(get(P15_34682, NM(302), SITE(40008))))))}; invoke(t64972, NM(210), SITE(40009), t64973, uint32_t(3)); }); });
(void)({ const Value t64974 = P15_34682; ({ const Value t64975[] = {listed({listed({Value((x_34683 - 0.75)), Value(1.7)}), listed({Value((x_34683 - 0.7)), Value(3.0), Value((x_34683 - 0.4)), Value(3.4)}), listed({Value(x_34683), Value(3.6), Value((x_34683 + 0.4)), Value(3.4)}), listed({Value((x_34683 + 0.7)), Value(3.0), Value((x_34683 + 0.75)), Value(1.7)})}), ({ const Value t64976[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_34685, undefined, t64976, uint32_t(1)); })}; invoke(t64974, NM(747), SITE(40010), t64975, uint32_t(2)); }); });
double u_34687 = Jmod(num(({ double t64978 = (num(get(K2_34681, NM(502), SITE(40011))) / 24.0); add(Value(t64978), ({ const Value t64977[] = {s2_34684, Value(3.0)}; call(G.hash_268, undefined, t64977, uint32_t(2)); })); })), 1.0); double sw_34688 = ((u_34687 < 0.05) ? (std::sin(((u_34687 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t64979 = P15_34682; ({ const Value t64980[] = {listed({listed({listed({Value(((x_34683 - 2.6) + sw_34688)), Value(2.2)}), listed({Value(((x_34683 - 1.2) + sw_34688)), Value(2.2)})})}), ({ const Value t64981[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_34685, undefined, t64981, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_34682, NM(302), SITE(40012))))))}; invoke(t64979, NM(210), SITE(40013), t64980, uint32_t(3)); }); });
(void)({ const Value t64982[] = {K2_34681, P15_34682, Value(x_34683), Value(4.4), Value(4.1), Value(2.1), ({ const Value t64983[] = {({ Value t64985 = G.TILE5_4000; element(t64985, ({ const Value t64984[] = {s2_34684, Value(3.0)}; call(G.mod2_3958, undefined, t64984, uint32_t(2)); })); })}; call(f3_34685, undefined, t64983, uint32_t(1)); }), made(SHAPE(622), {Value(1.1)})}; call(G.roof4_3913, undefined, t64982, uint32_t(8)); });
return undefined;
}
// templegate 124490
Value f3961(Value K2_34716, Value i_34717, Value T6_34718) { Globals& G = *now_; 
Value P15_34719 = ({ const Value t65045[] = {K2_34716, T6_34718}; call(G.at10_4012, undefined, t65045, uint32_t(2)); }); Value f3_34720 = ({ const Value t65046[] = {K2_34716}; call(G.near6_3171, undefined, t65046, uint32_t(1)); }); Value s2_34721 = get(i_34717, NM(492), SITE(40034));
(void)({ const Value t65047[] = {K2_34716, P15_34719, listed({listed({Value((-13.0)), Value(12.0), TX(2387)}), listed({Value(12.0), Value(14.0), TX(2387)}), listed({Value((-18.0)), Value(9.0), TX(2477)}), listed({Value(18.0), Value(12.0), TX(2387)}), listed({Value(9.0), Value(7.0), TX(2477)})}), s2_34721}; call(G.trees_4017, undefined, t65047, uint32_t(4)); });
for (Walk t65048(listed({Value((-1.0)), Value(1.0)})); t65048.next();) { Value d_34722 = t65048.now();
{
(void)({ const Value t65049 = P15_34719; ({ const Value t65050[] = {Value(((num(d_34722) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t65051[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_34720, undefined, t65051, uint32_t(1)); })}; invoke(t65049, NM(476), SITE(40035), t65050, uint32_t(5)); }); });
(void)({ const Value t65052 = P15_34719; ({ const Value t65053[] = {listed({listed({Value(((num(d_34722) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_34722) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_34722) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_34722) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t65054[] = {element(G.TILE5_4000, 1.0)}; call(f3_34720, undefined, t65054, uint32_t(1)); })}; invoke(t65052, NM(562), SITE(40036), t65053, uint32_t(2)); }); });
}
}
(void)({ double t65059 = (9.0 + (3.0 * num(({ const Value t65055 = T6_34718; ({ const Value t65056[] = {Value(1.0)}; invoke(t65055, NM(61), SITE(40037), t65056, uint32_t(1)); }); })))); f3921(K2_34716, P15_34719, 0.0, t65059, made(SHAPE(642), {s2_34721, ({ Value t65058 = listed({TX(2513), TX(2514), TX(2515)}); element(t65058, ({ const Value t65057[] = {s2_34721, Value(3.0)}; call(G.mod2_3958, undefined, t65057, uint32_t(2)); })); })})); });
for (Walk t65060(listed({Value((-1.0)), Value(1.0)})); t65060.next();) { Value d_34723 = t65060.now();
(void)({ const Value t65061[] = {K2_34716, P15_34719, Value((num(d_34723) * 8.0)), Value(2.0)}; call(G.lantern_4006, undefined, t65061, uint32_t(4)); });
}
(void)G.komainu_4007;
return undefined;
}
Value w3961(const Call& c) { (void)c;  return Value(f3961(c[0], c[1], c[2])); }
// dress6 127128
Value f4014(Value K2_35218, Value o_35219, Value z_35220, Value H7_35221) { Globals& G = *now_; 
if (!truthy(({ const Value t66436 = G.DRESSED3_4077; ({ const Value t66437[] = {get(o_35219, NM(152), SITE(40779))}; invoke(t66436, NM(84), SITE(40780), t66437, uint32_t(1)); }); }))) {
return undefined;
}
Value x_35222 = ({ const Value t66438 = K2_35218; ({ const Value t66439[] = {get(o_35219, NM(103), SITE(40781)), z_35220}; invoke(t66438, NM(592), SITE(40782), t66439, uint32_t(2)); }); }); double m3_35223 = ({ Value t66440 = get(K2_35218, NM(116), SITE(40783)); (num(t66440) / num(add(z_35220, get(K2_35218, NM(587), SITE(40784))))); }); Value y_35224 = ({ const Value t66441 = K2_35218; ({ const Value t66442[] = {({ const Value t66443[] = {get(o_35219, NM(103), SITE(40785))}; call(H7_35221, undefined, t66443, uint32_t(1)); }), z_35220}; invoke(t66441, NM(593), SITE(40786), t66442, uint32_t(2)); }); }); const Value t66444 = K2_35218; needObject(t66444); Value c2_35225 = get(t66444, NM(186), SITE(40787)); Value L5_35226 = get(t66444, NM(207), SITE(40788)); Value time_35227 = get(t66444, NM(502), SITE(40789));
if (((less(x_35222, Value((num(get(get(K2_35218, NM(476), SITE(40790)), NM(7), SITE(40791))) - (9.0 * m3_35223))), 0) || less(x_35222, add(get(K2_35218, NM(595), SITE(40792)), Value((9.0 * m3_35223))), 1)) || (m3_35223 < 4.0))) {
return undefined;
}
double id_35228 = double(i32(std::fabs(num(({ const Value t66445 = get(o_35219, NM(80), SITE(40793)); !t66445.none() ? t66445 : Value(Jround(num(get(o_35219, NM(103), SITE(40794))))); })))) | i32(0.0));
(void)({ const Value t66446 = c2_35225; invoke(t66446, NM(35), SITE(40795), nullptr, uint32_t(0)); });
(void)({ const Value t66447 = c2_35225; ({ const Value t66448[] = {x_35222, y_35224}; invoke(t66447, NM(187), SITE(40796), t66448, uint32_t(2)); }); });
(void)({ const Value t66449 = c2_35225; ({ const Value t66450[] = {Value((-std::atan((({ Value t66453 = ({ const Value t66451[] = {add(get(o_35219, NM(103), SITE(40797)), Value(1.0))}; call(H7_35221, undefined, t66451, uint32_t(1)); }); (num(t66453) - num(({ const Value t66452[] = {Value((num(get(o_35219, NM(103), SITE(40798))) - 1.0))}; call(H7_35221, undefined, t66452, uint32_t(1)); }))); }) / 2.0))))}; invoke(t66449, NM(279), SITE(40799), t66450, uint32_t(1)); }); });
Value P15_35230 = ({ const Value t66454[] = {K2_35218, Value(0.0), Value(0.0), Value(m3_35223), ({ const Value t66455 = K2_35218; ({ const Value t66456[] = {get(K2_35218, NM(49), SITE(40800)), Value(0.7)}; invoke(t66455, NM(555), SITE(40801), t66456, uint32_t(2)); }); }), get(o_35219, NM(370), SITE(40802))}; call(G.pen6_3895, undefined, t66454, uint32_t(6)); }); Value on14_35232 = (truthy(get(o_35219, NM(442), SITE(40803))) ? Value(0.0) : ({ const Value t66457[] = {K2_35218}; call(G.eve3_3904, undefined, t66457, uint32_t(1)); }));
(void)({ const double t66458 = 0.8; set(c2_35225, NM(290), Value(t66458), SITE(40804)); t66458; });
if (equal(get(o_35219, NM(152), SITE(40805)), TX(2493))) {
{
(void)({ const Value t66459 = P15_35230; ({ const Value t66460[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on14_35232, Value(0.05), 1) ? ({ const Value t66461 = K2_35218; ({ const Value t66462[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on14_35232))))}; invoke(t66461, NM(555), SITE(40806), t66462, uint32_t(2)); }); }) : f4016(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K2_35218))}; invoke(t66459, NM(476), SITE(40807), t66460, uint32_t(5)); }); });
if (less(on14_35232, Value(0.1), 1)) {
(void)({ const Value t66463[] = {K2_35218, ({ const Value t66464 = P15_35230; ({ const Value t66465[] = {Value(0.0)}; invoke(t66464, NM(477), SITE(40808), t66465, uint32_t(1)); }); }), ({ const Value t66466 = P15_35230; ({ const Value t66467[] = {Value(1.86)}; invoke(t66466, NM(560), SITE(40809), t66467, uint32_t(1)); }); }), Value((1.1 * m3_35223)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on14_35232)))}; call(G.glow3_3175, undefined, t66463, uint32_t(6)); });
}
(void)({ const Value t66468 = P15_35230; ({ const Value t66469[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t66470 = K2_35218; ({ const Value t66471[] = {(less(f4015(1.0, id_35228), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on14_35232))))}; invoke(t66470, NM(555), SITE(40810), t66471, uint32_t(2)); }); }), Value(false)}; invoke(t66468, NM(476), SITE(40811), t66469, uint32_t(6)); }); });
}
} else {
if (equal(get(o_35219, NM(152), SITE(40812)), TX(2543))) {
{
Value q2_35236 = element(G.LINER_4076, Jmod(id_35228, 4.0));
(void)({ const Value t66472 = P15_35230; ({ const Value t66473[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f4016(q2_35236, MISSING, K2_35218), Value(false)}; invoke(t66472, NM(476), SITE(40813), t66473, uint32_t(6)); }); });
(void)({ const Value t66474 = P15_35230; ({ const Value t66475[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f4016(q2_35236, MISSING, K2_35218), Value(false)}; invoke(t66474, NM(476), SITE(40814), t66475, uint32_t(6)); }); });
(void)({ const Value t66476 = P15_35230; ({ const Value t66477[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f4016(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K2_35218)}; invoke(t66476, NM(476), SITE(40815), t66477, uint32_t(5)); }); });
(void)({ const Value t66478 = P15_35230; ({ const Value t66479[] = {add(element(listed({TX(2544), TX(2545), TX(2546), TX(2547), TX(2548)}), Jmod(id_35228, 5.0)), TX(2549)), Value((less(get(o_35219, NM(370), SITE(40816)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t66480 = K2_35218; ({ const Value t66481[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on14_35232))))}; invoke(t66480, NM(555), SITE(40817), t66481, uint32_t(2)); }); })}; invoke(t66478, NM(39), SITE(40818), t66479, uint32_t(5)); }); });
if (less(on14_35232, Value(0.05), 1)) {
{
Value lit8_35237 = ({ const Value t66482 = K2_35218; ({ const Value t66483[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on14_35232)))}; invoke(t66482, NM(555), SITE(40819), t66483, uint32_t(2)); }); });
for (Walk t66484(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t66484.next();) { const Value t66485 = listOf(t66484.now()); Value a2_35238 = element(t66485, 0.0); Value b_35239 = element(t66485, 1.0);
(void)({ const Value t66486 = P15_35230; ({ const Value t66487[] = {a2_35238, Value(1.36), Value((num(b_35239) - num(a2_35238))), Value(1.04), lit8_35237, Value(false)}; invoke(t66486, NM(476), SITE(40820), t66487, uint32_t(6)); }); });
}
for (Walk t66488(listed({Value((-0.28)), Value(0.37)})); t66488.next();) { Value a2_35240 = t66488.now();
(void)({ const Value t66489 = P15_35230; ({ const Value t66490[] = {a2_35240, Value(0.56), Value(0.57), Value(1.94), lit8_35237, Value(false)}; invoke(t66489, NM(476), SITE(40821), t66490, uint32_t(6)); }); });
}
{ double e_35241 = 0.0;
for (; (e_35241 < 6.0); (e_35241 = (e_35241 + 1.0))) {
if (less(f4015((10.0 + e_35241), id_35228), Value(0.7), 0)) {
{
Value x2_35242 = ({ Value t66492 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t66492, e_35241); }); Value q3_35243 = ({ const Value t66493 = K2_35218; ({ const Value t66494[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on14_35232)))}; invoke(t66493, NM(555), SITE(40822), t66494, uint32_t(2)); }); });
(void)({ const Value t66495 = P15_35230; ({ const Value t66496[] = {x2_35242, Value(1.84), Value(0.13), q3_35243, Value(false)}; invoke(t66495, NM(349), SITE(40823), t66496, uint32_t(5)); }); });
(void)({ const Value t66497 = P15_35230; ({ const Value t66498[] = {listed({listed({Value((num(x2_35242) - 0.24)), Value(1.36)}), listed({Value((num(x2_35242) - 0.17)), Value(1.68)}), listed({add(x2_35242, Value(0.17)), Value(1.68)}), listed({add(x2_35242, Value(0.24)), Value(1.36)})}), q3_35243, Value(false)}; invoke(t66497, NM(562), SITE(40824), t66498, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_35219, NM(152), SITE(40825)), TX(2550))) {
{
Value q2_35244 = element(G.LINER_4076, Jmod(id_35228, 5.0));
(void)({ const Value t66499 = P15_35230; ({ const Value t66500[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f4016(q2_35244, MISSING, K2_35218), Value(false)}; invoke(t66499, NM(476), SITE(40826), t66500, uint32_t(6)); }); });
(void)({ const Value t66501 = P15_35230; ({ const Value t66502[] = {element(listed({TX(2551), TX(2552), TX(2553), TX(2554), TX(2555)}), Jmod(id_35228, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f4016(G.WHITE25_3884, 0.05, K2_35218)}; invoke(t66501, NM(39), SITE(40827), t66502, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_35219, NM(152), SITE(40828)), TX(2437)) || equal(get(o_35219, NM(152), SITE(40829)), TX(2440))) || equal(get(o_35219, NM(152), SITE(40830)), TX(2528)))) {
{
if ((m3_35223 > 7.0)) {
(void)({ const Value t66503 = P15_35230; ({ const Value t66504[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f4016(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K2_35218), Value(false)}; invoke(t66503, NM(476), SITE(40831), t66504, uint32_t(6)); }); });
}
if (((equal(get(o_35219, NM(152), SITE(40832)), TX(2528)) && !truthy(get(o_35219, NM(172), SITE(40833)))) && less(f4015(1.0, id_35228), Value(0.62), 0))) {
{
Value u_35245 = f4015(2.0, id_35228);
if (less(u_35245, Value(0.3), 0)) {
{
{ double e_35246 = 0.0;
for (; (e_35246 < 4.0); (e_35246 = (e_35246 + 1.0))) {
(void)({ const Value t66506 = P15_35230; ({ const Value t66507[] = {Value(((-1.6) + (e_35246 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t66508[] = {Value(id_35228), Value(e_35246)}; call(G.hash_268, undefined, t66508, uint32_t(2)); }))))), f4016(({ Value t66509 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t66509, Jmod(e_35246, 3.0)); }), MISSING, K2_35218)}; invoke(t66506, NM(476), SITE(40834), t66507, uint32_t(5)); }); });
} }
}
} else {
if (less(u_35245, Value(0.55), 0)) {
{
(void)({ const Value t66510 = P15_35230; ({ const Value t66511[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f4016(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K2_35218)}; invoke(t66510, NM(562), SITE(40835), t66511, uint32_t(2)); }); });
}
} else {
if (less(u_35245, Value(0.8), 0)) {
{
(void)({ const Value t66512 = P15_35230; ({ const Value t66513[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f4016(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K2_35218), Value(1.3)}; invoke(t66512, NM(210), SITE(40836), t66513, uint32_t(3)); }); });
(void)({ const Value t66514 = P15_35230; ({ const Value t66515[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f4016(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K2_35218)}; invoke(t66514, NM(476), SITE(40837), t66515, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t66516 = P15_35230; ({ const Value t66517[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f4016(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K2_35218)}; invoke(t66516, NM(476), SITE(40838), t66517, uint32_t(5)); }); });
(void)({ const Value t66518 = P15_35230; ({ const Value t66519[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t66520 = K2_35218; ({ const Value t66521[] = {G.BLACK21_3887, Value(0.3)}; invoke(t66520, NM(555), SITE(40839), t66521, uint32_t(2)); }); }), Value(0.7)}; invoke(t66518, NM(210), SITE(40840), t66519, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_35219, NM(152), SITE(40841)), TX(2556))) {
{
Value a2_35247 = ({ const Value t66522 = K2_35218; ({ const Value t66523[] = {add(TX(2557), Value(Jmod(id_35228, 40.0))), Value(1.4)}; invoke(t66522, NM(639), SITE(40842), t66523, uint32_t(2)); }); });
(void)({ const Value t66524 = c2_35225; invoke(t66524, NM(119), SITE(40843), nullptr, uint32_t(0)); });
{ double e_35248 = 0.0;
for (; (e_35248 < 4.0); (e_35248 = (e_35248 + 1.0))) {
{
double u_35249 = Jmod((Jmod(num(add(a2_35247, Value((e_35248 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t66526 = c2_35225; ({ const Value t66527[] = {({ const Value t66528 = P15_35230; ({ const Value t66529[] = {Value((((-3.4) + (u_35249 * 1.2)) + e_35248))}; invoke(t66528, NM(477), SITE(40844), t66529, uint32_t(1)); }); }), ({ const Value t66530 = P15_35230; ({ const Value t66531[] = {Value(1.6)}; invoke(t66530, NM(560), SITE(40845), t66531, uint32_t(1)); }); })}; invoke(t66526, NM(326), SITE(40846), t66527, uint32_t(2)); }); });
(void)({ const Value t66532 = c2_35225; ({ const Value t66533[] = {({ const Value t66534 = P15_35230; ({ const Value t66535[] = {Value((((-2.4) + u_35249) + e_35248))}; invoke(t66534, NM(477), SITE(40847), t66535, uint32_t(1)); }); }), ({ const Value t66536 = P15_35230; ({ const Value t66537[] = {Value(2.4)}; invoke(t66536, NM(560), SITE(40848), t66537, uint32_t(1)); }); }), ({ const Value t66538 = P15_35230; ({ const Value t66539[] = {Value((((-2.2) + (u_35249 * 1.2)) + e_35248))}; invoke(t66538, NM(477), SITE(40849), t66539, uint32_t(1)); }); }), ({ const Value t66540 = P15_35230; ({ const Value t66541[] = {Value(3.3)}; invoke(t66540, NM(560), SITE(40850), t66541, uint32_t(1)); }); })}; invoke(t66532, NM(327), SITE(40851), t66533, uint32_t(4)); }); });
}
} }
(void)({ const Value t66542 = f4016(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K2_35218); set(c2_35225, NM(289), t66542, SITE(40852)); t66542; });
(void)({ const double t66543 = 1.4; set(c2_35225, NM(290), Value(t66543), SITE(40853)); t66543; });
(void)({ const Value t66544 = c2_35225; invoke(t66544, NM(291), SITE(40854), nullptr, uint32_t(0)); });
}
} else {
{
Value pic4_35250 = element(G.BAND_3891, Jmod(id_35228, 7.0));
(void)({ const Value t66545 = P15_35230; ({ const Value t66546[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f4016(({ const Value t66547 = K2_35218; ({ const Value t66548[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic4_35250, Value(0.3)}; invoke(t66547, NM(556), SITE(40855), t66548, uint32_t(3)); }); }), 0.1, K2_35218)}; invoke(t66545, NM(476), SITE(40856), t66546, uint32_t(5)); }); });
(void)({ const Value t66549 = P15_35230; ({ const Value t66550[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f4016(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K2_35218), Value(false)}; invoke(t66549, NM(747), SITE(40857), t66550, uint32_t(3)); }); });
(void)({ const Value t66551 = P15_35230; ({ const Value t66552[] = {Value(1.7), Value(2.5), Value(0.56), f4016(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K2_35218), Value(false)}; invoke(t66551, NM(349), SITE(40858), t66552, uint32_t(5)); }); });
(void)({ const Value t66553 = P15_35230; ({ const Value t66554[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f4016(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K2_35218), Value(false)}; invoke(t66553, NM(562), SITE(40859), t66554, uint32_t(3)); }); });
if (less(on14_35232, Value(0.05), 1)) {
{
Value cols3_35251 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_35252 = std::floor((num(time_35227) * 1.6));
for (Walk t66555(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t66555.next();) { const Value t66556 = listOf(t66555.now()); Value yy_35253 = element(t66556, 0.0); Value a2_35254 = element(t66556, 1.0); Value b_35255 = element(t66556, 2.0); Value n3_35256 = element(t66556, 3.0); Value s2_35257 = element(t66556, 4.0);
(void)({ const Value t66557[] = {K2_35218, P15_35230, ({ const Value t66558 = global(NM(122), SITE(40860)); ({ const Value t66559[] = {made(SHAPE(6), {n3_35256}), Value(function(w4017, "", 2, {a2_35254, b_35255, n3_35256, yy_35253}, 2))}; invoke(t66558, NM(123), SITE(40861), t66559, uint32_t(2)); }); }), element(cols3_35251, Jmod(num(add(s2_35257, Value(k_35252))), 4.0)), on14_35232, Value(1.3)}; call(G.lampRow_3234, undefined, t66557, uint32_t(6)); });
}
(void)({ const Value t66560 = c2_35225; invoke(t66560, NM(35), SITE(40862), nullptr, uint32_t(0)); });
(void)({ const Value t66561 = c2_35225; ({ const Value t66562[] = {Value(1.0), Value(0.22)}; invoke(t66561, NM(188), SITE(40863), t66562, uint32_t(2)); }); });
(void)({ const Value t66563[] = {K2_35218, Value(0.0), Value(0.0), Value((7.0 * m3_35223)), element(cols3_35251, Jmod(k_35252, 4.0)), Value((0.5 * num(on14_35232)))}; call(G.glow3_3175, undefined, t66563, uint32_t(6)); });
(void)({ const Value t66564 = c2_35225; invoke(t66564, NM(40), SITE(40864), nullptr, uint32_t(0)); });
(void)({ const Value t66565[] = {K2_35218, P15_35230, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols3_35251, Jmod((k_35252 + 2.0), 4.0)), Value(1.3), on14_35232}; call(G.tube6_3176, undefined, t66565, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t66566 = c2_35225; invoke(t66566, NM(40), SITE(40865), nullptr, uint32_t(0)); });
return undefined;
}
Value w4014(const Call& c) { (void)c;  return Value(f4014(c[0], c[1], c[2], c[3])); }
// base11 129271
Value f4069(Value a2_35667, double b_35668, Value c2_35669, double d2_35670, double k2_35671, Value wall7_35656, Value under13_35662, Value out10_35588, Value L5_35587, Box* y02_35626, Value sc_35586, Value q2_35613, Value v_35624, Value side8_35602, double X_35607) { Globals& G = *now_; 
Value C7_35672 = f4062(({ const Value t67126[] = {wall7_35656, under13_35662, Value(0.55)}; call(G.mixc6_4162, undefined, t67126, uint32_t(3)); }), k2_35671); Value p2_35673 = f4067(a2_35667, b_35668, y02_35626, sc_35586, out10_35588, q2_35613, v_35624, side8_35602, X_35607); Value q3_35674 = f4067(c2_35669, d2_35670, y02_35626, sc_35586, out10_35588, q2_35613, v_35624, side8_35602, X_35607);
double low9_35675 = 0.0;
{ double e_35676 = 1.0;
for (; (e_35676 < 8.0); (e_35676 = (e_35676 + 1.0))) {
{
double u2_35677 = (e_35676 / 8.0);
(void)(low9_35675 = ({ double t67134 = low9_35675; Jmin(t67134, ({ double t67133 = (({ Value t67131 = ({ Value t67130 = ({ const Value t67128[] = {a2_35667, c2_35669, Value(u2_35677)}; call(G.mix3_265, undefined, t67128, uint32_t(3)); }); f4065(t67130, ({ const Value t67129[] = {Value(b_35668), Value(d2_35670), Value(u2_35677)}; call(G.mix3_265, undefined, t67129, uint32_t(3)); }), sc_35586, out10_35588, q2_35613, v_35624, side8_35602, X_35607); }); (num(t67131) - num(get(out10_35588, NM(8), SITE(41167)))); }) - 0.15); (t67133 - num(({ const Value t67132[] = {element(p2_35673, 1.0), element(q3_35674, 1.0), Value(u2_35677)}; call(G.mix3_265, undefined, t67132, uint32_t(3)); }))); })); }));
}
} }
(void)({ const Value t67135 = p2_35673; const Value t67136 = Value(1.0); const Value t67137 = element(t67135, t67136); const Value t67138 = add(t67137, Value(low9_35675)); put(t67135, t67136, t67138); t67138; });
(void)({ const Value t67139 = q3_35674; const Value t67140 = Value(1.0); const Value t67141 = element(t67139, t67140); const Value t67142 = add(t67141, Value(low9_35675)); put(t67139, t67140, t67142); t67142; });
(void)({ const Value t67143 = L5_35587; ({ const Value t67144[] = {p2_35673, q3_35674, f4066(c2_35669, d2_35670, Value(0.25), q2_35613, v_35624, side8_35602, y02_35626, out10_35588), f4066(a2_35667, b_35668, Value(0.25), q2_35613, v_35624, side8_35602, y02_35626, out10_35588), C7_35672, Value(3.0)}; invoke(t67143, NM(1749), SITE(41168), t67144, uint32_t(6)); }); });
return undefined;
}
// function 130243
Value w4243(const Call& c) { (void)c;     Value i_36822 = c[0]; 
return (equal(get(i_36822, NM(83), SITE(42644)), TX(495)) ? Value((num(get(i_36822, NM(103), SITE(42638))) - 45.0)) : (equal(get(i_36822, NM(83), SITE(42643)), TX(61)) ? Value((num(get(i_36822, NM(103), SITE(42639))) - 130.0)) : (equal(get(i_36822, NM(83), SITE(42642)), TX(623)) ? Value((num(get(i_36822, NM(103), SITE(42640))) - 20.0)) : get(i_36822, NM(103), SITE(42641)))));
}
// function 130288
Value w4254(const Call& c) { (void)c;   const double X_36874 = num(c.fn->held_()[0]);  Value q3_36888 = c[0]; 
return Value((std::fabs((X_36874 - num(get(q3_36888, NM(103), SITE(42695))))) < 170.0));
}
// ro 131389
Value f4353(Value p_37672) { 
return add(get(p_37672, NM(1788), SITE(43536)), Value(1.15));
}
Value w4353(const Call& c) { (void)c;  return Value(f4353(c[0])); }
// function 132247
Value w4417(const Call& c) { (void)c;   const Value e_38181 = c.fn->held_()[0]; const Value s2_38182 = c.fn->held_()[1];  Value h4_38183 = c[0]; 
return Value((equal(get(h4_38183, NM(271), SITE(43947)), e_38181) && (std::fabs((num(get(h4_38183, NM(477), SITE(43948))) - num(s2_38182))) < 2.6)));
}
// glider 134466
Value f4442(Value K2_38418, Value X_38419, double d_38420) { Globals& G = *now_; 
(void)({ const Value t71582 = K2_38418; ({ const Value t71583[] = {add(X_38419, Value(3.0)), Value(d_38420)}; invoke(t71582, NM(81), SITE(44075), t71583, uint32_t(2)); }); });
Value c2_38421 = get(G.C2_4379, NM(613), SITE(44076));
(void)({ const Value t71584 = K2_38418; ({ const Value t71585[] = {listed({listed({X_38419, Value(0.7), Value(d_38420)}), listed({add(X_38419, Value(2.6)), Value(0.5), Value(d_38420)}), listed({add(X_38419, Value(2.6)), Value(1.35), Value(d_38420)}), listed({add(X_38419, Value(0.5)), Value(1.15), Value(d_38420)})}), c2_38421}; invoke(t71584, NM(169), SITE(44077), t71585, uint32_t(2)); }); });
(void)({ const Value t71586 = K2_38418; ({ const Value t71587[] = {listed({listed({add(X_38419, Value(2.6)), Value(0.5), Value(d_38420)}), listed({add(X_38419, Value(7.0)), Value(0.95), Value(d_38420)}), listed({add(X_38419, Value(7.0)), Value(1.2), Value(d_38420)}), listed({add(X_38419, Value(2.6)), Value(1.35), Value(d_38420)})}), ({ const Value t71588[] = {c2_38421, Value(0.94)}; call(G.dim10_4378, undefined, t71588, uint32_t(2)); })}; invoke(t71586, NM(169), SITE(44078), t71587, uint32_t(2)); }); });
(void)({ const Value t71589 = K2_38418; ({ const Value t71590[] = {listed({listed({add(X_38419, Value(6.4)), Value(1.1), Value(d_38420)}), listed({add(X_38419, Value(7.0)), Value(1.1), Value(d_38420)}), listed({add(X_38419, Value(7.1)), Value(2.3), Value(d_38420)}), listed({add(X_38419, Value(6.6)), Value(2.3), Value(d_38420)})}), ({ const Value t71591[] = {c2_38421, Value(0.9)}; call(G.dim10_4378, undefined, t71591, uint32_t(2)); })}; invoke(t71589, NM(169), SITE(44079), t71590, uint32_t(2)); }); });
(void)({ const Value t71592 = K2_38418; ({ const Value t71593[] = {add(X_38419, Value(6.3)), add(X_38419, Value(7.2)), Value(2.25), Value(2.33), Value((d_38420 - 0.8)), c2_38421}; invoke(t71592, NM(621), SITE(44080), t71593, uint32_t(6)); }); });
(void)({ const Value t71594 = K2_38418; ({ const Value t71595[] = {add(X_38419, Value(1.0)), add(X_38419, Value(2.4)), Value(0.98), Value(1.3), Value((d_38420 - 0.02)), get(G.C2_4379, NM(228), SITE(44081))}; invoke(t71594, NM(621), SITE(44082), t71595, uint32_t(6)); }); });
(void)({ const Value t71596 = K2_38418; ({ const Value t71597[] = {add(X_38419, Value(2.2)), add(X_38419, Value(3.0)), Value((d_38420 - 5.5)), Value((d_38420 + 6.0)), Value(1.75), Value(1.4), ({ const Value t71598[] = {c2_38421, Value(1.04)}; call(G.dim10_4378, undefined, t71598, uint32_t(2)); })}; invoke(t71596, NM(700), SITE(44083), t71597, uint32_t(7)); }); });
(void)({ const Value t71599 = K2_38418; ({ const Value t71600[] = {add(X_38419, Value(1.9)), Value(0.25), Value(0.25), Value((d_38420 - 0.02)), get(G.C2_4379, NM(979), SITE(44084))}; invoke(t71599, NM(349), SITE(44085), t71600, uint32_t(5)); }); });
return undefined;
}
// function 138433
Value w4767(const Call& c) { (void)c;   const Value f3_40531 = c.fn->held_()[0]; const Value P15_40530 = c.fn->held_()[1];  Value x_40539 = c[0]; Value y_40540 = c[1]; 
Value s2_40541 = null;
for (Walk t75074(get(f3_40531, NM(117), SITE(46658))); t75074.next();) { Value e_40543 = t75074.now();
if ((((less(x_40539, Value((num(get(e_40543, NM(321), SITE(46659))) - 0.5)), 1) && less(x_40539, add(get(e_40543, NM(322), SITE(46660)), Value(0.5)), 0)) && ({ Value t75075 = (truthy(get(e_40543, NM(565), SITE(46664))) ? get(get(e_40543, NM(565), SITE(46661)), NM(369), SITE(46662)) : get(e_40543, NM(369), SITE(46663))); less(t75075, add(y_40540, Value(1.2)), 0); })) && !truthy(({ const Value t75077 = s2_40541; !truthy(t75077) ? t75077 : Value(({ Value t75076 = get(s2_40541, NM(369), SITE(46665)); less(t75076, get(e_40543, NM(369), SITE(46666)), 1); })); })))) {
(void)(s2_40541 = e_40543);
}
}
if (truthy(s2_40541)) {
return ({ const Value t75080 = ({ const Value t75078 = P15_40530; ({ const Value t75079[] = {s2_40541}; invoke(t75078, NM(6), SITE(46667), t75079, uint32_t(1)); }); }); ({ const Value t75081[] = {x_40539, y_40540, ({ Value t75082 = get(s2_40541, NM(129), SITE(46668)); add(t75082, Value((num(get(s2_40541, NM(1074), SITE(46669))) / 2.0))); })}; invoke(t75080, NM(81), SITE(46670), t75081, uint32_t(3)); }); });
}
Value q2_40542 = ({ const Value t75083 = P15_40530; ({ const Value t75084[] = {x_40539, Value((num(get(f3_40531, NM(1871), SITE(46671))) - 0.4)), Value(false)}; invoke(t75083, NM(1264), SITE(46672), t75084, uint32_t(3)); }); });
return listed({element(q2_40542, 0.0), add(element(q2_40542, 1.0), y_40540), element(q2_40542, 2.0)});
}
// at19 140002
Value f4884(Value u_41299, Value v_41300, Value p_41290, Value e_41291, Value X_41292, double w_41293, double m3_41289) { Globals& G = *now_; 
return listed({Value(({ double t76724 = ({ Value t76723 = element(p_41290, 0.0); (num(t76723) - num(element(e_41291, 0.0))); }); (t76724 + ((num(element(X_41292, 0.0)) * num(u_41299)) * w_41293)); })), Value((({ double t76726 = ({ Value t76725 = element(p_41290, 1.0); (num(t76725) - num(element(e_41291, 1.0))); }); (t76726 + (num(v_41300) * G.TALL9_4627)); }) - (6.0 / m3_41289))), Value(({ double t76728 = ({ Value t76727 = element(p_41290, 2.0); (num(t76727) - num(element(e_41291, 2.0))); }); (t76728 + ((num(element(X_41292, 2.0)) * num(u_41299)) * w_41293)); })), Value((0.5 + (num(u_41299) * 0.5))), Value((1.0 - num(v_41300)))});
}
// slab4 140146
Value f4903(Value X0_41415, Value X1_41416, Value o0_41417, Value o1_41418, double y_41419, Value c2_41420, double k_41421, Value L5_41374, Value out10_41375, Value cache2_41380, Value sc_41373) { if (missing(k_41421)) k_41421 = 3.0; 
return ({ const Value t76975 = L5_41374; ({ const Value t76976[] = {f4899(X0_41415, o0_41417, Value(y_41419), out10_41375, cache2_41380, sc_41373), f4899(X0_41415, o1_41418, Value(y_41419), out10_41375, cache2_41380, sc_41373), f4899(X1_41416, o1_41418, Value(y_41419), out10_41375, cache2_41380, sc_41373), f4899(X1_41416, o0_41417, Value(y_41419), out10_41375, cache2_41380, sc_41373), c2_41420, Value(k_41421)}; invoke(t76975, NM(1749), SITE(47847), t76976, uint32_t(6)); }); });
}
// function 140299
Value w4920(const Call& c) { (void)c;   Box* wood5_41554 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_41555 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K2_41559 = c[0]; 
const Value t77075 = K2_41559; needObject(t77075); Value L5_41560 = get(t77075, NM(207), SITE(47913));
(void)(wood5_41554->v = f4921(listed({Value(72.0), Value(70.0), Value(68.0)}), K2_41559, L5_41560));
(void)(steel_41555->v = f4921(listed({Value(112.0), Value(120.0), Value(126.0)}), K2_41559, L5_41560));
return Value(1.0);
}
// wire3 140336
Value f4926(Value V5_41575, Value a2_41576, Value b_41577, Value sag_41578, double n3_41579) { Globals& G = *now_; 

{ double e_41585 = 0.0;
for (; (e_41585 < n3_41579); (e_41585 = (e_41585 + 1.0))) {
{
Value p_41586 = f4927((e_41585 / n3_41579), a2_41576, b_41577, sag_41578); Value q2_41587 = f4927(((e_41585 + 1.0) / n3_41579), a2_41576, b_41577, sag_41578);
(void)({ const Value t77093[] = {V5_41575, f4928(p_41586, (-0.26)), f4928(q2_41587, (-0.26)), f4928(q2_41587, 0.26), f4928(p_41586, 0.26), element(G.WIRE_4652, 0.0), Value(0.3), element(G.WIRE_4652, 1.0), Value(0.7)}; call(G.quad_4655, undefined, t77093, uint32_t(9)); });
}
} }
return undefined;
}
// function 144054
Value w5052(const Call& c) { (void)c;   const Value K2_42330 = c.fn->held_()[0]; const double back6_42332 = num(c.fn->held_()[1]);  Value p2_42356 = c[0]; Value n4_42357 = c[1]; 
return ({ const Value t78076 = get(p2_42356, NM(4), SITE(48539)); ({ const Value t78077[] = {Value(function(w5053, "", 1, {n4_42357, K2_42330, Value(back6_42332)}, 2))}; invoke(t78076, NM(16), SITE(48540), t78077, uint32_t(1)); }); });
}
// function 144665
Value w5178(const Call& c) { (void)c;   const Value q2_42970 = c.fn->held_()[0]; const Value ring7_42712 = c.fn->held_()[1]; const Value nor_42716 = c.fn->held_()[2];  const Value t79604 = listOf(c[0]); Value a2_42975 = element(t79604, 0.0); Value b_42976 = element(t79604, 1.0); 
return made(SHAPE(741), {({ const Value t79605[] = {element(element(ring7_42712, a2_42975), b_42976)}; call(q2_42970, undefined, t79605, uint32_t(1)); }), ({ const Value t79606[] = {element(element(nor_42716, a2_42975), b_42976)}; call(q2_42970, undefined, t79606, uint32_t(1)); })});
}
// function 144697
Value w5184(const Call& c) { Globals& G = *now_; (void)c;   const Value len3_42456 = c.fn->held_()[0]; const Value E2_42441 = c.fn->held_()[1]; const Value wheelsF_42471 = c.fn->held_()[2]; const Value wheels2_42470 = c.fn->held_()[3]; const Value w_42454 = c.fn->held_()[4]; const Value skin4_42725 = c.fn->held_()[5]; const Value X__42724 = c.fn->held_()[6]; const Value big4_42444 = c.fn->held_()[7]; const Value feet4_42467 = c.fn->held_()[8]; const Value put7_42498 = c.fn->held_()[9]; const Value W9_42698 = c.fn->held_()[10]; const Value V5_42497 = c.fn->held_()[11]; const double kS_42458 = num(c.fn->held_()[12]); const double S44_42450 = num(c.fn->held_()[13]); const double sideY_42459 = num(c.fn->held_()[14]); const double TT_42452 = num(c.fn->held_()[15]);  Value a2_43017 = c[0]; 
bool rear2_43018 = ({ Value t79616 = get(a2_43017, NM(7), SITE(49384)); less(t79616, Value((num(len3_42456) / 2.0)), 0); }); Value pl_43019 = ({ const Value t79617[] = {get(E2_42441, NM(142), SITE(49385)), Value((num(get(a2_43017, NM(7), SITE(49386))) / num(len3_42456)))}; call(G.line6_4752, undefined, t79617, uint32_t(2)); }); bool out10_43020 = less(pl_43019, Value(0.8), 0); Value from4_43021 = (truthy(({ const bool t79618 = !rear2_43018; !t79618 ? Value(t79618) : lengthOf(wheelsF_42471, SITE(49387)); })) ? wheelsF_42471 : wheels2_42470); double near15_43022 = num(({ const Value t79619 = global(NM(14), SITE(49388)); ({ Arr* t79620 = array(1); spread(t79620, ({ const Value t79621 = from4_43021; ({ const Value t79622[] = {Value(function(w5185, "", 1, {a2_43017}, 2))}; invoke(t79621, NM(16), SITE(49389), t79622, uint32_t(1)); }); })); const Value t79620r = invoke(t79619, NM(134), SITE(49390), t79620->a, uint32_t(t79620->n)); keep(t79620); t79620r; }); })); Value all6_43023 = ({ const Value t79623 = from4_43021; ({ const Value t79624[] = {Value(function(w5186, "", 1, {a2_43017, Value(near15_43022)}, 2))}; invoke(t79623, NM(70), SITE(49391), t79624, uint32_t(1)); }); }); Value one11_43024 = ({ const Value t79627 = ({ const Value t79625 = all6_43023; ({ const Value t79626[] = {Value(function(w5187, "", 2, {}, 2)), null}; invoke(t79625, NM(132), SITE(49392), t79626, uint32_t(2)); }); }); truthy(t79627) ? t79627 : listed({Value(((num(w_42454) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t79628((truthy(({ const bool t79629 = (out10_43020 && rear2_43018); !t79629 ? Value(t79629) : lengthOf(all6_43023, SITE(49393)); })) ? all6_43023 : listed({one11_43024}))); t79628.next();) { Value wr_43029 = t79628.now();
{
Value tyre3_43030 = element(wr_43029, 2.0); double o_43031 = ({ double t79633 = (({ double t79631 = ((num(w_42454) / 2.0) - 1.5); Jmin(t79631, num(({ Value t79630 = element(wr_43029, 0.0); add(t79630, Value((num(element(wr_43029, 2.0)) / 2.0))); }))); }) * num((out10_43020 ? Value(1.0) : pl_43019))); Jmax(t79633, (truthy(skin4_42725) ? (num(({ double t79632 = (num(get(a2_43017, NM(61), SITE(49394))) * 1.3); f5143(Value(t79632), get(a2_43017, NM(7), SITE(49395)), W9_42698, E2_42441, len3_42456); })) - 1.5) : 0.0)); }); Value r4_43032 = get(a2_43017, NM(61), SITE(49396)); double G22_43033 = (truthy(({ const Value t79634 = big4_42444; !truthy(t79634) ? t79634 : Value(out10_43020); })) ? 40.0 : 14.0);
(void)({ const Value t79635 = feet4_42467; ({ const Value t79636[] = {listed({Value((({ Value t79637 = get(a2_43017, NM(7), SITE(49397)); (num(t79637) - (num(len3_42456) / 2.0)); }) / 100.0)), Value(((o_43031 - (num(tyre3_43030) / 2.0)) / 100.0)), Value((num(tyre3_43030) / 100.0))})}; invoke(t79635, NM(2), SITE(49398), t79636, uint32_t(1)); }); });
for (Walk t79638(listed({Value(1.0), Value((-1.0))})); t79638.next();) { Value sx_43034 = t79638.now();
{ double e_43035 = 0.0;
for (; (e_43035 < G22_43033); (e_43035 = (e_43035 + 1.0))) {
{
double A3_43036 = (((e_43035 / G22_43033) * 2.0) * M_PI); double B14_43037 = ((((e_43035 + 1.0) / G22_43033) * 2.0) * M_PI); Value q2_43039 = listed({f5188(A3_43036, o_43031, sx_43034, r4_43032, a2_43017), f5188(B14_43037, o_43031, sx_43034, r4_43032, a2_43017), f5188(B14_43037, (o_43031 - num(tyre3_43030)), sx_43034, r4_43032, a2_43017), f5188(A3_43036, (o_43031 - num(tyre3_43030)), sx_43034, r4_43032, a2_43017)}); Value l_43041 = listed({listed({element(q2_43039, 0.0), f5189(A3_43036)}), listed({element(q2_43039, 1.0), f5189(B14_43037)}), listed({element(q2_43039, 2.0), f5189(B14_43037)}), listed({element(q2_43039, 0.0), f5189(A3_43036)}), listed({element(q2_43039, 2.0), f5189(B14_43037)}), listed({element(q2_43039, 3.0), f5189(A3_43036)})});
for (Walk t79640(l_43041); t79640.next();) { const Value t79641 = listOf(t79640.now()); Value p_43045 = element(t79641, 0.0); Value nn_43046 = element(t79641, 1.0);
(void)f5108(p_43045, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_43046, V5_42497, len3_42456);
}
for (Walk t79642(listed({f5188(A3_43036, o_43031, sx_43034, r4_43032, a2_43017), f5188(B14_43037, o_43031, sx_43034, r4_43032, a2_43017), listed({Value((num(sx_43034) * o_43031)), r4_43032, get(a2_43017, NM(7), SITE(49399))})})); t79642.next();) { Value p_43047 = t79642.now();
(void)({ Value t79644 = ({ Value t79643 = element(p_43047, 2.0); f5106(t79643, element(p_43047, 1.0), kS_42458, S44_42450, sideY_42459, TT_42452); }); f5108(p_43047, t79644, Value(0.0), Value(0.0), listed({sx_43034, Value(0.0), Value(0.0)}), V5_42497, len3_42456); });
}
for (Walk t79645(listed({f5188(A3_43036, (o_43031 - num(tyre3_43030)), sx_43034, r4_43032, a2_43017), f5188(B14_43037, (o_43031 - num(tyre3_43030)), sx_43034, r4_43032, a2_43017), listed({Value((num(sx_43034) * (o_43031 - num(tyre3_43030)))), r4_43032, get(a2_43017, NM(7), SITE(49400))})})); t79645.next();) { Value p_43048 = t79645.now();
(void)({ Value t79646 = listed({Value(0.0), Value(0.0)}); f5108(p_43048, t79646, Value(4.0), Value(0.0), listed({Value((-num(sx_43034))), Value(0.0), Value(0.0)}), V5_42497, len3_42456); });
}
}
} }
}
}
}
return undefined;
}
// function 144936
Value w5231(const Call& c) { (void)c;   const Value wear5_43388 = c.fn->held_()[0]; const Value at__43374 = c.fn->held_()[1]; const Value V32_43375 = c.fn->held_()[2]; const Value x03_43389 = c.fn->held_()[3]; const Value N36_43376 = c.fn->held_()[4]; const Value put7_42498 = c.fn->held_()[5]; const Value names6_43370 = c.fn->held_()[6]; const Value c2_42463 = c.fn->held_()[7]; const double S44_42450 = num(c.fn->held_()[8]); const double TT_42452 = num(c.fn->held_()[9]); const Value V5_42497 = c.fn->held_()[10]; const Value len3_42456 = c.fn->held_()[11];  Value a2_43390 = c[0]; Value b_43391 = c[1]; Value e_43392 = c[2]; Value na_43393 = c[3]; Value nb_43394 = c[4]; Value ne_43395 = c[5]; Value k_43396 = c[6]; 
bool paint4_43397 = equal(k_43396, TX(120)); Value uv_43398 = (paint4_43397 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t79753 = at__43374; const Value t79754 = ({ const Value t79755 = element(wear5_43388, k_43396); truthy(t79755) ? t79755 : k_43396; }); Value t79752 = element(t79753, t79754); if (!truthy(t79752)) { t79752 = f5226(k_43396, ({ const Value t79756 = element(wear5_43388, k_43396); truthy(t79756) ? t79756 : k_43396; }), names6_43370, c2_42463, S44_42450, TT_42452); put(t79753, t79754, t79752); } t79752; })); Value A3_43399 = ({ const Value t79759 = ({ const Value t79757 = listed({a2_43390, b_43391, e_43392}); ({ const Value t79758[] = {V32_43375}; invoke(t79757, NM(16), SITE(49445), t79758, uint32_t(1)); }); }); ({ const Value t79760[] = {Value(function(w5232, "", 1, {x03_43389}, 2))}; invoke(t79759, NM(16), SITE(49446), t79760, uint32_t(1)); }); }); Value M32_43400 = ({ const Value t79761 = listed({na_43393, nb_43394, ne_43395}); ({ const Value t79762[] = {N36_43376}; invoke(t79761, NM(16), SITE(49447), t79762, uint32_t(1)); }); }); Value m3_43401 = ({ const Value t79763 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t79764[] = {Value(function(w5233, "", 1, {M32_43400}, 2))}; invoke(t79763, NM(16), SITE(49448), t79764, uint32_t(1)); }); });
Value u_43402 = ({ const Value t79765 = element(A3_43399, 1.0); ({ const Value t79766[] = {Value(function(w5234, "", 2, {A3_43399}, 2))}; invoke(t79765, NM(16), SITE(49449), t79766, uint32_t(1)); }); }); Value w2_43403 = ({ const Value t79767 = element(A3_43399, 2.0); ({ const Value t79768[] = {Value(function(w5235, "", 2, {A3_43399}, 2))}; invoke(t79767, NM(16), SITE(49450), t79768, uint32_t(1)); }); });
for (Walk t79769(((({ double t79783 = ({ double t79778 = ({ double t79773 = ({ double t79772 = ({ Value t79770 = element(u_43402, 1.0); (num(t79770) * num(element(w2_43403, 2.0))); }); (t79772 - ({ Value t79771 = element(u_43402, 2.0); (num(t79771) * num(element(w2_43403, 1.0))); })); }); (t79773 * num(element(m3_43401, 0.0))); }); (t79778 + ({ double t79777 = ({ double t79776 = ({ Value t79774 = element(u_43402, 2.0); (num(t79774) * num(element(w2_43403, 0.0))); }); (t79776 - ({ Value t79775 = element(u_43402, 0.0); (num(t79775) * num(element(w2_43403, 2.0))); })); }); (t79777 * num(element(m3_43401, 1.0))); })); }); (t79783 + ({ double t79782 = ({ double t79781 = ({ Value t79779 = element(u_43402, 0.0); (num(t79779) * num(element(w2_43403, 1.0))); }); (t79781 - ({ Value t79780 = element(u_43402, 1.0); (num(t79780) * num(element(w2_43403, 0.0))); })); }); (t79782 * num(element(m3_43401, 2.0))); })); }) >= 0.0) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t79769.next();) { Value i_43410 = t79769.now();
(void)({ Value t79784 = element(A3_43399, i_43410); f5108(t79784, uv_43398, Value((paint4_43397 ? 1.0 : 0.0)), Value(0.0), element(M32_43400, i_43410), V5_42497, len3_42456); });
}
return undefined;
}
// function 144959
Value w5242(const Call& c) { (void)c;     Value v_43436 = c[0]; 
return Value((-num(v_43436)));
}
// s2 145263
Value f5266(Value q2_43535) { 
return glue({({ const Value t79944 = element(q2_43535, 0.0); ({ const Value t79945[] = {Value(2.0)}; invoke(t79944, NM(437), SITE(49514), t79945, uint32_t(1)); }); }), TX(1), ({ const Value t79946 = element(q2_43535, 1.0); ({ const Value t79947[] = {Value(2.0)}; invoke(t79946, NM(437), SITE(49515), t79947, uint32_t(1)); }); })});
}
// function 145840
Value w5277(const Call& c) { Globals& G = *now_; (void)c;     const Value t80016 = listOf(c[0]); Value t_43595 = element(t80016, 1.0); 
return ({ const Value t80017[] = {Value(toStr(t_43595))}; call(G.widthOf_4790, undefined, t80017, uint32_t(1)); });
}
// dim15 150736
Value f5342(Value c2_44122, Value k_44123) { 
return ({ const Value t81253 = c2_44122; ({ const Value t81254[] = {Value(function(w5343, "", 1, {k_44123}, 2))}; invoke(t81253, NM(16), SITE(50517), t81254, uint32_t(1)); }); });
}
// stride2 151223
Value f5351(Value p_44236, Value amp_44237, Value run9_44238, Value o_44239) { Globals& G = *now_; 
double L5_44240 = ((truthy(run9_44238) ? G.RUNLONG_5036 : G.LONG8_5035) * num(amp_44237));
(void)({ const Value t81315 = (truthy(run9_44238) ? Value((0.855 - (0.03 * std::cos(({ double t81312 = ((num(p_44236) - 0.14) * 2.0); (t81312 * G.TAU63_5008); }))))) : ({ const Value t81313[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t81314 = ((num(p_44236) - 0.3) * 2.0); (t81314 * G.TAU63_5008); }))))), Value(Jmin(1.0, num(amp_44237)))}; call(G.mix12_5014, undefined, t81313, uint32_t(3)); })); put(o_44239, Value(0.0), t81315); t81315; });
{ double s2_44241 = 0.0;
for (; (s2_44241 < 2.0); (s2_44241 = (s2_44241 + 1.0))) {
{
Value c2_44242 = add(p_44236, Value((s2_44241 * 0.5))); double b_44243 = (3.0 + (s2_44241 * 3.0));
(void)f5349(c2_44242, Value(L5_44240), amp_44237, run9_44238);
(void)({ const Value t81317 = element(G._f_5047, 0.0); put(o_44239, Value(b_44243), t81317); t81317; });
(void)({ const Value t81318 = element(G._f_5047, 1.0); put(o_44239, Value((b_44243 + 1.0)), t81318); t81318; });
(void)({ const Value t81319 = element(G._f_5047, 2.0); put(o_44239, Value((b_44243 + 2.0)), t81319); t81319; });
double w_44244 = std::cos(({ Value t81320 = add(c2_44242, Value(0.53)); (num(t81320) * G.TAU63_5008); })); double ua_44245 = ({ double t81321 = (truthy(run9_44238) ? (5.0 + (34.0 * w_44244)) : ((-4.0) + ((17.0 * w_44244) * num(amp_44237)))); (t81321 * G.D6_5009); }); double el2_44246 = ({ double t81322 = (truthy(run9_44238) ? (88.0 + (14.0 * w_44244)) : (20.0 + ((11.0 * w_44244) * num(amp_44237)))); (t81322 * G.D6_5009); }); double h4_44247 = (9.0 + (s2_44241 * 2.0));
(void)({ const double t81324 = ({ double t81323 = (G.UA_5029 * std::sin(ua_44245)); (t81323 + (G.FA_5030 * std::sin((ua_44245 + el2_44246)))); }); put(o_44239, Value(h4_44247), Value(t81324)); t81324; });
(void)({ const double t81326 = ({ double t81325 = ((-G.UA_5029) * std::cos(ua_44245)); (t81325 - (G.FA_5030 * std::cos((ua_44245 + el2_44246)))); }); put(o_44239, Value((h4_44247 + 1.0)), Value(t81326)); t81326; });
}
} }
(void)({ const double t81328 = ({ double t81327 = (truthy(run9_44238) ? 12.0 : 2.5); (t81327 * G.D6_5009); }); put(o_44239, Value(1.0), Value(t81328)); t81328; });
(void)({ const double t81329 = 0.0; put(o_44239, Value(2.0), Value(t81329)); t81329; });
return undefined;
}
Value w5351(const Call& c) { (void)c;  return Value(f5351(c[0], c[1], c[2], c[3])); }
// face7 154346
Value f5367(Value l_44415, double v_44416, Value x_44385, Value P15_44400, Value light5_44391, Value c2_44399) { Globals& G = *now_; 
(void)({ const Value t81735 = x_44385; invoke(t81735, NM(119), SITE(50794), nullptr, uint32_t(0)); });
(void)({ const Value t81736 = l_44415; ({ const Value t81737[] = {Value(function(w5368, "", 2, {x_44385, P15_44400}, 2))}; invoke(t81736, NM(21), SITE(50795), t81737, uint32_t(1)); }); });
(void)({ const Value t81738 = x_44385; invoke(t81738, NM(277), SITE(50796), nullptr, uint32_t(0)); });
(void)({ const Value t81740 = ({ const Value t81739[] = {f5364(v_44416, light5_44391, c2_44399)}; call(G.css8_5097, undefined, t81739, uint32_t(1)); }); set(x_44385, NM(27), t81740, SITE(50797)); t81740; });
(void)({ const Value t81741 = x_44385; invoke(t81741, NM(204), SITE(50798), nullptr, uint32_t(0)); });
(void)({ const Value t81743 = ({ const Value t81742[] = {f5364(v_44416, light5_44391, c2_44399)}; call(G.css8_5097, undefined, t81742, uint32_t(1)); }); set(x_44385, NM(289), t81743, SITE(50799)); t81743; });
(void)({ const double t81744 = 1.0; set(x_44385, NM(290), Value(t81744), SITE(50800)); t81744; });
(void)({ const Value t81745 = x_44385; invoke(t81745, NM(291), SITE(50801), nullptr, uint32_t(0)); });
return undefined;
}
// function 161758
Value w5459(const Call& c) { (void)c;   const Value said2_44974 = c.fn->held_()[0];  Value a2_44998 = c[0]; Value b_44999 = c[1]; 
return Value(({ Value t82788 = f5456(a2_44998, said2_44974); (num(t82788) - num(f5456(b_44999, said2_44974))); }));
}
// function 164619
Value w5479(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_45109 = c.fn->held_()[0];  Value k_45116 = c[0]; 
return listed({({ const Value t83045[] = {L5_45109, k_45116}; call(G.of3_5447, undefined, t83045, uint32_t(2)); })});
}
// function 164937
Value w5509(const Call& c) { (void)c;     Value q2_45296 = c[0]; 
return element(q2_45296, 1.0);
}
// function 165244
Value w5520(const Call& c) { (void)c;   const Value s2_45333 = c.fn->held_()[0];  Value h5_45338 = c[0]; 
return Value((less(s2_45333, get(h5_45338, NM(60), SITE(52138)), 3) && less(s2_45333, get(h5_45338, NM(129), SITE(52139)), 2)));
}
// function 170625
Value w5546(const Call& c) { (void)c;   Box* FAULTS2_45462 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_45574 = c[0]; 
return ({ const Value t83812 = listed({TX(3027), TX(3028)}); ({ const Value t83813[] = {get(element(FAULTS2_45462->v, get(x2_45574, NM(116), SITE(52496))), NM(1945), SITE(52497))}; invoke(t83812, NM(443), SITE(52498), t83813, uint32_t(1)); }); });
}
// function 174440
Value w5863(const Call& c) { (void)c;   const Value out10_46615 = c.fn->held_()[0];  Value g_46616 = c[0]; Value k_46617 = c[1]; 
return ({ const Value t86767 = out10_46615; ({ const Value t86768[] = {add(TX(3609), k_46617)}; invoke(t86767, NM(2), SITE(55249), t86768, uint32_t(1)); }); });
}
// function 174661
Value w5899(const Call& c) { (void)c;     Value x_46726 = c[0]; 
return get(x_46726, NM(116), SITE(55724));
}
// function 177143
Value w6098(const Call& c) { (void)c;   const Value s2_47415 = c.fn->held_()[0];  Value p2_47434 = c[0]; 
return f6101(p2_47434, ({ const Value t89573 = get(s2_47415, NM(1951), SITE(57830)); !t89573.none() ? t89573 : Value(0.4); }));
}
// at 177482
Value w6122(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_47520 = num(c.fn->held_()[0]); const Value a2_47517 = c.fn->held_()[1]; const Value c2_47515 = c.fn->held_()[2]; const Value x_47523 = c.fn->held_()[3]; const double d_47522 = num(c.fn->held_()[4]); const Value ex_47521 = c.fn->held_()[5]; const Value y02_47524 = c.fn->held_()[6]; const Value up6_47519 = c.fn->held_()[7];  Value t_47528 = c[0]; 
if (less(t_47528, Value(cut3_47520), 3)) {
{
Value q2_47531 = ({ const Value t89736 = a2_47517; ({ const Value t89737[] = {t_47528}; invoke(t89736, NM(81), SITE(57931), t89737, uint32_t(1)); }); });
for (Walk t89738(get(q2_47531, NM(2413), SITE(57932))); t89738.next();) { Value m4_47532 = t89738.now();
(void)({ const Value t89739 = get(c2_47515, NM(425), SITE(57933)); set(m4_47532, NM(425), t89739, SITE(57934)); t89739; });
}
return q2_47531;
}
}
double run9_47529 = ({ Value t89742 = ({ const Value t89740[] = {t_47528, Value(0.6), Value(0.75)}; call(G.S24_6040, undefined, t89740, uint32_t(3)); }); (num(t89742) * (1.0 - (0.55 * num(({ const Value t89741[] = {t_47528, Value(1.5), Value(cut3_47520)}; call(G.S24_6040, undefined, t89741, uint32_t(3)); }))))); }); Value m3_47530 = ({ const Value t89743[] = {t_47528, get(c2_47515, NM(425), SITE(57935)), x_47523, Value(d_47522), made(SHAPE(181), {(less(t_47528, Value(0.7), 0) ? TX(4241) : ({ 0.0; undefined; }))})}; call(G.lies2_6047, undefined, t89743, uint32_t(5)); });
if (less(t_47528, Value(0.7), 0)) {
(void)({ const Value t89744[] = {m3_47530, add(ex_47521, Value((d_47522 * 0.12))), add(y02_47524, Value((0.03 * num(({ const Value t89745[] = {Value(Jmin(num(t_47528), 0.6)), Value(0.02)}; call(G.swing2_6028, undefined, t89745, uint32_t(2)); })))))}; call(G.reach7_6043, undefined, t89744, uint32_t(3)); });
} else {
(void)({ const Value t89746[] = {m3_47530, add(ex_47521, Value((d_47522 * 0.5))), Value((G.LIE_6042 + 0.34))}; call(G.reach7_6043, undefined, t89746, uint32_t(3)); });
}
return made(SHAPE(1004), {made(SHAPE(8), {up6_47519}), listed({m3_47530}), listed({({ const Value t89747[] = {x_47523, Value(d_47522)}; call(G.board8_6044, undefined, t89747, uint32_t(2)); })}), listed({Value(function(w6123, "", 1, {ex_47521, t_47528, Value(run9_47529), y02_47524}, 2))})});
}
// function 177507
Value w6129(const Call& c) { (void)c;   const Value t_47544 = c.fn->held_()[0];  Value q2_47552 = c[0]; 
return Value((less(t_47544, q2_47552, 0) ? 0.0 : std::exp(((-(num(t_47544) - num(q2_47552))) * 14.0))));
}
// bury 177845
Value f6150(Value m3_47653, double y_47654, Value f3_47655, double rot_47656, double sc_47657, Value p_47619, Value X_47614, Value g_47615, Value k_47613) { if (missing(rot_47656)) rot_47656 = 0.0; if (missing(sc_47657)) sc_47657 = 1.0; 
return ({ const Value t90012 = p_47619; ({ const Value t90013[] = {({ const Value t90014[] = {m3_47653}; call(X_47614, undefined, t90014, uint32_t(1)); }), add(g_47615, Value((y_47654 * num(k_47613)))), Value(function(w6151, "", 1, {f3_47655, Value(rot_47656), Value(sc_47657)}, 2))}; invoke(t90012, NM(81), SITE(58075), t90013, uint32_t(3)); }); });
}
// function 179641
Value w6306(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_48142 = c.fn->held_()[0];  Value p3_48143 = c[0]; 
return ({ const Value t91571[] = {p3_48143, L5_48142}; call(G.spanner_2439, undefined, t91571, uint32_t(2)); });
}
// function 180751
Value w6380(const Call& c) { (void)c;   const Value u_48327 = c.fn->held_()[0]; const Value t_48326 = c.fn->held_()[1];  Value p2_48333 = c[0]; 
return f6346(p2_48333, Value(0.42), Value(0.96), u_48327, 0.84, 0.75, t_48326);
}
// function 181117
Value w6485(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48660 = c[0]; 
(void)({ const Value t92678 = p2_48660; ({ const Value t92679[] = {Value(0.0), Value(0.0), Value(0.1), TX(1864)}; invoke(t92678, NM(171), SITE(59568), t92679, uint32_t(4)); }); });
(void)({ const Value t92680 = p2_48660; ({ const Value t92681[] = {Value(0.0), Value(0.0), Value(0.03), TX(1913), Value(0.0)}; invoke(t92680, NM(171), SITE(59569), t92681, uint32_t(5)); }); });
{ double n3_48661 = 0.0;
for (; (n3_48661 < 5.0); (n3_48661 = (n3_48661 + 1.0))) {
(void)({ const Value t92683 = p2_48660; ({ const Value t92684[] = {listed({listed({Value((std::cos((({ double t92685 = n3_48661; (t92685 * num(G.TAU76_6191)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t92686 = n3_48661; (t92686 * num(G.TAU76_6191)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t92687 = n3_48661; (t92687 * num(G.TAU76_6191)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t92688 = n3_48661; (t92688 * num(G.TAU76_6191)); }) / 5.0)) * 0.085))})}), TX(1840), Value(0.012)}; invoke(t92683, NM(117), SITE(59570), t92684, uint32_t(3)); }); });
} }
return undefined;
}
// function 181426
Value w6541(const Call& c) { (void)c;   const Value wx_48884 = c.fn->held_()[0]; const Value h4_48881 = c.fn->held_()[1]; const Value y_48889 = c.fn->held_()[2]; const Value k_48888 = c.fn->held_()[3]; const double l_48891 = num(c.fn->held_()[4]); const double W9_48893 = num(c.fn->held_()[5]); const double r4_48892 = num(c.fn->held_()[6]); const Value t_48886 = c.fn->held_()[7];  Value p2_48903 = c[0]; 
(void)({ const Value t93152 = p2_48903; ({ const Value t93153[] = {wx_48884, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t93152, NM(61), SITE(59885), t93153, uint32_t(8)); }); });
double deep4_48904 = (((num(h4_48881) - num(y_48889)) / num(k_48888)) + 0.1);
(void)({ const Value t93154 = p2_48903; ({ const Value t93155[] = {Value(l_48891), Value((-deep4_48904)), Value(W9_48893), Value(deep4_48904), TX(4798), Value(0.0)}; invoke(t93154, NM(61), SITE(59886), t93155, uint32_t(6)); }); });
(void)({ const Value t93156 = p2_48903; ({ const Value t93157[] = {Value(l_48891), Value((-0.42)), Value(W9_48893), Value(0.13), ({ const Value t93158 = p2_48903; ({ const Value t93159[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(4137)}), listed({Value(1.0), TX(4799)})}; invoke(t93158, NM(127), SITE(59887), t93159, uint32_t(6)); }); }), Value(1.0)}; invoke(t93156, NM(61), SITE(59888), t93157, uint32_t(6)); }); });
{ double a2_48906 = (std::floor((l_48891 / 0.09)) * 0.09);
for (; (a2_48906 < r4_48892); (void)(a2_48906 = (a2_48906 + 0.09))) {
(void)({ const Value t93161 = p2_48903; ({ const Value t93162[] = {listed({listed({Value(a2_48906), Value((-0.41))}), listed({Value((a2_48906 + 0.045)), Value((-0.3))})}), TX(4800), Value(0.008)}; invoke(t93161, NM(117), SITE(59889), t93162, uint32_t(3)); }); });
} }
(void)({ const Value t93163 = p2_48903; ({ const Value t93164[] = {Value(l_48891), Value((-0.1)), Value(W9_48893), Value(0.1), TX(1840), Value(1.0)}; invoke(t93163, NM(61), SITE(59890), t93164, uint32_t(6)); }); });
{ double a2_48907 = (std::floor((l_48891 / 0.075)) * 0.075);
for (; (a2_48907 < r4_48892); (void)(a2_48907 = (a2_48907 + 0.075))) {
(void)({ const Value t93166 = p2_48903; ({ const Value t93167[] = {Value((a2_48907 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4798), Value(0.0)}; invoke(t93166, NM(61), SITE(59891), t93167, uint32_t(6)); }); });
} }
(void)({ const Value t93168 = p2_48903; ({ const Value t93169[] = {listed({listed({Value(l_48891), Value(0.0)}), listed({Value(r4_48892), Value(0.0)})}), TX(1864), Value(0.014)}; invoke(t93168, NM(117), SITE(59892), t93169, uint32_t(3)); }); });
{ double a2_48908 = ((std::floor((l_48891 / 1.5)) * 1.5) + 0.4);
for (; (a2_48908 < r4_48892); (void)(a2_48908 = (a2_48908 + 1.5))) {
(void)({ const Value t93171 = p2_48903; ({ const Value t93172[] = {Value(a2_48908), Value((-0.29)), Value(0.07), Value(0.19), TX(23), Value(1.0)}; invoke(t93171, NM(61), SITE(59893), t93172, uint32_t(6)); }); });
} }
double f3_48905 = Jmod((num(t_48886) * 0.9), 1.0);
{ double a2_48909 = (std::floor((l_48891 / 0.8)) * 0.8); double n3_48910 = 0.0;
for (; (a2_48909 < r4_48892); (void)(a2_48909 = (a2_48909 + 0.8)), (n3_48910 = (n3_48910 + 1.0))) {
{
double u_48911 = Jmod((f3_48905 + (n3_48910 * 0.37)), 1.0);
(void)({ const Value t93174 = p2_48903; ({ const Value t93175[] = {listed({listed({Value((a2_48909 + 0.3)), Value(((-0.14) - (u_48911 * 0.1)))}), listed({Value((a2_48909 + 0.3)), Value(((-0.2) - (u_48911 * 0.1)))})}), glue({TX(4801), Value((0.28 * std::sin((u_48911 * M_PI)))), TX(22)}), Value(0.01)}; invoke(t93174, NM(117), SITE(59894), t93175, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 181465
Value w6544(const Call& c) { Globals& G = *now_; (void)c;   const double from4_48925 = num(c.fn->held_()[0]);  Value n4_48930 = c[0]; 
return listed({Value(((from4_48925 + 0.02) + (num(n4_48930) * G.NUT2_6254))), (less(n4_48930, Value(4.0), 0) ? TX(4804) : TX(4803))});
}
// function 181788
Value w6627(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_49218 = c.fn->held_()[0]; const double u_49220 = num(c.fn->held_()[1]);  Value q2_49221 = c[0]; Value i_49222 = c[1]; 
return ({ const Value t93687[] = {element(all6_49218, i_49222), q2_49221, Value(u_49220)}; call(G.mix26_6247, undefined, t93687, uint32_t(3)); });
}
// impulse 182590
Value f6652(Value kind3_49325, Value rate_49326, Value rnd5_49327) { Globals& G = *now_; if (missing(rnd5_49327)) rnd5_49327 = f6656(7.0); 
Value R6_49328 = element(G.ROOMS4_6295, kind3_49325); const Value t93898 = listOf(get(R6_49328, NM(111), SITE(60280))); Value L5_49329 = element(t93898, 0.0); Value W9_49330 = element(t93898, 1.0); Value H7_49331 = element(t93898, 2.0); bool open11_49332 = !truthy(H7_49331); double c2_49333 = 343.0; double d0_49334 = num(({ const Value t93899 = global(NM(14), SITE(60281)); ({ Arr* t93900 = array(1); spread(t93900, ({ const Value t93901 = get(R6_49328, NM(123), SITE(60282)); ({ const Value t93902[] = {Value(function(w6653, "", 2, {R6_49328}, 2))}; invoke(t93901, NM(16), SITE(60283), t93902, uint32_t(1)); }); })); const Value t93900r = invoke(t93899, NM(1881), SITE(60284), t93900->a, uint32_t(t93900->n)); keep(t93900); t93900r; }); })); double n3_49335 = std::ceil((num(rate_49326) * Jmax(0.12, (num(get(R6_49328, NM(1591), SITE(60285))) * 0.9)))); Value out10_49336 = listed({({ const Value t93903[] = {Value(n3_49335)}; construct(global(NM(205), SITE(60286)), t93903, uint32_t(1)); }), ({ const Value t93904[] = {Value(n3_49335)}; construct(global(NM(205), SITE(60287)), t93904, uint32_t(1)); })});
{ double x_49339 = (-2.0);
for (; (x_49339 <= 2.0); (x_49339 = (x_49339 + 1.0))) {
{ double y_49340 = (-2.0);
for (; (y_49340 <= 2.0); (y_49340 = (y_49340 + 1.0))) {
{ double z_49341 = (-2.0);
for (; (z_49341 <= 2.0); (z_49341 = (z_49341 + 1.0))) {
{
double b_49342 = ({ double t93909 = ({ double t93908 = std::fabs(x_49339); (t93908 + std::fabs(y_49340)); }); (t93909 + std::fabs(z_49341)); });
if (truthy(({ const bool t93915 = (!truthy(b_49342) || (b_49342 > 2.0)); t93915 ? Value(t93915) : ({ const bool t93914 = open11_49332; !t93914 ? Value(t93914) : ({ const Value t93913 = ({ const Value t93912 = ({ const Value t93911 = ({ const double t93910 = x_49339; truthy(t93910) ? Value(t93910) : Value((y_49340 > 0.0)); }); truthy(t93911) ? t93911 : Value((z_49341 > 0.0)); }); truthy(t93912) ? t93912 : Value((z_49341 < (-1.0))); }); truthy(t93913) ? t93913 : Value((y_49340 < (-1.0))); }); }); }))) {
continue;
}

Value p_49344 = listed({({ double t93916 = x_49339; f6654(t93916, element(get(R6_49328, NM(123), SITE(60288)), 0.0), L5_49329); }), ({ double t93917 = y_49340; f6654(t93917, element(get(R6_49328, NM(123), SITE(60289)), 1.0), W9_49330); }), (open11_49332 ? (truthy(z_49341) ? Value((-num(element(get(R6_49328, NM(123), SITE(60290)), 2.0)))) : element(get(R6_49328, NM(123), SITE(60291)), 2.0)) : ({ double t93918 = z_49341; f6654(t93918, element(get(R6_49328, NM(123), SITE(60292)), 2.0), H7_49331); }))}); Value d_49345 = ({ const Value t93919 = p_49344; ({ const Value t93920[] = {Value(function(w6655, "", 2, {R6_49328}, 2))}; invoke(t93919, NM(16), SITE(60293), t93920, uint32_t(1)); }); }); double far8_49346 = num(({ const Value t93921 = global(NM(14), SITE(60294)); ({ Arr* t93922 = array(1); spread(t93922, d_49345); const Value t93922r = invoke(t93921, NM(1881), SITE(60295), t93922->a, uint32_t(t93922->n)); keep(t93922); t93922r; }); })); double t_49347 = ((far8_49346 - d0_49334) / c2_49333); double g_49348 = ((({ Value t93923 = get(R6_49328, NM(2486), SITE(60296)); (num(t93923) * Jpow(num(get(R6_49328, NM(621), SITE(60297))), b_49342)); }) * d0_49334) / far8_49346); double side8_49349 = (num(element(d_49345, 0.0)) / far8_49346);
for (Walk t93924(listed({Value(0.0), Value(1.0)})); t93924.next();) { Value e_49355 = t93924.now();
{
double i_49356 = (((t_49347 + ((truthy(e_49355) ? (-side8_49349) : side8_49349) * 0.00025)) + 0.00025) * num(rate_49326)); double k_49357 = std::floor(i_49356); double f3_49358 = (i_49356 - k_49357);
double a2_49359 = (g_49348 * (1.0 + ((truthy(e_49355) ? side8_49349 : (-side8_49349)) * 0.35)));
for (Walk t93925(listed({listed({Value(k_49357), Value(((1.0 - f3_49358) * 0.6))}), listed({Value((k_49357 + 1.0)), Value(((0.4 * (1.0 - f3_49358)) + (0.6 * f3_49358)))}), listed({Value((k_49357 + 2.0)), Value((0.4 * f3_49358))})})); t93925.next();) { const Value t93926 = listOf(t93925.now()); Value j_49360 = element(t93926, 0.0); Value w_49361 = element(t93926, 1.0);
if (less(j_49360, Value(n3_49335), 0)) {
(void)({ const Value t93927 = element(out10_49336, e_49355); const Value t93928 = j_49360; const Value t93929 = element(t93927, t93928); const Value t93930 = add(t93929, Value((a2_49359 * num(w_49361)))); put(t93927, t93928, t93930); t93930; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R6_49328, NM(754), SITE(60298)))) {
for (Walk t93931(out10_49336); t93931.next();) { Value o_49362 = t93931.now();
{
double start3_49363 = ((2.2 * Jcbrt(((num(L5_49329) * num(W9_49330)) * num(H7_49331)))) / c2_49333);
double low9_49364 = 0.0; double sum5_49365 = 0.0;
Value tail4_49366 = ({ const Value t93932[] = {Value(n3_49335)}; construct(global(NM(205), SITE(60299)), t93932, uint32_t(1)); });
{ double i_49368 = std::floor((start3_49363 * num(rate_49326)));
for (; (i_49368 < n3_49335); (i_49368 = (i_49368 + 1.0))) {
{
double t_49369 = (i_49368 / num(rate_49326)); double a2_49370 = Jpow(10.0, (((-3.0) * t_49369) / num(get(R6_49328, NM(1591), SITE(60300))))); Value k_49371 = ({ const Value t93934[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_49369) * ({ double t93935 = (1.0 / num(get(R6_49328, NM(1623), SITE(60301)))); (t93935 - (1.0 / num(get(R6_49328, NM(1591), SITE(60302))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_6291, undefined, t93934, uint32_t(3)); });
(void)(low9_49364 = ({ double t93937 = low9_49364; (t93937 + (({ double t93936 = ((num(call(rnd5_49327, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t93936 - low9_49364); }) * num(k_49371))); }));
double v_49372 = ((({ double t93938 = low9_49364; (t93938 / std::sqrt((num(k_49371) / (2.0 - num(k_49371))))); }) * a2_49370) * Jmin(1.0, ((t_49369 - start3_49363) / 0.012)));
(void)({ const double t93939 = v_49372; put(tail4_49366, Value(i_49368), Value(t93939)); t93939; });
(void)(sum5_49365 = (sum5_49365 + (v_49372 * v_49372)));
}
} }
double g_49367 = ({ Value t93940 = get(R6_49328, NM(754), SITE(60303)); (num(t93940) / std::sqrt(sum5_49365)); });
{ double i_49373 = 0.0;
for (; (i_49373 < n3_49335); (i_49373 = (i_49373 + 1.0))) {
(void)({ const Value t93942 = o_49362; const Value t93943 = Value(i_49373); const Value t93944 = element(t93942, t93943); const Value t93945 = add(t93944, Value((num(element(tail4_49366, i_49373)) * g_49367))); put(t93942, t93943, t93945); t93945; });
} }
}
}
}
return out10_49336;
}
// round13 184262
Value f6674(Value c2_49452, Value d_49453) { Globals& G = *now_; 
const Value t94094 = c2_49452; needObject(t94094); Value P15_49454 = get(t94094, NM(876), SITE(60449)); Value G22_49455 = get(t94094, NM(703), SITE(60450)); Value q2_49456 = ({ Value t94095 = G.SELLERS_6345; element(t94095, get(d_49453, NM(123), SITE(60451))); }); Value a2_49457 = ({ const Value t94096[] = {P15_49454}; call(G.spot5_6347, undefined, t94096, uint32_t(1)); }); Value f3_49458 = get(G22_49455, NM(149), SITE(60452)); Value e_49459 = ({ const Value t94097[] = {G22_49455}; call(G.pipe5_6340, undefined, t94097, uint32_t(1)); }); Value y_49460 = ({ const Value t94098[] = {TX(3154), add(a2_49457, Value(0.1))}; construct(G.Way2_6034, t94098, uint32_t(2)); }); Value X_49461 = add(({ Value t94099 = get(f3_49458, NM(7), SITE(60453)); add(t94099, get(f3_49458, NM(61), SITE(60454))); }), Value(0.2));
(void)({ const Value t94106 = ({ const Value t94104 = ({ const Value t94102 = ({ const Value t94100 = y_49460; ({ const Value t94101[] = {Value((-1.0))}; invoke(t94100, NM(169), SITE(60455), t94101, uint32_t(1)); }); }); ({ const Value t94103[] = {TX(1209), Value(0.7)}; invoke(t94102, NM(1131), SITE(60456), t94103, uint32_t(2)); }); }); ({ const Value t94105[] = {X_49461, Value(1.1)}; invoke(t94104, NM(1127), SITE(60457), t94105, uint32_t(2)); }); }); ({ const Value t94107[] = {Value((-1.0))}; invoke(t94106, NM(169), SITE(60458), t94107, uint32_t(1)); }); });
Value kick_49462 = add(get(y_49460, NM(174), SITE(60459)), Value(0.45));
(void)({ const Value t94124 = ({ const Value t94122 = ({ const Value t94120 = ({ const Value t94118 = ({ const Value t94116 = ({ const Value t94114 = ({ const Value t94112 = ({ const Value t94110 = ({ const Value t94108 = y_49460; ({ const Value t94109[] = {TX(1212), Value(1.2)}; invoke(t94108, NM(1131), SITE(60460), t94109, uint32_t(2)); }); }); ({ const Value t94111[] = {TX(500), Value(0.5)}; invoke(t94110, NM(1131), SITE(60461), t94111, uint32_t(2)); }); }); ({ const Value t94113[] = {TX(1235), Value(2.2)}; invoke(t94112, NM(1131), SITE(60462), t94113, uint32_t(2)); }); }); ({ const Value t94115[] = {get(G22_49455, NM(186), SITE(60463)), Value(1.2)}; invoke(t94114, NM(1127), SITE(60464), t94115, uint32_t(2)); }); }); ({ const Value t94117[] = {Value((-1.0))}; invoke(t94116, NM(169), SITE(60465), t94117, uint32_t(1)); }); }); ({ const Value t94119[] = {TX(1234), Value(1.7)}; invoke(t94118, NM(1131), SITE(60466), t94119, uint32_t(2)); }); }); ({ const Value t94121[] = {add(get(e_49459, NM(7), SITE(60467)), Value(0.35)), Value(1.3)}; invoke(t94120, NM(1127), SITE(60468), t94121, uint32_t(2)); }); }); ({ const Value t94123[] = {Value((-1.0))}; invoke(t94122, NM(169), SITE(60469), t94123, uint32_t(1)); }); }); ({ const Value t94125[] = {TX(1235), Value(2.3)}; invoke(t94124, NM(1131), SITE(60470), t94125, uint32_t(2)); }); });
Value back6_49463 = get(y_49460, NM(174), SITE(60471));
(void)({ const Value t94134 = ({ const Value t94132 = ({ const Value t94130 = ({ const Value t94128 = ({ const Value t94126 = y_49460; ({ const Value t94127[] = {TX(500), Value(0.6)}; invoke(t94126, NM(1131), SITE(60472), t94127, uint32_t(2)); }); }); ({ const Value t94129[] = {a2_49457, Value(1.6)}; invoke(t94128, NM(1127), SITE(60473), t94129, uint32_t(2)); }); }); ({ const Value t94131[] = {Value(1.0)}; invoke(t94130, NM(169), SITE(60474), t94131, uint32_t(1)); }); }); ({ const Value t94133[] = {TX(1396), Value(3.4)}; invoke(t94132, NM(1131), SITE(60475), t94133, uint32_t(2)); }); }); invoke(t94134, NM(101), SITE(60476), nullptr, uint32_t(0)); });
Value A3_49464 = add(kick_49462, Value(1.6)); Value B14_49465 = add(A3_49464, Value(3.0)); Value C7_49466 = add(B14_49465, Value(2.7)); Value D11_49467 = add(C7_49466, Value(2.7)); Value len3_49468 = add(D11_49467, Value(3.2)); double sill3_49469 = Jmax(0.5, num(add(get(G22_49455, NM(796), SITE(60477)), Value(0.28))));
return made(SHAPE(1041), {len3_49468, listed({A3_49464, B14_49465, C7_49466, D11_49467}), Value(function(w6675, "view", 1, {A3_49464, B14_49465, f3_49458, G22_49455, C7_49466, Value(sill3_49469), D11_49467, e_49459, P15_49454}, 2)), listed({listed({add(kick_49462, Value(0.5)), get(q2_49456, NM(425), SITE(60478)), get(q2_49456, NM(80), SITE(60479))})}), ({ Arr* t94135 = array(4); t94135->push(listed({Value(0.1), TX(4704), Value(0.0), Value(0.5), len3_49468})); t94135->push(listed({kick_49462, TX(4722), Value(0.0), Value(0.6)})); spread(t94135, (truthy(get(q2_49456, NM(2490), SITE(60480))) ? listed({listed({kick_49462, TX(1674), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t94135, (truthy(get(q2_49456, NM(280), SITE(60481))) ? listed({listed({kick_49462, TX(1421), Value(0.0), Value(0.5), add(kick_49462, Value(1.2))})}) : Value(array()))); Value{t94135}; }), Value(function(w6676, "at", 1, {D11_49467, y_49460, back6_49463, a2_49457, q2_49456, kick_49462, c2_49452, G22_49455, d_49453, A3_49464, B14_49465, f3_49458}, 0))});
}
// dx 184446
double f6717(Value t_49624, double stop2_49619) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t94434[] = {Value((num(t_49624) / stop2_49619))}; call(G.clamp55_6359, undefined, t94434, uint32_t(1)); }))), 2.0));
}
// fx 184470
Value w6729(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49647 = c.fn->held_()[0]; const Value shots_49643 = c.fn->held_()[1];  Value x_49672 = c[0]; Value V5_49673 = c[1]; 
return ({ const Value t94487[] = {x_49672, V5_49673, t_49647, shots_49643}; call(G.flash3_6370, undefined, t94487, uint32_t(4)); });
}
// function 184618
Value w6752(const Call& c) { (void)c;     Value c3_49759 = c[0]; 
return Value(!truthy(get(c3_49759, NM(2146), SITE(60899))));
}
// function 184815
Value w6760(const Call& c) { (void)c;   const Value f3_49774 = c.fn->held_()[0];  Value o_49780 = c[0]; 
return Value(({ Value t94682 = get(o_49780, NM(80), SITE(60932)); equal(t94682, get(f3_49774, NM(80), SITE(60933))); }));
}
// bust2 188881
Value f6767(Value p_49858, Value who3_49859, double a2_49860, Value b_49861, double s2_49862, Value o_49863) { Globals& G = *now_; if (missing(o_49863)) o_49863 = Value(object()); 
Value f3_49864 = ({ const Value t94912 = element(G.FACES_6561, who3_49859); truthy(t94912) ? t94912 : get(G.FACES_6561, NM(2215), SITE(61104)); }); Value t_49865 = ({ Value t94914 = ({ const Value t94913 = get(o_49863, NM(174), SITE(61105)); truthy(t94913) ? t94913 : Value(0.0); }); add(t94914, Value((num(lengthOf(who3_49859, SITE(61106))) * 1.3))); }); double breath_49866 = (0.004 * num(({ const Value t94915[] = {Value((num(t_49865) * 1.7))}; call(G.sin11_6558, undefined, t94915, uint32_t(1)); }))); Value d_49867 = ({ const Value t94916 = get(o_49863, NM(370), SITE(61107)); truthy(t94916) ? t94916 : Value(1.0); }); Value old3_49868 = ({ const Value t94917[] = {Value(((num(get(f3_49864, NM(1236), SITE(61108))) * 1.2) - 0.3))}; call(G.clamp8_2398, undefined, t94917, uint32_t(1)); }); Value fat_49869 = ({ const Value t94918 = get(f3_49864, NM(507), SITE(61109)); truthy(t94918) ? t94918 : Value(0.0); }); double W9_49870 = (truthy(get(f3_49864, NM(116), SITE(61111))) ? 0.92 : (truthy(get(f3_49864, NM(162), SITE(61110))) ? 0.94 : 1.04)); Value c2_49871 = ({ const Value t94919 = get(o_49863, NM(1223), SITE(61112)); truthy(t94919) ? t94919 : get(f3_49864, NM(1223), SITE(61113)); }); double lw_49872 = 0.0042; double sway2_49873 = ({ double t94921 = (truthy(get(o_49863, NM(780), SITE(61114))) ? 0.0 : 0.012); (t94921 * num(({ const Value t94920[] = {Value((num(t_49865) * 0.55))}; call(G.sin11_6558, undefined, t94920, uint32_t(1)); }))); });
(void)({ const Value t94922 = p_49858; ({ const Value t94923[] = {Value(a2_49860), b_49861, Value(function(w6768, "", 1, {f3_49864, c2_49871, d_49867, o_49863, Value(W9_49870), fat_49869, Value(lw_49872), Value(breath_49866), old3_49868, Value(sway2_49873)}, 2)), Value(0.0), Value((num(d_49867) * s2_49862)), Value(s2_49862)}; invoke(t94922, NM(664), SITE(61115), t94923, uint32_t(6)); }); });
return undefined;
}
// say4 193707
Value w6831(const Call& c) { Globals& G = *now_; (void)c;     Value text2_50053 = c[0]; Value t95511 = c[1]; if (t95511.undef()) t95511 = TX(2); Value cls_50054 = t95511; Value t95512 = c[2]; if (t95512.undef()) t95512 = Value(0.0); Value hold4_50055 = t95512; 
Value p_50056 = ({ const Value t95513[] = {TX(5057)}; call(G.__6734, undefined, t95513, uint32_t(1)); });
if ((!truthy(hold4_50055) && ({ Value t95515 = ({ const Value t95514 = global(NM(218), SITE(61717)); invoke(t95514, NM(219), SITE(61718), nullptr, uint32_t(0)); }); less(t95515, G.sayT_6799, 0); }))) {
return undefined;
}
if (truthy(({ const Value t95518 = text2_50053; !truthy(t95518) ? t95518 : ({ const Value t95516 = get(G.body2_6735, NM(18), SITE(61719)); ({ const Value t95517[] = {TX(5058)}; invoke(t95516, NM(2082), SITE(61720), t95517, uint32_t(1)); }); }); }))) {
(void)(text2_50053 = ({ const Value t95519[] = {text2_50053}; call(G.spoken_7154, undefined, t95519, uint32_t(1)); }));
}
if (({ Value t95520 = get(p_50056, NM(109), SITE(61721)); !equal(t95520, text2_50053); })) {
{
Value l_50057 = ({ const Value t95521 = text2_50053; ({ const Value t95522[] = {regex(TX(5059), "")}; invoke(t95521, NM(20), SITE(61722), t95522, uint32_t(1)); }); });
(void)({ const Value t95523 = TX(2); set(p_50056, NM(109), t95523, SITE(61723)); t95523; });
if (less(lengthOf(l_50057, SITE(61724)), Value(1.0), 1)) {
for (Walk t95524(l_50057); t95524.next();) { Value q2_50058 = t95524.now();
{
Value e_50059 = ({ const Value t95525 = global(NM(5), SITE(61725)); ({ const Value t95526[] = {TX(5060)}; invoke(t95525, NM(41), SITE(61726), t95526, uint32_t(1)); }); });
(void)({ const Value t95527 = q2_50058; set(e_50059, NM(109), t95527, SITE(61727)); t95527; });
(void)({ const Value t95528 = p_50056; ({ const Value t95529[] = {e_50059}; invoke(t95528, NM(2554), SITE(61728), t95529, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t95530 = text2_50053; set(p_50056, NM(109), t95530, SITE(61729)); t95530; });
}
}
}
(void)({ const Value t95531[] = {p_50056, cls_50054}; call(G.fitted_6798, undefined, t95531, uint32_t(2)); });
(void)({ const Value t95532 = cls_50054; set(p_50056, NM(2555), t95532, SITE(61730)); t95532; });
(void)(G.sayT_6799 = (truthy(hold4_50055) ? add(({ const Value t95533 = global(NM(218), SITE(61731)); invoke(t95533, NM(219), SITE(61732), nullptr, uint32_t(0)); }), hold4_50055) : Value(0.0)));
return undefined;
}
// push 1272
Value w7113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_51047 = c[0]; Value idx_51048 = c[1]; Value still13_51049 = c[2]; 
double i_51050 = ({ double t99219 = ({ const Value t99215 = self; const double t99217 = num(get(t99215, NM(495), SITE(65529))); const double t99218 = (t99217 + 1.0); set(t99215, NM(495), Value(t99218), SITE(65530)); t99217; }); Jmod(t99219, num(get(self, NM(126), SITE(65531)))); });
for (Keys t99220(get(self, NM(2703), SITE(65532))); t99220.next();) { Value k_51051 = t99220.now();
(void)({ Value t99223 = element(get(self, NM(2703), SITE(65533)), k_51051); ({ const Value t99222 = (truthy(({ const Value t99221 = still13_51049; !truthy(t99221) ? t99221 : Value(equal(k_51051, TX(199))); })) ? Value(0.0) : element(row9_51047, element(idx_51048, k_51051))); put(t99223, Value(i_51050), t99222); t99222; }); });
}
return undefined;
}
// draw 1380
Value w7130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51122 = c[0]; 
Value x_51123 = ({ const Value t99391 = get(self, NM(103), SITE(65661)); invoke(t99391, NM(1285), SITE(65662), nullptr, uint32_t(0)); });
if ((!truthy(x_51123) || !truthy(get(self, NM(2704), SITE(65663))))) {
return undefined;
}
const Value t99392 = get(self, NM(103), SITE(65664)); needObject(t99392); Value w_51124 = get(t99392, NM(4), SITE(65665)); Value h4_51125 = get(t99392, NM(140), SITE(65666)); double foot8_51126 = 16.0; double H7_51127 = ((num(h4_51125) - foot8_51126) / 2.0); Value X_51128 = Value(function(w7131, "X", 1, {w_51124, self}, 2)); Value hi_51129 = ({ const Value t99393 = get(self, NM(2087), SITE(65667)); truthy(t99393) ? t99393 : get(self, NM(2704), SITE(65668)); }); Value best2_51130 = ({ const Value t99398 = ({ Value t99395; t99395 = ({ const Value t99396 = get(self, NM(617), SITE(65669)); if (t99396.none()) goto L99394; get(t99396, NM(2071), SITE(65670)); }); L99394: t99395; }); truthy(t99398) ? t99398 : ({ const Value t99397[] = {hi_51129}; call(G.peaks_57, undefined, t99397, uint32_t(1)); }); }); Value key7_51131 = ({ const Value t99402 = ({ const Value t99400 = ({ const Value t99399 = best2_51130; invoke(t99399, NM(212), SITE(65671), nullptr, uint32_t(0)); }); ({ const Value t99401[] = {get(global(NM(14), SITE(65672)), NM(15), SITE(65673))}; invoke(t99400, NM(16), SITE(65674), t99401, uint32_t(1)); }); }); invoke(t99402, NM(17), SITE(65675), nullptr, uint32_t(0)); });
if (!equal(key7_51131, get(self, NM(221), SITE(65676)))) {
{
(void)({ const Value t99403 = key7_51131; set(self, NM(221), t99403, SITE(65677)); t99403; });
(void)({ const bool t99404 = true; set(get(self, NM(103), SITE(65678)), NM(2569), Value(t99404), SITE(65679)); t99404; });
}
}
(void)({ const Value t99405 = get(self, NM(103), SITE(65680)); ({ const Value t99406[] = {Value(function(w7132, "", 1, {X_51128, h4_51125, Value(foot8_51126), w_51124, Value(H7_51127), hi_51129, best2_51130, self}, 2))}; invoke(t99405, NM(1963), SITE(65681), t99406, uint32_t(1)); }); });
Value S44_51132 = get(self, NM(617), SITE(65682));
if (truthy(S44_51132)) {
for (Walk t99407(listed({listed({get(S44_51132, NM(1286), SITE(65683)), TX(5477), Value(1.4)}), listed({get(S44_51132, NM(2057), SITE(65684)), get(G.C_30, NM(39), SITE(65685)), Value(1.8)})})); t99407.next();) { const Value t99408 = listOf(t99407.now()); Value l_51156 = element(t99408, 0.0); Value c2_51157 = element(t99408, 1.0); Value lw_51158 = element(t99408, 2.0);
{ Box* k_51159 = box(Value(0.0));
for (bool t99409 = false;; t99409 = true) { if (t99409) { k_51159 = box(k_51159->v); (k_51159->v = Value((num(k_51159->v) + 1.0)));
 } if (!less(k_51159->v, Value(2.0), 0)) break;
{
double y02_51160 = (H7_51127 * num(add(k_51159->v, Value(1.0))));
(void)({ const Value t99410 = c2_51157; set(x_51123, NM(289), t99410, SITE(65686)); t99410; });
(void)({ const Value t99411 = lw_51158; set(x_51123, NM(290), t99411, SITE(65687)); t99411; });
(void)({ const Value t99412 = TX(225); set(x_51123, NM(303), t99412, SITE(65688)); t99412; });
(void)({ const Value t99413 = x_51123; invoke(t99413, NM(119), SITE(65689), nullptr, uint32_t(0)); });
Box* on14_51161 = box(Value(false));
(void)({ const Value t99415 = ({ const Value t99414[] = {l_51156}; call(G.evened_58, undefined, t99414, uint32_t(1)); }); ({ const Value t99416[] = {Value(function(w7139, "", 2, {Value(reinterpret_cast<uint64_t>(k_51159), 0), X_51128, Value(y02_51160), Value(H7_51127), Value(reinterpret_cast<uint64_t>(on14_51161), 0), x_51123, self}, 2))}; invoke(t99415, NM(21), SITE(65690), t99416, uint32_t(1)); }); });
(void)({ const Value t99417 = x_51123; invoke(t99417, NM(291), SITE(65691), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t99418 = t_51122; !truthy(t99418) ? t99418 : Value(less(get(t_51122, NM(0), SITE(65692)), Value(200.0), 1)); }))) {
(void)({ const Value t99419 = listed({Value(Jmax(0.0, num(get(t_51122, NM(2002), SITE(65693))))), Value(Jmax(0.0, num(get(t_51122, NM(1), SITE(65694)))))}); ({ const Value t99420[] = {Value(function(w7140, "", 2, {Value(H7_51127), w_51124, X_51128, t_51122, x_51123, self}, 2))}; invoke(t99419, NM(21), SITE(65695), t99420, uint32_t(1)); }); });
}
return undefined;
}
// function 2429
Value w7226(const Call& c) { (void)c;   const Value p_51727 = c.fn->held_()[0];  const Value t100892 = listOf(c[0]); Value c2_51738 = element(t100892, 0.0); Value on14_51739 = element(t100892, 1.0); Value i_51740 = c[1]; 
return ({ const Value t100893 = p_51727; ({ const Value t100894[] = {Value((38.0 + (num(i_51740) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on14_51739) ? c2_51738 : TX(5707))}; invoke(t100893, NM(476), SITE(66591), t100894, uint32_t(6)); }); });
}
// function 2692
Value w7247(const Call& c) { (void)c;   const Value p_51886 = c.fn->held_()[0];  const Value t101314 = listOf(c[0]); Value c2_51902 = element(t101314, 0.0); Value on14_51903 = element(t101314, 1.0); Value i_51904 = c[1]; 
return ({ const Value t101315 = p_51886; ({ const Value t101316[] = {Value(((-8.0) + (num(i_51904) * 8.0))), Value(34.0), Value(2.8), (truthy(on14_51903) ? c2_51902 : TX(652))}; invoke(t101315, NM(349), SITE(66841), t101316, uint32_t(4)); }); });
}
// function 2929
Value w7266(const Call& c) { (void)c;   const Value p_52049 = c.fn->held_()[0]; const Value v_52052 = c.fn->held_()[1]; const Value on14_52057 = c.fn->held_()[2];  const Value t101679 = listOf(c[0]); Value x02_52058 = element(t101679, 0.0); Value y_52059 = element(t101679, 1.0); Value c2_52060 = element(t101679, 2.0); Value i_52061 = c[1]; 
Value x_52062 = (truthy(({ const bool t101680 = ((6.0 * num(get(p_52049, NM(152), SITE(67052)))) <= 5.0); !t101680 ? Value(t101680) : i_52061; })) ? Value((num(x02_52058) - 10.0)) : x02_52058);
(void)({ const Value t101681 = p_52049; ({ const Value t101682[] = {x_52062, y_52059, Value(8.6), TX(4831)}; invoke(t101681, NM(349), SITE(67053), t101682, uint32_t(4)); }); });
(void)({ const Value t101683 = p_52049; ({ const Value t101684[] = {x_52062, y_52059, Value(7.0), c2_52060, ({ const Value t101685 = get(v_52052, NM(72), SITE(67054)); truthy(t101685) ? t101685 : element(on14_52057, i_52061); }), TX(5986)}; invoke(t101683, NM(133), SITE(67055), t101684, uint32_t(6)); }); });
return undefined;
}
// function 4316
Value w7342(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_52552 = c.fn->held_()[0];  Value k_52553 = c[0]; 
return Value((equal(get(element(G.KITS_130, k_52553), NM(1136), SITE(67751)), place9_52552) || equal(get(element(G.KITS_130, k_52553), NM(1308), SITE(67752)), place9_52552)));
}
// function 4317
Value w7344(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_52554 = c.fn->held_()[0];  Value k_52555 = c[0]; 
return Value(equal(get(element(G.DOOMED_131, k_52555), NM(1136), SITE(67756)), place9_52554));
}
// disc 4981
Value w7426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53074 = c[0]; Value py2_53075 = c[1]; Value r4_53076 = c[2]; Value c2_53077 = c[3]; 
if (truthy(({ const Value t103746 = c2_53077; !truthy(t103746) ? t103746 : Value(equal(get(self, NM(931), SITE(68325)), c2_53077)); }))) {
{
(void)({ const Value t103747 = self; ({ const Value t103748[] = {px3_53074, py2_53075, r4_53076, TX(5765), TX(5766)}; invoke(t103747, NM(914), SITE(68326), t103748, uint32_t(5)); }); });
return undefined;
}
}
if (truthy(({ const Value t103756 = ({ const Value t103752 = get(self, NM(2758), SITE(68327)); truthy(t103752) ? t103752 : ({ const Value t103751 = get(self, NM(36), SITE(68328)); !truthy(t103751) ? t103751 : ({ const Value t103749 = self; ({ const Value t103750[] = {px3_53074, py2_53075}; invoke(t103749, NM(159), SITE(68329), t103750, uint32_t(2)); }); }); }); }); truthy(t103756) ? t103756 : Value(((equal(Value(kindOf(c2_53077)), TX(523)) && less(r4_53076, Value(4.0), 0)) && (less(get(({ const Value t103753[] = {c2_53077}; call(G.hue_149, undefined, t103753, uint32_t(1)); }), NM(117), SITE(68330)), Value(0.88), 1) || (less(get(({ const Value t103754[] = {c2_53077}; call(G.hue_149, undefined, t103754, uint32_t(1)); }), NM(103), SITE(68331)), Value(0.5), 1) && less(get(({ const Value t103755[] = {c2_53077}; call(G.hue_149, undefined, t103755, uint32_t(1)); }), NM(117), SITE(68332)), Value(0.3), 1))))); }))) {
(void)({ const Value t103757[] = {px3_53074, py2_53075, r4_53076, (equal(Value(kindOf(c2_53077)), TX(523)) ? ({ const Value t103758 = self; ({ const Value t103759[] = {c2_53077}; invoke(t103758, NM(186), SITE(68333), t103759, uint32_t(1)); }); }) : c2_53077)}; call(superGet(HOMECLASS, NM(349), false, self), self, t103757, uint32_t(4)); });
}
return undefined;
}
// live 6380
Value w7546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53672 = c[0]; Value S44_53673 = c[1]; Value D11_53674 = c[2]; Value v_53675 = c[3]; 
(void)({ const Value t105829 = p_53672; ({ const Value t105830[] = {get(v_53675, NM(1110), SITE(69647)), Value(78.0), Value(30.5), Value(13.0), TX(6556), ({ Obj* t105831 = object(2); copyInto(t105831, G.SANS_166); t105831->put(NM(1960), Value(37.0)); Value{t105831}; })}; invoke(t105829, NM(2732), SITE(69648), t105830, uint32_t(6)); }); });
(void)({ const Value t105832 = p_53672; ({ const Value t105833[] = {get(v_53675, NM(2740), SITE(69649)), Value(78.0), Value(48.0), Value(7.6), TX(6558), made(SHAPE(1299), {Value(30.0)})}; invoke(t105832, NM(39), SITE(69650), t105833, uint32_t(6)); }); });
(void)({ const Value t105834 = p_53672; ({ const Value t105835[] = {get(v_53675, NM(38), SITE(69651)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t105836 = v_53675; ({ const Value t105837[] = {TX(6556), TX(6560)}; invoke(t105836, NM(190), SITE(69652), t105837, uint32_t(2)); }); }), ({ Obj* t105838 = object(2); copyInto(t105838, G.SANS_166); t105838->put(NM(1960), Value(24.0)); Value{t105838}; })}; invoke(t105834, NM(2732), SITE(69653), t105835, uint32_t(6)); }); });
(void)({ const Value t105839 = p_53672; ({ const Value t105840[] = {Value(78.0), Value(0.0), ({ const Value t105841 = p_53672; ({ const Value t105842[] = {get(self, NM(789), SITE(69654)), Value(({ Value t105843 = get(v_53675, NM(1991), SITE(69655)); (num(t105843) * num(get(G.U_21, NM(152), SITE(69656)))); }))}; invoke(t105841, NM(1502), SITE(69657), t105842, uint32_t(2)); }); }), TX(5537), Value(61.0), Value(5.0), TX(5562), Value(10.0)}; invoke(t105839, NM(1512), SITE(69658), t105840, uint32_t(8)); }); });
(void)({ const Value t105844 = p_53672; ({ const Value t105845[] = {Value(78.0), Value(0.0), Value(11.0), TX(5578)}; invoke(t105844, NM(349), SITE(69659), t105845, uint32_t(4)); }); });
(void)({ const Value t105846 = p_53672; ({ const Value t105847[] = {Value((-78.0)), Value(0.0), ({ const Value t105848 = p_53672; ({ const Value t105849[] = {S44_53673, get(v_53675, NM(0), SITE(69660))}; invoke(t105848, NM(1502), SITE(69661), t105849, uint32_t(2)); }); }), TX(5537), Value(61.0), Value(5.0), TX(5562), Value(10.0)}; invoke(t105846, NM(1512), SITE(69662), t105847, uint32_t(8)); }); });
(void)({ const Value t105850 = p_53672; ({ const Value t105851[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(5578)}; invoke(t105850, NM(349), SITE(69663), t105851, uint32_t(4)); }); });
return undefined;
}
// blend 7489
Value w7663(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54259 = c[0]; Value b_54260 = c[1]; Value f3_54261 = c[2]; 
if (((equal(a2_54259, b_54260) || !truthy(a2_54259)) || !truthy(b_54260))) {
return ({ const Value t107400 = a2_54259; truthy(t107400) ? t107400 : b_54260; });
}
Value p_54262 = ({ const Value t107401[] = {a2_54259}; call(G.parts_195, undefined, t107401, uint32_t(1)); }); Value q2_54263 = ({ const Value t107402[] = {b_54260}; call(G.parts_195, undefined, t107402, uint32_t(1)); });
return (less(f3_54261, Value(0.996), 3) ? b_54260 : ({ const Value t107403[] = {({ const Value t107404 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t107405[] = {Value(function(w7664, "", 1, {p_54262, q2_54263, f3_54261}, 2))}; invoke(t107404, NM(16), SITE(71066), t107405, uint32_t(1)); }); }), ({ const Value t107406[] = {element(p_54262, 3.0), element(q2_54263, 3.0), f3_54261}; call(G.mix2_189, undefined, t107406, uint32_t(3)); })}; call(G.css_193, undefined, t107403, uint32_t(2)); }));
}
// function 7559
Value w7682(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54317 = c.fn->held_()[0]; const Value x_54319 = c.fn->held_()[1]; const Value y_54320 = c.fn->held_()[2]; const Value gap3_54324 = c.fn->held_()[3]; const Value dim15_54323 = c.fn->held_()[4]; const Value w_54321 = c.fn->held_()[5]; const Value col_54322 = c.fn->held_()[6];  const Value t107468 = listOf(c[0]); Value k_54325 = element(t107468, 0.0); Value f3_54326 = element(t107468, 1.0); Value hot3_54327 = element(t107468, 2.0); Value i_54328 = c[1]; 
(void)({ const Value t107469 = p_54317; ({ const Value t107470[] = {k_54325, add(x_54319, Value(0.9)), add(y_54320, Value((num(i_54328) * num(gap3_54324)))), Value(1.6), (truthy(hot3_54327) ? TX(6717) : dim15_54323)}; invoke(t107469, NM(1622), SITE(71117), t107470, uint32_t(5)); }); });
(void)({ const Value t107471[] = {p_54317, add(x_54319, Value(2.4)), Value((num(add(y_54320, Value((num(i_54328) * num(gap3_54324))))) - 0.3)), Value((num(w_54321) - 2.4)), Value(0.6), f3_54326, (truthy(hot3_54327) ? TX(6717) : col_54322)}; call(G.bar_214, undefined, t107471, uint32_t(7)); });
return undefined;
}
// function 8087
Value w7744(const Call& c) { (void)c;     Value c2_54555 = c[0]; 
return ({ const bool t107928 = (equal(get(c2_54555, NM(152), SITE(71542)), TX(6760)) || equal(get(c2_54555, NM(152), SITE(71543)), TX(6761))); t107928 ? Value(t107928) : get(c2_54555, NM(2757), SITE(71544)); });
}
// function 8644
Value w7806(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_54892 = c[0]; 
return ({ const Value t108818 = self; ({ const Value t108819[] = {TX(6813), ({ const Value t108823 = ({ Value t108821; t108821 = ({ const Value t108822 = get(e_54892, NM(2819), SITE(72404)); if (t108822.none()) goto L108820; get(t108822, NM(1612), SITE(72405)); }); L108820: t108821; }); truthy(t108823) ? t108823 : glue({get(e_54892, NM(2817), SITE(72406)), TX(67), get(e_54892, NM(2820), SITE(72407)), TX(115), get(e_54892, NM(2821), SITE(72408))}); })}; invoke(t108818, NM(2818), SITE(72409), t108819, uint32_t(2)); }); });
}
// span 8901
Value w7842(const Call& c) { (void)c;     Value map_54975 = c[0]; Value from4_54976 = c[1]; Value to2_54977 = c[2]; Value size2_54978 = c[3]; Value f3_54979 = c[4]; 
double n3_54980 = 0.0; Value a2_54981 = Value(0.0);
{ double k_54982 = std::floor((num(from4_54976) / num(size2_54978)));
for (; ({ double t109149 = k_54982; (t109149 < std::floor((num(to2_54977) / num(size2_54978)))); }); (k_54982 = (k_54982 + 1.0))) {
{
(n3_54980 = (n3_54980 + 1.0));
Value q2_54983 = ({ const Value t109150 = map_54975; ({ const Value t109151[] = {Value(k_54982)}; invoke(t109150, NM(75), SITE(72737), t109151, uint32_t(1)); }); });
if (truthy(q2_54983)) {
(void)(a2_54981 = ({ Value t109153 = a2_54981; add(t109153, (truthy(f3_54979) ? ({ const Value t109152[] = {q2_54983}; call(f3_54979, undefined, t109152, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_54980) ? ({ Value t109154 = a2_54981; (num(t109154) / n3_54980); }) : 1.0));
}
// loadOf 10643
Value w7979(const Call& c) { Globals& G = *now_; (void)c;     Value id_55770 = c[0]; 
Value k_55771 = ({ const Value t110653[] = {id_55770, Value(6.0), Value(91.0)}; call(G.hash_268, undefined, t110653, uint32_t(3)); });
return (less(k_55771, Value(0.16), 0) ? TX(93) : (less(k_55771, Value(0.28), 0) ? TX(71) : (less(k_55771, Value(0.35), 0) ? TX(77) : (less(k_55771, Value(0.43), 0) ? TX(81) : (less(k_55771, Value(0.436), 0) ? TX(87) : (less(k_55771, Value(0.49), 0) ? null : (less(k_55771, Value(0.58), 0) ? TX(84) : null)))))));
}
// rod 10748
Value w8003(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55854 = c[0]; Value w_55855 = c[1]; Value h4_55856 = c[2]; 
(void)({ const Value t110800 = P15_55854; ({ const Value t110801[] = {({ const Value t110802[] = {Value((-9.0)), Value((-9.0)), add(w_55855, Value(9.0)), add(h4_55856, Value(9.0))}; call(G.bx_400, undefined, t110802, uint32_t(4)); }), listed({Value(58.0), Value(52.0), Value(46.0)})}; invoke(t110800, NM(116), SITE(73833), t110801, uint32_t(2)); }); });
return undefined;
}
// lid 13209
Value w8214(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56481 = c[0]; 
(void)({ const Value t113214 = P15_56481; ({ const Value t113215[] = {({ const Value t113216[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx3_445, undefined, t113216, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113214, NM(116), SITE(74530), t113215, uint32_t(3)); }); });
return undefined;
}
// clad 14979
Value w8350(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56828 = c[0]; 
Value w_56829 = get(get(P15_56828, NM(171), SITE(75076)), NM(504), SITE(75077));
return (truthy(w_56829) ? made(SHAPE(1435), {({ const Value t114984[] = {get(w_56829, NM(284), SITE(75078))}; call(G.rgb3_553, undefined, t114984, uint32_t(1)); }), ({ const Value t114985[] = {get(w_56829, NM(406), SITE(75079))}; call(G.rgb3_553, undefined, t114985, uint32_t(1)); }), ({ const Value t114986[] = {get(w_56829, NM(407), SITE(75080))}; call(G.rgb3_553, undefined, t114986, uint32_t(1)); }), ({ const Value t114987[] = {get(w_56829, NM(281), SITE(75081))}; call(G.rgb3_553, undefined, t114987, uint32_t(1)); })}) : made(SHAPE(1435), {listed({Value(146.0), Value(102.0), Value(74.0)}), TX(165), G.JEANS_548, listed({Value(190.0), Value(60.0), Value(48.0)})}));
}
// nose 16154
Value w8438(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57048 = c[0]; 
(void)({ const Value t116373[] = {P15_57048, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_569, undefined, t116373, uint32_t(5)); });
(void)({ const Value t116374[] = {P15_57048, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_566, undefined, t116374, uint32_t(5)); });
(void)({ const Value t116375[] = {P15_57048, ({ const Value t116376[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx3_445, undefined, t116376, uint32_t(4)); }), Value(function(w8439, "", 0, {P15_57048}, 2))}; call(G.inside3_452, undefined, t116375, uint32_t(3)); });
for (Walk t116377(listed({Value(40.0), Value(84.0)})); t116377.next();) { Value x_57049 = t116377.now();
{
(void)({ const Value t116378 = P15_57048; ({ const Value t116379[] = {({ const Value t116380[] = {Value((num(x_57049) - 9.0)), Value(312.0), add(x_57049, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx3_445, undefined, t116380, uint32_t(5)); }), TX(70)}; invoke(t116378, NM(129), SITE(75569), t116379, uint32_t(2)); }); });
(void)({ const Value t116381 = P15_57048; ({ const Value t116382[] = {({ const Value t116383[] = {Value((num(x_57049) - 7.0)), Value(313.4), add(x_57049, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx3_445, undefined, t116383, uint32_t(5)); }), TX(118)}; invoke(t116381, NM(129), SITE(75570), t116382, uint32_t(2)); }); });
}
}
return undefined;
}
// bonnet 17160
Value w8485(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57291 = c[0]; 
Value d_57292 = ({ const Value t118344[] = {TX(7694)}; call(G.s_576, undefined, t118344, uint32_t(1)); });
(void)({ const Value t118345 = P15_57291; ({ const Value t118346[] = {d_57292}; invoke(t118345, NM(116), SITE(76235), t118346, uint32_t(1)); }); });
(void)({ const Value t118347 = P15_57291; ({ const Value t118348[] = {d_57292, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118347, NM(127), SITE(76236), t118348, uint32_t(4)); }); });
return undefined;
}
// front 17737
Value w8503(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57429 = c[0]; 
(void)({ const Value t119559 = P15_57429; ({ const Value t119560[] = {({ const Value t119561[] = {TX(7910)}; call(G.m_577, undefined, t119561, uint32_t(1)); }), TX(92)}; invoke(t119559, NM(116), SITE(76668), t119560, uint32_t(2)); }); });
(void)({ const Value t119562 = P15_57429; ({ const Value t119563[] = {({ const Value t119564[] = {TX(7910)}; call(G.m_577, undefined, t119564, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t119562, NM(127), SITE(76669), t119563, uint32_t(4)); }); });
(void)({ const Value t119565 = P15_57429; ({ const Value t119566[] = {TX(7911), Value(0.4), TX(70), Value(0.5)}; invoke(t119565, NM(117), SITE(76670), t119566, uint32_t(4)); }); });
(void)({ const Value t119567 = P15_57429; ({ const Value t119568[] = {({ const Value t119569[] = {TX(7912)}; call(G.s_576, undefined, t119569, uint32_t(1)); })}; invoke(t119567, NM(129), SITE(76671), t119568, uint32_t(1)); }); });
(void)({ const Value t119570 = P15_57429; ({ const Value t119571[] = {({ const Value t119572[] = {TX(7912)}; call(G.s_576, undefined, t119572, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119570, NM(128), SITE(76672), t119571, uint32_t(4)); }); });
(void)({ const Value t119573 = P15_57429; ({ const Value t119574[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t119573, NM(150), SITE(76673), t119574, uint32_t(3)); }); });
Value B14_57430 = ({ const Value t119575[] = {G.S5_589, TX(7890)}; call(G.hull_578, undefined, t119575, uint32_t(2)); });
(void)({ const Value t119576 = P15_57429; ({ const Value t119577[] = {({ const Value t119578[] = {TX(7913)}; call(G.m_577, undefined, t119578, uint32_t(1)); }), TX(70)}; invoke(t119576, NM(116), SITE(76674), t119577, uint32_t(2)); }); });
(void)({ const Value t119579 = P15_57429; ({ const Value t119580[] = {B14_57430}; invoke(t119579, NM(116), SITE(76675), t119580, uint32_t(1)); }); });
(void)({ const Value t119581[] = {P15_57429, B14_57430, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round3_581, undefined, t119581, uint32_t(6)); });
(void)({ const Value t119582 = P15_57429; ({ const Value t119583[] = {({ const Value t119584[] = {TX(7914)}; call(G.s_576, undefined, t119584, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t119582, NM(135), SITE(76676), t119583, uint32_t(4)); }); });
(void)({ const Value t119585 = P15_57429; ({ const Value t119586[] = {({ const Value t119587[] = {TX(7915)}; call(G.s_576, undefined, t119587, uint32_t(1)); })}; invoke(t119585, NM(129), SITE(76677), t119586, uint32_t(1)); }); });
(void)({ const Value t119588 = P15_57429; ({ const Value t119589[] = {({ const Value t119590[] = {TX(7915)}; call(G.s_576, undefined, t119590, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119588, NM(128), SITE(76678), t119589, uint32_t(4)); }); });
(void)({ const Value t119591 = P15_57429; ({ const Value t119592[] = {({ const Value t119593[] = {TX(7916)}; call(G.s_576, undefined, t119593, uint32_t(1)); }), TX(281)}; invoke(t119591, NM(129), SITE(76679), t119592, uint32_t(2)); }); });
Value I2_57431 = ({ const Value t119594[] = {TX(7917)}; call(G.s_576, undefined, t119594, uint32_t(1)); });
(void)({ const Value t119595 = P15_57429; ({ const Value t119596[] = {I2_57431, TX(70)}; invoke(t119595, NM(129), SITE(76680), t119596, uint32_t(2)); }); });
(void)({ const Value t119597 = P15_57429; ({ const Value t119598[] = {I2_57431, Value(0.8), TX(281), Value(0.9)}; invoke(t119597, NM(128), SITE(76681), t119598, uint32_t(4)); }); });
(void)({ const Value t119599 = P15_57429; ({ const Value t119600[] = {I2_57431, Value(0.35), TX(123), Value(0.7)}; invoke(t119599, NM(128), SITE(76682), t119600, uint32_t(4)); }); });
Value W9_57432 = ({ const Value t119601[] = {TX(7918)}; call(G.s_576, undefined, t119601, uint32_t(1)); });
(void)({ const Value t119602 = P15_57429; ({ const Value t119603[] = {W9_57432, TX(92)}; invoke(t119602, NM(129), SITE(76683), t119603, uint32_t(2)); }); });
(void)({ const Value t119604 = P15_57429; ({ const Value t119605[] = {W9_57432, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.6), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.03)})})}; invoke(t119604, NM(135), SITE(76684), t119605, uint32_t(4)); }); });
(void)({ const Value t119606 = P15_57429; ({ const Value t119607[] = {W9_57432, Value(0.35), TX(70), Value(0.6)}; invoke(t119606, NM(128), SITE(76685), t119607, uint32_t(4)); }); });
(void)({ const Value t119608 = P15_57429; ({ const Value t119609[] = {({ const Value t119610[] = {TX(7919)}; call(G.s_576, undefined, t119610, uint32_t(1)); })}; invoke(t119608, NM(129), SITE(76686), t119609, uint32_t(1)); }); });
Value A3_57433 = ({ const Value t119611[] = {TX(7920)}; call(G.m_577, undefined, t119611, uint32_t(1)); });
(void)({ const Value t119612 = P15_57429; ({ const Value t119613[] = {A3_57433, TX(70)}; invoke(t119612, NM(116), SITE(76687), t119613, uint32_t(2)); }); });
(void)({ const Value t119614 = P15_57429; ({ const Value t119615[] = {A3_57433, Value(0.8), TX(113), Value(0.6)}; invoke(t119614, NM(117), SITE(76688), t119615, uint32_t(4)); }); });
(void)({ const Value t119616 = P15_57429; ({ const Value t119617[] = {A3_57433, Value(0.35), TX(123), Value(0.8)}; invoke(t119616, NM(117), SITE(76689), t119617, uint32_t(4)); }); });
(void)({ const Value t119618 = P15_57429; ({ const Value t119619[] = {({ const Value t119620[] = {TX(7921)}; call(G.s_576, undefined, t119620, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119618, NM(135), SITE(76690), t119619, uint32_t(4)); }); });
Value H7_57434 = ({ const Value t119621[] = {TX(7922)}; call(G.m_577, undefined, t119621, uint32_t(1)); });
(void)({ const Value t119622 = P15_57429; ({ const Value t119623[] = {({ const Value t119624[] = {TX(7923)}; call(G.m_577, undefined, t119624, uint32_t(1)); }), TX(70)}; invoke(t119622, NM(116), SITE(76691), t119623, uint32_t(2)); }); });
(void)({ const Value t119625 = P15_57429; ({ const Value t119626[] = {H7_57434, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t119625, NM(116), SITE(76692), t119626, uint32_t(2)); }); });
(void)({ const Value t119627 = P15_57429; ({ const Value t119628[] = {H7_57434, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t119627, NM(127), SITE(76693), t119628, uint32_t(4)); }); });
Value V5_57435 = ({ const Value t119629[] = {TX(7924)}; call(G.m_577, undefined, t119629, uint32_t(1)); });
(void)({ const Value t119630 = P15_57429; ({ const Value t119631[] = {V5_57435, TX(70)}; invoke(t119630, NM(116), SITE(76694), t119631, uint32_t(2)); }); });
(void)({ const Value t119632 = P15_57429; ({ const Value t119633[] = {V5_57435, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t119632, NM(127), SITE(76695), t119633, uint32_t(4)); }); });
(void)({ const Value t119634 = P15_57429; ({ const Value t119635[] = {H7_57434, Value(0.4), TX(70), Value(0.7)}; invoke(t119634, NM(117), SITE(76696), t119635, uint32_t(4)); }); });
(void)({ const Value t119636 = P15_57429; ({ const Value t119637[] = {({ const Value t119638[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119638, uint32_t(5)); })}; invoke(t119636, NM(129), SITE(76697), t119637, uint32_t(1)); }); });
(void)({ const Value t119639 = P15_57429; ({ const Value t119640[] = {({ const Value t119641[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119641, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119639, NM(135), SITE(76698), t119640, uint32_t(4)); }); });
(void)({ const Value t119642 = P15_57429; ({ const Value t119643[] = {({ const Value t119644[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119644, uint32_t(5)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t119642, NM(128), SITE(76699), t119643, uint32_t(4)); }); });
(void)({ const Value t119645 = P15_57429; ({ const Value t119646[] = {TX(7925), Value(1.0), TX(281), Value(1.0)}; invoke(t119645, NM(128), SITE(76700), t119646, uint32_t(4)); }); });
for (Walk t119647(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t119647.next();) { const Value t119648 = listOf(t119647.now()); Value a2_57440 = element(t119648, 0.0); Value b_57441 = element(t119648, 1.0); Value c2_57442 = element(t119648, 2.0); Value d_57443 = element(t119648, 3.0); Value w_57444 = element(t119648, 4.0);
{
(void)({ const Value t119649 = P15_57429; ({ const Value t119650[] = {glue({TX(89), a2_57440, TX(1), b_57441, TX(69), c2_57442, TX(1), d_57443}), w_57444, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t119649, NM(128), SITE(76701), t119650, uint32_t(4)); }); });
(void)({ const Value t119651 = P15_57429; ({ const Value t119652[] = {glue({TX(89), a2_57440, TX(1), add(b_57441, Value((num(w_57444) * 0.25))), TX(69), c2_57442, TX(1), add(d_57443, Value((num(w_57444) * 0.25)))}), Value((num(w_57444) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t119651, NM(128), SITE(76702), t119652, uint32_t(4)); }); });
}
}
(void)({ const Value t119653 = P15_57429; ({ const Value t119654[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t119653, NM(150), SITE(76703), t119654, uint32_t(3)); }); });
(void)({ const Value t119655 = P15_57429; ({ const Value t119656[] = {({ const Value t119657[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t119657, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t119655, NM(135), SITE(76704), t119656, uint32_t(4)); }); });
(void)({ const Value t119658 = P15_57429; ({ const Value t119659[] = {({ const Value t119660[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t119660, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t119658, NM(128), SITE(76705), t119659, uint32_t(4)); }); });
Value N8_57436 = ({ const Value t119661[] = {TX(7926)}; call(G.m_577, undefined, t119661, uint32_t(1)); });
(void)({ const Value t119662 = P15_57429; ({ const Value t119663[] = {N8_57436}; invoke(t119662, NM(116), SITE(76706), t119663, uint32_t(1)); }); });
(void)({ const Value t119664 = P15_57429; ({ const Value t119665[] = {N8_57436, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.3), TX(281), Value(0.1)}), listed({Value(0.65), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t119664, NM(127), SITE(76707), t119665, uint32_t(4)); }); });
(void)({ const Value t119666 = P15_57429; ({ const Value t119667[] = {N8_57436, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.22), TX(1971), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(0.78), TX(1971), Value(0.05)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t119666, NM(131), SITE(76708), t119667, uint32_t(4)); }); });
(void)({ const Value t119668 = P15_57429; ({ const Value t119669[] = {N8_57436, Value(0.4), TX(123), Value(0.7)}; invoke(t119668, NM(117), SITE(76709), t119669, uint32_t(4)); }); });
(void)({ const Value t119670 = P15_57429; ({ const Value t119671[] = {({ const Value t119673 = ({ const Value t119672[] = {TX(7927)}; call(G.m_577, undefined, t119672, uint32_t(1)); }); ({ const Value t119674[] = {TX(91), TX(2)}; invoke(t119673, NM(1654), SITE(76710), t119674, uint32_t(2)); }); }), Value(0.3), TX(113), Value(0.3)}; invoke(t119670, NM(117), SITE(76711), t119671, uint32_t(4)); }); });
(void)({ const Value t119675 = P15_57429; ({ const Value t119676[] = {TX(7928), Value(0.5), TX(70), Value(0.9)}; invoke(t119675, NM(117), SITE(76712), t119676, uint32_t(4)); }); });
(void)({ const Value t119677 = P15_57429; ({ const Value t119678[] = {TX(7929), Value(0.4), TX(70), Value(0.8)}; invoke(t119677, NM(128), SITE(76713), t119678, uint32_t(4)); }); });
(void)({ const Value t119679 = P15_57429; ({ const Value t119680[] = {({ const Value t119681[] = {TX(7930)}; call(G.s_576, undefined, t119681, uint32_t(1)); }), TX(281)}; invoke(t119679, NM(129), SITE(76714), t119680, uint32_t(2)); }); });
(void)({ const Value t119682 = P15_57429; ({ const Value t119683[] = {({ const Value t119684[] = {TX(7931)}; call(G.s_576, undefined, t119684, uint32_t(1)); })}; invoke(t119682, NM(129), SITE(76715), t119683, uint32_t(1)); }); });
Value X_57437 = ({ const Value t119685[] = {TX(7932)}; call(G.m_577, undefined, t119685, uint32_t(1)); });
Value Y_57438 = ({ const Value t119686[] = {TX(7933)}; call(G.s_576, undefined, t119686, uint32_t(1)); });
(void)({ const Value t119687 = P15_57429; ({ const Value t119688[] = {Y_57438, TX(92)}; invoke(t119687, NM(129), SITE(76716), t119688, uint32_t(2)); }); });
(void)({ const Value t119689 = P15_57429; ({ const Value t119690[] = {Y_57438, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.03)})})}; invoke(t119689, NM(135), SITE(76717), t119690, uint32_t(4)); }); });
(void)({ const Value t119691 = P15_57429; ({ const Value t119692[] = {Y_57438, Value(0.35), TX(70), Value(0.6)}; invoke(t119691, NM(128), SITE(76718), t119692, uint32_t(4)); }); });
(void)({ const Value t119693 = P15_57429; ({ const Value t119694[] = {({ const Value t119695[] = {TX(7934)}; call(G.s_576, undefined, t119695, uint32_t(1)); }), Value(0.4), TX(70), Value(0.65)}; invoke(t119693, NM(128), SITE(76719), t119694, uint32_t(4)); }); });
(void)({ const Value t119696 = P15_57429; ({ const Value t119697[] = {X_57437, TX(92)}; invoke(t119696, NM(116), SITE(76720), t119697, uint32_t(2)); }); });
(void)({ const Value t119698 = P15_57429; ({ const Value t119699[] = {X_57437, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t119698, NM(127), SITE(76721), t119699, uint32_t(4)); }); });
(void)({ const Value t119700 = P15_57429; ({ const Value t119701[] = {X_57437, Value(0.35), TX(70), Value(0.6)}; invoke(t119700, NM(117), SITE(76722), t119701, uint32_t(4)); }); });
(void)({ const Value t119702 = P15_57429; ({ const Value t119703[] = {({ const Value t119704[] = {TX(7935)}; call(G.s_576, undefined, t119704, uint32_t(1)); }), Value(0.8), TX(120), Value(1.0)}; invoke(t119702, NM(117), SITE(76723), t119703, uint32_t(4)); }); });
Value Z7_57439 = ({ const Value t119705[] = {TX(7936)}; call(G.s_576, undefined, t119705, uint32_t(1)); });
(void)({ const Value t119706 = P15_57429; ({ const Value t119707[] = {Z7_57439}; invoke(t119706, NM(129), SITE(76724), t119707, uint32_t(1)); }); });
(void)({ const Value t119708 = P15_57429; ({ const Value t119709[] = {Z7_57439, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119708, NM(135), SITE(76725), t119709, uint32_t(4)); }); });
(void)({ const Value t119710 = P15_57429; ({ const Value t119711[] = {Z7_57439, Value(0.35), TX(123), Value(0.7)}; invoke(t119710, NM(128), SITE(76726), t119711, uint32_t(4)); }); });
return undefined;
}
// function 19843
Value w8578(const Call& c) { (void)c;   const double n3_57799 = num(c.fn->held_()[0]);  Value q2_57801 = c[0]; 
return ({ Value t121217 = ({ const Value t121215 = get(q2_57801, NM(268), SITE(77358)); ({ const Value t121216[] = {Value(function(w8579, "", 1, {Value(n3_57799)}, 2))}; invoke(t121215, NM(16), SITE(77359), t121216, uint32_t(1)); }); }); Value t121218 = get(q2_57801, NM(269), SITE(77360)); f191(t121217, 1.0, 0.0, 0.0, t121218, get(q2_57801, NM(302), SITE(77361))); });
}
// function 20116
Value w8616(const Call& c) { (void)c;   const Value S44_57900 = c.fn->held_()[0];  Value q2_57901 = c[0]; Value n3_57902 = c[1]; 
return Value(!truthy(({ const Value t121419 = S44_57900; ({ const Value t121420[] = {n3_57902}; invoke(t121419, NM(84), SITE(77446), t121420, uint32_t(1)); }); })));
}
// rear 30968
Value w8970(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59480 = c[0]; 
(void)({ const Value t131206 = P15_59480; ({ const Value t131207[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t131206, NM(150), SITE(81118), t131207, uint32_t(3)); }); });
(void)({ const Value t131208 = P15_59480; ({ const Value t131209[] = {TX(9934), TX(70)}; invoke(t131208, NM(116), SITE(81119), t131209, uint32_t(2)); }); });
(void)({ const Value t131210[] = {P15_59480, ({ const Value t131211[] = {G.S32_860}; call(G.hull2_835, undefined, t131211, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(1469), {Value(0.3)})}; call(G.shell2_839, undefined, t131210, uint32_t(5)); });
(void)({ const Value t131212[] = {P15_59480, ({ const Value t131213[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull2_835, undefined, t131213, uint32_t(1)); }), ({ const Value t131214[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull2_835, undefined, t131214, uint32_t(1)); }), Value(91.0), Value(126.0)}; call(G.pane4_840, undefined, t131212, uint32_t(5)); });
Value l_59481 = ({ const Value t131215[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull2_835, undefined, t131215, uint32_t(1)); });
(void)({ const Value t131216 = P15_59480; ({ const Value t131217[] = {l_59481, TX(120)}; invoke(t131216, NM(116), SITE(81120), t131217, uint32_t(2)); }); });
(void)({ const Value t131218 = P15_59480; ({ const Value t131219[] = {l_59481, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t131218, NM(127), SITE(81121), t131219, uint32_t(4)); }); });
(void)({ const Value t131220 = P15_59480; ({ const Value t131221[] = {l_59481, Value(0.4), TX(123), Value(0.7)}; invoke(t131220, NM(117), SITE(81122), t131221, uint32_t(4)); }); });
(void)({ const Value t131222 = P15_59480; ({ const Value t131223[] = {({ const Value t131224[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull2_835, undefined, t131224, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t131222, NM(127), SITE(81123), t131223, uint32_t(4)); }); });
(void)({ const Value t131225 = P15_59480; ({ const Value t131226[] = {TX(9935), Value(0.5), TX(123), Value(0.8)}; invoke(t131225, NM(128), SITE(81124), t131226, uint32_t(4)); }); });
(void)({ const Value t131227 = P15_59480; ({ const Value t131228[] = {TX(9936), Value(0.45), TX(123), Value(0.6)}; invoke(t131227, NM(117), SITE(81125), t131228, uint32_t(4)); }); });
(void)({ const Value t131229 = P15_59480; ({ const Value t131230[] = {({ const Value t131231[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_838, undefined, t131231, uint32_t(3)); }), TX(70)}; invoke(t131229, NM(116), SITE(81126), t131230, uint32_t(2)); }); });
(void)({ const Value t131232 = P15_59480; ({ const Value t131233[] = {({ const Value t131234[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_838, undefined, t131234, uint32_t(3)); }), TX(152)}; invoke(t131232, NM(116), SITE(81127), t131233, uint32_t(2)); }); });
(void)({ const Value t131235 = P15_59480; ({ const Value t131236[] = {({ const Value t131237[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull2_835, undefined, t131237, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.1)})})}; invoke(t131235, NM(127), SITE(81128), t131236, uint32_t(4)); }); });
(void)({ const Value t131238 = P15_59480; ({ const Value t131239[] = {TX(9937), TX(281)}; invoke(t131238, NM(116), SITE(81129), t131239, uint32_t(2)); }); });
(void)({ const Value t131240 = P15_59480; ({ const Value t131241[] = {TX(9937), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.85)})})}; invoke(t131240, NM(127), SITE(81130), t131241, uint32_t(4)); }); });
(void)({ const Value t131242 = P15_59480; ({ const Value t131243[] = {TX(9938), Value(0.4), TX(123), Value(0.6)}; invoke(t131242, NM(128), SITE(81131), t131243, uint32_t(4)); }); });
(void)({ const Value t131244 = P15_59480; ({ const Value t131245[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t131244, NM(136), SITE(81132), t131245, uint32_t(4)); }); });
Value L5_59482 = TX(9939);
(void)({ const Value t131246 = P15_59480; ({ const Value t131247[] = {L5_59482, TX(70)}; invoke(t131246, NM(129), SITE(81133), t131247, uint32_t(2)); }); });
(void)({ const Value t131248 = P15_59480; ({ const Value t131249[] = {TX(9940), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t131248, NM(129), SITE(81134), t131249, uint32_t(2)); }); });
(void)({ const Value t131250 = P15_59480; ({ const Value t131251[] = {TX(279), TX(9941), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t131250, NM(133), SITE(81135), t131251, uint32_t(3)); }); });
(void)({ const Value t131252 = P15_59480; ({ const Value t131253[] = {TX(144), TX(9942), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t131252, NM(133), SITE(81136), t131253, uint32_t(3)); }); });
(void)({ const Value t131254 = P15_59480; ({ const Value t131255[] = {TX(5217), TX(9943)}; invoke(t131254, NM(133), SITE(81137), t131255, uint32_t(2)); }); });
(void)({ const Value t131256 = P15_59480; ({ const Value t131257[] = {TX(143), TX(9944)}; invoke(t131256, NM(133), SITE(81138), t131257, uint32_t(2)); }); });
for (Walk t131258(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t131258.next();) { Value y_59484 = t131258.now();
{
(void)({ const Value t131259 = P15_59480; ({ const Value t131260[] = {glue({TX(9945), y_59484, TX(7205), y_59484}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t131259, NM(128), SITE(81139), t131260, uint32_t(4)); }); });
(void)({ const Value t131261 = P15_59480; ({ const Value t131262[] = {glue({TX(9945), add(y_59484, Value(0.55)), TX(7205), add(y_59484, Value(0.55))}), Value(0.25), TX(92), Value(0.22)}; invoke(t131261, NM(128), SITE(81140), t131262, uint32_t(4)); }); });
}
}
(void)({ const Value t131263 = P15_59480; ({ const Value t131264[] = {L5_59482, Value(0.4), TX(70), Value(0.8)}; invoke(t131263, NM(128), SITE(81141), t131264, uint32_t(4)); }); });
(void)({ const Value t131265 = P15_59480; ({ const Value t131266[] = {({ const Value t131267[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull2_835, undefined, t131267, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.05)}), listed({Value(0.85), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t131265, NM(127), SITE(81142), t131266, uint32_t(4)); }); });
(void)({ const Value t131268 = P15_59480; ({ const Value t131269[] = {TX(9946), Value(0.8), TX(70), Value(0.8)}; invoke(t131268, NM(117), SITE(81143), t131269, uint32_t(4)); }); });
(void)({ const Value t131270 = P15_59480; ({ const Value t131271[] = {TX(9947), Value(0.7), TX(123), Value(0.8)}; invoke(t131270, NM(117), SITE(81144), t131271, uint32_t(4)); }); });
(void)({ const Value t131272 = P15_59480; ({ const Value t131273[] = {({ const Value t131274[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull2_835, undefined, t131274, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1971), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t131272, NM(127), SITE(81145), t131273, uint32_t(4)); }); });
Value s2_59483 = TX(9948);
(void)({ const Value t131275 = P15_59480; ({ const Value t131276[] = {s2_59483, TX(281)}; invoke(t131275, NM(116), SITE(81146), t131276, uint32_t(2)); }); });
(void)({ const Value t131277 = P15_59480; ({ const Value t131278[] = {s2_59483, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t131277, NM(127), SITE(81147), t131278, uint32_t(4)); }); });
(void)({ const Value t131279 = P15_59480; ({ const Value t131280[] = {TX(9949), Value(0.4), TX(123), Value(0.6)}; invoke(t131279, NM(117), SITE(81148), t131280, uint32_t(4)); }); });
(void)({ const Value t131281 = P15_59480; ({ const Value t131282[] = {TX(9950), TX(70)}; invoke(t131281, NM(116), SITE(81149), t131282, uint32_t(2)); }); });
(void)({ const Value t131283 = P15_59480; ({ const Value t131284[] = {({ const Value t131285[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_838, undefined, t131285, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t131283, NM(116), SITE(81150), t131284, uint32_t(2)); }); });
(void)({ const Value t131286 = P15_59480; ({ const Value t131287[] = {({ const Value t131288[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_838, undefined, t131288, uint32_t(4)); }), TX(70)}; invoke(t131286, NM(116), SITE(81151), t131287, uint32_t(2)); }); });
(void)({ const Value t131289 = P15_59480; ({ const Value t131290[] = {({ const Value t131291[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_838, undefined, t131291, uint32_t(4)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t131289, NM(117), SITE(81152), t131290, uint32_t(4)); }); });
(void)({ const Value t131292 = P15_59480; ({ const Value t131293[] = {TX(9951), Value(0.4), TX(123), Value(0.4)}; invoke(t131292, NM(128), SITE(81153), t131293, uint32_t(4)); }); });
(void)({ const Value t131294[] = {P15_59480, TX(9952), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.3)})})}; call(G.side3_843, undefined, t131294, uint32_t(5)); });
if (!truthy(get(get(P15_59480, NM(171), SITE(81154)), NM(1185), SITE(81155)))) {
{
Value u_59485 = TX(9953);
(void)({ const Value t131295 = P15_59480; ({ const Value t131296[] = {u_59485, TX(120)}; invoke(t131295, NM(129), SITE(81156), t131296, uint32_t(2)); }); });
(void)({ const Value t131297 = P15_59480; ({ const Value t131298[] = {u_59485, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.2), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.4)})})}; invoke(t131297, NM(135), SITE(81157), t131298, uint32_t(4)); }); });
(void)({ const Value t131299 = P15_59480; ({ const Value t131300[] = {u_59485, Value(0.45), TX(123), Value(0.8)}; invoke(t131299, NM(128), SITE(81158), t131300, uint32_t(4)); }); });
(void)({ const Value t131301 = P15_59480; ({ const Value t131302[] = {TX(9954), Value(0.5), TX(113), Value(0.45)}; invoke(t131301, NM(128), SITE(81159), t131302, uint32_t(4)); }); });
Value b_59486 = TX(9955);
(void)({ const Value t131303 = P15_59480; ({ const Value t131304[] = {b_59486, TX(120)}; invoke(t131303, NM(116), SITE(81160), t131304, uint32_t(2)); }); });
(void)({ const Value t131305 = P15_59480; ({ const Value t131306[] = {b_59486, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t131305, NM(127), SITE(81161), t131306, uint32_t(4)); }); });
(void)({ const Value t131307 = P15_59480; ({ const Value t131308[] = {b_59486, Value(0.45), TX(123), Value(0.8)}; invoke(t131307, NM(117), SITE(81162), t131308, uint32_t(4)); }); });
}
}
return undefined;
}
// function 34433
Value w9098(const Call& c) { (void)c;     Value v_60366 = c[0]; 
return Value(Jmin(255.0, num(add(v_60366, Value(60.0)))));
}
// draw 34635
Value w9110(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60421 = c[0]; 
Value c2_60422 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t137821[] = {P15_60421, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_60422}; call(G.spoke2_749, undefined, t137821, uint32_t(5)); });
(void)({ const Value t137822[] = {P15_60421, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_60422}; call(G.spoke2_749, undefined, t137822, uint32_t(5)); });
(void)({ const Value t137823[] = {P15_60421, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_60422}; call(G.spoke2_749, undefined, t137823, uint32_t(5)); });
for (Walk t137824(listed({TX(11198), TX(11199), TX(11200)})); t137824.next();) { Value s2_60423 = t137824.now();
(void)({ const Value t137825 = P15_60421; ({ const Value t137826[] = {s2_60423, Value(0.5), TX(92), Value(0.14)}; invoke(t137825, NM(117), SITE(83589), t137826, uint32_t(4)); }); });
}
(void)({ const Value t137827[] = {P15_60421, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim_748, undefined, t137827, uint32_t(4)); });
(void)({ const Value t137828 = P15_60421; ({ const Value t137829[] = {({ const Value t137830[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov4_741, undefined, t137830, uint32_t(3)); }), c2_60422}; invoke(t137828, NM(116), SITE(83590), t137829, uint32_t(2)); }); });
(void)({ const Value t137831 = P15_60421; ({ const Value t137832[] = {({ const Value t137833[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov4_741, undefined, t137833, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t137831, NM(117), SITE(83591), t137832, uint32_t(4)); }); });
{ double i_60424 = 0.0;
for (; (i_60424 < 6.0); (i_60424 = (i_60424 + 1.0))) {
{
double t_60425 = (((i_60424 * M_PI) / 3.0) + 0.52);
(void)({ const Value t137835 = P15_60421; ({ const Value t137836[] = {({ const Value t137837[] = {Value((std::cos(t_60425) * 4.3)), Value((std::sin(t_60425) * 4.3)), Value(0.5)}; call(G.ov4_741, undefined, t137837, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t137835, NM(116), SITE(83592), t137836, uint32_t(2)); }); });
}
} }
(void)({ const Value t137838 = P15_60421; ({ const Value t137839[] = {({ const Value t137840[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t137840, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t137838, NM(127), SITE(83593), t137839, uint32_t(4)); }); });
(void)({ const Value t137841 = P15_60421; ({ const Value t137842[] = {({ const Value t137843[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t137843, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t137841, NM(117), SITE(83594), t137842, uint32_t(4)); }); });
return undefined;
}
// curve2 35622
Value w9209(const Call& c) { Globals& G = *now_; (void)c;     Value a2_60995 = c[0]; Value shut3_60996 = c[1]; 
Value n3_60997 = lengthOf(a2_60995, SITE(84036));

Value d_61001 = glue({TX(89), ({ const Value t139543[] = {element(element(a2_60995, 0.0), 0.0)}; call(G.R3_945, undefined, t139543, uint32_t(1)); }), TX(1), ({ const Value t139544[] = {element(element(a2_60995, 0.0), 1.0)}; call(G.R3_945, undefined, t139544, uint32_t(1)); })});
{ double i_61010 = 0.0;
for (; ({ double t139546 = i_61010; less(Value(t139546), (truthy(shut3_60996) ? n3_60997 : Value((num(n3_60997) - 1.0))), 0); }); (i_61010 = (i_61010 + 1.0))) {
{
Value p_61011 = f9210(i_61010, shut3_60996, a2_60995, n3_60997); Value q2_61012 = f9210((i_61010 + 1.0), shut3_60996, a2_60995, n3_60997); double l_61013 = (f9211(p_61011, q2_61012) / 3.0); Value s2_61014 = f9212(i_61010, shut3_60996, n3_60997, a2_60995); Value t_61015 = f9212((truthy(shut3_60996) ? Jmod((i_61010 + 1.0), num(n3_60997)) : (i_61010 + 1.0)), shut3_60996, n3_60997, a2_60995);
if ((!truthy(s2_61014) && !truthy(t_61015))) {
{
(void)(d_61001 = ({ Value t139549 = d_61001; add(t139549, glue({TX(69), ({ const Value t139547[] = {element(q2_61012, 0.0)}; call(G.R3_945, undefined, t139547, uint32_t(1)); }), TX(1), ({ const Value t139548[] = {element(q2_61012, 1.0)}; call(G.R3_945, undefined, t139548, uint32_t(1)); })})); }));
continue;
}
}
Value c2_61016 = (truthy(s2_61014) ? listed({({ Value t139550 = element(p_61011, 0.0); add(t139550, Value((num(element(s2_61014, 0.0)) * l_61013))); }), ({ Value t139551 = element(p_61011, 1.0); add(t139551, Value((num(element(s2_61014, 1.0)) * l_61013))); })}) : listed({({ const Value t139552[] = {element(p_61011, 0.0), element(q2_61012, 0.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139552, uint32_t(3)); }), ({ const Value t139553[] = {element(p_61011, 1.0), element(q2_61012, 1.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139553, uint32_t(3)); })})); Value e_61017 = (truthy(t_61015) ? listed({Value(({ Value t139554 = element(q2_61012, 0.0); (num(t139554) - (num(element(t_61015, 0.0)) * l_61013)); })), Value(({ Value t139555 = element(q2_61012, 1.0); (num(t139555) - (num(element(t_61015, 1.0)) * l_61013)); }))}) : listed({({ const Value t139556[] = {element(q2_61012, 0.0), element(p_61011, 0.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139556, uint32_t(3)); }), ({ const Value t139557[] = {element(q2_61012, 1.0), element(p_61011, 1.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139557, uint32_t(3)); })}));
(void)(d_61001 = ({ Value t139564 = d_61001; add(t139564, glue({TX(124), ({ const Value t139558[] = {element(c2_61016, 0.0)}; call(G.R3_945, undefined, t139558, uint32_t(1)); }), TX(1), ({ const Value t139559[] = {element(c2_61016, 1.0)}; call(G.R3_945, undefined, t139559, uint32_t(1)); }), TX(67), ({ const Value t139560[] = {element(e_61017, 0.0)}; call(G.R3_945, undefined, t139560, uint32_t(1)); }), TX(1), ({ const Value t139561[] = {element(e_61017, 1.0)}; call(G.R3_945, undefined, t139561, uint32_t(1)); }), TX(67), ({ const Value t139562[] = {element(q2_61012, 0.0)}; call(G.R3_945, undefined, t139562, uint32_t(1)); }), TX(1), ({ const Value t139563[] = {element(q2_61012, 1.0)}; call(G.R3_945, undefined, t139563, uint32_t(1)); })})); }));
}
} }
return ({ Value t139565 = d_61001; add(t139565, (truthy(shut3_60996) ? TX(91) : TX(2))); });
}
// high 35671
Value w9220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61046 = c[0]; Value o_61047 = c[1]; 
Value y_61048 = ({ const Value t139627 = (equal(Value(kindOf(t_61046)), TX(523)) ? ({ const Value t139626[] = {t_61046}; call(G.list2_948, undefined, t139626, uint32_t(1)); }) : t_61046); ({ const Value t139628[] = {Value(function(w9221, "", 1, {o_61047, self}, 2))}; invoke(t139627, NM(16), SITE(84066), t139628, uint32_t(1)); }); });
return listed({({ const Value t139629 = global(NM(14), SITE(84067)); ({ Arr* t139630 = array(1); spread(t139630, y_61048); const Value t139630r = invoke(t139629, NM(134), SITE(84068), t139630->a, uint32_t(t139630->n)); keep(t139630); t139630r; }); }), ({ const Value t139631 = global(NM(14), SITE(84069)); ({ Arr* t139632 = array(1); spread(t139632, y_61048); const Value t139632r = invoke(t139631, NM(130), SITE(84070), t139632->a, uint32_t(t139632->n)); keep(t139632); t139632r; }); })});
}
// function 35756
Value w9246(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_61171 = c.fn->held_()[0];  Value p_61174 = c[0]; Value i_61175 = c[1]; 
return listed({Value(({ Value t139862 = element(p_61174, 0.0); (num(t139862) * num(get(self, NM(103), SITE(84184)))); })), element(p_61174, 1.0), Value((equal(i_61175, Value(0.0)) || equal(i_61175, Value((num(lengthOf(b_61171, SITE(84185))) - 1.0)))))});
}
// function 39186
Value w9524(const Call& c) { (void)c;     Value __62266 = c[0]; Value n3_62267 = c[1]; 
return ({ const Value t142995 = global(NM(122), SITE(86019)); ({ const Value t142996[] = {made(SHAPE(6), {n3_62267}), Value(function(w9525, "", 2, {n3_62267}, 2))}; invoke(t142995, NM(123), SITE(86020), t142996, uint32_t(2)); }); });
}
// still3 39365
Value w9537(const Call& c) { Globals& G = *now_; (void)c;     Value v_62294 = c[0]; 
Value was_62295 = G.quiet2_1145;
(void)(G.quiet2_1145 = v_62294);
return was_62295;
}
// roughOf 40223
Value w9575(const Call& c) { (void)c;     Value K2_62479 = c[0]; 
return ({ const Value t143349 = K2_62479; Value t143348 = get(t143349, NM(2914), SITE(86333)); if (t143348.none()) { t143348 = ({ Value t143350 = get(K2_62479, NM(501), SITE(86335)); f517(t143350, get(get(K2_62479, NM(268), SITE(86336)), NM(174), SITE(86337))); }); set(t143349, NM(2914), t143348, SITE(86334)); } t143348; });
}
// function 40459
Value w9578(const Call& c) { (void)c;   const Value K2_62484 = c.fn->held_()[0];  Value q2_62485 = c[0]; 
return ({ const Value t143360 = K2_62484; ({ const Value t143361[] = {({ const Value t143362 = K2_62484; ({ const Value t143363[] = {({ const Value t143364 = get(K2_62484, NM(207), SITE(86343)); ({ const Value t143365[] = {q2_62485}; invoke(t143364, NM(193), SITE(86344), t143365, uint32_t(1)); }); }), get(get(K2_62484, NM(207), SITE(86345)), NM(104), SITE(86346)), Value(0.14)}; invoke(t143362, NM(556), SITE(86347), t143363, uint32_t(3)); }); })}; invoke(t143360, NM(555), SITE(86348), t143361, uint32_t(1)); }); });
}
// at19 41623
double f9682(Value p_63118, Value l_63113, Value T6_63114) { 
return ({ double t144995 = ({ Value t144994 = get(p_63118, NM(7), SITE(87363)); (num(t144994) - num(get(element(l_63113, 0.0), NM(7), SITE(87364)))); }); (t144995 / num(get(T6_63114, NM(302), SITE(87365)))); });
}
// function 42157
Value w9749(const Call& c) { Globals& G = *now_; (void)c;   const Value k_63427 = c.fn->held_()[0];   
return ({ const Value t145778[] = {element(G.SLABS_1268, k_63427), Value(15.7)}; call(G.slabTop_1271, undefined, t145778, uint32_t(2)); });
}
// camp 44355
Value w9946(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64567 = c[0]; Value q2_64568 = c[1]; Value T6_64569 = c[2]; 
const Value t149174 = K2_64567; needObject(t149174); Value c2_64570 = get(t149174, NM(186), SITE(90282)); Value css12_64571 = get(t149174, NM(555), SITE(90283)); Value L5_64572 = get(t149174, NM(207), SITE(90284)); const Value t149175 = T6_64569; needObject(t149175); Value x_64573 = get(t149175, NM(7), SITE(90285)); Value y_64574 = get(t149175, NM(8), SITE(90286)); Value m3_64575 = get(t149175, NM(302), SITE(90287));
for (Walk t149176(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t149176.next();) { const Value t149177 = listOf(t149176.now()); Value e_64576 = element(t149177, 0.0); Value a2_64577 = element(t149177, 1.0);
{
Value X_64578 = add(x_64573, Value((num(e_64576) * num(m3_64575))));
(void)({ const Value t149178 = c2_64570; invoke(t149178, NM(119), SITE(90288), nullptr, uint32_t(0)); });
(void)({ const Value t149179 = c2_64570; ({ const Value t149180[] = {Value((num(X_64578) - (1.8 * num(m3_64575)))), y_64574}; invoke(t149179, NM(326), SITE(90289), t149180, uint32_t(2)); }); });
(void)({ const Value t149181 = c2_64570; ({ const Value t149182[] = {X_64578, Value((num(y_64574) - (2.6 * num(m3_64575)))), add(X_64578, Value((1.8 * num(m3_64575)))), y_64574}; invoke(t149181, NM(327), SITE(90290), t149182, uint32_t(4)); }); });
(void)({ const Value t149183 = c2_64570; invoke(t149183, NM(277), SITE(90291), nullptr, uint32_t(0)); });
(void)({ const Value t149197 = (truthy(e_64576) ? ({ const Value t149184 = T6_64569; ({ const Value t149185[] = {a2_64577}; invoke(t149184, NM(204), SITE(90292), t149185, uint32_t(1)); }); }) : ({ const Value t149186[] = {({ const Value t149187 = K2_64567; ({ const Value t149188[] = {({ const Value t149189 = L5_64572; ({ const Value t149190[] = {a2_64577}; invoke(t149189, NM(193), SITE(90293), t149190, uint32_t(1)); }); }), G.WARM7_1340, Value((0.5 * num(({ const Value t149191 = L5_64572; ({ const Value t149192[] = {({ const Value t149193 = T6_64569; ({ const Value t149194[] = {Value(20.0)}; invoke(t149193, NM(61), SITE(90294), t149194, uint32_t(1)); }); }), ({ const Value t149195 = T6_64569; ({ const Value t149196[] = {Value(21.0)}; invoke(t149195, NM(61), SITE(90295), t149196, uint32_t(1)); }); })}; invoke(t149191, NM(154), SITE(90296), t149192, uint32_t(2)); }); }))))}; invoke(t149187, NM(556), SITE(90297), t149188, uint32_t(3)); }); })}; call(css12_64571, undefined, t149186, uint32_t(1)); })); set(c2_64570, NM(27), t149197, SITE(90298)); t149197; });
(void)({ const Value t149198 = c2_64570; invoke(t149198, NM(204), SITE(90299), nullptr, uint32_t(0)); });
(void)({ const Value t149199 = get(T6_64569, NM(190), SITE(90300)); set(c2_64570, NM(289), t149199, SITE(90301)); t149199; });
(void)({ const double t149200 = 0.9; set(c2_64570, NM(290), Value(t149200), SITE(90302)); t149200; });
(void)({ const Value t149201 = c2_64570; invoke(t149201, NM(291), SITE(90303), nullptr, uint32_t(0)); });
(void)({ const Value t149202 = c2_64570; invoke(t149202, NM(119), SITE(90304), nullptr, uint32_t(0)); });
(void)({ const Value t149203 = c2_64570; ({ const Value t149204[] = {add(X_64578, Value((0.2 * num(m3_64575)))), Value((num(y_64574) - (1.3 * num(m3_64575))))}; invoke(t149203, NM(326), SITE(90305), t149204, uint32_t(2)); }); });
(void)({ const Value t149205 = c2_64570; ({ const Value t149206[] = {Value((num(X_64578) - (0.3 * num(m3_64575)))), y_64574}; invoke(t149205, NM(276), SITE(90306), t149206, uint32_t(2)); }); });
(void)({ const Value t149207 = c2_64570; ({ const Value t149208[] = {add(X_64578, Value((0.2 * num(m3_64575)))), Value((num(y_64574) - (1.3 * num(m3_64575))))}; invoke(t149207, NM(326), SITE(90307), t149208, uint32_t(2)); }); });
(void)({ const Value t149209 = c2_64570; ({ const Value t149210[] = {add(X_64578, Value((0.7 * num(m3_64575)))), y_64574}; invoke(t149209, NM(276), SITE(90308), t149210, uint32_t(2)); }); });
(void)({ const Value t149211 = c2_64570; invoke(t149211, NM(291), SITE(90309), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t149212 = K2_64567; ({ const Value t149213[] = {add(get(q2_64568, NM(103), SITE(90310)), Value(2.6)), get(q2_64568, NM(493), SITE(90311)), ({ Obj* t149214 = object(3); copyInto(t149214, ({ const Value t149215 = K2_64567; ({ const Value t149216[] = {get(q2_64568, NM(495), SITE(90312))}; invoke(t149215, NM(631), SITE(90313), t149216, uint32_t(1)); }); })); t149214->put(NM(361), TX(1320)); t149214->put(NM(801), TX(2171)); Value{t149214}; })}; invoke(t149212, NM(505), SITE(90314), t149213, uint32_t(3)); }); });
(void)({ const Value t149217 = K2_64567; ({ const Value t149218[] = {add(get(q2_64568, NM(103), SITE(90315)), Value(4.2)), get(q2_64568, NM(493), SITE(90316)), ({ Obj* t149219 = object(4); copyInto(t149219, ({ const Value t149220 = K2_64567; ({ const Value t149221[] = {add(get(q2_64568, NM(495), SITE(90317)), Value(1.0))}; invoke(t149220, NM(631), SITE(90318), t149221, uint32_t(1)); }); })); t149219->put(NM(361), TX(1320)); t149219->put(NM(801), TX(2171)); t149219->put(NM(370), Value((-1.0))); Value{t149219}; })}; invoke(t149217, NM(505), SITE(90319), t149218, uint32_t(3)); }); });
if (less(get(L5_64572, NM(65), SITE(90320)), Value(0.01), 1)) {
{
Value X_64579 = add(x_64573, Value((3.5 * num(m3_64575))));
(void)({ const Value t149225 = ({ const Value t149222[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t149223 = L5_64572; ({ const Value t149224[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t149223, NM(220), SITE(90321), t149224, uint32_t(4)); }); }))))}; call(css12_64571, undefined, t149222, uint32_t(2)); }); set(c2_64570, NM(27), t149225, SITE(90322)); t149225; });
(void)({ const Value t149226 = c2_64570; invoke(t149226, NM(119), SITE(90323), nullptr, uint32_t(0)); });
(void)({ const Value t149227 = c2_64570; ({ const Value t149228[] = {Value((num(X_64579) - (0.25 * num(m3_64575)))), y_64574}; invoke(t149227, NM(326), SITE(90324), t149228, uint32_t(2)); }); });
(void)({ const Value t149229 = c2_64570; ({ const Value t149230[] = {add(X_64579, Value(({ double t149231 = (0.05 * num(m3_64575)); (t149231 * std::sin((num(get(K2_64567, NM(502), SITE(90325))) * 9.0))); }))), Value((num(y_64574) - ((0.6 + (0.14 * std::sin((num(get(K2_64567, NM(502), SITE(90326))) * 13.0)))) * num(m3_64575))))}; invoke(t149229, NM(276), SITE(90327), t149230, uint32_t(2)); }); });
(void)({ const Value t149232 = c2_64570; ({ const Value t149233[] = {add(X_64579, Value((0.25 * num(m3_64575)))), y_64574}; invoke(t149232, NM(276), SITE(90328), t149233, uint32_t(2)); }); });
(void)({ const Value t149234 = c2_64570; invoke(t149234, NM(204), SITE(90329), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tw 45143
Value f9985(double a2_64900, double b_64901, double d_64902, double h4_64903, double c2_64904, Value P15_64896, Value w_64897, Value s2_64898) { 
(void)({ const Value t150144 = P15_64896; ({ const Value t150145[] = {Value(a2_64900), Value(b_64901), Value(d_64902), Value(h4_64903), w_64897}; invoke(t150144, NM(570), SITE(90873), t150145, uint32_t(5)); }); });
(void)({ const Value t150146 = P15_64896; ({ const Value t150147[] = {listed({listed({Value((a2_64900 - 0.7)), Value((b_64901 + h4_64903))}), listed({Value((a2_64900 + (d_64902 / 2.0))), Value(((b_64901 + h4_64903) + c2_64904))}), listed({Value(((a2_64900 + d_64902) + 0.7)), Value((b_64901 + h4_64903))})}), ({ const Value t150148 = P15_64896; ({ const Value t150149[] = {s2_64898}; invoke(t150148, NM(565), SITE(90874), t150149, uint32_t(1)); }); })}; invoke(t150146, NM(562), SITE(90875), t150147, uint32_t(2)); }); });
return undefined;
}
// conveyor 45294
Value w9991(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64983 = c[0]; Value i_64984 = c[1]; Value T6_64985 = c[2]; 
Value P15_64986 = f477(K2_64983, T6_64985, made(SHAPE(272), {Value((less(({ const Value t150406 = T6_64985; ({ const Value t150407[] = {Value(1.0)}; invoke(t150406, NM(61), SITE(91016), t150407, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_64987 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_64989 = 26.0; double a0_64990 = (-250.0); double a1_64991 = 250.0; Value up6_64992 = Value(array()); Value lo_64993 = Value(array());
{ double e_64995 = 0.0;
for (; (e_64995 <= n3_64989); (e_64995 = (e_64995 + 1.0))) {
{
Value a2_64996 = ({ const Value t150409[] = {Value(a0_64990), Value(a1_64991), Value((e_64995 / n3_64989))}; call(G.mix3_265, undefined, t150409, uint32_t(3)); });
(void)({ const Value t150410 = up6_64992; ({ const Value t150411[] = {listed({a2_64996, Value((f9992(a2_64996) + 11.0))})}; invoke(t150410, NM(2), SITE(91017), t150411, uint32_t(1)); }); });
(void)({ const Value t150412 = lo_64993; ({ const Value t150413[] = {listed({a2_64996, Value((f9992(a2_64996) - 3.0))})}; invoke(t150412, NM(2), SITE(91018), t150413, uint32_t(1)); }); });
}
} }
(void)({ const Value t150414 = P15_64986; ({ const Value t150415[] = {up6_64992, lo_64993, Value(40.0), q2_64987, Value(0.9)}; invoke(t150414, NM(571), SITE(91019), t150415, uint32_t(5)); }); });
(void)({ const Value t150416 = P15_64986; ({ const Value t150417[] = {listed({up6_64992, lo_64993, ({ const Value t150418 = up6_64992; ({ const Value t150419[] = {Value(function(w9993, "", 1, {}, 2))}; invoke(t150418, NM(16), SITE(91020), t150419, uint32_t(1)); }); })}), q2_64987, Value(Jmax(1.1, (2.0 * num(get(T6_64985, NM(302), SITE(91021))))))}; invoke(t150416, NM(210), SITE(91022), t150417, uint32_t(3)); }); });
for (Walk t150420(listed({Value((-140.0)), Value(110.0)})); t150420.next();) { Value a2_64999 = t150420.now();
{
(void)({ const Value t150421 = P15_64986; ({ const Value t150422[] = {listed({listed({Value((num(a2_64999) - 24.0)), Value(0.0)}), listed({Value((num(a2_64999) - 4.0)), Value((f9992(a2_64999) - 3.0))})}), listed({listed({add(a2_64999, Value(24.0)), Value(0.0)}), listed({add(a2_64999, Value(4.0)), Value((f9992(a2_64999) - 3.0))})}), Value(5.0), q2_64987, Value(1.2)}; invoke(t150421, NM(571), SITE(91023), t150422, uint32_t(5)); }); });
(void)({ const Value t150423 = P15_64986; ({ const Value t150424[] = {Value((num(a2_64999) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t150423, NM(476), SITE(91024), t150424, uint32_t(5)); }); });
}
}
(void)({ const Value t150425 = P15_64986; ({ const Value t150426[] = {Value(250.0), Value((f9992(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_64987}; invoke(t150425, NM(563), SITE(91025), t150426, uint32_t(6)); }); });
(void)({ const Value t150427 = P15_64986; ({ const Value t150428[] = {Value((a0_64990 - 20.0)), Value((f9992(Value(a0_64990)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t150427, NM(476), SITE(91026), t150428, uint32_t(5)); }); });
(void)({ const Value t150429 = P15_64986; ({ const Value t150430[] = {Value((a0_64990 - 18.0)), Value((f9992(Value(a0_64990)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_64984, NM(492), SITE(91027)), made(SHAPE(513), {Value(1.0)})}; invoke(t150429, NM(569), SITE(91028), t150430, uint32_t(10)); }); });
(void)({ const Value t150431 = P15_64986; ({ const Value t150432[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t150431, NM(562), SITE(91029), t150432, uint32_t(2)); }); });
{ double e_65000 = 0.0;
for (; (e_65000 < 12.0); (e_65000 = (e_65000 + 1.0))) {
(void)({ const Value t150434 = P15_64986; ({ const Value t150435[] = {({ const Value t150436[] = {Value(a0_64990), Value(a1_64991), Value((e_65000 / 11.0))}; call(G.mix3_265, undefined, t150436, uint32_t(3)); }), Value((f9992(({ const Value t150437[] = {Value(a0_64990), Value(a1_64991), Value((e_65000 / 11.0))}; call(G.mix3_265, undefined, t150437, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t150434, NM(133), SITE(91030), t150435, uint32_t(6)); }); });
} }
(void)({ const Value t150438 = P15_64986; ({ const Value t150439[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150438, NM(133), SITE(91031), t150439, uint32_t(4)); }); });
return undefined;
}
// quay 46247
Value w10077(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65618 = c[0]; Value l_65619 = c[1]; Value T6_65620 = c[2]; 
Value P15_65621 = f477(K2_65618, made(SHAPE(88), {get(element(l_65619, 0.0), NM(7), SITE(92054)), get(element(l_65619, 0.0), NM(8), SITE(92055)), get(T6_65620, NM(302), SITE(92056)), ({ const Value t152153[] = {K2_65618, get(T6_65620, NM(493), SITE(92057))}; call(G.near22_1401, undefined, t152153, uint32_t(2)); }), get(T6_65620, NM(190), SITE(92058)), get(T6_65620, NM(61), SITE(92059))}), undefined);
double a2_65622 = ({ get(element(l_65619, 0.0), NM(7), SITE(92060)); (0.0); }); double w_65623 = ({ double t152157 = ({ Value t152156 = get(({ const Value t152154 = l_65619; ({ const Value t152155[] = {Value((-1.0))}; invoke(t152154, NM(81), SITE(92061), t152155, uint32_t(1)); }); }), NM(7), SITE(92062)); (num(t152156) - num(get(element(l_65619, 0.0), NM(7), SITE(92063)))); }); (t152157 / num(get(T6_65620, NM(302), SITE(92064)))); });
(void)({ a2_65622; undefined; });
(void)({ const Value t152158 = P15_65621; ({ const Value t152159[] = {({ Arr* t152160 = array(3); t152160->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_65623), Value(1.0)})})); t152160->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_65623), Value(0.55)})})); spread(t152160, ({ const Value t152161 = l_65619; ({ const Value t152162[] = {Value(function(w10078, "", 1, {l_65619, T6_65620}, 2))}; invoke(t152161, NM(16), SITE(92065), t152162, uint32_t(1)); }); })); Value{t152160}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t152158, NM(210), SITE(92066), t152159, uint32_t(3)); }); });
for (Walk t152163(l_65619); t152163.next();) { Value p_65625 = t152163.now();
if ((Jmod(num(get(p_65625, NM(495), SITE(92067))), 6.0) == 2.0)) {
{
double u_65626 = ({ double t152165 = ({ Value t152164 = get(p_65625, NM(7), SITE(92068)); (num(t152164) - num(get(element(l_65619, 0.0), NM(7), SITE(92069)))); }); (t152165 / num(get(T6_65620, NM(302), SITE(92070)))); });
(void)({ const Value t152166 = P15_65621; ({ const Value t152167[] = {listed({listed({listed({Value(u_65626), Value(0.0)}), listed({Value(u_65626), Value(6.0)})}), listed({listed({Value(u_65626), Value(6.0)}), listed({Value((u_65626 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t152166, NM(210), SITE(92071), t152167, uint32_t(3)); }); });
(void)({ const Value t152168 = P15_65621; ({ const Value t152169[] = {Value((u_65626 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t152168, NM(476), SITE(92072), t152169, uint32_t(5)); }); });
(void)({ const Value t152170 = P15_65621; ({ const Value t152171[] = {Value((u_65626 + 1.3)), Value(5.9), Value(2.6), G.WARM4_1157, Value(1.0), Value(0.4)}; invoke(t152170, NM(133), SITE(92073), t152171, uint32_t(6)); }); });
(void)({ const Value t152172 = P15_65621; ({ const Value t152173[] = {Value((u_65626 + 1.3)), Value(5.9), Value(3.0), G.WARM4_1157, Value(0.26), Value(0.4)}; invoke(t152172, NM(572), SITE(92074), t152173, uint32_t(6)); }); });
}
}
}
return undefined;
}
// dusk 46792
Value w10127(const Call& c) { (void)c;     Value e_65813 = c[0]; 
return Value(less(get(e_65813, NM(65), SITE(92315)), Value(0.25), 1));
}
// fruitstall 47456
Value w10170(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65975 = c[0]; Value q2_65976 = c[1]; Value T6_65977 = c[2]; 
Value P15_65978 = f477(K2_65975, T6_65977, undefined); Value doy_65979 = ({ const Value t152860[] = {K2_65975}; call(G.doyOf_1165, undefined, t152860, uint32_t(1)); }); Value what_65980 = ((less(doy_65979, Value(140.0), 1) && less(doy_65979, Value(176.0), 0)) ? listed({TX(11756), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_65979, Value(215.0), 0) && less(doy_65979, Value(140.0), 1)) ? listed({TX(11757), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_65979, Value(245.0), 0) && less(doy_65979, Value(140.0), 1)) ? listed({TX(11758), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_65979, Value(90.0), 1) && less(doy_65979, Value(141.0), 0)) ? listed({TX(11759), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(11760), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t152861 = T6_65977; ({ const Value t152862[] = {get(T6_65977, NM(7), SITE(92534)), get(T6_65977, NM(8), SITE(92535)), Value(2.0)}; invoke(t152861, NM(239), SITE(92536), t152862, uint32_t(3)); }); });
(void)({ const Value t152863 = P15_65978; ({ const Value t152864[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t152863, NM(476), SITE(92537), t152864, uint32_t(5)); }); });
{ double e_65981 = 0.0;
for (; (e_65981 < 6.0); (e_65981 = (e_65981 + 1.0))) {
{
(void)({ const Value t152866 = P15_65978; ({ const Value t152867[] = {Value(((-1.7) + (e_65981 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t152866, NM(476), SITE(92538), t152867, uint32_t(6)); }); });
(void)({ const Value t152868 = P15_65978; ({ const Value t152869[] = {Value(((-1.45) + (e_65981 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_65980, 1.0), Value(false)}; invoke(t152868, NM(564), SITE(92539), t152869, uint32_t(6)); }); });
}
} }
(void)({ const Value t152870 = P15_65978; ({ const Value t152871[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P15_65978, NM(190), SITE(92540)), Value(1.2)}; invoke(t152870, NM(210), SITE(92541), t152871, uint32_t(3)); }); });
(void)({ const Value t152872[] = {P15_65978, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes3_1447, undefined, t152872, uint32_t(9)); });
(void)({ const Value t152873 = P15_65978; ({ const Value t152874[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P15_65978, NM(302), SITE(92542))))))}; invoke(t152873, NM(210), SITE(92543), t152874, uint32_t(3)); }); });
(void)({ const Value t152875 = P15_65978; ({ const Value t152876[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t152875, NM(476), SITE(92544), t152876, uint32_t(5)); }); });
(void)({ const Value t152877 = P15_65978; ({ const Value t152878[] = {element(what_65980, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t152877, NM(39), SITE(92545), t152878, uint32_t(4)); }); });
if (truthy(({ const bool t152882 = less(({ const Value t152879 = T6_65977; ({ const Value t152880[] = {Value(3.0)}; invoke(t152879, NM(61), SITE(92546), t152880, uint32_t(1)); }); }), Value(0.6), 0); !t152882 ? Value(t152882) : ({ const Value t152881[] = {K2_65975}; call(G.out_1443, undefined, t152881, uint32_t(1)); }); }))) {
{
(void)({ const Value t152883[] = {K2_65975, q2_65976, Value((-2.6)), made(SHAPE(272), {Value(1.0)})}; call(G.one5_1445, undefined, t152883, uint32_t(4)); });
if (less(({ const Value t152884 = T6_65977; ({ const Value t152885[] = {Value(4.0)}; invoke(t152884, NM(61), SITE(92547), t152885, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t152886 = K2_65975; ({ const Value t152887[] = {Value((num(get(q2_65976, NM(103), SITE(92548))) - 3.5)), get(q2_65976, NM(493), SITE(92549)), ({ const Value t152888[] = {K2_65975, add(get(q2_65976, NM(495), SITE(92550)), Value(3.0)), made(SHAPE(272), {Value(1.0)})}; call(G.kids_1166, undefined, t152888, uint32_t(3)); })}; invoke(t152886, NM(505), SITE(92551), t152887, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 48076
Value w10224(const Call& c) { (void)c;   const Value h4_66332 = c.fn->held_()[0];  Value s2_66333 = c[0]; 
Value l_66334 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_66335 = (0.13 + (0.07 * num(({ const Value t153904[] = {s2_66333, Value(1.0)}; call(h4_66332, undefined, t153904, uint32_t(2)); }))));
{ double i_66336 = 1.0;
for (; (i_66336 < 7.0); (i_66336 = (i_66336 + 1.0))) {
(void)({ const Value t153906 = l_66334; ({ const Value t153907[] = {listed({Value(({ double t153909 = ((-w_66335) * std::sin((M_PI * (0.16 + ((0.84 * i_66336) / 7.0))))); (t153909 * (0.8 + (0.4 * num(({ const Value t153908[] = {s2_66333, Value(i_66336)}; call(h4_66332, undefined, t153908, uint32_t(2)); }))))); })), Value((i_66336 / 7.0))})}; invoke(t153906, NM(2), SITE(93175), t153907, uint32_t(1)); }); });
} }
(void)({ const Value t153910 = l_66334; ({ const Value t153911[] = {listed({Value(0.02), Value(1.0)})}; invoke(t153910, NM(2), SITE(93176), t153911, uint32_t(1)); }); });
{ double i_66337 = 6.0;
for (; (i_66337 > 0.0); (i_66337 = (i_66337 - 1.0))) {
(void)({ const Value t153913 = l_66334; ({ const Value t153914[] = {listed({Value(({ double t153916 = (w_66335 * std::sin((M_PI * (0.16 + ((0.84 * i_66337) / 7.0))))); (t153916 * (0.8 + (0.4 * num(({ const Value t153915[] = {s2_66333, Value(i_66337), Value(2.0)}; call(h4_66332, undefined, t153915, uint32_t(3)); }))))); })), Value((i_66337 / 7.0))})}; invoke(t153913, NM(2), SITE(93177), t153914, uint32_t(1)); }); });
} }
(void)({ const Value t153917 = l_66334; ({ const Value t153918[] = {listed({Value(0.06), Value(0.0)})}; invoke(t153917, NM(2), SITE(93178), t153918, uint32_t(1)); }); });
return l_66334;
}
// clad2 49858
Value w10308(const Call& c) { Globals& G = *now_; (void)c;     Value o_66571 = c[0]; 
double id_66572 = double(i32(num(get(o_66571, NM(80), SITE(93297)))) | i32(0.0));
return made(SHAPE(1609), {({ Value t154206 = G.SKIN3_1542; element(t154206, ({ const Value t154203[] = {({ const Value t154205 = ({ Value t154204 = G.LOOK3_1551; element(t154204, get(o_66571, NM(256), SITE(93298))); }); truthy(t154205) ? t154205 : get(G.LOOK3_1551, NM(799), SITE(93299)); }), Value(id_66572), Value(1.0)}; call(G.of_1541, undefined, t154203, uint32_t(3)); })); }), ({ const Value t154207[] = {G.JACKET_1545, Value(id_66572), Value(2.0)}; call(G.of_1541, undefined, t154207, uint32_t(3)); }), ({ const Value t154208[] = {G.LEGS2_1547, Value(id_66572), Value(3.0)}; call(G.of_1541, undefined, t154208, uint32_t(3)); }), (truthy(get(o_66571, NM(297), SITE(93301))) ? ({ const Value t154209[] = {get(o_66571, NM(256), SITE(93300)), Value(id_66572)}; call(G.hairOf_1548, undefined, t154209, uint32_t(2)); }) : ({ const Value t154210[] = {G.HELM3_1546, Value(id_66572), Value(4.0)}; call(G.of_1541, undefined, t154210, uint32_t(3)); }))});
}
// oncoming 51844
Value w10454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67142 = c[0]; Value v_67143 = c[1]; Value st6_67144 = c[2]; 
if (truthy(({ const Value t155708 = self; ({ const Value t155709[] = {s2_67142}; invoke(t155708, NM(1719), SITE(94795), t155709, uint32_t(1)); }); }))) {
return undefined;
}
Value T6_67145 = get(self, NM(790), SITE(94796)); Value l_67146 = get(T6_67145, NM(117), SITE(94797)); double dv3_67147 = (5.0 + (3.0 * num(({ const Value t155710 = self; invoke(t155710, NM(1383), SITE(94798), nullptr, uint32_t(0)); })))); Value P15_67148 = ({ const Value t155711 = get(T6_67145, NM(474), SITE(94799)); ({ const Value t155712[] = {add(s2_67142, Value(200.0))}; invoke(t155711, NM(81), SITE(94800), t155712, uint32_t(1)); }); }); double top3_67149 = (truthy(get(P15_67148, NM(733), SITE(94804))) ? ({ double t155713 = (num(get(P15_67148, NM(733), SITE(94801))) / 3.6); (t155713 * num(element(get(get(T6_67145, NM(790), SITE(94802)), NM(159), SITE(94803)), 0.0))); }) : 99.0); double u_67150 = Jmin((top3_67149 - dv3_67147), (num(({ const Value t155714 = T6_67145; ({ const Value t155715[] = {P15_67148}; invoke(t155714, NM(2159), SITE(94805), t155715, uint32_t(1)); }); })) * 0.8)); double tm_67151 = Jmax(3.4, ({ double t155716 = (G.FAR_1677 + 25.0); (t155716 / num(add(v_67143, Value(u_67150)))); })); Value x_67152 = add(add(s2_67142, Value((tm_67151 * num(add(v_67143, Value(u_67150)))))), Value(6.0));
if ((((u_67150 < 11.0) || !truthy(({ const Value t155717 = self; ({ const Value t155718[] = {s2_67142, add(add(x_67152, Value((dv3_67147 * tm_67151))), Value(60.0)), get(P15_67148, NM(733), SITE(94806))}; invoke(t155717, NM(1662), SITE(94807), t155718, uint32_t(3)); }); }))) || !truthy(({ const Value t155719 = self; ({ const Value t155720[] = {s2_67142, add(add(x_67152, Value((dv3_67147 * tm_67151))), Value(60.0))}; invoke(t155719, NM(2997), SITE(94808), t155720, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t155721(listed({Value(60.0), Value(200.0), Value(400.0)})); t155721.next();) { Value a3_67156 = t155721.now();
{
Value p_67157 = ({ const Value t155722 = get(T6_67145, NM(474), SITE(94809)); ({ const Value t155723[] = {add(s2_67142, a3_67156)}; invoke(t155722, NM(81), SITE(94810), t155723, uint32_t(1)); }); });
if (truthy(({ const Value t155727 = ({ const Value t155726 = ({ const Value t155725 = ({ const bool t155724 = less(get(p_67157, NM(747), SITE(94811)), Value((1.0 / 380.0)), 1); t155724 ? Value(t155724) : get(p_67157, NM(720), SITE(94812)); }); truthy(t155725) ? t155725 : get(p_67157, NM(487), SITE(94813)); }); truthy(t155726) ? t155726 : Value(less(get(p_67157, NM(126), SITE(94814)), Value(1.0), 1)); }); truthy(t155727) ? t155727 : Value(less(get(p_67157, NM(2017), SITE(94815)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t155734 = ({ const Value t155728 = l_67146; ({ const Value t155729[] = {Value(function(w10455, "", 1, {s2_67142, x_67152}, 2))}; invoke(t155728, NM(73), SITE(94816), t155729, uint32_t(1)); }); }); truthy(t155734) ? t155734 : ({ const Value t155732 = ({ const Value t155730 = get(T6_67145, NM(4), SITE(94817)); ({ const Value t155731[] = {s2_67142, add(x_67152, Value(60.0))}; invoke(t155730, NM(100), SITE(94818), t155731, uint32_t(2)); }); }); ({ const Value t155733[] = {Value(function(w10456, "", 1, {}, 2))}; invoke(t155732, NM(73), SITE(94819), t155733, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_67153 = Value(function(w10457, "calm2", 1, {Value(u_67150), Value(dv3_67147)}, 2)); Value a2_67154 = ({ const Value t155735 = T6_67145; ({ const Value t155736[] = {x_67152, Value((-1.0)), ({ const Value t155737 = get(T6_67145, NM(4), SITE(94820)); ({ const Value t155738[] = {x_67152, Value(0.0)}; invoke(t155737, NM(81), SITE(94821), t155738, uint32_t(2)); }); }), Value(0.0), get(st6_67144, NM(1510), SITE(94822)), null, calm2_67153}; invoke(t155735, NM(307), SITE(94823), t155736, uint32_t(7)); }); });
if (!truthy(a2_67154)) {
return undefined;
}
if (truthy(({ const Value t155739 = regex(TX(11828), ""); ({ const Value t155740[] = {get(a2_67154, NM(152), SITE(94824))}; invoke(t155739, NM(72), SITE(94825), t155740, uint32_t(1)); }); }))) {
{
(void)({ const Value t155741 = l_67146; ({ const Value t155742[] = {({ const Value t155743 = l_67146; ({ const Value t155744[] = {a2_67154}; invoke(t155743, NM(229), SITE(94826), t155744, uint32_t(1)); }); }), Value(1.0)}; invoke(t155741, NM(526), SITE(94827), t155742, uint32_t(2)); }); });
return undefined;
}
}
Value b_67155 = ({ const Value t155745 = T6_67145; ({ const Value t155746[] = {add(x_67152, Value((dv3_67147 * tm_67151))), Value((-1.0)), ({ const Value t155747 = get(T6_67145, NM(4), SITE(94828)); ({ const Value t155748[] = {x_67152, Value(0.0)}; invoke(t155747, NM(81), SITE(94829), t155748, uint32_t(2)); }); }), Value(0.0), get(st6_67144, NM(1510), SITE(94830)), null, calm2_67153}; invoke(t155745, NM(307), SITE(94831), t155746, uint32_t(7)); }); });
if (truthy(({ const bool t155749 = !truthy(b_67155); t155749 ? Value(t155749) : get(b_67155, NM(834), SITE(94832)); }))) {
{
for (Walk t155750(listed({a2_67154, b_67155})); t155750.next();) { Value o_67161 = t155750.now();
if (truthy(o_67161)) {
(void)({ const Value t155751 = l_67146; ({ const Value t155752[] = {({ const Value t155753 = l_67146; ({ const Value t155754[] = {o_67161}; invoke(t155753, NM(229), SITE(94833), t155754, uint32_t(1)); }); }), Value(1.0)}; invoke(t155751, NM(526), SITE(94834), t155752, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t155755 = u_67150; set(a2_67154, NM(296), Value(t155755), SITE(94835)); t155755; });
(void)({ const double t155756 = (u_67150 + dv3_67147); set(b_67155, NM(296), Value(t155756), SITE(94836)); t155756; });
(void)({ const double t155757 = 1.0; set(b_67155, NM(776), Value(t155757), SITE(94837)); t155757; });
(void)({ const double t155758 = (1.0 - num(get(get(b_67155, NM(806), SITE(94838)), NM(302), SITE(94839)))); set(b_67155, NM(81), Value(t155758), SITE(94840)); t155758; });
(void)({ const double t155759 = 1.0; set(b_67155, NM(2994), Value(t155759), SITE(94841)); t155759; });
(void)({ const Value t155760 = made(SHAPE(1631), {a2_67154, b_67155, Value(dv3_67147), null, add(get(T6_67145, NM(502), SITE(94842)), Value(tm_67151)), Value(u_67150), Value((top3_67149 - dv3_67147))}); set(self, NM(1245), t155760, SITE(94843)); t155760; });
({ const Value t155761 = get(self, NM(1972), SITE(94844)); const Value t155763 = get(t155761, NM(482), SITE(94845)); const double t155764 = (num(t155763) + 1.0); set(t155761, NM(482), Value(t155764), SITE(94846)); t155764; });
(void)({ const Value t155767 = ({ const Value t155765 = self; ({ const Value t155766[] = {st6_67144, Value(2.2)}; invoke(t155765, NM(597), SITE(94847), t155766, uint32_t(2)); }); }); set(self, NM(1554), t155767, SITE(94848)); t155767; });
return undefined;
}
// calm2 51853
Value f10457(Value o_67160, double u_67150, double dv3_67147) { 
(void)({ const double t155769 = Jmax(num(get(o_67160, NM(440), SITE(94856))), (u_67150 + dv3_67147)); set(o_67160, NM(440), Value(t155769), SITE(94857)); t155769; });
return undefined;
}
Value w10457(const Call& c) { (void)c; const double u_67150 = num(c.fn->held_()[0]); const double dv3_67147 = num(c.fn->held_()[1]); return Value(f10457(c[0], u_67150, dv3_67147)); }
// carries 52726
Value w10539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67605 = c[0]; Value v_67606 = c[1]; 
Value T6_67607 = get(self, NM(790), SITE(95824)); Value q2_67608 = get(T6_67607, NM(732), SITE(95825));
(void)({ const Value t156770 = null; set(self, NM(2967), t156770, SITE(95826)); t156770; });
if (((!less(v_67606, Value(0.3), 1) || !truthy(get(self, NM(484), SITE(95827)))) || !truthy(get(self, NM(3009), SITE(95828))))) {
return undefined;
}
double home2_67609 = (num(({ Value t156771 = get(q2_67608, NM(126), SITE(95829)); add(t156771, get(q2_67608, NM(302), SITE(95830))); })) - 1.0);
if (less(get(T6_67607, NM(143), SITE(95831)), Value((home2_67609 + 0.12)), 0)) {
{
if (truthy(({ const Value t156772 = self; ({ const Value t156773[] = {s2_67605, Value((10.0 + (num(v_67606) * 4.6))), Value((home2_67609 + ({ double t156774 = G.SLIM_1712; Jmax(t156774, num(get(self, NM(62), SITE(95832)))); })))}; invoke(t156772, NM(101), SITE(95833), t156773, uint32_t(3)); }); }))) {
{
(void)({ const bool t156775 = false; set(self, NM(3009), Value(t156775), SITE(95834)); t156775; });
(void)({ const double t156779 = ({ Value t156778 = get(self, NM(152), SITE(95835)); Jmin(num(t156778), (num(({ const Value t156776 = self; ({ const Value t156777[] = {s2_67605, v_67606}; invoke(t156776, NM(1892), SITE(95836), t156777, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(152), Value(t156779), SITE(95837)); t156779; });
}
}
return undefined;
}
}
Value E2_67610 = ((({ Value t156783 = get(T6_67607, NM(502), SITE(95839)); (num(t156783) - num(({ const Value t156782 = get(self, NM(3025), SITE(95840)); !t156782.none() ? t156782 : Value((-9.0)); }))); }) < 0.5) ? made(SHAPE(1649), {Value(0.0)}) : ({ const Value t156780 = self; ({ const Value t156781[] = {s2_67605, Value((10.0 + (num(v_67606) * 4.6)))}; invoke(t156780, NM(101), SITE(95838), t156781, uint32_t(2)); }); }));
if (!truthy(E2_67610)) {
return undefined;
}
double m3_67611 = Jmax(0.1, (num(get(T6_67607, NM(143), SITE(95841))) - home2_67609)); double need3_67612 = ((m3_67611 / Jmax(0.12, Jmin(1.45, (num(v_67606) * 0.11)))) + 0.6); double wait_67613 = (((num(get(E2_67610, NM(550), SITE(95842))) / num(v_67606)) - need3_67612) - 0.3); Value go4_67614 = ((wait_67613 <= 0.0) ? Value(!truthy(({ const Value t156784 = self; ({ const Value t156785[] = {s2_67605, v_67606, Value(home2_67609), Value(0.0), Value(Jmin(0.7, (need3_67612 * 0.6)))}; invoke(t156784, NM(3026), SITE(95843), t156785, uint32_t(5)); }); }))) : ({ const Value t156790 = ({ const Value t156786 = self; ({ const Value t156787[] = {s2_67605, v_67606, Value(home2_67609), Value((wait_67613 - 0.1)), Value((wait_67613 + need3_67612))}; invoke(t156786, NM(3026), SITE(95844), t156787, uint32_t(5)); }); }); !truthy(t156790) ? t156790 : Value(!truthy(({ const Value t156788 = self; ({ const Value t156789[] = {s2_67605, v_67606, Value(home2_67609), Value(0.0), Value((need3_67612 + 0.3))}; invoke(t156788, NM(3026), SITE(95845), t156789, uint32_t(5)); }); }))); }));
if (!truthy(go4_67614)) {
{
(void)({ const double t156791 = Jmax(0.0, wait_67613); set(self, NM(2967), Value(t156791), SITE(95846)); t156791; });
return undefined;
}
}
(void)({ const bool t156792 = false; set(self, NM(3009), Value(t156792), SITE(95847)); t156792; });
(void)({ const double t156795 = (num(({ const Value t156793 = self; ({ const Value t156794[] = {s2_67605, v_67606}; invoke(t156793, NM(1892), SITE(95848), t156794, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t156795), SITE(95849)); t156795; });
(void)({ const bool t156796 = true; set(self, NM(2062), Value(t156796), SITE(95850)); t156796; });
(void)({ Value t156799 = get(self, NM(1972), SITE(95853)); ({ const Value t156798 = add(({ const Value t156797 = get(get(self, NM(1972), SITE(95851)), NM(3027), SITE(95852)); truthy(t156797) ? t156797 : Value(0.0); }), Value(1.0)); set(t156799, NM(3027), t156798, SITE(95854)); t156798; }); });
return undefined;
}
// soil 52844
Value w10548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_67676 = c[0]; 
Value T6_67677 = get(self, NM(790), SITE(95977)); Value E2_67678 = get(T6_67677, NM(588), SITE(95978)); Value M7_67679 = ({ const Value t156905 = self; Value t156904 = get(t156905, NM(3030), SITE(95979)); if (!truthy(t156904)) { t156904 = construct(global(NM(679), SITE(95981)), nullptr, uint32_t(0)); set(t156905, NM(3030), t156904, SITE(95980)); } t156904; });
Value y_67680 = ({ const Value t156906 = M7_67679; ({ const Value t156907[] = {i_67676}; invoke(t156906, NM(75), SITE(95982), t156907, uint32_t(1)); }); });
if (({ Value t156908 = y_67680; equal(t156908, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_67679, NM(111), SITE(95983)), Value(400.0), 1)) {
(void)({ const Value t156909 = M7_67679; invoke(t156909, NM(530), SITE(95984), nullptr, uint32_t(0)); });
}
(void)(y_67680 = Value(9.0));
{ double x_67681 = 0.0;
for (; (x_67681 < 9.0); (void)(x_67681 = (x_67681 + 3.0))) {
{
double X_67682 = ({ double t156911 = (num(i_67676) * 9.0); (t156911 + x_67681); });
(void)(y_67680 = Value(({ Value t156917 = y_67680; Jmin(num(t156917), (num(({ Value t156916 = add(Value(1.9), get(({ const Value t156912 = get(T6_67677, NM(4), SITE(95985)); ({ const Value t156913[] = {Value(X_67682)}; invoke(t156912, NM(497), SITE(95986), t156913, uint32_t(1)); }); }), NM(57), SITE(95987))); add(t156916, (truthy(E2_67678) ? ({ const Value t156914 = E2_67678; ({ const Value t156915[] = {Value(X_67682), Value((-1.0))}; invoke(t156914, NM(1407), SITE(95988), t156915, uint32_t(2)); }); }) : Value(1.0))); })) - 0.08)); })));
}
} }
(void)({ const Value t156918 = M7_67679; ({ const Value t156919[] = {i_67676, y_67680}; invoke(t156918, NM(76), SITE(95989), t156919, uint32_t(2)); }); });
}
}
return y_67680;
}
// flee 53272
Value w10579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67884 = c[0]; Value r4_67885 = c[1]; Value t_67886 = c[2]; Value why_67887 = c[3]; Value how_67888 = c[4]; 
Value T6_67889 = get(self, NM(790), SITE(96592)); Value S44_67890 = get(self, NM(846), SITE(96593)); bool first4_67891 = ({ Value t157518 = get(o_67884, NM(2987), SITE(96594)); equal(t157518, ({ 0.0; undefined; })); });
if (truthy(get(r4_67885, NM(453), SITE(96595)))) {
{
Value q2_67893 = get(r4_67885, NM(453), SITE(96596)); Value was_67894 = get(q2_67893, NM(2987), SITE(96597));
(void)({ const Value t157519 = ({ 0.0; undefined; }); set(q2_67893, NM(2207), t157519, SITE(96598)); t157519; });
(void)({ const double t157520 = 0.0; set(q2_67893, NM(2984), Value(t157520), SITE(96599)); t157520; });
(void)({ const Value t157523 = ({ const Value t157521 = S44_67890; ({ const Value t157522[] = {q2_67893, get(r4_67885, NM(428), SITE(96600))}; invoke(t157521, NM(2207), SITE(96601), t157522, uint32_t(2)); }); }); set(q2_67893, NM(2987), t157523, SITE(96602)); t157523; });
(void)({ const Value t157524 = get(T6_67889, NM(1049), SITE(96603)); ({ const Value t157525[] = {q2_67893, get(q2_67893, NM(2987), SITE(96604)), Value(1.1), Value(true)}; invoke(t157524, NM(2207), SITE(96605), t157525, uint32_t(4)); }); });
if (truthy(({ const bool t157526 = equal(was_67894, ({ 0.0; undefined; })); t157526 ? Value(t157526) : get(r4_67885, NM(474), SITE(96606)); }))) {
{
({ const Value t157527 = get(self, NM(1972), SITE(96607)); const Value t157528 = (truthy(get(r4_67885, NM(474), SITE(96608))) ? TX(11842) : TX(11843)); const Value t157529 = element(t157527, t157528); const double t157530 = (num(t157529) + 1.0); put(t157527, t157528, Value(t157530)); t157530; });
(void)({ const Value t157531 = self; ({ const Value t157532[] = {q2_67893, Value(G.LONG2_1620), TX(11841), Value(0.15)}; invoke(t157531, NM(2343), SITE(96609), t157532, uint32_t(4)); }); });
}
}
if (truthy(get(r4_67885, NM(474), SITE(96610)))) {
(void)({ const Value t157533 = get(get(r4_67885, NM(474), SITE(96611)), NM(442), SITE(96612)); set(q2_67893, NM(3039), t157533, SITE(96613)); t157533; });
}
(void)({ const Value t157534 = add(get(T6_67889, NM(502), SITE(96614)), Value(1.2)); set(q2_67893, NM(3040), t157534, SITE(96615)); t157534; });
(void)({ Value t157536; t157536 = ({ const Value t157537 = self; const Value t157538 = get(t157537, NM(2089), SITE(96616)); if (t157538.none()) goto L157535; ({ const Value t157539[] = {made(SHAPE(1656), {q2_67893, (truthy(get(r4_67885, NM(474), SITE(96617))) ? Value(9.0) : t_67886), ({ const Value t157540 = get(r4_67885, NM(474), SITE(96618)); truthy(t157540) ? t157540 : made(SHAPE(1657), {get(r4_67885, NM(428), SITE(96619)), Value(false)}); }), (truthy(get(r4_67885, NM(474), SITE(96620))) ? TX(11842) : TX(11843))})}; call(t157538, t157537, t157539, uint32_t(1)); }); }); L157535: t157536; });
}
}
Value l_67892 = ({ const Value t157541 = S44_67890; ({ const Value t157542[] = {o_67884, get(r4_67885, NM(493), SITE(96621))}; invoke(t157541, NM(2207), SITE(96622), t157542, uint32_t(2)); }); });
(void)({ const Value t157543 = ({ 0.0; undefined; }); set(o_67884, NM(2207), t157543, SITE(96623)); t157543; });
(void)({ const double t157544 = 0.0; set(o_67884, NM(2984), Value(t157544), SITE(96624)); t157544; });
(void)({ const Value t157545 = l_67892; set(o_67884, NM(2987), t157545, SITE(96625)); t157545; });
(void)({ const Value t157546 = get(r4_67885, NM(442), SITE(96626)); set(o_67884, NM(3039), t157546, SITE(96627)); t157546; });
(void)({ const Value t157547 = (truthy(get(r4_67885, NM(1286), SITE(96629))) ? get(r4_67885, NM(493), SITE(96628)) : ({ 0.0; undefined; })); set(o_67884, NM(3035), t157547, SITE(96630)); t157547; });
(void)({ const Value t157548 = get(T6_67889, NM(1049), SITE(96631)); ({ const Value t157549[] = {o_67884, l_67892, Value(Jmax(0.7, Jmin(3.0, num(add(t_67886, Value(0.5)))))), Value(true)}; invoke(t157548, NM(2207), SITE(96632), t157549, uint32_t(4)); }); });
if ((((!truthy(get(r4_67885, NM(442), SITE(96633))) && (std::fabs((num(l_67892) - Jround(num(l_67892)))) < 0.2)) && less(l_67892, Value((-0.2)), 1)) && less(l_67892, Value((num(({ const Value t157550[] = {get(o_67884, NM(806), SITE(96634)), get(o_67884, NM(370), SITE(96635))}; call(G.lanesOf_300, undefined, t157550, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t157551 = Jround(num(l_67892)); set(o_67884, NM(776), Value(t157551), SITE(96636)); t157551; });
(void)({ const double t157552 = 0.0; set(o_67884, NM(2517), Value(t157552), SITE(96637)); t157552; });
}
}
(void)({ Value t157554; t157554 = ({ const Value t157555 = self; const Value t157556 = get(t157555, NM(2089), SITE(96638)); if (t157556.none()) goto L157553; ({ const Value t157557[] = {made(SHAPE(1656), {o_67884, t_67886, r4_67885, why_67887})}; call(t157556, t157555, t157557, uint32_t(1)); }); }); L157553: t157554; });
if (!first4_67891) {
return undefined;
}
({ const Value t157558 = get(self, NM(1972), SITE(96639)); const Value t157559 = why_67887; const Value t157560 = element(t157558, t157559); const double t157561 = (num(t157560) + 1.0); put(t157558, t157559, Value(t157561)); t157561; });
(void)({ const double t157562 = 1.0; set(self, NM(2437), Value(t157562), SITE(96640)); t157562; });
(void)({ const Value t157563 = why_67887; set(self, NM(1286), t157563, SITE(96641)); t157563; });
if (!equal(how_67888, ({ 0.0; undefined; }))) {
(void)({ const Value t157564 = self; ({ const Value t157565[] = {o_67884, how_67888, TX(11841)}; invoke(t157564, NM(2343), SITE(96642), t157565, uint32_t(3)); }); });
}
return undefined;
}
// moon 56449
Value w10833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69341 = c[0]; Value S03_69342 = c[1]; Value k_69343 = c[2]; Value throwN_69344 = c[3]; Value area6_69345 = c[4]; Value line10_69346 = c[5]; Value near15_69347 = c[6]; Value far8_69348 = c[7]; Value on14_69349 = c[8]; 
Value w_69350 = get(self, NM(4), SITE(100939)); Value K2_69351 = get(self, NM(1195), SITE(100940)); Value rate_69352 = get(k_69343, NM(1715), SITE(100941));
{ double X_69353 = (std::ceil((num(S03_69342) / 8.0)) * 8.0);
for (; ({ double t161794 = X_69353; less(Value(t161794), add(S03_69342, Value(G.CELL6_1813)), 0); }); (void)(X_69353 = (X_69353 + 8.0))) {
if (({ Value t161797 = get(({ const Value t161795 = self; ({ const Value t161796[] = {Value(X_69353)}; invoke(t161795, NM(256), SITE(100942), t161796, uint32_t(1)); }); }), NM(221), SITE(100943)); equal(t161797, get(k_69343, NM(221), SITE(100944))); })) {
{
Value Q6_69354 = ({ const Value t161798 = w_69350; ({ const Value t161799[] = {Value(X_69353)}; invoke(t161798, NM(497), SITE(100945), t161799, uint32_t(1)); }); }); Value e_69355 = (less(get(Q6_69354, NM(763), SITE(100947)), Value(0.5), 1) ? Value(({ double t161800 = G.LANE_288; (t161800 * (num(get(Q6_69354, NM(126), SITE(100946))) - 0.5)); })) : ({ const Value t161801[] = {Value(X_69353)}; call(far8_69348, undefined, t161801, uint32_t(1)); }));
(void)({ const Value t161802[] = {listed({listed({Value(X_69353), ({ const Value t161803[] = {Value(X_69353)}; call(near15_69347, undefined, t161803, uint32_t(1)); })}), listed({Value(X_69353), e_69355})}), Value(0.035), Value(0.72), made(SHAPE(1681), {Value(1.0)})}; call(line10_69346, undefined, t161802, uint32_t(4)); });
}
}
} }
(void)({ const Value t161804[] = {Value(({ Value t161806 = get(K2_69351, NM(136), SITE(100948)); (num(t161806) * num(({ const Value t161805[] = {Value(0.2), rate_69352}; call(G.max2_1823, undefined, t161805, uint32_t(2)); }))); })), Value(0.0), Value(function(w10834, "", 1, {S03_69342, on14_69349, area6_69345, self}, 2))}; call(throwN_69344, undefined, t161804, uint32_t(3)); });
(void)({ const Value t161807[] = {Value((equal(get(({ const Value t161808 = self; ({ const Value t161809[] = {add(S03_69342, Value(25.0))}; invoke(t161808, NM(256), SITE(100950), t161809, uint32_t(1)); }); }), NM(83), SITE(100951)), TX(2302)) ? 0.0 : (num(get(K2_69351, NM(534), SITE(100949))) * 0.7))), Value(8.0), Value(function(w10835, "", 1, {S03_69342, on14_69349, near15_69347, far8_69348, j_69341, area6_69345, k_69343, self}, 2))}; call(throwN_69344, undefined, t161807, uint32_t(3)); });
(void)({ const Value t161810 = self; ({ const Value t161811[] = {j_69341, S03_69342, K2_69351, throwN_69344, on14_69349, line10_69346, Value(function(w10838, "", 2, {self}, 2))}; invoke(t161810, NM(3106), SITE(100952), t161811, uint32_t(7)); }); });
(void)({ const Value t161812 = self; ({ const Value t161813[] = {({ const Value t161814 = self; ({ const Value t161815[] = {add(S03_69342, Value(1.0))}; invoke(t161814, NM(1477), SITE(100953), t161815, uint32_t(1)); }); }), S03_69342, line10_69346, area6_69345}; invoke(t161812, NM(1028), SITE(100954), t161813, uint32_t(4)); }); });
return undefined;
}
// free_ 61058
Value w11100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70108 = c[0]; Value side8_70109 = c[1]; 
if (truthy(get(get(self, NM(4), SITE(101599)), NM(482), SITE(101600)))) {
return Value(0.2);
}
Value q2_70110 = ({ const Value t163166 = get(self, NM(4), SITE(101601)); ({ const Value t163167[] = {s2_70108}; invoke(t163166, NM(497), SITE(101602), t163167, uint32_t(1)); }); });
if (truthy(({ const Value t163168 = self; ({ const Value t163169[] = {Value(std::floor((num(s2_70108) / G.STEP4_1972))), side8_70109}; invoke(t163168, NM(220), SITE(101603), t163169, uint32_t(2)); }); }))) {
return Value((num(({ const Value t163170[] = {q2_70110, side8_70109}; call(G.railOff_1980, undefined, t163170, uint32_t(2)); })) - 0.2));
}
Value k_70111 = ({ const Value t163171 = self; ({ const Value t163172[] = {s2_70108, side8_70109}; invoke(t163171, NM(656), SITE(101604), t163172, uint32_t(2)); }); });
if ((equal(k_70111, TX(492)) || equal(k_70111, TX(644)))) {
{
for (Walk t163173(({ const Value t163174 = self; ({ const Value t163175[] = {s2_70108, add(s2_70108, Value(0.01)), side8_70109}; invoke(t163174, NM(1553), SITE(101605), t163175, uint32_t(3)); }); })); t163173.next();) { Value b_70113 = t163173.now();
if (truthy(get(b_70113, NM(806), SITE(101606)))) {
return Value(0.2);
}
}
return Value((G.KERB2_1978 - 0.2));
}
}
if (equal(k_70111, TX(1803))) {
return Value((num(get(G.WALL_1802, NM(442), SITE(101607))) - 0.23));
}
if (truthy(({ const Value t163177 = ({ const Value t163176 = k_70111; !truthy(t163176) ? t163176 : Value(!equal(k_70111, TX(11872))); }); !truthy(t163177) ? t163177 : Value(!equal(k_70111, TX(616))); }))) {
return Value(0.2);
}
for (Walk t163178(({ const Value t163179 = self; ({ const Value t163180[] = {s2_70108, add(s2_70108, Value(0.01)), side8_70109}; invoke(t163179, NM(1553), SITE(101608), t163180, uint32_t(3)); }); })); t163178.next();) { Value b_70114 = t163178.now();
if (truthy(get(b_70114, NM(806), SITE(101609)))) {
return Value(0.2);
}
}
double free4_70112 = (num(({ const Value t163181[] = {q2_70110, side8_70109}; call(G.postOff_1981, undefined, t163181, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t163187 = less(side8_70109, Value(0.0), 0); !t163187 ? Value(t163187) : ({ Value t163183; t163183 = lengthOf(({ const Value t163184 = get(self, NM(104), SITE(101610)); const Value t163185 = get(t163184, NM(1472), SITE(101611)); if (t163185.none()) goto L163182; ({ const Value t163186[] = {Value((num(s2_70108) - 1.0)), add(s2_70108, Value(1.0))}; call(t163185, t163184, t163186, uint32_t(2)); }); }), SITE(101612)); L163182: t163183; }); })) ? Jmin(free4_70112, 1.8) : free4_70112));
}
// function 61959
Value w11186(const Call& c) { (void)c;   const Value x_70378 = c.fn->held_()[0]; const Value r4_70379 = c.fn->held_()[1];  Value a2_70380 = c[0]; 
return listed({listed({Value((num(x_70378) - (num(r4_70379) * std::cos(num(a2_70380))))), Value((num(r4_70379) - (num(r4_70379) * std::sin(num(a2_70380)))))}), listed({add(x_70378, Value((num(r4_70379) * std::cos(num(a2_70380))))), add(r4_70379, Value((num(r4_70379) * std::sin(num(a2_70380)))))})});
}
// function 62184
Value w11204(const Call& c) { (void)c;     Value v_70520 = c[0]; 
return Value((num(v_70520) * 0.86));
}
// lone2 62390
Value w11215(const Call& c) { (void)c;     Value B14_70585 = c[0]; Value x_70586 = c[1]; Value y_70587 = c[2]; Value w_70588 = c[3]; Value h4_70589 = c[4]; Value c2_70590 = c[5]; Value o_70591 = c[6]; 
return ({ const Value t164695 = B14_70585; ({ const Value t164696[] = {listed({listed({x_70586, y_70587}), listed({add(x_70586, Value((num(w_70588) / 2.0))), y_70587}), listed({add(x_70586, w_70588), y_70587}), listed({add(x_70586, w_70588), add(y_70587, Value((num(h4_70589) / 2.0)))}), listed({add(x_70586, w_70588), add(y_70587, h4_70589)}), listed({add(x_70586, Value((num(w_70588) / 2.0))), add(y_70587, h4_70589)}), listed({x_70586, add(y_70587, h4_70589)})}), c2_70590, o_70591}; invoke(t164695, NM(581), SITE(102565), t164696, uint32_t(3)); }); });
}
// function 63192
Value w11289(const Call& c) { (void)c;   const Value K2_70892 = c.fn->held_()[0]; const Value g_70894 = c.fn->held_()[1]; const Value z_70895 = c.fn->held_()[2];   
return ({ const Value t165762 = K2_70892; ({ const Value t165763[] = {g_70894, z_70895}; invoke(t165762, NM(1595), SITE(103575), t165763, uint32_t(2)); }); });
}
// function 63243
Value w11293(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_70902 = c.fn->held_()[0];  Value q2_70903 = c[0]; 
Value o_70904 = ({ const Value t165775 = K2_70902; ({ const Value t165776[] = {({ const Value t165777 = get(K2_70902, NM(207), SITE(103582)); ({ const Value t165778[] = {q2_70903}; invoke(t165777, NM(193), SITE(103583), t165778, uint32_t(1)); }); }), get(get(K2_70902, NM(207), SITE(103584)), NM(104), SITE(103585)), Value(0.12)}; invoke(t165775, NM(556), SITE(103586), t165776, uint32_t(3)); }); });
return (less(get(get(K2_70902, NM(207), SITE(103590)), NM(65), SITE(103591)), Value(0.01), 1) ? ({ const Value t165779 = K2_70902; ({ const Value t165780[] = {o_70904, ({ const Value t165781[] = {q2_70903}; call(G.lampOn_2081, undefined, t165781, uint32_t(1)); }), Value((0.3 * num(get(get(K2_70902, NM(207), SITE(103587)), NM(65), SITE(103588)))))}; invoke(t165779, NM(556), SITE(103589), t165780, uint32_t(3)); }); }) : o_70904);
}
// lid4 63472
Value w11298(const Call& c) { Globals& G = *now_; (void)c;     Value B14_70921 = c[0]; Value look7_70922 = c[1]; Value P15_70923 = c[2]; Value a2_70924 = c[3]; Value b_70925 = c[4]; Value y_70926 = c[5]; Value h4_70927 = c[6]; 
Value col_70928 = ({ const Value t165801[] = {get(look7_70922, NM(565), SITE(103601))}; call(P15_70923, undefined, t165801, uint32_t(1)); });
if (equal(get(look7_70922, NM(83), SITE(103602)), TX(606))) {
{
(void)({ const Value t165802 = B14_70921; ({ const Value t165803[] = {Value((num(a2_70924) - 0.4)), y_70926, Value(((num(b_70925) - num(a2_70924)) + 0.8)), Value(0.34), col_70928}; invoke(t165802, NM(120), SITE(103603), t165803, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_70922, NM(83), SITE(103604)), TX(1112))) {
{
(void)({ const Value t165804 = B14_70921; ({ const Value t165805[] = {listed({listed({Value((num(a2_70924) - 0.6)), Value((num(y_70926) - 0.18))}), listed({add(a2_70924, Value(0.5)), add(y_70926, Value((num(h4_70927) * 0.9)))}), listed({Value((num(add(a2_70924, b_70925)) / 2.0)), add(y_70926, Value((num(h4_70927) * 1.15)))}), listed({Value((num(b_70925) - 0.5)), add(y_70926, Value((num(h4_70927) * 0.9)))}), listed({add(b_70925, Value(0.6)), Value((num(y_70926) - 0.18))})}), col_70928}; invoke(t165804, NM(581), SITE(103605), t165805, uint32_t(2)); }); });
Value l2_70930 = Value(array());
{ double q2_70931 = 0.0;
for (; (q2_70931 < 11.0); (q2_70931 = (q2_70931 + 1.0))) {
{
double u_70932 = (q2_70931 / 10.0);
(void)({ const Value t165807 = l2_70930; ({ const Value t165808[] = {listed({listed({Value(({ double t165809 = (num(a2_70924) - 0.4); (t165809 + (((num(b_70925) - num(a2_70924)) + 0.8) * u_70932)); })), Value((num(y_70926) - 0.12))}), listed({({ const Value t165810[] = {add(a2_70924, Value(0.7)), Value((num(b_70925) - 0.7)), Value(u_70932)}; call(G.mix3_265, undefined, t165810, uint32_t(3)); }), add(y_70926, Value((num(h4_70927) * 0.85)))})})}; invoke(t165807, NM(2), SITE(103606), t165808, uint32_t(1)); }); });
}
} }
(void)({ const Value t165811 = B14_70921; ({ const Value t165812[] = {l2_70930, Value(0.7), Value(0.35)}; invoke(t165811, NM(210), SITE(103607), t165812, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_70922, NM(83), SITE(103608)), TX(617))) {
{
(void)({ const Value t165813 = B14_70921; ({ const Value t165814[] = {listed({listed({Value((num(a2_70924) - 0.8)), add(y_70926, Value(0.16))}), listed({Value((num(a2_70924) - 0.3)), y_70926}), listed({add(b_70925, Value(0.3)), y_70926}), listed({add(b_70925, Value(0.8)), add(y_70926, Value(0.16))}), listed({Value((num(b_70925) - 0.5)), add(y_70926, h4_70927)}), listed({add(a2_70924, Value(0.5)), add(y_70926, h4_70927)})}), col_70928}; invoke(t165813, NM(581), SITE(103609), t165814, uint32_t(2)); }); });
(void)({ const Value t165815 = B14_70921; ({ const Value t165816[] = {add(a2_70924, Value(0.4)), Value((num(add(y_70926, h4_70927)) - 0.06)), Value(((num(b_70925) - num(a2_70924)) - 0.8)), Value(0.14), ({ const Value t165817[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P15_70923, undefined, t165817, uint32_t(1)); })}; invoke(t165815, NM(120), SITE(103610), t165816, uint32_t(5)); }); });
}
} else {
(void)({ const Value t165818 = B14_70921; ({ const Value t165819[] = {listed({listed({Value((num(a2_70924) - 0.5)), y_70926}), listed({add(a2_70924, Value(0.2)), add(y_70926, h4_70927)}), listed({Value((num(b_70925) - 0.2)), add(y_70926, h4_70927)}), listed({add(b_70925, Value(0.5)), y_70926})}), col_70928}; invoke(t165818, NM(581), SITE(103611), t165819, uint32_t(2)); }); });
}
Value l_70929 = Value(array());
{ double q2_70933 = 1.0;
for (; (q2_70933 < 4.0); (q2_70933 = (q2_70933 + 1.0))) {
(void)({ const Value t165821 = l_70929; ({ const Value t165822[] = {listed({listed({Value((num(a2_70924) - 0.3)), add(y_70926, Value(((num(h4_70927) * q2_70933) / 4.0)))}), listed({add(b_70925, Value(0.3)), add(y_70926, Value(((num(h4_70927) * q2_70933) / 4.0)))})})}; invoke(t165821, NM(2), SITE(103612), t165822, uint32_t(1)); }); });
} }
(void)({ const Value t165823 = B14_70921; ({ const Value t165824[] = {l_70929, Value(0.7), Value(0.3)}; invoke(t165823, NM(210), SITE(103613), t165824, uint32_t(3)); }); });
if ((less(get(look7_70922, NM(561), SITE(103614)), Value(0.25), 1) && equal(get(look7_70922, NM(83), SITE(103615)), TX(603)))) {
{
double s2_70934 = (0.3 * num(get(look7_70922, NM(561), SITE(103616))));
(void)({ const Value t165825 = B14_70921; ({ const Value t165826[] = {listed({listed({Value((num(a2_70924) - 0.42)), add(y_70926, Value(0.16))}), listed({add(a2_70924, Value(0.16)), add(y_70926, h4_70927)}), listed({add(a2_70924, Value(0.3)), add(add(y_70926, h4_70927), Value(s2_70934))}), listed({Value((num(b_70925) - 0.3)), add(add(y_70926, h4_70927), Value(s2_70934))}), listed({Value((num(b_70925) - 0.16)), add(y_70926, h4_70927)}), listed({add(b_70925, Value(0.42)), add(y_70926, Value(0.16))}), listed({add(b_70925, Value(0.1)), add(y_70926, Value(0.3))}), listed({({ const Value t165827[] = {a2_70924, b_70925, Value(0.7)}; call(G.mix3_265, undefined, t165827, uint32_t(3)); }), add(y_70926, Value(0.2))}), listed({({ const Value t165828[] = {a2_70924, b_70925, Value(0.45)}; call(G.mix3_265, undefined, t165828, uint32_t(3)); }), add(y_70926, Value(0.36))}), listed({({ const Value t165829[] = {a2_70924, b_70925, Value(0.2)}; call(G.mix3_265, undefined, t165829, uint32_t(3)); }), add(y_70926, Value(0.22))})}), get(look7_70922, NM(1102), SITE(103617))}; invoke(t165825, NM(581), SITE(103618), t165826, uint32_t(2)); }); });
}
}
return undefined;
}
// out 69890
Value w11522(const Call& c) { (void)c; Value self = c.self;  const Value L5_71602 = c.fn->held_()[0]; const bool near15_71604 = truthy(c.fn->held_()[1]);  Value who3_71606 = c[0]; Value t169303 = c[1]; if (t169303.undef()) t169303 = Value(0.0); Value seat3_71607 = t169303; 
(void)({ const Value t169304 = L5_71602; ({ const Value t169305[] = {TX(1580), Value((-16.0)), self}; invoke(t169304, NM(1113), SITE(106201), t169305, uint32_t(3)); }); });
(void)({ const Value t169306 = L5_71602; ({ const Value t169307[] = {TX(1519), Value((-15.0)), self, Value(1.3)}; invoke(t169306, NM(1113), SITE(106202), t169307, uint32_t(4)); }); });
Value a2_71608 = ({ const Value t169308 = L5_71602; ({ const Value t169309[] = {who3_71606, Value(({ Value t169310 = add(get(self, NM(7), SITE(106203)), Value(0.3)); (num(t169310) - (num(seat3_71607) * 0.9)); })), ({ Value t169311 = get(self, NM(271), SITE(106204)); add(t169311, Value(((near15_71604 ? (-0.05) : 0.05) * num(seat3_71607)))); })}; invoke(t169308, NM(716), SITE(106205), t169309, uint32_t(3)); }); });
(void)({ const Value t169312 = ({ Value t169316 = get(L5_71602, NM(1083), SITE(106208)); Value t169317 = get(a2_71608, NM(7), SITE(106209)); f1905(t169316, a2_71608, t169317, get(a2_71608, NM(493), SITE(106210)), undefined); }); const Value t169313 = listOf(t169312); ({ const Value t169314 = element(t169313, 0.0); set(a2_71608, NM(7), t169314, SITE(106206)); t169314; }); ({ const Value t169315 = element(t169313, 1.0); set(a2_71608, NM(493), t169315, SITE(106207)); t169315; }); t169312; });
return a2_71608;
}
// function 69948
Value w11532(const Call& c) { (void)c;     Value a2_71625 = c[0]; 
return Value(!truthy(get(a2_71625, NM(1135), SITE(106294))));
}
// function 70190
Value w11561(const Call& c) { (void)c;   const double h4_71723 = num(c.fn->held_()[0]);  Value q3_71730 = c[0]; 
return Value(less(element(q3_71730, 0.0), Value(h4_71723), 1));
}
// packets 70612
Value w11645(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72026 = c[0]; Value a2_72027 = c[1]; Value x_72028 = c[2]; Value y_72029 = c[3]; Value m3_72030 = c[4]; Value t_72031 = c[5]; Value line10_72032 = c[6]; 
Value P15_72033 = ({ const Value t170486[] = {K2_72026, a2_72027, x_72028, y_72029, m3_72030, line10_72032}; call(G.pen2_2212, undefined, t170486, uint32_t(6)); });
(void)({ const Value t170487 = P15_72033; ({ const Value t170488[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t170489[] = {TX(520)}; call(t_72031, undefined, t170489, uint32_t(1)); })}; invoke(t170487, NM(476), SITE(107303), t170488, uint32_t(5)); }); });
for (Walk t170490(listed({listed({Value((-0.16)), TX(1697), Value(0.12)}), listed({Value((-0.03)), TX(1723), Value(0.16)}), listed({Value(0.09), TX(11967), Value(0.1)})})); t170490.next();) { const Value t170491 = listOf(t170490.now()); Value u_72034 = element(t170491, 0.0); Value q2_72035 = element(t170491, 1.0); Value h4_72036 = element(t170491, 2.0);
{
(void)({ const Value t170492 = P15_72033; ({ const Value t170493[] = {listed({listed({u_72034, Value(0.025)}), listed({add(u_72034, Value(0.1)), Value(0.025)}), listed({add(u_72034, Value(0.09)), h4_72036}), listed({add(u_72034, Value(0.01)), h4_72036})}), ({ const Value t170494[] = {q2_72035}; call(t_72031, undefined, t170494, uint32_t(1)); })}; invoke(t170492, NM(581), SITE(107304), t170493, uint32_t(2)); }); });
(void)({ const Value t170495 = P15_72033; ({ const Value t170496[] = {listed({listed({add(u_72034, Value(0.05)), h4_72036}), listed({add(u_72034, Value(0.06)), add(h4_72036, Value(0.07))})}), ({ const Value t170497[] = {TX(798)}; call(t_72031, undefined, t170497, uint32_t(1)); }), Value(0.012)}; invoke(t170495, NM(49), SITE(107305), t170496, uint32_t(3)); }); });
}
}
return undefined;
}
// ready3 71753
Value w11729(const Call& c) { Globals& G = *now_; (void)c;     Value q2_72657 = c[0]; 
if (truthy(get(q2_72657, NM(1328), SITE(108118)))) {
return q2_72657;
}
if (equal(Value(kindOf(get(q2_72657, NM(1012), SITE(108119)))), TX(523))) {
(void)({ const Value t171808 = ({ const Value t171806 = ({ const Value t171804 = ({ const Value t171802 = get(q2_72657, NM(1012), SITE(108120)); ({ const Value t171803[] = {regex(TX(8175), "g")}; invoke(t171802, NM(309), SITE(108121), t171803, uint32_t(1)); }); }); ({ const Value t171805[] = {Value(0.0), Value(2.0)}; invoke(t171804, NM(74), SITE(108122), t171805, uint32_t(2)); }); }); ({ const Value t171807[] = {global(NM(305), SITE(108123))}; invoke(t171806, NM(16), SITE(108124), t171807, uint32_t(1)); }); }); set(q2_72657, NM(1207), t171808, SITE(108125)); t171808; });
}
for (Walk t171809(listed({TX(74), TX(975), TX(12013), TX(12014), TX(774), TX(11864), TX(12015), TX(12016), TX(12017), TX(1961), TX(12018), TX(12019)})); t171809.next();) { Value k_72658 = t171809.now();
if (equal(Value(kindOf(element(q2_72657, k_72658))), TX(523))) {
(void)({ const Value t171811 = ({ const Value t171810[] = {element(q2_72657, k_72658)}; call(G.P9_2224, undefined, t171810, uint32_t(1)); }); put(q2_72657, k_72658, t171811); t171811; });
}
}
if (truthy(get(q2_72657, NM(1005), SITE(108126)))) {
(void)({ const Value t171813 = listed({({ const Value t171812[] = {element(get(q2_72657, NM(1005), SITE(108127)), 0.0)}; call(G.P9_2224, undefined, t171812, uint32_t(1)); }), element(get(q2_72657, NM(1005), SITE(108128)), 1.0)}); set(q2_72657, NM(1005), t171813, SITE(108129)); t171813; });
}
if (truthy(get(q2_72657, NM(1215), SITE(108130)))) {
(void)({ const Value t171816 = ({ const Value t171814 = get(q2_72657, NM(1215), SITE(108131)); ({ const Value t171815[] = {Value(function(w11730, "", 1, {}, 2))}; invoke(t171814, NM(16), SITE(108132), t171815, uint32_t(1)); }); }); set(q2_72657, NM(1215), t171816, SITE(108133)); t171816; });
}
(void)({ const bool t171817 = true; set(q2_72657, NM(1328), Value(t171817), SITE(108134)); t171817; });
return q2_72657;
}
// television 72619
Value w11828(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_2445;
}
// read3 72693
Value w11842(const Call& c) { Globals& G = *now_; (void)c;     Value T6_72856 = c[0]; Value x_72857 = c[1]; Value y_72858 = c[2]; 
(void)(x_72857 = Value((({ Value t172165 = x_72857; (num(t172165) * G.N4_2252); }) + 65536.0)));
(void)(y_72858 = Value((({ Value t172166 = y_72858; (num(t172166) * G.N4_2252); }) + 65536.0)));
double i_72859 = double(i32(num(x_72857)) | i32(0.0)); double j_72860 = double(i32(num(y_72858)) | i32(0.0)); double u_72861 = (num(x_72857) - i_72859); double v_72862 = (num(y_72858) - j_72860); double a2_72863 = double(i32(i_72859) & i32(G.NM2_2253)); double b_72864 = double(i32((i_72859 + 1.0)) & i32(G.NM2_2253)); double c2_72865 = ({ double t172167 = double(i32(j_72860) & i32(G.NM2_2253)); (t172167 * G.N4_2252); }); double d_72866 = ({ double t172168 = double(i32((j_72860 + 1.0)) & i32(G.NM2_2253)); (t172168 * G.N4_2252); }); Value p_72867 = element(T6_72856, (c2_72865 + a2_72863)); Value q2_72868 = element(T6_72856, (d_72866 + a2_72863));
Value l_72869 = add(p_72867, Value(((num(element(T6_72856, (c2_72865 + b_72864))) - num(p_72867)) * u_72861)));
return add(l_72869, Value(((num(add(q2_72868, Value(((num(element(T6_72856, (d_72866 + b_72864))) - num(q2_72868)) * u_72861)))) - num(l_72869)) * v_72862)));
}
// put 74860
Value w11953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice2_73721 = c[0]; Value t173808 = c[1]; if (t173808.undef()) t173808 = Value(false); Value at19_73722 = t173808; 
(void)({ const Value t173809 = (truthy(element(G.WEATHERS_2337, choice2_73721)) ? choice2_73721 : Value(0.0)); set(self, NM(3174), t173809, SITE(109407)); t173809; });
(void)({ const double t173810 = (truthy(at19_73722) ? 0.0 : 90.0); set(self, NM(1292), Value(t173810), SITE(109408)); t173810; });
if (({ Value t173811 = get(self, NM(3174), SITE(109409)); equal(t173811, Value(G.RANDOM_2339)); })) {
{
(void)({ const double t173812 = 0.0; set(self, NM(3181), Value(t173812), SITE(109410)); t173812; });
(void)({ const double t173813 = 3.0; set(self, NM(113), Value(t173813), SITE(109411)); t173813; });
if (truthy(at19_73722)) {
(void)({ const Value t173814 = self; ({ const Value t173815[] = {TX(12031), Value(0.0)}; invoke(t173814, NM(639), SITE(109412), t173815, uint32_t(2)); }); });
}
(void)({ const double t173816 = (truthy(at19_73722) ? 1.0 : 20.0); set(self, NM(3182), Value(t173816), SITE(109413)); t173816; });
return undefined;
}
}
(void)({ const Value t173817 = self; ({ const Value t173818[] = {(({ Value t173820 = get(self, NM(3174), SITE(109416)); equal(t173820, Value(G.LIVE2_2338)); }) ? (truthy(get(self, NM(1015), SITE(109414))) ? TX(12032) : TX(3548)) : ({ Value t173819 = G.WEATHERS_2337; element(t173819, get(self, NM(3174), SITE(109415))); })), Value((truthy(at19_73722) ? 0.0 : 9.0))}; invoke(t173817, NM(639), SITE(109417), t173818, uint32_t(2)); }); });
if (!truthy(at19_73722)) {
(void)({ const Value t173822 = add(({ const Value t173821 = get(self, NM(3161), SITE(109418)); truthy(t173821) ? t173821 : Value(0.0); }), Value(1.0)); set(self, NM(3161), t173822, SITE(109419)); t173822; });
}
return undefined;
}
// trampoline 75836
Value w12033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74109 = c[0]; Value e_74110 = c[1]; Value c2_74111 = c[2]; Value P15_74112 = c[3]; Value t_74113 = c[4]; 
(void)({ const Value t175187 = c2_74111; ({ const Value t175188[] = {Value(0.0), Value(1.8)}; invoke(t175187, NM(187), SITE(110596), t175188, uint32_t(2)); }); });
double a2_74114 = ({ double t175189 = ((-num(t_74113)) * 1.9); (t175189 * Jsign(num(get(e_74110, NM(3209), SITE(110597))))); }); double sq_74115 = (0.42 + (0.2 * std::sin(num(({ double t175190 = (num(t_74113) * 0.8); add(Value(t175190), get(e_74110, NM(80), SITE(110598))); })))));
(void)({ const Value t175191 = c2_74111; ({ const Value t175192[] = {Value(1.0), Value(1.0)}; invoke(t175191, NM(188), SITE(110599), t175192, uint32_t(2)); }); });
(void)({ const Value t175193 = c2_74111; ({ const Value t175194[] = {Value((0.15 * std::sin(num(t_74113))))}; invoke(t175193, NM(279), SITE(110600), t175194, uint32_t(1)); }); });
(void)({ const Value t175195 = c2_74111; invoke(t175195, NM(35), SITE(110601), nullptr, uint32_t(0)); });
(void)({ const Value t175196 = c2_74111; ({ const Value t175197[] = {Value(sq_74115), Value(1.0)}; invoke(t175196, NM(188), SITE(110602), t175197, uint32_t(2)); }); });
(void)({ const Value t175198 = c2_74111; invoke(t175198, NM(119), SITE(110603), nullptr, uint32_t(0)); });
(void)({ const Value t175199 = c2_74111; ({ const Value t175200[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU27_2380)}; invoke(t175199, NM(275), SITE(110604), t175200, uint32_t(5)); }); });
(void)({ const Value t175202 = ({ const Value t175201[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P15_74112, undefined, t175201, uint32_t(1)); }); set(c2_74111, NM(27), t175202, SITE(110605)); t175202; });
(void)({ const Value t175203 = c2_74111; const Value t175205 = get(t175203, NM(30), SITE(110606)); const double t175206 = (num(t175205) * 0.75); set(t175203, NM(30), Value(t175206), SITE(110607)); t175206; });
(void)({ const Value t175207 = c2_74111; invoke(t175207, NM(204), SITE(110608), nullptr, uint32_t(0)); });
(void)({ const Value t175208 = c2_74111; const Value t175210 = get(t175208, NM(30), SITE(110609)); const double t175211 = (num(t175210) / 0.75); set(t175208, NM(30), Value(t175211), SITE(110610)); t175211; });
(void)({ const Value t175213 = ({ const Value t175212[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_74112, undefined, t175212, uint32_t(1)); }); set(c2_74111, NM(289), t175213, SITE(110611)); t175213; });
(void)({ const double t175214 = 0.24; set(c2_74111, NM(290), Value(t175214), SITE(110612)); t175214; });
(void)({ const Value t175215 = c2_74111; invoke(t175215, NM(119), SITE(110613), nullptr, uint32_t(0)); });
(void)({ const Value t175216 = c2_74111; ({ const Value t175217[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU27_2380)}; invoke(t175216, NM(275), SITE(110614), t175217, uint32_t(5)); }); });
(void)({ const Value t175218 = c2_74111; invoke(t175218, NM(291), SITE(110615), nullptr, uint32_t(0)); });
(void)({ const Value t175219 = c2_74111; invoke(t175219, NM(40), SITE(110616), nullptr, uint32_t(0)); });
(void)({ const Value t175220 = get(K2_74109, NM(190), SITE(110617)); set(c2_74111, NM(289), t175220, SITE(110618)); t175220; });
(void)({ const double t175221 = 0.06; set(c2_74111, NM(290), Value(t175221), SITE(110619)); t175221; });
(void)({ const Value t175222 = c2_74111; invoke(t175222, NM(119), SITE(110620), nullptr, uint32_t(0)); });
{ double i_74116 = 0.0;
for (; (i_74116 < 4.0); (i_74116 = (i_74116 + 1.0))) {
{
double b_74117 = (a2_74114 + (({ double t175224 = i_74116; (t175224 * G.TAU27_2380); }) / 4.0)); double X_74118 = ((std::cos(b_74117) * 1.75) * sq_74115); double Y_74119 = (std::sin(b_74117) * 1.75);
(void)({ const Value t175225 = c2_74111; ({ const Value t175226[] = {Value(X_74118), Value(Y_74119)}; invoke(t175225, NM(326), SITE(110621), t175226, uint32_t(2)); }); });
(void)({ const Value t175227 = c2_74111; ({ const Value t175228[] = {Value((X_74118 + 0.75)), Value((Y_74119 * 0.96))}; invoke(t175227, NM(276), SITE(110622), t175228, uint32_t(2)); }); });
}
} }
(void)({ const Value t175229 = c2_74111; invoke(t175229, NM(291), SITE(110623), nullptr, uint32_t(0)); });
return undefined;
}
// o 77610
Value w12170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75370 = c[0]; Value b_75371 = c[1]; Value r4_75372 = c[2]; Value f3_75373 = c[3]; Value t177900 = c[4]; if (t177900.undef()) t177900 = Value(1.0); Value s2_75374 = t177900; Value lw_75375 = c[5]; 
Value x_75376 = get(self, NM(7), SITE(112830));
(void)({ const Value t177901 = x_75376; invoke(t177901, NM(119), SITE(112831), nullptr, uint32_t(0)); });
(void)({ const Value t177902 = x_75376; ({ const Value t177903[] = {a2_75370, b_75371, r4_75372, Value(0.0), Value(G.TAU29_2397)}; invoke(t177902, NM(275), SITE(112832), t177903, uint32_t(5)); }); });
if (truthy(f3_75373)) {
{
(void)({ const Value t177904 = f3_75373; set(x_75376, NM(27), t177904, SITE(112833)); t177904; });
(void)({ const Value t177905 = x_75376; invoke(t177905, NM(204), SITE(112834), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t177906 = self; ({ const Value t177907[] = {s2_75374, lw_75375}; invoke(t177906, NM(190), SITE(112835), t177907, uint32_t(2)); }); });
return undefined;
}
// hoistHook 77938
Value w12201(const Call& c) { (void)c;     Value arm3_75508 = c[0]; Value out10_75509 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out10_75509))) * std::cos(num(arm3_75508)))), Value((1.42 + (num(add(Value(0.2), out10_75509)) * std::sin(num(arm3_75508)))))});
}
// r4 78851
Value f12328(double e_75900, Value s2_75893) { Globals& G = *now_; 
return ({ const Value t179252[] = {s2_75893, Value(e_75900)}; call(G.hash_268, undefined, t179252, uint32_t(2)); });
}
// ease6 79329
Value w12349(const Call& c) { Globals& G = *now_; (void)c;     Value x_75971 = c[0]; Value a2_75972 = c[1]; Value b_75973 = c[2]; 
(void)(x_75971 = ({ const Value t179331[] = {Value(({ double t179332 = (num(x_75971) - num(a2_75972)); (t179332 / (num(b_75973) - num(a2_75972))); }))}; call(G.clamp10_2523, undefined, t179331, uint32_t(1)); }));
return Value(({ double t179334 = ({ Value t179333 = x_75971; (num(t179333) * num(x_75971)); }); (t179334 * (3.0 - (2.0 * num(x_75971)))); }));
}
// bush 81673
Value w12487(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76844 = c[0]; 
Value l_76845 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_76846 = (3.0 + Jmod(num(s2_76844), 3.0)); double p_76847 = (num(({ const Value t181103[] = {s2_76844, Value(7.0)}; call(G.hash_268, undefined, t181103, uint32_t(2)); })) * 0.8); double tilt2_76848 = ((num(({ const Value t181104[] = {s2_76844, Value(8.0)}; call(G.hash_268, undefined, t181104, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_76849 = 0.0;
for (; (i_76849 <= 16.0); (i_76849 = (i_76849 + 1.0))) {
{
double a2_76850 = (M_PI * (1.0 - (i_76849 / 16.0))); double r4_76851 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_76846 * a2_76850) + p_76847))))) + (0.05 * (num(({ const Value t181106[] = {s2_76844, Value(i_76849)}; call(G.hash_268, undefined, t181106, uint32_t(2)); })) - 0.5)));
(void)({ const Value t181107 = l_76845; ({ const Value t181108[] = {listed({Value(((std::cos(a2_76850) * r4_76851) * 0.66)), Value((((Jpow(std::sin(a2_76850), 0.7) * r4_76851) * (0.92 + (tilt2_76848 * std::cos(a2_76850)))) + 0.02))})}; invoke(t181107, NM(2), SITE(114781), t181108, uint32_t(1)); }); });
}
} }
(void)({ const Value t181109 = l_76845; ({ const Value t181110[] = {listed({Value(0.5), Value(0.0)})}; invoke(t181109, NM(2), SITE(114782), t181110, uint32_t(1)); }); });
return l_76845;
}
// warm7 89159
Value w12775(const Call& c) { (void)c;     Value e_78392 = c[0]; 
return Value(less(get(e_78392, NM(613), SITE(116989)), Value(0.25), 0));
}
// giant 90672
Value w12893(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78978 = c[0]; Value i_78979 = c[1]; Value T6_78980 = c[2]; 
const Value t186275 = T6_78980; needObject(t186275); Value r4_78981 = get(t186275, NM(61), SITE(117837)); Value P15_78982 = ({ const Value t186276[] = {K2_78978, get(T6_78980, NM(477), SITE(117838)), add(get(T6_78980, NM(8), SITE(117839)), Value(1.0)), Value((num(get(T6_78980, NM(302), SITE(117840))) * 1.02)), get(T6_78980, NM(49), SITE(117841))}; call(G.pen4_2825, undefined, t186276, uint32_t(5)); }); Value mat5_78983 = ({ const Value t186277[] = {K2_78978}; call(G.near5_2823, undefined, t186277, uint32_t(1)); }); const Value t186278 = K2_78978; needObject(t186278); Value c2_78984 = get(t186278, NM(186), SITE(117842)); Value sh4_78985 = ({ const Value t186279[] = {({ Value t186281 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t186281, double(i32((num(({ const Value t186280[] = {Value(1.0)}; call(r4_78981, undefined, t186280, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_78983, undefined, t186279, uint32_t(1)); }); Value jean_78986 = ({ const Value t186282[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_78983, undefined, t186282, uint32_t(1)); }); Value skin4_78987 = ({ const Value t186283[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_78983, undefined, t186283, uint32_t(1)); }); Value tan_78988 = ({ const Value t186284[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_78983, undefined, t186284, uint32_t(1)); });
(void)({ const double t186285 = 1.0; set(c2_78984, NM(290), Value(t186285), SITE(117843)); t186285; });
(void)({ const Value t186286 = P15_78982; ({ const Value t186287[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t186288[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_78983, undefined, t186288, uint32_t(1)); })}; invoke(t186286, NM(476), SITE(117844), t186287, uint32_t(5)); }); });
(void)({ const Value t186289 = P15_78982; ({ const Value t186290[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_78986}; invoke(t186289, NM(562), SITE(117845), t186290, uint32_t(2)); }); });
(void)({ const Value t186291 = P15_78982; ({ const Value t186292[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh4_78985}; invoke(t186291, NM(562), SITE(117846), t186292, uint32_t(2)); }); });
(void)({ const Value t186293 = P15_78982; ({ const Value t186294[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t186295[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_78983, undefined, t186295, uint32_t(1)); })}; invoke(t186293, NM(476), SITE(117847), t186294, uint32_t(5)); }); });
(void)({ const Value t186296 = P15_78982; ({ const Value t186297[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh4_78985, Value(Jmax(2.0, (0.62 * num(get(T6_78980, NM(302), SITE(117848))))))}; invoke(t186296, NM(210), SITE(117849), t186297, uint32_t(3)); }); });
(void)({ const Value t186298 = P15_78982; ({ const Value t186299[] = {Value(0.0), Value(7.5), Value(0.68), skin4_78987, Value(true)}; invoke(t186298, NM(349), SITE(117850), t186299, uint32_t(5)); }); });
(void)({ const Value t186300 = P15_78982; ({ const Value t186301[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_78988}; invoke(t186300, NM(562), SITE(117851), t186301, uint32_t(2)); }); });
if (less(({ const Value t186302[] = {Value(2.0)}; call(r4_78981, undefined, t186302, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t186303 = P15_78982; ({ const Value t186304[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t186305[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_78983, undefined, t186305, uint32_t(1)); }), Value(true)}; invoke(t186303, NM(349), SITE(117852), t186304, uint32_t(5)); }); });
(void)({ const Value t186306 = P15_78982; ({ const Value t186307[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t186308[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_78983, undefined, t186308, uint32_t(1)); }), Value(true)}; invoke(t186306, NM(349), SITE(117853), t186307, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t186309 = P15_78982; ({ const Value t186310[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t186311[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_78983, undefined, t186311, uint32_t(1)); })}; invoke(t186309, NM(562), SITE(117854), t186310, uint32_t(2)); }); });
(void)({ const Value t186312 = P15_78982; ({ const Value t186313[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t186314[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_78983, undefined, t186314, uint32_t(1)); })}; invoke(t186312, NM(562), SITE(117855), t186313, uint32_t(2)); }); });
}
}
if (less(get(T6_78980, NM(302), SITE(117856)), Value(4.0), 1)) {
{
(void)({ const Value t186315 = P15_78982; ({ const Value t186316[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t186317 = K2_78978; ({ const Value t186318[] = {G.BLACK9_2820, Value(0.7)}; invoke(t186317, NM(555), SITE(117857), t186318, uint32_t(2)); }); }), Value(1.0)}; invoke(t186315, NM(210), SITE(117858), t186316, uint32_t(3)); }); });
}
}
(void)({ const Value t186319 = P15_78982; ({ const Value t186320[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t186321[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_78983, undefined, t186321, uint32_t(1)); })}; invoke(t186319, NM(476), SITE(117859), t186320, uint32_t(5)); }); });
(void)({ const Value t186322 = P15_78982; ({ const Value t186323[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t186324[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_78983, undefined, t186324, uint32_t(1)); })}; invoke(t186322, NM(562), SITE(117860), t186323, uint32_t(2)); }); });
(void)({ const Value t186325 = P15_78982; ({ const Value t186326[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t186327 = K2_78978; ({ const Value t186328[] = {({ const Value t186329 = K2_78978; ({ const Value t186330[] = {({ const Value t186331 = get(K2_78978, NM(207), SITE(117861)); ({ const Value t186332[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t186331, NM(193), SITE(117862), t186332, uint32_t(1)); }); }), G.WARM12_2819, Value((0.8 * num(get(get(K2_78978, NM(207), SITE(117863)), NM(65), SITE(117864)))))}; invoke(t186329, NM(556), SITE(117865), t186330, uint32_t(3)); }); })}; invoke(t186327, NM(555), SITE(117866), t186328, uint32_t(1)); }); })}; invoke(t186325, NM(476), SITE(117867), t186326, uint32_t(5)); }); });
(void)({ const Value t186333 = P15_78982; ({ const Value t186334[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t186335[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_78983, undefined, t186335, uint32_t(1)); })}; invoke(t186333, NM(476), SITE(117868), t186334, uint32_t(5)); }); });
(void)({ const Value t186336 = P15_78982; ({ const Value t186337[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t186338[] = {K2_78978, Value(0.1)}; call(G.pane6_2824, undefined, t186338, uint32_t(2)); })}; invoke(t186336, NM(476), SITE(117869), t186337, uint32_t(5)); }); });
(void)({ const Value t186339[] = {K2_78978, P15_78982, (less(({ const Value t186340[] = {Value(2.0)}; call(r4_78981, undefined, t186340, uint32_t(1)); }), Value(0.5), 0) ? TX(12517) : TX(12518)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_2822, NM(1107), SITE(117870)), ({ const Value t186341[] = {K2_78978, get(i_78979, NM(492), SITE(117871))}; call(G.flick2_2829, undefined, t186341, uint32_t(2)); })}; call(G.neonText_2828, undefined, t186339, uint32_t(8)); });
(void)({ const Value t186342[] = {K2_78978, Value((1.0 - num(({ const Value t186343[] = {K2_78978, ({ const Value t186344[] = {Value(63.0)}; call(r4_78981, undefined, t186344, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__2859, undefined, t186343, uint32_t(4)); })))), Value(function(w12894, "", 0, {K2_78978, i_78979}, 2))}; call(G.shown_2860, undefined, t186342, uint32_t(3)); });
return undefined;
}
// sunkcar 95031
Value w13286(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80978 = c[0]; Value q2_80979 = c[1]; Value T6_80980 = c[2]; 
Value P15_80981 = f477(K2_80978, T6_80980, made(SHAPE(272), {Value((less(({ const Value t191212 = T6_80980; ({ const Value t191213[] = {Value(1.0)}; invoke(t191212, NM(61), SITE(120907), t191213, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t191214 = get(K2_80978, NM(186), SITE(120908)); invoke(t191214, NM(35), SITE(120909), nullptr, uint32_t(0)); });
(void)({ const Value t191215 = get(K2_80978, NM(186), SITE(120910)); invoke(t191215, NM(119), SITE(120911), nullptr, uint32_t(0)); });
(void)({ const Value t191216 = get(K2_80978, NM(186), SITE(120912)); ({ const Value t191217[] = {Value((num(get(T6_80980, NM(7), SITE(120913))) - 90.0)), Value((num(get(T6_80980, NM(8), SITE(120914))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t191216, NM(120), SITE(120915), t191217, uint32_t(4)); }); });
(void)({ const Value t191218 = get(K2_80978, NM(186), SITE(120916)); invoke(t191218, NM(121), SITE(120917), nullptr, uint32_t(0)); });
(void)({ const Value t191219 = get(K2_80978, NM(186), SITE(120918)); ({ const Value t191220[] = {get(T6_80980, NM(7), SITE(120919)), get(T6_80980, NM(8), SITE(120920))}; invoke(t191219, NM(187), SITE(120921), t191220, uint32_t(2)); }); });
(void)({ const Value t191221 = get(K2_80978, NM(186), SITE(120922)); ({ const Value t191222[] = {Value((0.16 * num(get(P15_80981, NM(370), SITE(120923)))))}; invoke(t191221, NM(279), SITE(120924), t191222, uint32_t(1)); }); });
(void)({ const Value t191223 = get(K2_80978, NM(186), SITE(120925)); ({ const Value t191224[] = {Value((-num(get(T6_80980, NM(7), SITE(120926))))), Value((-num(get(T6_80980, NM(8), SITE(120927)))))}; invoke(t191223, NM(187), SITE(120928), t191224, uint32_t(2)); }); });
(void)({ const Value t191225 = P15_80981; ({ const Value t191226[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t191225, NM(562), SITE(120929), t191226, uint32_t(2)); }); });
(void)({ const Value t191227 = P15_80981; ({ const Value t191228[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t191227, NM(562), SITE(120930), t191228, uint32_t(2)); }); });
(void)({ const Value t191229 = get(K2_80978, NM(186), SITE(120931)); invoke(t191229, NM(40), SITE(120932), nullptr, uint32_t(0)); });
(void)({ const Value t191230 = P15_80981; ({ const Value t191231[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t191232 = K2_80978; ({ const Value t191233[] = {({ const Value t191234 = K2_80978; ({ const Value t191235[] = {get(get(K2_80978, NM(207), SITE(120933)), NM(104), SITE(120934)), G.WHITE3_1156, Value((0.3 * num(get(get(K2_80978, NM(207), SITE(120935)), NM(576), SITE(120936)))))}; invoke(t191234, NM(556), SITE(120937), t191235, uint32_t(3)); }); }), Value(0.5)}; invoke(t191232, NM(555), SITE(120938), t191233, uint32_t(2)); }); }), Value(1.4)}; invoke(t191230, NM(210), SITE(120939), t191231, uint32_t(3)); }); });
return undefined;
}
// muletrain 95186
Value w13305(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81073 = c[0]; Value q2_81074 = c[1]; Value T6_81075 = c[2]; 
Value g_81076 = ({ const Value t191434[] = {K2_81073, Value(130.0), Value(1.3), Value((num(({ const Value t191435 = T6_81075; ({ const Value t191436[] = {Value(1.0)}; invoke(t191435, NM(61), SITE(121061), t191436, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191434, uint32_t(4)); }); Value P15_81077 = f477(K2_81073, T6_81075, undefined);
{ double e_81078 = 0.0;
for (; (e_81078 < 5.0); (e_81078 = (e_81078 + 1.0))) {
{
double X_81079 = ({ Value t191440 = ({ Value t191438 = get(q2_81074, NM(103), SITE(121062)); add(t191438, get(g_81076, NM(7), SITE(121063))); }); (num(t191440) - (({ Value t191439 = get(g_81076, NM(370), SITE(121064)); (num(t191439) * e_81078); }) * 3.1)); }); const Value t191443 = listOf(({ const Value t191441 = T6_81075; ({ const Value t191442[] = {Value(X_81079)}; invoke(t191441, NM(81), SITE(121065), t191442, uint32_t(1)); }); })); Value x_81080 = element(t191443, 0.0); Value y_81081 = element(t191443, 1.0); Value Q6_81082 = ({ Value t191445 = ({ Obj* t191444 = object(3); copyInto(t191444, T6_81075); t191444->put(NM(7), x_81080); t191444->put(NM(8), y_81081); Value{t191444}; }); f477(K2_81073, t191445, made(SHAPE(272), {get(g_81076, NM(370), SITE(121066))})); });
(void)({ const Value t191446 = K2_81073; ({ const Value t191447[] = {TX(1218), Value(X_81079), get(q2_81074, NM(493), SITE(121067)), made(SHAPE(1970), {get(g_81076, NM(370), SITE(121068)), Value(({ double t191448 = (num(get(K2_81073, NM(502), SITE(121069))) * 3.0); (t191448 + e_81078); })), Value(1.05), ({ Value t191449 = listed({TX(12892), TX(12539), TX(12893), TX(12894), TX(12895)}); element(t191449, e_81078); })})}; invoke(t191446, NM(1152), SITE(121070), t191447, uint32_t(4)); }); });
if (truthy(e_81078)) {
{
(void)({ const Value t191450 = Q6_81082; ({ const Value t191451[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t191452 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t191452, double(i32(e_81078) & i32(1.0))); })}; invoke(t191450, NM(476), SITE(121071), t191451, uint32_t(5)); }); });
(void)({ const Value t191453 = Q6_81082; ({ const Value t191454[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t191453, NM(210), SITE(121072), t191454, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t191455 = Q6_81082; ({ const Value t191456[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T6_81075, NM(302), SITE(121073))))))}; invoke(t191455, NM(210), SITE(121074), t191456, uint32_t(3)); }); });
(void)({ const Value t191457 = Q6_81082; ({ const Value t191458[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T6_81075, NM(302), SITE(121075))))))}; invoke(t191457, NM(210), SITE(121076), t191458, uint32_t(3)); }); });
(void)({ const Value t191459 = Q6_81082; ({ const Value t191460[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t191459, NM(349), SITE(121077), t191460, uint32_t(5)); }); });
(void)({ const Value t191461 = Q6_81082; ({ const Value t191462[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t191461, NM(562), SITE(121078), t191462, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// roadcrew 96085
Value w13404(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81627 = c[0]; Value q2_81628 = c[1]; Value T6_81629 = c[2]; 
Value P15_81630 = f477(K2_81627, T6_81629, undefined); bool stop2_81631 = (std::sin(num(({ double t192858 = (num(get(K2_81627, NM(502), SITE(121940))) * 0.12); add(Value(t192858), get(q2_81628, NM(495), SITE(121941))); }))) > 0.0);
(void)({ const Value t192859[] = {K2_81627, q2_81628, Value((-7.0)), TX(12971), Value(7.6), TX(12972)}; call(G.lying2_3009, undefined, t192859, uint32_t(6)); });
{ double e_81632 = 0.0;
for (; (e_81632 < 4.0); (e_81632 = (e_81632 + 1.0))) {
(void)({ const Value t192861 = P15_81630; ({ const Value t192862[] = {listed({listed({Value(((-2.0) + (e_81632 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_81632 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_81632 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t192861, NM(562), SITE(121942), t192862, uint32_t(2)); }); });
} }
(void)({ const Value t192863[] = {K2_81627, q2_81628, Value(5.0), made(SHAPE(1998), {Value(1.0), Value(4.0), TX(12931), TX(12973)})}; call(G.one7_3004, undefined, t192863, uint32_t(4)); });
(void)({ const Value t192864 = P15_81630; ({ const Value t192865[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P15_81630, NM(190), SITE(121943)), Value(1.1)}; invoke(t192864, NM(210), SITE(121944), t192865, uint32_t(3)); }); });
(void)({ const Value t192866 = P15_81630; ({ const Value t192867[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_81631 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t192866, NM(349), SITE(121945), t192867, uint32_t(4)); }); });
(void)({ const Value t192868[] = {K2_81627, q2_81628, Value(0.4), made(SHAPE(2012), {TX(1076), TX(1077), Value((-1.0)), Value(4.0), TX(12931), TX(12973)}), Value(1.0)}; call(G.one7_3004, undefined, t192868, uint32_t(5)); });
(void)({ const Value t192869[] = {K2_81627, q2_81628, Value(2.0), made(SHAPE(1997), {Value((-1.0)), TX(1074), Value(4.0), TX(12931), TX(12973)}), Value(2.0)}; call(G.one7_3004, undefined, t192869, uint32_t(5)); });
return undefined;
}
// function 96369
Value w13433(const Call& c) { Globals& G = *now_; (void)c;   const double s2_81818 = num(c.fn->held_()[0]);  Value u_81822 = c[0]; 
return listed({Value((s2_81818 * ({ Value t193371 = f13430((num(u_81822) * 56.0)); (num(t193371) - num(({ const Value t193370[] = {Value(11.0), Value(7.0), u_81822}; call(G.mix3_265, undefined, t193370, uint32_t(3)); }))); }))), Value(({ double t193372 = (num(u_81822) * 56.0); (t193372 - (truthy(u_81822) ? 0.0 : 8.0)); }))});
}
// function 96547
Value w13446(const Call& c) { Globals& G = *now_; (void)c;     Value u_81929 = c[0]; 
double a2_81930 = ((num(u_81929) * G.TAU8_1155) + 0.1); double r4_81931 = (truthy(double(i32(Jround((num(u_81929) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_81930) * r4_81931))), Value((17.4 + (std::sin(a2_81930) * r4_81931)))});
}
// function 98155
Value w13625(const Call& c) { (void)c;   const Value c2_82704 = c.fn->held_()[0];  const Value t194938 = listOf(c[0]); Value x_82713 = element(t194938, 0.0); Value y_82714 = element(t194938, 1.0); Value j_82715 = c[1]; 
return ({ const Value t194939 = c2_82704; const Value t194940 = element(t194939, (truthy(j_82715) ? TX(257) : TX(258))); ({ const Value t194941[] = {x_82713, y_82714}; call(t194940, t194939, t194941, uint32_t(2)); }); });
}
// boardgame 98375
Value w13656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82878 = c[0]; Value q2_82879 = c[1]; Value T6_82880 = c[2]; 
Value P15_82881 = ({ const Value t195506[] = {K2_82878, q2_82879, T6_82880}; call(G.straight3_3097, undefined, t195506, uint32_t(3)); });
(void)({ const Value t195507 = K2_82878; ({ const Value t195508[] = {Value((num(get(q2_82879, NM(103), SITE(123425))) - 0.8)), get(q2_82879, NM(493), SITE(123426)), ({ Obj* t195509 = object(4); copyInto(t195509, ({ const Value t195510 = K2_82878; ({ const Value t195511[] = {get(q2_82879, NM(495), SITE(123427))}; invoke(t195510, NM(631), SITE(123428), t195511, uint32_t(1)); }); })); t195509->put(NM(361), TX(1320)); t195509->put(NM(801), TX(1384)); t195509->put(NM(370), Value(1.0)); Value{t195509}; })}; invoke(t195507, NM(505), SITE(123429), t195508, uint32_t(3)); }); });
(void)({ const Value t195512 = K2_82878; ({ const Value t195513[] = {add(get(q2_82879, NM(103), SITE(123430)), Value(0.9)), get(q2_82879, NM(493), SITE(123431)), ({ Obj* t195514 = object(6); copyInto(t195514, ({ const Value t195515 = K2_82878; ({ const Value t195516[] = {add(get(q2_82879, NM(495), SITE(123432)), Value(1.0))}; invoke(t195515, NM(631), SITE(123433), t195516, uint32_t(1)); }); })); t195514->put(NM(361), TX(1320)); t195514->put(NM(801), TX(1384)); t195514->put(NM(370), Value((-1.0))); t195514->put(NM(297), Value(2.0)); t195514->put(NM(469), TX(1190)); Value{t195514}; })}; invoke(t195512, NM(505), SITE(123434), t195513, uint32_t(3)); }); });
(void)({ const Value t195517 = P15_82881; ({ const Value t195518[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t195519 = T6_82880; ({ const Value t195520[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t195519, NM(204), SITE(123435), t195520, uint32_t(1)); }); })}; invoke(t195517, NM(476), SITE(123436), t195518, uint32_t(5)); }); });
(void)({ const Value t195521 = P15_82881; ({ const Value t195522[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T6_82880, NM(190), SITE(123437)), Value(1.6)}; invoke(t195521, NM(210), SITE(123438), t195522, uint32_t(3)); }); });
{ double e_82882 = 0.0;
for (; (e_82882 < 4.0); (e_82882 = (e_82882 + 1.0))) {
(void)({ const Value t195524 = P15_82881; ({ const Value t195525[] = {Value(((-0.28) + (e_82882 * 0.2))), Value(0.63), Value(0.035), ({ const Value t195526 = T6_82880; ({ const Value t195527[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t195526, NM(204), SITE(123439), t195527, uint32_t(1)); }); })}; invoke(t195524, NM(349), SITE(123440), t195525, uint32_t(4)); }); });
} }
{ double j_82883 = 0.0;
for (; (j_82883 < 2.0); (j_82883 = (j_82883 + 1.0))) {
(void)({ const Value t195529 = K2_82878; ({ const Value t195530[] = {Value(({ double t195531 = (num(get(q2_82879, NM(103), SITE(123441))) - 0.4); (t195531 + (j_82883 * 1.0)); })), add(get(q2_82879, NM(493), SITE(123442)), Value(0.8)), ({ Obj* t195532 = object(1); copyInto(t195532, ({ const Value t195533 = K2_82878; ({ const Value t195534[] = {({ Value t195535 = add(get(q2_82879, NM(495), SITE(123443)), Value(2.0)); add(t195535, Value(j_82883)); })}; invoke(t195533, NM(631), SITE(123444), t195534, uint32_t(1)); }); })); Value{t195532}; })}; invoke(t195529, NM(505), SITE(123445), t195530, uint32_t(3)); }); });
} }
return undefined;
}
// bathing 98961
Value w13726(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83263 = c[0]; Value i_83264 = c[1]; Value T6_83265 = c[2]; 
if (!truthy(({ const Value t196719[] = {K2_83263, i_83264, Value((-20.0)), Value(20.0)}; call(G.wide2_3118, undefined, t196719, uint32_t(4)); }))) {
return undefined;
}
Value y_83266 = ({ const Value t196720 = K2_83263; ({ const Value t196721[] = {Value(G.RIVER2_3126), get(i_83264, NM(493), SITE(124254))}; invoke(t196720, NM(593), SITE(124255), t196721, uint32_t(2)); }); }); Value P15_83267 = ({ const Value t196722[] = {K2_83263, get(T6_83265, NM(477), SITE(124256)), y_83266, get(T6_83265, NM(302), SITE(124257)), get(T6_83265, NM(49), SITE(124258))}; call(G.pen4_2825, undefined, t196722, uint32_t(5)); });
Value lit8_83268 = ({ const Value t196723[] = {K2_83263, get(i_83264, NM(492), SITE(124259)), Value((-1.0))}; call(G.day10_3080, undefined, t196723, uint32_t(3)); });
(void)({ const Value t196724[] = {K2_83263, Value((1.0 - num(lit8_83268))), Value(function(w13727, "", 0, {K2_83263, i_83264, T6_83265}, 2))}; call(G.show_3082, undefined, t196724, uint32_t(3)); });
(void)({ const Value t196725[] = {K2_83263, lit8_83268, Value(function(w13728, "", 0, {i_83264, K2_83263, y_83266, T6_83265, P15_83267}, 2))}; call(G.show_3082, undefined, t196725, uint32_t(3)); });
return undefined;
}
// taxirank 99160
Value w13740(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83370 = c[0]; Value i_83371 = c[1]; Value T6_83372 = c[2]; 
if (!truthy(({ const Value t197079[] = {K2_83370, i_83371, Value((-30.0)), Value(30.0)}; call(G.wide2_3118, undefined, t197079, uint32_t(4)); }))) {
return undefined;
}
Value P15_83373 = ({ const Value t197080[] = {K2_83370, i_83371, T6_83372}; call(G.at9_3117, undefined, t197080, uint32_t(3)); }); Value n3_83374 = ({ const Value t197081[] = {K2_83370, get(i_83371, NM(492), SITE(124531))}; call(G.lamp4_3081, undefined, t197081, uint32_t(2)); });
{ double e_83375 = 0.0;
for (; (e_83375 < 7.0); (e_83375 = (e_83375 + 1.0))) {
(void)({ const Value t197083 = K2_83370; ({ const Value t197084[] = {made(SHAPE(2055), {TX(1504), Value(({ double t197086 = ({ double t197085 = (num(get(i_83371, NM(103), SITE(124532))) - 21.0); (t197085 + (e_83375 * 6.4)); }); (t197086 + double(i32(e_83375) & i32(1.0))); })), Value(((Jmod(e_83375, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t197089 = listed({TX(12836), TX(12836), TX(13089), TX(13090)}); element(t197089, double(i32((num(({ const Value t197087 = T6_83372; ({ const Value t197088[] = {Value(e_83375)}; invoke(t197087, NM(61), SITE(124533), t197088, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t197090 = T6_83372; ({ const Value t197091[] = {Value((e_83375 + 10.0))}; invoke(t197090, NM(61), SITE(124534), t197091, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13066) : null)}), ({ Value t197092 = add(get(i_83371, NM(493), SITE(124535)), Value(1.0)); add(t197092, Value((Jmod(e_83375, 2.0) * 3.0))); }), get(get(K2_83370, NM(500), SITE(124536)), NM(42), SITE(124537))}; invoke(t197083, NM(1596), SITE(124538), t197084, uint32_t(3)); }); });
} }
(void)({ const Value t197093 = P15_83373; ({ const Value t197094[] = {({ const Value t197095 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t197096[] = {Value(function(w13741, "", 1, {}, 2))}; invoke(t197095, NM(16), SITE(124539), t197096, uint32_t(1)); }); }), ({ const Value t197097 = T6_83372; ({ const Value t197098[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t197097, NM(559), SITE(124540), t197098, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_83373, NM(302), SITE(124541))))))}; invoke(t197093, NM(210), SITE(124542), t197094, uint32_t(3)); }); });
(void)({ const Value t197099 = P15_83373; ({ const Value t197100[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t197101 = T6_83372; ({ const Value t197102[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t197101, NM(559), SITE(124543), t197102, uint32_t(1)); }); })}; invoke(t197099, NM(562), SITE(124544), t197100, uint32_t(2)); }); });
if (less(n3_83374, Value(0.01), 1)) {
for (Walk t197103(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t197103.next();) { Value a2_83377 = t197103.now();
(void)({ const Value t197104[] = {K2_83370, ({ const Value t197105 = P15_83373; ({ const Value t197106[] = {a2_83377}; invoke(t197105, NM(477), SITE(124545), t197106, uint32_t(1)); }); }), ({ const Value t197107 = P15_83373; ({ const Value t197108[] = {Value(4.1)}; invoke(t197107, NM(560), SITE(124546), t197108, uint32_t(1)); }); }), Value((4.0 * num(get(P15_83373, NM(302), SITE(124547))))), G.WARM13_3086, Value((0.4 * num(n3_83374)))}; call(G.glow2_2826, undefined, t197104, uint32_t(6)); });
}
}
(void)({ const Value t197109 = P15_83373; ({ const Value t197110[] = {TX(13091), Value(0.0), Value(4.5), Value(0.66), ({ const Value t197111 = K2_83370; ({ const Value t197112[] = {G.WHITE12_3085, Value(0.9)}; invoke(t197111, NM(555), SITE(124548), t197112, uint32_t(2)); }); })}; invoke(t197109, NM(39), SITE(124549), t197110, uint32_t(5)); }); });
{ double j_83378 = 0.0;
for (; (j_83378 < 9.0); (j_83378 = (j_83378 + 1.0))) {
(void)({ const Value t197114 = K2_83370; ({ const Value t197115[] = {Value(({ double t197119 = ({ double t197116 = (num(get(i_83371, NM(103), SITE(124550))) - 22.0); (t197116 + (j_83378 * 5.2)); }); (t197119 + (num(({ const Value t197117 = T6_83372; ({ const Value t197118[] = {Value((30.0 + j_83378))}; invoke(t197117, NM(61), SITE(124551), t197118, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_83371, NM(493), SITE(124552))) - 1.0)), ({ Obj* t197120 = object(4); copyInto(t197120, ({ const Value t197121 = K2_83370; ({ const Value t197122[] = {Value(Jmod(num(({ Value t197123 = get(i_83371, NM(492), SITE(124553)); add(t197123, Value(j_83378)); })), 97.0))}; invoke(t197121, NM(631), SITE(124554), t197122, uint32_t(1)); }); })); t197120->put(NM(361), ({ Value t197124 = listed({TX(500), TX(1413), TX(498), TX(500), TX(1320)}); element(t197124, Jmod(j_83378, 5.0)); })); t197120->put(NM(84), ((Jmod(j_83378, 4.0) == 3.0) ? TX(511) : ({ 0.0; undefined; }))); t197120->put(NM(370), Value((truthy(double(i32(j_83378) & i32(1.0))) ? (-1.0) : 1.0))); Value{t197120}; })}; invoke(t197114, NM(505), SITE(124555), t197115, uint32_t(3)); }); });
} }
return undefined;
}
// function 99844
Value w13783(const Call& c) { (void)c;   const Value K2_83594 = c.fn->held_()[0]; const Value c2_83600 = c.fn->held_()[1]; const Value i_83595 = c.fn->held_()[2];  Value X_83613 = c[0]; Value z_83614 = c[1]; Value o_83615 = c[2]; 
return f13782(X_83613, z_83614, Value(function(w13784, "", 0, {K2_83594, X_83613, z_83614, o_83615}, 2)), c2_83600, K2_83594, i_83595);
}
// buyers 100004
Value w13805(const Call& c) { (void)c;     Value S44_83670 = c[0]; Value l_83671 = c[1]; 
return ({ const Value t197953 = S44_83670; ({ const Value t197954[] = {Value(function(w13806, "", 0, {l_83671, S44_83670}, 2))}; invoke(t197953, NM(233), SITE(125065), t197954, uint32_t(1)); }); });
}
// function 100004
Value w13807(const Call& c) { (void)c;   const Value S44_83670 = c.fn->held_()[0];  Value x_83672 = c[0]; Value e_83673 = c[1]; 
if (less(({ const Value t197957 = S44_83670; ({ const Value t197958[] = {add(Value(80.0), e_83673)}; invoke(t197957, NM(61), SITE(125067), t197958, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_83674 = (less(({ const Value t197959 = S44_83670; ({ const Value t197960[] = {add(Value(84.0), e_83673)}; invoke(t197959, NM(61), SITE(125068), t197960, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_83675 = ({ const Value t197961 = S44_83670; ({ const Value t197962[] = {add(Value(88.0), e_83673)}; invoke(t197961, NM(61), SITE(125069), t197962, uint32_t(1)); }); });
if (less(w_83675, Value(0.5), 0)) {
(void)({ Value t197964 = get(S44_83670, NM(1195), SITE(125070)); Value t197965 = add(get(S44_83670, NM(477), SITE(125071)), x_83672); double t197966 = ({ double t197963 = (num(get(S44_83670, NM(493), SITE(125072))) - 1.0); (t197963 - (0.3 * num(e_83673))); }); Value t197967 = add(Value((num(get(S44_83670, NM(495), SITE(125073))) * 5.0)), e_83673); f2984(t197964, t197965, Value(t197966), t197967, made(SHAPE(56), {TX(500), Value(d_83674)})); });
} else {
(void)({ const Value t197968 = S44_83670; ({ const Value t197969[] = {x_83672, made(SHAPE(2067), {Value((1.0 + (0.3 * num(e_83673)))), Value(d_83674), Value((less(w_83675, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_83675, Value(0.8), 1) ? TX(498) : TX(500))}), add(Value(9.0), e_83673)}; invoke(t197968, NM(505), SITE(125074), t197969, uint32_t(3)); }); });
}
return undefined;
}
// function 100048
Value w13815(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83695 = c.fn->held_()[0];   
{ double e_83698 = 0.0;
for (; (e_83698 < 5.0); (e_83698 = (e_83698 + 1.0))) {
(void)({ double t198033 = ((-1.5) + (e_83698 * 0.74)); double t198034 = (0.34 + (0.16 * num(({ const Value t198029 = S44_83695; ({ const Value t198030[] = {Value((20.0 + e_83698))}; invoke(t198029, NM(61), SITE(125101), t198030, uint32_t(1)); }); })))); Value t198035 = ({ Value t198032 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_3146, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t198032, Jmod(double(i32(num(({ double t198031 = e_83698; add(Value(t198031), get(S44_83695, NM(495), SITE(125102))); }))) & i32(7.0)), 5.0)); }); f3045(S44_83695, t198033, 0.08, 0.68, t198034, t198035, 4.0, (e_83698 * 7.0)); });
} }
(void)({ const Value t198036 = get(S44_83695, NM(1195), SITE(125103)); ({ const Value t198037[] = {add(get(S44_83695, NM(477), SITE(125104)), Value(0.2)), add(get(S44_83695, NM(493), SITE(125105)), Value(0.3)), ({ Obj* t198038 = object(6); copyInto(t198038, ({ const Value t198039 = get(S44_83695, NM(1195), SITE(125106)); ({ const Value t198040[] = {Value(double(i32(num(get(S44_83695, NM(495), SITE(125107)))) & i32(1023.0)))}; invoke(t198039, NM(631), SITE(125108), t198040, uint32_t(1)); }); })); t198038->put(NM(361), TX(1320)); t198038->put(NM(801), TX(1384)); t198038->put(NM(370), Value(1.0)); t198038->put(NM(297), Value(2.0)); t198038->put(NM(469), TX(1197)); Value{t198038}; })}; invoke(t198036, NM(505), SITE(125109), t198037, uint32_t(3)); }); });
return undefined;
}
// X 100519
Value f13879(Value a2_83901, Value x_83893, Value m3_83895, Value dir_83897) { 
return add(x_83893, Value(((num(a2_83901) * num(m3_83895)) * num(dir_83897))));
}
Value w13879(const Call& c) { (void)c; const Value x_83893 = c.fn->held_()[0]; const Value m3_83895 = c.fn->held_()[1]; const Value dir_83897 = c.fn->held_()[2]; return Value(f13879(c[0], x_83893, m3_83895, dir_83897)); }
// jungle 100749
Value w13910(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84100 = c[0]; 
double form2_84101 = double(i32(num(s2_84100)) & i32(3.0)); Value low9_84102 = element(listed({Value(0.5), Value(0.4), Value(0.27), Value(0.36)}), form2_84101); Value wide4_84103 = element(listed({Value(0.24), Value(0.33), Value(0.37), Value(0.3)}), form2_84101); double lean6_84104 = ((num(({ const Value t198995[] = {s2_84100, Value(1.0)}; call(G.hash_268, undefined, t198995, uint32_t(2)); })) - 0.5) * ((form2_84101 == 3.0) ? 0.5 : 0.12)); Value stems_84105 = ((form2_84101 == 1.0) ? listed({({ const Value t198996[] = {Value((-0.02)), Value(0.0105), add(low9_84102, Value(0.2)), Value((-0.14)), Value(0.035), s2_84100}; call(G.stemOf_3194, undefined, t198996, uint32_t(6)); }), ({ const Value t198997[] = {Value(0.025), Value(0.0125), add(low9_84102, Value(0.24)), Value(0.13), Value(0.045), add(s2_84100, Value(5.0))}; call(G.stemOf_3194, undefined, t198997, uint32_t(6)); })}) : listed({({ const Value t198998[] = {Value(0.0), Value(((form2_84101 == 2.0) ? 0.016 : 0.0135)), add(low9_84102, Value(0.22)), Value(lean6_84104), Value(((form2_84101 == 0.0) ? 0.062 : 0.04)), s2_84100}; call(G.stemOf_3194, undefined, t198998, uint32_t(6)); })})); Value m3_84106 = ({ Arr* t198999 = array(1); spread(t198999, stems_84105); Value{t198999}; });
(void)f13912(4.0, 0.92, 0.08, 0.11, 0.075, 0.0, low9_84102, m3_84106, s2_84100, wide4_84103, form2_84101, lean6_84104);
(void)f13912(5.0, 1.0, 0.3, 0.125, 0.09, 10.0, low9_84102, m3_84106, s2_84100, wide4_84103, form2_84101, lean6_84104);
(void)f13912(4.0, 0.78, 0.55, 0.125, 0.09, 20.0, low9_84102, m3_84106, s2_84100, wide4_84103, form2_84101, lean6_84104);
(void)f13912(2.0, 0.36, 0.78, 0.115, 0.08, 30.0, low9_84102, m3_84106, s2_84100, wide4_84103, form2_84101, lean6_84104);
if (less(({ const Value t199000[] = {s2_84100, Value(2.0)}; call(G.hash_268, undefined, t199000, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t199001 = m3_84106; ({ const Value t199002[] = {({ const Value t199003[] = {Value((num(s2_84100) * 5.0)), Value(({ double t199005 = f13911(Value(0.94), form2_84101, lean6_84104); (t199005 + ((num(({ const Value t199004[] = {s2_84100, Value(3.0)}; call(G.hash_268, undefined, t199004, uint32_t(2)); })) - 0.5) * 0.12)); })), Value(0.945), Value(0.08), Value(0.05), Value(11.0), Value(0.24)}; call(G.blob2_3187, undefined, t199003, uint32_t(7)); })}; invoke(t199001, NM(2), SITE(125639), t199002, uint32_t(1)); }); });
}
Value ropes_84109 = Value(array());
{ double i_84125 = 0.0;
for (; (i_84125 < 4.0); (i_84125 = (i_84125 + 1.0))) {
{
double x_84126 = ({ double t199008 = f13911(low9_84102, form2_84101, lean6_84104); (t199008 + (((num(({ const Value t199007[] = {s2_84100, Value((30.0 + i_84125))}; call(G.hash_268, undefined, t199007, uint32_t(2)); })) - 0.5) * 1.7) * num(wide4_84103))); });
(void)({ const Value t199009 = ropes_84109; ({ const Value t199010[] = {({ const Value t199011[] = {Value(x_84126), add(low9_84102, Value(0.04)), Value((x_84126 + (0.03 * (num(({ const Value t199012[] = {s2_84100, Value((40.0 + i_84125))}; call(G.hash_268, undefined, t199012, uint32_t(2)); })) - 0.5)))), Value((num(low9_84102) - ({ double t199014 = (num(low9_84102) - 0.03); (t199014 * (0.25 + (0.7 * num(({ const Value t199013[] = {s2_84100, Value((50.0 + i_84125))}; call(G.hash_268, undefined, t199013, uint32_t(2)); }))))); }))), Value(0.003)}; call(G.stick3_3184, undefined, t199011, uint32_t(5)); })}; invoke(t199009, NM(2), SITE(125640), t199010, uint32_t(1)); }); });
}
} }
Value g_84110 = ({ const Value t199015[] = {({ Arr* t199016 = array(2); spread(t199016, m3_84106); spread(t199016, ropes_84109); Value{t199016}; })}; call(G.many3_3183, undefined, t199015, uint32_t(1)); });
(void)({ const Value t199018 = ({ const Value t199017[] = {m3_84106}; call(G.many3_3183, undefined, t199017, uint32_t(1)); }); set(g_84110, NM(1969), t199018, SITE(125641)); t199018; });
Value leafy_84111 = ({ const Value t199019 = m3_84106; ({ const Value t199020[] = {lengthOf(stems_84105, SITE(125642))}; invoke(t199019, NM(74), SITE(125643), t199020, uint32_t(1)); }); });
(void)({ const Value t199024 = ({ Value t199023 = get(g_84110, NM(1969), SITE(125644)); ({ const Value t199022 = ((form2_84101 == 1.0) ? ({ Arr* t199021 = array(2); spread(t199021, f13913((-0.02), 0.0105, (-0.14), 0.035, s2_84100, leafy_84111)); spread(t199021, f13913(0.025, 0.0125, 0.13, 0.045, add(s2_84100, Value(5.0)), leafy_84111)); Value{t199021}; }) : f13913(0.0, ((form2_84101 == 2.0) ? 0.016 : 0.0135), lean6_84104, ((form2_84101 == 0.0) ? 0.062 : 0.04), s2_84100, leafy_84111)); set(t199023, NM(52), t199022, SITE(125645)); t199022; }); }); set(g_84110, NM(52), t199024, SITE(125646)); t199024; });
(void)({ const double t199025 = 24.0; set(g_84110, NM(56), Value(t199025), SITE(125647)); t199025; });
double a2_84113 = f13911(Value(0.8), form2_84101, lean6_84104); Value b_84114 = wide4_84103;
(void)({ const Value t199031 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((f13911(low9_84102, form2_84101, lean6_84104) - 0.012)), low9_84102}), listed({Value((a2_84113 - (num(b_84114) * 0.9))), add(low9_84102, Value(0.02))}), listed({Value((a2_84113 - (num(b_84114) * 1.25))), ({ const Value t199026[] = {low9_84102, Value(1.0), Value(0.3)}; call(G.mix3_265, undefined, t199026, uint32_t(3)); })}), listed({Value((a2_84113 - (num(b_84114) * 1.1))), ({ const Value t199027[] = {low9_84102, Value(1.0), Value(0.6)}; call(G.mix3_265, undefined, t199027, uint32_t(3)); })}), listed({Value((a2_84113 - (num(b_84114) * 0.6))), ({ const Value t199028[] = {low9_84102, Value(1.0), Value(0.88)}; call(G.mix3_265, undefined, t199028, uint32_t(3)); })}), listed({Value(a2_84113), Value(1.0)}), listed({Value((a2_84113 + (num(b_84114) * 0.5))), Value(0.97)}), listed({Value((a2_84113 + (num(b_84114) * 1.05))), ({ const Value t199029[] = {low9_84102, Value(1.0), Value(0.66)}; call(G.mix3_265, undefined, t199029, uint32_t(3)); })}), listed({Value((a2_84113 + (num(b_84114) * 1.28))), ({ const Value t199030[] = {low9_84102, Value(1.0), Value(0.34)}; call(G.mix3_265, undefined, t199030, uint32_t(3)); })}), listed({add(Value(a2_84113), b_84114), low9_84102}), listed({Value((f13911(low9_84102, form2_84101, lean6_84104) + 0.012)), low9_84102}), listed({Value(0.014), Value(0.0)})}); set(g_84110, NM(57), t199031, SITE(125648)); t199031; });
return g_84110;
}
// washing 101615
Value w13962(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84289 = c[0]; Value P15_84290 = c[1]; Value a2_84291 = c[2]; Value b_84292 = c[3]; Value h4_84293 = c[4]; Value seed2_84294 = c[5]; Value fill_84295 = c[6]; 
double n3_84296 = Jmax(3.0, double(i32(((num(b_84292) - num(a2_84291)) / 0.8)) | i32(0.0)));
(void)({ const Value t199352 = P15_84290; ({ const Value t199353[] = {listed({listed({listed({a2_84291, Value(0.0)}), listed({a2_84291, h4_84293})}), listed({listed({b_84292, Value(0.0)}), listed({b_84292, h4_84293})}), listed({listed({a2_84291, h4_84293}), listed({Value((num(add(a2_84291, b_84292)) / 2.0)), Value((num(h4_84293) - 0.2))}), listed({b_84292, h4_84293})})})}; invoke(t199352, NM(210), SITE(125802), t199353, uint32_t(1)); }); });
if (less(get(get(K2_84289, NM(501), SITE(125803)), NM(489), SITE(125804)), Value(0.3), 1)) {
return undefined;
}
{ double e_84297 = 0.0;
for (; (e_84297 < n3_84296); (e_84297 = (e_84297 + 1.0))) {
{
Value x_84298 = ({ Value t199356 = add(a2_84291, Value(0.4)); add(t199356, Value((({ double t199355 = ((num(b_84292) - num(a2_84291)) - 0.8); (t199355 * e_84297); }) / n3_84296))); }); double s2_84299 = (0.06 * std::sin(({ double t199357 = (num(get(K2_84289, NM(502), SITE(125805))) * 1.7); (t199357 + e_84297); })));
(void)({ const Value t199358 = P15_84290; ({ const Value t199359[] = {listed({listed({x_84298, Value((num(h4_84293) - 0.12))}), listed({add(x_84298, Value(0.5)), Value((num(h4_84293) - 0.12))}), listed({add(add(x_84298, Value(0.5)), Value(s2_84299)), Value(({ double t199361 = (num(h4_84293) - 0.8); (t199361 - (0.3 * num(({ const Value t199360[] = {seed2_84294, Value(e_84297)}; call(G.hash_268, undefined, t199360, uint32_t(2)); })))); }))}), listed({add(x_84298, Value(s2_84299)), Value(({ double t199363 = (num(h4_84293) - 0.8); (t199363 - (0.3 * num(({ const Value t199362[] = {seed2_84294, Value(e_84297)}; call(G.hash_268, undefined, t199362, uint32_t(2)); })))); }))})}), ({ const Value t199364[] = {({ Value t199366 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t199366, double(i32((num(({ const Value t199365[] = {seed2_84294, Value(e_84297), Value(3.0)}; call(G.hash_268, undefined, t199365, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_84295, undefined, t199364, uint32_t(1)); })}; invoke(t199358, NM(562), SITE(125806), t199359, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 101732
Value w13974(const Call& c) { (void)c;   Box* w_84408 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_84407 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_84411 = num(c.fn->held_()[2]);  Value a2_84412 = c[0]; 
return listed({listed({Value((num(a2_84412) * num(w_84408->v))), y_84407->v}), listed({Value((num(a2_84412) * num(w_84408->v))), add(y_84407->v, Value(h4_84411))})});
}
// ruins 101868
Value w13983(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84493 = c[0]; Value i_84494 = c[1]; Value T6_84495 = c[2]; 
const Value t199894 = T6_84495; needObject(t199894); Value r4_84496 = get(t199894, NM(61), SITE(126151)); double dir_84497 = (less(({ const Value t199895[] = {Value(1.0)}; call(r4_84496, undefined, t199895, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_84498 = ({ const Value t199896[] = {K2_84493, get(T6_84495, NM(477), SITE(126152)), add(get(T6_84495, NM(8), SITE(126153)), Value(1.0)), get(T6_84495, NM(302), SITE(126154)), get(T6_84495, NM(49), SITE(126155)), Value(dir_84497)}; call(G.pen5_3174, undefined, t199896, uint32_t(6)); }); Value st6_84499 = ({ const Value t199897 = T6_84495; ({ const Value t199898[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t199897, NM(559), SITE(126156), t199898, uint32_t(1)); }); }); Value dk_84500 = ({ const Value t199899 = T6_84495; ({ const Value t199900[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t199899, NM(559), SITE(126157), t199900, uint32_t(1)); }); }); Value moss_84501 = ({ const Value t199901 = T6_84495; ({ const Value t199902[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t199901, NM(559), SITE(126158), t199902, uint32_t(1)); }); }); const Value t199903 = K2_84493; needObject(t199903); Value c2_84502 = get(t199903, NM(186), SITE(126159));
(void)({ const double t199904 = 0.9; set(c2_84502, NM(290), Value(t199904), SITE(126160)); t199904; });
(void)({ const Value t199905 = P15_84498; ({ const Value t199906[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st6_84499}; invoke(t199905, NM(562), SITE(126161), t199906, uint32_t(2)); }); });
(void)({ const Value t199907 = P15_84498; ({ const Value t199908[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st6_84499}; invoke(t199907, NM(562), SITE(126162), t199908, uint32_t(2)); }); });

(void)f13984((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t199909[] = {Value(5.0)}; call(r4_84496, undefined, t199909, uint32_t(1)); })))), 40.0, r4_84496, P15_84498, st6_84499, K2_84493, T6_84495);
(void)f13984(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t199910[] = {Value(6.0)}; call(r4_84496, undefined, t199910, uint32_t(1)); })))), 60.0, r4_84496, P15_84498, st6_84499, K2_84493, T6_84495);
(void)f13984(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t199911[] = {Value(7.0)}; call(r4_84496, undefined, t199911, uint32_t(1)); })))), 80.0, r4_84496, P15_84498, st6_84499, K2_84493, T6_84495);
(void)({ const Value t199912 = P15_84498; ({ const Value t199913[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_84500}; invoke(t199912, NM(476), SITE(126163), t199913, uint32_t(5)); }); });
(void)({ const Value t199914 = P15_84498; ({ const Value t199915[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st6_84499}; invoke(t199914, NM(562), SITE(126164), t199915, uint32_t(2)); }); });
(void)({ const Value t199916 = c2_84502; invoke(t199916, NM(119), SITE(126165), nullptr, uint32_t(0)); });
for (Walk t199917(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t199917.next();) { const Value t199918 = listOf(t199917.now()); Value a2_84518 = element(t199918, 0.0); Value h4_84519 = element(t199918, 1.0);
{ double e_84520 = 0.0;
for (; (e_84520 < 6.0); (e_84520 = (e_84520 + 1.0))) {
{
Value x_84521 = add(a2_84518, Value(((e_84520 - 2.5) * 0.55)));
(void)({ const Value t199920 = c2_84502; ({ const Value t199921[] = {({ const Value t199922 = P15_84498; ({ const Value t199923[] = {a2_84518}; invoke(t199922, NM(477), SITE(126166), t199923, uint32_t(1)); }); }), ({ const Value t199924 = P15_84498; ({ const Value t199925[] = {add(h4_84519, Value(1.0))}; invoke(t199924, NM(560), SITE(126167), t199925, uint32_t(1)); }); })}; invoke(t199920, NM(326), SITE(126168), t199921, uint32_t(2)); }); });
(void)({ const Value t199926 = c2_84502; ({ const Value t199927[] = {({ const Value t199928 = P15_84498; ({ const Value t199929[] = {add(x_84521, Value(0.3))}; invoke(t199928, NM(477), SITE(126169), t199929, uint32_t(1)); }); }), ({ const Value t199930 = P15_84498; ({ const Value t199931[] = {h4_84519}; invoke(t199930, NM(560), SITE(126170), t199931, uint32_t(1)); }); }), ({ const Value t199932 = P15_84498; ({ const Value t199933[] = {Value((num(x_84521) - 0.4))}; invoke(t199932, NM(477), SITE(126171), t199933, uint32_t(1)); }); }), ({ const Value t199934 = P15_84498; ({ const Value t199935[] = {Value((num(h4_84519) * 0.5))}; invoke(t199934, NM(560), SITE(126172), t199935, uint32_t(1)); }); }), ({ const Value t199936 = P15_84498; ({ const Value t199937[] = {Value(({ double t199938 = (num(x_84521) * 1.0); (t199938 + ((e_84520 - 2.5) * 0.5)); }))}; invoke(t199936, NM(477), SITE(126173), t199937, uint32_t(1)); }); }), ({ const Value t199939 = P15_84498; ({ const Value t199940[] = {Value(0.0)}; invoke(t199939, NM(560), SITE(126174), t199940, uint32_t(1)); }); })}; invoke(t199926, NM(338), SITE(126175), t199927, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t199943 = ({ const Value t199941 = T6_84495; ({ const Value t199942[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t199941, NM(559), SITE(126176), t199942, uint32_t(1)); }); }); set(c2_84502, NM(289), t199943, SITE(126177)); t199943; });
(void)({ const double t199944 = Jmax(1.2, (0.34 * num(get(T6_84495, NM(302), SITE(126178))))); set(c2_84502, NM(290), Value(t199944), SITE(126179)); t199944; });
(void)({ const Value t199945 = c2_84502; invoke(t199945, NM(291), SITE(126180), nullptr, uint32_t(0)); });
(void)({ const double t199946 = 0.9; set(c2_84502, NM(290), Value(t199946), SITE(126181)); t199946; });
for (Walk t199947(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t199947.next();) { const Value t199948 = listOf(t199947.now()); Value a2_84522 = element(t199948, 0.0); Value h4_84523 = element(t199948, 1.0); Value w_84524 = element(t199948, 2.0);
{
(void)({ const Value t199949 = P15_84498; ({ const Value t199950[] = {listed({listed({Value((num(a2_84522) - 1.0)), Value(4.4)}), listed({Value((num(a2_84522) - 0.5)), Value(6.0)}), listed({Value((num(a2_84522) - 2.8)), h4_84523}), listed({Value((num(a2_84522) - 2.0)), h4_84523}), listed({a2_84522, Value(6.8)}), listed({add(a2_84522, Value(1.6)), add(h4_84523, Value(1.4))}), listed({add(a2_84522, Value(2.4)), add(h4_84523, Value(1.2))}), listed({add(a2_84522, Value(0.6)), Value(6.0)}), listed({add(a2_84522, Value(1.0)), Value(4.4)})}), ({ const Value t199951 = T6_84495; ({ const Value t199952[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t199951, NM(559), SITE(126182), t199952, uint32_t(1)); }); }), Value(false)}; invoke(t199949, NM(562), SITE(126183), t199950, uint32_t(3)); }); });
(void)({ const Value t199953 = P15_84498; ({ const Value t199954[] = {({ const Value t199955[] = {({ Value t199956 = get(i_84494, NM(492), SITE(126184)); add(t199956, Value(double(i32(num(a2_84522)) | i32(0.0)))); }), a2_84522, h4_84523, w_84524, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_3187, undefined, t199955, uint32_t(7)); }), ({ const Value t199957 = T6_84495; ({ const Value t199958[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t199957, NM(559), SITE(126185), t199958, uint32_t(1)); }); })}; invoke(t199953, NM(562), SITE(126186), t199954, uint32_t(2)); }); });
(void)({ const Value t199959 = P15_84498; ({ const Value t199960[] = {({ const Value t199961[] = {add(get(i_84494, NM(492), SITE(126187)), Value(9.0)), add(a2_84522, Value(1.4)), add(h4_84523, Value(2.2)), Value((num(w_84524) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_3187, undefined, t199961, uint32_t(7)); }), ({ const Value t199962 = T6_84495; ({ const Value t199963[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t199962, NM(559), SITE(126188), t199963, uint32_t(1)); }); })}; invoke(t199959, NM(562), SITE(126189), t199960, uint32_t(2)); }); });
}
}
(void)({ const Value t199964 = P15_84498; ({ const Value t199965[] = {({ const Value t199966[] = {get(i_84494, NM(492), SITE(126190)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t199966, uint32_t(7)); }), moss_84501, Value(false)}; invoke(t199964, NM(562), SITE(126191), t199965, uint32_t(3)); }); });
(void)({ const Value t199967 = P15_84498; ({ const Value t199968[] = {({ const Value t199969[] = {add(get(i_84494, NM(492), SITE(126192)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t199969, uint32_t(7)); }), moss_84501, Value(false)}; invoke(t199967, NM(562), SITE(126193), t199968, uint32_t(3)); }); });
if (less(({ const Value t199970[] = {Value(8.0)}; call(r4_84496, undefined, t199970, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_84525 = 0.0;
for (; (e_84525 < 3.0); (e_84525 = (e_84525 + 1.0))) {
(void)({ const Value t199972 = K2_84493; ({ const Value t199973[] = {TX(1032), ({ Value t199974 = get(i_84494, NM(103), SITE(126194)); add(t199974, Value((dir_84497 * ((-24.0) + (e_84525 * 1.3))))); }), Value((num(get(i_84494, NM(493), SITE(126195))) - 1.0)), made(SHAPE(1955), {Value((truthy(double(i32(e_84525) & i32(1.0))) ? (-1.0) : 1.0)), TX(13119), ({ Value t199975 = get(K2_84493, NM(502), SITE(126196)); add(t199975, Value(e_84525)); })})}; invoke(t199972, NM(1152), SITE(126197), t199973, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 102207
Value w14003(const Call& c) { (void)c;     Value a2_84741 = c[0]; 
return listed({listed({a2_84741, Value(14.9)}), listed({a2_84741, Value(15.6)})});
}
// tarp2 102343
Value w14013(const Call& c) { (void)c;     Value K2_84834 = c[0]; Value P15_84835 = c[1]; Value a2_84836 = c[2]; Value w_84837 = c[3]; Value h4_84838 = c[4]; Value col_84839 = c[5]; Value t201053 = c[6]; if (t201053.undef()) t201053 = Value(0.25); Value sag_84840 = t201053; 
(void)({ const Value t201054 = P15_84835; ({ const Value t201055[] = {listed({listed({a2_84836, h4_84838}), listed({add(a2_84836, Value((num(w_84837) / 2.0))), Value((num(h4_84838) - num(sag_84840))), add(a2_84836, w_84837), add(h4_84838, Value(0.15))}), listed({add(a2_84836, Value((num(w_84837) * 0.96))), add(h4_84838, Value(0.32))}), listed({add(a2_84836, Value((num(w_84837) / 2.0))), add(h4_84838, Value(0.06)), add(a2_84836, Value((num(w_84837) * 0.04))), add(h4_84838, Value(0.18))})}), col_84839}; invoke(t201054, NM(747), SITE(126887), t201055, uint32_t(2)); }); });
return undefined;
}
// function 102362
Value w14018(const Call& c) { (void)c;   const Value K2_84852 = c.fn->held_()[0]; const Value z_84854 = c.fn->held_()[1];  Value x_84857 = c[0]; 
return ({ const Value t201098 = get(K2_84852, NM(104), SITE(126906)); ({ const Value t201099[] = {x_84857, z_84854}; invoke(t201098, NM(81), SITE(126907), t201099, uint32_t(2)); }); });
}
// elephant 102668
Value w14041(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85088 = c[0]; Value q2_85089 = c[1]; Value T6_85090 = c[2]; 
double dir_85091 = (less(({ const Value t201772 = T6_85090; ({ const Value t201773[] = {Value(1.0)}; invoke(t201772, NM(61), SITE(127392), t201773, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85092 = (Jmod(({ double t201776 = (num(get(K2_85088, NM(502), SITE(127393))) * 0.9); (t201776 + (num(({ const Value t201774 = T6_85090; ({ const Value t201775[] = {Value(2.0)}; invoke(t201774, NM(61), SITE(127394), t201775, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_85093 = add(get(q2_85089, NM(103), SITE(127395)), Value((dir_85091 * u_85092))); const Value t201778 = listOf(({ const Value t201777[] = {K2_85088, X_85093, get(q2_85089, NM(493), SITE(127396))}; call(G.foot4_3225, undefined, t201777, uint32_t(3)); })); Value x_85094 = element(t201778, 0.0); Value y_85095 = element(t201778, 1.0); Value m3_85096 = element(t201778, 2.0); Value P15_85097 = ({ const Value t201779[] = {K2_85088, x_85094, y_85095, m3_85096, get(T6_85090, NM(190), SITE(127397)), Value(dir_85091)}; call(G.pen5_3174, undefined, t201779, uint32_t(6)); }); Value f3_85098 = get(T6_85090, NM(204), SITE(127398));
(void)({ const Value t201780 = K2_85088; ({ const Value t201781[] = {TX(1604), X_85093, get(q2_85089, NM(493), SITE(127399)), made(SHAPE(2084), {Value(dir_85091), Value((u_85092 * 1.1)), Value((0.1 * std::sin((num(get(K2_85088, NM(502), SITE(127400))) * 0.4)))), TX(13151), TX(13152), Value((num(get(K2_85088, NM(502), SITE(127401))) * 0.9)), TX(13153)})}; invoke(t201780, NM(1152), SITE(127402), t201781, uint32_t(4)); }); });
(void)({ const Value t201782 = P15_85097; ({ const Value t201783[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t201784[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_85098, undefined, t201784, uint32_t(1)); })}; invoke(t201782, NM(476), SITE(127403), t201783, uint32_t(5)); }); });
{ double e_85099 = 0.0;
for (; (e_85099 < 5.0); (e_85099 = (e_85099 + 1.0))) {
(void)({ const Value t201786 = P15_85097; ({ const Value t201787[] = {listed({listed({Value(((-1.1) + (e_85099 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_85099 * 0.26))), Value(3.5), Value(((-0.8) + (e_85099 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_85099 * 0.26))), Value(3.1)})}), ({ const Value t201788[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_85098, undefined, t201788, uint32_t(1)); })}; invoke(t201786, NM(747), SITE(127404), t201787, uint32_t(2)); }); });
} }
(void)({ const Value t201789 = P15_85097; ({ const Value t201790[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t201791[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_85098, undefined, t201791, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_85096))))}; invoke(t201789, NM(210), SITE(127405), t201790, uint32_t(3)); }); });
(void)({ const Value t201792 = P15_85097; ({ const Value t201793[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t201794[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85098, undefined, t201794, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_85096))))}; invoke(t201792, NM(210), SITE(127406), t201793, uint32_t(3)); }); });
(void)({ const Value t201795 = P15_85097; ({ const Value t201796[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t201797[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_85098, undefined, t201797, uint32_t(1)); })}; invoke(t201795, NM(562), SITE(127407), t201796, uint32_t(2)); }); });
(void)({ const Value t201798 = P15_85097; ({ const Value t201799[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t201800[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85098, undefined, t201800, uint32_t(1)); })}; invoke(t201798, NM(349), SITE(127408), t201799, uint32_t(4)); }); });
(void)({ const Value t201801[] = {K2_85088, ({ const Value t201802 = P15_85097; ({ const Value t201803[] = {Value(0.86)}; invoke(t201802, NM(477), SITE(127409), t201803, uint32_t(1)); }); }), y_85095, m3_85096, Value(3.44), Value(0.26)}; call(G.cone4_3223, undefined, t201801, uint32_t(6)); });
return undefined;
}
// oilpalm 103286
Value w14079(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85339 = c[0]; 
Value bark2_85340 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_85341 = listed({bark2_85340});
{ double i_85343 = 0.0;
for (; (i_85343 < 13.0); (i_85343 = (i_85343 + 1.0))) {
{
double u_85344 = (i_85343 / 12.0); Value a2_85345 = ({ Value t202465 = ({ const Value t202463[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_85344)}; call(G.mix3_265, undefined, t202463, uint32_t(3)); }); add(t202465, Value((0.1 * (num(({ const Value t202464[] = {s2_85339, Value(i_85343)}; call(G.hash_268, undefined, t202464, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t202466 = m3_85341; ({ const Value t202467[] = {({ const Value t202468[] = {Value(0.0), Value(0.48), a2_85345, Value((0.5 + (0.08 * num(({ const Value t202469[] = {s2_85339, Value(i_85343), Value(2.0)}; call(G.hash_268, undefined, t202469, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_85345)))))), Value(0.055), Value(4.0)}; call(G.frond_3188, undefined, t202468, uint32_t(7)); })}; invoke(t202466, NM(2), SITE(127912), t202467, uint32_t(1)); }); });
}
} }
Value g_85342 = ({ const Value t202470[] = {m3_85341}; call(G.many3_3183, undefined, t202470, uint32_t(1)); });
(void)({ const Value t202471 = bark2_85340; set(g_85342, NM(52), t202471, SITE(127913)); t202471; });
(void)({ const double t202472 = 14.0; set(g_85342, NM(56), Value(t202472), SITE(127914)); t202472; });
(void)({ const Value t202473 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_85342, NM(57), t202473, SITE(127915)); t202473; });
return g_85342;
}
// P02 105040
Value w14188(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86220 = c[0]; Value T6_86221 = c[1]; Value t205039 = c[2]; if (t205039.undef()) t205039 = Value(1.0); Value dir_86222 = t205039; Value t205040 = c[3]; if (t205040.undef()) t205040 = Value(1.0); Value up6_86223 = t205040; 
(void)({ const double t205041 = 0.9; set(get(K2_86220, NM(186), SITE(129450)), NM(290), Value(t205041), SITE(129451)); t205041; });
return ({ const Value t205042[] = {K2_86220, get(T6_86221, NM(477), SITE(129452)), add(get(T6_86221, NM(8), SITE(129453)), up6_86223), get(T6_86221, NM(302), SITE(129454)), get(T6_86221, NM(49), SITE(129455)), dir_86222}; call(G.pen5_3174, undefined, t205042, uint32_t(6)); });
}
// rift 105084
Value w14206(const Call& c) { Globals& G = *now_; (void)c;     Value X_86282 = c[0]; Value z_86283 = c[1]; Value base11_86284 = c[2]; Value k_86285 = c[3]; Value sd_86286 = c[4]; 
Value n3_86287 = ({ const Value t205118[] = {sd_86286, k_86285, X_86282, z_86283}; call(G.roll2_3297, undefined, t205118, uint32_t(4)); }); double h4_86288 = ({ double t205123 = (num(base11_86284) - ({ double t205120 = G.LAKE_3301; (t205120 * num(({ const Value t205119[] = {z_86283, Value(90.0), Value(900.0)}; call(G.ease_267, undefined, t205119, uint32_t(3)); }))); })); (t205123 + (less(z_86283, Value(700.0), 0) ? ({ double t205122 = (2.6 * num(n3_86287)); (t205122 * num(({ const Value t205121[] = {z_86283, Value(45.0), Value(160.0)}; call(G.ease_267, undefined, t205121, uint32_t(3)); }))); }) : (3.0 * num(n3_86287)))); });
if (less(z_86283, Value(3400.0), 0)) {
return Value(h4_86288);
}
Value w_86289 = ({ const Value t205124[] = {sd_86286, add(k_86285, Value(300.0)), Value((num(X_86282) / ((num(z_86283) * 0.3) + 900.0)))}; call(G.noise_269, undefined, t205124, uint32_t(3)); }); Value cut3_86290 = ({ const Value t205125[] = {sd_86286, add(k_86285, Value(320.0)), Value((num(X_86282) / ((num(z_86283) * 0.06) + 260.0)))}; call(G.noise_269, undefined, t205125, uint32_t(3)); }); Value step5_86291 = ({ const Value t205126[] = {({ const Value t205127[] = {sd_86286, add(k_86285, Value(330.0)), Value((num(X_86282) / 5200.0))}; call(G.noise_269, undefined, t205127, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_267, undefined, t205126, uint32_t(3)); }); double wall6_86292 = (less(z_86283, Value(6500.0), 0) ? 0.0 : (less(z_86283, Value(12000.0), 0) ? (num(step5_86291) * ({ double t205130 = (470.0 + (60.0 * num(({ const Value t205128[] = {cut3_86290, Value((-0.1)), Value(0.2)}; call(G.ease_267, undefined, t205128, uint32_t(3)); })))); (t205130 - (210.0 * num(({ const Value t205129[] = {Value((-num(cut3_86290))), Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t205129, uint32_t(3)); })))); })) : ({ double t205133 = (1120.0 - (160.0 * num(({ const Value t205131[] = {Value((-num(cut3_86290))), Value(0.25), Value(0.5)}; call(G.ease_267, undefined, t205131, uint32_t(3)); })))); (t205133 + (70.0 * num(({ const Value t205132[] = {cut3_86290, Value(0.1), Value(0.2)}; call(G.ease_267, undefined, t205132, uint32_t(3)); })))); }))); double cone6_86293 = ((less(z_86283, Value(6000.0), 1) && less(z_86283, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_86282) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t205135 = (h4_86288 + Jmax((wall6_86292 * ({ double t205134 = (0.92 + (0.16 * num(w_86289))); (t205134 + (0.06 * num(n3_86287))); })), cone6_86293)); (t205135 + (less(z_86283, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_86287))) : 0.0)); }));
}
// function 106458
Value w14310(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87021 = c.fn->held_()[0]; const Value q2_87022 = c.fn->held_()[1]; const double dir_87024 = num(c.fn->held_()[2]); const Value u_87025 = c.fn->held_()[3]; const Value T6_87023 = c.fn->held_()[4]; const Value f3_87027 = c.fn->held_()[5];   
(void)({ Value t207329 = ({ Value t207328 = get(q2_87022, NM(103), SITE(130805)); add(t207328, Value((dir_87024 * num(add(u_87025, Value(2.2)))))); }); Value t207330 = get(q2_87022, NM(493), SITE(130806)); Value t207331 = get(q2_87022, NM(495), SITE(130807)); f3256(K2_87021, t207329, t207330, t207331, Value(dir_87024), Value((num(u_87025) * 4.0))); });
{ double j_87028 = 0.0;
for (; (j_87028 < 2.0); (j_87028 = (j_87028 + 1.0))) {
{
Value X_87029 = ({ Value t207333 = get(q2_87022, NM(103), SITE(130808)); add(t207333, Value((dir_87024 * (num(u_87025) - (j_87028 * 2.8))))); }); const Value t207335 = listOf(({ const Value t207334[] = {K2_87021, X_87029, get(q2_87022, NM(493), SITE(130809))}; call(G.foot4_3225, undefined, t207334, uint32_t(3)); })); Value x_87030 = element(t207335, 0.0); Value y_87031 = element(t207335, 1.0); Value m3_87032 = element(t207335, 2.0); Value P15_87033 = ({ const Value t207336[] = {K2_87021, x_87030, y_87031, m3_87032, get(T6_87023, NM(190), SITE(130810)), Value(dir_87024)}; call(G.pen5_3174, undefined, t207336, uint32_t(6)); });
(void)({ const Value t207337 = K2_87021; ({ const Value t207338[] = {TX(13054), X_87029, get(q2_87022, NM(493), SITE(130811)), made(SHAPE(2109), {Value(dir_87024), Value(({ double t207339 = (num(u_87025) * 1.8); (t207339 + j_87028); })), ({ Value t207340 = get(K2_87021, NM(502), SITE(130812)); add(t207340, Value(j_87028)); }), (truthy(j_87028) ? TX(13192) : TX(13191)), Value(1.14)})}; invoke(t207337, NM(1152), SITE(130813), t207338, uint32_t(4)); }); });
(void)({ const Value t207341 = P15_87033; ({ const Value t207342[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t207343[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_87027, undefined, t207343, uint32_t(1)); })}; invoke(t207341, NM(747), SITE(130814), t207342, uint32_t(2)); }); });
(void)({ const Value t207344 = P15_87033; ({ const Value t207345[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T6_87023, NM(190), SITE(130815)), Value(0.7)}; invoke(t207344, NM(210), SITE(130816), t207345, uint32_t(3)); }); });
}
} }
return undefined;
}
// byCape 106557
Value w14336(const Call& c) { (void)c;     Value a2_87164 = c[0]; Value b_87165 = c[1]; Value t207515 = c[2]; if (t207515.undef()) t207515 = Value(1.0); Value most2_87166 = t207515; 
return Value(function(w14337, "", 1, {a2_87164, b_87165, most2_87166}, 2));
}
// species 107454
Value w14370(const Call& c) { (void)c;     Value r4_87205 = c[0]; 
return (less(r4_87205, Value(0.7), 0) ? listed({TX(13190), Value(8.0), Value(14.0)}) : listed({TX(2176), Value(4.0), Value(7.0)}));
}
// function 107819
Value w14386(const Call& c) { (void)c;   const Value S44_87230 = c.fn->held_()[0];  Value x_87232 = c[0]; Value e_87233 = c[1]; 
if (less(({ const Value t207579 = S44_87230; ({ const Value t207580[] = {add(Value(80.0), e_87233)}; invoke(t207579, NM(61), SITE(130900), t207580, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t207581 = S44_87230; ({ const Value t207582[] = {x_87232, made(SHAPE(2111), {Value((1.0 + (0.3 * num(e_87233)))), Value((less(({ const Value t207583 = S44_87230; ({ const Value t207584[] = {add(Value(84.0), e_87233)}; invoke(t207583, NM(61), SITE(130901), t207584, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t207585 = S44_87230; ({ const Value t207586[] = {add(Value(88.0), e_87233)}; invoke(t207585, NM(61), SITE(130902), t207586, uint32_t(1)); }); }), Value(0.8), 1) ? TX(498) : TX(500)), (less(({ const Value t207587 = S44_87230; ({ const Value t207588[] = {add(Value(92.0), e_87233)}; invoke(t207587, NM(61), SITE(130903), t207588, uint32_t(1)); }); }), Value(0.3), 0) ? TX(780) : ({ 0.0; undefined; }))}), add(Value(9.0), e_87233)}; invoke(t207581, NM(505), SITE(130904), t207582, uint32_t(3)); }); });
}
return undefined;
}
// grill 107909
Value w14397(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87272 = c[0]; 
const Value t207720 = S44_87272; needObject(t207720); Value P15_87273 = get(t207720, NM(876), SITE(130975)); Value mat5_87274 = get(t207720, NM(559), SITE(130976)); Value K2_87275 = get(t207720, NM(1195), SITE(130977));
(void)({ const Value t207721[] = {S44_87272, Value(0.2), ({ const Value t207722 = S44_87272; ({ const Value t207723[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t207722, NM(1128), SITE(130978), t207723, uint32_t(2)); }); }), made(SHAPE(2068), {G.WHITE13_3135})}; call(G.sunshade_7675, undefined, t207721, uint32_t(4)); });
(void)({ const Value t207724[] = {S44_87272, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_3361, undefined, t207724, uint32_t(4)); });
(void)({ const Value t207725 = P15_87273; ({ const Value t207726[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t207727[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_87274, undefined, t207727, uint32_t(1)); })}; invoke(t207725, NM(476), SITE(130979), t207726, uint32_t(5)); }); });
(void)({ const Value t207728 = S44_87272; ({ const Value t207729[] = {Value(function(w14398, "", 0, {P15_87273, K2_87275, S44_87272, mat5_87274}, 2))}; invoke(t207728, NM(233), SITE(130980), t207729, uint32_t(1)); }); });
(void)f3050(S44_87272, 0.0, 1.4, 5.0, 0.26);
if (less(get(S44_87272, NM(66), SITE(130981)), Value(0.03), 1)) {
(void)({ const Value t207730[] = {K2_87275, ({ const Value t207731 = P15_87273; ({ const Value t207732[] = {Value(0.0)}; invoke(t207731, NM(477), SITE(130982), t207732, uint32_t(1)); }); }), ({ const Value t207733 = P15_87273; ({ const Value t207734[] = {Value(1.3)}; invoke(t207733, NM(560), SITE(130983), t207734, uint32_t(1)); }); }), Value((3.4 * num(get(S44_87272, NM(302), SITE(130984))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t207735 = (0.3 * num(get(S44_87272, NM(66), SITE(130985)))); (t207735 * num(get(S44_87272, NM(143), SITE(130986)))); }))}; call(G.glow3_3175, undefined, t207730, uint32_t(6)); });
}
(void)({ const Value t207736[] = {S44_87272, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_3359, undefined, t207736, uint32_t(2)); });
(void)({ const Value t207737 = S44_87272; ({ const Value t207738[] = {Value(0.2), Value(2.0)}; invoke(t207737, NM(1664), SITE(130987), t207738, uint32_t(2)); }); });
return undefined;
}
// poultry 108001
Value w14411(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87311 = c[0]; 
const Value t207883 = S44_87311; needObject(t207883); Value P15_87312 = get(t207883, NM(876), SITE(131064)); Value mat5_87313 = get(t207883, NM(559), SITE(131065)); Value K2_87314 = get(t207883, NM(1195), SITE(131066)); Value cane2_87315 = ({ const Value t207884[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_87313, undefined, t207884, uint32_t(1)); });
(void)({ const Value t207885 = S44_87311; ({ const Value t207886[] = {Value(function(w14412, "", 0, {P15_87312, K2_87314, S44_87311, cane2_87315, mat5_87313}, 2))}; invoke(t207885, NM(233), SITE(131067), t207886, uint32_t(1)); }); });
if (less(({ const Value t207887 = S44_87311; ({ const Value t207888[] = {Value(3.0)}; invoke(t207887, NM(61), SITE(131068), t207888, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t207889[] = {S44_87311, Value(0.0), ({ const Value t207890 = S44_87311; ({ const Value t207891[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t207890, NM(1128), SITE(131069), t207891, uint32_t(2)); }); })}; call(G.sunshade_7675, undefined, t207889, uint32_t(3)); });
}
(void)({ const Value t207892[] = {S44_87311, listed({Value((-2.7))})}; call(G.buyers2_3359, undefined, t207892, uint32_t(2)); });
return undefined;
}
// function 108039
Value w14421(const Call& c) { Globals& G = *now_; (void)c;   const Value X_87335 = c.fn->held_()[0]; const Value w_87336 = c.fn->held_()[1];  Value q2_87337 = c[0]; 
return Value(((equal(get(q2_87337, NM(83), SITE(131125)), TX(616)) && less(get(q2_87337, NM(493), SITE(131126)), Value(90.0), 0)) && ({ double t207958 = std::fabs((num(X_87335) - num(get(q2_87337, NM(103), SITE(131127))))); less(Value(t207958), add(({ const Value t207957 = ({ Value t207956 = G.WIDE6_3367; element(t207956, get(q2_87337, NM(478), SITE(131128))); }); truthy(t207957) ? t207957 : Value(9.0); }), w_87336), 0); })));
}
// soft4 109328
Value w14527(const Call& c) { Globals& G = *now_; (void)c;     Value f3_87731 = c[0]; 
return ({ const Value t208668 = global(NM(50), SITE(131497)); ({ const Value t208669[] = {({ const Value t208670[] = {Value(5.0), f3_87731}; call(G.set7_3181, undefined, t208670, uint32_t(2)); }), made(SHAPE(1016), {Value(true)})}; invoke(t208668, NM(55), SITE(131498), t208669, uint32_t(2)); }); });
}
// share5 109375
Value w14544(const Call& c) { (void)c;     Value K2_87746 = c[0]; Value X_87747 = c[1]; Value k_87748 = c[2]; 
return ({ const Value t208707 = get(K2_87746, NM(500), SITE(131506)); ({ const Value t208708[] = {X_87747, Value(function(w14545, "", 1, {k_87748}, 2))}; invoke(t208707, NM(267), SITE(131507), t208708, uint32_t(2)); }); });
}
// gatorpark 110199
Value w14590(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88133 = c[0]; Value i_88134 = c[1]; Value T6_88135 = c[2]; 
Value P15_88136 = ({ const Value t209929[] = {K2_88133, i_88134, T6_88135}; call(G.begin_3421, undefined, t209929, uint32_t(3)); }); Value mat5_88137 = ({ const Value t209930[] = {K2_88133}; call(G.near6_3171, undefined, t209930, uint32_t(1)); }); Value g_88138 = ({ const Value t209931[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_88137, undefined, t209931, uint32_t(1)); }); Value dk_88139 = ({ const Value t209932[] = {listed({Value(80.0), Value(95.0), Value(63.0)})}; call(mat5_88137, undefined, t209932, uint32_t(1)); }); const Value t209933 = K2_88133; needObject(t209933); Value L5_88140 = get(t209933, NM(207), SITE(132220));
(void)({ const Value t209934 = P15_88136; ({ const Value t209935[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t209936[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_88137, undefined, t209936, uint32_t(1)); })}; invoke(t209934, NM(476), SITE(132221), t209935, uint32_t(5)); }); });
(void)({ const Value t209937 = P15_88136; ({ const Value t209938[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t209939[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_88137, undefined, t209939, uint32_t(1)); })}; invoke(t209937, NM(562), SITE(132222), t209938, uint32_t(2)); }); });
(void)({ const Value t209940 = P15_88136; ({ const Value t209941[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t209942[] = {K2_88133, Value(0.3)}; call(G.pane7_3173, undefined, t209942, uint32_t(2)); })}; invoke(t209940, NM(476), SITE(132223), t209941, uint32_t(5)); }); });
(void)({ const Value t209943 = P15_88136; ({ const Value t209944[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t209945[] = {K2_88133, Value(0.5)}; call(G.pane7_3173, undefined, t209945, uint32_t(2)); })}; invoke(t209943, NM(476), SITE(132224), t209944, uint32_t(5)); }); });
(void)({ const Value t209946 = P15_88136; ({ const Value t209947[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t209948 = K2_88133; ({ const Value t209949[] = {({ const Value t209950 = K2_88133; ({ const Value t209951[] = {({ const Value t209952 = L5_88140; ({ const Value t209953[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t209952, NM(193), SITE(132225), t209953, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L5_88140, NM(65), SITE(132226)))))}; invoke(t209950, NM(556), SITE(132227), t209951, uint32_t(3)); }); })}; invoke(t209948, NM(555), SITE(132228), t209949, uint32_t(1)); }); })}; invoke(t209946, NM(476), SITE(132229), t209947, uint32_t(5)); }); });
(void)({ const Value t209954 = P15_88136; ({ const Value t209955[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_88138}; invoke(t209954, NM(747), SITE(132230), t209955, uint32_t(2)); }); });
{ double e_88141 = 0.0;
for (; (e_88141 < 9.0); (e_88141 = (e_88141 + 1.0))) {
{
double x_88142 = ((-5.7) + (e_88141 * 1.28));
(void)({ const Value t209957 = P15_88136; ({ const Value t209958[] = {listed({listed({Value(x_88142), Value((4.5 - ((0.28 * std::fabs((e_88141 - 4.0))) * 0.5)))}), listed({Value((x_88142 + 0.5)), Value(3.2)}), listed({Value((x_88142 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_88141 - 3.4))) * 0.5)))})}), ({ const Value t209959[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_88137, undefined, t209959, uint32_t(1)); })}; invoke(t209957, NM(562), SITE(132231), t209958, uint32_t(2)); }); });
}
} }
for (Walk t209960(listed({Value((-1.9)), Value(4.2)})); t209960.next();) { Value x_88143 = t209960.now();
{
(void)({ const Value t209961 = P15_88136; ({ const Value t209962[] = {x_88143, Value(7.8), Value(0.9), ({ const Value t209963[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_88137, undefined, t209963, uint32_t(1)); })}; invoke(t209961, NM(349), SITE(132232), t209962, uint32_t(4)); }); });
(void)({ const Value t209964 = P15_88136; ({ const Value t209965[] = {listed({listed({Value((num(x_88143) - 0.16)), Value(7.1)}), listed({x_88143, Value(8.5)}), listed({add(x_88143, Value(0.16)), Value(7.1)})}), ({ const Value t209966 = K2_88133; ({ const Value t209967[] = {G.BLACK15_3412}; invoke(t209966, NM(555), SITE(132233), t209967, uint32_t(1)); }); }), Value(false)}; invoke(t209964, NM(562), SITE(132234), t209965, uint32_t(3)); }); });
if (less(get(L5_88140, NM(65), SITE(132235)), Value(0.05), 1)) {
(void)({ const Value t209968[] = {K2_88133, ({ const Value t209969 = P15_88136; ({ const Value t209970[] = {x_88143}; invoke(t209969, NM(477), SITE(132236), t209970, uint32_t(1)); }); }), ({ const Value t209971 = P15_88136; ({ const Value t209972[] = {Value(7.8)}; invoke(t209971, NM(560), SITE(132237), t209972, uint32_t(1)); }); }), Value((2.2 * num(get(P15_88136, NM(302), SITE(132238))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L5_88140, NM(65), SITE(132239)))))}; call(G.glow3_3175, undefined, t209968, uint32_t(6)); });
}
}
}
(void)({ const Value t209973 = P15_88136; ({ const Value t209974[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_88139, Value(2.0)}; invoke(t209973, NM(210), SITE(132240), t209974, uint32_t(3)); }); });
(void)({ const Value t209975 = P15_88136; ({ const Value t209976[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t209977[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_88137, undefined, t209977, uint32_t(1)); })}; invoke(t209975, NM(476), SITE(132241), t209976, uint32_t(5)); }); });
(void)({ const Value t209978 = P15_88136; ({ const Value t209979[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_88138, Value(2.0)}; invoke(t209978, NM(210), SITE(132242), t209979, uint32_t(3)); }); });
(void)({ const Value t209980 = P15_88136; ({ const Value t209981[] = {TX(13360), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t209982 = K2_88133; ({ const Value t209983[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t209982, NM(555), SITE(132243), t209983, uint32_t(1)); }); })}; invoke(t209980, NM(39), SITE(132244), t209981, uint32_t(5)); }); });
(void)({ const Value t209984 = P15_88136; ({ const Value t209985[] = {TX(13361), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t209986 = K2_88133; ({ const Value t209987[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t209986, NM(555), SITE(132245), t209987, uint32_t(1)); }); })}; invoke(t209984, NM(39), SITE(132246), t209985, uint32_t(5)); }); });
(void)({ const Value t209988[] = {K2_88133, P15_88136, ({ const Value t209989 = global(NM(122), SITE(132247)); ({ const Value t209990[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14591, "", 2, {}, 2))}; invoke(t209989, NM(123), SITE(132248), t209990, uint32_t(2)); }); }), G.WARM18_3411}; call(G.lampRow_3234, undefined, t209988, uint32_t(4)); });
(void)({ const Value t209991[] = {K2_88133, i_88134, Value((num(get(i_88134, NM(493), SITE(132249))) - 4.0)), listed({listed({Value(12.0), TX(11712), TX(11992), Value(1.0)}), listed({Value(24.0), TX(139), ({ Value t209992 = G.COATS5_3426; element(t209992, Jmod(num(get(i_88134, NM(492), SITE(132250))), 8.0)); }), Value(1.0)})})}; call(G.cars4_3424, undefined, t209991, uint32_t(4)); });
return undefined;
}
// function 110537
Value w14616(const Call& c) { (void)c;   const Value K2_88344 = c.fn->held_()[0]; const Value i_88345 = c.fn->held_()[1];  Value X_88360 = c[0]; 
return ({ const Value t210793 = get(K2_88344, NM(104), SITE(132722)); ({ const Value t210794[] = {X_88360, Value((num(get(i_88345, NM(493), SITE(132723))) - 3.0))}; invoke(t210793, NM(81), SITE(132724), t210794, uint32_t(2)); }); });
}
// tarpon 110851
Value w14646(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88592 = c[0]; Value q2_88593 = c[1]; Value T6_88594 = c[2]; 
double t_88595 = Jmod(num(({ double t211381 = (num(get(K2_88592, NM(502), SITE(133127))) * 0.16); add(Value(t211381), ({ const Value t211379 = T6_88594; ({ const Value t211380[] = {Value(1.0)}; invoke(t211379, NM(61), SITE(133128), t211380, uint32_t(1)); }); })); })), 1.0); double u_88596 = (t_88595 / 0.13);
if ((u_88596 > 1.0)) {
return undefined;
}
Value z_88597 = get(q2_88593, NM(493), SITE(133129)); double m3_88598 = ({ Value t211382 = get(K2_88592, NM(116), SITE(133130)); (num(t211382) / num(add(z_88597, get(K2_88592, NM(587), SITE(133131))))); }); const Value t211383 = K2_88592; needObject(t211383); Value c2_88599 = get(t211383, NM(186), SITE(133132)); Value x_88600 = ({ const Value t211384 = K2_88592; ({ const Value t211385[] = {add(get(q2_88593, NM(103), SITE(133133)), Value((u_88596 * 2.0))), z_88597}; invoke(t211384, NM(592), SITE(133134), t211385, uint32_t(2)); }); }); Value y_88601 = ({ const Value t211386 = K2_88592; ({ const Value t211387[] = {Value(0.0), z_88597}; invoke(t211386, NM(593), SITE(133135), t211387, uint32_t(2)); }); });
(void)({ const Value t211388 = c2_88599; invoke(t211388, NM(35), SITE(133136), nullptr, uint32_t(0)); });
(void)({ const Value t211389 = c2_88599; invoke(t211389, NM(119), SITE(133137), nullptr, uint32_t(0)); });
(void)({ const Value t211390 = c2_88599; ({ const Value t211391[] = {Value((num(x_88600) - 60.0)), Value((num(y_88601) - 90.0)), Value(120.0), Value(90.0)}; invoke(t211390, NM(120), SITE(133138), t211391, uint32_t(4)); }); });
(void)({ const Value t211392 = c2_88599; invoke(t211392, NM(121), SITE(133139), nullptr, uint32_t(0)); });
(void)({ const Value t211393 = c2_88599; ({ const Value t211394[] = {x_88600, Value((num(y_88601) - (((std::sin((M_PI * u_88596)) * 1.7) - 0.3) * m3_88598)))}; invoke(t211393, NM(187), SITE(133140), t211394, uint32_t(2)); }); });
(void)({ const Value t211395 = c2_88599; ({ const Value t211396[] = {Value(((-1.1) * std::cos((M_PI * u_88596))))}; invoke(t211395, NM(279), SITE(133141), t211396, uint32_t(1)); }); });
Value P15_88602 = ({ const Value t211397[] = {K2_88592, Value(0.0), Value(0.0), Value(m3_88598), get(T6_88594, NM(190), SITE(133142))}; call(G.pen5_3174, undefined, t211397, uint32_t(5)); });
(void)({ const Value t211398 = P15_88602; ({ const Value t211399[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t211400 = T6_88594; ({ const Value t211401[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t211400, NM(204), SITE(133143), t211401, uint32_t(1)); }); })}; invoke(t211398, NM(747), SITE(133144), t211399, uint32_t(2)); }); });
(void)({ const Value t211402 = c2_88599; invoke(t211402, NM(40), SITE(133145), nullptr, uint32_t(0)); });
(void)({ Value t211406 = get(K2_88592, NM(186), SITE(133149)); ({ const Value t211405 = ({ const Value t211403 = K2_88592; ({ const Value t211404[] = {G.WHITE17_3410, Value((0.5 * num(get(get(K2_88592, NM(207), SITE(133146)), NM(576), SITE(133147)))))}; invoke(t211403, NM(555), SITE(133148), t211404, uint32_t(2)); }); }); set(t211406, NM(27), t211405, SITE(133150)); t211405; }); });
(void)({ const Value t211407 = get(K2_88592, NM(186), SITE(133151)); ({ const Value t211408[] = {Value((num(x_88600) - m3_88598)), Value((num(y_88601) - 1.0)), Value((2.0 * m3_88598)), Value(1.4)}; invoke(t211407, NM(46), SITE(133152), t211408, uint32_t(4)); }); });
return undefined;
}
// function 112703
Value w14774(const Call& c) { (void)c;     Value x_89397 = c[0]; 
return listed({x_89397, Value(3.2)});
}
// spongeboats 112938
Value w14806(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89594 = c[0]; Value i_89595 = c[1]; Value T6_89596 = c[2]; 
Value F6_89597 = ({ const Value t214322[] = {K2_89594, i_89595, T6_89596}; call(G.float_3423, undefined, t214322, uint32_t(3)); }); Value P15_89598 = ({ const Value t214323[] = {K2_89594, ({ const Value t214324 = F6_89597; ({ const Value t214325[] = {Value(0.0)}; invoke(t214324, NM(477), SITE(134846), t214325, uint32_t(1)); }); }), ({ const Value t214326 = F6_89597; ({ const Value t214327[] = {Value(1.0)}; invoke(t214326, NM(560), SITE(134847), t214327, uint32_t(1)); }); }), get(F6_89597, NM(302), SITE(134848)), get(T6_89596, NM(49), SITE(134849))}; call(G.pen5_3174, undefined, t214323, uint32_t(5)); }); const Value t214328 = T6_89596; needObject(t214328); Value mat5_89599 = get(t214328, NM(559), SITE(134850)); Value r4_89600 = get(t214328, NM(61), SITE(134851));
(void)({ const Value t214329 = P15_89598; ({ const Value t214330[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t214331[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_89599, undefined, t214331, uint32_t(1)); })}; invoke(t214329, NM(476), SITE(134852), t214330, uint32_t(5)); }); });
(void)({ const Value t214332 = P15_89598; ({ const Value t214333[] = {({ const Value t214334[] = {P15_89598, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__3524, undefined, t214334, uint32_t(6)); }), ({ const Value t214335[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_89599, undefined, t214335, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_89598, NM(302), SITE(134853))))))}; invoke(t214332, NM(210), SITE(134854), t214333, uint32_t(3)); }); });
{ double e_89601 = 0.0;
for (; (e_89601 < 3.0); (e_89601 = (e_89601 + 1.0))) {
{
Value z_89602 = add(get(i_89595, NM(493), SITE(134855)), Value(5.0)); double X_89603 = ({ double t214337 = (num(get(i_89595, NM(103), SITE(134856))) - 17.0); (t214337 + (e_89601 * 16.5)); }); Value Q6_89604 = ({ const Value t214338[] = {K2_89594, ({ const Value t214339 = K2_89594; ({ const Value t214340[] = {Value(X_89603), z_89602}; invoke(t214339, NM(592), SITE(134857), t214340, uint32_t(2)); }); }), ({ const Value t214341 = K2_89594; ({ const Value t214342[] = {Value((0.07 * std::sin(({ double t214343 = (num(get(K2_89594, NM(502), SITE(134858))) * 0.9); (t214343 + e_89601); })))), z_89602}; invoke(t214341, NM(593), SITE(134859), t214342, uint32_t(2)); }); }), Value(({ Value t214344 = get(K2_89594, NM(116), SITE(134860)); (num(t214344) / num(add(z_89602, get(K2_89594, NM(587), SITE(134861))))); })), get(T6_89596, NM(49), SITE(134862)), Value((truthy(double(i32(e_89601) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3174, undefined, t214338, uint32_t(6)); }); Value blue2_89605 = ({ const Value t214345[] = {({ Value t214347 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t214347, Jmod(num(({ double t214346 = e_89601; add(Value(t214346), get(i_89595, NM(492), SITE(134863))); })), 3.0)); })}; call(mat5_89599, undefined, t214345, uint32_t(1)); });
(void)({ const Value t214348 = Q6_89604; ({ const Value t214349[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t214350[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_89599, undefined, t214350, uint32_t(1)); })}; invoke(t214348, NM(747), SITE(134864), t214349, uint32_t(2)); }); });
(void)({ const Value t214351 = Q6_89604; ({ const Value t214352[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_89605, Value(false)}; invoke(t214351, NM(747), SITE(134865), t214352, uint32_t(3)); }); });
(void)({ const Value t214353 = Q6_89604; ({ const Value t214354[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t214355[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_89599, undefined, t214355, uint32_t(1)); })}; invoke(t214353, NM(476), SITE(134866), t214354, uint32_t(5)); }); });
(void)({ const Value t214356 = Q6_89604; ({ const Value t214357[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_89605}; invoke(t214356, NM(476), SITE(134867), t214357, uint32_t(5)); }); });
(void)({ const Value t214358 = Q6_89604; ({ const Value t214359[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t214360[] = {K2_89594, Value(0.3)}; call(G.glass2_3492, undefined, t214360, uint32_t(2)); })}; invoke(t214358, NM(476), SITE(134868), t214359, uint32_t(5)); }); });
(void)({ const Value t214361 = Q6_89604; ({ const Value t214362[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t214363[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_89599, undefined, t214363, uint32_t(1)); }), Value(1.7)}; invoke(t214361, NM(210), SITE(134869), t214362, uint32_t(3)); }); });
(void)({ const Value t214364 = Q6_89604; ({ const Value t214365[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t214366[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_89599, undefined, t214366, uint32_t(1)); }), Value(0.9)}; invoke(t214364, NM(210), SITE(134870), t214365, uint32_t(3)); }); });
{ double k_89606 = 0.0;
for (; (k_89606 < 9.0); (k_89606 = (k_89606 + 1.0))) {
(void)({ const Value t214368 = Q6_89604; ({ const Value t214369[] = {({ const Value t214370[] = {Value(double(i32(num(({ Value t214371 = get(i_89595, NM(492), SITE(134871)); add(t214371, Value(k_89606)); }))) & i32(1023.0))), Value(((-4.2) + (k_89606 * 0.66))), Value((5.3 + (k_89606 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_3187, undefined, t214370, uint32_t(7)); }), ({ const Value t214372[] = {(truthy(double(i32(k_89606) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_89599, undefined, t214372, uint32_t(1)); }), Value(false)}; invoke(t214368, NM(562), SITE(134872), t214369, uint32_t(3)); }); });
} }
}
} }
{ double e_89607 = 0.0;
for (; (e_89607 < 10.0); (e_89607 = (e_89607 + 1.0))) {
(void)({ const Value t214374 = P15_89598; ({ const Value t214375[] = {({ const Value t214376[] = {Value(e_89607), Value((18.0 + (Jmod(e_89607, 4.0) * 1.0))), Value((1.4 + (double(i32(e_89607) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_3187, undefined, t214376, uint32_t(7)); }), ({ const Value t214377[] = {(truthy(double(i32(e_89607) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_89599, undefined, t214377, uint32_t(1)); })}; invoke(t214374, NM(562), SITE(134873), t214375, uint32_t(2)); }); });
} }
if (truthy(({ const Value t214378[] = {K2_89594}; call(G.day13_3489, undefined, t214378, uint32_t(1)); }))) {
{
(void)({ const Value t214379[] = {K2_89594, P15_89598, Value(16.0), Value(1.1), ({ const Value t214380[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_89599, undefined, t214380, uint32_t(1)); }), ({ const Value t214381[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89599, undefined, t214381, uint32_t(1)); }), Value(0.0)}; call(G.body_3494, undefined, t214379, uint32_t(7)); });
(void)({ const Value t214382[] = {K2_89594, P15_89598, Value((-22.0)), Value(1.1), ({ const Value t214383[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_89599, undefined, t214383, uint32_t(1)); }), ({ const Value t214384[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89599, undefined, t214384, uint32_t(1)); }), Value(1.0)}; call(G.body_3494, undefined, t214382, uint32_t(7)); });
}
}
(void)({ const Value t214385[] = {K2_89594, P15_89598, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t214385, uint32_t(6)); });
return undefined;
}
// function 113147
Value w14819(const Call& c) { (void)c;     Value __89736 = c[0]; Value e_89737 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_89737) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_89737) * 20.0)))})});
}
// function 114928
Value w14977(const Call& c) { Globals& G = *now_; (void)c;   const Value k_90363 = c.fn->held_()[0]; const Value f3_90364 = c.fn->held_()[1]; const Value memo2_90352 = c.fn->held_()[2];  Value K2_90365 = c[0]; Value q2_90366 = c[1]; Value T6_90367 = c[2]; 
if (truthy(({ const Value t216470 = ({ const bool t216469 = (less(get(q2_90366, NM(493), SITE(136044)), Value(58.0), 1) && !truthy(({ const Value t216464 = get(G.florida_3574, NM(1552), SITE(136045)); ({ const Value t216465[] = {k_90363}; invoke(t216464, NM(84), SITE(136046), t216465, uint32_t(1)); }); }))); !t216469 ? Value(t216469) : ({ const Value t216468 = get(({ Value t216466 = get(K2_90365, NM(646), SITE(136047)); element(t216466, get(K2_90365, NM(647), SITE(136048))); }), NM(3331), SITE(136049)); truthy(t216468) ? t216468 : get(({ Value t216467 = get(K2_90365, NM(646), SITE(136050)); element(t216467, get(K2_90365, NM(649), SITE(136051))); }), NM(3331), SITE(136052)); }); }); !truthy(t216470) ? t216470 : Value(!truthy(f14975(K2_90365, q2_90366, memo2_90352))); }))) {
return undefined;
}
(void)({ const Value t216471[] = {K2_90365, q2_90366, T6_90367}; call(f3_90364, undefined, t216471, uint32_t(3)); });
return undefined;
}
// hallAt 115331
Value w15011(const Call& c) { Globals& G = *now_; (void)c;     Value w_90478 = c[0]; Value s2_90479 = c[1]; 
return ({ const Value t216645 = ({ Value t216640; t216640 = ({ const Value t216643 = ({ const Value t216642 = ({ const Value t216641[] = {w_90478, s2_90479}; call(G.underAt_3606, undefined, t216641, uint32_t(2)); }); if (t216642.none()) goto L216639; get(t216642, NM(102), SITE(136201)); }); ({ const Value t216644[] = {Value(function(w15012, "", 1, {s2_90479}, 2))}; invoke(t216643, NM(208), SITE(136202), t216644, uint32_t(1)); }); }); L216639: t216640; }); truthy(t216645) ? t216645 : null; });
}
// statue 116229
Value w15120(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91067 = c[0]; 
(void)({ const Value t217825 = B14_91067; ({ const Value t217826[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_3631, 2.0)}; invoke(t217825, NM(476), SITE(136730), t217826, uint32_t(5)); }); });
(void)({ const Value t217827 = B14_91067; ({ const Value t217828[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_3631, 1.0)}; invoke(t217827, NM(476), SITE(136731), t217828, uint32_t(5)); }); });
(void)({ const Value t217829 = B14_91067; ({ const Value t217830[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t217829, NM(562), SITE(136732), t217830, uint32_t(2)); }); });
(void)({ const Value t217831 = B14_91067; ({ const Value t217832[] = {TX(13592), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t217831, NM(39), SITE(136733), t217832, uint32_t(5)); }); });
return undefined;
}
// function 116751
Value w15184(const Call& c) { (void)c;   const double q2_91316 = num(c.fn->held_()[0]); const Value h4_91314 = c.fn->held_()[1];  Value z_91317 = c[0]; 
return (truthy(q2_91316) ? Value(({ double t218403 = (num(get(h4_91314, NM(129), SITE(137130))) - 5.0); (t218403 - (less(z_91317, Value(40.0), 1) ? (num(z_91317) * 0.02) : 0.0)); })) : ({ Value t218404 = add(get(h4_91314, NM(60), SITE(137131)), Value(5.0)); add(t218404, Value((less(z_91317, Value(40.0), 1) ? (num(z_91317) * 0.02) : 0.0))); }));
}
// spot3 117511
Value w15226(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91413 = c[0]; Value Q6_91414 = c[1]; Value U2_91415 = c[2]; Value X_91416 = c[3]; Value z_91417 = c[4]; 
double m3_91418 = ({ Value t218572 = get(K2_91413, NM(116), SITE(137267)); (num(t218572) / num(add(z_91417, get(K2_91413, NM(587), SITE(137268))))); });
return listed({({ const Value t218573[] = {K2_91413, ({ const Value t218574 = K2_91413; ({ const Value t218575[] = {X_91416, z_91417}; invoke(t218574, NM(592), SITE(137269), t218575, uint32_t(2)); }); }), ({ const Value t218576 = K2_91413; ({ const Value t218577[] = {add(({ const Value t218578 = Q6_91414; ({ const Value t218579[] = {X_91416}; invoke(t218578, NM(640), SITE(137270), t218579, uint32_t(1)); }); }), Value(0.3)), z_91417}; invoke(t218576, NM(593), SITE(137271), t218577, uint32_t(2)); }); }), Value(m3_91418), ({ const Value t218580 = K2_91413; ({ const Value t218581[] = {get(K2_91413, NM(49), SITE(137272)), Value(0.7)}; invoke(t218580, NM(555), SITE(137273), t218581, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t218573, uint32_t(5)); }), Value(m3_91418), Value(function(w15227, "", 1, {K2_91413, U2_91415}, 2))});
}
// function 118871
Value w15256(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_91489 = c.fn->held_()[0];  Value v_91491 = c[0]; Value i_91492 = c[1]; 
return Value((num(v_91491) * num(({ const Value t218689[] = {Value(1.0), Value((num(element(tint4_91489, i_91492)) / 255.0)), Value(0.55)}; call(G.mix3_265, undefined, t218689, uint32_t(3)); }))));
}
// paint 119512
Value w15295(const Call& c) { (void)c;     Value q2_91659 = c[0]; 
return q2_91659;
}
// highland 121480
Value w15447(const Call& c) { Globals& G = *now_; (void)c;     Value X_92574 = c[0]; Value z_92575 = c[1]; Value base11_92576 = c[2]; Value k_92577 = c[3]; Value sd_92578 = c[4]; 
double u_92579 = ({ double t221643 = ({ double t221641 = (num(({ const Value t221639[] = {sd_92578, k_92577, Value((num(X_92574) / ((num(z_92575) * 0.5) + 260.0)))}; call(G.noise_269, undefined, t221639, uint32_t(3)); })) * 0.74); (t221641 + (num(({ const Value t221640[] = {sd_92578, add(k_92577, Value(40.0)), Value((num(X_92574) / ((num(z_92575) * 0.19) + 90.0)))}; call(G.noise_269, undefined, t221640, uint32_t(3)); })) * 0.24)); }); (t221643 + (0.03 * num(({ const Value t221642[] = {sd_92578, add(k_92577, Value(80.0)), Value((num(X_92574) / ((num(z_92575) * 0.05) + 30.0)))}; call(G.noise_269, undefined, t221642, uint32_t(3)); })))); });
return Value(({ double t221652 = ({ double t221647 = (num(base11_92576) - 0.5); (t221647 - ({ double t221646 = (5.0 * num(({ const Value t221644[] = {z_92575, Value(62.0), Value(180.0)}; call(G.ease_267, undefined, t221644, uint32_t(3)); }))); (t221646 * (1.0 - num(({ const Value t221645[] = {z_92575, Value(300.0), Value(900.0)}; call(G.ease_267, undefined, t221645, uint32_t(3)); })))); })); }); (t221652 + (({ Value t221651 = ({ const Value t221648[] = {z_92575}; call(G.upTo_3871, undefined, t221648, uint32_t(1)); }); (num(t221651) * num(({ const Value t221649[] = {({ const Value t221650[] = {Value(u_92579), Value((-0.42)), Value(0.62)}; call(G.ease_267, undefined, t221650, uint32_t(3)); })}; call(G.S18_3868, undefined, t221649, uint32_t(1)); }))); }) * 0.95)); }));
}
// pickOf3 122643
Value w15551(const Call& c) { (void)c;     Value l_93102 = c[0]; Value h4_93103 = c[1]; 
return element(l_93102, ({ double t222561 = (num(lengthOf(l_93102, SITE(139470))) - 1.0); Jmin(t222561, double(i32((num(h4_93103) * num(lengthOf(l_93102, SITE(139471))))) | i32(0.0))); }));
}
// flank2 122665
Value w15557(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93120 = c[0]; Value P15_93121 = c[1]; Value o_93122 = restArgs(c, 2); 
return ({ const Value t222576[] = {K2_93120, P15_93121, Value(function(w15558, "", 2, {o_93122}, 2))}; call(G.under5_2609, undefined, t222576, uint32_t(3)); });
}
// function 123343
Value w15588(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93277 = c.fn->held_()[0]; const Value P15_93278 = c.fn->held_()[1]; const Value G22_93281 = c.fn->held_()[2]; const double n3_93284 = num(c.fn->held_()[3]); const Value X_93282 = c.fn->held_()[4];   
return ({ const Value t222787[] = {K2_93277, P15_93278, Value((num(G22_93281) * 0.5)), Value((num(G22_93281) * 0.5)), Value((n3_93284 + 1.0)), X_93282}; call(G.townhouse2_3989, undefined, t222787, uint32_t(6)); });
}
// zengarden 125563
Value w15696(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94027 = c[0]; Value i_94028 = c[1]; Value T6_94029 = c[2]; 
Value P15_94030 = ({ const Value t224808[] = {K2_94027, T6_94029}; call(G.at10_4012, undefined, t224808, uint32_t(2)); }); Value f3_94031 = ({ const Value t224809[] = {K2_94027}; call(G.near6_3171, undefined, t224809, uint32_t(1)); }); Value s2_94032 = get(i_94028, NM(492), SITE(140629));
(void)({ const Value t224810 = P15_94030; ({ const Value t224811[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t224812[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_94031, undefined, t224812, uint32_t(1)); })}; invoke(t224810, NM(476), SITE(140630), t224811, uint32_t(5)); }); });
(void)({ const Value t224813 = P15_94030; ({ const Value t224814[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t224815[] = {element(G.TILE5_4000, 0.0)}; call(f3_94031, undefined, t224815, uint32_t(1)); })}; invoke(t224813, NM(562), SITE(140631), t224814, uint32_t(2)); }); });
(void)({ const Value t224816[] = {K2_94027, P15_94030, listed({listed({Value((-13.0)), Value(7.0), TX(2477)}), listed({Value((-4.0)), Value(8.0), TX(2439)}), listed({Value(9.0), Value(7.0), TX(1820)}), listed({Value(14.0), Value(9.0), TX(2439)})}), s2_94032}; call(G.trees_4017, undefined, t224816, uint32_t(4)); });
(void)({ const Value t224817 = P15_94030; ({ const Value t224818[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t224819[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_94031, undefined, t224819, uint32_t(1)); })}; invoke(t224817, NM(476), SITE(140632), t224818, uint32_t(5)); }); });
(void)({ const Value t224820 = P15_94030; ({ const Value t224821[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t224822[] = {element(G.TILE5_4000, 0.0)}; call(f3_94031, undefined, t224822, uint32_t(1)); })}; invoke(t224820, NM(562), SITE(140633), t224821, uint32_t(2)); }); });
(void)({ const Value t224823 = P15_94030; ({ const Value t224824[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t224825[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_94031, undefined, t224825, uint32_t(1)); })}; invoke(t224823, NM(562), SITE(140634), t224824, uint32_t(2)); }); });
Value l_94033 = Value(array());
{ double e_94034 = 1.0;
for (; (e_94034 < 8.0); (e_94034 = (e_94034 + 1.0))) {
(void)({ const Value t224827 = l_94033; ({ const Value t224828[] = {listed({listed({Value(((-15.0) - (e_94034 * 0.31))), Value((0.3 - (e_94034 * 0.19)))}), listed({Value((15.0 + (e_94034 * 0.31))), Value((0.3 - (e_94034 * 0.19)))})})}; invoke(t224827, NM(2), SITE(140635), t224828, uint32_t(1)); }); });
} }
(void)({ const Value t224829 = P15_94030; ({ const Value t224830[] = {l_94033, ({ const Value t224831[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_94031, undefined, t224831, uint32_t(1)); }), Value(0.8)}; invoke(t224829, NM(210), SITE(140636), t224830, uint32_t(3)); }); });
for (Walk t224832(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t224832.next();) { const Value t224833 = listOf(t224832.now()); Value a2_94035 = element(t224833, 0.0); Value b_94036 = element(t224833, 1.0); Value r4_94037 = element(t224833, 2.0);
{
(void)({ const Value t224834 = P15_94030; ({ const Value t224835[] = {({ const Value t224836[] = {s2_94032, a2_94035, Value((num(b_94036) - 0.2)), Value((num(r4_94037) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_3187, undefined, t224836, uint32_t(7)); }), ({ const Value t224837[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_94031, undefined, t224837, uint32_t(1)); }), Value(false)}; invoke(t224834, NM(562), SITE(140637), t224835, uint32_t(3)); }); });
(void)({ const Value t224838 = P15_94030; ({ const Value t224839[] = {({ const Value t224840[] = {add(s2_94032, a2_94035), a2_94035, add(b_94036, Value((num(r4_94037) * 0.4))), r4_94037, Value((num(r4_94037) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_3187, undefined, t224840, uint32_t(7)); }), ({ const Value t224841[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_94031, undefined, t224841, uint32_t(1)); })}; invoke(t224838, NM(562), SITE(140638), t224839, uint32_t(2)); }); });
}
}
return undefined;
}
// runs2 125819
Value w15719(const Call& c) { (void)c;     Value K2_94207 = c[0]; Value S44_94208 = c[1]; Value ok2_94209 = c[2]; 
Value l_94210 = Value(array());
Value a2_94211 = null;
{ Value X_94212 = Value((std::floor(((num(get(K2_94207, NM(498), SITE(140849))) - 30.0) / num(S44_94208))) * num(S44_94208)));
for (; ({ Value t225267 = X_94212; less(t225267, add(add(get(K2_94207, NM(499), SITE(140850)), Value(30.0)), S44_94208), 2); }); (void)(X_94212 = add(X_94212, S44_94208))) {
{
Value q2_94213 = ({ const bool t225271 = ({ Value t225268 = X_94212; less(t225268, add(get(K2_94207, NM(499), SITE(140851)), Value(30.0)), 2); }); !t225271 ? Value(t225271) : ({ const Value t225269[] = {({ Value t225270 = X_94212; add(t225270, Value((num(S44_94208) / 2.0))); })}; call(ok2_94209, undefined, t225269, uint32_t(1)); }); });
if (truthy(({ const Value t225272 = q2_94213; !truthy(t225272) ? t225272 : Value(equal(a2_94211, null)); }))) {
(void)(a2_94211 = X_94212);
}
if ((!truthy(q2_94213) && !equal(a2_94211, null))) {
{
(void)({ const Value t225273 = l_94210; ({ const Value t225274[] = {listed({a2_94211, X_94212})}; invoke(t225273, NM(2), SITE(140852), t225274, uint32_t(1)); }); });
(void)(a2_94211 = null);
}
}
}
} }
return l_94210;
}
// nobori 126611
Value w15797(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94687 = c[0]; Value q2_94688 = c[1]; Value T6_94689 = c[2]; 
Value P15_94690 = ({ const Value t226640[] = {K2_94687, T6_94689}; call(G.at11_4051, undefined, t226640, uint32_t(2)); }); double n3_94691 = (3.0 + double(i32((num(({ const Value t226641 = T6_94689; ({ const Value t226642[] = {Value(1.0)}; invoke(t226641, NM(61), SITE(141629), t226642, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_94692 = ({ Value t226646 = listed({listed({TX(13774), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t226643[] = {K2_94687}; call(G.dayOf2_3892, undefined, t226643, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t226644[] = {K2_94687}; call(G.dayOf2_3892, undefined, t226644, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(13775), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(13776), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(13777), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(13778), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(13779), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2402), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t226646, ({ const Value t226645[] = {get(q2_94688, NM(495), SITE(141630)), Value(6.0)}; call(G.mod2_3958, undefined, t226645, uint32_t(2)); })); });
{ double e_94693 = 0.0;
for (; (e_94693 < n3_94691); (e_94693 = (e_94693 + 1.0))) {
(void)({ double t226648 = ((e_94693 - (n3_94691 / 2.0)) * 1.5); Value t226649 = element(l_94692, 1.0); Value t226650 = element(l_94692, 0.0); f3966(K2_94687, P15_94690, t226648, 2.7, t226649, t226650, get(q2_94688, NM(495), SITE(141631))); });
} }
return undefined;
}
// boars 126929
Value w15832(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94924 = c[0]; Value q2_94925 = c[1]; Value T6_94926 = c[2]; 
(void)({ const Value t227341[] = {K2_94924, get(q2_94925, NM(103), SITE(142041)), get(q2_94925, NM(493), SITE(142042)), get(q2_94925, NM(495), SITE(142043)), Value(30.0), Value(0.9), Value(object()), Value(function(w15833, "", 3, {K2_94924, q2_94925}, 2))}; call(G.goes_4016, undefined, t227341, uint32_t(8)); });
return undefined;
}
// logs 126935
Value w15834(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94931 = c[0]; Value q2_94932 = c[1]; Value T6_94933 = c[2]; 
Value P15_94934 = ({ const Value t227348[] = {K2_94931, T6_94933}; call(G.at11_4051, undefined, t227348, uint32_t(2)); }); Value f3_94935 = ({ const Value t227349[] = {K2_94931}; call(G.near6_3171, undefined, t227349, uint32_t(1)); });
(void)({ const Value t227350 = T6_94933; ({ const Value t227351[] = {get(T6_94933, NM(7), SITE(142048)), get(T6_94933, NM(8), SITE(142049)), Value(2.4)}; invoke(t227350, NM(239), SITE(142050), t227351, uint32_t(3)); }); });
{ double y_94936 = 0.0;
for (; (y_94936 < 3.0); (y_94936 = (y_94936 + 1.0))) {
{ double e_94937 = 0.0;
for (; ({ double t227354 = e_94937; (t227354 < (5.0 - y_94936)); }); (e_94937 = (e_94937 + 1.0))) {
(void)({ const Value t227355 = P15_94934; ({ const Value t227356[] = {Value(({ double t227357 = ((-1.8) + (e_94937 * 0.82)); (t227357 + (y_94936 * 0.41)); })), Value((0.4 + (y_94936 * 0.7))), Value(0.4), ({ const Value t227358[] = {({ const Value t227359[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t227360[] = {get(q2_94932, NM(495), SITE(142051)), Value(e_94937), Value(y_94936)}; call(G.hash_268, undefined, t227360, uint32_t(3)); })}; call(G.rgb9_3899, undefined, t227359, uint32_t(3)); })}; call(f3_94935, undefined, t227358, uint32_t(1)); })}; invoke(t227355, NM(349), SITE(142052), t227356, uint32_t(4)); }); });
} }
} }
(void)({ const Value t227361 = P15_94934; ({ const Value t227362[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t227363[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_94935, undefined, t227363, uint32_t(1)); }), Value(1.8)}; invoke(t227361, NM(210), SITE(142053), t227362, uint32_t(3)); }); });
return undefined;
}
// constructor 128264
Value w15934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_95332 = c[0]; 
(void)({ const Value t228092 = w_95332; set(self, NM(4), t228092, SITE(142395)); t228092; });
(void)({ const bool t228093 = !!truthy(get(w_95332, NM(680), SITE(142396))); set(self, NM(1746), Value(t228093), SITE(142397)); t228093; });
(void)({ const Value t228094 = construct(global(NM(679), SITE(142398)), nullptr, uint32_t(0)); set(self, NM(586), t228094, SITE(142399)); t228094; });
(void)({ const Value t228095 = self; ({ const Value t228096[] = {Value(0.0)}; invoke(t228095, NM(2649), SITE(142400), t228096, uint32_t(1)); }); });
return self;
}
// tree 128810
Value w16001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_95672 = c[0]; Value pick7_95673 = c[1]; Value j_95674 = c[2]; Value dress9_95675 = c[3]; 
Value T6_95676 = get(self, NM(552), SITE(142934)); Value key7_95677 = add(add(add(name_95672, pick7_95673), j_95674), dress9_95675);
Value q2_95678 = ({ const Value t228815 = get(T6_95676, NM(16), SITE(142935)); ({ const Value t228816[] = {key7_95677}; invoke(t228815, NM(75), SITE(142936), t228816, uint32_t(1)); }); });
if (truthy(q2_95678)) {
{
(void)({ Value t228818 = q2_95678; ({ const Value t228817 = get(self, NM(1972), SITE(142937)); set(t228818, NM(3166), t228817, SITE(142938)); t228817; }); });
return q2_95678;
}
}
if (less(get(get(T6_95676, NM(16), SITE(142939)), NM(111), SITE(142940)), Value(40.0), 3)) {
{
Value l_95680 = ({ const Value t228821 = ({ Arr* t228819 = array(1); spread(t228819, ({ const Value t228820 = get(T6_95676, NM(16), SITE(142941)); invoke(t228820, NM(1411), SITE(142942), nullptr, uint32_t(0)); })); Value{t228819}; }); ({ const Value t228822[] = {Value(function(w16002, "", 1, {name_95672, dress9_95675}, 2))}; invoke(t228821, NM(70), SITE(142943), t228822, uint32_t(1)); }); });
if (({ Value t228823 = lengthOf(l_95680, SITE(142944)); less(t228823, Value((less(get(get(T6_95676, NM(16), SITE(142945)), NM(111), SITE(142946)), Value(64.0), 0) ? 4.0 : 1.0)), 3); })) {
{
(void)(q2_95678 = element(l_95680, ({ Value t228824 = add(Value((num(pick7_95673) * 2.0)), j_95674); Jmod(num(t228824), num(lengthOf(l_95680, SITE(142947)))); })));
(void)({ Value t228826 = q2_95678; ({ const Value t228825 = get(self, NM(1972), SITE(142948)); set(t228826, NM(3166), t228825, SITE(142949)); t228825; }); });
return q2_95678;
}
}
}
}
Value n3_95679 = undefined;
if (less(get(get(T6_95676, NM(16), SITE(142950)), NM(111), SITE(142951)), Value(64.0), 0)) {
(void)(n3_95679 = get(get(T6_95676, NM(16), SITE(142952)), NM(111), SITE(142953)));
} else {
{
Value old3_95682 = null;
for (Walk t228827(get(T6_95676, NM(16), SITE(142954))); t228827.next();) { const Value t228828 = listOf(t228827.now()); Value k_95683 = element(t228828, 0.0); Value e_95684 = element(t228828, 1.0);
if ((!truthy(old3_95682) || ({ Value t228829 = get(e_95684, NM(3166), SITE(142955)); less(t228829, get(element(old3_95682, 1.0), NM(3166), SITE(142956)), 0); }))) {
(void)(old3_95682 = listed({k_95683, e_95684}));
}
}
(void)(n3_95679 = get(element(old3_95682, 1.0), NM(126), SITE(142957)));
(void)({ const Value t228830 = get(T6_95676, NM(16), SITE(142958)); ({ const Value t228831[] = {element(old3_95682, 0.0)}; invoke(t228830, NM(115), SITE(142959), t228831, uint32_t(1)); }); });
(void)({ const bool t228832 = true; set(self, NM(110), Value(t228832), SITE(142960)); t228832; });
}
}
(void)(q2_95678 = made(SHAPE(2240), {n3_95679, Value((Jmod(num(n3_95679), 8.0) / 8.0)), Value((double(i32(num(n3_95679)) >> (u32(3.0) & 31)) / 8.0)), ({ const Value t228833 = self; ({ const Value t228834[] = {name_95672}; invoke(t228833, NM(3383), SITE(142961), t228834, uint32_t(1)); }); }), get(self, NM(1972), SITE(142962)), name_95672, pick7_95673, j_95674, dress9_95675}));
(void)({ const Value t228835 = get(T6_95676, NM(16), SITE(142963)); ({ const Value t228836[] = {key7_95677, q2_95678}; invoke(t228835, NM(76), SITE(142964), t228836, uint32_t(2)); }); });
(void)({ const Value t228837 = get(self, NM(3378), SITE(142965)); ({ const Value t228838[] = {q2_95678}; invoke(t228837, NM(2), SITE(142966), t228838, uint32_t(1)); }); });
return q2_95678;
}
// held3 130182
Value w16066(const Call& c) { (void)c;     Value l_95892 = c[0]; Value X_95893 = c[1]; Value D11_95894 = c[2]; Value side8_95895 = c[3]; 
return ({ const Value t229156 = l_95892; ({ const Value t229157[] = {Value(function(w16067, "", 1, {side8_95895, X_95893, D11_95894}, 2))}; invoke(t229156, NM(73), SITE(143243), t229157, uint32_t(1)); }); });
}
// hides 130233
Value w16068(const Call& c) { (void)c;     Value signs_95897 = c[0]; Value X_95898 = c[1]; Value d_95899 = c[2]; Value k_95900 = c[3]; 
return ({ const Value t229158 = signs_95897; ({ const Value t229159[] = {Value(function(w16069, "", 1, {X_95898, d_95899, k_95900}, 2))}; invoke(t229158, NM(73), SITE(143244), t229159, uint32_t(1)); }); });
}
// soffit 130691
Value w16083(const Call& c) { Globals& G = *now_; (void)c;     Value T6_95944 = c[0]; Value L5_95945 = c[1]; Value m3_95946 = c[2]; Value p_95947 = c[3]; Value h4_95948 = c[4]; Value col_95949 = c[5]; Value box11_95950 = c[6]; Value t229190 = c[7]; if (t229190.undef()) t229190 = Value(0.0); Value lamps4_95951 = t229190; 
double x_95952 = (num(({ Value t229191 = element(box11_95950, 0.0); add(t229191, element(box11_95950, 1.0)); })) / 2.0); double o_95953 = (num(({ Value t229192 = element(box11_95950, 2.0); add(t229192, element(box11_95950, 3.0)); })) / 2.0); Value c2_95954 = listed({Value((({ Value t229193 = element(box11_95950, 1.0); (num(t229193) - num(element(box11_95950, 0.0))); }) * 5.0)), Value((({ Value t229194 = element(box11_95950, 3.0); (num(t229194) - num(element(box11_95950, 2.0))); }) * 5.0)), Value((num(lamps4_95951) * 10.0))});
for (Walk t229195(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t229195.next();) { Value n3_95955 = t229195.now();
{
Value v_95956 = element(p_95947, n3_95955);
(void)({ const Value t229196 = L5_95945; ({ const Value t229197[] = {({ const Value t229198 = T6_95944; ({ const Value t229199[] = {add(m3_95946, element(v_95956, 0.0)), element(v_95956, 1.0), ({ const Value t229200[] = {element(v_95956, 0.0), element(v_95956, 1.0)}; call(h4_95948, undefined, t229200, uint32_t(2)); })}; invoke(t229198, NM(60), SITE(143267), t229199, uint32_t(3)); }); }), col_95949, Value(G.CEIL_4275), Value((num(element(v_95956, 0.0)) - x_95952)), Value((num(element(v_95956, 1.0)) - o_95953)), c2_95954, Value((((12.0 - o_95953) * 0.05) + 0.5))}; invoke(t229196, NM(716), SITE(143268), t229197, uint32_t(7)); }); });
}
}
return undefined;
}
// frost 130740
Value f16088(Value q2_96022, Value sc_96005) { 
return ({ const Value t229311 = sc_96005; ({ const Value t229312[] = {q2_96022}; invoke(t229311, NM(584), SITE(143292), t229312, uint32_t(1)); }); });
}
// function 132635
Value w16218(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96809 = c[0]; Value q2_96810 = c[1]; 
return add(add(a2_96809, ({ const Value t230377 = element(G.NARROW_4385, q2_96810); !t230377.none() ? t230377 : Value(4.0); })), Value(1.4));
}
// rail 133403
Value w16299(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97419 = c[0]; Value a2_97420 = c[1]; Value b_97421 = c[2]; 
{ double X_97422 = (std::ceil((num(a2_97420) / 4.0)) * 4.0);
for (; less(Value(X_97422), b_97421, 0); (void)(X_97422 = (X_97422 + 4.0))) {
(void)({ const Value t231577 = K2_97419; ({ const Value t231578[] = {Value(X_97422), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t231579[] = {get(G.C2_4379, NM(1847), SITE(144499)), Value(0.8)}; call(G.dim10_4378, undefined, t231579, uint32_t(2)); })}; invoke(t231577, NM(725), SITE(144500), t231578, uint32_t(6)); }); });
} }
(void)({ const Value t231580 = K2_97419; ({ const Value t231581[] = {a2_97420, b_97421, Value(0.46), Value(0.62), Value(0.04), ({ const Value t231582[] = {get(G.C2_4379, NM(1847), SITE(144501)), Value(1.04)}; call(G.dim10_4378, undefined, t231582, uint32_t(2)); })}; invoke(t231580, NM(621), SITE(144502), t231581, uint32_t(6)); }); });
(void)({ const Value t231583 = K2_97419; ({ const Value t231584[] = {a2_97420, b_97421, Value(0.62), Value(0.66), Value(0.06), ({ const Value t231585[] = {get(G.C2_4379, NM(1847), SITE(144503)), Value(0.72)}; call(G.dim10_4378, undefined, t231585, uint32_t(2)); })}; invoke(t231583, NM(621), SITE(144504), t231584, uint32_t(6)); }); });
(void)({ const Value t231586 = K2_97419; ({ const Value t231587[] = {a2_97420, b_97421, Value(0.66), Value(0.82), Value(0.04), ({ const Value t231588[] = {get(G.C2_4379, NM(1847), SITE(144505)), Value(1.12)}; call(G.dim10_4378, undefined, t231588, uint32_t(2)); })}; invoke(t231586, NM(621), SITE(144506), t231587, uint32_t(6)); }); });
return undefined;
}
// up 133713
Value w16339(const Call& c) { (void)c;      
return TX(2600);
}
// build 133879
Value w16346(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97703 = c[0]; Value X_97704 = c[1]; Value near15_97705 = c[2]; Value s2_97706 = c[3]; 
Value n3_97707 = get(K2_97703, NM(126), SITE(144852));
(void)({ const Value t232293 = K2_97703; ({ const Value t232294[] = {add(X_97704, Value(12.0)), Value(1.0)}; invoke(t232293, NM(81), SITE(144853), t232294, uint32_t(2)); }); });
(void)({ const double t232295 = (0.3 + (0.7 * num(near15_97705))); set(K2_97703, NM(280), Value(t232295), SITE(144854)); t232295; });
(void)({ const Value t232296 = K2_97703; ({ const Value t232297[] = {X_97704, add(X_97704, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t232296, NM(1837), SITE(144855), t232297, uint32_t(4)); }); });
(void)({ const double t232298 = 1.0; set(K2_97703, NM(280), Value(t232298), SITE(144856)); t232298; });
if (((less(s2_97706, Value(0.0), 0) && (equal(n3_97707, Value(0.0)) || equal(n3_97707, Value(1.0)))) || (less(s2_97706, Value(0.0), 1) && equal(n3_97707, Value(1.0))))) {
{
(void)({ const Value t232299 = K2_97703; ({ const Value t232300[] = {add(X_97704, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t232299, NM(869), SITE(144857), t232300, uint32_t(5)); }); });
if (equal(n3_97707, Value(0.0))) {
(void)({ const Value t232301 = K2_97703; ({ const Value t232302[] = {add(X_97704, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t232301, NM(3405), SITE(144858), t232302, uint32_t(3)); }); });
}
}
} else {
{
Value x_97708 = X_97704;
if (equal(n3_97707, Value((less(s2_97706, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t232303 = K2_97703; ({ const Value t232304[] = {add(x_97708, Value(6.0)), Value(7.0)}; invoke(t232303, NM(81), SITE(144859), t232304, uint32_t(2)); }); });
for (Walk t232305(listed({Value(0.4), Value(5.0), Value(9.6)})); t232305.next();) { Value a2_97709 = t232305.now();
(void)({ const Value t232306 = K2_97703; ({ const Value t232307[] = {add(x_97708, a2_97709), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_4379, NM(52), SITE(144860))}; invoke(t232306, NM(725), SITE(144861), t232307, uint32_t(6)); }); });
}
(void)({ const Value t232308 = K2_97703; ({ const Value t232309[] = {Value((num(x_97708) - 0.8)), add(x_97708, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t232308, NM(700), SITE(144862), t232309, uint32_t(7)); }); });
(void)({ const Value t232310 = K2_97703; ({ const Value t232311[] = {Value((num(x_97708) - 0.8)), add(x_97708, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t232312[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim10_4378, undefined, t232312, uint32_t(2)); })}; invoke(t232310, NM(700), SITE(144863), t232311, uint32_t(7)); }); });
(void)({ const Value t232313 = K2_97703; ({ const Value t232314[] = {add(x_97708, Value(0.6)), add(x_97708, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t232313, NM(476), SITE(144864), t232314, uint32_t(7)); }); });
(void)({ const Value t232315 = K2_97703; ({ const Value t232316[] = {add(x_97708, Value(0.6)), add(x_97708, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t232315, NM(621), SITE(144865), t232316, uint32_t(6)); }); });
{ double i_97710 = 0.0;
for (; (i_97710 < 6.0); (i_97710 = (i_97710 + 1.0))) {
{
(void)({ const Value t232318 = K2_97703; ({ const Value t232319[] = {({ Value t232320 = add(x_97708, Value(1.2)); add(t232320, Value((i_97710 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_4379, NM(1847), SITE(144866))}; invoke(t232318, NM(725), SITE(144867), t232319, uint32_t(6)); }); });
(void)({ const Value t232321 = K2_97703; ({ const Value t232322[] = {({ Value t232323 = add(x_97708, Value(1.2)); add(t232323, Value((i_97710 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t232321, NM(1778), SITE(144868), t232322, uint32_t(4)); }); });
}
} }
{ double i_97711 = 0.0;
for (; (i_97711 < 12.0); (i_97711 = (i_97711 + 1.0))) {
(void)({ const Value t232325 = K2_97703; ({ const Value t232326[] = {({ Value t232327 = add(x_97708, Value(1.0)); add(t232327, Value((i_97711 * 0.7))); }), ({ Value t232328 = add(x_97708, Value(1.16)); add(t232328, Value((i_97711 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t232329 = K2_97703; ({ const Value t232330[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t232329, NM(1128), SITE(144869), t232330, uint32_t(1)); }); })}; invoke(t232325, NM(621), SITE(144870), t232326, uint32_t(6)); }); });
} }
(void)({ const Value t232331 = K2_97703; ({ const Value t232332[] = {add(x_97708, Value(0.6)), add(x_97708, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_4379, NM(53), SITE(144871))}; invoke(t232331, NM(621), SITE(144872), t232332, uint32_t(6)); }); });
(void)({ const Value t232333 = K2_97703; ({ const Value t232334[] = {add(x_97708, Value(0.2)), add(x_97708, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_4379, NM(133), SITE(144873)), Value(2.0)}; invoke(t232333, NM(621), SITE(144874), t232334, uint32_t(7)); }); });
(void)({ const Value t232335 = get(K2_97703, NM(197), SITE(144875)); ({ const Value t232336[] = {made(SHAPE(2251), {add(x_97708, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t232335, NM(2), SITE(144876), t232336, uint32_t(1)); }); });
(void)(x_97708 = add(x_97708, Value(13.0)));
}
}
if (equal(n3_97707, Value((less(s2_97706, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t232337 = K2_97703; ({ const Value t232338[] = {add(x_97708, Value(3.0)), Value(10.0)}; invoke(t232337, NM(81), SITE(144877), t232338, uint32_t(2)); }); });
for (Walk t232339(listed({Value(0.0), Value(2.6)})); t232339.next();) { Value a2_97712 = t232339.now();
for (Walk t232340(listed({Value(10.0), Value(12.4)})); t232340.next();) { Value d_97713 = t232340.now();
{
(void)({ const Value t232341 = K2_97703; ({ const Value t232342[] = {Value((num(add(add(x_97708, Value(1.6)), a2_97712)) - 0.08)), Value(0.0), d_97713, ({ Value t232343 = add(x_97708, Value(1.8)); add(t232343, Value((num(a2_97712) * 0.8))); }), Value(2.6), d_97713, Value(0.1), get(G.C2_4379, NM(613), SITE(144878))}; invoke(t232341, NM(146), SITE(144879), t232342, uint32_t(8)); }); });
(void)({ const Value t232344 = K2_97703; ({ const Value t232345[] = {add(add(x_97708, Value(1.7)), a2_97712), d_97713, Value(0.0), Value(2.6), Value(0.14), get(G.C2_4379, NM(613), SITE(144880))}; invoke(t232344, NM(725), SITE(144881), t232345, uint32_t(6)); }); });
}
}
}
(void)({ const Value t232346 = K2_97703; ({ const Value t232347[] = {add(x_97708, Value(1.2)), add(x_97708, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_4379, NM(613), SITE(144882))}; invoke(t232346, NM(476), SITE(144883), t232347, uint32_t(7)); }); });
(void)({ const Value t232348 = K2_97703; ({ const Value t232349[] = {add(x_97708, Value(1.7)), add(x_97708, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t232348, NM(476), SITE(144884), t232349, uint32_t(7)); }); });
(void)({ const Value t232350 = K2_97703; ({ const Value t232351[] = {add(x_97708, Value(2.1)), add(x_97708, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_4379, NM(228), SITE(144885))}; invoke(t232350, NM(621), SITE(144886), t232351, uint32_t(6)); }); });
(void)({ const Value t232352 = K2_97703; ({ const Value t232353[] = {add(x_97708, Value(1.2)), add(x_97708, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t232352, NM(700), SITE(144887), t232353, uint32_t(7)); }); });
(void)({ const Value t232354 = K2_97703; ({ const Value t232355[] = {add(x_97708, Value(4.9)), Value(2.6), Value(9.6), add(x_97708, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_4379, NM(613), SITE(144888))}; invoke(t232354, NM(146), SITE(144889), t232355, uint32_t(8)); }); });
(void)(x_97708 = add(x_97708, Value(9.0)));
}
}
while (({ Value t232356 = x_97708; less(t232356, add(X_97704, Value(24.0)), 0); })) {
{
Value q2_97714 = ({ const Value t232357 = K2_97703; invoke(t232357, NM(61), SITE(144890), nullptr, uint32_t(0)); });
if (({ Value t232359 = ({ const Value t232358 = K2_97703; invoke(t232358, NM(61), SITE(144891), nullptr, uint32_t(0)); }); less(t232359, Value((0.35 + (0.65 * num(near15_97705)))), 1); })) {
{
(void)(x_97708 = add(x_97708, Value(6.0)));
continue;
}
}
if (less(q2_97714, Value(0.3), 0)) {
{
(void)({ const Value t232360 = K2_97703; ({ const Value t232361[] = {add(x_97708, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t232362 = K2_97703; invoke(t232362, NM(61), SITE(144892), nullptr, uint32_t(0)); }))))), ({ const Value t232363 = K2_97703; ({ const Value t232364[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t232363, NM(1128), SITE(144893), t232364, uint32_t(1)); }); })}; invoke(t232360, NM(1841), SITE(144894), t232361, uint32_t(3)); }); });
(void)({ const Value t232365 = K2_97703; ({ const Value t232366[] = {add(x_97708, Value(0.7)), Value(6.0)}; invoke(t232365, NM(3402), SITE(144895), t232366, uint32_t(2)); }); });
(void)({ const Value t232367 = K2_97703; ({ const Value t232368[] = {add(x_97708, Value(2.0)), Value(6.0)}; invoke(t232367, NM(3402), SITE(144896), t232368, uint32_t(2)); }); });
(void)(x_97708 = add(x_97708, Value(3.6)));
}
} else {
if (less(q2_97714, Value(0.5), 0)) {
{
(void)({ const Value t232369 = K2_97703; ({ const Value t232370[] = {x_97708, Value(8.0), ({ const Value t232371 = K2_97703; ({ const Value t232372[] = {G.CARS3_4382}; invoke(t232371, NM(1128), SITE(144897), t232372, uint32_t(1)); }); }), Value(3.0)}; invoke(t232369, NM(1846), SITE(144898), t232370, uint32_t(4)); }); });
(void)(x_97708 = add(x_97708, Value(6.0)));
}
} else {
if (less(q2_97714, Value(0.68), 0)) {
{
(void)({ const Value t232373 = K2_97703; ({ const Value t232374[] = {x_97708, Value(5.4), ({ const Value t232375 = K2_97703; ({ const Value t232376[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t232375, NM(1128), SITE(144899), t232376, uint32_t(1)); }); })}; invoke(t232373, NM(1838), SITE(144900), t232374, uint32_t(3)); }); });
(void)(x_97708 = add(x_97708, Value(7.0)));
}
} else {
if (less(q2_97714, Value(0.84), 0)) {
{
(void)({ const Value t232377 = K2_97703; ({ const Value t232378[] = {x_97708, Value(9.0), ({ const Value t232379 = K2_97703; ({ const Value t232380[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t232379, NM(1128), SITE(144901), t232380, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t232377, NM(1842), SITE(144902), t232378, uint32_t(5)); }); });
(void)({ const Value t232381 = K2_97703; ({ const Value t232382[] = {x_97708, Value(9.0)}; invoke(t232381, NM(81), SITE(144903), t232382, uint32_t(2)); }); });
(void)({ const Value t232383 = K2_97703; ({ const Value t232384[] = {add(x_97708, Value(0.4)), add(x_97708, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t232383, NM(476), SITE(144904), t232384, uint32_t(7)); }); });
(void)(x_97708 = add(x_97708, Value(6.0)));
}
} else {
{
(void)({ const Value t232385 = K2_97703; ({ const Value t232386[] = {x_97708, Value(6.0), Value(3.4), ({ const Value t232387 = K2_97703; ({ const Value t232388[] = {G.TENTS_4380}; invoke(t232387, NM(1128), SITE(144905), t232388, uint32_t(1)); }); })}; invoke(t232385, NM(1843), SITE(144906), t232386, uint32_t(4)); }); });
(void)({ const Value t232389 = K2_97703; ({ const Value t232390[] = {add(x_97708, Value(0.8)), Value(7.0)}; invoke(t232389, NM(3402), SITE(144907), t232390, uint32_t(2)); }); });
(void)({ const Value t232391 = K2_97703; ({ const Value t232392[] = {add(x_97708, Value(1.9)), Value(7.0)}; invoke(t232391, NM(3402), SITE(144908), t232392, uint32_t(2)); }); });
(void)(x_97708 = add(x_97708, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_97715 = 0.0;
for (; (i_97715 < 2.0); (i_97715 = (i_97715 + 1.0))) {
if (less(({ const Value t232394 = K2_97703; invoke(t232394, NM(61), SITE(144909), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t232395 = K2_97703; ({ const Value t232396[] = {({ Value t232398 = add(X_97704, Value(4.0)); add(t232398, Value((22.0 * num(({ const Value t232397 = K2_97703; invoke(t232397, NM(61), SITE(144910), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t232399 = K2_97703; invoke(t232399, NM(61), SITE(144911), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t232400 = K2_97703; invoke(t232400, NM(61), SITE(144912), nullptr, uint32_t(0)); })))))}; invoke(t232395, NM(3406), SITE(144913), t232396, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_97707), 2.0) == 0.0)) {
(void)({ const Value t232401 = K2_97703; ({ const Value t232402[] = {Value((num(X_97704) - 2.5)), Value(1.4), Value(9.0)}; invoke(t232401, NM(745), SITE(144914), t232402, uint32_t(3)); }); });
}
return undefined;
}
// bay3 135202
Value w16401(const Call& c) { Globals& G = *now_; (void)c;     Value d_97963 = c[0]; 
return ({ const Value t233235[] = {Value((66.0 - num(({ const Value t233236[] = {d_97963}; call(G.abs9_4444, undefined, t233236, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t233235, uint32_t(3)); });
}
// nevada 135535
Value w16415(const Call& c) { (void)c;     Value R6_98013 = c[0]; 
return (truthy(get(R6_98013, NM(821), SITE(145394))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R6_98013, NM(1657), SITE(145393)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// street 136460
Value w16599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98983 = c[0]; Value q2_98984 = c[1]; Value a2_98985 = c[2]; Value b_98986 = c[3]; Value U2_98987 = c[4]; Value stopNear_98988 = c[5]; 
const Value t234841 = k_98983; needObject(t234841); Value sc_98989 = get(t234841, NM(1245), SITE(146332)); Value L5_98990 = get(t234841, NM(207), SITE(146333)); Value F6_98991 = get(t234841, NM(586), SITE(146334)); Value pt_98992 = get(t234841, NM(3428), SITE(146335)); Value out10_98993 = get(t234841, NM(143), SITE(146336)); Value fine2_98994 = get(t234841, NM(285), SITE(146337));
if (!truthy(fine2_98994)) {
return undefined;
}
bool hall5_98995 = ({ Value t234842 = get(q2_98984, NM(60), SITE(146338)); !equal(t234842, ({ 0.0; undefined; })); }); Value kind3_98996 = (hall5_98995 ? get(q2_98984, NM(83), SITE(146339)) : TX(273)); Value col_98997 = ({ const Value t234843 = element(made(SHAPE(579), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_98996); truthy(t234843) ? t234843 : G.WARM21_3624; }); Value steel_98998 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at19_98999 = Value(function(w16600, "at19", 3, {pt_98992}, 2)); Value w_99000 = get(self, NM(4), SITE(146340)); Value st6_99001 = ({ const Value t234844[] = {made(SHAPE(1940), {w_99000}), ({ const Value t234845[] = {w_99000, q2_98984, Value((-1.0))}; call(G.place32_3723, undefined, t234845, uint32_t(3)); })}; call(G.lookAt_3725, undefined, t234844, uint32_t(2)); });
{ Box* s2_99007 = box(Value((std::ceil((num(a2_98985) / 32.0)) * 32.0)));
for (bool t234846 = false;; t234846 = true) { if (t234846) { s2_99007 = box(s2_99007->v); (void)(s2_99007->v = add(s2_99007->v, Value(32.0)));
 } if (!less(s2_99007->v, b_98986, 0)) break;
{
if (truthy(({ const bool t234854 = (({ Value t234848 = s2_99007->v; less(t234848, add(({ const Value t234847 = get(q2_98984, NM(60), SITE(146341)); !t234847.none() ? t234847 : get(q2_98984, NM(103), SITE(146342)); }), Value(14.0)), 0); }) || ({ Value t234850 = s2_99007->v; less(t234850, Value((num(({ const Value t234849 = get(q2_98984, NM(129), SITE(146343)); !t234849.none() ? t234849 : get(q2_98984, NM(101), SITE(146344)); })) - 14.0)), 1); })); t234854 ? Value(t234854) : ({ const Value t234852 = ({ const Value t234851[] = {w_99000, Value((num(s2_99007->v) - 4.0)), add(s2_99007->v, Value(4.0))}; call(G.locksNear_3590, undefined, t234851, uint32_t(3)); }); ({ const Value t234853[] = {Value(function(w16601, "", 1, {Value(reinterpret_cast<uint64_t>(s2_99007), 0)}, 2))}; invoke(t234852, NM(73), SITE(146345), t234853, uint32_t(1)); }); }); }))) {
continue;
}
Value p_99008 = ({ const Value t234855[] = {s2_99007->v}; call(F6_98991, undefined, t234855, uint32_t(1)); });
for (Walk t234856(listed({Value((-1.0)), Value(1.0)})); t234856.next();) { Value side8_99010 = t234856.now();
{
if (truthy(({ const bool t234858 = less(side8_99010, Value(0.0), 1); !t234858 ? Value(t234858) : ({ const Value t234857[] = {s2_99007->v}; call(stopNear_98988, undefined, t234857, uint32_t(1)); }); }))) {
continue;
}
Value o_99011 = ({ const Value t234859 = self; ({ const Value t234860[] = {side8_99010, p_99008, Value(37.3)}; invoke(t234859, NM(677), SITE(146346), t234860, uint32_t(3)); }); }); double e_99012 = (-num(side8_99010));
(void)({ const Value t234861 = sc_98989; ({ const Value t234862[] = {L5_98990, p_99008, at19_98999, o_99011, Value(0.15), Value(6.4), Value(0.15), steel_98998, Value(0.0), add(U2_98987, Value(3.0))}; invoke(t234861, NM(1097), SITE(146347), t234862, uint32_t(10)); }); });
(void)({ const Value t234863 = sc_98989; ({ const Value t234864[] = {L5_98990, p_99008, at19_98999, add(o_99011, Value((e_99012 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_98998, Value(6.4), add(U2_98987, Value(3.0))}; invoke(t234863, NM(1097), SITE(146348), t234864, uint32_t(10)); }); });
(void)({ const Value t234865 = sc_98989; ({ const Value t234866[] = {L5_98990, p_99008, at19_98999, add(o_99011, Value((e_99012 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_98987, Value(3.0))}; invoke(t234865, NM(1097), SITE(146349), t234866, uint32_t(10)); }); });
(void)({ const Value t234867 = L5_98990; ({ const Value t234868[] = {({ const Value t234869[] = {p_99008, add(o_99011, Value((e_99012 * 0.9))), Value(6.29)}; call(pt_98992, undefined, t234869, uint32_t(3)); }), ({ const Value t234870[] = {p_99008, add(o_99011, Value((e_99012 * 2.2))), Value(6.29)}; call(pt_98992, undefined, t234870, uint32_t(3)); }), ({ const Value t234871[] = {({ const Value t234872[] = {add(s2_99007->v, Value(0.34))}; call(F6_98991, undefined, t234872, uint32_t(1)); }), add(o_99011, Value((e_99012 * 2.2))), Value(6.29)}; call(pt_98992, undefined, t234871, uint32_t(3)); }), ({ const Value t234873[] = {({ const Value t234874[] = {add(s2_99007->v, Value(0.34))}; call(F6_98991, undefined, t234874, uint32_t(1)); }), add(o_99011, Value((e_99012 * 0.9))), Value(6.29)}; call(pt_98992, undefined, t234873, uint32_t(3)); }), col_98997, Value(17.0)}; invoke(t234867, NM(1749), SITE(146350), t234868, uint32_t(6)); }); });
(void)({ const Value t234875 = get(out10_98993, NM(197), SITE(146351)); ({ const Value t234876[] = {made(SHAPE(674), {({ const Value t234877[] = {p_99008, add(o_99011, Value((e_99012 * 1.5))), Value(6.2)}; call(pt_98992, undefined, t234877, uint32_t(3)); }), Value(3.2), ({ const Value t234878 = col_98997; ({ const Value t234879[] = {Value(function(w16602, "", 1, {}, 2))}; invoke(t234878, NM(16), SITE(146352), t234879, uint32_t(1)); }); }), Value(0.75), Value(({ double t234880 = (Jround((num(s2_99007->v) / 32.0)) * 2.0); (t234880 + (less(side8_99010, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t234881[] = {p_99008, add(o_99011, Value((e_99012 * 1.5))), Value(0.12)}; call(pt_98992, undefined, t234881, uint32_t(3)); })})}; invoke(t234875, NM(2), SITE(146353), t234876, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st6_99001, NM(1483), SITE(146354)))) {
return undefined;
}
Value A3_99002 = ({ const Value t234882 = get(q2_98984, NM(60), SITE(146355)); !t234882.none() ? t234882 : get(q2_98984, NM(103), SITE(146356)); }); Value B14_99003 = ({ const Value t234883 = get(q2_98984, NM(129), SITE(146357)); !t234883.none() ? t234883 : get(q2_98984, NM(101), SITE(146358)); });
{ double s2_99014 = (std::ceil((num(get(out10_98993, NM(103), SITE(146359))) / 50.0)) * 50.0);
for (; ({ double t234886 = s2_99014; less(Value(t234886), ({ Value t234885 = get(out10_98993, NM(103), SITE(146360)); add(t234885, get(out10_98993, NM(85), SITE(146361))); }), 0); }); (void)(s2_99014 = (s2_99014 + 50.0))) {
{
if ((({ double t234887 = (s2_99014 + 50.0); less(Value(t234887), add(A3_99002, Value(4.0)), 0); }) || ({ double t234888 = s2_99014; (t234888 > (num(B14_99003) - 4.0)); }))) {
continue;
}
for (Walk t234889(listed({Value((-1.0)), Value(1.0)})); t234889.next();) { Value side8_99015 = t234889.now();
if ((less(side8_99015, Value(0.0), 0) || !truthy(({ const Value t234890[] = {Value((s2_99014 + 25.0))}; call(stopNear_98988, undefined, t234890, uint32_t(1)); })))) {
(void)({ const Value t234891 = get(out10_98993, NM(663), SITE(146362)); ({ const Value t234892[] = {made(SHAPE(2287), {TX(132), q2_98984, Value(s2_99014), side8_99015, Value(1.0), Value(24.4), Value((hall5_98995 ? 11.0 : 3.0))})}; invoke(t234891, NM(2), SITE(146363), t234892, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 137018
Value w16722(const Call& c) { (void)c;   const Value D11_99540 = c.fn->held_()[0];  Value __99560 = c[0]; Value i_99561 = c[1]; 
return ({ Value t235691 = add(TX(13895), i_99561); f16718(t235691, 1.5, 0.0, 0.52, 50.0, f16720(1.5, 0.52, add(TX(13896), add(i_99561, Value(1.0))), undefined), undefined, D11_99540); });
}
// function 138165
Value w16778(const Call& c) { (void)c;     Value s2_99804 = c[0]; 
return Value((less(get(s2_99804, NM(4), SITE(147405)), Value(1.6), 1) && less(get(s2_99804, NM(140), SITE(147406)), Value(1.4), 1)));
}
// constructor 138645
Value w16811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236087 = self; invoke(t236087, NM(1127), SITE(147417), nullptr, uint32_t(0)); });
return self;
}
// function 141148
Value w16939(const Call& c) { (void)c;     Value t_100375 = c[0]; 
return listed({Value((num(get(t_100375, NM(103), SITE(148357))) - 56.0)), Value((num(get(t_100375, NM(103), SITE(148358))) - 40.0)), Value((num(get(t_100375, NM(103), SITE(148359))) - 26.0)), Value((num(get(t_100375, NM(103), SITE(148360))) - 16.0)), Value((num(get(t_100375, NM(103), SITE(148361))) - 9.0)), Value((num(get(t_100375, NM(103), SITE(148362))) - 4.0)), Value((num(get(t_100375, NM(103), SITE(148363))) - 0.01)), add(get(t_100375, NM(103), SITE(148364)), Value(0.01)), Value((num(get(t_100375, NM(101), SITE(148365))) - 0.01)), add(get(t_100375, NM(101), SITE(148366)), Value(0.01)), add(get(t_100375, NM(101), SITE(148367)), Value(4.0)), add(get(t_100375, NM(101), SITE(148368)), Value(9.0)), add(get(t_100375, NM(101), SITE(148369)), Value(16.0)), add(get(t_100375, NM(101), SITE(148370)), Value(26.0)), add(get(t_100375, NM(101), SITE(148371)), Value(40.0)), add(get(t_100375, NM(101), SITE(148372)), Value(56.0))});
}
// sub2 145045
Value w17333(const Call& c) { (void)c;     Value a2_102627 = c[0]; Value b_102628 = c[1]; 
return ({ const Value t242222 = a2_102627; ({ const Value t242223[] = {Value(function(w17334, "", 2, {b_102628}, 2))}; invoke(t242222, NM(16), SITE(153014), t242223, uint32_t(1)); }); });
}
// function 145061
Value w17340(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_102638 = c.fn->held_()[0]; const double w_102640 = num(c.fn->held_()[1]); const Value c2_102639 = c.fn->held_()[2]; const double y_102642 = num(c.fn->held_()[3]); const double h4_102641 = num(c.fn->held_()[4]);  Value k_102643 = c[0]; Value n3_102644 = c[1]; 
double x_102645 = ({ double t242254 = std::ceil((num(get(t_102638, NM(846), SITE(153031))) * 0.06)); (t242254 + (num(n3_102644) * w_102640)); });
if (truthy(element(G.TONES_4762, k_102643))) {
{
(void)({ const Value t242255 = element(G.TONES_4762, k_102643); set(c2_102639, NM(27), t242255, SITE(153032)); t242255; });
(void)({ const Value t242256 = c2_102639; ({ const Value t242257[] = {Value(x_102645), Value(y_102642), Value(w_102640), Value(h4_102641)}; invoke(t242256, NM(46), SITE(153033), t242257, uint32_t(4)); }); });
(void)({ Value t242259 = get(self, NM(3549), SITE(153036)); ({ const Value t242258 = listed({Value(((x_102645 + (w_102640 / 2.0)) / num(get(t_102638, NM(846), SITE(153034))))), Value(((y_102642 + (h4_102641 / 2.0)) / num(get(t_102638, NM(1962), SITE(153035)))))}); put(t242259, k_102643, t242258); t242258; }); });
}
} else {
{
(void)({ const Value t242260 = TX(13929); set(c2_102639, NM(27), t242260, SITE(153037)); t242260; });
(void)({ const Value t242261 = c2_102639; ({ const Value t242262[] = {Value(x_102645), Value(y_102642), Value((w_102640 * 3.0)), Value(h4_102641)}; invoke(t242261, NM(46), SITE(153038), t242262, uint32_t(4)); }); });
(void)({ const Value t242263 = TX(5552); set(c2_102639, NM(27), t242263, SITE(153039)); t242263; });
double n4_102646 = 9.0; double s2_102647 = ((w_102640 * 3.0) / n4_102646);
{ double i_102648 = 0.0;
for (; (i_102648 < n4_102646); (i_102648 = (i_102648 + 1.0))) {
(void)({ const Value t242265 = c2_102639; ({ const Value t242266[] = {Value((x_102645 + ((i_102648 + 0.5) * s2_102647))), Value(y_102642), Value((s2_102647 * 0.5)), Value(h4_102641)}; invoke(t242265, NM(46), SITE(153040), t242266, uint32_t(4)); }); });
} }
(void)({ const Value t242267 = listed({Value((x_102645 / num(get(t_102638, NM(846), SITE(153041))))), Value(((x_102645 + (w_102640 * 3.0)) / num(get(t_102638, NM(846), SITE(153042))))), Value(((y_102642 + (h4_102641 / 2.0)) / num(get(t_102638, NM(1962), SITE(153043)))))}); set(self, NM(1751), t242267, SITE(153044)); t242267; });
}
}
return undefined;
}
// rounded 145143
Value w17366(const Call& c) { (void)c;     Value w_102742 = c[0]; Value y02_102743 = c[1]; Value y12_102744 = c[2]; Value z_102745 = c[3]; Value t242414 = c[4]; if (t242414.undef()) t242414 = Value(0.3); Value r4_102746 = t242414; 
return listed({listed({Value((-num(w_102742))), y02_102743, z_102745}), listed({w_102742, y02_102743, z_102745}), listed({w_102742, Value((num(y12_102744) - ((num(y12_102744) - num(y02_102743)) * num(r4_102746)))), z_102745}), listed({Value((num(w_102742) * (1.0 - (num(r4_102746) * 0.6)))), y12_102744, z_102745}), listed({Value(({ double t242415 = (-num(w_102742)); (t242415 * (1.0 - (num(r4_102746) * 0.6))); })), y12_102744, z_102745}), listed({Value((-num(w_102742))), Value((num(y12_102744) - ((num(y12_102744) - num(y02_102743)) * num(r4_102746)))), z_102745})});
}
// levelName 145897
Value w17451(const Call& c) { Globals& G = *now_; (void)c;     Value level2_103038 = c[0]; Value r4_103039 = c[1]; 
return ({ Value t243236 = get(element(G.LEVELS3_4795, level2_103038), NM(91), SITE(153916)); add(t243236, (truthy(lengthOf(({ const Value t243235[] = {level2_103038, r4_103039}; call(G.changed_4796, undefined, t243235, uint32_t(2)); }), SITE(153917))) ? TX(13952) : TX(2))); });
}
// function 147757
Value w17593(const Call& c) { Globals& G = *now_; (void)c;   const Value o_103930 = c.fn->held_()[0]; const Value H7_103923 = c.fn->held_()[1];   
return ({ const Value t245585[] = {o_103930, H7_103923}; call(G.stands2_4899, undefined, t245585, uint32_t(2)); });
}
// beam 147839
Value w17605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_103999 = c[0]; Value A3_104000 = c[1]; Value K2_104001 = c[2]; Value L5_104002 = c[3]; 
return (truthy(({ const Value t245700 = ({ const Value t245699[] = {o_103999}; call(G.unlit_4894, undefined, t245699, uint32_t(1)); }); truthy(t245700) ? t245700 : Value((less(get(o_103999, NM(174), SITE(156019)), Value(2.0), 1) && !truthy(get(o_103999, NM(1135), SITE(156020))))); })) ? Value(0.0) : ({ const Value t245697[] = {L5_104002, ({ const Value t245698[] = {get(get(A3_104000, NM(4), SITE(156015)), NM(492), SITE(156016)), Value(991.0), Value(double(i32(num(get(o_103999, NM(80), SITE(156017)))) | i32(0.0)))}; call(G.hash_268, undefined, t245698, uint32_t(3)); }), get(K2_104001, NM(1320), SITE(156018))}; call(G.driver2_2594, undefined, t245697, uint32_t(3)); }));
}
// function 149616
Value w17765(const Call& c) { (void)c;   const Value po_104959 = c.fn->held_()[0]; const double k_104971 = num(c.fn->held_()[1]); const Value c2_104968 = c.fn->held_()[2];  const Value t248396 = listOf(c[0]); Value l_104999 = element(t248396, 1.0); Value w_105000 = element(t248396, 2.0); Value e_105001 = element(t248396, 3.0); Value i_105002 = c[1]; 
(void)({ const Value t248397 = po_104959; ({ const Value t248398[] = {listed({element(l_104999, 0.0), element(l_104999, 1.0), element(l_104999, 2.0), Value((num(w_105000) * k_104971))}), Value((4.0 + (num(i_105002) * 4.0)))}; invoke(t248397, NM(76), SITE(158389), t248398, uint32_t(2)); }); });
(void)({ double t248399 = (num(e_105001) * k_104971); f17764(t248399, element(l_104999, 4.0), c2_104968); });
return undefined;
}
// function 151160
Value w17888(const Call& c) { (void)c;   const double belt2_105812 = num(c.fn->held_()[0]);  Value p_105817 = c[0]; 
return Value(less(element(p_105817, 1.0), Value(belt2_105812), 0));
}
// pat 151384
Value w17918(const Call& c) { Globals& G = *now_; (void)c;     Value o_105903 = c[0]; Value u_105904 = c[1]; 
(void)({ const Value t250345[] = {o_105903, Value(G.STAND2_5032), Value(3.0), Value(14.0), TX(2299), TX(3020)}; call(G.pose3_5048, undefined, t250345, uint32_t(6)); });
(void)({ const double t250346 = 0.36; put(o_105903, Value(11.0), Value(t250346)); t250346; });
(void)({ const double t250348 = ((-0.12) + ({ double t250347 = (0.06 * std::fabs(std::sin(((num(u_105904) * G.TAU63_5008) * 1.3)))); (t250347 * (less(u_105904, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_105903, Value(12.0), Value(t250348)); t250348; });
return undefined;
}
// mix13 153739
Value w18058(const Call& c) { (void)c;     Value a2_106887 = c[0]; Value b_106888 = c[1]; Value f3_106889 = c[2]; 
return add(a2_106887, Value(((num(b_106888) - num(a2_106887)) * num(f3_106889))));
}
// pace 153889
Value w18072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106939 = c[0]; Value v_106940 = c[1]; 
Value m3_106941 = get(self, NM(302), SITE(162968));
if (truthy(m3_106941)) {
{
(void)({ const bool t253800 = true; set(self, NM(3813), Value(t253800), SITE(162969)); t253800; });
(void)({ const Value t253801 = x_106939; set(m3_106941, NM(7), t253801, SITE(162970)); t253801; });
(void)({ const Value t253802 = v_106940; set(m3_106941, NM(2863), t253802, SITE(162971)); t253802; });
(void)({ const double t253804 = ({ const double t253803 = 0.0; set(m3_106941, NM(4), Value(t253803), SITE(162972)); t253803; }); set(m3_106941, NM(3814), Value(t253804), SITE(162973)); t253804; });
}
}
return undefined;
}
// function 154176
Value w18090(const Call& c) { (void)c;   const Value k_107191 = c.fn->held_()[0];  Value n3_107192 = c[0]; 
return Value((num(n3_107192) * num(k_107191)));
}
// sparks 154208
Value w18091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107208 = c[0]; Value q2_107209 = c[1]; 
Value f3_107210 = get(self, NM(767), SITE(163446));
if (!truthy(({ Value t254344; t254344 = ({ const Value t254345 = f3_107210; if (t254345.none()) goto L254343; get(t254345, NM(1195), SITE(163447)); }); L254343: t254344; }))) {
return undefined;
}
Value l_107211 = get(A3_107208, NM(3621), SITE(163448)); Value e_107212 = get(A3_107208, NM(287), SITE(163449));
double n3_107213 = 0.0; double mx_107214 = 0.0; double my_107215 = 0.0; double mz_107216 = 0.0;
for (Walk t254346((truthy(({ const Value t254347 = get(self, NM(147), SITE(163454)); !truthy(t254347) ? t254347 : Value(!truthy(get(self, NM(484), SITE(163455)))); })) ? listed({get(f3_107210, NM(1195), SITE(163450)), get(get(self, NM(147), SITE(163451)), NM(1195), SITE(163452))}) : listed({get(f3_107210, NM(1195), SITE(163453))}))); t254346.next();) { Value K2_107217 = t254346.now();
{ double i_107218 = 0.0;
for (; ({ double t254349 = i_107218; less(Value(t254349), lengthOf(K2_107217, SITE(163456)), 0); }); (void)(i_107218 = (i_107218 + 6.0))) {
{
if (!less(element(K2_107217, (i_107218 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_107219 = ({ Value t254350 = element(K2_107217, (i_107218 + 4.0)); (num(t254350) / num(element(K2_107217, (i_107218 + 5.0)))); }); double s2_107220 = (i_107218 / 6.0); double age2_107221 = ({ Value t254351 = element(K2_107217, (i_107218 + 5.0)); (num(t254351) - num(element(K2_107217, (i_107218 + 4.0)))); }); double sv_107222 = ((num(({ const Value t254352[] = {Value((s2_107220 + 3.0))}; call(G.rand_5092, undefined, t254352, uint32_t(1)); })) - 0.5) * 5.0); Value z_107223 = ({ double t254357 = ((equal(get(self, NM(83), SITE(163466)), TX(2787)) ? (({ double t254354 = (num(({ const Value t254353[] = {Value(s2_107220)}; call(G.rand_5092, undefined, t254353, uint32_t(1)); })) - 0.5); (t254354 * num(get(get(self, NM(186), SITE(163457)), NM(4), SITE(163458)))); }) * 0.8) : (equal(get(self, NM(83), SITE(163465)), TX(11934)) ? (num(get(get(self, NM(186), SITE(163459)), NM(4), SITE(163460))) * 0.42) : (truthy(get(self, NM(1439), SITE(163464))) ? ({ Value t254355 = element(get(self, NM(1439), SITE(163461)), 1.0); (num(t254355) - num(get(get(self, NM(124), SITE(163462)), NM(271), SITE(163463)))); }) : ((num(({ const Value t254356[] = {Value(s2_107220)}; call(G.rand_5092, undefined, t254356, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_107222 * age2_107221) * 0.6)); add(Value(t254357), get(get(self, NM(124), SITE(163467)), NM(271), SITE(163468))); }); Value p_107224 = ({ const Value t254358 = self; ({ const Value t254359[] = {A3_107208, q2_107209, element(K2_107217, i_107218), z_107223, Value(Jmax(0.02, num(element(K2_107217, (i_107218 + 1.0)))))}; invoke(t254358, NM(81), SITE(163469), t254359, uint32_t(5)); }); }); Value at19_107225 = get(({ const Value t254360 = get(A3_107208, NM(1556), SITE(163470)); ({ const Value t254361[] = {({ Value t254362 = get(q2_107209, NM(81), SITE(163471)); add(t254362, element(K2_107217, i_107218)); }), Value(object())}; invoke(t254360, NM(81), SITE(163472), t254361, uint32_t(2)); }); }), NM(60), SITE(163473)); double x_107226 = ({ Value t254363 = element(p_107224, 0.0); (num(t254363) - num(element(e_107212, 0.0))); }); double y_107227 = ({ Value t254364 = element(p_107224, 1.0); (num(t254364) - num(element(e_107212, 1.0))); }); double w_107228 = ({ Value t254365 = element(p_107224, 2.0); (num(t254365) - num(element(e_107212, 2.0))); }); double deep4_107229 = ({ double t254366 = (x_107226 * num(element(get(A3_107208, NM(1822), SITE(163474)), 0.0))); (t254366 + (w_107228 * num(element(get(A3_107208, NM(1822), SITE(163475)), 2.0)))); });
(void)(n3_107213 = (n3_107213 + h4_107219));
(void)(mx_107214 = ({ double t254367 = mx_107214; (t254367 + (num(element(p_107224, 0.0)) * h4_107219)); }));
(void)(my_107215 = ({ double t254368 = my_107215; (t254368 + (num(z_107223) * h4_107219)); }));
(void)(mz_107216 = ({ double t254369 = mz_107216; (t254369 + (num(element(p_107224, 2.0)) * h4_107219)); }));
if (((deep4_107229 < 0.45) || ({ Value t254370 = add(get(A3_107208, NM(3625), SITE(163476)), Value(54.0)); less(t254370, lengthOf(l_107211, SITE(163477)), 1); }))) {
continue;
}
double len3_107230 = (0.014 + (0.01 * num(({ const Value t254371[] = {Value((s2_107220 + 9.0))}; call(G.rand_5092, undefined, t254371, uint32_t(1)); })))); double v_107231 = ({ Value t254374 = element(K2_107217, (i_107218 + 2.0)); (num(t254374) - (num(({ const Value t254373 = ({ const Value t254372 = get(f3_107210, NM(296), SITE(163478)); truthy(t254372) ? t254372 : get(self, NM(1110), SITE(163479)); }); truthy(t254373) ? t254373 : Value(0.0); })) * 0.7)); }); Value d_107232 = listed({Value(((-((std::sin(num(at19_107225)) * v_107231) + (std::cos(num(at19_107225)) * sv_107222))) * len3_107230)), Value(((-num(element(K2_107217, (i_107218 + 3.0)))) * len3_107230)), Value((((std::cos(num(at19_107225)) * v_107231) - (std::sin(num(at19_107225)) * sv_107222)) * len3_107230))}); Value c2_107233 = ((h4_107219 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_107219 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_107219 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_107234 = listed({Value((x_107226 + (num(element(d_107232, 0.0)) / 2.0))), Value((y_107227 + (num(element(d_107232, 1.0)) / 2.0))), Value((w_107228 + (num(element(d_107232, 2.0)) / 2.0)))});
Value X_107235 = listed({Value(({ double t254377 = ({ Value t254375 = element(d_107232, 1.0); (num(t254375) * num(element(m3_107234, 2.0))); }); (t254377 - ({ Value t254376 = element(d_107232, 2.0); (num(t254376) * num(element(m3_107234, 1.0))); })); })), Value(({ double t254380 = ({ Value t254378 = element(d_107232, 2.0); (num(t254378) * num(element(m3_107234, 0.0))); }); (t254380 - ({ Value t254379 = element(d_107232, 0.0); (num(t254379) * num(element(m3_107234, 2.0))); })); })), Value(({ double t254383 = ({ Value t254381 = element(d_107232, 0.0); (num(t254381) * num(element(m3_107234, 1.0))); }); (t254383 - ({ Value t254382 = element(d_107232, 1.0); (num(t254382) * num(element(m3_107234, 0.0))); })); }))});
double r4_107236 = ((0.007 + (deep4_107229 * 0.0016)) / Jmax(0.000001, num(({ const Value t254384 = global(NM(14), SITE(163480)); ({ Arr* t254385 = array(1); spread(t254385, X_107235); const Value t254385r = invoke(t254384, NM(1881), SITE(163481), t254385->a, uint32_t(t254385->n)); keep(t254385); t254385r; }); }))));
(void)(X_107235 = ({ const Value t254386 = X_107235; ({ const Value t254387[] = {Value(function(w18092, "", 1, {Value(r4_107236)}, 2))}; invoke(t254386, NM(16), SITE(163482), t254387, uint32_t(1)); }); }));
Value j_107237 = get(A3_107208, NM(3625), SITE(163483));
for (Walk t254388(G.CORN3_5095); t254388.next();) { const Value t254389 = listOf(t254388.now()); Value u_107239 = element(t254389, 0.0); Value t_107240 = element(t254389, 1.0);
{
double b_107241 = (less(t_107240, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t254393 = ({ const double t254391 = num(j_107237); j_107237 = Value((t254391 + 1.0)); t254391; }); ({ const double t254392 = ({ double t254390 = (x_107226 + ((num(element(X_107235, 0.0)) * num(u_107239)) * 2.4)); (t254390 + (num(element(d_107232, 0.0)) * b_107241)); }); put(l_107211, Value(t254393), Value(t254392)); t254392; }); });
(void)({ double t254397 = ({ const double t254395 = num(j_107237); j_107237 = Value((t254395 + 1.0)); t254395; }); ({ const double t254396 = ({ double t254394 = (y_107227 + ((num(element(X_107235, 1.0)) * num(u_107239)) * 2.4)); (t254394 + (num(element(d_107232, 1.0)) * b_107241)); }); put(l_107211, Value(t254397), Value(t254396)); t254396; }); });
(void)({ double t254401 = ({ const double t254399 = num(j_107237); j_107237 = Value((t254399 + 1.0)); t254399; }); ({ const double t254400 = ({ double t254398 = (w_107228 + ((num(element(X_107235, 2.0)) * num(u_107239)) * 2.4)); (t254398 + (num(element(d_107232, 2.0)) * b_107241)); }); put(l_107211, Value(t254401), Value(t254400)); t254400; }); });
(void)({ const Value t254403 = u_107239; put(l_107211, Value(({ const double t254402 = num(j_107237); j_107237 = Value((t254402 + 1.0)); t254402; })), t254403); t254403; });
(void)({ const double t254405 = 0.0; put(l_107211, Value(({ const double t254404 = num(j_107237); j_107237 = Value((t254404 + 1.0)); t254404; })), Value(t254405)); t254405; });
(void)({ double t254408 = ({ const double t254406 = num(j_107237); j_107237 = Value((t254406 + 1.0)); t254406; }); ({ const Value t254407 = element(c2_107233, 0.0); put(l_107211, Value(t254408), t254407); t254407; }); });
(void)({ double t254411 = ({ const double t254409 = num(j_107237); j_107237 = Value((t254409 + 1.0)); t254409; }); ({ const Value t254410 = element(c2_107233, 1.0); put(l_107211, Value(t254411), t254410); t254410; }); });
(void)({ double t254414 = ({ const double t254412 = num(j_107237); j_107237 = Value((t254412 + 1.0)); t254412; }); ({ const Value t254413 = element(c2_107233, 2.0); put(l_107211, Value(t254414), t254413); t254413; }); });
(void)({ const double t254416 = (truthy(b_107241) ? 0.0 : 1.0); put(l_107211, Value(({ const double t254415 = num(j_107237); j_107237 = Value((t254415 + 1.0)); t254415; })), Value(t254416)); t254416; });
}
}
(void)({ const Value t254417 = j_107237; set(A3_107208, NM(3625), t254417, SITE(163484)); t254417; });
}
} }
}
if ((n3_107213 > 0.5)) {
(void)({ const Value t254418 = A3_107208; ({ const Value t254419[] = {listed({Value(({ double t254420 = mx_107214; (t254420 / n3_107213); })), add(get(({ const Value t254421 = get(A3_107208, NM(1556), SITE(163485)); ({ const Value t254422[] = {get(q2_107209, NM(81), SITE(163486)), Value(object())}; invoke(t254421, NM(81), SITE(163487), t254422, uint32_t(2)); }); }), NM(8), SITE(163488)), Value(0.05)), Value(({ double t254423 = mz_107216; (t254423 / n3_107213); }))}), Value(Jmin(3.2, (0.6 + (n3_107213 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_107213 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t254418, NM(1044), SITE(163489), t254419, uint32_t(5)); }); });
}
(void)({ my_107215; undefined; });
if (less(get(self, NM(1318), SITE(163490)), Value(0.03), 1)) {
{
Value p_107242 = ({ const Value t254424 = self; ({ const Value t254425[] = {A3_107208, q2_107209, ({ const Value t254426 = self; invoke(t254426, NM(2000), SITE(163491), nullptr, uint32_t(0)); }), get(get(self, NM(124), SITE(163492)), NM(271), SITE(163493)), Value(0.05)}; invoke(t254424, NM(81), SITE(163494), t254425, uint32_t(5)); }); });
(void)({ const Value t254427 = A3_107208; ({ const Value t254428[] = {p_107242, Value((2.4 + (3.0 * num(get(self, NM(1318), SITE(163495)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t254429[] = {Value((num(get(self, NM(1318), SITE(163496))) * 3.0))}; call(G.clamp20_5086, undefined, t254429, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t254427, NM(1044), SITE(163497), t254428, uint32_t(5)); }); });
(void)({ const Value t254430 = A3_107208; ({ const Value t254431[] = {listed({element(p_107242, 0.0), add(element(p_107242, 1.0), Value(1.0)), element(p_107242, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1318), SITE(163498)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t254437 = (0.34 * num(({ const Value t254432[] = {Value((num(get(self, NM(1318), SITE(163499))) * 3.0))}; call(G.clamp20_5086, undefined, t254432, uint32_t(1)); }))); (t254437 * (0.25 + (0.75 * num(({ const Value t254433[] = {Value(((({ double t254436 = ({ Value t254434 = element(p_107242, 0.0); (num(t254434) - num(element(e_107212, 0.0))); }); Jhypot(t254436, ({ Value t254435 = element(p_107242, 2.0); (num(t254435) - num(element(e_107212, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp20_5086, undefined, t254433, uint32_t(1)); }))))); }))}; invoke(t254430, NM(1044), SITE(163500), t254431, uint32_t(4)); }); });
}
}
return undefined;
}
// shove 157035
Value w18364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_108283 = c[0]; 
(void)({ const Value t257811 = self; const Value t257813 = get(t257811, NM(8), SITE(166881)); const Value t257814 = add(t257813, m3_108283); set(t257811, NM(8), t257814, SITE(166882)); t257814; });
return undefined;
}
// stop 157145
Value w18369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wall6_108338 = c[0]; Value h4_108339 = c[1]; Value hard_108340 = c[2]; Value t258000 = c[3]; if (t258000.undef()) t258000 = Value(0.0); Value push_108341 = t258000; Value t258001 = c[4]; if (t258001.undef()) t258001 = Value(8.0); Value A3_108342 = t258001; 
if (!truthy(wall6_108338)) {
return undefined;
}
double s2_108343 = (({ Value t258003 = get(self, NM(8), SITE(167026)); less(t258003, element(wall6_108338, 0.0), 0); }) ? (-1.0) : (({ Value t258002 = get(self, NM(8), SITE(167025)); less(t258002, element(wall6_108338, 1.0), 1); }) ? 1.0 : 0.0));
if (!truthy(s2_108343)) {
return undefined;
}
(void)({ const Value t258004 = ((s2_108343 < 0.0) ? element(wall6_108338, 0.0) : element(wall6_108338, 1.0)); set(self, NM(8), t258004, SITE(167027)); t258004; });
double u_108344 = (num(get(self, NM(850), SITE(167028))) * s2_108343);
if (truthy(({ const Value t258005 = hard_108340; !truthy(t258005) ? t258005 : Value(!truthy(element(hard_108340, ((s2_108343 < 0.0) ? 0.0 : 1.0)))); }))) {
{
if (!truthy(get(self, NM(2062), SITE(167029)))) {
{
(void)({ const double t258006 = Jmax(u_108344, 0.0); set(self, NM(452), Value(t258006), SITE(167030)); t258006; });
(void)({ const Value t258007 = self; ({ const Value t258008[] = {Value(u_108344), A3_108342}; invoke(t258007, NM(3915), SITE(167031), t258008, uint32_t(2)); }); });
if ((u_108344 > 1.0)) {
(void)({ const Value t258009 = self; const Value t258011 = get(t258009, NM(2995), SITE(167032)); const double t258012 = (num(t258011) - Jmin(5.0, (0.6 * (u_108344 - 1.0)))); set(t258009, NM(2995), Value(t258012), SITE(167033)); t258012; });
}
}
}
(void)({ const double t258013 = s2_108343; set(self, NM(2062), Value(t258013), SITE(167034)); t258013; });
(void)({ const double t258014 = (truthy(get(self, NM(761), SITE(167035))) ? 0.0 : ((-s2_108343) * 0.9)); set(self, NM(850), Value(t258014), SITE(167036)); t258014; });
return undefined;
}
}
(void)({ const Value t258015 = self; ({ const Value t258016[] = {Value(u_108344), A3_108342}; invoke(t258015, NM(3915), SITE(167037), t258016, uint32_t(2)); }); });
{
double p_108345 = Jmax(0.0, (num(push_108341) * s2_108343));
(void)({ const double t258017 = Jmax(num(get(self, NM(2341), SITE(167038))), p_108345); set(self, NM(2341), Value(t258017), SITE(167039)); t258017; });
(void)({ const Value t258018 = self; const Value t258020 = get(t258018, NM(1538), SITE(167040)); const Value t258021 = add(t258020, Value((0.5 * p_108345))); set(t258018, NM(1538), t258021, SITE(167041)); t258021; });
}
if ((u_108344 > 0.0)) {
{
if (((u_108344 > 0.25) && !less(({ Value t258023; t258023 = ({ const Value t258024 = get(self, NM(1070), SITE(167042)); if (t258024.none()) goto L258022; get(t258024, NM(296), SITE(167043)); }); L258022: t258023; }), Value(u_108344), 1))) {
(void)({ const Value t258025 = made(SHAPE(2536), {Value((-s2_108343)), Value(u_108344)}); set(self, NM(1070), t258025, SITE(167044)); t258025; });
}
(void)({ const Value t258026 = self; const Value t258028 = get(t258026, NM(1538), SITE(167045)); const Value t258029 = add(t258028, Value(((0.5 * u_108344) / num(h4_108339)))); set(t258026, NM(1538), t258029, SITE(167046)); t258029; });
(void)({ const double t258030 = ((-s2_108343) * ((u_108344 > 0.6) ? (0.22 * u_108344) : 0.0)); set(self, NM(850), Value(t258030), SITE(167047)); t258030; });
}
}
return undefined;
}
// round 157626
Value w18407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108536 = c[0]; Value x_108537 = c[1]; Value v_108538 = c[2]; Value y_108539 = c[3]; 
Value X_108540 = get(self, NM(1556), SITE(167553)); double far8_108541 = ({ double t258541 = (14.0 + (2.2 * num(v_108538))); (t258541 + ((num(v_108538) * num(v_108538)) / 12.0)); });
Value b_108542 = null; double gap3_108543 = far8_108541;
{ double i_108549 = 0.0;
for (; ({ double t258543 = i_108549; less(Value(t258543), get(H7_108536, NM(126), SITE(167554)), 0); }); (i_108549 = (i_108549 + 1.0))) {
{
Value o_108550 = ({ Value t258544 = get(H7_108536, NM(292), SITE(167555)); element(t258544, i_108549); });
if ((equal(o_108550, self) || !truthy(({ const Value t258545[] = {o_108550}; call(G.lame_5270, undefined, t258545, uint32_t(1)); })))) {
continue;
}
double g_108551 = ({ double t258548 = ({ Value t258546 = get(o_108550, NM(103), SITE(167556)); (num(t258546) - num(get(self, NM(103), SITE(167557)))); }); (t258548 - (num(({ Value t258547 = get(o_108550, NM(85), SITE(167558)); add(t258547, get(self, NM(85), SITE(167559))); })) / 2.0)); }); double h5_108552 = (num(({ Value t258549 = get(o_108550, NM(4), SITE(167560)); add(t258549, get(self, NM(4), SITE(167561))); })) / 2.0);
if ((((g_108551 < ((-num(({ Value t258550 = get(o_108550, NM(85), SITE(167562)); add(t258550, get(self, NM(85), SITE(167563))); }))) * 0.7)) || (g_108551 > gap3_108543)) || ((std::fabs((num(get(o_108550, NM(8), SITE(167564))) - num(y_108539))) > (h5_108552 + 0.55)) && ({ double t258555 = std::fabs(({ Value t258551 = get(o_108550, NM(8), SITE(167565)); (num(t258551) - num(get(self, NM(8), SITE(167566)))); })); less(Value(t258555), (equal(o_108550, get(self, NM(3920), SITE(167567))) ? add(({ Value t258554 = ({ const Value t258552[] = {o_108550}; call(G.halfWide_5192, undefined, t258552, uint32_t(1)); }); add(t258554, ({ const Value t258553[] = {self}; call(G.halfWide_5192, undefined, t258553, uint32_t(1)); })); }), Value(0.15)) : Value((h5_108552 + 0.12))), 1); })))) {
continue;
}
(void)(b_108542 = o_108550);
(void)(gap3_108543 = g_108551);
}
} }
(void)({ const Value t258556 = b_108542; set(self, NM(3920), t258556, SITE(167568)); t258556; });
if (!truthy(b_108542)) {
return y_108539;
}
double h4_108544 = (num(({ Value t258557 = get(b_108542, NM(4), SITE(167569)); add(t258557, get(self, NM(4), SITE(167570))); })) / 2.0);
if ((std::fabs((num(get(b_108542, NM(8), SITE(167571))) - num(y_108539))) > (h4_108544 + 0.5))) {
return (truthy(({ const bool t258561 = ((less(v_108538, Value(6.0), 1) || (gap3_108543 < 0.0)) || (std::fabs(({ Value t258558 = get(b_108542, NM(8), SITE(167573)); (num(t258558) - num(get(self, NM(8), SITE(167574)))); })) > (h4_108544 * 0.6))); t258561 ? Value(t258561) : ({ const Value t258559 = self; ({ const Value t258560[] = {H7_108536, y_108539, v_108538, get(self, NM(8), SITE(167575)), b_108542}; invoke(t258559, NM(530), SITE(167576), t258560, uint32_t(5)); }); }); })) ? y_108539 : get(self, NM(8), SITE(167572)));
}
double lo_108545 = (-99.0); double hi_108546 = 99.0;
{ double q2_108553 = 0.0;
for (; (q2_108553 <= 2.0); (q2_108553 = (q2_108553 + 1.0))) {
{
Value k_108554 = ({ const Value t258563 = X_108540; ({ const Value t258564[] = {add(x_108537, Value((({ double t258565 = q2_108553; (t258565 * Jmax(6.0, (gap3_108543 + 6.0))); }) / 2.0)))}; invoke(t258563, NM(152), SITE(167577), t258564, uint32_t(1)); }); });
(void)(lo_108545 = ({ double t258568 = lo_108545; Jmax(t258568, num(({ const Value t258566 = self; ({ const Value t258567[] = {k_108554}; invoke(t258566, NM(3928), SITE(167578), t258567, uint32_t(1)); }); }))); }));
(void)(hi_108546 = ({ double t258571 = hi_108546; Jmin(t258571, num(({ const Value t258569 = self; ({ const Value t258570[] = {k_108554}; invoke(t258569, NM(3929), SITE(167579), t258570, uint32_t(1)); }); }))); }));
}
} }
double d_108547 = ({ Value t258572 = get(self, NM(8), SITE(167580)); (num(t258572) - num(get(b_108542, NM(8), SITE(167581)))); }); double one11_108548 = ((std::fabs(d_108547) > 0.3) ? Jsign(d_108547) : (({ double t258575 = ({ double t258573 = hi_108546; (t258573 - num(get(b_108542, NM(8), SITE(167582)))); }); (t258575 > ({ Value t258574 = get(b_108542, NM(8), SITE(167583)); (num(t258574) - lo_108545); })); }) ? 1.0 : (-1.0)));
for (Walk t258576(listed({Value(one11_108548), Value((-one11_108548))})); t258576.next();) { Value q2_108555 = t258576.now();
{
Value z_108556 = ({ Value t258577 = get(b_108542, NM(8), SITE(167584)); add(t258577, Value((num(q2_108555) * (h4_108544 + 0.7)))); });
(void)(z_108556 = ({ const Value t258578[] = {z_108556, Value(lo_108545), Value(hi_108546)}; call(G.clamp4_264, undefined, t258578, uint32_t(3)); }));
if (truthy(({ const bool t258582 = (std::fabs(({ Value t258579 = z_108556; (num(t258579) - num(get(b_108542, NM(8), SITE(167585)))); })) >= (h4_108544 + 0.3)); !t258582 ? Value(t258582) : ({ const Value t258580 = self; ({ const Value t258581[] = {H7_108536, z_108556, v_108538, get(self, NM(8), SITE(167586)), b_108542}; invoke(t258580, NM(530), SITE(167587), t258581, uint32_t(5)); }); }); }))) {
return z_108556;
}
}
}
return ((gap3_108543 < 0.0) ? get(self, NM(8), SITE(167588)) : y_108539);
}
// plain 158115
Value w18455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259085 = ({ const Value t259084 = ({ Value t259082; t259082 = ({ const Value t259083 = get(self, NM(1392), SITE(168118)); if (t259083.none()) goto L259081; get(t259083, NM(2029), SITE(168119)); }); L259081: t259082; }); truthy(t259084) ? t259084 : get(self, NM(3941), SITE(168120)); }); truthy(t259085) ? t259085 : TX(14296); });
}
// function 158853
Value w18518(const Call& c) { (void)c;     Value p_108958 = c[0]; 
return Value(less(get(p_108958, NM(4007), SITE(169101)), Value(1.0), 1));
}
// function 159387
Value w18589(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_109189 = c.fn->held_()[0];  Value c2_109193 = c[0]; 
return ({ const Value t260861 = ({ const Value t260858 = get(c2_109193, NM(80), SITE(170004)); ({ const Value t260859[] = {kind3_109189}; invoke(t260858, NM(201), SITE(170005), t260859, uint32_t(1)); }); }); !truthy(t260861) ? t260861 : Value(({ Value t260860 = get(c2_109193, NM(80), SITE(170006)); !equal(t260860, get(self, NM(4054), SITE(170007))); })); });
}
// at16 159496
Value w18598(const Call& c) { (void)c;     Value e_109228 = c[0]; Value r4_109229 = restArgs(c, 1); 
return Value((truthy(({ const Value t261015 = r4_109229; ({ const Value t261016[] = {get(e_109228, NM(650), SITE(170157))}; invoke(t261015, NM(443), SITE(170158), t261016, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 159549
Value w18647(const Call& c) { Globals& G = *now_; (void)c;     Value e_109283 = c[0]; 
return Value((({ Value t261407 = ({ const Value t261404[] = {e_109283, TX(2106), TX(2105), TX(1255)}; call(G.at16_5324, undefined, t261404, uint32_t(4)); }); (num(t261407) * num(({ const Value t261405 = e_109283; ({ const Value t261406[] = {Value(0.0), Value(5.0)}; invoke(t261405, NM(651), SITE(170356), t261406, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159552
Value w18650(const Call& c) { Globals& G = *now_; (void)c;     Value e_109286 = c[0]; 
return Value((({ Value t261430 = ({ const Value t261428[] = {e_109286, TX(52), TX(2103), TX(2119), TX(14443), TX(492), TX(2106)}; call(G.at16_5324, undefined, t261428, uint32_t(7)); }); (num(t261430) * num(({ Value t261429 = get(e_109286, NM(576), SITE(170365)); add(t261429, get(e_109286, NM(426), SITE(170366))); }))); }) * 0.8));
}
// function 159580
Value w18675(const Call& c) { Globals& G = *now_; (void)c;     Value e_109311 = c[0]; 
return Value((({ Value t261596 = ({ const Value t261593[] = {e_109311, TX(2100), TX(13074), TX(622), TX(14453)}; call(G.at16_5324, undefined, t261593, uint32_t(5)); }); (num(t261596) * num(({ const Value t261594 = e_109311; ({ const Value t261595[] = {Value((-2.0)), Value(3.0)}; invoke(t261594, NM(651), SITE(170443), t261595, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159694
Value w18780(const Call& c) { Globals& G = *now_; (void)c;     Value e_109416 = c[0]; 
return Value(({ Value t262337 = ({ const Value t262333[] = {e_109416}; call(G.big2_5333, undefined, t262333, uint32_t(1)); }); (num(t262337) * ({ double t262336 = ({ double t262335 = ({ double t262334 = (0.35 * num(get(e_109416, NM(607), SITE(170788)))); (t262334 + (0.9 * num(get(e_109416, NM(576), SITE(170789))))); }); (t262335 + (0.8 * num(get(e_109416, NM(426), SITE(170790))))); }); (t262336 + (0.5 * num(get(e_109416, NM(4061), SITE(170791))))); })); }));
}
// function 159698
Value w18786(const Call& c) { Globals& G = *now_; (void)c;     Value e_109422 = c[0]; 
return Value(({ double t262396 = ({ double t262393 = ({ double t262392 = ({ double t262389 = ({ Value t262387 = ({ const Value t262383 = e_109422; ({ const Value t262384[] = {Value(195.0), Value(272.0)}; invoke(t262383, NM(678), SITE(170810), t262384, uint32_t(2)); }); }); (num(t262387) * num(({ const Value t262385 = e_109422; ({ const Value t262386[] = {Value(16.0), Value(30.0)}; invoke(t262385, NM(651), SITE(170811), t262386, uint32_t(2)); }); }))); }); (t262389 * num(({ const Value t262388[] = {get(e_109422, NM(490), SITE(170812)), Value(14.0), Value(19.0)}; call(G.up3_5322, undefined, t262388, uint32_t(3)); }))); }); (t262392 * num(({ const Value t262390 = e_109422; ({ const Value t262391[] = {TX(179), TX(14439)}; invoke(t262390, NM(81), SITE(170813), t262391, uint32_t(2)); }); }))); }); (t262393 * double(less(get(e_109422, NM(140), SITE(170814)), Value(2200.0), 0))); }); (t262396 * (0.4 + (0.6 * num(({ const Value t262394 = e_109422; ({ const Value t262395[] = {Value(37.0)}; invoke(t262394, NM(96), SITE(170815), t262395, uint32_t(1)); }); }))))); }));
}
// function 159804
Value w18833(const Call& c) { (void)c;     Value e_109477 = c[0]; 
return Value((({ double t262556 = ({ Value t262553 = ({ const Value t262549 = e_109477; ({ const Value t262550[] = {TX(2054), TX(14434)}; invoke(t262549, NM(81), SITE(170884), t262550, uint32_t(2)); }); }); (num(t262553) * num(({ const Value t262551 = e_109477; ({ const Value t262552[] = {Value((-2.0)), Value(3.0)}; invoke(t262551, NM(651), SITE(170885), t262552, uint32_t(2)); }); }))); }); (t262556 * num(({ const Value t262554 = e_109477; ({ const Value t262555[] = {Value(78.0), Value(265.0)}; invoke(t262554, NM(678), SITE(170886), t262555, uint32_t(2)); }); }))); }) * 0.7));
}
// wave 160030
Value w18981(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_109635 = c.fn->held_()[0];  Value p_109651 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t263687[] = {({ const Value t263688[] = {Value(77.0), Value(3.0), Value((num(get(S44_109635, NM(174), SITE(171551))) / num(p_109651)))}; call(G.noise_269, undefined, t263688, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_5344, undefined, t263687, uint32_t(3)); })))));
}
// scan 160120
Value w18988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109675 = c[0]; 
Value w_109676 = get(o_109675, NM(500), SITE(171680)); Value L5_109677 = Value(array());
if (truthy(({ Value t263820; t263820 = ({ const Value t263821 = w_109676; if (t263821.none()) goto L263819; get(t263821, NM(100), SITE(171681)); }); L263819: t263820; }))) {
for (Walk t263822(({ const Value t263823 = w_109676; ({ const Value t263824[] = {Value((num(get(self, NM(1911), SITE(171682))) - 6500.0)), add(get(self, NM(1911), SITE(171683)), Value(6500.0)), TX(616)}; invoke(t263823, NM(100), SITE(171684), t263824, uint32_t(3)); }); })); t263822.next();) { Value i_109678 = t263822.now();
(void)({ const Value t263825 = L5_109677; ({ const Value t263826[] = {i_109678}; invoke(t263825, NM(2), SITE(171685), t263826, uint32_t(1)); }); });
}
}
(void)({ const Value t263827 = L5_109677; set(self, NM(721), t263827, SITE(171686)); t263827; });
(void)({ const Value t263830 = ({ const Value t263828 = L5_109677; ({ const Value t263829[] = {Value(function(w18989, "", 1, {self}, 2))}; invoke(t263828, NM(70), SITE(171687), t263829, uint32_t(1)); }); }); set(self, NM(479), t263830, SITE(171688)); t263830; });
if (truthy(({ Value t263832; t263832 = ({ const Value t263833 = w_109676; if (t263833.none()) goto L263831; get(t263833, NM(100), SITE(171689)); }); L263831: t263832; }))) {
{
Value T6_109680 = element(({ const Value t263834 = w_109676; ({ const Value t263835[] = {Value((num(get(self, NM(1911), SITE(171690))) - 1500.0)), add(get(self, NM(1911), SITE(171691)), Value(1500.0)), TX(492)}; invoke(t263834, NM(100), SITE(171692), t263835, uint32_t(3)); }); }), 0.0);
if (truthy(T6_109680)) {
(void)({ const Value t263836 = get(self, NM(479), SITE(171693)); ({ const Value t263837[] = {made(SHAPE(2584), {({ const Value t263838[] = {get(self, NM(1911), SITE(171694)), get(T6_109680, NM(103), SITE(171695)), ({ const Value t263839 = get(T6_109680, NM(101), SITE(171696)); !t263839.none() ? t263839 : get(T6_109680, NM(103), SITE(171697)); })}; call(G.lim4_5343, undefined, t263838, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T6_109680, NM(103), SITE(171698))))) & i32(65535.0))), TX(628), get(T6_109680, NM(91), SITE(171699))})}; invoke(t263836, NM(2), SITE(171700), t263837, uint32_t(1)); }); });
}
(void)({ const Value t263842 = ({ const Value t263840 = w_109676; ({ const Value t263841[] = {Value((num(get(self, NM(1911), SITE(171701))) - 260.0)), add(get(self, NM(1911), SITE(171702)), Value(260.0)), TX(495)}; invoke(t263840, NM(100), SITE(171703), t263841, uint32_t(3)); }); }); set(self, NM(719), t263842, SITE(171704)); t263842; });
}
}
return undefined;
}
// function 160308
Value w19020(const Call& c) { (void)c;   const Value v_109791 = c.fn->held_()[0];  Value r4_109795 = c[0]; 
return Value(equal(get(r4_109795, NM(296), SITE(172104)), v_109791));
}
// constructor 160635
Value w19051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_109941 = c[0]; Value t264726 = c[1]; if (t264726.undef()) t264726 = Value(object()); const Value t264727 = t264726; needObject(t264727); Value t264728 = get(t264727, NM(1384), SITE(172569)); if (t264728.undef()) t264728 = get(global(NM(14), SITE(172570)), NM(1384), SITE(172571)); Value random_109942 = t264728; Value t264729 = get(t264727, NM(2089), SITE(172572)); if (t264729.undef()) t264729 = null; Value log_109943 = t264729; 
(void)({ const Value t264730 = host5_109941; set(self, NM(140), t264730, SITE(172573)); t264730; });
(void)({ const Value t264731 = random_109942; set(self, NM(1383), t264731, SITE(172574)); t264731; });
(void)({ const Value t264732 = log_109943; set(self, NM(2089), t264732, SITE(172575)); t264732; });
(void)({ const Value t264733 = Value(object()); set(self, NM(3976), t264733, SITE(172576)); t264733; });
(void)({ const Value t264734 = Value(object()); set(self, NM(4100), t264734, SITE(172577)); t264734; });
(void)({ const Value t264735 = construct(global(NM(679), SITE(172578)), nullptr, uint32_t(0)); set(self, NM(3246), t264735, SITE(172579)); t264735; });
(void)({ const Value t264736 = null; set(self, NM(104), t264736, SITE(172580)); t264736; });
(void)({ const double t264737 = 0.8; set(self, NM(2541), Value(t264737), SITE(172581)); t264737; });
(void)({ const double t264738 = 0.8; set(self, NM(500), Value(t264738), SITE(172582)); t264738; });
(void)({ const double t264739 = 1.0; set(self, NM(2539), Value(t264739), SITE(172583)); t264739; });
(void)({ const double t264740 = 0.0; set(self, NM(956), Value(t264740), SITE(172584)); t264740; });
(void)({ const double t264741 = 0.0; set(self, NM(174), Value(t264741), SITE(172585)); t264741; });
(void)({ const Value t264742 = null; set(self, NM(1286), t264742, SITE(172586)); t264742; });
(void)({ const Value t264743 = Value(array()); set(self, NM(1474), t264743, SITE(172587)); t264743; });
(void)({ const Value t264744 = Value(array()); set(self, NM(142), t264744, SITE(172588)); t264744; });
(void)({ const Value t264745 = Value(object()); set(self, NM(588), t264745, SITE(172589)); t264745; });
(void)({ const Value t264746 = Value(object()); set(self, NM(723), t264746, SITE(172590)); t264746; });
(void)({ const double t264747 = 0.0; set(self, NM(450), Value(t264747), SITE(172591)); t264747; });
(void)({ const double t264748 = 0.0; set(self, NM(1991), Value(t264748), SITE(172592)); t264748; });
(void)({ const double t264749 = 0.0; set(self, NM(489), Value(t264749), SITE(172593)); t264749; });
(void)({ const double t264750 = (-9.0); set(self, NM(3227), Value(t264750), SITE(172594)); t264750; });
(void)({ const Value t264751 = Value(array()); set(self, NM(4101), t264751, SITE(172595)); t264751; });
(void)({ const Value t264752 = construct(global(NM(679), SITE(172596)), nullptr, uint32_t(0)); set(self, NM(1508), t264752, SITE(172597)); t264752; });
(void)({ const Value t264753 = null; set(self, NM(266), t264753, SITE(172598)); t264753; });
(void)({ const Value t264754 = null; set(self, NM(219), t264754, SITE(172599)); t264754; });
(void)({ const Value t264755 = construct(global(NM(679), SITE(172600)), nullptr, uint32_t(0)); set(self, NM(4102), t264755, SITE(172601)); t264755; });
(void)({ const Value t264758 = ({ const Value t264756[] = {made(SHAPE(2611), {Value(function(w19052, "takes", 1, {self}, 2)), Value(function(w19053, "long", 1, {self}, 2)), Value(function(w19054, "sounding", 0, {self}, 2)), Value(function(w19057, "play", 1, {self}, 2)), Value(function(w19058, "stop", 2, {self}, 2)), Value(function(w19059, "warm", 1, {self}, 2)), Value(function(w19060, "cue", 3, {self}, 2))}), made(SHAPE(2612), {random_109942, ({ const Value t264757 = log_109943; !truthy(t264757) ? t264757 : Value(function(w19061, "", 1, {log_109943}, 2)); })})}; construct(G.Surround_5355, t264756, uint32_t(2)); }); set(self, NM(4103), t264758, SITE(172602)); t264758; });
return self;
}
// function 161027
Value w19093(const Call& c) { (void)c;   const Value H7_110096 = c.fn->held_()[0];  Value k2_110108 = c[0]; 
return element(H7_110096, k2_110108);
}
// hall 161431
Value w19138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_110277 = ({ const Value t266019 = ({ Value t266017; t266017 = ({ const Value t266018 = get(get(self, NM(4103), SITE(173815)), NM(549), SITE(173816)); if (t266018.none()) goto L266016; get(t266018, NM(4073), SITE(173817)); }); L266016: t266017; }); truthy(t266019) ? t266019 : TX(265); }); Value H7_110278 = ({ const Value t266021 = self; Value t266020 = get(t266021, NM(102), SITE(173818)); if (!truthy(t266020)) { t266020 = Value(object()); set(t266021, NM(102), t266020, SITE(173819)); } t266020; });
if ((({ Value t266022 = get(H7_110278, NM(267), SITE(173820)); equal(t266022, get(self, NM(2205), SITE(173821))); }) && equal(get(H7_110278, NM(83), SITE(173822)), kind3_110277))) {
return get(H7_110278, NM(664), SITE(173823));
}
Value c2_110279 = get(self, NM(2205), SITE(173824));
if (truthy(({ const bool t266024 = ({ Value t266023 = get(H7_110278, NM(267), SITE(173825)); equal(t266023, get(self, NM(2205), SITE(173826))); }); !t266024 ? Value(t266024) : get(H7_110278, NM(143), SITE(173827)); }))) {
{
Value old3_110284 = get(H7_110278, NM(143), SITE(173828)); Value o2_110285 = get(H7_110278, NM(664), SITE(173829));
(void)({ const Value t266025 = get(old3_110284, NM(870), SITE(173830)); ({ const Value t266026[] = {Value(0.0), get(c2_110279, NM(4023), SITE(173831)), Value(0.8)}; invoke(t266025, NM(4025), SITE(173832), t266026, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(140), SITE(173833)), NM(4118), SITE(173834)))) {
(void)({ const Value t266027[] = {Value(function(w19139, "", 0, {old3_110284, o2_110285}, 2)), Value(5000.0)}; call(global(NM(223), SITE(173835)), undefined, t266027, uint32_t(2)); });
}
}
}
Value b_110280 = ({ const Value t266029 = ({ const Value t266032 = H7_110278; Value t266031 = get(t266032, NM(93), SITE(173836)); if (!truthy(t266031)) { t266031 = Value(object()); set(t266032, NM(93), t266031, SITE(173837)); } t266031; }); const Value t266030 = add(kind3_110277, get(c2_110279, NM(4137), SITE(173838))); Value t266028 = element(t266029, t266030); if (!truthy(t266028)) { t266028 = ({ const Value t266033 = self; ({ const Value t266034[] = {c2_110279, element(G.ECHO_5348, kind3_110277)}; invoke(t266033, NM(48), SITE(173839), t266034, uint32_t(2)); }); }); put(t266029, t266030, t266028); } t266028; });
Value v_110281 = ({ const Value t266035 = c2_110279; invoke(t266035, NM(4140), SITE(173840), nullptr, uint32_t(0)); }); Value low9_110282 = ({ const Value t266036 = c2_110279; invoke(t266036, NM(4042), SITE(173841), nullptr, uint32_t(0)); }); Value out10_110283 = ({ const Value t266037 = c2_110279; invoke(t266037, NM(4041), SITE(173842), nullptr, uint32_t(0)); });
(void)({ const bool t266038 = false; set(v_110281, NM(4141), Value(t266038), SITE(173843)); t266038; });
(void)({ const Value t266039 = b_110280; set(v_110281, NM(1781), t266039, SITE(173844)); t266039; });
(void)({ const Value t266040 = TX(14431); set(low9_110282, NM(199), t266040, SITE(173845)); t266040; });
(void)({ const double t266041 = 180.0; set(get(low9_110282, NM(4043), SITE(173846)), NM(114), Value(t266041), SITE(173847)); t266041; });
(void)({ const Value t266042 = low9_110282; ({ const Value t266043[] = {v_110281}; invoke(t266042, NM(4033), SITE(173848), t266043, uint32_t(1)); }); });
(void)({ const Value t266044 = v_110281; ({ const Value t266045[] = {out10_110283}; invoke(t266044, NM(4033), SITE(173849), t266045, uint32_t(1)); }); });
(void)({ const Value t266046 = out10_110283; ({ const Value t266047[] = {get(self, NM(2380), SITE(173850))}; invoke(t266046, NM(4033), SITE(173851), t266047, uint32_t(1)); }); });
(void)({ const Value t266048 = c2_110279; set(H7_110278, NM(267), t266048, SITE(173852)); t266048; });
(void)({ const Value t266049 = kind3_110277; set(H7_110278, NM(83), t266049, SITE(173853)); t266049; });
(void)({ const Value t266050 = low9_110282; set(H7_110278, NM(664), t266050, SITE(173854)); t266050; });
(void)({ const Value t266051 = out10_110283; set(H7_110278, NM(143), t266051, SITE(173855)); t266051; });
return low9_110282;
}
// function 162176
Value w19242(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_110646 = c.fn->held_()[0];  Value c2_110667 = c[0]; 
return ({ const Value t267186 = self; ({ const Value t267187[] = {({ Value t267188 = add(who3_110646, TX(67)); add(t267188, get(c2_110667, NM(91), SITE(174816))); })}; invoke(t267186, NM(3006), SITE(174817), t267187, uint32_t(1)); }); });
}
// function 162266
Value w19277(const Call& c) { (void)c;     Value c2_110735 = c[0]; 
return (equal(Value(kindOf(c2_110735)), TX(1960)) ? c2_110735 : get(c2_110735, NM(80), SITE(174975)));
}
// function 162487
Value w19312(const Call& c) { (void)c;     Value q2_110833 = c[0]; 
return q2_110833;
}
// say6 162531
Value f19314(Value s3_110851) { 
return made(SHAPE(2668), {s3_110851});
}
// function 162607
Value w19318(const Call& c) { (void)c;     Value a2_110866 = c[0]; 
return get(a2_110866, NM(1963), SITE(175448));
}
// day17 163953
Value f19432(Value q2_111560, Value tone3_111494, Value L5_111485, Value lit8_111489, double hazy2_111493) { 
return f19425(q2_111560, undefined, L5_111485, lit8_111489, hazy2_111493);
}
// clock3 164917
Value w19534(const Call& c) { (void)c;     Value t_112093 = c[0]; 
return (looseEqual(t_112093, null) ? TX(2920) : (less(t_112093, Value(60.0), 3) ? glue({Value(std::floor((num(t_112093) / 60.0))), TX(115), ({ const Value t270876 = ({ const Value t270874 = Value(Jmod(num(t_112093), 60.0)); ({ const Value t270875[] = {Value(1.0)}; invoke(t270874, NM(437), SITE(177956), t270875, uint32_t(1)); }); }); ({ const Value t270877[] = {Value(4.0), TX(10)}; invoke(t270876, NM(1194), SITE(177957), t270877, uint32_t(2)); }); })}) : ({ const Value t270878 = t_112093; ({ const Value t270879[] = {Value(1.0)}; invoke(t270878, NM(437), SITE(177958), t270879, uint32_t(1)); }); })));
}
// clear 165628
Value w19588(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t271726 = 0.0; set(self, NM(1624), Value(t271726), SITE(178849)); t271726; });
(void)({ const Value t271728 = ({ const Value t271727 = null; set(self, NM(220), t271727, SITE(178850)); t271727; }); set(self, NM(1283), t271728, SITE(178851)); t271728; });
(void)({ const Value t271729 = ({ 0.0; undefined; }); set(self, NM(1305), t271729, SITE(178852)); t271729; });
return undefined;
}
// look 165887
Value w19608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272055 = c[0]; needObject(t272055); Value s2_112454 = get(t272055, NM(103), SITE(179160)); Value v_112455 = get(t272055, NM(296), SITE(179161)); Value at19_112456 = get(t272055, NM(81), SITE(179162)); Value mu_112457 = get(t272055, NM(2019), SITE(179163)); Value t272056 = get(t272055, NM(186), SITE(179164)); if (t272056.undef()) t272056 = Value(0.0); Value c2_112458 = t272056; Value t272057 = get(t272055, NM(87), SITE(179165)); if (t272057.undef()) t272057 = Value(0.82); Value share9_112459 = t272057; 
double slow5_112460 = ((0.62 * num(mu_112457)) * 9.81); double far8_112461 = (({ double t272058 = ((num(v_112455) * num(v_112455)) / (2.0 * slow5_112460)); (t272058 + (num(v_112455) * 4.0)); }) + 60.0);
double top3_112462 = 1000.0; Value least_112463 = null;
double k0_112464 = std::floor((num(s2_112454) / G.STEP15_5502)); double n3_112465 = std::ceil((far8_112461 / G.STEP15_5502));
if ((((!equal(({ Value t272060; t272060 = ({ const Value t272061 = get(self, NM(16), SITE(179166)); if (t272061.none()) goto L272059; get(t272061, NM(81), SITE(179167)); }); L272059: t272060; }), at19_112456) || !equal(get(get(self, NM(16), SITE(179168)), NM(2019), SITE(179169)), mu_112457)) || !equal(get(get(self, NM(16), SITE(179170)), NM(87), SITE(179171)), share9_112459)) || less(get(get(get(self, NM(16), SITE(179172)), NM(302), SITE(179173)), NM(111), SITE(179174)), Value(4000.0), 1))) {
(void)({ const Value t272062 = made(SHAPE(2707), {at19_112456, mu_112457, share9_112459, construct(global(NM(679), SITE(179175)), nullptr, uint32_t(0))}); set(self, NM(16), t272062, SITE(179176)); t272062; });
}
Value M7_112466 = get(get(self, NM(16), SITE(179177)), NM(302), SITE(179178));
{ double i_112467 = 0.0;
for (; (i_112467 <= n3_112465); (i_112467 = (i_112467 + 1.0))) {
{
double k_112468 = (k0_112464 + i_112467);
Value q2_112469 = ({ const Value t272064 = M7_112466; ({ const Value t272065[] = {Value(k_112468)}; invoke(t272064, NM(75), SITE(179179), t272065, uint32_t(1)); }); });
if (({ Value t272066 = q2_112469; equal(t272066, ({ 0.0; undefined; })); })) {
(void)({ const Value t272067 = M7_112466; ({ const Value t272068[] = {Value(k_112468), (q2_112469 = ({ const Value t272069[] = {({ const Value t272070[] = {Value((k_112468 * G.STEP15_5502))}; call(at19_112456, undefined, t272070, uint32_t(1)); }), mu_112457, c2_112458, share9_112459}; call(G.carries2_5231, undefined, t272069, uint32_t(4)); }))}; invoke(t272067, NM(76), SITE(179180), t272068, uint32_t(2)); }); });
}
if (less(q2_112469, Value(400.0), 1)) {
continue;
}
double d_112470 = Jmax(0.0, ({ double t272071 = ((k_112468 * G.STEP15_5502) - num(s2_112454)); (t272071 - (num(v_112455) * 0.15)); })); double w_112471 = std::sqrt((({ Value t272072 = q2_112469; (num(t272072) * num(q2_112469)); }) + ((2.0 * slow5_112460) * d_112470)));
if ((w_112471 < top3_112462)) {
(void)(top3_112462 = w_112471);
}
if (((d_112470 > 0.0) && (!truthy(least_112463) || ({ Value t272073 = q2_112469; less(t272073, Value((num(get(least_112463, NM(296), SITE(179181))) - 0.3)), 0); })))) {
{
if (((!truthy(least_112463) || ({ Value t272074 = q2_112469; less(t272074, Value((num(get(least_112463, NM(296), SITE(179182))) * 0.97)), 0); })) || less(Value(d_112470), add(get(least_112463, NM(550), SITE(179183)), Value(120.0)), 0))) {
(void)(least_112463 = made(SHAPE(2708), {Value((k_112468 * G.STEP15_5502)), Value(d_112470), q2_112469, Value(0.0)}));
}
}
}
}
} }
if (truthy(least_112463)) {
{
(void)({ Value t272077 = least_112463; ({ const double t272076 = Jsign(num(({ const Value t272075[] = {get(least_112463, NM(103), SITE(179184))}; call(at19_112456, undefined, t272075, uint32_t(1)); }))); set(t272077, NM(271), Value(t272076), SITE(179185)); t272076; }); });
{ double k_112472 = k0_112464;
for (; ({ double t272080 = ({ double t272079 = k_112472; (t272079 * G.STEP15_5502); }); less(Value(t272080), get(least_112463, NM(103), SITE(179186)), 0); }); (k_112472 = (k_112472 + 1.0))) {
{
Value q2_112473 = ({ const Value t272081 = M7_112466; ({ const Value t272082[] = {Value(k_112472)}; invoke(t272081, NM(75), SITE(179187), t272082, uint32_t(1)); }); });
if ((less(q2_112473, Value((num(get(least_112463, NM(296), SITE(179188))) * 1.25)), 0) && less(Value(({ double t272083 = k_112472; (t272083 * G.STEP15_5502); })), s2_112454, 1))) {
{
double e_112474 = k_112472;
while (({ Value t272086 = ({ const Value t272084 = M7_112466; ({ const Value t272085[] = {Value(e_112474)}; invoke(t272084, NM(75), SITE(179189), t272085, uint32_t(1)); }); }); less(t272086, Value((num(get(least_112463, NM(296), SITE(179190))) * 1.25)), 0); })) {
(e_112474 = (e_112474 + 1.0));
}
if (({ double t272088 = ({ double t272087 = e_112474; (t272087 * G.STEP15_5502); }); less(Value(t272088), get(least_112463, NM(103), SITE(179191)), 1); })) {
{
(void)({ Value t272091 = least_112463; ({ const double t272090 = (({ double t272089 = k_112472; (t272089 * G.STEP15_5502); }) - num(s2_112454)); set(t272091, NM(550), Value(t272090), SITE(179192)); t272090; }); });
break;
}
}
}
}
}
} }
}
}
(void)({ const double t272092 = top3_112462; set(self, NM(13), Value(t272092), SITE(179193)); t272092; });
(void)({ const Value t272093 = least_112463; set(self, NM(113), t272093, SITE(179194)); t272093; });
return self;
}
// beside 167440
Value w19743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_112994 = c[0]; 
return ({ const Value t274366 = ({ const Value t274364 = ({ const Value t274363 = get(f3_112994, NM(62), SITE(181705)); !truthy(t274363) ? t274363 : Value((!truthy(get(f3_112994, NM(137), SITE(181706))) || less(global(NM(9), SITE(181707)), Value(700.0), 0))); }); !truthy(t274364) ? t274364 : get(self, NM(1849), SITE(181708)); }); !truthy(t274366) ? t274366 : Value(equal(get(({ const Value t274365 = get(self, NM(3849), SITE(181709)); invoke(t274365, NM(4190), SITE(181710), nullptr, uint32_t(0)); }), NM(956), SITE(181711)), Value(0.0))); });
}
// function 168420
Value w19845(const Call& c) { Globals& G = *now_; (void)c;   const Value o_113534 = c.fn->held_()[0];  const Value t275948 = listOf(c[0]); Value w_113548 = element(t275948, 0.0); Value s2_113549 = element(t275948, 1.0); Value i_113550 = c[1]; 
return glue({TX(14817), (truthy(get(o_113534, NM(1390), SITE(183383))) ? glue({TX(14818), i_113550, TX(14819)}) : TX(2)), TX(5143), ({ const Value t275949[] = {i_113550}; call(G.bars5_5579, undefined, t275949, uint32_t(1)); }), TX(14161), w_113548, TX(14815), s2_113549, TX(14820)});
}
// function 170082
Value w19991(const Call& c) { (void)c;     Value b_114164 = c[0]; 
return get(b_114164, NM(85), SITE(185299));
}
// act 171592
Value w20200(const Call& c) { (void)c;     Value x_114476 = c[0]; Value k_114477 = c[1]; 
(void)({ const double t278522 = 1.0; set(get(x_114476, NM(116), SITE(186109)), NM(2214), Value(t278522), SITE(186110)); t278522; });
(void)({ const Value t278523 = k_114477; set(get(x_114476, NM(116), SITE(186111)), NM(142), t278523, SITE(186112)); t278523; });
return undefined;
}
// with 171647
Value w20212(const Call& c) { (void)c;      
return made(SHAPE(2801), {TX(15597)});
}
// then 171718
Value w20224(const Call& c) { (void)c;     Value x_114503 = c[0]; Value k_114504 = c[1]; 
return ({ Arr* t278547 = array(2); spread(t278547, (equal(k_114504, TX(2385)) ? listed({listed({TX(2), TX(15670), TX(15671)})}) : listed({listed({TX(2), TX(15654)}), listed({TX(2651), TX(15672), TX(15673)})}))); t278547->push(listed({TX(2), TX(15674)})); Value{t278547}; });
}
// groundOf 172815
Value w20404(const Call& c) { (void)c;     Value e_114760 = c[0]; 
return (truthy(({ Value t278864; t278864 = ({ const Value t278865 = e_114760; if (t278865.none()) goto L278863; get(t278865, NM(754), SITE(186501)); }); L278863: t278864; })) ? TX(14618) : ({ const Value t278862 = ({ Value t278857; t278857 = ({ const Value t278858 = e_114760; if (t278858.none()) goto L278856; get(t278858, NM(640), SITE(186499)); }); L278856: t278857; }); truthy(t278862) ? t278862 : (truthy(({ Value t278860; t278860 = ({ const Value t278861 = e_114760; if (t278861.none()) goto L278859; get(t278861, NM(57), SITE(186500)); }); L278859: t278860; })) ? TX(3991) : TX(2)); }));
}
// toRace 172851
Value w20427(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114809 = c[0]; Value c2_114810 = c[1]; 
Value q2_114811 = ({ const Value t278950[] = {c2_114810}; call(G.expected_5815, undefined, t278950, uint32_t(1)); }); Value l_114812 = f5769(s2_114809, c2_114810, q2_114811, ({ const Value t278951[] = {c2_114810, q2_114811}; call(G.trapOf_5805, undefined, t278951, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_114812, SITE(186565))) ? glue({TX(15932), ({ const Value t278954 = ({ const Value t278952 = l_114812; ({ const Value t278953[] = {Value(function(w20428, "", 1, {}, 2))}; invoke(t278952, NM(16), SITE(186563), t278953, uint32_t(1)); }); }); ({ const Value t278955[] = {TX(2834)}; invoke(t278954, NM(17), SITE(186564), t278955, uint32_t(1)); }); }), TX(2883)}) : TX(15933));
}
// spare3 172961
Value w20451(const Call& c) { (void)c;     Value car3_114853 = c[0]; 
return Value((less(({ const Value t279038 = get(car3_114853, NM(2186), SITE(186614)); truthy(t279038) ? t279038 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t279037 = get(car3_114853, NM(2186), SITE(186613)); truthy(t279037) ? t279037 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// function 172968
Value w20458(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_114861 = c.fn->held_()[0];  Value x_114862 = c[0]; 
return ({ const bool t279053 = (!truthy(get(x_114862, NM(817), SITE(186621))) && !truthy(get(x_114862, NM(2116), SITE(186622)))); !t279053 ? Value(t279053) : ({ const Value t279052[] = {car3_114861, x_114862}; call(G.plain11_5849, undefined, t279052, uint32_t(2)); }); });
}
// jobsNow 173012
Value w20470(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114885 = c[0]; 
Value j_114886 = (truthy(({ const Value t279119[] = {s2_114885, Value(Jmin(0.75, ({ double t279121 = (0.36 + (num(get(s2_114885, NM(91), SITE(186661))) / 400.0)); (t279121 + (0.03 * num(({ const Value t279120 = get(s2_114885, NM(2311), SITE(186662)); truthy(t279120) ? t279120 : Value(0.0); })))); })))}; call(G.hit_5714, undefined, t279119, uint32_t(2)); })) ? f5786(s2_114885, undefined) : null);
return (truthy(j_114886) ? listed({j_114886}) : Value(array()));
}
// ok 173389
Value w20515(const Call& c) { (void)c;      
return Value(true);
}
// title 173390
Value w20519(const Call& c) { (void)c;      
return TX(15961);
}
// ok 173393
Value w20528(const Call& c) { (void)c;     Value s2_114957 = c[0]; 
return ({ const Value t279230 = get(s2_114957, NM(1508), SITE(186768)); ({ const Value t279231[] = {Value(function(w20529, "", 1, {s2_114957}, 2))}; invoke(t279230, NM(73), SITE(186769), t279231, uint32_t(1)); }); });
}
// function 173393
Value w20529(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114957 = c.fn->held_()[0];  Value c2_114958 = c[0]; 
return ({ const Value t279233 = ({ const Value t279232[] = {s2_114957, c2_114958}; call(G.fit2_5886, undefined, t279232, uint32_t(2)); }); !truthy(t279233) ? t279233 : Value((f5767(c2_114958) > 1200.0)); });
}
// function 173581
Value w20609(const Call& c) { Globals& G = *now_; (void)c;   const Value b_115036 = c.fn->held_()[0];  Value f3_115043 = c[0]; 
return Value((({ Value t279442 = get(element(G.FAULTS_5740, f3_115043), NM(781), SITE(186937)); (num(t279442) * num(({ const Value t279441 = element(b_115036, get(element(G.FAULTS_5740, f3_115043), NM(1945), SITE(186938))); truthy(t279441) ? t279441 : Value(0.0); }))); }) * 0.5));
}
// waydrop 174301
Value w20684(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115279 = c[0]; 
(void)({ const Value t280491 = G.WAY6_5974; ({ const Value t280492[] = {s2_115279}; invoke(t280491, NM(1122), SITE(187723), t280492, uint32_t(1)); }); });
return undefined;
}
// on 174314
Value w20686(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115282 = c[0]; 
(void)({ const Value t280499[] = {({ const Value t280500 = get(s2_115282, NM(2207), SITE(187733)); truthy(t280500) ? t280500 : get(s2_115282, NM(159), SITE(187734)); }), TX(16210)}; call(G.need2_5894, undefined, t280499, uint32_t(2)); });
if (truthy(({ const Value t280501 = get(s2_115282, NM(159), SITE(187735)); !truthy(t280501) ? t280501 : Value(!truthy(get(s2_115282, NM(2207), SITE(187736)))); }))) {
{
(void)({ const Value t280502[] = {Value(false), TX(16211)}; call(G.need2_5894, undefined, t280502, uint32_t(2)); });
}
}
(void)({ const Value t280503 = null; set(s2_115282, NM(2207), t280503, SITE(187737)); t280503; });
return undefined;
}
// hopeless 174343
Value w20700(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115307 = c[0]; 
return Value((((!!truthy(get(s2_115307, NM(2175), SITE(187761))) && less(get(get(s2_115307, NM(2175), SITE(187762)), NM(12), SITE(187763)), Value(4000.0), 1)) && ({ Value t280540 = get(get(s2_115307, NM(2175), SITE(187764)), NM(12), SITE(187765)); less(t280540, Value((num(({ const Value t280537[] = {({ const Value t280538 = get(s2_115307, NM(1508), SITE(187766)); ({ const Value t280539[] = {G.worth_8248}; invoke(t280538, NM(16), SITE(187767), t280539, uint32_t(1)); }); })}; call(G.sum3_5706, undefined, t280537, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_115307, NM(2106), SITE(187768)), Value(300.0), 0)));
}
// u 174387
Value f20712(double k_115326, Value s2_115321, Value day17_115324, Value id_115322) { Globals& G = *now_; 
return ({ const Value t280569[] = {({ const Value t280570 = get(s2_115321, NM(492), SITE(187798)); truthy(t280570) ? t280570 : Value(1.0); }), add(day17_115324, Value((400.0 * num(get(s2_115321, NM(678), SITE(187799)))))), Value(double(i32(num(id_115322)) | i32(0.0))), Value(k_115326)}; call(G.hash_268, undefined, t280569, uint32_t(4)); });
}
// function 175412
Value w20761(const Call& c) { (void)c;     Value c2_115432 = c[0]; 
return get(c2_115432, NM(80), SITE(188008));
}
// season 175592
Value w20826(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115574 = c[0]; 
Value o_115575 = get(s2_115574, NM(159), SITE(188728)); Value k_115576 = ({ const Value t281489 = ({ const Value t281487 = ({ const Value t281485 = global(NM(50), SITE(188729)); ({ const Value t281486[] = {get(o_115575, NM(2164), SITE(188730))}; invoke(t281485, NM(71), SITE(188731), t281486, uint32_t(1)); }); }); ({ const Value t281488[] = {Value(function(w20827, "", 1, {}, 2))}; invoke(t281487, NM(70), SITE(188732), t281488, uint32_t(1)); }); }); ({ const Value t281490[] = {Value(function(w20828, "", 2, {}, 2))}; invoke(t281489, NM(78), SITE(188733), t281490, uint32_t(1)); }); }); Value c2_115577 = element(get(s2_115574, NM(1508), SITE(188734)), 0.0);
return made(SHAPE(2872), {TX(14676), (truthy(lengthOf(get(o_115575, NM(107), SITE(188735)), SITE(188736))) ? TX(16487) : TX(2)), (truthy(get(o_115575, NM(2383), SITE(188738))) ? TX(16488) : glue({TX(16489), get(o_115575, NM(678), SITE(188737))})), ({ Value t281495 = (truthy(get(o_115575, NM(2383), SITE(188739))) ? TX(16490) : TX(2)); add(t281495, ({ const Value t281493 = ({ const Value t281491 = get(o_115575, NM(210), SITE(188740)); ({ const Value t281492[] = {Value(function(w20829, "", 1, {o_115575}, 2))}; invoke(t281491, NM(70), SITE(188741), t281492, uint32_t(1)); }); }); ({ const Value t281494[] = {TX(67)}; invoke(t281493, NM(17), SITE(188742), t281494, uint32_t(1)); }); })); }), ({ Arr* t281496 = array(2); spread(t281496, ({ const Value t281497 = k_115576; ({ const Value t281498[] = {Value(function(w20830, "", 1, {}, 2))}; invoke(t281497, NM(16), SITE(188743), t281498, uint32_t(1)); }); })); t281496->push(listed({TX(16491), ({ const Value t281499[] = {({ const Value t281500[] = {({ const Value t281501 = k_115576; ({ const Value t281502[] = {Value(function(w20831, "", 1, {}, 2))}; invoke(t281501, NM(16), SITE(188744), t281502, uint32_t(1)); }); })}; call(G.sum3_5706, undefined, t281500, uint32_t(1)); })}; call(G.money_5707, undefined, t281499, uint32_t(1)); })})); Value{t281496}; }), listed({made(SHAPE(848), {TX(16492), TX(16493), listed({({ const Value t281503[] = {TX(16494), listed({TX(4371), TX(1076)}), made(SHAPE(2873), {Value(G.WINTERPAY_5768), Value(true)})}; call(G.ch_5964, undefined, t281503, uint32_t(3)); }), ({ const Value t281504[] = {TX(16495), listed({TX(4371), TX(16496)}), made(SHAPE(853), {(truthy(({ const Value t281510 = get(s2_115574, NM(1508), SITE(188748)); ({ const Value t281511[] = {Value(function(w20832, "", 1, {}, 2))}; invoke(t281510, NM(73), SITE(188749), t281511, uint32_t(1)); }); })) ? ({ const Value t281505[] = {element(({ const Value t281508 = ({ const Value t281506 = get(s2_115574, NM(1508), SITE(188745)); ({ const Value t281507[] = {Value(function(w20833, "", 1, {}, 2))}; invoke(t281506, NM(70), SITE(188746), t281507, uint32_t(1)); }); }); ({ const Value t281509[] = {Value(function(w20834, "", 2, {}, 2))}; invoke(t281508, NM(78), SITE(188747), t281509, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_5944, undefined, t281505, uint32_t(1)); }) : Value(0.0)), TX(16497), (truthy(({ const Value t281512 = get(s2_115574, NM(1508), SITE(188750)); ({ const Value t281513[] = {Value(function(w20835, "", 1, {}, 2))}; invoke(t281512, NM(73), SITE(188751), t281513, uint32_t(1)); }); })) ? TX(2) : TX(3922))})}; call(G.ch_5964, undefined, t281504, uint32_t(3)); }), ({ const Value t281514[] = {TX(16498), listed({TX(4371), TX(608)}), made(SHAPE(853), {Value(G.SOUTH3_5769), glue({TX(16499), Value(Jround((num(get(({ const Value t281515[] = {s2_115574}; call(G.southern_5945, undefined, t281515, uint32_t(1)); }), NM(124), SITE(188752))) * 100.0))), TX(16500), ({ const Value t281516[] = {get(({ const Value t281517[] = {s2_115574}; call(G.southern_5945, undefined, t281517, uint32_t(1)); }), NM(1075), SITE(188753))}; call(G.money_5707, undefined, t281516, uint32_t(1)); }), TX(16501)}), (truthy(({ const Value t281518 = get(s2_115574, NM(1508), SITE(188754)); ({ const Value t281519[] = {Value(function(w20836, "", 1, {}, 2))}; invoke(t281518, NM(73), SITE(188755), t281519, uint32_t(1)); }); })) ? TX(2) : TX(3925))})}; call(G.ch_5964, undefined, t281514, uint32_t(3)); })})})})});
}
// function 175970
Value w20975(const Call& c) { (void)c;   const Value k_115872 = c.fn->held_()[0];  Value x2_115874 = c[0]; 
return ({ const bool t282651 = !truthy(get(x2_115874, NM(2236), SITE(190016))); !t282651 ? Value(t282651) : ({ const Value t282649 = get(x2_115874, NM(4), SITE(190017)); ({ const Value t282650[] = {k_115872}; invoke(t282649, NM(443), SITE(190018), t282650, uint32_t(1)); }); }); });
}
// wear 176029
Value w20979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_115884 = get(get(get(get(self, NM(3849), SITE(190065)), NM(846), SITE(190066)), NM(680), SITE(190067)), NM(1137), SITE(190068));
return listed({get(c2_115884, NM(2000), SITE(190069)), get(c2_115884, NM(2007), SITE(190070)), get(c2_115884, NM(1844), SITE(190071)), get(c2_115884, NM(2139), SITE(190072))});
}
// mixc15 176335
Value w21012(const Call& c) { (void)c;     Value a2_115959 = c[0]; Value b_115960 = c[1]; Value u_115961 = c[2]; 
return ({ const Value t282883 = a2_115959; ({ const Value t282884[] = {Value(function(w21013, "", 2, {b_115960, u_115961}, 2))}; invoke(t282883, NM(16), SITE(190367), t282884, uint32_t(1)); }); });
}
// function 177720
Value w21199(const Call& c) { (void)c;   const Value s2_116369 = c.fn->held_()[0];  Value p2_116372 = c[0]; 
(void)({ const Value t283911 = p2_116372; ({ const Value t283912[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(16848)}; invoke(t283911, NM(61), SITE(191266), t283912, uint32_t(5)); }); });
(void)({ const Value t283913 = p2_116372; ({ const Value t283914[] = {get(s2_116369, NM(167), SITE(191267)), Value(0.0), Value((-0.012)), Value(0.045), TX(4604)}; invoke(t283913, NM(174), SITE(191268), t283914, uint32_t(5)); }); });
return undefined;
}
// function 177987
Value w21208(const Call& c) { (void)c;     Value p2_116407 = c[0]; 
(void)({ const Value t283976 = p2_116407; ({ const Value t283977[] = {TX(16870), TX(4301), TX(16871), Value(0.014)}; invoke(t283976, NM(550), SITE(191305), t283977, uint32_t(4)); }); });
(void)({ const Value t283978 = p2_116407; ({ const Value t283979[] = {TX(16872), Value(0.0), TX(4301), Value(0.05)}; invoke(t283978, NM(550), SITE(191306), t283979, uint32_t(4)); }); });
(void)({ const Value t283980 = p2_116407; ({ const Value t283981[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(16873), Value(1.0)}; invoke(t283980, NM(61), SITE(191307), t283981, uint32_t(6)); }); });
(void)({ const Value t283982 = p2_116407; ({ const Value t283983[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2643)}; invoke(t283982, NM(61), SITE(191308), t283983, uint32_t(5)); }); });
(void)({ const Value t283984 = p2_116407; ({ const Value t283985[] = {TX(16874), Value((-0.19)), Value(0.012), Value(0.024), TX(16875)}; invoke(t283984, NM(174), SITE(191309), t283985, uint32_t(5)); }); });
(void)({ const Value t283986 = p2_116407; ({ const Value t283987[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(16876), Value(1.0), Value(0.01)}; invoke(t283986, NM(61), SITE(191310), t283987, uint32_t(7)); }); });
(void)({ const Value t283988 = p2_116407; ({ const Value t283989[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(4297)}; invoke(t283988, NM(61), SITE(191311), t283989, uint32_t(5)); }); });
(void)({ const Value t283990 = p2_116407; ({ const Value t283991[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(4310)}; invoke(t283990, NM(61), SITE(191312), t283991, uint32_t(5)); }); });
(void)({ const Value t283992 = p2_116407; ({ const Value t283993[] = {Value(0.13), Value(0.035), Value(0.012), TX(1864)}; invoke(t283992, NM(171), SITE(191313), t283993, uint32_t(4)); }); });
(void)({ const Value t283994 = p2_116407; ({ const Value t283995[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2643), TX(4377), Value(0.008)}; invoke(t283994, NM(61), SITE(191314), t283995, uint32_t(7)); }); });
(void)({ const Value t283996 = p2_116407; ({ const Value t283997[] = {TX(13571), Value(0.055), Value(0.158), Value(0.016), TX(4134)}; invoke(t283996, NM(174), SITE(191315), t283997, uint32_t(5)); }); });
return undefined;
}
// at 178566
Value w21323(const Call& c) { (void)c;   const Value w_116717 = c.fn->held_()[0];  Value t_116718 = c[0]; 
return made(SHAPE(2937), {({ const Value t284787 = w_116717; ({ const Value t284788[] = {t_116718}; invoke(t284787, NM(81), SITE(191909), t284788, uint32_t(1)); }); })});
}
// function 178581
Value w21329(const Call& c) { (void)c;     Value c2_116725 = c[0]; 
return Value((less(get(c2_116725, NM(488), SITE(191930)), Value(1.0), 3) && less(get(c2_116725, NM(488), SITE(191931)), Value(4.0), 0)));
}
// OWNED 178600
Value w21342(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_6156;
}
// function 179036
Value w21394(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116769 = c[0]; 
if (!truthy(get(get(c2_116769, NM(103), SITE(192024)), NM(2459), SITE(192025)))) {
return undefined;
}
{ Box* n3_116770 = box(Value(0.0));
for (bool t284912 = false;; t284912 = true) { if (t284912) { n3_116770 = box(n3_116770->v); (n3_116770->v = Value((num(n3_116770->v) + 1.0)));
 } if (!less(n3_116770->v, Value(3.0), 0)) break;
{
Value u_116771 = ({ const Value t284913[] = {Value(({ double t284914 = (num(get(get(c2_116769, NM(103), SITE(192026)), NM(2459), SITE(192027))) * 1.6); (t284914 - (num(n3_116770->v) * 0.3)); }))}; call(G.clamp47_6120, undefined, t284913, uint32_t(1)); }); double a2_116772 = ({ double t284915 = (num(element(get(get(c2_116769, NM(876), SITE(192028)), NM(713), SITE(192029)), 0.0)) - 0.42); (t284915 - (num(n3_116770->v) * 0.42)); });
if (less(u_116771, Value(0.0), 1)) {
(void)({ const Value t284916 = get(c2_116769, NM(124), SITE(192030)); ({ const Value t284917[] = {({ const Value t284918 = c2_116769; ({ const Value t284919[] = {Value(a2_116772)}; invoke(t284918, NM(477), SITE(192031), t284919, uint32_t(1)); }); }), Value(({ Value t284923 = get(get(c2_116769, NM(789), SITE(192032)), NM(481), SITE(192033)); (num(t284923) - ({ double t284922 = ({ double t284921 = (0.62 + (0.3 * num(u_116771))); (t284921 + (0.012 * std::sin(({ double t284920 = (num(get(c2_116769, NM(174), SITE(192034))) * 2.3); (t284920 + (num(n3_116770->v) * 2.0)); })))); }); (t284922 * num(get(get(c2_116769, NM(789), SITE(192035)), NM(152), SITE(192036)))); })); })), Value(function(w21395, "", 1, {u_116771, Value(reinterpret_cast<uint64_t>(n3_116770), 0)}, 2))}; invoke(t284916, NM(81), SITE(192037), t284917, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 179053
Value w21396(const Call& c) { (void)c;     Value c2_116774 = c[0]; 
if (!equal(get(get(c2_116774, NM(876), SITE(192051)), NM(1136), SITE(192052)), TX(3637))) {
return undefined;
}
const Value t284939 = get(c2_116774, NM(789), SITE(192053)); needObject(t284939); Value k_116775 = get(t284939, NM(152), SITE(192054)); Value B14_116776 = get(t284939, NM(481), SITE(192055)); Value w_116777 = get(t284939, NM(4), SITE(192056)); double L5_116778 = (num(w_116777) / num(k_116775)); double S03_116779 = (L5_116778 * 0.1); double T03_116780 = (L5_116778 * 0.56); Value u_116781 = ({ const Value t284940 = get(get(c2_116774, NM(103), SITE(192057)), NM(403), SITE(192058)); truthy(t284940) ? t284940 : Value(0.0); });
if (truthy(u_116781)) {
(void)({ const Value t284941 = get(c2_116774, NM(124), SITE(192059)); ({ const Value t284942[] = {Value(0.0), B14_116776, Value(function(w21397, "", 1, {Value(S03_116779), u_116781, c2_116774}, 2))}; invoke(t284941, NM(81), SITE(192060), t284942, uint32_t(3)); }); });
}
if (({ Value t284943 = get(get(c2_116774, NM(103), SITE(192061)), NM(1867), SITE(192062)); !equal(t284943, ({ 0.0; undefined; })); })) {
(void)({ const Value t284944 = get(c2_116774, NM(124), SITE(192063)); ({ const Value t284945[] = {Value(((T03_116780 + 0.1) * num(k_116775))), Value((num(B14_116776) - (2.4 * num(k_116775)))), Value(function(w21398, "", 1, {c2_116774}, 2))}; invoke(t284944, NM(81), SITE(192064), t284945, uint32_t(3)); }); });
}
return undefined;
}
// things18 179154
Value w21414(const Call& c) { (void)c;      
return Value(array());
}
// function 180116
Value w21550(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180132
Value w21559(const Call& c) { (void)c;   Box* s2_117179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117179->v = Value(Jmod((num(s2_117179->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 180664
Value w21637(const Call& c) { (void)c;   const Value who3_117421 = c.fn->held_()[0];  Value l_117429 = c[0]; Value n3_117430 = c[1]; 
return listed({Value((1.6 + (num(n3_117430) * 3.4))), who3_117421, l_117429});
}
// play 180666
Value w21640(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117433 = c[0]; 
const Value t286843 = c2_117433; needObject(t286843); Value P15_117434 = get(t286843, NM(876), SITE(193315)); double a2_117435 = ({ Value t286844 = add(get(P15_117434, NM(61), SITE(193316)), Value(0.35)); Jmin(num(t286844), (num(get(P15_117434, NM(595), SITE(193317))) - 2.0)); }); Value z_117436 = ({ const Value t286845[] = {TX(3070), Value((a2_117435 + 1.5))}; construct(G.Way2_6034, t286845, uint32_t(2)); });
(void)({ const Value t286852 = ({ const Value t286850 = ({ const Value t286848 = ({ const Value t286846 = z_117436; ({ const Value t286847[] = {Value((-1.0))}; invoke(t286846, NM(169), SITE(193318), t286847, uint32_t(1)); }); }); ({ const Value t286849[] = {TX(1237), Value(3.2)}; invoke(t286848, NM(1131), SITE(193319), t286849, uint32_t(2)); }); }); ({ const Value t286851[] = {add(get(P15_117434, NM(595), SITE(193320)), Value(0.6)), Value(1.0)}; invoke(t286850, NM(1127), SITE(193321), t286851, uint32_t(2)); }); }); ({ const Value t286853[] = {Value(1.0)}; invoke(t286852, NM(101), SITE(193322), t286853, uint32_t(1)); }); });
return made(SHAPE(1076), {Value(6.0), listed({Value((a2_117435 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(3070), TX(17204)})}), Value(array()), Value(function(w21641, "at", 1, {Value(a2_117435), z_117436}, 2))});
}
// play 180673
Value w21648(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117442 = c.fn->held_()[0];  Value c2_117444 = c[0]; 
return ({ const Value t286871 = (equal(get(d_117442, NM(152), SITE(193336)), TX(2747)) ? G.smells_8366 : (equal(get(d_117442, NM(152), SITE(193335)), TX(4699)) ? G.loses_8368 : G.stops_8363)); ({ const Value t286872[] = {c2_117444, d_117442}; call(t286871, undefined, t286872, uint32_t(2)); }); });
}
// function 180763
Value w21659(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117453 = c.fn->held_()[0]; const Value G22_117454 = c.fn->held_()[1]; const Value pitch_117455 = c.fn->held_()[2]; const Value j_117457 = c.fn->held_()[3]; const Value o_117458 = c.fn->held_()[4];  Value p2_117460 = c[0]; 
return ({ const Value t286893 = G.outside2_2484; const Value t286894 = element(t286893, get(d_117453, NM(152), SITE(193351))); ({ const Value t286895[] = {p2_117460, made(SHAPE(404), {get(G22_117454, NM(166), SITE(193352)), get(G22_117454, NM(394), SITE(193353)), get(get(G22_117454, NM(158), SITE(193354)), NM(61), SITE(193355))}), pitch_117455, j_117457, o_117458}; call(t286894, t286893, t286895, uint32_t(5)); }); });
}
// clutch 181827
Value w21714(const Call& c) { (void)c;     Value c2_117629 = c[0]; 
return f6586(c2_117629, TX(3006));
}
// function 182392
Value w21798(const Call& c) { (void)c;   const Value f3_117846 = c.fn->held_()[0];  Value p2_117849 = c[0]; 
return ({ const Value t287658 = p2_117849; ({ const Value t287659[] = {Value(0.0), Value(0.0), Value(function(w21799, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_117846)) * 5.0)))}; invoke(t287658, NM(664), SITE(193920), t287659, uint32_t(4)); }); });
}
// function 182454
Value w21814(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117901 = c[0]; 
const Value t287820 = c2_117901; needObject(t287820); Value P15_117902 = get(t287820, NM(876), SITE(194048)); Value x_117903 = add(get(get(get(P15_117902, NM(81), SITE(194049)), NM(875), SITE(194050)), NM(7), SITE(194051)), Value(0.5)); Value w_117904 = ({ const Value t287821[] = {TX(3160), get(P15_117902, NM(715), SITE(194052)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6034, t287821, uint32_t(3)); });
(void)({ const Value t287824 = ({ const Value t287822 = w_117904; ({ const Value t287823[] = {add(x_117903, Value(0.4)), Value(1.15), made(SHAPE(181), {TX(3364)})}; invoke(t287822, NM(1127), SITE(194053), t287823, uint32_t(3)); }); }); ({ const Value t287825[] = {Value((-1.0))}; invoke(t287824, NM(169), SITE(194054), t287825, uint32_t(1)); }); });
Value t0_117905 = get(w_117904, NM(174), SITE(194055)); Value SHUT2_117906 = add(t0_117905, Value(1.9));
(void)({ const Value t287832 = ({ const Value t287830 = ({ const Value t287828 = ({ const Value t287826 = w_117904; ({ const Value t287827[] = {TX(1234), Value(2.6)}; invoke(t287826, NM(1131), SITE(194056), t287827, uint32_t(2)); }); }); ({ const Value t287829[] = {TX(1133), Value(1.4)}; invoke(t287828, NM(1131), SITE(194057), t287829, uint32_t(2)); }); }); ({ const Value t287831[] = {get(P15_117902, NM(715), SITE(194058)), Value(1.15)}; invoke(t287830, NM(1127), SITE(194059), t287831, uint32_t(2)); }); }); invoke(t287832, NM(101), SITE(194060), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117904, NM(174), SITE(194061)), Value(array()), listed({listed({SHUT2_117906, TX(597), Value(0.0), Value(0.2)})}), Value(function(w21815, "at", 1, {w_117904, SHUT2_117906, t0_117905, x_117903}, 2))});
}
// at 182505
Value w21831(const Call& c) { Globals& G = *now_; (void)c;   const Value k_117944 = c.fn->held_()[0]; const double x_117943 = num(c.fn->held_()[1]); const Value t0_117946 = c.fn->held_()[2];  Value t_117950 = c[0]; 
Value m3_117951 = ({ const Value t287920 = k_117944; ({ const Value t287921[] = {t_117950}; invoke(t287920, NM(81), SITE(194133), t287921, uint32_t(1)); }); });
if (equal(({ Value t287923; t287923 = ({ const Value t287924 = m3_117951; if (t287924.none()) goto L287922; get(t287924, NM(361), SITE(194134)); }); L287922: t287923; }), TX(4391))) {
(void)f6105(m3_117951, Value((x_117943 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t287926 = ((num(t_117950) - num(t0_117946)) - 0.1); (t287926 / (num(G.TAU79_6277) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t287925[] = {t_117950, add(t0_117946, Value(0.1))}; call(G.swing2_6028, undefined, t287925, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(1184), {listed({m3_117951})});
}
// part 182684
Value w21866(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_117993 = c[0]; 
return ({ const Value t288026 = get(self, NM(1132), SITE(194237)); const Value t288027 = k_117993; Value t288025 = element(t288026, t288027); if (!truthy(t288025)) { t288025 = ({ const Value t288028 = self; ({ const Value t288029[] = {get(self, NM(16), SITE(194238)), element(get(get(self, NM(16), SITE(194239)), NM(798), SITE(194240)), k_117993), k_117993}; invoke(t288028, NM(304), SITE(194241), t288029, uint32_t(3)); }); }); put(t288026, t288027, t288025); } t288025; });
}
// function 183051
Value w21911(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_118127 = c[0]; 
return add(v_118127, get(self, NM(1134), SITE(194575)));
}
// tick 183167
Value w21921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t288599 = c[0]; if (t288599.undef()) t288599 = Value(array()); Value alive2_118172 = t288599; 
Value c2_118173 = get(self, NM(2205), SITE(194742));
if (!truthy(c2_118173)) {
{
(void)({ const Value t288600 = get(self, NM(1474), SITE(194743)); invoke(t288600, NM(530), SITE(194744), nullptr, uint32_t(0)); });
(void)({ const Value t288601 = Value(object()); set(self, NM(1567), t288601, SITE(194745)); t288601; });
return undefined;
}
}
if (equal(({ Value t288603; t288603 = ({ const Value t288604 = get(self, NM(2206), SITE(194746)); if (t288604.none()) goto L288602; get(t288604, NM(4032), SITE(194747)); }); L288602: t288603; }), c2_118173)) {
(void)({ const Value t288605 = get(get(self, NM(2206), SITE(194748)), NM(870), SITE(194749)); ({ const Value t288606[] = {Value(({ Value t288607 = get(self, NM(870), SITE(194750)); (num(t288607) * num(get(self, NM(4112), SITE(194751)))); })), get(c2_118173, NM(4023), SITE(194752)), Value((less(get(self, NM(4112), SITE(194753)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t288605, NM(4025), SITE(194754), t288606, uint32_t(3)); }); });
}
(void)({ const Value t288608 = get(c2_118173, NM(4023), SITE(194755)); set(self, NM(1039), t288608, SITE(194756)); t288608; });
if (truthy(({ const Value t288609 = get(get(self, NM(1474), SITE(194757)), NM(111), SITE(194758)); !truthy(t288609) ? t288609 : Value(!truthy(get(self, NM(2312), SITE(194759)))); }))) {
(void)({ const Value t288611 = ({ const Value t288610[] = {Value(function(w21922, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2548), SITE(194760)), undefined, t288610, uint32_t(2)); }); set(self, NM(2312), t288611, SITE(194761)); t288611; });
}
for (Walk t288612(({ Arr* t288613 = array(1); spread(t288613, get(self, NM(1474), SITE(194762))); Value{t288613}; })); t288612.next();) { Value v_118174 = t288612.now();
{
if (truthy(get(v_118174, NM(1135), SITE(194763)))) {
{
(void)({ const Value t288614 = get(self, NM(1474), SITE(194764)); ({ const Value t288615[] = {v_118174}; invoke(t288614, NM(115), SITE(194765), t288615, uint32_t(1)); }); });
continue;
}
}
Value own9_118175 = get(get(v_118174, NM(171), SITE(194766)), NM(1163), SITE(194767)); Value a2_118176 = get(c2_118173, NM(4023), SITE(194768));
if (truthy(({ const Value t288618 = own9_118175; !truthy(t288618) ? t288618 : Value(!truthy(({ const Value t288616 = alive2_118172; ({ const Value t288617[] = {own9_118175}; invoke(t288616, NM(443), SITE(194769), t288617, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t288620 = ({ const Value t288619 = get(own9_118175, NM(4402), SITE(194770)); truthy(t288619) ? t288619 : get(v_118174, NM(101), SITE(194771)); }); truthy(t288620) ? t288620 : Value(less(get(v_118174, NM(123), SITE(194772)), a2_118176, 1)); }))) {
(void)({ const Value t288621 = self; ({ const Value t288622[] = {v_118174, Value((truthy(get(own9_118175, NM(4402), SITE(194773))) ? 0.05 : 0.12))}; invoke(t288621, NM(1122), SITE(194774), t288622, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t288623 = get(v_118174, NM(123), SITE(194775)); less(t288623, add(a2_118176, Value(0.02)), 1); }) && ({ double t288626 = std::fabs(num(({ const Value t288624 = self; ({ const Value t288625[] = {v_118174}; invoke(t288624, NM(1300), SITE(194776), t288625, uint32_t(1)); }); }))); (t288626 > G.LATE6_6307); }))) {
{
(void)({ const Value t288627 = null; set(get(v_118174, NM(1061), SITE(194777)), NM(4053), t288627, SITE(194778)); t288627; });
{ try {
(void)({ const Value t288629 = get(v_118174, NM(1061), SITE(194779)); invoke(t288629, NM(1150), SITE(194780), nullptr, uint32_t(0)); });
(void)({ const Value t288630 = get(v_118174, NM(127), SITE(194781)); invoke(t288630, NM(3881), SITE(194782), nullptr, uint32_t(0)); });
}
 catch (Thrown& t288628) { (void)t288628; 
} }
(void)({ const Value t288631 = self; ({ const Value t288632[] = {c2_118173, v_118174}; invoke(t288631, NM(1285), SITE(194783), t288632, uint32_t(2)); }); });
}
}
if (truthy(get(v_118174, NM(101), SITE(194784)))) {
{
double e_118177 = ({ double t288637 = ({ Value t288636 = ({ const Value t288633 = v_118174; invoke(t288633, NM(101), SITE(194785), nullptr, uint32_t(0)); }); (num(t288636) - num(({ const Value t288635 = ({ const Value t288634 = get(c2_118173, NM(4400), SITE(194786)); truthy(t288634) ? t288634 : get(c2_118173, NM(4401), SITE(194787)); }); truthy(t288635) ? t288635 : Value(0.0); }))); }); (t288637 - (num(get(v_118174, NM(211), SITE(194788))) / 2.0)); });
if ((e_118177 < 0.05)) {
{
Value s2_118178 = add(a2_118176, Value(Jmax(0.0, e_118177)));
(void)({ const Value t288638 = get(get(v_118174, NM(127), SITE(194789)), NM(870), SITE(194790)); ({ const Value t288639[] = {a2_118176}; invoke(t288638, NM(4024), SITE(194791), t288639, uint32_t(1)); }); });
(void)({ const Value t288640 = get(get(v_118174, NM(127), SITE(194792)), NM(870), SITE(194793)); ({ const Value t288641[] = {get(v_118174, NM(739), SITE(194794)), a2_118176}; invoke(t288640, NM(4048), SITE(194795), t288641, uint32_t(2)); }); });
(void)({ const Value t288642 = get(get(v_118174, NM(127), SITE(194796)), NM(870), SITE(194797)); ({ const Value t288643[] = {get(v_118174, NM(739), SITE(194798)), s2_118178}; invoke(t288642, NM(4048), SITE(194799), t288643, uint32_t(2)); }); });
(void)({ const Value t288644 = get(get(v_118174, NM(127), SITE(194800)), NM(870), SITE(194801)); ({ const Value t288645[] = {Value(0.0), add(s2_118178, get(v_118174, NM(211), SITE(194802)))}; invoke(t288644, NM(4049), SITE(194803), t288645, uint32_t(2)); }); });
{ try {
(void)({ const Value t288647 = get(v_118174, NM(1061), SITE(194804)); ({ const Value t288648[] = {add(add(s2_118178, get(v_118174, NM(211), SITE(194805))), Value(0.02))}; invoke(t288647, NM(1150), SITE(194806), t288648, uint32_t(1)); }); });
}
 catch (Thrown& t288646) { (void)t288646; 
} }
(void)({ const Value t288649 = get(self, NM(1474), SITE(194807)); ({ const Value t288650[] = {v_118174}; invoke(t288649, NM(115), SITE(194808), t288650, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 183262
Value w21930(const Call& c) { (void)c;   const Value x_118193 = c.fn->held_()[0]; const Value f3_118194 = c.fn->held_()[1];  Value text2_118195 = c[0]; Value X_118196 = c[1]; Value Y_118197 = c[2]; Value max13_118198 = c[3]; 
Value w_118199 = ({ const Value t288705 = get(({ const Value t288703 = x_118193; ({ const Value t288704[] = {text2_118195}; invoke(t288703, NM(28), SITE(194854), t288704, uint32_t(1)); }); }), NM(29), SITE(194855)); truthy(t288705) ? t288705 : Value(0.0); }); Value a2_118200 = get(x_118193, NM(31), SITE(194856)); Value c2_118201 = add(X_118196, Value((equal(a2_118200, TX(11)) ? 0.0 : ((equal(a2_118200, TX(9)) || equal(a2_118200, TX(83))) ? ((-num(w_118199)) / 2.0) : (num(w_118199) / 2.0)))));
(void)({ const Value t288706 = x_118193; invoke(t288706, NM(35), SITE(194857), nullptr, uint32_t(0)); });
(void)({ const Value t288707 = x_118193; ({ const Value t288708[] = {Value((2.0 * num(c2_118201))), Value(0.0)}; invoke(t288707, NM(187), SITE(194858), t288708, uint32_t(2)); }); });
(void)({ const Value t288709 = x_118193; ({ const Value t288710[] = {Value((-1.0)), Value(1.0)}; invoke(t288709, NM(188), SITE(194859), t288710, uint32_t(2)); }); });
(void)({ const Value t288711 = f3_118194; ({ const Value t288712[] = {x_118193, text2_118195, X_118196, Y_118197}; invoke(t288711, NM(516), SITE(194860), t288712, uint32_t(4)); }); });
(void)({ const Value t288713 = x_118193; invoke(t288713, NM(40), SITE(194861), nullptr, uint32_t(0)); });
return undefined;
}
// function 183412
Value w21950(const Call& c) { (void)c;   const Value a2_118248 = c.fn->held_()[0]; const Value r4_118241 = c.fn->held_()[1];  Value b_118249 = c[0]; 
return Value((less(a2_118248, b_118249, 0) && less(get(r4_118241, NM(125), SITE(195211)), b_118249, 3)));
}
// floor9 183657
Value f21993(Value f3_118382, Value p_118365, Value X_118366, Value V5_118345) { 
return ({ const Value t289695 = p_118365; ({ const Value t289696[] = {({ const Value t289697[] = {Value(0.0)}; call(X_118366, undefined, t289697, uint32_t(1)); }), get(V5_118345, NM(8), SITE(195847)), f3_118382}; invoke(t289695, NM(81), SITE(195848), t289696, uint32_t(3)); }); });
}
Value w21993(const Call& c) { (void)c; const Value p_118365 = c.fn->held_()[0]; const Value X_118366 = c.fn->held_()[1]; const Value V5_118345 = c.fn->held_()[2]; return Value(f21993(c[0], p_118365, X_118366, V5_118345)); }
// tread 184159
Value w22088(const Call& c) { (void)c;     Value p_118639 = c[0]; Value q2_118640 = c[1]; Value m3_118641 = c[2]; 
Value r4_118642 = get(q2_118640, NM(61), SITE(196503)); double h4_118643 = (1.0 - num(get(m3_118641, NM(900), SITE(196504))));
{ double a2_118644 = 0.2;
for (; (a2_118644 < (M_PI - 0.1)); (void)(a2_118644 = (a2_118644 + 0.11))) {
if ((h4_118643 > 0.08)) {
{
double c2_118645 = std::cos(a2_118644); double s2_118646 = (-std::sin(a2_118644));
(void)({ const Value t290335 = p_118639; ({ const Value t290336[] = {listed({listed({({ Value t290337 = get(q2_118640, NM(7), SITE(196505)); add(t290337, Value((c2_118645 * (num(r4_118642) - 0.006)))); }), add(r4_118642, Value((s2_118646 * (num(r4_118642) - 0.006))))}), listed({({ Value t290338 = get(q2_118640, NM(7), SITE(196506)); add(t290338, Value((c2_118645 * ((num(r4_118642) - 0.012) - (0.024 * h4_118643))))); }), add(r4_118642, Value((s2_118646 * ((num(r4_118642) - 0.012) - (0.024 * h4_118643)))))})}), TX(5595), Value(0.008)}; invoke(t290335, NM(117), SITE(196507), t290336, uint32_t(3)); }); });
}
}
} }
if ((h4_118643 < 0.5)) {
(void)({ const Value t290339 = p_118639; ({ const Value t290340[] = {get(q2_118640, NM(7), SITE(196508)), r4_118642, Value((num(r4_118642) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(17346), Value(0.009)}; invoke(t290339, NM(275), SITE(196509), t290340, uint32_t(7)); }); });
}
return undefined;
}
// function 184216
Value w22104(const Call& c) { (void)c;     Value p2_118682 = c[0]; 
(void)({ const Value t290401 = p2_118682; ({ const Value t290402[] = {TX(17359), TX(17360)}; invoke(t290401, NM(550), SITE(196543), t290402, uint32_t(2)); }); });
for (Walk t290403(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t290403.next();) { const Value t290404 = listOf(t290403.now()); Value a2_118683 = element(t290404, 0.0); Value b_118684 = element(t290404, 1.0); Value c2_118685 = element(t290404, 2.0); Value d_118686 = element(t290404, 3.0);
(void)({ const Value t290405 = p2_118682; ({ const Value t290406[] = {listed({listed({a2_118683, b_118684}), listed({c2_118685, d_118686})}), TX(16840), Value(0.02)}; invoke(t290405, NM(117), SITE(196544), t290406, uint32_t(3)); }); });
}
(void)({ const Value t290407 = p2_118682; ({ const Value t290408[] = {Value(0.42), Value(0.1), Value(0.2), TX(1913)}; invoke(t290407, NM(171), SITE(196545), t290408, uint32_t(4)); }); });
(void)({ const Value t290409 = p2_118682; ({ const Value t290410[] = {Value(0.42), Value(0.1), Value(0.1), TX(1864)}; invoke(t290409, NM(171), SITE(196546), t290410, uint32_t(4)); }); });
return undefined;
}
// line7 184810
Value w22195(const Call& c) { (void)c;     Value s2_118890 = c[0]; Value l_118891 = c[1]; 
return ({ const Value t290942 = listed({get(s2_118890, NM(492), SITE(196981)), get(l_118891, NM(8), SITE(196982)), get(l_118891, NM(4), SITE(196983)), ({ const Value t290940 = get(l_118891, NM(174), SITE(196984)); ({ const Value t290941[] = {Value(0.0), Value(24.0)}; invoke(t290940, NM(74), SITE(196985), t290941, uint32_t(2)); }); })}); ({ const Value t290943[] = {TX(254)}; invoke(t290942, NM(17), SITE(196986), t290943, uint32_t(1)); }); });
}
// arm3 184872
Value w22213(const Call& c) { (void)c;   const Value p_118956 = c.fn->held_()[0]; Box* arm3_118961 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R6_118960 = c.fn->held_()[2];  Value a2_118962 = c[0]; Value b_118963 = c[1]; Value l_118964 = c[2]; Value d_118965 = c[3]; Value w_118966 = c[4]; 
if (less(l_118964, Value(0.16), 0)) {
return undefined;
}
Value e_118967 = listed({add(a2_118962, Value((std::cos(num(d_118965)) * num(l_118964)))), add(b_118963, Value((std::sin(num(d_118965)) * num(l_118964))))});
(void)({ const Value t291012 = p_118956; ({ const Value t291013[] = {listed({listed({a2_118962, b_118963}), e_118967}), TX(17414), w_118966}; invoke(t291012, NM(117), SITE(197019), t291013, uint32_t(3)); }); });
double n3_118968 = (less(l_118964, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_118969 = 0.0;
for (; (i_118969 < n3_118968); (i_118969 = (i_118969 + 1.0))) {
(void)({ Arr* t291015 = array(4); spread(t291015, e_118967); t291015->push(Value((num(l_118964) * (0.62 + (0.16 * num(call(R6_118960, undefined, nullptr, uint32_t(0)))))))); t291015->push(({ Value t291017 = ({ Value t291016 = add(d_118965, Value(((i_118969 - ((n3_118968 - 1.0) / 2.0)) * 0.62))); add(t291016, Value(((num(call(R6_118960, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t291017, Value((((M_PI / 2.0) - num(d_118965)) * 0.08))); })); t291015->push(Value((num(w_118966) * 0.62))); const Value t291015r = call(arm3_118961->v, undefined, t291015->a, uint32_t(t291015->n)); keep(t291015); t291015r; });
} }
return undefined;
}
// sleep 185717
Value w22321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(197741)))) {
return Value(false);
}
(void)({ const Value t292222 = null; set(self, NM(1427), t292222, SITE(197742)); t292222; });
(void)({ const Value t292223 = self; invoke(t292223, NM(2335), SITE(197743), nullptr, uint32_t(0)); });
(void)({ const Value t292224 = null; set(self, NM(220), t292224, SITE(197744)); t292224; });
(void)({ const Value t292225 = self; ({ const Value t292226[] = {TX(17590)}; invoke(t292225, NM(233), SITE(197745), t292226, uint32_t(1)); }); });
(void)({ const bool t292227 = true; set(self, NM(1390), Value(t292227), SITE(197746)); t292227; });
(void)({ const Value t292228 = self; invoke(t292228, NM(2169), SITE(197747), nullptr, uint32_t(0)); });
return Value(true);
}
// box11 185953
Value f22345(Value a2_119527, Value b_119528, Value c3_119529, Value d_119530, Value col_119531, Value x_119509) { Globals& G = *now_; 
(void)({ const Value t292633 = col_119531; set(x_119509, NM(27), t292633, SITE(198185)); t292633; });
(void)({ const Value t292634 = x_119509; ({ const Value t292635[] = {a2_119527, b_119528, c3_119529, d_119530}; invoke(t292634, NM(46), SITE(198186), t292635, uint32_t(4)); }); });
(void)({ const Value t292636 = G.INK18_6445; set(x_119509, NM(289), t292636, SITE(198187)); t292636; });
(void)({ const double t292637 = 1.0; set(x_119509, NM(290), Value(t292637), SITE(198188)); t292637; });
(void)({ const Value t292638 = x_119509; ({ const Value t292639[] = {a2_119527, b_119528, c3_119529, d_119530}; invoke(t292638, NM(637), SITE(198189), t292639, uint32_t(4)); }); });
return undefined;
}
// heap5 186384
Value w22387(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L5_119791 = c.fn->held_()[0];  Value s2_119810 = c[0]; Value m3_119811 = c[1]; 
const Value t293323 = listOf(({ const Value t293321 = self; ({ const Value t293322[] = {s2_119810}; invoke(t293321, NM(1803), SITE(198744), t293322, uint32_t(1)); }); })); Value X_119812 = element(t293323, 0.0); Value Y_119813 = element(t293323, 1.0);
(void)({ Value t293325 = get(self, NM(7), SITE(198745)); Value t293326 = add(X_119812, Value(2.0)); Value t293327 = add(Y_119813, Value(3.0)); double t293328 = (0.1 * num(get(L5_119791, NM(152), SITE(198746)))); double t293329 = ({ double t293324 = (0.05 * num(get(L5_119791, NM(152), SITE(198747)))); (t293324 * G.F5_6450); }); Value t293330 = listed({Value(18.0), Value(9.0), Value(4.0)}); f2028(t293325, t293326, t293327, Value(t293328), Value(t293329), t293330, Value((0.5 * Jmin(1.0, (num(m3_119811) / 4.0))))); });
{ Box* i_119814 = box(Value(0.0));
for (bool t293331 = false;; t293331 = true) { if (t293331) { i_119814 = box(i_119814->v); (i_119814->v = Value((num(i_119814->v) + 1.0)));
 } if (!less(i_119814->v, m3_119811, 0)) break;
{
const Value t293333 = listOf(f22386(num(({ double t293332 = (num(s2_119810) * 10.0); add(Value(t293332), i_119814->v); })))); Value r4_119815 = element(t293333, 0.0); Value u_119816 = element(t293333, 1.0); Value v_119817 = element(t293333, 2.0);
if (truthy(({ const bool t293335 = ({ Value t293334 = i_119814->v; less(t293334, Value((num(m3_119811) - 1.0)), 0); }); !t293335 ? Value(t293335) : Value(Jmod(num(i_119814->v), 2.0)); }))) {
continue;
}
(void)({ const Value t293336 = self; ({ const Value t293337[] = {listed({X_119812, Y_119813}), Value((num(i_119814->v) * 0.0011)), Value(function(w22388, "", 1, {u_119816, v_119817, Value(reinterpret_cast<uint64_t>(i_119814), 0), m3_119811, r4_119815, self}, 2))}; invoke(t293336, NM(1301), SITE(198748), t293337, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 187636
Value w22563(const Call& c) { Globals& G = *now_; (void)c;     Value p_120536 = c[0]; 
(void)({ const Value t295039 = p_120536; ({ const Value t295040[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(4445), Value(0.0)}; invoke(t295039, NM(61), SITE(199793), t295040, uint32_t(6)); }); });
{ double i_120537 = 0.0;
for (; (i_120537 < 40.0); (i_120537 = (i_120537 + 1.0))) {
(void)({ const Value t295042 = p_120536; ({ const Value t295043[] = {Value((num(({ const Value t295044[] = {Value(1.0), Value(i_120537)}; call(G.hash_268, undefined, t295044, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t295045[] = {Value(2.0), Value(i_120537)}; call(G.hash_268, undefined, t295045, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t295046[] = {Value(3.0), Value(i_120537)}; call(G.hash_268, undefined, t295046, uint32_t(2)); })), Value(0.012), TX(17893), Value(0.0)}; invoke(t295042, NM(61), SITE(199794), t295043, uint32_t(6)); }); });
} }
(void)({ const Value t295047 = p_120536; ({ const Value t295048[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(4470)}; invoke(t295047, NM(61), SITE(199795), t295048, uint32_t(5)); }); });
for (Walk t295049(listed({listed({Value(0.9), TX(17894)}), listed({Value(0.76), TX(17894)}), listed({Value(0.62), TX(17894)}), listed({Value(0.48), TX(17895)}), listed({Value(0.34), TX(17896)})})); t295049.next();) { const Value t295050 = listOf(t295049.now()); Value y_120538 = element(t295050, 0.0); Value c2_120539 = element(t295050, 1.0);
{
(void)({ const Value t295051 = p_120536; ({ const Value t295052[] = {Value(9.6), Value((num(y_120538) - 0.06)), Value(0.27), Value(0.12), TX(17897), G.INK21_6518, Value(0.02)}; invoke(t295051, NM(61), SITE(199796), t295052, uint32_t(7)); }); });
(void)({ const Value t295053 = p_120536; ({ const Value t295054[] = {Value(9.67), y_120538, Value(0.04), c2_120539, Value(0.0)}; invoke(t295053, NM(171), SITE(199797), t295054, uint32_t(5)); }); });
(void)({ const Value t295055 = p_120536; ({ const Value t295056[] = {Value(9.8), y_120538, Value(0.04), c2_120539, Value(0.0)}; invoke(t295055, NM(171), SITE(199798), t295056, uint32_t(5)); }); });
}
}
return undefined;
}
// rail2 189066
Value w22769(const Call& c) { Globals& G = *now_; (void)c;     Value p_121105 = c[0]; Value a2_121106 = c[1]; Value b_121107 = c[2]; Value t296523 = c[3]; if (t296523.undef()) t296523 = Value(0.2); Value y_121108 = t296523; Value t296524 = c[4]; if (t296524.undef()) t296524 = Value(object()); Value o_121109 = t296524; 
Value C7_121110 = (truthy(get(o_121109, NM(456), SITE(200462))) ? listed({listed({Value(0.0), TX(5029)}), listed({Value(0.45), TX(5028)}), listed({Value(1.0), TX(5027)})}) : listed({listed({Value(0.0), TX(5023)}), listed({Value(0.45), TX(5024)}), listed({Value(1.0), TX(1829)})}));
{ Value x_121111 = add(a2_121106, Value(0.3));
for (; less(x_121111, b_121107, 0); (void)(x_121111 = add(x_121111, Value(1.5)))) {
(void)({ const Value t296526 = p_121105; ({ const Value t296527[] = {x_121111, y_121108, Value(0.09), Value(0.62), (truthy(get(o_121109, NM(456), SITE(200463))) ? TX(18109) : TX(1829))}; invoke(t296526, NM(61), SITE(200464), t296527, uint32_t(5)); }); });
} }
(void)({ const Value t296528 = p_121105; ({ const Value t296529[] = {a2_121106, add(y_121108, Value(0.34)), Value((num(b_121107) - num(a2_121106))), Value(0.3), ({ const Value t296530 = p_121105; ({ Arr* t296531 = array(5); t296531->push(Value(0.0)); t296531->push(add(y_121108, Value(0.34))); t296531->push(Value(0.0)); t296531->push(add(y_121108, Value(0.64))); spread(t296531, C7_121110); const Value t296531r = invoke(t296530, NM(127), SITE(200465), t296531->a, uint32_t(t296531->n)); keep(t296531); t296531r; }); })}; invoke(t296528, NM(61), SITE(200466), t296529, uint32_t(5)); }); });
(void)({ const Value t296532 = p_121105; ({ const Value t296533[] = {a2_121106, add(y_121108, Value(0.475)), Value((num(b_121107) - num(a2_121106))), Value(0.025), TX(18110), Value(0.0)}; invoke(t296532, NM(61), SITE(200467), t296533, uint32_t(6)); }); });
if (truthy(get(o_121109, NM(456), SITE(200468)))) {
{ double i_121112 = 0.0;
for (; ({ double t296535 = i_121112; (t296535 < ((num(b_121107) - num(a2_121106)) * 9.0)); }); (i_121112 = (i_121112 + 1.0))) {
(void)({ const Value t296536 = p_121105; ({ const Value t296537[] = {({ Value t296540 = add(a2_121106, Value(0.05)); add(t296540, Value(({ Value t296539 = ({ const Value t296538[] = {Value(i_121112), Value(3.0)}; call(G.hash_268, undefined, t296538, uint32_t(2)); }); (num(t296539) * ((num(b_121107) - num(a2_121106)) - 0.1)); }))); }), ({ Value t296542 = add(y_121108, Value(0.37)); add(t296542, Value((0.24 * num(({ const Value t296541[] = {Value(i_121112), Value(4.0)}; call(G.hash_268, undefined, t296541, uint32_t(2)); }))))); }), Value((0.03 + (0.06 * num(({ const Value t296543[] = {Value(i_121112), Value(5.0)}; call(G.hash_268, undefined, t296543, uint32_t(2)); }))))), Value((0.015 + (0.03 * num(({ const Value t296544[] = {Value(i_121112), Value(6.0)}; call(G.hash_268, undefined, t296544, uint32_t(2)); }))))), (truthy(Jmod(i_121112, 3.0)) ? TX(18111) : TX(18112)), Value(0.0)}; invoke(t296536, NM(549), SITE(200469), t296537, uint32_t(6)); }); });
} }
}
return undefined;
}
// shed3 189242
Value w22802(const Call& c) { Globals& G = *now_; (void)c;     Value p_121252 = c[0]; Value w_121253 = c[1]; Value h4_121254 = c[2]; Value wet7_121255 = c[3]; 
(void)({ const Value t296839[] = {p_121252, Value((-0.1)), add(w_121253, Value(0.2)), add(h4_121254, Value(0.2)), TX(18154), Value(0.26)}; call(G.planks3_6549, undefined, t296839, uint32_t(6)); });
(void)({ const Value t296840 = p_121252; ({ const Value t296841[] = {Value((-0.1)), Value((-2.0)), add(w_121253, Value(0.2)), Value(2.0), ({ const Value t296842 = p_121252; ({ const Value t296843[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18155)}), listed({Value(1.0), TX(18156)})}; invoke(t296842, NM(127), SITE(200604), t296843, uint32_t(6)); }); }), Value(0.0)}; invoke(t296840, NM(61), SITE(200605), t296841, uint32_t(6)); }); });
{ double i_121256 = 0.0;
for (; (i_121256 < 6.0); (i_121256 = (i_121256 + 1.0))) {
(void)({ const Value t296845 = p_121252; ({ const Value t296846[] = {Value((num(({ const Value t296847[] = {Value(i_121256), Value(1.0)}; call(G.hash_268, undefined, t296847, uint32_t(2)); })) * num(w_121253))), Value(((-0.1) - (0.25 * num(({ const Value t296848[] = {Value(i_121256), Value(2.0)}; call(G.hash_268, undefined, t296848, uint32_t(2)); }))))), Value(0.2), Value(0.03), TX(18157), Value(0.0)}; invoke(t296845, NM(549), SITE(200606), t296846, uint32_t(6)); }); });
} }
(void)({ const Value t296849 = p_121252; ({ const Value t296850[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), (truthy(wet7_121255) ? ({ const Value t296851 = p_121252; ({ const Value t296852[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(18158)}), listed({Value(1.0), TX(18159)})}; invoke(t296851, NM(127), SITE(200607), t296852, uint32_t(6)); }); }) : ({ const Value t296853 = p_121252; ({ const Value t296854[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(18160)}), listed({Value(0.4), TX(18161)}), listed({Value(1.0), TX(18162)})}; invoke(t296853, NM(127), SITE(200608), t296854, uint32_t(7)); }); })), TX(12117), Value(0.0), Value(0.07)}; invoke(t296849, NM(61), SITE(200609), t296850, uint32_t(8)); }); });
(void)({ const Value t296855 = p_121252; ({ const Value t296856[] = {Value(0.2), Value(0.0), Value(1.5), Value(0.3), (truthy(wet7_121255) ? TX(18163) : TX(18164)), Value(0.0)}; invoke(t296855, NM(61), SITE(200610), t296856, uint32_t(6)); }); });
(void)({ const Value t296857 = p_121252; ({ const Value t296858[] = {Value(2.15), Value(1.3), Value(function(w22803, "", 1, {}, 2))}; invoke(t296857, NM(664), SITE(200611), t296858, uint32_t(3)); }); });
(void)({ const Value t296859 = p_121252; ({ const Value t296860[] = {Value(2.0), Value(0.0), Value(function(w22804, "", 1, {}, 2))}; invoke(t296859, NM(664), SITE(200612), t296860, uint32_t(3)); }); });
(void)({ const Value t296861 = p_121252; ({ const Value t296862[] = {Value(4.05), Value(0.0), Value(function(w22805, "", 1, {}, 2))}; invoke(t296861, NM(664), SITE(200613), t296862, uint32_t(3)); }); });
(void)({ const Value t296863 = p_121252; ({ const Value t296864[] = {Value(4.45), Value(1.85), Value(0.66), Value(0.74), TX(18165)}; invoke(t296863, NM(61), SITE(200614), t296864, uint32_t(5)); }); });
(void)({ const Value t296865 = p_121252; ({ const Value t296866[] = {TX(4146), Value(4.78), Value(2.36), Value(0.16), TX(4132)}; invoke(t296865, NM(174), SITE(200615), t296866, uint32_t(5)); }); });
(void)({ const Value t296867 = p_121252; ({ const Value t296868[] = {TX(18166), Value(4.78), Value(2.14), Value(0.11), TX(17732)}; invoke(t296867, NM(174), SITE(200616), t296868, uint32_t(5)); }); });
(void)({ const Value t296869 = p_121252; ({ const Value t296870[] = {TX(18167), Value(4.78), Value(1.98), Value(0.11), TX(17732)}; invoke(t296869, NM(174), SITE(200617), t296870, uint32_t(5)); }); });
return undefined;
}
// pier 190153
Value w22960(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(8.0), Value(0.6), listed({Value(92.0), Value(98.0), Value(126.0)}), listed({listed({Value(4.0), Value(2.0), Value(3.6), Value(2.6), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.5)}), listed({Value(1.0), Value(1.0), Value(2.0), Value(1.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(1262), Value((-12.0)), Value(0.3), Value(0.7)}), listed({Value(3.0), TX(18377), Value((-40.0)), Value(0.5)}), listed({Value(2.6), TX(18378), Value((-26.0)), Value(0.9), Value(0.9)})}), Value(function(w22961, "back", 3, {}, 2)), Value(function(w22962, "live", 3, {}, 2)), Value(function(w22963, "over", 2, {}, 2))});
}
// since 190308
Value w22976(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121669 = c[0]; Value t_121670 = c[1]; Value t298214 = c[2]; if (t298214.undef()) t298214 = Value(0.0); Value a2_121671 = t298214; Value t298215 = c[3]; if (t298215.undef()) t298215 = Value(1.0); Value b_121672 = t298215; 
return (truthy(({ const Value t298217 = get(q2_121669, NM(780), SITE(201218)); truthy(t298217) ? t298217 : get(q2_121669, NM(1820), SITE(201219)); })) ? Value(1.0) : ({ const Value t298216[] = {t_121670, a2_121671, add(a2_121671, b_121672)}; call(G.st5_6475, undefined, t298216, uint32_t(3)); }));
}
// now3 190309
Value w22977(const Call& c) { (void)c;     Value q2_121673 = c[0]; Value t_121674 = c[1]; 
return Value((!truthy(get(q2_121673, NM(1128), SITE(201222))) ? (-1.0) : (truthy(get(q2_121673, NM(780), SITE(201221))) ? 99.0 : (num(t_121674) - num(get(q2_121673, NM(4446), SITE(201220)))))));
}
// live 190385
Value w22995(const Call& c) { Globals& G = *now_; (void)c;     Value p_121739 = c[0]; Value t_121740 = c[1]; Value q3_121741 = c[2]; 
bool right2_121742 = equal(get(q3_121741, NM(1128), SITE(201290)), TX(9)); double y_121743 = (num(get(q3_121741, NM(542), SITE(201291))) / 2.0); Value u_121744 = (right2_121742 ? ({ const Value t298350[] = {q3_121741, t_121740, Value(0.9), Value(1.4)}; call(G.since_6622, undefined, t298350, uint32_t(4)); }) : Value(0.0)); double mn_121745 = (47.0 - (7.0 * num(u_121744))); double r4_121746 = 0.235;
(void)({ const Value t298351 = p_121739; ({ const Value t298352[] = {Value(0.38), Value(0.3), Value(0.2), Value(0.1)}; invoke(t298351, NM(239), SITE(201292), t298352, uint32_t(4)); }); });
(void)({ const Value t298353[] = {p_121739, Value(0.38), Value(y_121743), Value(r4_121746), Value(9.0), Value(mn_121745), made(SHAPE(3122), {TX(17852), (truthy(get(q3_121741, NM(780), SITE(201293))) ? Value(12.0) : add(t_121740, Value(4.0)))})}; call(G.clockface_6592, undefined, t298353, uint32_t(7)); });
(void)({ const Value t298354 = p_121739; ({ const Value t298355[] = {Value(0.3), Value((y_121743 + 0.1)), Value(0.1), Value(0.05), TX(12148), Value(0.0)}; invoke(t298354, NM(549), SITE(201294), t298355, uint32_t(6)); }); });
double a2_121747 = ((mn_121745 * num(G.TAU88_6572)) / 60.0);
if (right2_121742) {
(void)({ double t298359 = ((0.38 + ((num(({ const Value t298356[] = {Value(a2_121747)}; call(G.sin12_6576, undefined, t298356, uint32_t(1)); })) * r4_121746) * 0.55)) + 0.157); double t298360 = ((y_121743 + ((num(({ const Value t298357[] = {Value(a2_121747)}; call(G.cos11_6577, undefined, t298357, uint32_t(1)); })) * r4_121746) * 0.55)) - 0.115); f6775(p_121739, TX(925), Value(t298359), Value(t298360), Value((-0.62)), 1.05, ({ Obj* t298358 = object(2); copyInto(t298358, get(G.CUFF_6626, NM(2296), SITE(201295))); t298358->put(NM(370), Value((-1.0))); Value{t298358}; })); });
} else {
(void)({ const Value t298361[] = {p_121739, t_121740, Value(0.66), Value((y_121743 + 0.16)), Value(0.1), Value(0.9)}; call(G.moth_6570, undefined, t298361, uint32_t(6)); });
}
return undefined;
}
// doorstep 190463
Value w23017(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121804 = c[0]; 
return ({ const Value t298481[] = {Value(1.0), Value(0.0), Value(function(w23018, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(236.0), Value(228.0), Value(208.0)}), listed({listed({Value(0.8), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(244.0), Value(210.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(18446), Value((-14.0)), Value(0.3), Value(0.6)})}), Value(function(w23019, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t298481, uint32_t(4)); });
}
// function 190568
Value w23036(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121875 = c[0]; 
(void)({ const Value t298684 = p3_121875; ({ const Value t298685[] = {Value(0.0), Value(0.0), Value(0.15), Value(0.035), TX(17735), G.INK22_6573, Value(0.003)}; invoke(t298684, NM(549), SITE(201442), t298685, uint32_t(7)); }); });
(void)({ const Value t298686 = p3_121875; ({ const Value t298687[] = {TX(18483), TX(17735), G.INK22_6573, Value(0.003)}; invoke(t298686, NM(550), SITE(201443), t298687, uint32_t(4)); }); });
(void)({ const Value t298688 = p3_121875; ({ const Value t298689[] = {Value((-0.084)), Value(0.008), Value(0.168), Value(0.024), TX(4032), Value(0.0)}; invoke(t298688, NM(61), SITE(201444), t298689, uint32_t(6)); }); });
return undefined;
}
// what 190618
Value w23046(const Call& c) { (void)c;     Value p2_121904 = c[0]; Value h4_121905 = c[1]; 
return ({ const Value t298775 = p2_121904; ({ const Value t298776[] = {add(element(h4_121905, 0.0), Value(0.1)), Value((num(element(h4_121905, 1.0)) - 0.09)), Value(function(w23047, "", 1, {}, 2))}; invoke(t298775, NM(664), SITE(201486), t298776, uint32_t(3)); }); });
}
// function 190670
Value w23058(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121942 = c[0]; 
return ({ const Value t298864 = p2_121942; ({ const Value t298865[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.26), TX(18510), G.INK22_6573, Value(0.0), Value(0.004)}; invoke(t298864, NM(61), SITE(201524), t298865, uint32_t(8)); }); });
}
// matchbox 191016
Value w23132(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122173 = c[0]; 
return ({ const Value t299393[] = {Value(0.52), Value(0.0), Value(function(w23133, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(186.0), Value(168.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.2), Value(0.3), Value(0.24), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(1139), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(5031), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w23134, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t299393, uint32_t(4)); });
}
// bertdusk 191095
Value w23148(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122220 = c[0]; 
return ({ const Value t299500[] = {Value(1.8), Value(0.0), Value(function(w23149, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(150.0), Value(132.0), Value(150.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.6)})}), listed({listed({Value(1.0), TX(4897), Value((-16.0)), Value(0.6), Value(0.8)})}), Value(function(w23151, "live", 3, {}, 2)), Value(function(w23153, "over", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t299500, uint32_t(4)); });
}
// act 191244
Value w23180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_122297 = c[0]; Value t_122298 = c[1]; Value who3_122299 = c[2]; Value a2_122300 = c[3]; Value t299707 = c[4]; if (t299707.undef()) t299707 = Value(object()); Value o_122301 = t299707; Value t299708 = c[5]; if (t299708.undef()) t299708 = Value(0.0); Value y_122302 = t299708; 
if ((!truthy(get(o_122301, NM(1832), SITE(201976))) && !truthy(({ const Value t299709 = self; ({ const Value t299710[] = {who3_122299}; invoke(t299709, NM(84), SITE(201977), t299710, uint32_t(1)); }); })))) {
return null;
}
Value on14_122303 = ({ const Value t299711 = self; ({ const Value t299712[] = {who3_122299, t_122298}; invoke(t299711, NM(2503), SITE(201978), t299712, uint32_t(2)); }); });
Value x_122304 = a2_122300; Value go4_122305 = Value(object());
if (truthy(({ const bool t299718 = ({ Value t299713 = get(o_122301, NM(1764), SITE(201979)); !equal(t299713, ({ 0.0; undefined; })); }); !t299718 ? Value(t299718) : ({ Value t299715; t299715 = ({ const Value t299716 = get(self, NM(501), SITE(201980)); if (t299716.none()) goto L299714; ({ const Value t299717[] = {who3_122299}; invoke(t299716, NM(84), SITE(201981), t299717, uint32_t(1)); }); }); L299714: t299715; }); }))) {
} else {
if ((({ Value t299719 = get(o_122301, NM(1764), SITE(201982)); !equal(t299719, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(1820), SITE(201983))))) {
{
Value f3_122310 = element(get(self, NM(177), SITE(201984)), who3_122299);
if (equal(f3_122310, ({ 0.0; undefined; }))) {
return null;
}
if (!truthy(get(self, NM(780), SITE(201985)))) {
{
Value u_122311 = ({ const Value t299720[] = {Value(((num(t_122298) - num(f3_122310)) / 2.2))}; call(G.clamp62_6574, undefined, t299720, uint32_t(1)); }); double v_122312 = (1.0 - Jpow((1.0 - num(u_122311)), 2.0));
(void)(x_122304 = ({ const Value t299721[] = {get(o_122301, NM(1764), SITE(201986)), a2_122300, Value(v_122312)}; call(G.mix38_6575, undefined, t299721, uint32_t(3)); }));
if ((less(u_122311, Value(1.0), 0) && !truthy(get(o_122301, NM(801), SITE(201987))))) {
(void)(go4_122305 = made(SHAPE(3214), {Value(({ double t299722 = (num(x_122304) * 4.8); (t299722 * Jsign((num(a2_122300) - num(get(o_122301, NM(1764), SITE(201988)))))); })), Value((truthy(get(o_122301, NM(84), SITE(201989))) ? 1.0 : 0.0)), Value(Jsign((num(a2_122300) - num(get(o_122301, NM(1764), SITE(201990))))))}));
}
}
}
}
} else {
if (({ Value t299723 = get(o_122301, NM(1764), SITE(201991)); !equal(t299723, ({ 0.0; undefined; })); })) {
return null;
}
}
}
Value does_122306 = ({ Value t299725; t299725 = ({ const Value t299726 = get(self, NM(4445), SITE(201992)); if (t299726.none()) goto L299724; element(t299726, who3_122299); }); L299724: t299725; }); Value own9_122307 = element(G.DOES_6637, does_122306); Value pose4_122308 = (truthy(does_122306) ? ({ const Value t299730 = ({ Value t299728; t299728 = ({ const Value t299729 = own9_122307; if (t299729.none()) goto L299727; get(t299729, NM(361), SITE(201993)); }); L299727: t299728; }); truthy(t299730) ? t299730 : does_122306; }) : (truthy(on14_122303) ? ({ const Value t299733 = ({ const Value t299732 = get(o_122301, NM(1173), SITE(201994)); truthy(t299732) ? t299732 : ({ Value t299731 = G.SAY7_6636; element(t299731, get(o_122301, NM(361), SITE(201995))); }); }); truthy(t299733) ? t299733 : (truthy(get(o_122301, NM(801), SITE(201996))) ? TX(1464) : TX(497)); }) : get(o_122301, NM(361), SITE(201997)))); Value q2_122309 = ({ Obj* t299734 = object(7); copyInto(t299734, ({ const Value t299735[] = {who3_122299}; call(G.LOOK9_6580, undefined, t299735, uint32_t(1)); })); copyInto(t299734, o_122301); copyInto(t299734, (truthy(get(o_122301, NM(310), SITE(201998))) ? made(SHAPE(3215), {Value(0.0), TX(18616), Value(0.0)}) : Value(0.0))); t299734->put(NM(361), pose4_122308); t299734->put(NM(174), add(t_122298, Value((num(lengthOf(who3_122299, SITE(201999))) * 1.7)))); copyInto(t299734, own9_122307); copyInto(t299734, go4_122305); Value{t299734}; });
if (truthy(({ const Value t299736 = on14_122303; !truthy(t299736) ? t299736 : Value(equal(get(o_122301, NM(361), SITE(202000)), TX(1463))); }))) {
(void)({ const double t299737 = 0.0; set(q2_122309, NM(84), Value(t299737), SITE(202001)); t299737; });
}
if (truthy(get(o_122301, NM(1499), SITE(202002)))) {
(void)({ const Value t299738 = p_122297; ({ const Value t299739[] = {x_122304, Value(0.3), Value(0.3), Value(0.04)}; invoke(t299738, NM(239), SITE(202003), t299739, uint32_t(4)); }); });
}
(void)({ const Value t299740[] = {p_122297, x_122304, who3_122299, q2_122309, ({ const Value t299741 = y_122302; truthy(t299741) ? t299741 : Value((truthy(get(o_122301, NM(1499), SITE(202004))) ? 0.001 : 0.0)); })}; call(G.man2_6528, undefined, t299740, uint32_t(5)); });
if (truthy(get(o_122301, NM(310), SITE(202005)))) {
(void)({ const Value t299742[] = {p_122297, x_122304, y_122302, Value(function(w23181, "", 2, {o_122301}, 2))}; call(G.px2_6400, undefined, t299742, uint32_t(4)); });
}
return x_122304;
}
// draw 191290
Value w23184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(202063)))) {
(void)({ const Value t299799 = self; invoke(t299799, NM(4435), SITE(202064), nullptr, uint32_t(0)); });
}
Value E2_122336 = get(self, NM(704), SITE(202065)); Value x_122337 = get(self, NM(7), SITE(202066)); Value t_122338 = get(self, NM(174), SITE(202067)); Value p_122339 = ({ const Value t299800[] = {x_122337, get(self, NM(1416), SITE(202068))}; construct(G.Pen9_6571, t299800, uint32_t(2)); }); Value at19_122340 = Value(function(w23185, "at19", 1, {p_122339, self}, 2));
(void)({ const Value t299801 = x_122337; ({ const Value t299802[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t299801, NM(118), SITE(202069), t299802, uint32_t(6)); }); });
(void)({ const Value t299803 = TX(524); set(x_122337, NM(517), t299803, SITE(202070)); t299803; });
(void)({ const double t299804 = 1.0; set(x_122337, NM(30), Value(t299804), SITE(202071)); t299804; });
(void)({ const Value t299805 = x_122337; ({ const Value t299806[] = {get(self, NM(481), SITE(202072)), Value(0.0), Value(0.0)}; invoke(t299805, NM(47), SITE(202073), t299806, uint32_t(3)); }); });
(void)({ const Value t299807[] = {Value(function(w23186, "", 1, {E2_122336, t_122338, self}, 2))}; call(at19_122340, undefined, t299807, uint32_t(1)); });
(void)({ const Value t299808 = TX(2067); set(x_122337, NM(517), t299808, SITE(202074)); t299808; });
(void)({ const Value t299809 = x_122337; ({ const Value t299810[] = {get(self, NM(189), SITE(202075)), Value(0.0), Value(0.0)}; invoke(t299809, NM(47), SITE(202076), t299810, uint32_t(3)); }); });
(void)({ const Value t299811 = TX(524); set(x_122337, NM(517), t299811, SITE(202077)); t299811; });
if (truthy(get(E2_122336, NM(159), SITE(202078)))) {
(void)({ const Value t299812[] = {Value(function(w23187, "", 1, {E2_122336, t_122338, self}, 2))}; call(at19_122340, undefined, t299812, uint32_t(1)); });
}
return undefined;
}
// function 191597
Value w23225(const Call& c) { (void)c;     const Value t300201 = listOf(c[0]); Value a2_122423 = element(t300201, 0.0); Value b_122424 = element(t300201, 1.0); 
return glue({({ const Value t300202 = a2_122423; ({ const Value t300203[] = {Value(1.0)}; invoke(t300202, NM(437), SITE(202497), t300203, uint32_t(1)); }); }), TX(1), ({ const Value t300204 = b_122424; ({ const Value t300205[] = {Value(1.0)}; invoke(t300204, NM(437), SITE(202498), t300205, uint32_t(1)); }); })});
}
// shifting 191673
Value w23256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V5_122518 = get(self, NM(296), SITE(202745)); bool auto3_122519 = !truthy(({ Value t300448; t300448 = get(({ const Value t300450 = ({ Value t300449 = G.LEVELS3_4795; element(t300449, get(get(V5_122518, NM(103), SITE(202746)), NM(702), SITE(202747))); }); if (t300450.none()) goto L300447; get(t300450, NM(76), SITE(202748)); }), NM(476), SITE(202749)); L300447: t300448; })); Value b_122520 = ({ const Value t300460 = ({ Value t300452; t300452 = get(({ const Value t300453 = get(V5_122518, NM(3849), SITE(202750)); const Value t300454 = get(t300453, NM(4431), SITE(202751)); if (t300454.none()) goto L300451; call(t300454, t300453, nullptr, uint32_t(0)); }), NM(695), SITE(202752)); L300451: t300452; }); truthy(t300460) ? t300460 : (auto3_122519 ? Value(0.0) : ({ const Value t300459 = ({ Value t300456; t300456 = get(({ const Value t300458 = ({ Value t300457 = G.LEVELS3_4795; element(t300457, get(get(V5_122518, NM(103), SITE(202753)), NM(702), SITE(202754))); }); if (t300458.none()) goto L300455; get(t300458, NM(76), SITE(202755)); }), NM(476), SITE(202756)); L300455: t300456; }); truthy(t300459) ? t300459 : Value(1.0); })); }); Value l_122521 = ({ Arr* t300461 = array(3); spread(t300461, (auto3_122519 ? listed({listed({Value(0.0), TX(5163)})}) : Value(array()))); t300461->push(listed({Value(1.0), TX(5160)})); t300461->push(listed({Value(2.0), TX(18701)})); Value{t300461}; });
return glue({TX(18702), (auto3_122519 ? TX(18703) : TX(18704)), TX(5097), ({ const Value t300464 = ({ const Value t300462 = l_122521; ({ const Value t300463[] = {Value(function(w23257, "", 1, {b_122520}, 2))}; invoke(t300462, NM(16), SITE(202757), t300463, uint32_t(1)); }); }); ({ const Value t300465[] = {TX(2)}; invoke(t300464, NM(17), SITE(202758), t300465, uint32_t(1)); }); }), TX(2848)});
}
// function 192081
Value w23329(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122821 = c[0]; 
return ({ const Value t301073[] = {p2_122821, Value(0.0), Value(1.0), Value(0.74)}; call(G.table10_6670, undefined, t301073, uint32_t(4)); });
}
// live 192338
Value w23372(const Call& c) { Globals& G = *now_; (void)c;     Value p_122935 = c[0]; Value t_122936 = c[1]; 
(void)({ const Value t301356 = p_122935; ({ const Value t301357[] = {listed({listed({Value(3.7), Value(5.0)}), listed({Value(3.7), Value(2.62)})}), TX(5932), Value(0.015)}; invoke(t301356, NM(117), SITE(203181), t301357, uint32_t(3)); }); });
(void)({ const Value t301358 = p_122935; ({ const Value t301359[] = {listed({listed({Value(3.45), Value(2.46)}), listed({Value(3.95), Value(2.46)}), listed({Value(3.82), Value(2.64)}), listed({Value(3.58), Value(2.64)})}), TX(18151), G.INK23_6656, Value(0.012)}; invoke(t301358, NM(124), SITE(203182), t301359, uint32_t(4)); }); });
(void)({ const Value t301360[] = {p_122935, Value(5.0), TX(3154), made(SHAPE(3091), {t_122936, Value((-1.0)), (less(t_122936, Value(2.4), 0) ? TX(1209) : (less(t_122936, Value(4.6), 0) ? TX(1442) : TX(4997)))})}; call(G.man2_6528, undefined, t301360, uint32_t(4)); });
(void)({ const Value t301361 = p_122935; ({ const Value t301362[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.85), Value(1.5)})}), TX(17915), Value(0.04)}; invoke(t301361, NM(570), SITE(203183), t301362, uint32_t(3)); }); });
(void)({ const Value t301363 = p_122935; ({ const Value t301364[] = {listed({listed({Value(6.4), Value(0.0)}), listed({Value(6.8), Value(0.0)}), listed({Value(6.68), Value(0.28)}), listed({Value(6.54), Value(0.28)})}), TX(4161)}; invoke(t301363, NM(124), SITE(203184), t301364, uint32_t(2)); }); });
return undefined;
}
// pits 193020
Value w23528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123237 = c[0]; 
Value e_123238 = get(get(self, NM(103), SITE(204516)), NM(2240), SITE(204517)); Value out10_123239 = listed({({ const Value t302614 = self; invoke(t302614, NM(2308), SITE(204518), nullptr, uint32_t(0)); }), (truthy(({ const Value t302617 = listed({TX(3306), TX(3305), TX(2895)}); ({ const Value t302618[] = {get(e_123238, NM(1912), SITE(204522))}; invoke(t302617, NM(443), SITE(204523), t302618, uint32_t(1)); }); })) ? ({ const Value t302615 = self; ({ const Value t302616[] = {(equal(get(e_123238, NM(1912), SITE(204520)), TX(3306)) ? TX(225) : (truthy(get(e_123238, NM(2251), SITE(204519))) ? TX(18998) : TX(3020))), Value(object())}; invoke(t302615, NM(4452), SITE(204521), t302616, uint32_t(2)); }); }) : TX(2))}); Value main_123240 = ({ const Value t302623 = ({ const Value t302621 = ({ const Value t302619 = get(v_123237, NM(2171), SITE(204524)); ({ const Value t302620[] = {Value(function(w23529, "", 1, {}, 2))}; invoke(t302619, NM(70), SITE(204525), t302620, uint32_t(1)); }); }); ({ const Value t302622[] = {Value(function(w23530, "", 1, {}, 2))}; invoke(t302621, NM(206), SITE(204526), t302622, uint32_t(1)); }); }); ({ const Value t302624[] = {Value(function(w23531, "", 1, {}, 2))}; invoke(t302623, NM(208), SITE(204527), t302624, uint32_t(1)); }); });
if (truthy(get(v_123237, NM(39), SITE(204528)))) {
(void)({ const Value t302625 = out10_123239; ({ const Value t302626[] = {glue({TX(18673), ({ const Value t302627[] = {get(v_123237, NM(39), SITE(204529))}; call(G.h3_6720, undefined, t302627, uint32_t(1)); }), TX(2803)})}; invoke(t302625, NM(2), SITE(204530), t302626, uint32_t(1)); }); });
}
Value say6_123241 = (truthy(({ const Value t302630 = ({ const Value t302628 = listed({TX(3306), TX(3305), TX(2895)}); ({ const Value t302629[] = {get(e_123238, NM(1912), SITE(204533))}; invoke(t302628, NM(443), SITE(204534), t302629, uint32_t(1)); }); }); truthy(t302630) ? t302630 : get(e_123238, NM(2250), SITE(204535)); })) ? get(e_123238, NM(2250), SITE(204531)) : get(e_123238, NM(2260), SITE(204532)));
if (truthy(({ const Value t302631 = say6_123241; !truthy(t302631) ? t302631 : get(e_123238, NM(2333), SITE(204536)); }))) {
{
(void)({ const Value t302632 = out10_123239; ({ const Value t302633[] = {({ const Value t302634 = self; ({ const Value t302635[] = {get(e_123238, NM(2333), SITE(204537)), say6_123241}; invoke(t302634, NM(69), SITE(204538), t302635, uint32_t(2)); }); })}; invoke(t302632, NM(2), SITE(204539), t302633, uint32_t(1)); }); });
(void)({ Value t302637; t302637 = ({ const Value t302638 = get(get(self, NM(3849), SITE(204540)), NM(2385), SITE(204541)); if (t302638.none()) goto L302636; ({ const Value t302639[] = {TX(11920), get(e_123238, NM(2333), SITE(204542)), say6_123241}; invoke(t302638, NM(423), SITE(204543), t302639, uint32_t(3)); }); }); L302636: t302637; });
}
}
(void)({ const Value t302640 = out10_123239; ({ const Value t302641[] = {({ const Value t302642 = self; ({ const Value t302643[] = {({ const Value t302644 = get(v_123237, NM(1997), SITE(204544)); ({ const Value t302645[] = {Value(function(w23532, "", 1, {}, 2))}; invoke(t302644, NM(70), SITE(204545), t302645, uint32_t(1)); }); })}; invoke(t302642, NM(1997), SITE(204546), t302643, uint32_t(1)); }); })}; invoke(t302640, NM(2), SITE(204547), t302641, uint32_t(1)); }); });
if (truthy(({ const Value t302646 = listed({TX(3306), TX(3305), TX(2895)}); ({ const Value t302647[] = {get(e_123238, NM(1912), SITE(204548))}; invoke(t302646, NM(443), SITE(204549), t302647, uint32_t(1)); }); }))) {
{
Value l_123248 = get(element(get(v_123237, NM(2171), SITE(204550)), 0.0), NM(2168), SITE(204551)); Value m3_123249 = ({ const Value t302650 = ({ const Value t302648 = l_123248; ({ const Value t302649[] = {Value(function(w23533, "", 1, {}, 2))}; invoke(t302648, NM(208), SITE(204552), t302649, uint32_t(1)); }); }); truthy(t302650) ? t302650 : element(l_123248, 0.0); }); Value o_123250 = ({ const Value t302651 = l_123248; ({ const Value t302652[] = {Value(function(w23534, "", 1, {m3_123249}, 2))}; invoke(t302651, NM(70), SITE(204553), t302652, uint32_t(1)); }); });
return made(SHAPE(3223), {get(v_123237, NM(107), SITE(204554)), get(e_123238, NM(91), SITE(204555)), ({ const Value t302653 = out10_123239; ({ const Value t302654[] = {TX(2)}; invoke(t302653, NM(17), SITE(204556), t302654, uint32_t(1)); }); }), ({ Value t302663 = ({ const Value t302657 = ({ const Value t302655 = o_123250; ({ const Value t302656[] = {Value(function(w23535, "", 1, {self}, 2))}; invoke(t302655, NM(16), SITE(204557), t302656, uint32_t(1)); }); }); ({ const Value t302658[] = {TX(2)}; invoke(t302657, NM(17), SITE(204558), t302658, uint32_t(1)); }); }); add(t302663, ({ const Value t302659 = self; ({ const Value t302660[] = {m3_123249, ((equal(element(get(m3_123249, NM(1131), SITE(204560)), 0.0), TX(3335)) && !truthy(({ const Value t302661 = regex(TX(1), ""); ({ const Value t302662[] = {get(m3_123249, NM(742), SITE(204561))}; invoke(t302661, NM(72), SITE(204562), t302662, uint32_t(1)); }); }))) ? TX(2) : get(m3_123249, NM(742), SITE(204559)))}; invoke(t302659, NM(2176), SITE(204563), t302660, uint32_t(2)); }); })); })});
}
}
Value foot8_123242 = TX(2);
Value home2_123243 = ({ const Value t302666 = ({ const Value t302664 = get(v_123237, NM(2171), SITE(204564)); ({ const Value t302665[] = {Value(function(w23536, "", 1, {}, 2))}; invoke(t302664, NM(206), SITE(204565), t302665, uint32_t(1)); }); }); ({ const Value t302667[] = {Value(function(w23537, "", 1, {}, 2))}; invoke(t302666, NM(208), SITE(204566), t302667, uint32_t(1)); }); });
for (Walk t302668(get(v_123237, NM(2171), SITE(204567))); t302668.next();) { Value g_123256 = t302668.now();
{
if (truthy(get(g_123256, NM(2291), SITE(204568)))) {
{
(void)({ const Value t302670 = self; Value t302669 = get(t302670, NM(2291), SITE(204569)); if (t302669.none()) { t302669 = ({ const Value t302674 = get(({ const Value t302673 = ({ const Value t302671 = get(g_123256, NM(2168), SITE(204571)); ({ const Value t302672[] = {Value(function(w23538, "", 1, {}, 2))}; invoke(t302671, NM(208), SITE(204572), t302672, uint32_t(1)); }); }); truthy(t302673) ? t302673 : Value(object()); }), NM(2291), SITE(204573)); !t302674.none() ? t302674 : get(get(g_123256, NM(2291), SITE(204574)), NM(114), SITE(204575)); }); set(t302670, NM(2291), t302669, SITE(204570)); } t302669; });
Value q2_123258 = get(self, NM(2291), SITE(204576)); Value near15_123259 = ({ const Value t302675 = get(g_123256, NM(2168), SITE(204577)); ({ const Value t302676[] = {Value(function(w23539, "", 2, {q2_123258}, 2))}; invoke(t302675, NM(132), SITE(204578), t302676, uint32_t(1)); }); });
(void)({ const Value t302677 = out10_123239; ({ const Value t302678[] = {glue({TX(18999), get(g_123256, NM(220), SITE(204579)), TX(18964), ({ const Value t302679[] = {get(g_123256, NM(39), SITE(204580))}; call(G.h3_6720, undefined, t302679, uint32_t(1)); }), TX(19000), ({ const Value t302680 = q2_123258; ({ const Value t302681[] = {Value(2.0)}; invoke(t302680, NM(437), SITE(204581), t302681, uint32_t(1)); }); }), TX(19001), ({ const Value t302684 = ({ const Value t302682 = get(g_123256, NM(2168), SITE(204582)); ({ const Value t302683[] = {Value(function(w23540, "", 1, {q2_123258}, 2))}; invoke(t302682, NM(16), SITE(204583), t302683, uint32_t(1)); }); }); ({ const Value t302685[] = {TX(2)}; invoke(t302684, NM(17), SITE(204584), t302685, uint32_t(1)); }); }), TX(18657), ({ const Value t302686[] = {get(near15_123259, NM(742), SITE(204585))}; call(G.h3_6720, undefined, t302686, uint32_t(1)); }), TX(18660)})}; invoke(t302677, NM(2), SITE(204586), t302678, uint32_t(1)); }); });
(void)(foot8_123242 = glue({TX(19002), (truthy(main_123240) ? TX(19003) : TX(5092)), TX(19004), ({ const Value t302687 = q2_123258; ({ const Value t302688[] = {Value(2.0)}; invoke(t302687, NM(437), SITE(204587), t302688, uint32_t(1)); }); }), TX(16108), get(g_123256, NM(220), SITE(204588)), TX(14222), (truthy(main_123240) ? ({ const Value t302689 = self; ({ const Value t302690[] = {main_123240, TX(19005)}; invoke(t302689, NM(2176), SITE(204589), t302690, uint32_t(2)); }); }) : TX(2))}));
continue;
}
}
if (!looseEqual(get(g_123256, NM(495), SITE(204590)), null)) {
{
(void)({ const Value t302691 = out10_123239; ({ const Value t302692[] = {glue({TX(19006), ({ const Value t302693[] = {g_123256}; call(G.pic3_6713, undefined, t302693, uint32_t(1)); }), TX(19007), ({ const Value t302694[] = {get(g_123256, NM(107), SITE(204591))}; call(G.h3_6720, undefined, t302694, uint32_t(1)); }), TX(18964), ({ const Value t302695[] = {get(g_123256, NM(39), SITE(204592))}; call(G.h3_6720, undefined, t302695, uint32_t(1)); }), TX(18660)})}; invoke(t302691, NM(2), SITE(204593), t302692, uint32_t(1)); }); });
continue;
}
}
Value l_123257 = ({ const Value t302696 = get(g_123256, NM(2168), SITE(204594)); ({ const Value t302697[] = {Value(function(w23541, "", 1, {main_123240, home2_123243}, 2))}; invoke(t302696, NM(70), SITE(204595), t302697, uint32_t(1)); }); });
if (truthy(get(g_123256, NM(2346), SITE(204596)))) {
{
(void)({ const Value t302698 = out10_123239; ({ const Value t302699[] = {({ const Value t302700 = self; ({ const Value t302701[] = {TX(3009), TX(19008), TX(2), TX(2), Value(function(w23542, "", 0, {l_123257, self}, 2))}; invoke(t302700, NM(4474), SITE(204597), t302701, uint32_t(5)); }); })}; invoke(t302698, NM(2), SITE(204598), t302699, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t302707 = get(g_123256, NM(107), SITE(204599)); !truthy(t302707) ? t302707 : ({ const Value t302706 = lengthOf(l_123257, SITE(204600)); truthy(t302706) ? t302706 : ({ const Value t302705 = ({ const Value t302704 = get(g_123256, NM(39), SITE(204601)); !truthy(t302704) ? t302704 : ({ const Value t302702 = get(g_123256, NM(2168), SITE(204602)); ({ const Value t302703[] = {main_123240}; invoke(t302702, NM(443), SITE(204603), t302703, uint32_t(1)); }); }); }); !truthy(t302705) ? t302705 : Value(less(lengthOf(get(v_123237, NM(2171), SITE(204604)), SITE(204605)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t302708 = out10_123239; ({ const Value t302709[] = {({ const Value t302710 = self; ({ const Value t302711[] = {g_123256, l_123257}; invoke(t302710, NM(476), SITE(204606), t302711, uint32_t(2)); }); })}; invoke(t302708, NM(2), SITE(204607), t302709, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t302712 = !truthy(foot8_123242); !t302712 ? Value(t302712) : main_123240; }))) {
(void)(foot8_123242 = ({ const Value t302713 = self; ({ const Value t302714[] = {main_123240}; invoke(t302713, NM(2176), SITE(204608), t302714, uint32_t(1)); }); }));
}
return made(SHAPE(3223), {get(v_123237, NM(107), SITE(204609)), ({ const Value t302715[] = {get(self, NM(103), SITE(204610))}; call(G.dayOf3_5952, undefined, t302715, uint32_t(1)); }), ({ Value t302720 = ({ const Value t302716 = out10_123239; ({ const Value t302717[] = {TX(2)}; invoke(t302716, NM(17), SITE(204611), t302717, uint32_t(1)); }); }); add(t302720, (truthy(home2_123243) ? glue({TX(18668), ({ const Value t302718 = self; ({ const Value t302719[] = {home2_123243}; invoke(t302718, NM(1494), SITE(204612), t302719, uint32_t(1)); }); }), TX(2848)}) : TX(2))); }), foot8_123242});
}
// function 193348
Value w23633(const Call& c) { Globals& G = *now_; (void)c;     Value o_123461 = c[0]; 
if (!looseEqual(get(o_123461, NM(2659), SITE(205207)), null)) {
{
(void)({ const Value t303326 = o_123461; Value t303325 = get(t303326, NM(1077), SITE(205208)); if (t303325.none()) { t303325 = get(o_123461, NM(2659), SITE(205210)); set(t303326, NM(1077), t303325, SITE(205209)); } t303325; });
(void)eraseName(o_123461, NM(2659));
}
}
return ({ Obj* t303327 = object(2); copyInto(t303327, G.DISPLAY_6758); copyInto(t303327, o_123461); Value{t303327}; });
}
// fitted 193694
Value w23672(const Call& c) { Globals& G = *now_; (void)c;     Value p_123503 = c[0]; Value cls_123504 = c[1]; 
bool bad_123505 = equal(cls_123504, TX(3030));
Value k_123506 = ({ Value t303491 = add(get(G.SAY_39, NM(4), SITE(205408)), cls_123504); add(t303491, get(p_123503, NM(109), SITE(205409))); });
if (equal(get(p_123503, NM(152), SITE(205410)), k_123506)) {
return undefined;
}
(void)({ const Value t303492 = k_123506; set(p_123503, NM(152), t303492, SITE(205411)); t303492; });
double z_123507 = (bad_123505 ? 17.0 : 15.0);
if (truthy(get(G.SAY_39, NM(4), SITE(205412)))) {
{
(void)({ Value t303494 = G.ruler2_6797; ({ const Value t303493 = add((bad_123505 ? TX(19167) : TX(13625)), TX(19168)); set(t303494, NM(26), t303493, SITE(205413)); t303493; }); });
(void)(z_123507 = Jmax((bad_123505 ? 14.0 : 12.5), ({ double t303498 = z_123507; Jmin(t303498, (std::floor(({ double t303497 = (30.0 * (num(get(G.SAY_39, NM(4), SITE(205414))) - (bad_123505 ? 28.0 : 4.0))); (t303497 / Jmax(1.0, num(get(({ const Value t303495 = G.ruler2_6797; ({ const Value t303496[] = {get(p_123503, NM(109), SITE(205415))}; invoke(t303495, NM(28), SITE(205416), t303496, uint32_t(1)); }); }), NM(29), SITE(205417))))); })) / 2.0)); })));
}
}
(void)({ const Value t303499 = get(p_123503, NM(22), SITE(205418)); ({ const Value t303500[] = {TX(19169), add(Value(z_123507), TX(8))}; invoke(t303499, NM(23), SITE(205419), t303500, uint32_t(2)); }); });
return undefined;
}
// function 194282
Value w23713(const Call& c) { Globals& G = *now_; (void)c;     Value e_123584 = c[0]; 
if (truthy(({ const Value t303982 = ({ const Value t303978 = G.maybe_6836; !truthy(t303978) ? t303978 : Value(({ Value t303977 = get(e_123584, NM(2564), SITE(205830)); equal(t303977, get(get(G.maybe_6836, NM(549), SITE(205831)), NM(2564), SITE(205832))); })); }); !truthy(t303982) ? t303982 : Value((({ double t303981 = ({ Value t303979 = get(e_123584, NM(2559), SITE(205833)); (num(t303979) - num(get(get(G.maybe_6836, NM(549), SITE(205834)), NM(2559), SITE(205835)))); }); Jhypot(t303981, ({ Value t303980 = get(e_123584, NM(2560), SITE(205836)); (num(t303980) - num(get(get(G.maybe_6836, NM(549), SITE(205837)), NM(2560), SITE(205838)))); })); }) > 8.0)); }))) {
{
(void)({ const Value t303983 = e_123584; set(G.maybe_6836, NM(549), t303983, SITE(205839)); t303983; });
(void)call(G.stays_6843, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 194708
Value w23776(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304348 = G.host4_6742; ({ const Value t304349[] = {TX(3009), made(SHAPE(1209), {Value(6.0), Value(0.0)})}; invoke(t304348, NM(2528), SITE(206200), t304349, uint32_t(2)); }); });
}
// homeland 194787
Value w23795(const Call& c) { Globals& G = *now_; (void)c;      
Value l_123653 = ({ const Value t304420 = get(G.S43_6761, NM(1902), SITE(206268)); !truthy(t304420) ? t304420 : ({ const Value t304419 = ({ Value t304415; t304415 = ({ const Value t304417 = ({ Value t304416 = G.SITES_4393; element(t304416, get(G.S43_6761, NM(1902), SITE(206269))); }); if (t304417.none()) goto L304414; get(t304417, NM(104), SITE(206270)); }); L304414: t304415; }); truthy(t304419) ? t304419 : ({ Value t304418 = G.LANDOF_6763; element(t304418, get(G.S43_6761, NM(1902), SITE(206271))); }); }); });
if (truthy(({ const Value t304424 = l_123653; !truthy(t304424) ? t304424 : Value(!equal(({ Value t304422; t304422 = get(({ const Value t304423 = get(G.tour_7079, NM(500), SITE(206272)); if (t304423.none()) goto L304421; get(t304423, NM(104), SITE(206273)); }), NM(80), SITE(206274)); L304421: t304422; }), l_123653)); }))) {
(void)f6807(TX(2), Value(true));
}
return undefined;
}
// function 194791
Value w23796(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t304425 = G.tour_7079; ({ const Value t304426[] = {TX(1968), Value(({ Value t304427 = add(get(get(G.tour_7079, NM(76), SITE(206275)), NM(104), SITE(206276)), Value(1.0)); Jmod(num(t304427), num(lengthOf(G.LANDS6_5543, SITE(206277)))); }))}; invoke(t304425, NM(716), SITE(206278), t304426, uint32_t(2)); }); });
(void)({ const Value t304428 = G.tour_7079; invoke(t304428, NM(137), SITE(206279), nullptr, uint32_t(0)); });
(void)call(G.homeland_6942, undefined, nullptr, uint32_t(0));
(void)({ const Value t304429[] = {({ Value t304432 = add(({ Value t304430 = G.LANDS6_5543; element(t304430, get(get(G.tour_7079, NM(76), SITE(206280)), NM(104), SITE(206281))); }), TX(3038)); add(t304432, ({ Value t304431 = G.LINES7_5544; element(t304431, get(get(G.tour_7079, NM(76), SITE(206282)), NM(104), SITE(206283))); })); }), TX(2), Value(4000.0)}; call(G.say4_8456, undefined, t304429, uint32_t(3)); });
if (equal(G.sheet9_6985, TX(3062))) {
(void)f6858(TX(3062), Value(true));
}
return undefined;
}
// rumbleAsk 195378
Value w23943(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t305205[] = {TX(19577), TX(19578), listed({listed({Value(0.0), TX(19303)}), listed({Value(2.0), TX(19579)}), listed({Value(1.0), TX(19429)}), listed({Value(3.0), TX(19580)})}), get(get(G.S43_6761, NM(2566), SITE(206969)), NM(3606), SITE(206970)), (truthy(get(G.pad2_7150, NM(220), SITE(206971))) ? TX(2) : call(G.RUMBLES_7032, undefined, nullptr, uint32_t(0)))}; call(G.ask_7007, undefined, t305205, uint32_t(5)); }), (truthy(({ const Value t305208 = get(G.pad2_7150, NM(220), SITE(206974)); !truthy(t305208) ? t305208 : get(get(G.S43_6761, NM(2566), SITE(206975)), NM(3606), SITE(206976)); })) ? glue({TX(19581), (truthy(({ const Value t305207 = get(G.rum_7149, NM(2317), SITE(206972)); truthy(t305207) ? t305207 : Value(equal(({ const Value t305206 = G.rum_7149; invoke(t305206, NM(907), SITE(206973), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(2963), call(G.RUMBLES_7032, undefined, nullptr, uint32_t(0)), TX(2964)}) : TX(2))}) : TX(2))});
}
// function 195704
Value w24017(const Call& c) { Globals& G = *now_; (void)c;     const Value t305880 = listOf(c[0]); Value a2_123960 = element(t305880, 0.0); Value c2_123961 = element(t305880, 1.0); 
return listed({a2_123960, ({ const Value t305884 = ({ const Value t305882 = ({ const Value t305881[] = {c2_123961}; call(G.codes_5584, undefined, t305881, uint32_t(1)); }); ({ const Value t305883[] = {Value(function(w24018, "", 1, {}, 2))}; invoke(t305882, NM(70), SITE(207494), t305883, uint32_t(1)); }); }); invoke(t305884, NM(17), SITE(207495), nullptr, uint32_t(0)); })});
}
// function 195899
Value w24030(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305905 = TX(5140); set(G.pick6_7089, NM(478), t305905, SITE(207532)); t305905; });
(void)call(G.keepPick_7090, undefined, nullptr, uint32_t(0));
(void)f6858(TX(3026), undefined);
return undefined;
}
// function 195929
Value w24039(const Call& c) { Globals& G = *now_; (void)c;     Value e_123981 = c[0]; 
if (truthy(get(get(get(e_123981, NM(3868), SITE(207552)), NM(105), SITE(207553)), NM(1127), SITE(207554)))) {
(void)({ const Value t305926[] = {get(get(get(e_123981, NM(3868), SITE(207555)), NM(105), SITE(207556)), NM(1127), SITE(207557))}; call(G.toward2_7113, undefined, t305926, uint32_t(1)); });
}
return undefined;
}
// function 196585
Value w24148(const Call& c) { (void)c;     Value e_124099 = c[0]; 
return ({ const Value t306400 = e_124099; ({ const Value t306401[] = {TX(19785)}; invoke(t306400, NM(2568), SITE(207955), t306401, uint32_t(1)); }); });
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)w65, "loads.js:37 paintLoad"},
{(const void*)f127, "traffic.js:377 digs"},
{(const void*)f161, "carforms.js:383 patch"},
{(const void*)f316, "carart.js:1526 coatOf3"},
{(const void*)f322, "carart.js:1545 crease"},
{(const void*)f379, "tunnelwall.js:20 fittings"},
{(const void*)f429, "shadows.js:6 u"},
{(const void*)w468, "mould.js:37 ellipse"},
{(const void*)w530, "waterface.js:36 function"},
{(const void*)f632, "germanyland.js:113 townhouse"},
{(const void*)w634, "germanyland.js:114 function"},
{(const void*)w724, "road.js:161 function"},
{(const void*)w725, "road.js:161 function"},
{(const void*)w763, "road.js:42 function"},
{(const void*)f862, "roadcars.js:96 ink2"},
{(const void*)w999, "figure.js:211 umbrella"},
{(const void*)w1045, "figure.js:215 gongs"},
{(const void*)f1077, "fauna.js:183 head6"},
{(const void*)f1078, "fauna.js:185 locks2"},
{(const void*)w1101, "fauna.js:275 function"},
{(const void*)f1113, "wildkin.js:13 kit"},
{(const void*)f1134, "wildkin.js:99 part3"},
{(const void*)w1135, "wildkin.js:99 function"},
{(const void*)w1182, "stationroom.js:78 function"},
{(const void*)f1248, "roadstop.js:45 go4"}, {(const void*)w1248, "roadstop.js:45 go4"},
{(const void*)w1418, "stationlocal.js:110 function"},
{(const void*)w1434, "stationlocal.js:123 function"},
{(const void*)w1440, "stationlocal.js:124 function"},
{(const void*)g1641, "stationwild.js:60 function"}, {(const void*)w1641, "stationwild.js:60 function"},
{(const void*)w1834, "stationmoon.js:17 function"},
{(const void*)g1854, "stationmoon.js:25 function"}, {(const void*)w1854, "stationmoon.js:25 function"},
{(const void*)f1977, "clouds.js:53 recipe"},
{(const void*)f2003, "clouds.js:305 lowFog"},
{(const void*)w2056, "outside.js:17 function"},
{(const void*)w2330, "roadview.js:447 function"},
{(const void*)w2387, "roadview.js:554 function"},
{(const void*)f2392, "roadview.js:563 eachTree"},
{(const void*)w2404, "roadview.js:571 function"},
{(const void*)f2584, "roadview.js:206 now4"}, {(const void*)w2584, "roadview.js:206 now4"},
{(const void*)w2715, "roadview.js:953 function"},
{(const void*)f2740, "alpsland.js:51 long4"},
{(const void*)w2844, "nevadaland.js:66 function"},
{(const void*)w2997, "africalittles.js:107 function"},
{(const void*)w3015, "africaview.js:107 function"},
{(const void*)f3136, "asiaview.js:202 H7"},
{(const void*)f3213, "africaplaces.js:40 snowcaps"},
{(const void*)w3287, "floridaview.js:216 function"},
{(const void*)w3316, "floridaview.js:345 function"},
{(const void*)f3319, "floridaplaces.js:50 ring7"},
{(const void*)f3350, "floridaplaces.js:122 rooster"},
{(const void*)f3555, "mooncity.js:188 r4"},
{(const void*)f3627, "moonsky.js:63 heaven3"}, {(const void*)w3627, "moonsky.js:63 heaven3"},
{(const void*)w3668, "moonlockview.js:108 tone"},
{(const void*)f3708, "dreamview.js:51 r4"},
{(const void*)f3722, "dreamview.js:97 dishOn"},
{(const void*)w3758, "japankit.js:143 function"},
{(const void*)w3820, "japantokyo.js:97 function"},
{(const void*)w3870, "japantokyo.js:175 function"},
{(const void*)f3885, "japantokyo.js:201 traincar"},
{(const void*)f3957, "japansights.js:54 belltower"},
{(const void*)f3961, "japansights.js:59 templegate"}, {(const void*)w3961, "japansights.js:59 templegate"},
{(const void*)f4014, "japancars.js:22 dress6"}, {(const void*)w4014, "japancars.js:22 dress6"},
{(const void*)f4069, "coarse.js:95 base11"},
{(const void*)w4243, "stand.js:10 function"},
{(const void*)w4254, "stand.js:29 function"},
{(const void*)f4353, "gallery.js:15 ro"}, {(const void*)w4353, "gallery.js:15 ro"},
{(const void*)w4417, "borewall.js:55 function"},
{(const void*)f4442, "sites.js:292 glider"},
{(const void*)w4767, "houses.js:56 function"},
{(const void*)f4884, "meet.js:120 at19"},
{(const void*)f4903, "gate.js:27 slab4"},
{(const void*)w4920, "lines.js:8 function"},
{(const void*)f4926, "lines.js:17 wire3"},
{(const void*)w5052, "solid.js:10 function"},
{(const void*)w5178, "solid.js:88 function"},
{(const void*)w5184, "solid.js:98 function"},
{(const void*)w5231, "solid.js:145 function"},
{(const void*)w5242, "solid.js:151 function"},
{(const void*)f5266, "out.js:79 s2"},
{(const void*)w5277, "rows.js:8 function"},
{(const void*)f5342, "fork.js:16 dim15"},
{(const void*)f5351, "scene.js:112 stride2"}, {(const void*)w5351, "scene.js:112 stride2"},
{(const void*)f5367, "crash.js:131 face7"},
{(const void*)w5459, "radio.js:24 function"},
{(const void*)w5479, "board.js:55 function"},
{(const void*)w5509, "board.js:131 function"},
{(const void*)w5520, "echo.js:11 function"},
{(const void*)w5546, "builder.js:28 function"},
{(const void*)w5863, "career.js:694 function"},
{(const void*)w5899, "career.js:752 function"},
{(const void*)w6098, "shopmarta.js:22 function"},
{(const void*)w6122, "shopunder.js:33 at"},
{(const void*)w6129, "shopunder.js:39 function"},
{(const void*)f6150, "shopollie.js:62 bury"},
{(const void*)w6306, "shophome.js:64 function"},
{(const void*)w6380, "shopshed.js:145 function"},
{(const void*)w6485, "shopshed.js:272 function"},
{(const void*)w6541, "shoppaint.js:67 function"},
{(const void*)w6544, "shopacts.js:18 function"},
{(const void*)w6627, "shopacts.js:147 function"},
{(const void*)f6652, "shopvoice.js:18 impulse"},
{(const void*)f6674, "shopdeal.js:63 round13"},
{(const void*)f6717, "shopbig.js:23 dx"},
{(const void*)w6729, "shopbig.js:34 fx"},
{(const void*)w6752, "shopbig.js:78 function"},
{(const void*)w6760, "shopfilm.js:58 function"},
{(const void*)f6767, "storynear.js:67 bust2"},
{(const void*)w6831, "main.js:126 say4"},
{(const void*)w7113, "draw.js:319 push"},
{(const void*)w7130, "draw.js:354 draw"},
{(const void*)w7226, "dials2.js:194 function"},
{(const void*)w7247, "dials2.js:254 function"},
{(const void*)w7266, "dials2.js:303 function"},
{(const void*)w7342, "swaps.js:420 function"},
{(const void*)w7344, "swaps.js:420 function"},
{(const void*)w7426, "dials.js:146 disc"},
{(const void*)w7546, "dials.js:402 live"},
{(const void*)w7663, "clocks.js:8 blend"},
{(const void*)w7682, "clocks.js:40 function"},
{(const void*)w7744, "clocks.js:233 function"},
{(const void*)w7806, "report.js:17 function"},
{(const void*)w7842, "ready.js:8 span"},
{(const void*)w7979, "loads.js:6 loadOf"},
{(const void*)w8003, "loads.js:29 rod"},
{(const void*)w8214, "traffic.js:293 lid"},
{(const void*)w8350, "traffic.js:542 clad"},
{(const void*)w8438, "traffic.js:670 nose"},
{(const void*)w8485, "eight.js:352 bonnet"},
{(const void*)w8503, "eight.js:536 front"},
{(const void*)w8578, "bones.js:60 function"},
{(const void*)w8616, "carvents.js:42 function"},
{(const void*)w8970, "icons.js:520 rear"},
{(const void*)w9098, "groupc.js:5 function"},
{(const void*)w9110, "groupc.js:74 draw"},
{(const void*)w9209, "room.js:11 curve2"},
{(const void*)w9220, "room.js:27 high"},
{(const void*)w9246, "room.js:52 function"},
{(const void*)w9524, "shadows.js:10 function"},
{(const void*)w9537, "mould.js:13 still3"},
{(const void*)w9575, "waterface.js:6 roughOf"},
{(const void*)w9578, "germanyview.js:5 function"},
{(const void*)f9682, "germanydom.js:42 at19"},
{(const void*)w9749, "pumproofs.js:39 function"},
{(const void*)w9946, "alpsview.js:172 camp"},
{(const void*)f9985, "germanysights.js:83 tw"},
{(const void*)w9991, "germanysights.js:97 conveyor"},
{(const void*)w10077, "germanyland.js:59 quay"},
{(const void*)w10127, "germanyregions.js:7 dusk"},
{(const void*)w10170, "germanylittles.js:43 fruitstall"},
{(const void*)w10224, "europe.js:23 function"},
{(const void*)w10308, "roadfine.js:77 clad2"},
{(const void*)w10454, "roadclose.js:54 oncoming"},
{(const void*)f10457, "roadclose.js:56 calm2"}, {(const void*)w10457, "roadclose.js:56 calm2"},
{(const void*)w10539, "roadhand.js:23 carries"},
{(const void*)w10548, "roadhand.js:46 soil"},
{(const void*)w10579, "roadhand.js:122 flee"},
{(const void*)w10833, "roadage.js:158 moon"},
{(const void*)w11100, "roadside.js:109 free_"},
{(const void*)w11186, "stationkinds.js:34 function"},
{(const void*)w11204, "stationkinds.js:99 function"},
{(const void*)w11215, "stationkinds.js:149 lone2"},
{(const void*)w11289, "roadstop.js:189 function"},
{(const void*)w11293, "restplace.js:18 function"},
{(const void*)w11298, "restplace.js:73 lid4"},
{(const void*)w11522, "stationlife.js:106 out"},
{(const void*)w11532, "stationlife.js:112 function"},
{(const void*)w11561, "stationlife.js:156 function"},
{(const void*)w11645, "stationlife.js:253 packets"},
{(const void*)w11729, "africabeasts.js:78 ready3"},
{(const void*)w11828, "shopthings.js:1 television"},
{(const void*)w11842, "cloudpaint.js:18 read3"},
{(const void*)w11953, "weather.js:67 put"},
{(const void*)w12033, "wild.js:68 trampoline"},
{(const void*)w12170, "shopthings.js:29 o"},
{(const void*)w12201, "shopthings.js:91 hoistHook"},
{(const void*)f12328, "cropforms.js:6 r4"},
{(const void*)w12349, "roaddust.js:6 ease6"},
{(const void*)w12487, "roadview.js:144 bush"},
{(const void*)w12775, "alps.js:4 warm7"},
{(const void*)w12893, "nevadaview.js:227 giant"},
{(const void*)w13286, "nevadalittles.js:40 sunkcar"},
{(const void*)w13305, "nevadalittles.js:68 muletrain"},
{(const void*)w13404, "nevadalittles.js:189 roadcrew"},
{(const void*)w13433, "nevadacity.js:51 function"},
{(const void*)w13446, "nevadacity.js:79 function"},
{(const void*)w13625, "africalittles.js:56 function"},
{(const void*)w13656, "africalittles.js:82 boardgame"},
{(const void*)w13726, "africaview.js:55 bathing"},
{(const void*)w13740, "africaview.js:66 taxirank"},
{(const void*)w13783, "stalls.js:18 function"},
{(const void*)w13805, "africamarket.js:6 buyers"},
{(const void*)w13807, "africamarket.js:6 function"},
{(const void*)w13815, "africamarket.js:13 function"},
{(const void*)f13879, "asiaview.js:11 X"}, {(const void*)w13879, "asiaview.js:11 X"},
{(const void*)w13910, "asiaview.js:49 jungle"},
{(const void*)w13962, "asiaview.js:229 washing"},
{(const void*)w13974, "asiaview.js:255 function"},
{(const void*)w13983, "asiaview.js:278 ruins"},
{(const void*)w14003, "asiaview.js:328 function"},
{(const void*)w14013, "asiaview.js:340 tarp2"},
{(const void*)w14018, "asiaview.js:344 function"},
{(const void*)w14041, "asiaview.js:383 elephant"},
{(const void*)w14079, "asiaplaces.js:14 oilpalm"},
{(const void*)w14188, "africaplaces.js:7 P02"},
{(const void*)w14206, "africaplaces.js:25 rift"},
{(const void*)w14310, "africaplaces.js:233 function"},
{(const void*)w14336, "africa.js:32 byCape"},
{(const void*)w14370, "africa.js:142 species"},
{(const void*)w14386, "asiabazaar.js:9 function"},
{(const void*)w14397, "asiabazaar.js:21 grill"},
{(const void*)w14411, "asiabazaar.js:32 poultry"},
{(const void*)w14421, "asiabazaar.js:40 function"},
{(const void*)w14527, "floridaview.js:29 soft4"},
{(const void*)w14544, "floridaview.js:62 share5"},
{(const void*)w14590, "floridaview.js:186 gatorpark"},
{(const void*)w14616, "floridaview.js:213 function"},
{(const void*)w14646, "floridaview.js:251 tarpon"},
{(const void*)w14774, "floridaplaces.js:188 function"},
{(const void*)w14806, "floridaplaces.js:213 spongeboats"},
{(const void*)w14819, "floridaplaces.js:229 function"},
{(const void*)w14977, "florida.js:153 function"},
{(const void*)w15011, "moonplace.js:28 hallAt"},
{(const void*)w15120, "moontown.js:63 statue"},
{(const void*)w15184, "mooncity.js:15 function"},
{(const void*)w15226, "mooncity.js:134 spot3"},
{(const void*)w15256, "moonlockview.js:9 function"},
{(const void*)w15295, "moonlockview.js:118 paint"},
{(const void*)w15447, "dream.js:12 highland"},
{(const void*)w15551, "japantokyo.js:7 pickOf3"},
{(const void*)w15557, "japantokyo.js:21 flank2"},
{(const void*)w15588, "japantokyo.js:156 function"},
{(const void*)w15696, "japanplaces.js:77 zengarden"},
{(const void*)w15719, "japanroad.js:11 runs2"},
{(const void*)w15797, "japanlittles.js:96 nobori"},
{(const void*)w15832, "japanlittles.js:133 boars"},
{(const void*)w15834, "japanlittles.js:134 logs"},
{(const void*)w15934, "track.js:12 constructor"},
{(const void*)w16001, "stamps.js:43 tree"},
{(const void*)w16066, "gorge.js:63 held3"},
{(const void*)w16068, "stand.js:7 hides"},
{(const void*)w16083, "roofs.js:9 soffit"},
{(const void*)f16088, "roofs.js:23 frost"},
{(const void*)w16218, "sites.js:16 function"},
{(const void*)w16299, "sites.js:131 rail"},
{(const void*)w16339, "sites.js:184 up"},
{(const void*)w16346, "sites.js:200 build"},
{(const void*)w16401, "stop.js:9 bay3"},
{(const void*)w16415, "backs.js:6 nevada"},
{(const void*)w16599, "moon.js:144 street"},
{(const void*)w16722, "moon.js:235 function"},
{(const void*)w16778, "houses.js:8 function"},
{(const void*)w16811, "lineup.js:27 constructor"},
{(const void*)w16939, "scene.js:103 function"},
{(const void*)w17333, "out.js:6 sub2"},
{(const void*)w17340, "out.js:12 function"},
{(const void*)w17366, "out.js:37 rounded"},
{(const void*)w17451, "rules.js:41 levelName"},
{(const void*)w17593, "others.js:44 function"},
{(const void*)w17605, "others.js:59 beam"},
{(const void*)w17765, "view.js:189 function"},
{(const void*)w17888, "scene.js:87 function"},
{(const void*)w17918, "scene.js:148 pat"},
{(const void*)w18058, "crash.js:9 mix13"},
{(const void*)w18072, "crash.js:40 pace"},
{(const void*)w18090, "crash.js:95 function"},
{(const void*)w18091, "crash.js:102 sparks"},
{(const void*)w18364, "wheel.js:31 shove"},
{(const void*)w18369, "wheel.js:64 stop"},
{(const void*)w18407, "rivals.js:114 round"},
{(const void*)w18455, "evening.js:24 plain"},
{(const void*)w18518, "crowd.js:140 function"},
{(const void*)w18589, "crowd.js:289 function"},
{(const void*)w18598, "surroundlife.js:6 at16"},
{(const void*)w18647, "surroundlife.js:56 function"},
{(const void*)w18650, "surroundlife.js:59 function"},
{(const void*)w18675, "surroundlife.js:86 function"},
{(const void*)w18780, "surroundlife.js:197 function"},
{(const void*)w18786, "surroundlife.js:200 function"},
{(const void*)w18833, "surround.js:42 function"},
{(const void*)w18981, "surround.js:186 wave"},
{(const void*)w18988, "surround.js:209 scan"},
{(const void*)w19020, "surround.js:246 function"},
{(const void*)w19051, "station.js:35 constructor"},
{(const void*)w19093, "station.js:126 function"},
{(const void*)w19138, "station.js:199 hall"},
{(const void*)w19242, "announcer.js:79 function"},
{(const void*)w19277, "announcer.js:104 function"},
{(const void*)w19312, "stage.js:35 function"},
{(const void*)f19314, "stage.js:45 say6"},
{(const void*)w19318, "stage.js:60 function"},
{(const void*)f19432, "venue.js:108 day17"},
{(const void*)w19534, "board.js:119 clock3"},
{(const void*)w19588, "roadaid.js:109 clear"},
{(const void*)w19608, "bend.js:11 look"},
{(const void*)w19743, "tour.js:196 beside"},
{(const void*)w19845, "hello.js:28 function"},
{(const void*)w19991, "heat.js:37 function"},
{(const void*)w20200, "story.js:320 act"},
{(const void*)w20212, "story.js:339 with"},
{(const void*)w20224, "story.js:360 then"},
{(const void*)w20404, "career.js:236 groundOf"},
{(const void*)w20427, "career.js:256 toRace"},
{(const void*)w20451, "career.js:315 spare3"},
{(const void*)w20458, "career.js:321 function"},
{(const void*)w20470, "career.js:350 jobsNow"},
{(const void*)w20515, "career.js:488 ok"},
{(const void*)w20519, "career.js:489 title"},
{(const void*)w20528, "career.js:492 ok"},
{(const void*)w20529, "career.js:492 function"},
{(const void*)w20609, "career.js:557 function"},
{(const void*)w20684, "career.js:637 waydrop"},
{(const void*)w20686, "career.js:639 on"},
{(const void*)w20700, "career.js:650 hopeless"},
{(const void*)f20712, "career.js:670 u"},
{(const void*)w20761, "career.js:926 function"},
{(const void*)w20826, "career.js:1015 season"},
{(const void*)w20975, "careerrun.js:76 function"},
{(const void*)w20979, "careerrun.js:95 wear"},
{(const void*)w21012, "shopyard.js:4 mixc15"},
{(const void*)w21199, "shopollie.js:39 function"},
{(const void*)w21208, "shopollie.js:79 function"},
{(const void*)w21323, "shopollie.js:187 at"},
{(const void*)w21329, "shopollie.js:191 function"},
{(const void*)w21342, "shophome.js:1 OWNED"},
{(const void*)w21394, "shopdrive.js:61 function"},
{(const void*)w21396, "shopdrive.js:62 function"},
{(const void*)w21414, "shopdrive.js:70 things18"},
{(const void*)w21550, "shophome.js:146 function"},
{(const void*)w21559, "shopshed.js:5 function"},
{(const void*)w21637, "shopshed.js:109 function"},
{(const void*)w21640, "shopshed.js:111 play"},
{(const void*)w21648, "shopshed.js:114 play"},
{(const void*)w21659, "shopshed.js:155 function"},
{(const void*)w21714, "shopacts.js:170 clutch"},
{(const void*)w21798, "shoplife.js:38 function"},
{(const void*)w21814, "shoplife.js:45 function"},
{(const void*)w21831, "shoplife.js:49 at"},
{(const void*)w21866, "shopvoice.js:44 part"},
{(const void*)w21911, "shopsound.js:37 function"},
{(const void*)w21921, "shopsound.js:57 tick"},
{(const void*)w21930, "shop.js:14 function"},
{(const void*)w21950, "shop.js:39 function"},
{(const void*)f21993, "shop.js:84 floor9"}, {(const void*)w21993, "shop.js:84 floor9"},
{(const void*)w22088, "shopdeal.js:34 tread"},
{(const void*)w22104, "shopdeal.js:50 function"},
{(const void*)w22195, "shopfilm.js:57 line7"},
{(const void*)w22213, "firstplaces.js:18 arm3"},
{(const void*)w22321, "firstevening.js:53 sleep"},
{(const void*)f22345, "firstevening.js:105 box11"},
{(const void*)w22387, "firstevening.js:176 heap5"},
{(const void*)w22563, "weekcard.js:77 back"},
{(const void*)w22769, "storyart.js:26 rail2"},
{(const void*)w22802, "storyart.js:59 shed3"},
{(const void*)w22960, "storyart.js:144 pier"},
{(const void*)w22976, "storyart.js:158 since"},
{(const void*)w22977, "storyart.js:158 now3"},
{(const void*)w22995, "storyart.js:172 live"},
{(const void*)w23017, "storyart.js:182 doorstep"},
{(const void*)w23036, "storyart.js:189 function"},
{(const void*)w23046, "storyart.js:191 what"},
{(const void*)w23058, "storyart.js:196 function"},
{(const void*)w23132, "storyart.js:222 matchbox"},
{(const void*)w23148, "storyart.js:229 bertdusk"},
{(const void*)w23180, "storyart.js:256 act"},
{(const void*)w23184, "storyart.js:267 draw"},
{(const void*)w23225, "roadpages.js:19 function"},
{(const void*)w23256, "roadpages.js:51 shifting"},
{(const void*)w23329, "roadcards.js:77 function"},
{(const void*)w23372, "roadcards.js:107 live"},
{(const void*)w23528, "careerview.js:209 pits"},
{(const void*)w23633, "main.js:34 function"},
{(const void*)w23672, "main.js:125 fitted"},
{(const void*)w23713, "main.js:244 function"},
{(const void*)w23776, "main.js:302 function"},
{(const void*)w23795, "main.js:313 homeland"},
{(const void*)w23796, "main.js:314 function"},
{(const void*)w23943, "main.js:445 rumbleAsk"},
{(const void*)w24017, "main.js:501 function"},
{(const void*)w24030, "main.js:523 function"},
{(const void*)w24039, "main.js:527 function"},
{(const void*)w24148, "main.js:625 function"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
