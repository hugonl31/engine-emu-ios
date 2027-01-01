#include "game.hpp"
// function 9153
Value w19(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8650 = c.fn->held_()[0]; const Value y_8651 = c.fn->held_()[1];  Value l_8652 = c[0]; 
return ({ const Value t378[] = {l_8652, x_8650, y_8651}; call(G.inside_277, undefined, t378, uint32_t(3)); });
}
// function 9438
Value w38(const Call& c) { (void)c;   const Value x02_8867 = c.fn->held_()[0]; const double G22_8871 = num(c.fn->held_()[1]); const Value y02_8869 = c.fn->held_()[2];  const Value t527 = listOf(c[0]); Value i_8897 = element(t527, 0.0); Value j_8898 = element(t527, 1.0); 
return listed({add(x02_8867, Value(((num(i_8897) - 1.0) * G22_8871))), add(y02_8869, Value(((num(j_8898) - 1.0) * G22_8871)))});
}
// function 12082
Value w110(const Call& c) { (void)c;     Value p_9355 = c[0]; 
return element(p_9355, 0.0);
}
// patch 19248
Value f161(Value f3_9642, double W9_9643, double H7_9644, double s2_9645, double x02_9646, Value high4_9647, Value to2_9648) { 
Value P15_9649 = ({ const Value t2144 = ({ const Value t2142 = get(f3_9642, NM(210), SITE(986)); ({ const Value t2143[] = {Value(function(w162, "", 1, {}, 2))}; invoke(t2142, NM(70), SITE(987), t2143, uint32_t(1)); }); }); ({ const Value t2145[] = {Value(function(w163, "", 1, {Value(x02_9646), Value(s2_9645), high4_9647}, 2))}; invoke(t2144, NM(16), SITE(988), t2145, uint32_t(1)); }); });
if (!truthy(lengthOf(P15_9649, SITE(989)))) {
return undefined;
}
double r4_9650 = Jmax(0.0, Jround(((num(get(f3_9642, NM(211), SITE(990))) * s2_9645) / 2.0))); double m3_9651 = ((3.0 * r4_9650) + 2.0); Value xs_9652 = ({ const Value t2147 = ({ const Value t2146 = P15_9649; invoke(t2146, NM(212), SITE(991), nullptr, uint32_t(0)); }); ({ const Value t2148[] = {Value(function(w165, "", 1, {}, 2))}; invoke(t2147, NM(16), SITE(992), t2148, uint32_t(1)); }); }); Value ys_9653 = ({ const Value t2150 = ({ const Value t2149 = P15_9649; invoke(t2149, NM(212), SITE(993), nullptr, uint32_t(0)); }); ({ const Value t2151[] = {Value(function(w166, "", 1, {}, 2))}; invoke(t2150, NM(16), SITE(994), t2151, uint32_t(1)); }); }); double X0_9654 = (std::floor(num(({ const Value t2152 = global(NM(14), SITE(995)); ({ Arr* t2153 = array(1); spread(t2153, xs_9652); const Value t2153r = invoke(t2152, NM(134), SITE(996), t2153->a, uint32_t(t2153->n)); keep(t2153); t2153r; }); }))) - m3_9651); double Y0_9655 = (std::floor(num(({ const Value t2154 = global(NM(14), SITE(997)); ({ Arr* t2155 = array(1); spread(t2155, ys_9653); const Value t2155r = invoke(t2154, NM(134), SITE(998), t2155->a, uint32_t(t2155->n)); keep(t2155); t2155r; }); }))) - m3_9651); double w_9656 = ((std::ceil(num(({ const Value t2156 = global(NM(14), SITE(999)); ({ Arr* t2157 = array(1); spread(t2157, xs_9652); const Value t2157r = invoke(t2156, NM(130), SITE(1000), t2157->a, uint32_t(t2157->n)); keep(t2157); t2157r; }); }))) + m3_9651) - X0_9654); double h4_9657 = ((std::ceil(num(({ const Value t2158 = global(NM(14), SITE(1001)); ({ Arr* t2159 = array(1); spread(t2159, ys_9653); const Value t2159r = invoke(t2158, NM(130), SITE(1002), t2159->a, uint32_t(t2159->n)); keep(t2159); t2159r; }); }))) + m3_9651) - Y0_9655);
Value A3_9658 = ({ const Value t2160[] = {Value((w_9656 * h4_9657))}; construct(global(NM(205), SITE(1003)), t2160, uint32_t(1)); }); Value B14_9659 = ({ const Value t2161[] = {Value((w_9656 * h4_9657))}; construct(global(NM(205), SITE(1004)), t2161, uint32_t(1)); });
{ double y_9666 = 0.0;
for (; (y_9666 < h4_9657); (y_9666 = (y_9666 + 1.0))) {
{ double e_9667 = 0.0;
for (; (e_9667 < 4.0); (e_9667 = (e_9667 + 1.0))) {
{
double Y_9668 = ({ double t2164 = (Y0_9655 + y_9666); (t2164 + ((e_9667 + 0.5) / 4.0)); }); Value c2_9669 = Value(array());
for (Walk t2165(P15_9649); t2165.next();) { Value l_9670 = t2165.now();
{ double n3_9671 = 0.0;
for (; ({ double t2167 = n3_9671; less(Value(t2167), lengthOf(l_9670, SITE(1005)), 0); }); (n3_9671 = (n3_9671 + 1.0))) {
{
const Value t2168 = listOf(element(l_9670, n3_9671)); Value a2_9672 = element(t2168, 0.0); Value b_9673 = element(t2168, 1.0); const Value t2170 = listOf(element(l_9670, ({ double t2169 = (n3_9671 + 1.0); Jmod(t2169, num(lengthOf(l_9670, SITE(1006)))); }))); Value u_9674 = element(t2170, 0.0); Value v_9675 = element(t2170, 1.0);
if (({ bool t2171 = less(b_9673, Value(Y_9668), 1); !(t2171 == less(v_9675, Value(Y_9668), 1)); })) {
(void)({ const Value t2172 = c2_9669; ({ const Value t2173[] = {add(a2_9672, Value(({ double t2175 = ({ double t2174 = (num(u_9674) - num(a2_9672)); (t2174 * (Y_9668 - num(b_9673))); }); (t2175 / (num(v_9675) - num(b_9673))); })))}; invoke(t2172, NM(2), SITE(1007), t2173, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t2176 = c2_9669; ({ const Value t2177[] = {Value(function(w167, "", 2, {}, 2))}; invoke(t2176, NM(78), SITE(1008), t2177, uint32_t(1)); }); });
{ double n3_9678 = 0.0;
for (; ({ double t2179 = (n3_9678 + 1.0); less(Value(t2179), lengthOf(c2_9669, SITE(1009)), 0); }); (void)(n3_9678 = (n3_9678 + 2.0))) {
{
double a2_9679 = (num(element(c2_9669, n3_9678)) - X0_9654); double b_9680 = (num(element(c2_9669, (n3_9678 + 1.0))) - X0_9654);
{ double x_9681 = std::floor(a2_9679);
for (; ((x_9681 <= b_9680) && (x_9681 < w_9656)); (x_9681 = (x_9681 + 1.0))) {
if ((x_9681 >= 0.0)) {
(void)({ const Value t2181 = A3_9658; const Value t2182 = Value(({ double t2185 = (y_9666 * w_9656); (t2185 + x_9681); })); const Value t2183 = element(t2181, t2182); const Value t2184 = add(t2183, Value((0.25 * Jmax(0.0, ({ double t2186 = Jmin(b_9680, (x_9681 + 1.0)); (t2186 - Jmax(a2_9679, x_9681)); }))))); put(t2181, t2182, t2184); t2184; });
}
} }
}
} }
}
} }
} }
if (truthy(r4_9650)) {
{ double p_9682 = 0.0;
for (; (p_9682 < 3.0); (p_9682 = (p_9682 + 1.0))) {
{
double q2_9683 = (1.0 / ((2.0 * r4_9650) + 1.0));
{ double y_9685 = 0.0;
for (; (y_9685 < h4_9657); (y_9685 = (y_9685 + 1.0))) {
{
Value t2_9686 = Value(0.0);
{ double x_9687 = (-r4_9650);
for (; (x_9687 < w_9656); (x_9687 = (x_9687 + 1.0))) {
{
if (((x_9687 + r4_9650) < w_9656)) {
(void)(t2_9686 = ({ Value t2191 = t2_9686; add(t2191, element(A3_9658, (({ double t2190 = (y_9685 * w_9656); (t2190 + x_9687); }) + r4_9650))); }));
}
if ((((x_9687 - r4_9650) - 1.0) >= 0.0)) {
(void)(t2_9686 = Value(({ Value t2193 = t2_9686; (num(t2193) - num(element(A3_9658, ((({ double t2192 = (y_9685 * w_9656); (t2192 + x_9687); }) - r4_9650) - 1.0)))); })));
}
if ((x_9687 >= 0.0)) {
(void)({ double t2196 = ({ double t2194 = (y_9685 * w_9656); (t2194 + x_9687); }); ({ const double t2195 = (num(t2_9686) * q2_9683); put(B14_9659, Value(t2196), Value(t2195)); t2195; }); });
}
}
} }
}
} }
Value t_9684 = ({ const Value t2197[] = {Value(w_9656)}; construct(global(NM(213), SITE(1010)), t2197, uint32_t(1)); });
{ double y_9688 = (-r4_9650);
for (; (y_9688 < h4_9657); (y_9688 = (y_9688 + 1.0))) {
{
double a2_9689 = ((y_9688 + r4_9650) * w_9656); double b_9690 = (((y_9688 - r4_9650) - 1.0) * w_9656); double o_9691 = (y_9688 * w_9656);
if (((y_9688 + r4_9650) < h4_9657)) {
{ double x_9692 = 0.0;
for (; (x_9692 < w_9656); (x_9692 = (x_9692 + 1.0))) {
(void)({ const Value t2200 = t_9684; const Value t2201 = Value(x_9692); const Value t2202 = element(t2200, t2201); const Value t2203 = add(t2202, element(B14_9659, (a2_9689 + x_9692))); put(t2200, t2201, t2203); t2203; });
} }
}
if ((((y_9688 - r4_9650) - 1.0) >= 0.0)) {
{ double x_9693 = 0.0;
for (; (x_9693 < w_9656); (x_9693 = (x_9693 + 1.0))) {
(void)({ const Value t2205 = t_9684; const Value t2206 = Value(x_9693); const Value t2207 = element(t2205, t2206); const double t2208 = (num(t2207) - num(element(B14_9659, (b_9690 + x_9693)))); put(t2205, t2206, Value(t2208)); t2208; });
} }
}
if ((y_9688 >= 0.0)) {
{ double x_9694 = 0.0;
for (; (x_9694 < w_9656); (x_9694 = (x_9694 + 1.0))) {
(void)({ double t2211 = (o_9691 + x_9694); ({ const double t2210 = (num(element(t_9684, x_9694)) * q2_9683); put(A3_9658, Value(t2211), Value(t2210)); t2210; }); });
} }
}
}
} }
}
} }
}
{ double y_9695 = Jmax(0.0, (-Y0_9655));
for (; ((y_9695 < h4_9657) && ((y_9695 + Y0_9655) < H7_9644)); (y_9695 = (y_9695 + 1.0))) {
{ double x_9696 = Jmax(0.0, (-X0_9654));
for (; ((x_9696 < w_9656) && ((x_9696 + X0_9654) < W9_9643)); (x_9696 = (x_9696 + 1.0))) {
{
Value v_9697 = element(A3_9658, ({ double t2214 = (y_9695 * w_9656); (t2214 + x_9696); }));
if (less(v_9697, Value(0.002), 1)) {
{
double o_9698 = (({ double t2215 = ((y_9695 + Y0_9655) * W9_9643); (t2215 + x_9696); }) + X0_9654);
(void)({ const double t2217 = (1.0 - ({ double t2216 = (1.0 - num(element(to2_9648, o_9698))); (t2216 * (1.0 - (num(get(f3_9642, NM(152), SITE(1011))) * num(v_9697)))); })); put(to2_9648, Value(o_9698), Value(t2217)); t2217; });
}
}
}
} }
} }
return undefined;
}
// function 19306
Value w170(const Call& c) { (void)c;     Value q2_9724 = c[0]; 
return element(q2_9724, 1.0);
}
// l 39748
Value f497(double u_12001, double v_12002, Value a2_11993, Value w_11995, Value b_11994, double e_11999, Value w1_11998, Value h4_11996) { 
return listed({listed({add(a2_11993, Value((num(w_11995) * u_12001))), b_11994}), listed({({ Value t6894 = add(a2_11993, Value(e_11999)); add(t6894, Value((num(w1_11998) * u_12001))); }), add(b_11994, h4_11996)}), listed({({ Value t6895 = add(a2_11993, Value(e_11999)); add(t6895, Value((num(w1_11998) * v_12002))); }), add(b_11994, h4_11996)}), listed({add(a2_11993, Value((num(w_11995) * v_12002))), b_11994})});
}
// X 46323
Value f627(Value a2_13172, Value x_13144, Value m3_13146) { 
return add(x_13144, Value((num(a2_13172) * num(m3_13146))));
}
Value w627(const Call& c) { (void)c; const Value x_13144 = c.fn->held_()[0]; const Value m3_13146 = c.fn->held_()[1]; return Value(f627(c[0], x_13144, m3_13146)); }
// function 48868
Value w713(const Call& c) { (void)c;   Box* x2_13728 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13740 = c[0]; 
return ({ const Value t10617 = ({ const Value t10614 = get(q2_13740, NM(137), SITE(6581)); !truthy(t10614) ? t10614 : Value(({ Value t10613 = x2_13728->v; less(t10613, Value((num(get(q2_13740, NM(7), SITE(6582))) - 90.0)), 1); })); }); !truthy(t10617) ? t10617 : Value(({ Value t10616 = x2_13728->v; less(t10616, add(({ Value t10615 = get(q2_13740, NM(7), SITE(6583)); add(t10615, get(q2_13740, NM(85), SITE(6584))); }), Value(90.0)), 0); })); });
}
// idOf3 48573
double f751(double j_13876, double i_13877, Box* N8_13441) { 
return ((j_13876 * num(N8_13441->v)) + i_13877);
}
// classOf2 49014
Value f787(Value c2_13955, Box* REG_13426, Box* seed2_13423) { Globals& G = *now_; 
Value R6_13956 = element(REG_13426->v, get(c2_13955, NM(199), SITE(6797)));
return (truthy(get(R6_13956, NM(366), SITE(6802))) ? TX(621) : ({ const Value t10869 = ({ const Value t10868[] = {seed2_13423->v, add(Value(100.0), get(c2_13955, NM(495), SITE(6798))), get(c2_13955, NM(632), SITE(6799))}; call(G.dice2_1468, undefined, t10868, uint32_t(3)); }); ({ const Value t10870[] = {get(R6_13956, NM(695), SITE(6800))}; invoke(t10869, NM(267), SITE(6801), t10870, uint32_t(1)); }); }));
}
// tops2 49042
Value f790(Value a2_13972, Value b_13973, Box* find2_13464, Box* here3_13463, Box* journeys9_13433, Box* JOURNEYS_13427, Box* seed2_13423, Box* N8_13441, Box* chapters_13435, Box* build9_13459) { 
Value out10_13974 = Value(array());
Value c2_13975 = f783(a2_13972, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459);
{ double n3_13976 = 0.0;
for (; truthy(({ const bool t10903 = (n3_13976 < 9.0); !t10903 ? Value(t10903) : c2_13975; })); (n3_13976 = (n3_13976 + 1.0))) {
{
Value l_13977 = get(c2_13975, NM(728), SITE(6836));
{ double i_13978 = 0.0;
for (; ({ double t10905 = i_13978; less(Value(t10905), lengthOf(l_13977, SITE(6837)), 0); }); (i_13978 = (i_13978 + 1.0))) {
{
Value x02_13979 = ({ Value t10906 = get(c2_13975, NM(486), SITE(6838)); add(t10906, get(element(l_13977, i_13978), NM(7), SITE(6839))); }); Value x12_13980 = (({ double t10908 = (i_13978 + 1.0); less(Value(t10908), lengthOf(l_13977, SITE(6843)), 0); }) ? ({ Value t10907 = get(c2_13975, NM(486), SITE(6840)); add(t10907, get(element(l_13977, (i_13978 + 1.0)), NM(7), SITE(6841))); }) : get(c2_13975, NM(101), SITE(6842)));
if ((less(x12_13980, a2_13972, 2) || less(x02_13979, b_13973, 3))) {
continue;
}
Value made6_13981 = ({ const Value t10909 = get(element(l_13977, i_13978), NM(93), SITE(6844)); truthy(t10909) ? t10909 : (equal(get(element(l_13977, i_13978), NM(91), SITE(6845)), TX(641)) ? TX(641) : TX(43)); }); Value q2_13982 = ({ const Value t10910 = out10_13974; ({ const Value t10911[] = {Value((-1.0))}; invoke(t10910, NM(81), SITE(6846), t10911, uint32_t(1)); }); });
if (truthy(({ const Value t10913 = ({ const Value t10912 = q2_13982; !truthy(t10912) ? t10912 : Value(equal(get(q2_13982, NM(93), SITE(6847)), made6_13981)); }); !truthy(t10913) ? t10913 : Value(!equal(made6_13981, TX(46))); }))) {
(void)({ const Value t10914 = x12_13980; set(q2_13982, NM(129), t10914, SITE(6848)); t10914; });
} else {
(void)({ const Value t10915 = out10_13974; ({ const Value t10916[] = {made(SHAPE(123), {x02_13979, x12_13980, made6_13981, get(element(l_13977, i_13978), NM(91), SITE(6849)), get(element(l_13977, i_13978), NM(92), SITE(6850))})}; invoke(t10915, NM(2), SITE(6851), t10916, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_13975, NM(101), SITE(6852)), b_13973, 3)) {
break;
}
(void)(c2_13975 = f783(add(get(c2_13975, NM(101), SITE(6853)), Value(1.0)), here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459));
}
} }
return out10_13974;
}
Value w790(const Call& c) { (void)c; Box* find2_13464 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13463 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13441 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13435 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13459 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f790(c[0], c[1], find2_13464, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459)); }
// seek 49192
Value w819(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_14076 = c[0]; Value from4_14077 = c[1]; 
{ double j_14078 = std::floor((num(from4_14077) / G.J2_1470)); double n3_14079 = 0.0;
for (; (n3_14079 < 60.0); (j_14078 = (j_14078 + 1.0)), (n3_14079 = (n3_14079 + 1.0))) {
for (Walk t11032(f746(Value(j_14078), journeys9_13433, JOURNEYS_13427, seed2_13423)); t11032.next();) { Value c2_14080 = t11032.now();
if ((equal(get(c2_14080, NM(199), SITE(6942)), type_14076) && less(get(c2_14080, NM(486), SITE(6943)), from4_14077, 1))) {
return get(c2_14080, NM(486), SITE(6944));
}
}
} }
return null;
}
// alone 56861
Value f941(Value f4_15231, Box* few2_15178, Value got_15179, Value c2_15152, bool big4_15165, double w_15159, Value line10_15162) { 
(void)f935(got_15179, c2_15152, big4_15165, w_15159, line10_15162);
bool k2_15232 = truthy(few2_15178->v);
(void)(few2_15178->v = Value(false));
(void)call(f4_15231, undefined, nullptr, uint32_t(0));
(void)(few2_15178->v = Value(k2_15232));
return undefined;
}
// function 56871
Value w943(const Call& c) { (void)c;   const Value c2_15152 = c.fn->held_()[0];  Value q2_15236 = c[0]; Value i_15237 = c[1]; 
return ({ const Value t13458 = c2_15152; const Value t13459 = element(t13458, (truthy(i_15237) ? TX(257) : TX(258))); ({ const Value t13460[] = {element(q2_15236, 0.0), element(q2_15236, 1.0)}; call(t13459, t13458, t13460, uint32_t(2)); }); });
}
// go4 56992
Value f954(Value l_15275, double W9_15276, Value col_15277, Value c2_15152) { 
(void)({ const Value t13550 = c2_15152; invoke(t13550, NM(119), SITE(8833), nullptr, uint32_t(0)); });
(void)({ const Value t13551 = l_15275; ({ const Value t13552[] = {Value(function(w955, "", 2, {c2_15152}, 2))}; invoke(t13551, NM(21), SITE(8834), t13552, uint32_t(1)); }); });
(void)({ const Value t13553 = col_15277; set(c2_15152, NM(289), t13553, SITE(8835)); t13553; });
(void)({ const double t13554 = W9_15276; set(c2_15152, NM(290), Value(t13554), SITE(8836)); t13554; });
(void)({ const Value t13555 = c2_15152; invoke(t13555, NM(291), SITE(8837), nullptr, uint32_t(0)); });
return undefined;
}
// basket 57555
Value w1030(const Call& c) { (void)c;   const Value area6_15323 = c.fn->held_()[0]; const Value x_15328 = c.fn->held_()[1]; const Value y_15329 = c.fn->held_()[2]; const Value tint4_15320 = c.fn->held_()[3]; const Value disc2_15324 = c.fn->held_()[4];   
(void)({ const Value t14144[] = {listed({listed({Value((num(x_15328) - 0.16)), add(y_15329, Value(0.04))}), listed({add(x_15328, Value(0.2)), add(y_15329, Value(0.04))}), listed({add(x_15328, Value(0.14)), Value((num(y_15329) - 0.14))}), listed({Value((num(x_15328) - 0.1)), Value((num(y_15329) - 0.14))})}), ({ const Value t14145[] = {TX(862)}; call(tint4_15320, undefined, t14145, uint32_t(1)); })}; call(area6_15323, undefined, t14144, uint32_t(2)); });
for (Walk t14146(listed({listed({Value((-0.08)), TX(863)}), listed({Value(0.02), TX(864)}), listed({Value(0.12), TX(865)})})); t14146.next();) { const Value t14147 = listOf(t14146.now()); Value a2_15378 = element(t14147, 0.0); Value q2_15379 = element(t14147, 1.0);
(void)({ const Value t14148[] = {add(x_15328, a2_15378), add(y_15329, Value(0.07)), Value(0.055), ({ const Value t14149[] = {q2_15379}; call(tint4_15320, undefined, t14149, uint32_t(1)); }), Value(false)}; call(disc2_15324, undefined, t14148, uint32_t(5)); });
}
return undefined;
}
// bar 57602
Value w1040(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value line10_15321 = c.fn->held_()[3]; const Value c2_15317 = c.fn->held_()[4]; const Value w_15318 = c.fn->held_()[5];   
return ({ Value t14214 = listed({listed({Value((num(x_15328) - 0.3)), Value((num(y_15329) - 0.12))}), listed({add(x_15328, Value(0.2)), add(y_15329, Value(0.1))})}); f964(t14214, 0.024, ({ const Value t14213[] = {TX(852)}; call(tint4_15320, undefined, t14213, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
}
// lower2 58253
Value f1073(Value L5_15618, Value col_15619, Box* c2_15409) { Globals& G = *now_; 
(void)({ const Value t15042 = c2_15409->v; invoke(t15042, NM(119), SITE(9569), nullptr, uint32_t(0)); });
for (Walk t15043(L5_15618); t15043.next();) { Value l_15620 = t15043.now();
(void)({ Value t15046 = c2_15409->v; Value t15047 = listed({listed({({ const Value t15044[] = {element(element(get(l_15620, NM(124), SITE(9570)), 1.0), 0.0), element(element(get(l_15620, NM(124), SITE(9571)), 2.0), 0.0), Value(0.6)}; call(G.mix3_265, undefined, t15044, uint32_t(3)); }), ({ const Value t15045[] = {element(element(get(l_15620, NM(124), SITE(9572)), 1.0), 1.0), element(element(get(l_15620, NM(124), SITE(9573)), 2.0), 1.0), Value(0.6)}; call(G.mix3_265, undefined, t15045, uint32_t(3)); })}), element(get(l_15620, NM(124), SITE(9574)), 2.0), element(get(l_15620, NM(124), SITE(9575)), 3.0), element(get(l_15620, NM(124), SITE(9576)), 4.0)}); f1060(t15046, t15047, listed({Value((num(element(get(l_15620, NM(4), SITE(9577)), 2.0)) * 0.96)), Value((num(element(get(l_15620, NM(4), SITE(9578)), 2.0)) * 1.02)), Value((num(element(get(l_15620, NM(4), SITE(9579)), 3.0)) * 1.03)), Value((num(element(get(l_15620, NM(4), SITE(9580)), 4.0)) * 1.03))})); });
}
(void)({ const Value t15048 = col_15619; set(c2_15409->v, NM(27), t15048, SITE(9581)); t15048; });
(void)({ const Value t15049 = c2_15409->v; invoke(t15049, NM(204), SITE(9582), nullptr, uint32_t(0)); });
return undefined;
}
// function 59117
Value w1101(const Call& c) { (void)c;   const Value o_15774 = c.fn->held_()[0];  Value v_15858 = c[0]; 
return ({ const Value t16296 = o_15774; ({ const Value t16297[] = {v_15858}; invoke(t16296, NM(168), SITE(10439), t16297, uint32_t(1)); }); });
}
// s2 60042
Value f1133(double off3_16121, double S44_16122, bool go4_16096, double f3_16112, double ph_16097) { Globals& G = *now_; 
if (!go4_16096) {
return listed({Value((truthy(f3_16112) ? 0.025 : 0.0)), Value(0.0)});
}
double p_16123 = Jmod((ph_16097 + off3_16121), 1.0);
return ((p_16123 < 0.62) ? listed({Value((S44_16122 * (1.0 - ((2.0 * p_16123) / 0.62)))), Value(0.0)}) : listed({Value((S44_16122 * ((-1.0) + ((2.0 * (p_16123 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t17275[] = {Value((((p_16123 - 0.62) / 0.38) * num(G.PI5_1921)))}; call(G.sin5_1916, undefined, t17275, uint32_t(1)); }))))}));
}
// text 62387
Value w1217(const Call& c) { (void)c;   const Value N8_16681 = c.fn->held_()[0]; const double x02_16693 = num(c.fn->held_()[1]); const Value z_16694 = c.fn->held_()[2]; const Value y2_16742 = c.fn->held_()[3];  Value t2_16750 = c[0]; Value x_16751 = c[1]; Value u_16752 = c[2]; Value h4_16753 = c[3]; Value f3_16754 = c[4]; Value w_16755 = c[5]; Value a2_16756 = c[6]; 
return ({ const Value t18947 = N8_16681; ({ const Value t18948[] = {t2_16750, Value((x02_16693 + (num(x_16751) * num(z_16694)))), add(y2_16742, Value((num(u_16752) * num(z_16694)))), Value((num(h4_16753) * num(z_16694))), f3_16754, w_16755, a2_16756}; invoke(t18947, NM(39), SITE(12013), t18948, uint32_t(7)); }); });
}
// when 64012
Value w1351(const Call& c) { (void)c;     Value N8_17393 = c[0]; 
return Value((less(get(N8_17393, NM(576), SITE(13097)), Value(325.0), 1) || less(get(N8_17393, NM(576), SITE(13098)), Value(10.0), 0)));
}
// function 66168
Value w1661(const Call& c) { (void)c;     Value q2_18049 = c[0]; 
return ({ const Value t25444 = q2_18049; ({ const Value t25445[] = {TX(1209), Value(3.0)}; invoke(t25444, NM(1131), SITE(16323), t25445, uint32_t(2)); }); });
}
// function 68952
Value w1850(const Call& c) { (void)c;     Value a2_18640 = c[0]; 
return ({ const Value t29073 = ({ 0.0; undefined; }); set(a2_18640, NM(84), t29073, SITE(18639)); t29073; });
}
// heaven 74388
Value f1983(Value K2_19846) { Globals& G = *now_; 
const Value t31916 = K2_19846; needObject(t31916); Value c2_19847 = get(t31916, NM(186), SITE(20474)); Value L5_19848 = get(t31916, NM(207), SITE(20475)); Value box11_19849 = get(t31916, NM(476), SITE(20476)); Value right2_19850 = get(t31916, NM(595), SITE(20477)); Value w_19851 = get(t31916, NM(4), SITE(20478)); Value yh_19852 = get(t31916, NM(856), SITE(20479)); Value f3_19853 = get(t31916, NM(116), SITE(20480)); Value dz_19854 = get(t31916, NM(587), SITE(20481)); Value s2_19855 = get(t31916, NM(103), SITE(20482)); Value st6_19856 = get(t31916, NM(268), SITE(20483)); Value time_19857 = get(t31916, NM(502), SITE(20484)); Value here3_19858 = get(t31916, NM(501), SITE(20485)); Value world_19859 = get(t31916, NM(500), SITE(20486)); Value carX_19860 = get(t31916, NM(1284), SITE(20487)); Value H7_19861 = ({ const Value t31917[] = {world_19859}; call(G.heavenOf_2335, undefined, t31917, uint32_t(1)); });
(void)({ const Value t31919 = K2_19846; Value t31918 = get(t31919, NM(603), SITE(20488)); if (t31918.none()) { t31918 = Value((num(({ const Value t31920 = world_19859; ({ const Value t31921[] = {s2_19855}; invoke(t31920, NM(694), SITE(20490), t31921, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t31919, NM(603), t31918, SITE(20489)); } t31918; });
(void)({ const Value t31922 = H7_19861; ({ const Value t31923[] = {K2_19846}; invoke(t31922, NM(1285), SITE(20491), t31923, uint32_t(1)); }); });
(void)({ const Value t31924 = H7_19861; ({ const Value t31925[] = {K2_19846}; invoke(t31924, NM(699), SITE(20492), t31925, uint32_t(1)); }); });
Value a2_19862 = get(get(H7_19861, NM(329), SITE(20493)), NM(60), SITE(20494)); Value cx_19863 = ({ Value t31926 = get(box11_19849, NM(7), SITE(20495)); add(t31926, Value((num(w_19851) / 2.0))); }); double sandy2_19864 = (1.0 - num(({ const Value t31927[] = {({ const Value t31928 = get(here3_19858, NM(534), SITE(20496)); truthy(t31928) ? t31928 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t31927, uint32_t(3)); }))); double clear2_19865 = ((1.0 - num(get(L5_19848, NM(1246), SITE(20497)))) * sandy2_19864); Value rain2_19866 = ({ const Value t31929 = get(here3_19858, NM(489), SITE(20498)); truthy(t31929) ? t31929 : Value(0.0); });
if ((clear2_19865 < 0.02)) {
{
(void)({ const Value t31930 = null; set(H7_19861, NM(1286), t31930, SITE(20499)); t31930; });
(void)({ const Value t31931 = Value(array()); set(H7_19861, NM(1287), t31931, SITE(20500)); t31931; });
(void)({ const Value t31932 = H7_19861; invoke(t31932, NM(1288), SITE(20501), nullptr, uint32_t(0)); });
return get(H7_19861, NM(329), SITE(20502));
}
}
if (less(get(get(H7_19861, NM(329), SITE(20503)), NM(1281), SITE(20504)), Value(0.02), 1)) {
(void)f2001(K2_19846, (num(get(get(H7_19861, NM(329), SITE(20505)), NM(1281), SITE(20506))) * clear2_19865));
}
Value stay_19867 = get(st6_19856, NM(1123), SITE(20507)); Value S03_19868 = (truthy(stay_19867) ? get(stay_19867, NM(103), SITE(20508)) : s2_19855); Value da_19869 = (truthy(stay_19867) ? get(stay_19867, NM(1289), SITE(20509)) : Value(0.0)); Value STILL2_19870 = made(SHAPE(382), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)}); bool begun_19871 = (!!truthy(stay_19867) && !truthy(get(get(stay_19867, NM(855), SITE(20510)), NM(111), SITE(20511))));

double soon2_19873 = (num(w_19851) * 0.3); double up6_19874 = (((num(yh_19852) - num(get(box11_19849, NM(8), SITE(20512)))) / num(f3_19853)) * 1.16); double tall2_19876 = ({ const double t31936 = (({ double t31935 = f1985(up6_19874); less(Value(t31935), ({ const Value t31934 = get(H7_19861, NM(226), SITE(20514)); !t31934.none() ? t31934 : Value((-1.0)); }), 1); }) ? f1985(up6_19874) : ({ Value t31933 = get(H7_19861, NM(226), SITE(20513)); Jmin(num(t31933), f1985((up6_19874 * 1.15))); })); set(H7_19861, NM(226), Value(t31936), SITE(20515)); t31936; });
Box* drawn2_19877 = box(Value(0.0));
(void)({ const Value t31937 = Value(array()); set(H7_19861, NM(1287), t31937, SITE(20516)); t31937; });
(void)({ const Value t31938 = get(H7_19861, NM(1290), SITE(20517)); set(H7_19861, NM(1291), t31938, SITE(20518)); t31938; });
(void)({ const Value t31939 = Value(array()); set(H7_19861, NM(1290), t31939, SITE(20519)); t31939; });
Value calm2_19878 = Value(array());
bool swift_19880 = less(({ const Value t31943 = ({ Value t31941; t31941 = ({ const Value t31942 = get(world_19859, NM(693), SITE(20520)); if (t31942.none()) goto L31940; get(t31942, NM(1292), SITE(20521)); }); L31940: t31941; }); truthy(t31943) ? t31943 : Value(0.0); }), Value(0.0), 1); double half0_19881 = (truthy(stay_19867) ? ({ double t31944 = (num(w_19851) / 2.0); (t31944 - (0.4 * num(f3_19853))); }) : 0.0);



Value near15_19886 = ({ const Value t31947 = ({ const Value t31945 = G.ROWS2_2315; ({ const Value t31946[] = {Value(function(w1993, "", 1, {}, 2))}; invoke(t31945, NM(70), SITE(20522), t31946, uint32_t(1)); }); }); ({ const Value t31948[] = {Value((-1.0))}; invoke(t31947, NM(81), SITE(20523), t31948, uint32_t(1)); }); }); Value front7_19887 = (truthy(stay_19867) ? listed({f1990(near15_19886, 0.0, undefined, stay_19867, swift_19880, a2_19862, H7_19861, f3_19853, dz_19854, st6_19856, S03_19868, w_19851, soon2_19873, carX_19860, box11_19849, right2_19850, begun_19871, STILL2_19870, da_19869, calm2_19878, half0_19881), f1990(near15_19886, 1.0, undefined, stay_19867, swift_19880, a2_19862, H7_19861, f3_19853, dz_19854, st6_19856, S03_19868, w_19851, soon2_19873, carX_19860, box11_19849, right2_19850, begun_19871, STILL2_19870, da_19869, calm2_19878, half0_19881)}) : listed({f1990(near15_19886, 0.0, undefined, stay_19867, swift_19880, a2_19862, H7_19861, f3_19853, dz_19854, st6_19856, S03_19868, w_19851, soon2_19873, carX_19860, box11_19849, right2_19850, begun_19871, STILL2_19870, da_19869, calm2_19878, half0_19881)})); Value ahead__19888 = ({ const Value t31949 = front7_19887; ({ const Value t31950[] = {Value(function(w1994, "", 1, {}, 2))}; invoke(t31949, NM(206), SITE(20524), t31950, uint32_t(1)); }); });
(void)({ const Value t31951 = Value(array()); set(H7_19861, NM(446), t31951, SITE(20525)); t31951; });
(void)f1973(K2_19846, (num(({ const Value t31952[] = {Value(({ double t31954 = (({ Value t31953 = get(a2_19862, NM(1244), SITE(20526)); Jmax(num(t31953), num(get(a2_19862, NM(417), SITE(20527)))); }) * 1.1); (t31954 + (0.35 * num(get(a2_19862, NM(1245), SITE(20528))))); }))}; call(G.clamp4_264, undefined, t31952, uint32_t(1)); })) * clear2_19865), rain2_19866);
Box* SPOT2_19889 = box(STILL2_19870);

for (Walk t31955(G.ROWS2_2315); t31955.next();) { Value r4_20007 = t31955.now();
{ double gen_20008 = 0.0;
for (; ({ double t31958 = gen_20008; (t31958 < (truthy(({ const Value t31957 = stay_19867; !truthy(t31957) ? t31957 : Value(!truthy(get(r4_20007, NM(1264), SITE(20529)))); })) ? 2.0 : 1.0)); }); (gen_20008 = (gen_20008 + 1.0))) {
{
if (truthy(get(r4_20007, NM(1293), SITE(20530)))) {
{
bool cb_20023 = equal(get(r4_20007, NM(83), SITE(20531)), TX(1797)); Value S44_20024 = (equal(r4_20007, near15_19886) ? element(front7_19887, gen_20008) : f1990(r4_20007, gen_20008, ahead__19888, stay_19867, swift_19880, a2_19862, H7_19861, f3_19853, dz_19854, st6_19856, S03_19868, w_19851, soon2_19873, carX_19860, box11_19849, right2_19850, begun_19871, STILL2_19870, da_19869, calm2_19878, half0_19881));
(void)(SPOT2_19889->v = made(SHAPE(383), {get(S44_20024, NM(124), SITE(20532)), get(S44_20024, NM(527), SITE(20533))}));
for (Walk t31959(get(S44_20024, NM(117), SITE(20544))); t31959.next();) { const Value t31960 = t31959.now(); needObject(t31960); Value g_20025 = get(t31960, NM(806), SITE(20534)); Value id_20026 = get(t31960, NM(80), SITE(20535)); Value I2_20027 = get(t31960, NM(1294), SITE(20536)); Value X_20028 = get(t31960, NM(477), SITE(20537)); Value ww_20029 = get(t31960, NM(1295), SITE(20538)); Value hh_20030 = get(t31960, NM(1296), SITE(20539)); Value m4_20031 = get(t31960, NM(302), SITE(20540)); Value z2_20032 = get(t31960, NM(493), SITE(20541)); Value kin5_20033 = get(t31960, NM(1057), SITE(20542)); Value h4_20034 = get(t31960, NM(140), SITE(20543));
{
double seed2_20035 = double(i32((num(({ const Value t31961[] = {get(H7_19861, NM(492), SITE(20545)), add(Value(3190.0), get(r4_20007, NM(1283), SITE(20546))), I2_20027}; call(G.hash_268, undefined, t31961, uint32_t(3)); })) * 60000.0)) | i32(0.0)); Value alt_20036 = ({ const Value t31962[] = {element(get(r4_20007, NM(1297), SITE(20547)), 0.0), element(get(r4_20007, NM(1297), SITE(20548)), 1.0), ({ const Value t31963[] = {Value(4.0)}; call(h4_20034, undefined, t31963, uint32_t(1)); })}; call(G.mix3_265, undefined, t31962, uint32_t(3)); }); double come_20037 = ({ Value t31964 = get(g_20025, NM(296), SITE(20549)); (num(t31964) * num(get(g_20025, NM(116), SITE(20550)))); }); double on14_20038 = (((come_20037 > 0.0) && !truthy(get(g_20025, NM(1298), SITE(20551)))) ? 1.0 : 0.0);

Value old3_20040 = ({ const Value t31965[] = {Value(6.0)}; call(h4_20034, undefined, t31965, uint32_t(1)); }); double hour_20041 = Jmod((Jmod(num(get(st6_19856, NM(174), SITE(20552))), 24.0) + 24.0), 24.0); Value full_20042 = (cb_20023 ? ({ const Value t31966[] = {({ Value t31972 = ({ const Value t31967[] = {Value(0.05), Value(1.15), ({ const Value t31968[] = {old3_20040, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t31969[] = {Value(hour_20041), Value(13.0), Value(17.0)}; call(G.ease_267, undefined, t31969, uint32_t(3)); })))))}; call(G.ease_267, undefined, t31968, uint32_t(3)); })}; call(G.mix3_265, undefined, t31967, uint32_t(3)); }); add(t31972, Value((0.85 * num(({ const Value t31970[] = {old3_20040, Value((0.97 - (0.3 * num(({ const Value t31971[] = {Value(hour_20041), Value(17.0), Value(20.5)}; call(G.ease_267, undefined, t31971, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_267, undefined, t31970, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t31966, uint32_t(3)); }) : Value(0.0));
Value age2_20043 = (equal(get(g_20025, NM(717), SITE(20555)), Value(1.0)) ? Value((Jmin(num(full_20042), 1.9) * 0.62)) : (equal(get(g_20025, NM(717), SITE(20554)), Value(2.0)) ? Value(Jmin((num(full_20042) * 0.25), 0.28)) : (equal(get(g_20025, NM(717), SITE(20553)), Value(3.0)) ? Value(Jmax(0.86, num(full_20042))) : full_20042)));
(void)({ const Value t31973 = get(kin5_20033, NM(117), SITE(20556)); ({ const Value t31974[] = {Value(function(w1998, "", 2, {z2_20032, f3_19853, dz_19854, id_20026, stay_19867, X_20028, m4_20031, carX_19860, S44_20024, Value(come_20037), H7_19861, Value(on14_20038), Value(swift_19880), r4_20007, Value(seed2_20035), Value(half0_19881), box11_19849, right2_19850, yh_19852, Value(soon2_19873), here3_19858, Value(clear2_19865), L5_19848, K2_19846, cx_19863, rain2_19866, Value(reinterpret_cast<uint64_t>(SPOT2_19889), 0), Value(reinterpret_cast<uint64_t>(drawn2_19877), 0), time_19857, c2_19847}, 2))}; invoke(t31973, NM(21), SITE(20557), t31974, uint32_t(1)); }); });
(void)({ Value t31975 = get(r4_20007, NM(83), SITE(20558)); Value t31976 = get(r4_20007, NM(1299), SITE(20559)); Value t31977 = (cb_20023 ? made(SHAPE(384), {Value(1.0), age2_20043, get(g_20025, NM(717), SITE(20560))}) : Value(object())); Value t31978 = ({ 0.0; undefined; }); f1995(r4_20007, t31975, id_20026, seed2_20035, z2_20032, m4_20031, X_20028, ww_20029, hh_20030, alt_20036, Value(come_20037), t31976, t31977, t31978, ({ 0.0; undefined; }), g_20025, f3_19853, yh_19852, dz_19854, box11_19849, soon2_19873, right2_19850, here3_19858, clear2_19865, L5_19848, H7_19861, K2_19846, cx_19863, stay_19867, rain2_19866, carX_19860, SPOT2_19889, drawn2_19877, time_19857, c2_19847); });
(void)({ const Value t31979 = get(kin5_20033, NM(117), SITE(20561)); ({ const Value t31980[] = {Value(function(w1999, "", 2, {z2_20032, f3_19853, dz_19854, id_20026, stay_19867, X_20028, m4_20031, carX_19860, S44_20024, Value(come_20037), H7_19861, Value(on14_20038), Value(swift_19880), r4_20007, Value(seed2_20035), Value(half0_19881), box11_19849, right2_19850, yh_19852, Value(soon2_19873), here3_19858, Value(clear2_19865), L5_19848, K2_19846, cx_19863, rain2_19866, Value(reinterpret_cast<uint64_t>(SPOT2_19889), 0), Value(reinterpret_cast<uint64_t>(drawn2_19877), 0), time_19857, c2_19847}, 2))}; invoke(t31979, NM(21), SITE(20562), t31980, uint32_t(1)); }); });
double half6_20044 = ((cb_20023 ? (Jmax(num(ww_20029), 25000.0) * 0.62) : (num(ww_20029) * 0.9)) * num(m4_20031));
(void)({ const Value t31981 = calm2_19878; ({ const Value t31982[] = {listed({add(X_20028, Value((cb_20023 ? ({ double t31984 = (num(ww_20029) * num(m4_20031)); (t31984 * num(get(({ Value t31983 = G.BUILD_2316; element(t31983, get(g_20025, NM(717), SITE(20563))); }), NM(58), SITE(20564)))); }) : 0.0))), Value((half6_20044 * (cb_20023 ? 1.25 : 1.5))), z2_20032, Value((come_20037 * (cb_20023 ? 1.0 : 0.55)))})}; invoke(t31981, NM(2), SITE(20565), t31982, uint32_t(1)); }); });
}
}
continue;
}
}
bool plane2_20009 = !!truthy(get(r4_20007, NM(1264), SITE(20566))); Value am_20010 = element(a2_19862, get(r4_20007, NM(83), SITE(20567)));
if ((!less(am_20010, Value(0.015), 1) && (plane2_20009 || !({ Value t31986 = ({ Value t31985 = get(H7_19861, NM(1015), SITE(20568)); element(t31985, get(r4_20007, NM(1283), SITE(20569))); }); less(t31986, Value((num(get(H7_19861, NM(639), SITE(20570))) - 2.0)), 3); })))) {
continue;
}
Value N8_20011 = (SPOT2_19889->v = f1984(r4_20007, gen_20008, stay_19867, STILL2_19870, da_19869, dz_19854, H7_19861));
if (truthy(({ const double t31988 = gen_20008; !truthy(t31988) ? Value(t31988) : Value((({ Value t31987 = get(N8_20011, NM(124), SITE(20571)); (num(t31987) * num(get(N8_20011, NM(527), SITE(20572)))); }) < (-1100.0))); }))) {
continue;
}
Value z_20012 = (plane2_20009 ? Value((num(get(r4_20007, NM(1264), SITE(20573))) / 0.3)) : get(N8_20011, NM(867), SITE(20574))); double m3_20013 = (num(f3_19853) / num(add(z_20012, dz_19854))); Value gap3_20014 = (plane2_20009 ? Value((({ Value t31989 = get(r4_20007, NM(62), SITE(20575)); (num(t31989) * num(get(r4_20007, NM(681), SITE(20576)))); }) * num(z_20012))) : get(r4_20007, NM(359), SITE(20577))); double t1_20015 = (plane2_20009 ? ({ Value t31990 = element(get(r4_20007, NM(174), SITE(20578)), 1.0); Jmax(num(t31990), (equal(get(r4_20007, NM(83), SITE(20579)), TX(1806)) ? 0.0 : tall2_19876)); }) : 0.0); double wide4_20016 = (plane2_20009 ? ((num(get(r4_20007, NM(62), SITE(20580))) * 2.0) * num(f3_19853)) : (num(element(get(r4_20007, NM(4), SITE(20581)), 1.0)) * m3_20013)); double dr_20017 = ({ double t31999 = ({ double t31997 = ({ Value t31993 = ({ Value t31991 = get(H7_19861, NM(1300), SITE(20582)); element(t31991, get(r4_20007, NM(1301), SITE(20583))); }); (num(t31993) * num(({ const Value t31992 = get(r4_20007, NM(845), SITE(20584)); truthy(t31992) ? t31992 : Value(1.0); }))); }); (t31997 + ({ double t31996 = (({ Value t31995 = get(st6_19856, NM(174), SITE(20585)); (num(t31995) * num((truthy(({ const Value t31994 = stay_19867; !truthy(t31994) ? t31994 : Value(!plane2_20009); })) ? Value((num(get(r4_20007, NM(493), SITE(20586))) * 0.12)) : z_20012))); }) * 0.5); (t31996 * (truthy(get(r4_20007, NM(1301), SITE(20587))) ? 1.0 : 0.8)); })); }); (t31999 + (num(gap3_20014) * num(({ const Value t31998[] = {get(H7_19861, NM(492), SITE(20588)), add(Value(3100.0), get(r4_20007, NM(1283), SITE(20589)))}; call(G.hash_268, undefined, t31998, uint32_t(2)); })))); }); double more8_20018 = (1.0 + std::ceil(((((wide4_20016 * 0.5) + soon2_19873) / m3_20013) / num(gap3_20014))));
Value s1_20019 = add(S03_19868, (plane2_20009 ? Value((num(da_19869) * num(add(z_20012, dz_19854)))) : get(N8_20011, NM(171), SITE(20590)))); double i0_20020 = (std::floor((({ Value t32000 = add(s1_20019, Value(dr_20017)); (num(t32000) - ((num(carX_19860) - num(get(box11_19849, NM(7), SITE(20591)))) / m3_20013)); }) / num(gap3_20014))) - more8_20018); double i1_20021 = (std::ceil((num(({ Value t32001 = add(s1_20019, Value(dr_20017)); add(t32001, Value(((num(right2_19850) - num(carX_19860)) / m3_20013))); })) / num(gap3_20014))) + more8_20018); bool seen__20022 = (!truthy(stay_19867) || (less(get(N8_20011, NM(124), SITE(20592)), Value(0.02), 1) && less(get(N8_20011, NM(124), SITE(20593)), Value(0.98), 0)));
{ double i_20058 = i0_20020;
for (; (i_20058 <= i1_20021); (i_20058 = (i_20058 + 1.0))) {
{
double I2_20059 = ({ double t32003 = i_20058; (t32003 + (num(get(N8_20011, NM(126), SITE(20594))) * 7919.0)); }); bool heap5_20061 = (equal(get(r4_20007, NM(83), SITE(20595)), TX(1805)) || equal(get(r4_20007, NM(83), SITE(20596)), TX(1804))); double at19_20062 = ({ double t32006 = (i_20058 * num(gap3_20014)); (t32006 + (plane2_20009 ? 0.0 : ({ double t32005 = ((num(f2000(1.0, H7_19861, r4_20007, I2_20059)) - 0.5) * num(gap3_20014)); (t32005 * num(({ const Value t32004 = get(r4_20007, NM(1302), SITE(20597)); truthy(t32004) ? t32004 : Value(0.85); }))); }))); }); Value thick_20063 = (heap5_20061 ? ({ const Value t32007[] = {Value(0.35), Value(1.2), ({ const Value t32008[] = {({ const Value t32009[] = {get(H7_19861, NM(492), SITE(20598)), Value(3305.0), Value(((at19_20062 / 10500.0) + (num(z_20012) / 6100.0)))}; call(G.noise_269, undefined, t32009, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_267, undefined, t32008, uint32_t(3)); })}; call(G.mix3_265, undefined, t32007, uint32_t(3)); }) : Value(1.0)); double die2_20064 = ({ Value t32011 = f2000(0.0, H7_19861, r4_20007, I2_20059); (num(t32011) / (num(({ const Value t32010 = get(r4_20007, NM(87), SITE(20599)); truthy(t32010) ? t32010 : Value(1.0); })) * num(thick_20063))); });
if ((die2_20064 > 1.0)) {
continue;
}
Value X_20065 = add(carX_19860, Value((((at19_20062 - dr_20017) - num(s1_20019)) * m3_20013))); double id_20066 = ((num(get(r4_20007, NM(1283), SITE(20600))) * 1000000.0) + Jmod((Jmod(I2_20059, 100000.0) + 100000.0), 100000.0)); double seed2_20067 = double(i32((num(({ const Value t32012[] = {get(H7_19861, NM(492), SITE(20601)), add(Value(3190.0), get(r4_20007, NM(1283), SITE(20602))), Value(I2_20059)}; call(G.hash_268, undefined, t32012, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_20009) {
{
Value come2_20074 = ({ const Value t32013[] = {am_20010, Value((die2_20064 * 0.28)), Value(((die2_20064 * 0.28) + 0.42))}; call(G.ease_267, undefined, t32013, uint32_t(3)); });
if (less(come2_20074, Value(0.0), 1)) {
(void)({ Value t32016 = get(r4_20007, NM(83), SITE(20603)); Value t32017 = get(r4_20007, NM(1299), SITE(20604)); f1995(r4_20007, t32016, Value(id_20066), seed2_20067, z_20012, Value(m3_20013), X_20065, Value(0.0), Value(0.0), Value(0.0), come2_20074, t32017, ({ Obj* t32014 = object(6); t32014->put(NM(1237), element(get(r4_20007, NM(174), SITE(20605)), 0.0)); t32014->put(NM(1238), Value(t1_20015)); t32014->put(NM(62), get(r4_20007, NM(62), SITE(20606))); t32014->put(NM(111), ({ const Value t32015 = get(r4_20007, NM(111), SITE(20607)); truthy(t32015) ? t32015 : Value(1.0); })); t32014->put(NM(225), Value(0.2)); copyInto(t32014, get(r4_20007, NM(124), SITE(20608))); Value{t32014}; }), Value(wide4_20016), Value(t1_20015), undefined, f3_19853, yh_19852, dz_19854, box11_19849, soon2_19873, right2_19850, here3_19858, clear2_19865, L5_19848, H7_19861, K2_19846, cx_19863, stay_19867, rain2_19866, carX_19860, SPOT2_19889, drawn2_19877, time_19857, c2_19847); });
}
continue;
}
}
Value u_20068 = f2000(2.0, H7_19861, r4_20007, I2_20059); Value ww_20069 = (heap5_20061 ? Value(({ Value t32019 = element(get(r4_20007, NM(4), SITE(20609)), 0.0); (num(t32019) / (1.0 - (num(u_20068) * (1.0 - ({ Value t32018 = element(get(r4_20007, NM(4), SITE(20610)), 0.0); (num(t32018) / num(element(get(r4_20007, NM(4), SITE(20611)), 1.0))); }))))); })) : ({ const Value t32020[] = {element(get(r4_20007, NM(4), SITE(20612)), 0.0), element(get(r4_20007, NM(4), SITE(20613)), 1.0), Value(Jpow(num(u_20068), 1.5))}; call(G.mix3_265, undefined, t32020, uint32_t(3)); })); double hh_20070 = ({ Value t32022 = get(r4_20007, NM(140), SITE(20614)); (num(t32022) * num((heap5_20061 ? ({ const Value t32021[] = {Value(0.72), Value(1.22), f2000(3.0, H7_19861, r4_20007, I2_20059)}; call(G.mix3_265, undefined, t32021, uint32_t(3)); }) : Value(1.0)))); }); Value alt_20071 = ({ const Value t32023[] = {element(get(r4_20007, NM(1297), SITE(20615)), 0.0), element(get(r4_20007, NM(1297), SITE(20616)), 1.0), f2000(4.0, H7_19861, r4_20007, I2_20059)}; call(G.mix3_265, undefined, t32023, uint32_t(3)); });
Value come_20072 = ({ const Value t32024 = H7_19861; ({ const Value t32025[] = {Value(id_20066), Value(({ Value t32027 = ({ const Value t32026[] = {Value((((num(am_20010) * 1.12) - die2_20064) / 0.16))}; call(G.clamp4_264, undefined, t32026, uint32_t(1)); }); (num(t32027) * (heap5_20061 ? f1986(X_20065, z_20012, get(r4_20007, NM(83), SITE(20617)), calm2_19878, stay_19867) : 1.0)); })), Value((seen__20022 && ({ double t32028 = (num(X_20065) - ((num(ww_20069) * m3_20013) / 2.0)); f1987(t32028, add(X_20065, Value(((num(ww_20069) * m3_20013) / 2.0))), stay_19867, carX_19860, half0_19881, box11_19849, right2_19850); }))), Value(swift_19880)}; invoke(t32024, NM(461), SITE(20618), t32025, uint32_t(4)); }); });
if (less(come_20072, Value(0.0), 2)) {
continue;
}
(void)({ Value t32030 = get(H7_19861, NM(1015), SITE(20620)); Value t32031 = get(r4_20007, NM(1283), SITE(20621)); ({ const Value t32029 = get(H7_19861, NM(639), SITE(20619)); put(t32030, t32031, t32029); t32029; }); });
(void)({ Value t32032 = get(r4_20007, NM(83), SITE(20622)); double t32033 = (truthy(get(r4_20007, NM(226), SITE(20624))) ? (num(get(r4_20007, NM(226), SITE(20623))) / num(ww_20069)) : hh_20070); Value t32034 = get(r4_20007, NM(1299), SITE(20625)); f1995(r4_20007, t32032, Value(id_20066), seed2_20067, z_20012, Value(m3_20013), X_20065, ww_20069, Value(t32033), alt_20071, come_20072, t32034, ((equal(get(r4_20007, NM(83), SITE(20626)), TX(1805)) && less(element(get(r4_20007, NM(4), SITE(20627)), 0.0), Value(4000.0), 1)) ? made(SHAPE(385), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, undefined, f3_19853, yh_19852, dz_19854, box11_19849, soon2_19873, right2_19850, here3_19858, clear2_19865, L5_19848, H7_19861, K2_19846, cx_19863, stay_19867, rain2_19866, carX_19860, SPOT2_19889, drawn2_19877, time_19857, c2_19847); });
}
} }
}
} }
}
(void)({ const double t32035 = 1.0; set(c2_19847, NM(30), Value(t32035), SITE(20628)); t32035; });
(void)({ const Value t32036 = drawn2_19877->v; set(H7_19861, NM(1303), t32036, SITE(20629)); t32036; });
(void)({ const Value t32037 = H7_19861; invoke(t32037, NM(1288), SITE(20630), nullptr, uint32_t(0)); });
return get(H7_19861, NM(329), SITE(20631));
}
// forget 75433
Value f2010() { Globals& G = *now_; 
for (Keys t32489(G.TOLD2_2364); t32489.next();) { Value k_20225 = t32489.now();
(void)eraseAt(G.TOLD2_2364, k_20225);
}
return undefined;
}
// function 79690
Value w2121(const Call& c) { (void)c;   const Value X_20967 = c.fn->held_()[0];  Value q2_20968 = c[0]; 
return Value((less(X_20967, get(q2_20968, NM(60), SITE(21948)), 3) && less(X_20967, get(q2_20968, NM(129), SITE(21949)), 0)));
}
// strong 79915
double f2152(Value p_21185) { 
return (0.36 + (0.64 * num(p_21185)));
}
// mid6 80021
double f2179(Value q2_21273) { Globals& G = *now_; 
return ({ double t34495 = ({ double t34494 = G.OURS_289; (t34494 + ({ double t34493 = G.LANE_288; (t34493 * (num(get(q2_21273, NM(126), SITE(22207))) - 0.5)); })); }); (t34495 + (num(get(q2_21273, NM(1422), SITE(22208))) / 2.0)); });
}
Value w2179(const Call& c) { (void)c;  return Value(f2179(c[0])); }
// col 80584
Value f2225(Value x_21662, Value out10_21663, double o_21664, Value SL__21665, Value az_21486, Value angle_21480, double D11_21479) { Globals& G = *now_; if (missing(SL__21665)) SL__21665 = G.SL_2587; 
double da_21666 = ({ double t35298 = std::fabs((num(az_21486) - num(({ const Value t35297[] = {x_21662}; call(angle_21480, undefined, t35297, uint32_t(1)); })))); Jmod(t35298, G.TAU33_2556); });
if ((da_21666 > M_PI)) {
(void)(da_21666 = ({ double t35299 = G.TAU33_2556; (t35299 - da_21666); }));
}
Value i_21667 = ({ const Value t35300[] = {G.VA_2548, Value((da_21666 / D11_21479)), G.W4_2569}; call(G.near4_2568, undefined, t35300, uint32_t(3)); });
{ double v_21668 = 0.0;
for (; ({ double t35302 = v_21668; less(Value(t35302), G.NV_2559, 0); }); (v_21668 = (v_21668 + 1.0))) {
{
double l_21669 = 0.0; double a2_21670 = 0.0; double b_21671 = 0.0;
{ double k_21672 = 0.0;
for (; (k_21672 < 4.0); (k_21672 = (k_21672 + 1.0))) {
{
Value w_21673 = ({ Value t35304 = G.W4_2569; element(t35304, k_21672); });
if (!truthy(w_21673)) {
continue;
}
double j_21674 = (({ double t35306 = (num(add(Value(({ double t35305 = v_21668; (t35305 * num(G.NA_2560)); })), i_21667)) - 1.0); (t35306 + k_21672); }) * 3.0);
(void)(l_21669 = ({ double t35307 = l_21669; (t35307 + (num(w_21673) * num(element(SL__21665, j_21674)))); }));
(void)(a2_21670 = ({ double t35308 = a2_21670; (t35308 + (num(w_21673) * num(element(SL__21665, (j_21674 + 1.0))))); }));
(void)(b_21671 = ({ double t35309 = b_21671; (t35309 + (num(w_21673) * num(element(SL__21665, (j_21674 + 2.0))))); }));
}
} }
(void)({ double t35311 = (o_21664 + (v_21668 * 3.0)); ({ const double t35310 = l_21669; put(out10_21663, Value(t35311), Value(t35310)); t35310; }); });
(void)({ double t35313 = ((o_21664 + (v_21668 * 3.0)) + 1.0); ({ const double t35312 = a2_21670; put(out10_21663, Value(t35313), Value(t35312)); t35312; }); });
(void)({ double t35315 = ((o_21664 + (v_21668 * 3.0)) + 2.0); ({ const double t35314 = b_21671; put(out10_21663, Value(t35315), Value(t35314)); t35314; }); });
}
} }
return undefined;
}
// frontwalls 82873
Value f2286(Value world_22014, Value P15_22151, Value V5_22152, double M7_22150, double dX_22147, Box* sunD_22053, Value FRONT4_22162, Box* eye5_22041, Box* f3_22033, Box* bot_22046, Box* yh_22045, Box* dz_22025, Box* X0_22148, Box* PX_22048, Box* PY_22049, Box* ground8_22106, Box* c2_22012, Box* rock3_22107, Box* carX_22043, Box* s2_22035, Box* H0_22042) { Globals& G = *now_; 
Value id_22507 = get(get(world_22014, NM(104), SITE(24175)), NM(80), SITE(24176)); bool wet__22508 = (equal(id_22507, TX(509)) || equal(id_22507, TX(560))); Value from4_22509 = ({ const Value t37680 = element(G.STEEP__2622, id_22507); truthy(t37680) ? t37680 : Value(0.84); }); Value warm__22510 = f2285(id_22507, rock3_22107, ground8_22106);
for (Walk t37681(listed({Value((-1.0)), Value(1.0)})); t37681.next();) { Value way4_22513 = t37681.now();
{
Value runs5_22514 = Value(array());
double run9_22515 = (-1.0); double last4_22516 = (-1.0);
{ double i_22524 = 1.0;
for (; (i_22524 <= M7_22150); (i_22524 = (i_22524 + 1.0))) {
{
bool on14_22525 = (((i_22524 < M7_22150) && less(element(V5_22152, i_22524), Value(1.2), 1)) && less(Value(((({ double t37683 = f2287(Value((i_22524 + 1.0)), P15_22151, V5_22152); (t37683 - f2287(Value((i_22524 - 1.0)), P15_22151, V5_22152)); }) / (2.0 * dX_22147)) * num(way4_22513))), from4_22509, 1));
if (on14_22525) {
{
if ((run9_22515 < 0.0)) {
(void)(run9_22515 = i_22524);
}
(void)(last4_22516 = i_22524);
}
} else {
if (((run9_22515 >= 0.0) && ((i_22524 >= M7_22150) || ((({ double t37684 = i_22524; (t37684 - last4_22516); }) * dX_22147) > 7.0)))) {
{
if (((({ double t37685 = last4_22516; (t37685 - run9_22515); }) * dX_22147) > 3.0)) {
(void)({ const Value t37686 = runs5_22514; ({ const Value t37687[] = {listed({Value(run9_22515), Value(last4_22516)})}; invoke(t37686, NM(2), SITE(24177), t37687, uint32_t(1)); }); });
}
(void)(run9_22515 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_22514, SITE(24178)))) {
continue;
}
double lit8_22517 = (0.955 - ({ double t37689 = (0.095 * num(way4_22513)); (t37689 * num(({ const Value t37688[] = {Value(std::sin(num(sunD_22053->v)))}; call(G.sunLean_1152, undefined, t37688, uint32_t(1)); }))); })); Value za_22518 = FRONT4_22162; Value zc_22519 = ({ const Value t37690[] = {Value(((({ double t37691 = (num(eye5_22041->v) * num(f3_22033->v)); (t37691 / Jmax(1.0, (num(bot_22046->v) - num(yh_22045->v)))); }) - num(dz_22025->v)) - 2.0)), Value(3.0), Value(20.0)}; call(G.clamp4_264, undefined, t37690, uint32_t(3)); }); double m3_22520 = (num(f3_22033->v) / num(add(za_22518, dz_22025->v)));
for (Walk t37692((wet__22508 ? listed({listed({Value(0.0), warm__22510})}) : listed({listed({Value(1.9), ({ const Value t37694[] = {({ const Value t37695[] = {warm__22510, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc3_2555, undefined, t37695, uint32_t(3)); }), ground8_22106->v, Value(0.25)}; call(G.mixc3_2555, undefined, t37694, uint32_t(3)); })}), listed({Value(0.8), warm__22510})}))); t37692.next();) { const Value t37693 = listOf(t37692.now()); Value k2_22532 = element(t37693, 0.0); Value col_22533 = element(t37693, 1.0);
{
(void)({ const Value t37696 = c2_22012->v; invoke(t37696, NM(119), SITE(24179), nullptr, uint32_t(0)); });
for (Walk t37697(runs5_22514); t37697.next();) { const Value t37698 = listOf(t37697.now()); Value p_22534 = element(t37698, 0.0); Value q2_22535 = element(t37698, 1.0);
{
{ Value i_22537 = p_22534;
for (; less(i_22537, q2_22535, 2); (i_22537 = Value((num(i_22537) + 1.0)))) {
(void)({ const Value t37700 = c2_22012->v; const Value t37701 = element(t37700, (equal(i_22537, p_22534) ? TX(258) : TX(257))); ({ Arr* t37702 = array(1); spread(t37702, f2289(i_22537, k2_22532, PX_22048, X0_22148, dX_22147, za_22518, PY_22049, m3_22520, carX_22043, s2_22035, f3_22033, dz_22025, P15_22151, V5_22152, yh_22045, H0_22042, way4_22513, world_22014)); const Value t37702r = call(t37701, t37700, t37702->a, uint32_t(t37702->n)); keep(t37702); t37702r; }); });
} }

(void)f2291(q2_22535, 1.0, false, k2_22532, m3_22520, c2_22012, world_22014, X0_22148, dX_22147, PX_22048, za_22518, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, P15_22151, V5_22152, yh_22045, H0_22042, way4_22513, zc_22519);
{ Value i_22549 = q2_22535;
for (; less(i_22549, p_22534, 3); (i_22549 = Value((num(i_22549) - 1.0)))) {
(void)({ const Value t37704 = c2_22012->v; ({ Arr* t37705 = array(1); spread(t37705, f2290(i_22549, k2_22532, PX_22048, X0_22148, dX_22147, zc_22519, way4_22513, m3_22520, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, P15_22151, V5_22152, yh_22045, H0_22042)); const Value t37705r = invoke(t37704, NM(276), SITE(24180), t37705->a, uint32_t(t37705->n)); keep(t37705); t37705r; }); });
} }
(void)f2291(p_22534, (-1.0), true, k2_22532, m3_22520, c2_22012, world_22014, X0_22148, dX_22147, PX_22048, za_22518, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, P15_22151, V5_22152, yh_22045, H0_22042, way4_22513, zc_22519);
(void)({ const Value t37706 = c2_22012->v; invoke(t37706, NM(277), SITE(24181), nullptr, uint32_t(0)); });
}
}
(void)({ Value t37711 = c2_22012->v; ({ const Value t37710 = ({ const Value t37707[] = {({ const Value t37708 = col_22533; ({ const Value t37709[] = {Value(function(w2292, "", 1, {Value(lit8_22517)}, 2))}; invoke(t37708, NM(16), SITE(24182), t37709, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t37707, uint32_t(1)); }); set(t37711, NM(27), t37710, SITE(24183)); t37710; }); });
(void)({ const Value t37712 = c2_22012->v; invoke(t37712, NM(204), SITE(24184), nullptr, uint32_t(0)); });
}
}
for (Walk t37713(listed({Value(0.0), Value(1.0)})); t37713.next();) { Value dark5_22551 = t37713.now();
{
(void)({ const Value t37714 = c2_22012->v; invoke(t37714, NM(119), SITE(24185), nullptr, uint32_t(0)); });
for (Walk t37715(runs5_22514); t37715.next();) { const Value t37716 = listOf(t37715.now()); Value p_22552 = element(t37716, 0.0); Value q2_22553 = element(t37716, 1.0);
{ Value i_22554 = p_22552;
for (; less(i_22554, q2_22553, 0); (i_22554 = Value((num(i_22554) + 1.0)))) {
{ double e_22555 = 0.0;
for (; (e_22555 < 3.0); (e_22555 = (e_22555 + 1.0))) {
{
double g_22556 = ({ double t37719 = (Jround((num(add(X0_22148->v, Value((num(i_22554) * dX_22147)))) / dX_22147)) * 4.0); (t37719 + e_22555); }); Value h5_22557 = ({ const Value t37720[] = {get(world_22014, NM(492), SITE(24186)), Value(1763.0), Value(g_22556)}; call(G.hash_268, undefined, t37720, uint32_t(3)); });
if ((truthy(dark5_22551) ? less(h5_22557, Value(0.22), 1) : less(h5_22557, Value(0.86), 0))) {
continue;
}
double u_22558 = (num(({ double t37722 = e_22555; add(Value(t37722), ({ const Value t37721[] = {get(world_22014, NM(492), SITE(24187)), Value(1764.0), Value(g_22556)}; call(G.hash_268, undefined, t37721, uint32_t(3)); })); })) / 3.0); double u1_22559 = Jmin(1.0, ((u_22558 + 0.12) + (0.3 * num(({ const Value t37723[] = {get(world_22014, NM(492), SITE(24188)), Value(1765.0), Value(g_22556)}; call(G.hash_268, undefined, t37723, uint32_t(3)); }))))); Value A4_22560 = f2289(i_22554, undefined, PX_22048, X0_22148, dX_22147, za_22518, PY_22049, m3_22520, carX_22043, s2_22035, f3_22033, dz_22025, P15_22151, V5_22152, yh_22045, H0_22042, way4_22513, world_22014); Value B15_22561 = f2289(add(i_22554, Value(1.0)), undefined, PX_22048, X0_22148, dX_22147, za_22518, PY_22049, m3_22520, carX_22043, s2_22035, f3_22033, dz_22025, P15_22151, V5_22152, yh_22045, H0_22042, way4_22513, world_22014); Value C7_22562 = f2290(add(i_22554, Value(1.0)), Value(0.0), PX_22048, X0_22148, dX_22147, zc_22519, way4_22513, m3_22520, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, P15_22151, V5_22152, yh_22045, H0_22042); Value E2_22563 = f2290(i_22554, Value(0.0), PX_22048, X0_22148, dX_22147, zc_22519, way4_22513, m3_22520, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, P15_22151, V5_22152, yh_22045, H0_22042);
(void)({ const Value t37724 = c2_22012->v; ({ Arr* t37725 = array(1); spread(t37725, f2293(A4_22560, E2_22563, Value(u_22558))); const Value t37725r = invoke(t37724, NM(326), SITE(24189), t37725->a, uint32_t(t37725->n)); keep(t37725); t37725r; }); });
(void)({ const Value t37726 = c2_22012->v; ({ Arr* t37727 = array(1); spread(t37727, f2293(A4_22560, E2_22563, Value(u1_22559))); const Value t37727r = invoke(t37726, NM(276), SITE(24190), t37727->a, uint32_t(t37727->n)); keep(t37727); t37727r; }); });
(void)({ const Value t37728 = c2_22012->v; ({ Arr* t37729 = array(1); spread(t37729, f2293(B15_22561, C7_22562, ({ const Value t37730[] = {Value(u_22558), Value(u1_22559), Value((0.3 + (0.4 * num(h5_22557))))}; call(G.mix3_265, undefined, t37730, uint32_t(3)); }))); const Value t37729r = invoke(t37728, NM(276), SITE(24191), t37729->a, uint32_t(t37729->n)); keep(t37729); t37729r; }); });
(void)({ const Value t37731 = c2_22012->v; invoke(t37731, NM(277), SITE(24192), nullptr, uint32_t(0)); });
}
} }
} }
}
(void)({ Value t37736 = c2_22012->v; ({ const Value t37735 = ({ const Value t37732[] = {({ const Value t37733 = warm__22510; ({ const Value t37734[] = {Value(function(w2294, "", 1, {Value(lit8_22517), dark5_22551}, 2))}; invoke(t37733, NM(16), SITE(24193), t37734, uint32_t(1)); }); }), Value(0.4)}; call(G.css2_2554, undefined, t37732, uint32_t(2)); }); set(t37736, NM(27), t37735, SITE(24194)); t37735; }); });
(void)({ const Value t37737 = c2_22012->v; invoke(t37737, NM(204), SITE(24195), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t37738 = c2_22012->v; invoke(t37738, NM(119), SITE(24196), nullptr, uint32_t(0)); });
for (Walk t37739(runs5_22514); t37739.next();) { const Value t37740 = listOf(t37739.now()); Value p_22569 = element(t37740, 0.0); Value q2_22570 = element(t37740, 1.0);
{ Value i_22571 = p_22569;
for (; less(i_22571, q2_22570, 2); (i_22571 = Value((num(i_22571) + 1.0)))) {
{
double k2_22572 = Jround((num(add(X0_22148->v, Value((num(i_22571) * dX_22147)))) / dX_22147)); Value h5_22573 = ({ const Value t37742[] = {get(world_22014, NM(492), SITE(24197)), Value(1762.0), Value(k2_22572)}; call(G.hash_268, undefined, t37742, uint32_t(3)); });
if (less(h5_22573, Value(0.1), 1)) {
continue;
}
const Value t37743 = listOf(f2289(i_22571, undefined, PX_22048, X0_22148, dX_22147, za_22518, PY_22049, m3_22520, carX_22043, s2_22035, f3_22033, dz_22025, P15_22151, V5_22152, yh_22045, H0_22042, way4_22513, world_22014)); Value x_22574 = element(t37743, 0.0); Value y_22575 = element(t37743, 1.0); double t_22576 = (24.0 + (300.0 * num(h5_22573)));
(void)({ const Value t37744 = c2_22012->v; ({ const Value t37745[] = {x_22574, add(y_22575, Value((50.0 * num(h5_22573))))}; invoke(t37744, NM(326), SITE(24198), t37745, uint32_t(2)); }); });
(void)({ const Value t37746 = c2_22012->v; ({ const Value t37747[] = {({ Value t37748 = add(x_22574, Value(((num(way4_22513) * t_22576) * 0.1))); add(t37748, Value((30.0 * (num(h5_22573) - 0.05)))); }), add(y_22575, Value((t_22576 * 0.55)))}; invoke(t37746, NM(276), SITE(24199), t37747, uint32_t(2)); }); });
(void)({ const Value t37749 = c2_22012->v; ({ const Value t37750[] = {add(x_22574, Value(((num(way4_22513) * t_22576) * 0.2))), add(y_22575, Value(t_22576))}; invoke(t37749, NM(276), SITE(24200), t37750, uint32_t(2)); }); });
}
} }
}
(void)({ Value t37755 = c2_22012->v; ({ const Value t37754 = ({ const Value t37751[] = {({ const Value t37752 = warm__22510; ({ const Value t37753[] = {Value(function(w2295, "", 1, {Value(lit8_22517)}, 2))}; invoke(t37752, NM(16), SITE(24201), t37753, uint32_t(1)); }); }), Value(0.7)}; call(G.css2_2554, undefined, t37751, uint32_t(2)); }); set(t37755, NM(289), t37754, SITE(24202)); t37754; }); });
(void)({ const double t37756 = 1.0; set(c2_22012->v, NM(290), Value(t37756), SITE(24203)); t37756; });
(void)({ const Value t37757 = c2_22012->v; invoke(t37757, NM(291), SITE(24204), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// looks 84915
Value f2445(Value i_23774, Value world_22014, Box* s2_22035, Box* here3_22040) { Globals& G = *now_; 
Value h5_23775 = Value(function(w2446, "h5", 1, {world_22014, i_23774}, 2)); Value P16_23776 = ({ const Value t40862 = get(get(world_22014, NM(104), SITE(25891)), NM(200), SITE(25892)); truthy(t40862) ? t40862 : Value(object()); }); Value S_3_23777 = ({ const Value t40863 = get(P16_23776, NM(459), SITE(25893)); truthy(t40863) ? t40863 : G.SHIRTS_2680; }); Value T_2_23778 = ({ const Value t40864 = get(P16_23776, NM(258), SITE(25894)); truthy(t40864) ? t40864 : G.TROUSERS_2681; }); Value H_3_23779 = ({ const Value t40865 = get(P16_23776, NM(283), SITE(25895)); truthy(t40865) ? t40865 : G.HAIRS_2682; }); Value K_2_23780 = ({ const Value t40866 = get(P16_23776, NM(284), SITE(25896)); truthy(t40866) ? t40866 : listed({TX(374), TX(1481), TX(2019)}); });
Value o_23781 = made(SHAPE(480), {element(S_3_23777, double(i32(({ Value t40867 = f2446(Value(0.0), world_22014, i_23774); (num(t40867) * num(lengthOf(S_3_23777, SITE(25897)))); })) | i32(0.0))), element(T_2_23778, double(i32(({ Value t40868 = f2446(Value(1.0), world_22014, i_23774); (num(t40868) * num(lengthOf(T_2_23778, SITE(25898)))); })) | i32(0.0))), element(H_3_23779, double(i32(({ Value t40869 = f2446(Value(2.0), world_22014, i_23774); (num(t40869) * num(lengthOf(H_3_23779, SITE(25899)))); })) | i32(0.0))), element(K_2_23780, double(i32(({ Value t40870 = f2446(Value(3.0), world_22014, i_23774); (num(t40870) * num(lengthOf(K_2_23780, SITE(25900)))); })) | i32(0.0)))}); Value W9_23782 = ({ const Value t40871[] = {world_22014, s2_22035->v}; call(G.wearAt_1013, undefined, t40871, uint32_t(2)); });
return (truthy(W9_23782) ? f377(o_23781, W9_23782, h5_23775, made(SHAPE(63), {Value(less(f2446(Value(4.0), world_22014, i_23774), Value(0.5), 0)), Value(false), Value(false), Value(less(get(here3_22040->v, NM(490), SITE(25901)), Value(21.0), 1)), Value(less(get(here3_22040->v, NM(490), SITE(25902)), Value(8.0), 0))}), S_3_23777) : o_23781);
}
Value w2445(const Call& c) { (void)c; const Value world_22014 = c.fn->held_()[0]; Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2445(c[0], world_22014, s2_22035, here3_22040)); }
// dim15 84961
Value f2451(Value q2_23817, Value a2_23818, Box* tone3_22113, Value z_23808, Box* L5_22070, Box* ground8_22106, Box* airy2_22111, Value st6_22015, Box* here3_22040) { Globals& G = *now_; if (missing(a2_23818)) a2_23818 = Value(0.0); 
return ({ const Value t40995[] = {({ const Value t40996[] = {({ const Value t40997[] = {f2592(z_23808, ({ const Value t40998 = L5_22070->v; ({ const Value t40999[] = {({ const Value t41000[] = {q2_23817}; call(G.hex5_2553, undefined, t41000, uint32_t(1)); })}; invoke(t40998, NM(193), SITE(25992), t40999, uint32_t(1)); }); }), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), get(L5_22070->v, NM(104), SITE(25993)), Value((0.35 * num(get(L5_22070->v, NM(65), SITE(25994)))))}; call(G.mixc3_2555, undefined, t40997, uint32_t(3)); }), G.BLACK8_2634, a2_23818}; call(G.mixc3_2555, undefined, t40996, uint32_t(3)); })}; call(G.css2_2554, undefined, t40995, uint32_t(1)); });
}
Value w2451(const Call& c) { (void)c; Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23808 = c.fn->held_()[1]; Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22015 = c.fn->held_()[5]; Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2451(c[0], c[1], tone3_22113, z_23808, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040)); }
// function 85686
Value w2508(const Call& c) { (void)c;   const Value X_24162 = c.fn->held_()[0];  Value i_24167 = c[0]; 
return Value((((equal(get(i_24167, NM(83), SITE(26459)), TX(495)) || equal(get(i_24167, NM(83), SITE(26460)), TX(62))) && less(X_24162, get(i_24167, NM(103), SITE(26461)), 1)) && less(X_24162, get(i_24167, NM(101), SITE(26462)), 0)));
}
// function 86350
Value w2560(const Call& c) { Globals& G = *now_; (void)c;     Value n4_24557 = c[0]; 
return ({ const Value t43022 = ({ const Value t43020 = ({ const Value t43019[] = {Value(double(i32(num(n4_24557)) | i32(0.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t43019, uint32_t(3)); }); ({ const Value t43021[] = {Value(16.0)}; invoke(t43020, NM(1193), SITE(27188), t43021, uint32_t(1)); }); }); ({ const Value t43023[] = {Value(2.0), TX(10)}; invoke(t43022, NM(1194), SITE(27189), t43023, uint32_t(2)); }); });
}
// function 86354
Value w2561(const Call& c) { Globals& G = *now_; (void)c;   Box* j_24558 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G22_24455 = num(c.fn->held_()[1]);  Value i_24565 = c[0]; 
return Value(({ double t43025 = std::fabs(({ double t43024 = (num(add(j_24558->v, Value(0.5))) * G22_24455); (t43024 - num(get(i_24565, NM(103), SITE(27190)))); })); less(Value(t43025), add(get(G.STOP_1480, NM(123), SITE(27191)), Value(G22_24455)), 0); }));
}
// function 81937
Value w2587(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_22071 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_24662 = c[0]; Value i_24663 = c[1]; 
return ({ const Value t43096[] = {q2_24662, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_24663), (truthy(WX_22071->v) ? ({ const Value t43097[] = {({ const Value t43098 = get(here3_22040->v, NM(1063), SITE(27218)); truthy(t43098) ? t43098 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t43097, uint32_t(3)); }) : Value(0.0))}; call(G.mix3_265, undefined, t43096, uint32_t(3)); });
}
// function 82512
Value w2624(const Call& c) { (void)c;   Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24819 = c[0]; 
return Value(((equal(get(i_24819, NM(83), SITE(27372)), TX(61)) && less(Value((num(get(i_24819, NM(103), SITE(27373))) - 260.0)), X1_22149->v, 0)) && less(add(get(i_24819, NM(101), SITE(27374)), Value(260.0)), X0_22148->v, 1)));
}
// function 86548
Value w2696(const Call& c) { (void)c;   Box* WX_22071 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_22289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_22288 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_22277 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_22276 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ2_22278 = c.fn->held_()[6]; Box* T6_22274 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_22081 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st6_22015 = c.fn->held_()[10]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value box11_22013 = c.fn->held_()[19]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value world_22014 = c.fn->held_()[21]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t43669 = WX_22071->v; ({ const Value t43670[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), made(SHAPE(498), {myX_22289->v, carY_22288->v, me_22277->v, zMe_22276->v, len3_22031->v, laneZ2_22278, get(T6_22274->v, NM(117), SITE(27615)), Value(Jmax(num(lampK_22080->v), num(highK_22081->v)))})}; invoke(t43669, NM(149), SITE(27616), t43670, uint32_t(2)); }); });
}
// function 90076
Value w2782(const Call& c) { (void)c;   const Value K2_25664 = c.fn->held_()[0]; const Value n3_25665 = c.fn->held_()[1]; const Value z_25666 = c.fn->held_()[2]; const Value i0_25667 = c.fn->held_()[3]; const Value N8_25668 = c.fn->held_()[4]; const Value x02_25669 = c.fn->held_()[5]; const Value SP_25671 = c.fn->held_()[6]; const Value Y_25672 = c.fn->held_()[7];   
return f2774(K2_25664, n3_25665, z_25666, i0_25667, N8_25668, x02_25669, SP_25671, Y_25672);
}
// function 90170
Value w2797(const Call& c) { Globals& G = *now_; (void)c;   const double X_25773 = num(c.fn->held_()[0]);  Value q2_25774 = c[0]; Value i_25775 = c[1]; 
return Value(Jmin(num(q2_25774), num(({ const Value t44934[] = {Value(({ double t44936 = (num(get(i_25775, NM(103), SITE(28524))) - X_25773); Jmax(t44936, (X_25773 - num(({ const Value t44935 = get(i_25775, NM(101), SITE(28525)); truthy(t44935) ? t44935 : get(i_25775, NM(103), SITE(28526)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_267, undefined, t44934, uint32_t(3)); }))));
}
// boards12 91223
Value f2812(double a2_25874, double b_25875, double h0_25876, double h1_25877, bool all6_25869, Value P15_25858, Value K2_25857) { Globals& G = *now_; 
if (!all6_25869) {
return undefined;
}
Value l_25878 = Value(array());
{ double y_25879 = (h0_25876 + 0.4);
for (; (y_25879 < h1_25877); (void)(y_25879 = (y_25879 + 0.5))) {
(void)({ const Value t45330 = l_25878; ({ const Value t45331[] = {listed({listed({Value(a2_25874), Value(y_25879)}), listed({Value(b_25875), Value(y_25879)})})}; invoke(t45330, NM(2), SITE(28726), t45331, uint32_t(1)); }); });
} }
(void)({ const Value t45332 = P15_25858; ({ const Value t45333[] = {l_25878, ({ const Value t45334 = K2_25857; ({ const Value t45335[] = {G.BLACK9_2820, Value(0.13)}; invoke(t45334, NM(555), SITE(28727), t45335, uint32_t(2)); }); }), Value(0.6)}; invoke(t45332, NM(210), SITE(28728), t45333, uint32_t(3)); }); });
return undefined;
}
// h4 93007
Value f2919(double o_26618, Value sd_26507, Value at19_26592, Box* e_26606, Box* g_26611) { Globals& G = *now_; 
return ({ const Value t46767[] = {sd_26507, Value((1690.0 + o_26618)), at19_26592, ({ double t46768 = (num(e_26606->v) * 8.0); add(Value(t46768), g_26611->v); })}; call(G.hash_268, undefined, t46767, uint32_t(4)); });
}
// function 96773
Value w2932(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26714 = num(c.fn->held_()[0]); const double h4_26716 = num(c.fn->held_()[1]); const double w_26715 = num(c.fn->held_()[2]); const Value C7_26717 = c.fn->held_()[3];  Value K3_26736 = c[0]; Value P16_26737 = c[1]; 
(void)({ const Value t46987[] = {K3_26736, P16_26737, listed({listed({Value(a2_26714), Value(0.0)}), listed({Value(a2_26714), Value(h4_26716)}), listed({Value((a2_26714 + w_26715)), Value(h4_26716)}), listed({Value((a2_26714 + w_26715)), Value(0.0)})}), C7_26717, Value(0.34)}; call(G.wash3_3025, undefined, t46987, uint32_t(5)); });
(void)({ const Value t46988 = P16_26737; ({ const Value t46989[] = {Value((a2_26714 + (w_26715 / 2.0))), Value(2.0), Value((w_26715 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t46988, NM(572), SITE(29694), t46989, uint32_t(5)); }); });
return undefined;
}
// function 96937
Value w2948(const Call& c) { (void)c;   const double W9_26841 = num(c.fn->held_()[0]); const double H7_26843 = num(c.fn->held_()[1]); const Value r4_26839 = c.fn->held_()[2]; Box* g_26838 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_26816 = c.fn->held_()[4]; const Value sd_26819 = c.fn->held_()[5];  Value K3_26849 = c[0]; Value P15_26850 = c[1]; 
return ({ Value t47320 = ({ Value t47319 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t47319, double(i32((num(f2946(Value(4.0), sd_26819, zr_26816, g_26838)) * 5.0)) | i32(0.0))); }); f2859(K3_26849, P15_26850, Value(W9_26841), Value(H7_26843), t47320, double(i32(num(add(Value((num(g_26838->v) * 7.0)), zr_26816))) & i32(1023.0)), undefined); });
}
// tank2 97719
Value f2973(Value K2_26965, Value P15_26966, Value mat5_26967, double x_26968, double up6_26969) { Globals& G = *now_; if (missing(up6_26969)) up6_26969 = 1.6; 
(void)({ const Value t47581 = P15_26966; ({ const Value t47582[] = {listed({listed({listed({Value((x_26968 - 0.7)), Value(0.0)}), listed({Value((x_26968 - 0.6)), Value(up6_26969)})}), listed({listed({Value((x_26968 + 0.7)), Value(0.0)}), listed({Value((x_26968 + 0.6)), Value(up6_26969)})}), listed({listed({Value((x_26968 - 0.7)), Value(0.1)}), listed({Value((x_26968 + 0.6)), Value(up6_26969)})})}), ({ const Value t47583[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_26967, undefined, t47583, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P15_26966, NM(302), SITE(30060))))))}; invoke(t47581, NM(210), SITE(30061), t47582, uint32_t(3)); }); });
(void)({ const Value t47584 = P15_26966; ({ const Value t47585[] = {listed({listed({Value((x_26968 - 0.8)), Value(up6_26969)}), listed({Value((x_26968 - 0.8)), Value((up6_26969 + 1.5))}), listed({Value((x_26968 - 0.5)), Value((up6_26969 + 1.8))}), listed({Value((x_26968 + 0.5)), Value((up6_26969 + 1.8))}), listed({Value((x_26968 + 0.8)), Value((up6_26969 + 1.5))}), listed({Value((x_26968 + 0.8)), Value(up6_26969)})}), ({ const Value t47586[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_26967, undefined, t47586, uint32_t(1)); })}; invoke(t47584, NM(562), SITE(30062), t47585, uint32_t(2)); }); });
if (truthy(({ const Value t47587[] = {P15_26966}; call(G.all2_3092, undefined, t47587, uint32_t(1)); }))) {
(void)({ const Value t47588 = P15_26966; ({ const Value t47589[] = {listed({listed({listed({Value((x_26968 - 0.8)), Value((up6_26969 + 0.5))}), listed({Value((x_26968 + 0.8)), Value((up6_26969 + 0.5))})}), listed({listed({Value((x_26968 - 0.8)), Value((up6_26969 + 1.0))}), listed({Value((x_26968 + 0.8)), Value((up6_26969 + 1.0))})})}), ({ const Value t47590 = K2_26965; ({ const Value t47591[] = {G.BLACK10_3087, Value(0.2)}; invoke(t47590, NM(555), SITE(30063), t47591, uint32_t(2)); }); }), Value(0.7)}; invoke(t47588, NM(210), SITE(30064), t47589, uint32_t(3)); }); });
}
return undefined;
}
// fronts6 99356
Value f3006(Value K2_27179) { Globals& G = *now_; 
const Value t48069 = K2_27179; needObject(t48069); Value world_27180 = get(t48069, NM(500), SITE(30340)); Value right2_27181 = get(t48069, NM(595), SITE(30341)); Value box11_27182 = get(t48069, NM(476), SITE(30342)); Value PX_27183 = get(t48069, NM(592), SITE(30343)); Value PY_27184 = get(t48069, NM(593), SITE(30344)); Value f3_27185 = get(t48069, NM(116), SITE(30345)); Value dz_27186 = get(t48069, NM(587), SITE(30346)); Value s2_27187 = get(t48069, NM(103), SITE(30347)); Value around2_27188 = get(t48069, NM(450), SITE(30348)); Value clearOf_27189 = get(t48069, NM(598), SITE(30349)); double z_27190 = 60.0; double m3_27191 = (num(f3_27185) / num(add(Value(z_27190), dz_27186))); double G22_27192 = 13.0; double a2_27193 = std::floor(((num(s2_27187) - ((({ Value t48071 = ({ const Value t48070[] = {s2_27187, Value(z_27190)}; call(PX_27183, undefined, t48070, uint32_t(2)); }); (num(t48071) - num(get(box11_27182, NM(7), SITE(30350)))); }) + 70.0) / m3_27191)) / G22_27192)); double b_27194 = std::ceil((num(add(s2_27187, Value((((num(right2_27181) - num(({ const Value t48072[] = {s2_27187, Value(z_27190)}; call(PX_27183, undefined, t48072, uint32_t(2)); }))) + 20.0) / m3_27191)))) / G22_27192)); Value mat5_27195 = ({ const Value t48073[] = {K2_27179}; call(G.near5_2823, undefined, t48073, uint32_t(1)); }); Value ink2_27196 = ({ const Value t48074 = K2_27179; ({ const Value t48075[] = {get(K2_27179, NM(49), SITE(30351)), Value(0.75)}; invoke(t48074, NM(555), SITE(30352), t48075, uint32_t(2)); }); });
(void)({ const double t48076 = 1.0; set(get(K2_27179, NM(186), SITE(30353)), NM(290), Value(t48076), SITE(30354)); t48076; });
(void)({ const Value t48077 = ink2_27196; set(get(K2_27179, NM(186), SITE(30355)), NM(289), t48077, SITE(30356)); t48077; });
{ Box* i_27197 = box(Value(a2_27193));
for (bool t48078 = false;; t48078 = true) { if (t48078) { i_27197 = box(i_27197->v); (i_27197->v = Value((num(i_27197->v) + 1.0)));
 } if (!less(i_27197->v, Value(b_27194), 2)) break;
{
double X_27198 = (num(i_27197->v) * G22_27192); Value r4_27199 = Value(function(w3007, "r4", 1, {world_27180, Value(reinterpret_cast<uint64_t>(i_27197), 0)}, 2)); Value t_27200 = ({ const Value t48079[] = {K2_27179, Value(X_27198)}; call(G.homeAt_1029, undefined, t48079, uint32_t(2)); });
if (truthy(({ const bool t48083 = (!truthy(t_27200) || !truthy(({ const Value t48080[] = {Value((X_27198 + 6.0)), Value(22.0)}; call(clearOf_27189, undefined, t48080, uint32_t(2)); }))); t48083 ? Value(t48083) : ({ const Value t48081 = around2_27188; ({ const Value t48082[] = {Value(function(w3008, "", 1, {Value(X_27198)}, 2))}; invoke(t48081, NM(73), SITE(30357), t48082, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_27201 = ({ const Value t48084[] = {K2_27179, ({ const Value t48085[] = {Value(X_27198), Value(z_27190)}; call(PX_27183, undefined, t48085, uint32_t(2)); }), add(({ const Value t48086[] = {({ const Value t48087 = world_27180; ({ const Value t48088[] = {Value((X_27198 + 5.0))}; invoke(t48087, NM(42), SITE(30358), t48088, uint32_t(1)); }); }), Value(z_27190)}; call(PY_27184, undefined, t48086, uint32_t(2)); }), Value(2.0)), Value(m3_27191), ink2_27196}; call(G.pen4_2825, undefined, t48084, uint32_t(5)); });
if (truthy(({ const double t48089 = double(i32(num(i_27197->v)) & i32(1.0)); !truthy(t48089) ? Value(t48089) : Value(less(f3007(Value(0.0), world_27180, i_27197), Value(0.68), 1)); }))) {
{
(void)({ Value t48092 = (less(f3007(Value(20.0), world_27180, i_27197), Value(0.5), 0) ? TX(2175) : TX(2176)); double t48093 = (7.0 + (2.0 * num(f3007(Value(21.0), world_27180, i_27197)))); Value t48094 = i_27197->v; Value t48095 = ({ 0.0; undefined; }); f2979(K2_27179, t48092, Value((X_27198 + 6.0)), Value(z_27190), Value(t48093), t48094, mat5_27195, t48095, ({ const Value t48090 = P15_27201; ({ const Value t48091[] = {Value(0.0)}; invoke(t48090, NM(560), SITE(30359), t48091, uint32_t(1)); }); })); });
(void)({ const Value t48096[] = {K2_27179, ({ const Value t48097[] = {K2_27179, i_27197->v, Value((-2.0))}; call(G.day10_3080, undefined, t48097, uint32_t(3)); }), Value(function(w3009, "", 0, {K2_27179, P15_27201, Value(X_27198), Value(z_27190), Value(reinterpret_cast<uint64_t>(i_27197), 0)}, 2))}; call(G.show_3082, undefined, t48096, uint32_t(3)); });
continue;
}
}
(void)f2997(K2_27179, P15_27201, r4_27199, mat5_27195, i_27197->v, Value(X_27198));
}
} }
return undefined;
}
Value w3006(const Call& c) { (void)c;  return Value(f3006(c[0])); }
// mat5 99378
Value f3011(Value q2_27216, Value K2_27205, Value z_27212) { 
return ({ const Value t48140 = K2_27205; ({ const Value t48141[] = {({ const Value t48142 = K2_27205; ({ const Value t48143[] = {({ const Value t48144 = K2_27205; ({ const Value t48145[] = {z_27212, ({ const Value t48146 = get(K2_27205, NM(207), SITE(30394)); ({ const Value t48147[] = {q2_27216}; invoke(t48146, NM(193), SITE(30395), t48147, uint32_t(1)); }); })}; invoke(t48144, NM(372), SITE(30396), t48145, uint32_t(2)); }); }), get(get(K2_27205, NM(207), SITE(30397)), NM(104), SITE(30398)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_27205, NM(207), SITE(30399)), NM(576), SITE(30400)))))))}; invoke(t48142, NM(556), SITE(30401), t48143, uint32_t(3)); }); })}; invoke(t48140, NM(555), SITE(30402), t48141, uint32_t(1)); }); });
}
Value w3011(const Call& c) { (void)c; const Value K2_27205 = c.fn->held_()[0]; const Value z_27212 = c.fn->held_()[1]; return Value(f3011(c[0], K2_27205, z_27212)); }
// at19 99497
Value f3023(double a2_27327, double b_27328, Value k_27329, Value x02_27272, Value SP_27274, Value Y_27275, Value K2_27267, Value n3_27268, Value i0_27270) { Globals& G = *now_; 
return (less(k_27329, Value(0.0), 1) ? listed({add(x02_27272, Value((num(({ const Value t48433[] = {Value(a2_27327), Value(b_27328), k_27329}; call(G.mix3_265, undefined, t48433, uint32_t(3)); })) * num(SP_27274)))), ({ const Value t48434[] = {element(Y_27275, a2_27327), element(Y_27275, b_27328), k_27329}; call(G.mix3_265, undefined, t48434, uint32_t(3)); }), ({ const Value t48435[] = {Value(f3021(a2_27327, K2_27267, n3_27268, i0_27270)), Value(f3021(b_27328, K2_27267, n3_27268, i0_27270)), k_27329}; call(G.mix3_265, undefined, t48435, uint32_t(3)); })}) : listed({add(x02_27272, Value((a2_27327 * num(SP_27274)))), element(Y_27275, a2_27327), Value(f3021(a2_27327, K2_27267, n3_27268, i0_27270))}));
}
// function 100935
Value w3080(const Call& c) { (void)c;   const Value c2_27703 = c.fn->held_()[0];   
return ({ const Value t49204 = c2_27703; invoke(t49204, NM(204), SITE(31067), nullptr, uint32_t(0)); });
}
// path4 101257
Value f3104(Value c2_27964, Value top3_27977, Value y12_27980) { 
(void)({ const Value t49707 = c2_27964; invoke(t49707, NM(119), SITE(31358), nullptr, uint32_t(0)); });
(void)({ const Value t49708 = c2_27964; ({ const Value t49709[] = {element(element(top3_27977, 0.0), 0.0), y12_27980}; invoke(t49708, NM(326), SITE(31359), t49709, uint32_t(2)); }); });
for (Walk t49710(top3_27977); t49710.next();) { const Value t49711 = listOf(t49710.now()); Value x_27993 = element(t49711, 0.0); Value y_27994 = element(t49711, 1.0);
(void)({ const Value t49712 = c2_27964; ({ const Value t49713[] = {x_27993, y_27994}; invoke(t49712, NM(276), SITE(31360), t49713, uint32_t(2)); }); });
}
(void)({ const Value t49714 = c2_27964; ({ const Value t49715[] = {element(({ const Value t49716 = top3_27977; ({ const Value t49717[] = {Value((-1.0))}; invoke(t49716, NM(81), SITE(31361), t49717, uint32_t(1)); }); }), 0.0), y12_27980}; invoke(t49714, NM(276), SITE(31362), t49715, uint32_t(2)); }); });
(void)({ const Value t49718 = c2_27964; invoke(t49718, NM(277), SITE(31363), nullptr, uint32_t(0)); });
return undefined;
}
// function 101314
Value w3110(const Call& c) { (void)c;   const Value tall2_28024 = c.fn->held_()[0];  Value q2_28046 = c[0]; 
return Value(({ Value t49884 = element(q2_28046, 2.0); less(t49884, Value((num(element(tall2_28024, 0.0)) * 0.5)), 1); }));
}
// function 102965
Value w3141(const Call& c) { (void)c;     Value e_28298 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_28298) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_28298) * 0.2))), Value(1.24)})});
}
// mat5 105308
Value f3228(Value q2_29142, Value K2_29129, Value z_29137) { 
return ({ const Value t52127 = K2_29129; ({ const Value t52128[] = {({ const Value t52129 = K2_29129; ({ const Value t52130[] = {({ const Value t52131 = K2_29129; ({ const Value t52132[] = {z_29137, ({ const Value t52133 = get(K2_29129, NM(207), SITE(32702)); ({ const Value t52134[] = {q2_29142}; invoke(t52133, NM(193), SITE(32703), t52134, uint32_t(1)); }); })}; invoke(t52131, NM(372), SITE(32704), t52132, uint32_t(2)); }); }), get(get(K2_29129, NM(207), SITE(32705)), NM(104), SITE(32706)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_29129, NM(207), SITE(32707)), NM(576), SITE(32708)))))))}; invoke(t52129, NM(556), SITE(32709), t52130, uint32_t(3)); }); })}; invoke(t52127, NM(555), SITE(32710), t52128, uint32_t(1)); }); });
}
Value w3228(const Call& c) { (void)c; const Value K2_29129 = c.fn->held_()[0]; const Value z_29137 = c.fn->held_()[1]; return Value(f3228(c[0], K2_29129, z_29137)); }
// medinahouse 105329
Value f3231(Value K2_29147, Value P15_29148, Value r4_29149, Value mat5_29150, Value i_29151, Value W9_29152, Value X_29153) { Globals& G = *now_; 
const Value t52136 = K2_29147; needObject(t52136); Value L5_29154 = get(t52136, NM(207), SITE(32711)); Value w_29155 = add(W9_29152, Value(0.03)); double fl_29156 = (less(({ const Value t52138[] = {Value(1.0)}; call(r4_29149, undefined, t52138, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t52137[] = {Value(1.0)}; call(r4_29149, undefined, t52137, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_29157 = ((3.4 * fl_29156) + 0.4); Value wall6_29158 = ({ const Value t52139[] = {({ Value t52141 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t52141, double(i32((num(({ const Value t52140[] = {Value(2.0)}; call(r4_29149, undefined, t52140, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29150, undefined, t52139, uint32_t(1)); }); Value wood5_29159 = ({ const Value t52142[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_29150, undefined, t52142, uint32_t(1)); }); Value pale2_29160 = ({ const Value t52143[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_29150, undefined, t52143, uint32_t(1)); }); bool big4_29161 = less(get(P15_29148, NM(302), SITE(32712)), Value(4.0), 1); Value q2_29162 = ({ Value t52145 = G.STRONG_3088; element(t52145, double(i32((num(({ const Value t52144[] = {Value(3.0)}; call(r4_29149, undefined, t52144, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open11_29163 = (less(get(get(K2_29147, NM(268), SITE(32713)), NM(174), SITE(32714)), Value(8.0), 1) && less(get(get(K2_29147, NM(268), SITE(32715)), NM(174), SITE(32716)), Value(22.0), 0));
(void)({ const Value t52146 = P15_29148; ({ const Value t52147[] = {Value(0.0), Value(0.0), w_29155, Value(h4_29157), wall6_29158}; invoke(t52146, NM(476), SITE(32717), t52147, uint32_t(5)); }); });
{ double e_29165 = 0.0;
for (; ({ double t52149 = e_29165; (t52149 < ((num(w_29155) / 1.2) - 0.5)); }); (e_29165 = (e_29165 + 1.0))) {
(void)({ const Value t52150 = P15_29148; ({ const Value t52151[] = {listed({listed({Value(((e_29165 * 1.2) + 0.15)), Value(h4_29157)}), listed({Value(((e_29165 * 1.2) + 0.15)), Value((h4_29157 + 0.5))}), listed({Value(((e_29165 * 1.2) + 0.45)), Value((h4_29157 + 0.8))}), listed({Value(((e_29165 * 1.2) + 0.75)), Value((h4_29157 + 0.5))}), listed({Value(((e_29165 * 1.2) + 0.75)), Value(h4_29157)})}), wall6_29158}; invoke(t52150, NM(562), SITE(32718), t52151, uint32_t(2)); }); });
} }
double x_29164 = (num(w_29155) * (0.24 + (0.1 * num(({ const Value t52152[] = {Value(4.0)}; call(r4_29149, undefined, t52152, uint32_t(1)); })))));
(void)({ const Value t52153 = P15_29148; ({ const Value t52154[] = {Value((x_29164 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_29160}; invoke(t52153, NM(476), SITE(32719), t52154, uint32_t(5)); }); });
(void)({ const Value t52155 = P15_29148; ({ const Value t52156[] = {listed({listed({Value((x_29164 - 0.7)), Value(0.0)}), listed({Value((x_29164 - 0.7)), Value(1.5)}), listed({Value((x_29164 - 1.0)), Value(2.5), Value(x_29164), Value(2.8)}), listed({Value((x_29164 + 1.0)), Value(2.5), Value((x_29164 + 0.7)), Value(1.5)}), listed({Value((x_29164 + 0.7)), Value(0.0)})}), ({ const Value t52157[] = {({ Value t52159 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t52159, double(i32((num(({ const Value t52158[] = {Value(5.0)}; call(r4_29149, undefined, t52158, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29150, undefined, t52157, uint32_t(1)); })}; invoke(t52155, NM(747), SITE(32720), t52156, uint32_t(2)); }); });
if (less(({ const Value t52160[] = {Value(6.0)}; call(r4_29149, undefined, t52160, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_29166 = (num(w_29155) * 0.5); double b_29167 = (num(w_29155) * 0.42);
(void)({ const Value t52161 = P15_29148; ({ const Value t52162[] = {Value(a2_29166), Value(0.0), Value(b_29167), Value(2.4), ({ const Value t52163 = K2_29147; ({ const Value t52164[] = {({ const Value t52165 = K2_29147; ({ const Value t52166[] = {({ const Value t52167 = L5_29154; ({ const Value t52168[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t52167, NM(193), SITE(32721), t52168, uint32_t(1)); }); }), G.OIL_3289, Value(((0.8 * num(get(L5_29154, NM(65), SITE(32722)))) * (open11_29163 ? 1.0 : 0.1)))}; invoke(t52165, NM(556), SITE(32723), t52166, uint32_t(3)); }); })}; invoke(t52163, NM(555), SITE(32724), t52164, uint32_t(1)); }); })}; invoke(t52161, NM(476), SITE(32725), t52162, uint32_t(5)); }); });
(void)({ const Value t52169 = P15_29148; ({ const Value t52170[] = {listed({listed({Value((a2_29166 - 0.2)), Value(2.9)}), listed({Value(a2_29166), Value(3.1)}), listed({Value((a2_29166 + b_29167)), Value(3.1)}), listed({Value(((a2_29166 + b_29167) + 0.3)), Value(2.3)}), listed({Value((a2_29166 - 0.4)), Value(2.3)})}), ({ const Value t52171[] = {q2_29162}; call(mat5_29150, undefined, t52171, uint32_t(1)); })}; invoke(t52169, NM(562), SITE(32726), t52170, uint32_t(2)); }); });
if (open11_29163) {
{
double kind3_29168 = double(i32((num(({ const Value t52172[] = {Value(7.0)}; call(r4_29149, undefined, t52172, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_29169 = 0.0;
for (; (e_29169 < 5.0); (e_29169 = (e_29169 + 1.0))) {
{
double g_29170 = ((a2_29166 + 0.3) + ((e_29169 * b_29167) / 5.4));
if ((kind3_29168 == 0.0)) {
{
(void)({ const Value t52174 = P15_29148; ({ const Value t52175[] = {Value(g_29170), Value(0.3), Value((b_29167 / 6.6)), Value(1.7), ({ const Value t52176[] = {({ Value t52177 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t52177, Jmod(double(i32(num(add(Value(e_29169), i_29151))) & i32(255.0)), 5.0)); })}; call(mat5_29150, undefined, t52176, uint32_t(1)); })}; invoke(t52174, NM(476), SITE(32727), t52175, uint32_t(5)); }); });
if (big4_29161) {
(void)({ const Value t52178 = P15_29148; ({ const Value t52179[] = {listed({listed({listed({Value((g_29170 + 0.1)), Value(1.6)}), listed({Value((g_29170 + (b_29167 / 7.6))), Value(1.6)})}), listed({listed({Value((g_29170 + 0.1)), Value(0.8)}), listed({Value((g_29170 + (b_29167 / 7.6))), Value(0.8)})})}), pale2_29160, Value(0.8)}; invoke(t52178, NM(210), SITE(32728), t52179, uint32_t(3)); }); });
}
}
} else {
if ((kind3_29168 == 1.0)) {
{
(void)({ const Value t52180 = P15_29148; ({ const Value t52181[] = {Value((g_29170 + 0.24)), Value(0.34), Value(0.32), ({ const Value t52182[] = {({ Value t52183 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(131.0), Value(84.0)})}); element(t52183, e_29169); })}; call(mat5_29150, undefined, t52182, uint32_t(1)); })}; invoke(t52180, NM(349), SITE(32729), t52181, uint32_t(4)); }); });
(void)({ const Value t52184 = P15_29148; ({ const Value t52185[] = {listed({listed({Value(g_29170), Value(0.5)}), listed({Value((g_29170 + 0.24)), Value(1.05)}), listed({Value((g_29170 + 0.5)), Value(0.5)})}), ({ const Value t52186[] = {({ Value t52187 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(141.0), Value(91.0)})}); element(t52187, e_29169); })}; call(mat5_29150, undefined, t52186, uint32_t(1)); }), Value(false)}; invoke(t52184, NM(562), SITE(32730), t52185, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t52188 = P15_29148; ({ const Value t52189[] = {Value((g_29170 + 0.25)), Value((1.9 - (0.5 * double(i32(e_29169) & i32(1.0))))), Value(0.24), ({ const Value t52190[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_29150, undefined, t52190, uint32_t(1)); })}; invoke(t52188, NM(349), SITE(32731), t52189, uint32_t(4)); }); });
(void)({ const Value t52191 = P15_29148; ({ const Value t52192[] = {Value((g_29170 + 0.25)), Value(0.3), Value(0.28), ({ const Value t52193[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_29150, undefined, t52193, uint32_t(1)); })}; invoke(t52191, NM(349), SITE(32732), t52192, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t52194[] = {Value(8.0)}; call(r4_29149, undefined, t52194, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t52195 = K2_29147; ({ const Value t52196[] = {add(add(X_29153, Value(a2_29166)), Value((b_29167 * 0.4))), Value(60.0), ({ Obj* t52197 = object(4); copyInto(t52197, ({ const Value t52198 = K2_29147; ({ const Value t52199[] = {i_29151}; invoke(t52198, NM(631), SITE(32733), t52199, uint32_t(1)); }); })); t52197->put(NM(361), (less(({ const Value t52200[] = {Value(9.0)}; call(r4_29149, undefined, t52200, uint32_t(1)); }), Value(0.5), 0) ? TX(1320) : TX(500))); t52197->put(NM(801), TX(1384)); t52197->put(NM(370), Value((less(({ const Value t52201[] = {Value(10.0)}; call(r4_29149, undefined, t52201, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t52197}; })}; invoke(t52195, NM(505), SITE(32734), t52196, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_29171 = 1.0;
for (; (f3_29171 < fl_29156); (f3_29171 = (f3_29171 + 1.0))) {
(void)({ const Value t52203[] = {K2_29147, P15_29148, Value(0.5), Value((num(w_29155) - 1.0)), Value(((3.4 * f3_29171) + 0.7)), Value(2.0), Value(1.3), r4_29149, Value((20.0 + (f3_29171 * 3.0))), ({ const Value t52204[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_29150, undefined, t52204, uint32_t(1)); }), Value((f3_29171 == 1.0))}; call(G.wins_3309, undefined, t52203, uint32_t(11)); });
} }
if (less(get(L5_29154, NM(65), SITE(32735)), Value(0.01), 1)) {
(void)({ const Value t52205[] = {K2_29147, P15_29148, listed({listed({Value(x_29164), Value(3.2)})}), G.OIL_3289, Value(1.0), Value(2.2)}; call(G.lampRow_3234, undefined, t52205, uint32_t(6)); });
}
return undefined;
}
Value w3231(const Call& c) { (void)c;  return Value(f3231(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// tower4 113769
Value f3359(Value K2_30371, Value P15_30372, double i_30373, double w_30374, double fl_30375) { Globals& G = *now_; 
const Value t54826 = K2_30371; needObject(t54826); Value c2_30376 = get(t54826, NM(186), SITE(34132)); Value L5_30377 = get(t54826, NM(207), SITE(34133)); Value mat5_30379 = ({ const Value t54827[] = {K2_30371}; call(G.near6_3171, undefined, t54827, uint32_t(1)); }); double F6_30380 = 3.25; double form2_30381 = double(i32((num(f3360(1.0, i_30373)) * 4.0)) | i32(0.0)); double y02_30382 = 8.0; double H7_30383 = (y02_30382 + (fl_30375 * F6_30380)); Value wall6_30384 = ({ const Value t54828[] = {((form2_30381 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t54829 = G.PASTEL_3414; element(t54829, double(i32((num(f3360(2.0, i_30373)) * 8.0)) | i32(0.0))); }))}; call(mat5_30379, undefined, t54828, uint32_t(1)); }); Value pale2_30385 = ({ const Value t54830[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_30379, undefined, t54830, uint32_t(1)); }); Value glassy_30386 = ({ const Value t54831 = K2_30371; ({ const Value t54832[] = {({ const Value t54833 = K2_30371; ({ const Value t54834[] = {({ const Value t54835 = K2_30371; ({ const Value t54836[] = {({ const Value t54837 = L5_30377; ({ const Value t54838[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t54837, NM(193), SITE(34134), t54838, uint32_t(1)); }); }), get(L5_30377, NM(579), SITE(34135)), Value(0.28)}; invoke(t54835, NM(556), SITE(34136), t54836, uint32_t(3)); }); }), get(L5_30377, NM(104), SITE(34137)), Value(0.1)}; invoke(t54833, NM(556), SITE(34138), t54834, uint32_t(3)); }); })}; invoke(t54831, NM(555), SITE(34139), t54832, uint32_t(1)); }); }); Value col_30387 = ({ Value t54840 = G.NEON3_3169; element(t54840, ({ Value t54839 = listed({TX(2253), TX(2255), TX(2254), TX(2256)}); element(t54839, double(i32((num(f3360(3.0, i_30373)) * 4.0)) | i32(0.0))); })); }); bool big4_30388 = less(get(P15_30372, NM(302), SITE(34140)), Value(2.4), 1);
(void)({ const Value t54841 = P15_30372; ({ const Value t54842[] = {Value((-1.6)), Value((-1.5)), Value((w_30374 + 3.2)), Value((y02_30382 + 1.5)), ({ const Value t54843[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_30379, undefined, t54843, uint32_t(1)); })}; invoke(t54841, NM(476), SITE(34141), t54842, uint32_t(5)); }); });
(void)({ const Value t54844 = P15_30372; ({ const Value t54845[] = {Value(0.6), Value(0.4), Value((w_30374 - 1.2)), Value(4.0), ({ const Value t54846 = K2_30371; ({ const Value t54847[] = {({ const Value t54848 = K2_30371; ({ const Value t54849[] = {({ const Value t54850 = L5_30377; ({ const Value t54851[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t54850, NM(193), SITE(34142), t54851, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t54852 = L5_30377; ({ const Value t54853[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t54852, NM(220), SITE(34143), t54853, uint32_t(4)); }); }))))}; invoke(t54848, NM(556), SITE(34144), t54849, uint32_t(3)); }); })}; invoke(t54846, NM(555), SITE(34145), t54847, uint32_t(1)); }); })}; invoke(t54844, NM(476), SITE(34146), t54845, uint32_t(5)); }); });
(void)f615(K2_30371, P15_30372, Value(0.6), 0.4, (w_30374 - 1.2), 4.0, Value(i_30373), ({ const Value t54854 = L5_30377; ({ const Value t54855[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t54854, NM(220), SITE(34147), t54855, uint32_t(4)); }); }));
(void)({ const Value t54856 = P15_30372; ({ const Value t54857[] = {Value((-2.0)), Value((y02_30382 - 0.7)), Value((w_30374 + 4.0)), Value(0.9), pale2_30385}; invoke(t54856, NM(476), SITE(34148), t54857, uint32_t(5)); }); });
for (Walk t54858(listed({Value(0.06), Value(0.5), Value(0.94)})); t54858.next();) { Value e_30390 = t54858.now();
(void)({ Value t54865 = ({ const Value t54859[] = {K2_30371, ({ const Value t54860 = P15_30372; ({ const Value t54861[] = {Value(0.0)}; invoke(t54860, NM(477), SITE(34149), t54861, uint32_t(1)); }); }), ({ const Value t54862 = P15_30372; ({ const Value t54863[] = {Value(y02_30382)}; invoke(t54862, NM(560), SITE(34150), t54863, uint32_t(1)); }); }), get(P15_30372, NM(302), SITE(34151)), get(P15_30372, NM(190), SITE(34152))}; call(G.pen5_3174, undefined, t54859, uint32_t(5)); }); double t54866 = (w_30374 * num(e_30390)); double t54867 = double(i32((i_30373 + (num(e_30390) * 9.0))) | i32(0.0)); f3283(K2_30371, t54865, Value(t54866), Value(5.4), Value(t54867), ({ const Value t54864[] = {G.LEAF3_3536}; call(mat5_30379, undefined, t54864, uint32_t(1)); }), undefined); });
}
(void)({ const Value t54868 = P15_30372; ({ const Value t54869[] = {Value(0.0), Value(y02_30382), Value(w_30374), Value((H7_30383 - y02_30382)), wall6_30384}; invoke(t54868, NM(476), SITE(34153), t54869, uint32_t(5)); }); });
(void)({ const Value t54870 = P15_30372; ({ const Value t54871[] = {Value((w_30374 * 0.04)), Value(y02_30382), Value((w_30374 * 0.92)), Value((H7_30383 - y02_30382)), glassy_30386, Value(false)}; invoke(t54870, NM(476), SITE(34154), t54871, uint32_t(6)); }); });
if (less(get(L5_30377, NM(65), SITE(34155)), Value(0.01), 1)) {
{ double g_30391 = 0.0;
for (; (g_30391 < 7.0); (g_30391 = (g_30391 + 1.0))) {
{
Value on14_30392 = ({ const Value t54873 = L5_30377; ({ const Value t54874[] = {({ const Value t54875[] = {Value(i_30373), Value(g_30391), Value(5.0)}; call(G.hash_268, undefined, t54875, uint32_t(3)); }), ({ const Value t54876[] = {Value(i_30373), Value(g_30391), Value(6.0)}; call(G.hash_268, undefined, t54876, uint32_t(3)); })}; invoke(t54873, NM(154), SITE(34156), t54874, uint32_t(2)); }); });
if (less(on14_30392, Value(0.03), 0)) {
continue;
}
(void)({ const Value t54877 = c2_30376; invoke(t54877, NM(119), SITE(34157), nullptr, uint32_t(0)); });
double n3_30393 = 6.0;
{ double f3_30394 = 0.0;
for (; (f3_30394 < fl_30375); (f3_30394 = (f3_30394 + 1.0))) {
{ double e_30395 = 0.0;
for (; (e_30395 < n3_30393); (e_30395 = (e_30395 + 1.0))) {
if (({ double t54881 = double(i32((num(({ const Value t54880[] = {Value(i_30373), Value(f3_30394), Value(e_30395)}; call(G.hash_268, undefined, t54880, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t54881 == g_30391); })) {
(void)({ const Value t54882 = c2_30376; ({ const Value t54883[] = {({ const Value t54884 = P15_30372; ({ const Value t54885[] = {Value((w_30374 * (0.06 + ((e_30395 * 0.9) / n3_30393))))}; invoke(t54884, NM(477), SITE(34158), t54885, uint32_t(1)); }); }), ({ const Value t54886 = P15_30372; ({ const Value t54887[] = {Value(((y02_30382 + (f3_30394 * F6_30380)) + 2.7))}; invoke(t54886, NM(560), SITE(34159), t54887, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_30374 * 0.11) * num(get(P15_30372, NM(302), SITE(34160)))))), Value(Jmax(1.1, (2.0 * num(get(P15_30372, NM(302), SITE(34161))))))}; invoke(t54882, NM(120), SITE(34162), t54883, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t54890 = ({ const Value t54888 = K2_30371; ({ const Value t54889[] = {((g_30391 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM20_3535), Value((0.84 * num(on14_30392)))}; invoke(t54888, NM(555), SITE(34163), t54889, uint32_t(2)); }); }); set(c2_30376, NM(27), t54890, SITE(34164)); t54890; });
(void)({ const Value t54891 = c2_30376; invoke(t54891, NM(204), SITE(34165), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t54892 = c2_30376; invoke(t54892, NM(119), SITE(34166), nullptr, uint32_t(0)); });
{ double f3_30396 = 0.0;
for (; (f3_30396 <= fl_30375); (f3_30396 = (f3_30396 + 1.0))) {
{
Value y_30397 = ({ const Value t54894 = P15_30372; ({ const Value t54895[] = {Value((y02_30382 + (f3_30396 * F6_30380)))}; invoke(t54894, NM(560), SITE(34167), t54895, uint32_t(1)); }); }); double q2_30398 = ({ double t54896 = (f3_30396 * 0.42); (t54896 + (num(f3360(4.0, i_30373)) * 6.0)); }); double a2_30399 = ((form2_30381 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_30398))))) : ((form2_30381 == 1.0) ? (-0.3) : ((form2_30381 == 2.0) ? (truthy(Jmod(double(i32(f3_30396) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_30400 = ((form2_30381 == 0.0) ? ((w_30374 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_30398 + 2.4)))))) : ((form2_30381 == 1.0) ? (w_30374 + 0.3) : ((form2_30381 == 2.0) ? (truthy(Jmod(double(i32(f3_30396) >> (u32(2.0) & 31)), 2.0)) ? (w_30374 + 0.2) : (w_30374 + 1.6)) : (w_30374 + 1.2))));
(void)({ const Value t54897 = c2_30376; ({ const Value t54898[] = {({ const Value t54899 = P15_30372; ({ const Value t54900[] = {Value(a2_30399)}; invoke(t54899, NM(477), SITE(34168), t54900, uint32_t(1)); }); }), y_30397}; invoke(t54897, NM(326), SITE(34169), t54898, uint32_t(2)); }); });
(void)({ const Value t54901 = c2_30376; ({ const Value t54902[] = {({ const Value t54903 = P15_30372; ({ const Value t54904[] = {Value(b_30400)}; invoke(t54903, NM(477), SITE(34170), t54904, uint32_t(1)); }); }), y_30397}; invoke(t54901, NM(276), SITE(34171), t54902, uint32_t(2)); }); });
}
} }
(void)({ const Value t54905 = pale2_30385; set(c2_30376, NM(289), t54905, SITE(34172)); t54905; });
(void)({ const double t54906 = Jmax(1.1, (0.5 * num(get(P15_30372, NM(302), SITE(34173))))); set(c2_30376, NM(290), Value(t54906), SITE(34174)); t54906; });
(void)({ const Value t54907 = c2_30376; invoke(t54907, NM(291), SITE(34175), nullptr, uint32_t(0)); });
if (big4_30388) {
{
(void)({ const double t54908 = 0.7; set(c2_30376, NM(290), Value(t54908), SITE(34176)); t54908; });
(void)({ const Value t54911 = ({ const Value t54909 = K2_30371; ({ const Value t54910[] = {get(K2_30371, NM(49), SITE(34177)), Value(0.3)}; invoke(t54909, NM(555), SITE(34178), t54910, uint32_t(2)); }); }); set(c2_30376, NM(289), t54911, SITE(34179)); t54911; });
(void)({ const Value t54912 = c2_30376; invoke(t54912, NM(119), SITE(34180), nullptr, uint32_t(0)); });
{ double f3_30401 = 0.0;
for (; (f3_30401 < fl_30375); (f3_30401 = (f3_30401 + 1.0))) {
{
Value y_30402 = ({ const Value t54914 = P15_30372; ({ const Value t54915[] = {Value(((y02_30382 + (f3_30401 * F6_30380)) + 1.15))}; invoke(t54914, NM(560), SITE(34181), t54915, uint32_t(1)); }); });
(void)({ const Value t54916 = c2_30376; ({ const Value t54917[] = {({ const Value t54918 = P15_30372; ({ const Value t54919[] = {Value((-0.2))}; invoke(t54918, NM(477), SITE(34182), t54919, uint32_t(1)); }); }), y_30402}; invoke(t54916, NM(326), SITE(34183), t54917, uint32_t(2)); }); });
(void)({ const Value t54920 = c2_30376; ({ const Value t54921[] = {({ const Value t54922 = P15_30372; ({ const Value t54923[] = {Value((w_30374 * 0.3))}; invoke(t54922, NM(477), SITE(34184), t54923, uint32_t(1)); }); }), y_30402}; invoke(t54920, NM(276), SITE(34185), t54921, uint32_t(2)); }); });
(void)({ const Value t54924 = c2_30376; ({ const Value t54925[] = {({ const Value t54926 = P15_30372; ({ const Value t54927[] = {Value((w_30374 * 0.68))}; invoke(t54926, NM(477), SITE(34186), t54927, uint32_t(1)); }); }), y_30402}; invoke(t54924, NM(326), SITE(34187), t54925, uint32_t(2)); }); });
(void)({ const Value t54928 = c2_30376; ({ const Value t54929[] = {({ const Value t54930 = P15_30372; ({ const Value t54931[] = {Value((w_30374 + 0.2))}; invoke(t54930, NM(477), SITE(34188), t54931, uint32_t(1)); }); }), y_30402}; invoke(t54928, NM(276), SITE(34189), t54929, uint32_t(2)); }); });
}
} }
(void)({ const Value t54932 = c2_30376; invoke(t54932, NM(291), SITE(34190), nullptr, uint32_t(0)); });
}
}
if (!(form2_30381 == 1.0)) {
(void)({ const Value t54933 = P15_30372; ({ const Value t54934[] = {Value((w_30374 * 0.44)), Value(y02_30382), Value((w_30374 * 0.1)), Value(((H7_30383 - y02_30382) + 2.0)), wall6_30384}; invoke(t54933, NM(476), SITE(34191), t54934, uint32_t(5)); }); });
}
if ((form2_30381 == 1.0)) {
{
(void)({ const Value t54935 = P15_30372; ({ const Value t54936[] = {listed({listed({Value(0.0), Value(H7_30383)}), listed({Value((w_30374 * 0.2)), Value((H7_30383 + 3.4))}), listed({Value(w_30374), Value((H7_30383 + 6.4))}), listed({Value(w_30374), Value(H7_30383)})}), wall6_30384}; invoke(t54935, NM(562), SITE(34192), t54936, uint32_t(2)); }); });
(void)({ const Value t54937 = P15_30372; ({ const Value t54938[] = {listed({listed({Value((w_30374 * 0.08)), Value((H7_30383 + 0.5))}), listed({Value((w_30374 * 0.22)), Value((H7_30383 + 2.8))}), listed({Value((w_30374 * 0.94)), Value((H7_30383 + 5.4))}), listed({Value((w_30374 * 0.94)), Value((H7_30383 + 0.5))})}), glassy_30386}; invoke(t54937, NM(562), SITE(34193), t54938, uint32_t(2)); }); });
}
} else {
if ((form2_30381 == 3.0)) {
{ double e_30403 = 0.0;
for (; (e_30403 < 3.0); (e_30403 = (e_30403 + 1.0))) {
(void)({ const Value t54940 = P15_30372; ({ const Value t54941[] = {Value((w_30374 * (0.12 + (0.1 * e_30403)))), Value((H7_30383 + (e_30403 * 3.0))), Value((w_30374 * (0.76 - (0.2 * e_30403)))), Value(3.0), (truthy(double(i32(e_30403) & i32(1.0))) ? pale2_30385 : wall6_30384)}; invoke(t54940, NM(476), SITE(34194), t54941, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t54942 = P15_30372; ({ const Value t54943[] = {Value((w_30374 * 0.2)), Value(H7_30383), Value((w_30374 * 0.6)), Value(4.4), pale2_30385}; invoke(t54942, NM(476), SITE(34195), t54943, uint32_t(5)); }); });
}
}
if (less(get(L5_30377, NM(65), SITE(34196)), Value(0.01), 1)) {
{
(void)({ const Value t54944[] = {K2_30371, P15_30372, ((form2_30381 == 1.0) ? listed({listed({listed({Value(0.0), Value((H7_30383 + 0.3))}), listed({Value((w_30374 * 0.2)), Value((H7_30383 + 3.7))}), listed({Value(w_30374), Value((H7_30383 + 6.7))})})}) : listed({listed({listed({Value((w_30374 * 0.1)), Value((H7_30383 + 0.4))}), listed({Value((w_30374 * 0.9)), Value((H7_30383 + 0.4))})}), listed({listed({Value((w_30374 * 0.44)), Value(y02_30382)}), listed({Value((w_30374 * 0.44)), Value(H7_30383)})})})), col_30387, Value(1.3), ({ const Value t54945 = L5_30377; ({ const Value t54946[] = {f3360(7.0, i_30373), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t54945, NM(220), SITE(34197), t54946, uint32_t(4)); }); })}; call(G.tube6_3176, undefined, t54944, uint32_t(6)); });
(void)({ const Value t54947 = P15_30372; ({ const Value t54948[] = {Value((w_30374 * 0.5)), Value((H7_30383 + ((form2_30381 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t54949 = K2_30371; ({ const Value t54950[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L5_30377, NM(65), SITE(34198))}; invoke(t54949, NM(555), SITE(34199), t54950, uint32_t(2)); }); }), Value(false)}; invoke(t54947, NM(349), SITE(34200), t54948, uint32_t(5)); }); });
}
}
return undefined;
}
// fig 116619
Value w3403(const Call& c) { (void)c;   const Value K2_30689 = c.fn->held_()[0]; const double z_30694 = num(c.fn->held_()[1]); const Value Q6_30690 = c.fn->held_()[2]; const Value i_30696 = c.fn->held_()[3];  Value k_30713 = c[0]; Value x_30714 = c[1]; Value y_30715 = c[2]; Value t55709 = c[3]; if (t55709.undef()) t55709 = Value(object()); Value o_30716 = t55709; 
return f3441(K2_30689, null, Value(z_30694), ({ Obj* t55710 = object(4); copyInto(t55710, f3438(Value(f3399(k_30713, Q6_30690, i_30696)))); copyInto(t55710, o_30716); t55710->put(NM(80), Value(Jmod(f3399(k_30713, Q6_30690, i_30696), 97.0))); t55710->put(NM(81), listed({x_30714, y_30715})); Value{t55710}; }), MISSING);
}
// one11 116763
double f3418(double e_30815, Value Q6_30799, Value z_30800, Value o_30801) { Globals& G = *now_; 
return double(i32(({ Value t55927 = ({ const Value t55925[] = {get(Q6_30799, NM(492), SITE(34899)), Value(7122.0), Value(double(i32(num(z_30800)) | i32(0.0))), Value(e_30815)}; call(G.hash_268, undefined, t55925, uint32_t(4)); }); (num(t55927) * num(({ const Value t55926 = get(o_30801, NM(51), SITE(34900)); truthy(t55926) ? t55926 : Value(9.0); }))); })) | i32(0.0));
}
// edge7 116840
Value f3430(double d2_30903, double n3_30891, double i0_30890, double dx_30889, Value ys_30893, Value c2_30882, double top3_30892, Value Q6_30878, Value z_30879, Value bottom2_30896, Value PX_30885) { Globals& G = *now_; 
{ double i_30904 = 0.0;
for (; (i_30904 < n3_30891); (i_30904 = (i_30904 + 1.0))) {
{
double X_30905 = ((i0_30890 + i_30904) * dx_30889); Value y_30906 = element(ys_30893, i_30904);
(void)({ const Value t56098 = c2_30882; const Value t56099 = element(t56098, (truthy(i_30904) ? TX(257) : TX(258))); ({ const Value t56100[] = {f3429(i_30904, PX_30885, i0_30890, dx_30889, z_30879), (less(y_30906, Value(top3_30892), 2) ? Value(top3_30892) : (less(({ const Value t56102 = Q6_30878; ({ const Value t56103[] = {Value(X_30905), z_30879}; invoke(t56102, NM(565), SITE(35019), t56103, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_30896 : Value((num(y_30906) - (d2_30903 * (1.0 + (0.7 * num(({ const Value t56101[] = {get(Q6_30878, NM(492), SITE(35018)), Value(7201.0), Value((X_30905 / (9.0 + (num(z_30879) * 0.04))))}; call(G.noise_269, undefined, t56101, uint32_t(3)); })))))))))}; call(t56099, t56098, t56100, uint32_t(2)); }); });
}
} }
return undefined;
}
// drill 117501
Value f3513(Value K2_31334, Value Q6_31335, Value U2_31336, Value X_31337, Value i_31338) { Globals& G = *now_; 
if (truthy(get(K2_31334, NM(1720), SITE(35643)))) {
return ({ const Value t57127[] = {K2_31334, Q6_31335, TX(2328), G.drill_7798, X_31337, Value(55.0), i_31338, Value(24.0), Value(9.0)}; call(G.still6_3714, undefined, t57127, uint32_t(9)); });
}
double z_31339 = 55.0; const Value t57129 = listOf(({ const Value t57128[] = {K2_31334, Q6_31335, U2_31336, X_31337, Value(z_31339)}; call(G.spot3_3715, undefined, t57128, uint32_t(5)); })); Value P15_31340 = element(t57129, 0.0); Value m3_31341 = element(t57129, 1.0); Value t_31342 = element(t57129, 2.0); const Value t57130 = K2_31334; needObject(t57130); Value c2_31343 = get(t57130, NM(186), SITE(35644)); Value time_31344 = get(t57130, NM(502), SITE(35645));
(void)({ const Value t57131 = P15_31340; ({ const Value t57132[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t57133[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_31342, undefined, t57133, uint32_t(1)); })}; invoke(t57131, NM(747), SITE(35646), t57132, uint32_t(2)); }); });
(void)({ const Value t57134 = P15_31340; ({ const Value t57135[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t57134, NM(210), SITE(35647), t57135, uint32_t(1)); }); });
(void)({ const Value t57136 = P15_31340; ({ const Value t57137[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t57138[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_31342, undefined, t57138, uint32_t(1)); }), Value(true)}; invoke(t57136, NM(476), SITE(35648), t57137, uint32_t(6)); }); });
for (Walk t57139(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t57139.next();) { Value x_31348 = t57139.now();
(void)({ const Value t57140 = P15_31340; ({ const Value t57141[] = {x_31348, Value(0.42), Value(0.4), ({ const Value t57142[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_31342, undefined, t57142, uint32_t(1)); }), Value(true)}; invoke(t57140, NM(349), SITE(35649), t57141, uint32_t(5)); }); });
}
(void)({ const Value t57143 = P15_31340; ({ const Value t57144[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t57145[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31342, undefined, t57145, uint32_t(1)); }), Value(true)}; invoke(t57143, NM(476), SITE(35650), t57144, uint32_t(6)); }); });
(void)({ const Value t57146 = P15_31340; ({ const Value t57147[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t57148 = K2_31334; ({ const Value t57149[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t57148, NM(555), SITE(35651), t57149, uint32_t(2)); }); }), Value(true)}; invoke(t57146, NM(476), SITE(35652), t57147, uint32_t(6)); }); });
(void)({ const Value t57150 = P15_31340; ({ const Value t57151[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t57152[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31342, undefined, t57152, uint32_t(1)); }), Value(true)}; invoke(t57150, NM(476), SITE(35653), t57151, uint32_t(6)); }); });
double u_31345 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_31344) * 0.5)), i_31338))))); double tip2_31346 = (1.7 + (0.5 * u_31345)); double y_31347 = 2.3;
(void)({ const Value t57153 = P15_31340; ({ const Value t57154[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_31347)})})}), ({ const Value t57155[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31342, undefined, t57155, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_31341))))}; invoke(t57153, NM(210), SITE(35654), t57154, uint32_t(3)); }); });
(void)({ const Value t57156 = P15_31340; ({ const Value t57157[] = {Value((-1.6)), Value((y_31347 - 0.16)), Value(1.9), Value(0.34), ({ const Value t57158[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_31342, undefined, t57158, uint32_t(1)); }), Value(true)}; invoke(t57156, NM(476), SITE(35655), t57157, uint32_t(6)); }); });
(void)({ const Value t57159 = P15_31340; ({ const Value t57160[] = {listed({listed({listed({Value(0.2), Value(y_31347)}), listed({Value(tip2_31346), Value(y_31347)})})}), ({ const Value t57161[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_31342, undefined, t57161, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_31341))))}; invoke(t57159, NM(210), SITE(35656), t57160, uint32_t(3)); }); });
(void)({ const double t57162 = 1.0; set(c2_31343, NM(290), Value(t57162), SITE(35657)); t57162; });
{ double e_31349 = 0.0;
for (; (e_31349 < 5.0); (e_31349 = (e_31349 + 1.0))) {
{
double a2_31350 = Jmod(({ double t57164 = (e_31349 / 5.0); (t57164 + (num(time_31344) * 2.0)); }), 1.0);
(void)({ const Value t57165 = P15_31340; ({ const Value t57166[] = {listed({listed({listed({Value((0.3 + (a2_31350 * (tip2_31346 - 0.3)))), Value((y_31347 - 0.1))}), listed({Value((0.4 + (a2_31350 * (tip2_31346 - 0.3)))), Value((y_31347 + 0.1))})})}), ({ const Value t57167[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_31342, undefined, t57167, uint32_t(1)); }), Value(1.0)}; invoke(t57165, NM(210), SITE(35658), t57166, uint32_t(3)); }); });
}
} }
(void)({ const Value t57168[] = {K2_31334, P15_31340, Value((tip2_31346 + 0.3)), Value((y_31347 - 0.6)), Value(1.5), m3_31341, i_31338, Value(6.0)}; call(G.dusty_3716, undefined, t57168, uint32_t(8)); });
(void)f3512(K2_31334, P15_31340, tip2_31346, y_31347, m3_31341, i_31338, 9.0);
(void)({ double t57172 = (num(X_31337) - 5.4); f3441(K2_31334, Value(t57172), Value((z_31339 - 0.1)), ({ Obj* t57169 = object(4); copyInto(t57169, ({ const Value t57170 = get(G.LOOKS3_3712, NM(1742), SITE(35659)); ({ const Value t57171[] = {Value(((num(i_31338) * 13.0) + 5.0))}; invoke(t57170, NM(256), SITE(35660), t57171, uint32_t(1)); }); })); t57169->put(NM(361), TX(1385)); t57169->put(NM(370), Value(1.0)); t57169->put(NM(80), Value(double(i32(num(i_31338)) & i32(31.0)))); Value{t57169}; }), MISSING); });
return undefined;
}
Value w3513(const Call& c) { (void)c;  return Value(f3513(c[0], c[1], c[2], c[3], c[4])); }
// bridge 117838
Value f3540(Value K2_31559, Value Q6_31560, double z_31561) { Globals& G = *now_; 
if (truthy(get(K2_31559, NM(1720), SITE(35955)))) {
{
(void)({ const Value t57728 = K2_31559; ({ const Value t57729[] = {TX(495), made(SHAPE(560), {Value(z_31561)})}; invoke(t57728, NM(1720), SITE(35956), t57729, uint32_t(2)); }); });
return undefined;
}
}
const Value t57730 = K2_31559; needObject(t57730); Value c2_31562 = get(t57730, NM(186), SITE(35957)); Value f3_31563 = get(t57730, NM(116), SITE(35958)); Value dz_31564 = get(t57730, NM(587), SITE(35959)); Value time_31565 = get(t57730, NM(502), SITE(35960)); double m3_31566 = (num(f3_31563) / num(add(Value(z_31561), dz_31564))); const Value t57732 = listOf(({ const Value t57731[] = {K2_31559, Value(z_31561), Value(90.0)}; call(G.span3_3681, undefined, t57731, uint32_t(3)); })); Value x02_31567 = element(t57732, 0.0); Value x12_31568 = element(t57732, 1.0); double a2_31569 = Jmax(num(x02_31567), num(({ const Value t57733 = Q6_31560; ({ const Value t57734[] = {Value(z_31561)}; invoke(t57733, NM(60), SITE(35961), t57734, uint32_t(1)); }); }))); double b_31570 = Jmin(num(x12_31568), num(({ const Value t57735 = Q6_31560; ({ const Value t57736[] = {Value(z_31561)}; invoke(t57735, NM(129), SITE(35962), t57736, uint32_t(1)); }); })));
if ((b_31570 <= a2_31569)) {
return undefined;
}
double S44_31571 = 150.0; double H7_31572 = 13.0; Value st6_31574 = ({ const Value t57737 = K2_31559; ({ const Value t57738[] = {({ const Value t57739 = K2_31559; ({ const Value t57740[] = {({ const Value t57741 = get(K2_31559, NM(207), SITE(35963)); ({ const Value t57742[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t57741, NM(193), SITE(35964), t57742, uint32_t(1)); }); }), get(get(K2_31559, NM(207), SITE(35965)), NM(104), SITE(35966)), Value(0.12)}; invoke(t57739, NM(556), SITE(35967), t57740, uint32_t(3)); }); })}; invoke(t57737, NM(555), SITE(35968), t57738, uint32_t(1)); }); }); Value ln_31575 = ({ const Value t57743 = K2_31559; ({ const Value t57744[] = {get(K2_31559, NM(49), SITE(35969)), Value(0.6)}; invoke(t57743, NM(555), SITE(35970), t57744, uint32_t(2)); }); });
(void)({ const Value t57745 = c2_31562; invoke(t57745, NM(119), SITE(35971), nullptr, uint32_t(0)); });
{ double i_31578 = std::floor((a2_31569 / S44_31571));
for (; (i_31578 <= std::ceil((b_31570 / S44_31571))); (i_31578 = (i_31578 + 1.0))) {
{
double X_31579 = (i_31578 * S44_31571);
if ((less(Value(X_31579), ({ const Value t57747 = Q6_31560; ({ const Value t57748[] = {Value(z_31561)}; invoke(t57747, NM(60), SITE(35972), t57748, uint32_t(1)); }); }), 0) || less(Value(X_31579), ({ const Value t57749 = Q6_31560; ({ const Value t57750[] = {Value(z_31561)}; invoke(t57749, NM(129), SITE(35973), t57750, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t57751 = c2_31562; ({ const Value t57752[] = {Value((num(({ const Value t57753 = K2_31559; ({ const Value t57754[] = {Value(X_31579), Value(z_31561)}; invoke(t57753, NM(592), SITE(35974), t57754, uint32_t(2)); }); })) - (2.0 * m3_31566))), f3541(Value(X_31579), (-G.DEEP2_3717), K2_31559, Q6_31560, z_31561)}; invoke(t57751, NM(326), SITE(35975), t57752, uint32_t(2)); }); });
(void)({ const Value t57755 = c2_31562; ({ const Value t57756[] = {Value((num(({ const Value t57757 = K2_31559; ({ const Value t57758[] = {Value(X_31579), Value(z_31561)}; invoke(t57757, NM(592), SITE(35976), t57758, uint32_t(2)); }); })) - (0.8 * m3_31566))), f3541(Value(X_31579), 46.0, K2_31559, Q6_31560, z_31561)}; invoke(t57755, NM(276), SITE(35977), t57756, uint32_t(2)); }); });
(void)({ const Value t57759 = c2_31562; ({ const Value t57760[] = {add(({ const Value t57761 = K2_31559; ({ const Value t57762[] = {Value(X_31579), Value(z_31561)}; invoke(t57761, NM(592), SITE(35978), t57762, uint32_t(2)); }); }), Value((0.8 * m3_31566))), f3541(Value(X_31579), 46.0, K2_31559, Q6_31560, z_31561)}; invoke(t57759, NM(276), SITE(35979), t57760, uint32_t(2)); }); });
(void)({ const Value t57763 = c2_31562; ({ const Value t57764[] = {add(({ const Value t57765 = K2_31559; ({ const Value t57766[] = {Value(X_31579), Value(z_31561)}; invoke(t57765, NM(592), SITE(35980), t57766, uint32_t(2)); }); }), Value((2.0 * m3_31566))), f3541(Value(X_31579), (-G.DEEP2_3717), K2_31559, Q6_31560, z_31561)}; invoke(t57763, NM(276), SITE(35981), t57764, uint32_t(2)); }); });
}
} }
(void)({ const Value t57767 = st6_31574; set(c2_31562, NM(27), t57767, SITE(35982)); t57767; });
(void)({ const Value t57768 = c2_31562; invoke(t57768, NM(204), SITE(35983), nullptr, uint32_t(0)); });
(void)({ const Value t57769 = ln_31575; set(c2_31562, NM(289), t57769, SITE(35984)); t57769; });
(void)({ const double t57770 = 0.8; set(c2_31562, NM(290), Value(t57770), SITE(35985)); t57770; });
(void)({ const Value t57771 = c2_31562; invoke(t57771, NM(291), SITE(35986), nullptr, uint32_t(0)); });
(void)({ const Value t57772 = c2_31562; invoke(t57772, NM(119), SITE(35987), nullptr, uint32_t(0)); });
{ double i_31580 = std::floor((a2_31569 / S44_31571));
for (; (i_31580 <= std::ceil((b_31570 / S44_31571))); (i_31580 = (i_31580 + 1.0))) {
{
double X_31581 = (i_31580 * S44_31571);
if ((less(Value(X_31581), ({ const Value t57774 = Q6_31560; ({ const Value t57775[] = {Value(z_31561)}; invoke(t57774, NM(60), SITE(35988), t57775, uint32_t(1)); }); }), 0) || less(Value(X_31581), ({ const Value t57776 = Q6_31560; ({ const Value t57777[] = {Value(z_31561)}; invoke(t57776, NM(129), SITE(35989), t57777, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_31582 = 1.0;
for (; (e_31582 < 8.0); (e_31582 = (e_31582 + 1.0))) {
for (Walk t57779(listed({Value((-1.0)), Value(1.0)})); t57779.next();) { Value s2_31583 = t57779.now();
{
Value p_31584 = ({ const Value t57780[] = {Value((X_31581 + (((num(s2_31583) * e_31582) * S44_31571) * 0.062))), ({ const Value t57781 = Q6_31560; ({ const Value t57782[] = {Value(z_31561)}; invoke(t57781, NM(60), SITE(35990), t57782, uint32_t(1)); }); }), ({ const Value t57783 = Q6_31560; ({ const Value t57784[] = {Value(z_31561)}; invoke(t57783, NM(129), SITE(35991), t57784, uint32_t(1)); }); })}; call(G.clamp4_264, undefined, t57780, uint32_t(3)); });
(void)({ const Value t57785 = c2_31562; ({ const Value t57786[] = {({ const Value t57787 = K2_31559; ({ const Value t57788[] = {Value(X_31581), Value(z_31561)}; invoke(t57787, NM(592), SITE(35992), t57788, uint32_t(2)); }); }), f3541(Value(X_31581), (45.0 - (e_31582 * 3.0)), K2_31559, Q6_31560, z_31561)}; invoke(t57785, NM(326), SITE(35993), t57786, uint32_t(2)); }); });
(void)({ const Value t57789 = c2_31562; ({ const Value t57790[] = {({ const Value t57791 = K2_31559; ({ const Value t57792[] = {p_31584, Value(z_31561)}; invoke(t57791, NM(592), SITE(35994), t57792, uint32_t(2)); }); }), f3541(p_31584, H7_31572, K2_31559, Q6_31560, z_31561)}; invoke(t57789, NM(276), SITE(35995), t57790, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t57795 = ({ const Value t57793 = K2_31559; ({ const Value t57794[] = {get(K2_31559, NM(49), SITE(35996)), Value(0.45)}; invoke(t57793, NM(555), SITE(35997), t57794, uint32_t(2)); }); }); set(c2_31562, NM(289), t57795, SITE(35998)); t57795; });
(void)({ const Value t57796 = c2_31562; invoke(t57796, NM(291), SITE(35999), nullptr, uint32_t(0)); });
(void)({ const Value t57797 = c2_31562; invoke(t57797, NM(119), SITE(36000), nullptr, uint32_t(0)); });
(void)({ const Value t57798 = c2_31562; ({ const Value t57799[] = {({ const Value t57800 = K2_31559; ({ const Value t57801[] = {Value(a2_31569), Value(z_31561)}; invoke(t57800, NM(592), SITE(36001), t57801, uint32_t(2)); }); }), f3541(Value(a2_31569), H7_31572, K2_31559, Q6_31560, z_31561)}; invoke(t57798, NM(326), SITE(36002), t57799, uint32_t(2)); }); });
(void)({ const Value t57802 = c2_31562; ({ const Value t57803[] = {({ const Value t57804 = K2_31559; ({ const Value t57805[] = {Value(b_31570), Value(z_31561)}; invoke(t57804, NM(592), SITE(36003), t57805, uint32_t(2)); }); }), f3541(Value(b_31570), H7_31572, K2_31559, Q6_31560, z_31561)}; invoke(t57802, NM(276), SITE(36004), t57803, uint32_t(2)); }); });
(void)({ const Value t57806 = c2_31562; ({ const Value t57807[] = {({ const Value t57808 = K2_31559; ({ const Value t57809[] = {Value(b_31570), Value(z_31561)}; invoke(t57808, NM(592), SITE(36005), t57809, uint32_t(2)); }); }), f3541(Value(b_31570), (H7_31572 - 2.0), K2_31559, Q6_31560, z_31561)}; invoke(t57806, NM(276), SITE(36006), t57807, uint32_t(2)); }); });
(void)({ const Value t57810 = c2_31562; ({ const Value t57811[] = {({ const Value t57812 = K2_31559; ({ const Value t57813[] = {Value(a2_31569), Value(z_31561)}; invoke(t57812, NM(592), SITE(36007), t57813, uint32_t(2)); }); }), f3541(Value(a2_31569), (H7_31572 - 2.0), K2_31559, Q6_31560, z_31561)}; invoke(t57810, NM(276), SITE(36008), t57811, uint32_t(2)); }); });
(void)({ const Value t57814 = st6_31574; set(c2_31562, NM(27), t57814, SITE(36009)); t57814; });
(void)({ const Value t57815 = c2_31562; invoke(t57815, NM(204), SITE(36010), nullptr, uint32_t(0)); });
(void)({ const Value t57816 = ln_31575; set(c2_31562, NM(289), t57816, SITE(36011)); t57816; });
(void)({ const Value t57817 = c2_31562; invoke(t57817, NM(291), SITE(36012), nullptr, uint32_t(0)); });
(void)({ const Value t57820 = ({ const Value t57818 = K2_31559; ({ const Value t57819[] = {G.WARM21_3624, Value(0.95)}; invoke(t57818, NM(555), SITE(36013), t57819, uint32_t(2)); }); }); set(c2_31562, NM(27), t57820, SITE(36014)); t57820; });
{ double X_31585 = (std::ceil((a2_31569 / 18.0)) * 18.0);
for (; (X_31585 < b_31570); (void)(X_31585 = (X_31585 + 18.0))) {
(void)({ const Value t57822 = c2_31562; ({ const Value t57823[] = {Value((num(({ const Value t57824 = K2_31559; ({ const Value t57825[] = {Value(X_31585), Value(z_31561)}; invoke(t57824, NM(592), SITE(36015), t57825, uint32_t(2)); }); })) - 0.8)), f3541(Value(X_31585), (H7_31572 + 3.0), K2_31559, Q6_31560, z_31561), Value(1.6), Value(1.6)}; invoke(t57822, NM(46), SITE(36016), t57823, uint32_t(4)); }); });
} }
for (Walk t57826(listed({Value(1.0), Value((-1.0))})); t57826.next();) { Value d_31586 = t57826.now();
{
(void)({ const Value t57829 = ({ const Value t57827 = K2_31559; ({ const Value t57828[] = {(less(d_31586, Value(0.0), 1) ? G.WHITE20_3678 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t57827, NM(555), SITE(36017), t57828, uint32_t(2)); }); }); set(c2_31562, NM(27), t57829, SITE(36018)); t57829; });
double off3_31587 = ((num(d_31586) * 13.0) * num(time_31565));
{ double i_31588 = std::floor(((a2_31569 - off3_31587) / 37.0));
for (; (i_31588 <= std::ceil(((b_31570 - off3_31587) / 37.0))); (i_31588 = (i_31588 + 1.0))) {
if (less(({ const Value t57831[] = {get(Q6_31560, NM(492), SITE(36019)), add(Value(7640.0), d_31586), Value(i_31588)}; call(G.hash_268, undefined, t57831, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t57832 = c2_31562; ({ const Value t57833[] = {({ const Value t57834 = K2_31559; ({ const Value t57835[] = {Value(((i_31588 * 37.0) + off3_31587)), Value(z_31561)}; invoke(t57834, NM(592), SITE(36020), t57835, uint32_t(2)); }); }), f3541(get(K2_31559, NM(103), SITE(36021)), (H7_31572 + 0.6), K2_31559, Q6_31560, z_31561), Value(2.2), Value(1.4)}; invoke(t57832, NM(46), SITE(36022), t57833, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 118321
Value w3588(const Call& c) { (void)c;   const double X_31912 = num(c.fn->held_()[0]);  Value q2_31921 = c[0]; 
return Value(((equal(get(q2_31921, NM(83), SITE(36568)), TX(54)) && (std::fabs((X_31912 - num(get(q2_31921, NM(103), SITE(36569))))) < 200.0)) || (equal(get(q2_31921, NM(83), SITE(36570)), TX(55)) && (std::fabs((X_31912 - num(get(q2_31921, NM(103), SITE(36571))))) < 120.0))));
}
// heaven3 118651
Value f3626(Value E2_32123) { Globals& G = *now_; 
const Value t58985 = E2_32123; needObject(t58985); Value w_32124 = get(t58985, NM(500), SITE(36793)); Value s2_32125 = get(t58985, NM(103), SITE(36794)); Value c2_32126 = get(t58985, NM(186), SITE(36795)); Value L5_32127 = get(t58985, NM(207), SITE(36796)); Value box11_32128 = get(t58985, NM(476), SITE(36797)); Value right2_32129 = get(t58985, NM(595), SITE(36798)); Value yh_32130 = get(t58985, NM(856), SITE(36799)); Value turn8_32131 = get(t58985, NM(639), SITE(36800)); Value f3_32132 = get(t58985, NM(116), SITE(36801)); Value time_32133 = get(t58985, NM(502), SITE(36802)); double view10_32134 = (num(({ const Value t58986 = w_32124; ({ const Value t58987[] = {s2_32125}; invoke(t58986, NM(694), SITE(36803), t58987, uint32_t(1)); }); })) - (M_PI / 2.0)); double big4_32135 = (num(f3_32132) / 444.0); double near15_32136 = M_PI;
if (less(get(L5_32127, NM(607), SITE(36804)), Value(0.02), 1)) {
{
Value el2_32142 = f3624(get(w_32124, NM(492), SITE(36805))); double px3_32143 = (truthy(get(get(E2_32123, NM(268), SITE(36808)), NM(15), SITE(36809))) ? Jmin((M_PI * 0.99), (((num(right2_32129) - num(get(box11_32128, NM(7), SITE(36806)))) / 2.0) / num(f3_32132))) : std::atan((((num(right2_32129) - num(get(box11_32128, NM(7), SITE(36807)))) / 2.0) / num(f3_32132)))); double top3_32144 = std::atan(((num(yh_32130) - num(get(box11_32128, NM(8), SITE(36810)))) / num(f3_32132)));
if (truthy(el2_32142)) {
{
double X0_32145 = ({ double t58988 = Jmod((Jmod(((view10_32134 - px3_32143) / G.TAU50_3726), 1.0) + 1.0), 1.0); (t58988 * G.NW_3740); }); double W9_32146 = ({ double t58989 = ((2.0 * px3_32143) / G.TAU50_3726); (t58989 * G.NW_3740); }); double y02_32147 = Jmax(0.0, ((0.5 - (top3_32144 / 2.2)) * G.NH_3741)); double y12_32148 = (0.5 * G.NH_3741); double one11_32149 = Jmin(W9_32146, (G.NW_3740 - X0_32145)); double cut3_32150 = ((one11_32149 / W9_32146) * (num(right2_32129) - num(get(box11_32128, NM(7), SITE(36811)))));
(void)({ const double t58990 = (0.8 * num(get(L5_32127, NM(607), SITE(36812)))); set(c2_32126, NM(30), Value(t58990), SITE(36813)); t58990; });
(void)({ const Value t58991 = TX(742); set(c2_32126, NM(517), t58991, SITE(36814)); t58991; });
(void)({ const bool t58992 = true; set(c2_32126, NM(1254), Value(t58992), SITE(36815)); t58992; });
(void)({ const Value t58993 = c2_32126; ({ const Value t58994[] = {el2_32142, Value(X0_32145), Value(y02_32147), Value(one11_32149), Value((y12_32148 - y02_32147)), get(box11_32128, NM(7), SITE(36816)), get(box11_32128, NM(8), SITE(36817)), Value(cut3_32150), Value((num(yh_32130) - num(get(box11_32128, NM(8), SITE(36818)))))}; invoke(t58993, NM(47), SITE(36819), t58994, uint32_t(9)); }); });
if ((one11_32149 < (W9_32146 - 0.01))) {
(void)({ const Value t58995 = c2_32126; ({ const Value t58996[] = {el2_32142, Value(0.0), Value(y02_32147), Value((W9_32146 - one11_32149)), Value((y12_32148 - y02_32147)), add(get(box11_32128, NM(7), SITE(36820)), Value(cut3_32150)), get(box11_32128, NM(8), SITE(36821)), Value(((num(right2_32129) - num(get(box11_32128, NM(7), SITE(36822)))) - cut3_32150)), Value((num(yh_32130) - num(get(box11_32128, NM(8), SITE(36823)))))}; invoke(t58995, NM(47), SITE(36824), t58996, uint32_t(9)); }); });
}
(void)({ const double t58997 = 1.0; set(c2_32126, NM(30), Value(t58997), SITE(36825)); t58997; });
(void)({ const Value t58998 = TX(524); set(c2_32126, NM(517), t58998, SITE(36826)); t58998; });
}
}
}
}
{
double sway2_32151 = ({ double t59001 = ({ double t58999 = ((num(get(get(E2_32123, NM(268), SITE(36827)), NM(174), SITE(36828))) / 24.0) / 27.3); (t58999 * G.TAU50_3726); }); (t59001 + (6.0 * num(({ const Value t59000[] = {get(w_32124, NM(492), SITE(36829)), Value(1.0)}; call(G.hash_268, undefined, t59000, uint32_t(2)); })))); }); double az_32152 = (f3627((near15_32136 + (0.06 * std::sin(sway2_32151))), MISSING, view10_32134) - 0.1); double el2_32153 = (0.245 + (0.035 * std::cos(sway2_32151))); Value p_32154 = ({ const Value t59002[] = {Value(az_32152), Value(el2_32153)}; call(turn8_32131, undefined, t59002, uint32_t(2)); }); double r4_32155 = (19.0 * big4_32135);
if (truthy(p_32154)) {
{
Value sun_32156 = get(get(E2_32123, NM(602), SITE(36830)), NM(575), SITE(36831)); Value li_32157 = f3619(made(SHAPE(585), {made(SHAPE(586), {({ Obj* t59003 = object(2); copyInto(t59003, sun_32156); t59003->put(NM(608), Value((view10_32134 + (1.35 * std::atan((1.5 * ({ double t59006 = (num(get(sun_32156, NM(608), SITE(36832))) - view10_32134); (t59006 - ({ double t59005 = G.TAU50_3726; (t59005 * Jround(({ double t59004 = (num(get(sun_32156, NM(608), SITE(36833))) - view10_32134); (t59004 / G.TAU50_3726); }))); })); }))))))); Value{t59003}; })})}), az_32152, el2_32153, undefined);
(void)({ const double t59007 = Jmax(0.2, num(element(li_32157, 1.0))); put(li_32157, Value(1.0), Value(t59007)); t59007; });
(void)({ Value t59010 = glue({TX(2349), Value(Jround((r4_32155 * 4.0))), TX(254), ({ const Value t59008 = element(li_32157, 0.0); ({ const Value t59009[] = {Value(2.0)}; invoke(t59008, NM(437), SITE(36834), t59009, uint32_t(1)); }); }), TX(254), element(li_32157, 1.0)}); Value t59011 = element(p_32154, 0.0); Value t59012 = element(p_32154, 1.0); f3618(E2_32123, t59010, t59011, t59012, (56.0 * big4_32135), (56.0 * big4_32135), 1.0, Value(function(w3628, "", 1, {Value(r4_32155), li_32157}, 2))); });
}
}
}
Value C7_32138 = f3616(w_32124, s2_32125);
if (truthy(C7_32138)) {
{
double az_32160 = f3627((near15_32136 + ({ double t59013 = (less(f3629(2.0, C7_32138), Value(0.5), 0) ? (-1.0) : 1.0); (t59013 * (0.5 + (0.4 * num(f3629(3.0, C7_32138))))); })), MISSING, view10_32134); double el2_32161 = (0.26 + (0.1 * num(f3629(4.0, C7_32138)))); Value p_32162 = ({ const Value t59014[] = {Value(az_32160), Value(el2_32161)}; call(turn8_32131, undefined, t59014, uint32_t(2)); }); Value q2_32163 = ({ const Value t59015[] = {get(get(get(E2_32123, NM(602), SITE(36835)), NM(575), SITE(36836)), NM(608), SITE(36837)), get(get(get(E2_32123, NM(602), SITE(36838)), NM(575), SITE(36839)), NM(605), SITE(36840))}; call(turn8_32131, undefined, t59015, uint32_t(2)); }); const Value t59016 = listOf(f3619(E2_32123, az_32160, el2_32161, undefined)); Value a2_32164 = element(t59016, 0.0);
if (truthy(p_32162)) {
{
Value away3_32166 = (truthy(q2_32163) ? Value(({ double t59019 = ({ Value t59017 = element(p_32162, 1.0); (num(t59017) - num(element(q2_32163, 1.0))); }); std::atan2(t59019, ({ Value t59018 = element(p_32162, 0.0); (num(t59018) - num(element(q2_32163, 0.0))); })); })) : add(a2_32164, Value(M_PI)));
{
double x_32168 = std::cos(num(away3_32166)); double y_32169 = std::sin(num(away3_32166)); double low9_32170 = 0.42;
if ((y_32169 > low9_32170)) {
(void)(away3_32166 = Value((((x_32168 < 0.0) || ((x_32168 == 0.0) && less(f3629(7.0, C7_32138), Value(0.5), 0))) ? (M_PI - std::asin(low9_32170)) : std::asin(low9_32170))));
}
}
(void)({ const Value t59020 = c2_32126; invoke(t59020, NM(35), SITE(36841), nullptr, uint32_t(0)); });
(void)({ const Value t59021 = c2_32126; ({ const Value t59022[] = {element(p_32162, 0.0), element(p_32162, 1.0)}; invoke(t59021, NM(187), SITE(36842), t59022, uint32_t(2)); }); });
(void)({ const Value t59023 = c2_32126; ({ const Value t59024[] = {away3_32166}; invoke(t59023, NM(279), SITE(36843), t59024, uint32_t(1)); }); });
double W9_32167 = ((110.0 + (70.0 * num(f3629(5.0, C7_32138)))) * big4_32135);
(void)({ const Value t59026 = ({ const Value t59025[] = {Value(0.7), Value(1.0), get(L5_32127, NM(607), SITE(36844))}; call(G.mix3_265, undefined, t59025, uint32_t(3)); }); set(c2_32126, NM(30), t59026, SITE(36845)); t59026; });
if (less(f3629(6.0, C7_32138), Value(0.5), 0)) {
(void)({ const Value t59027 = c2_32126; ({ const Value t59028[] = {Value(1.0), Value((-1.0))}; invoke(t59027, NM(188), SITE(36846), t59028, uint32_t(2)); }); });
}
(void)f3622(c2_32126, W9_32167);
(void)({ const Value t59029 = c2_32126; invoke(t59029, NM(40), SITE(36847), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3630(E2_32123, view10_32134, turn8_32131, big4_32135);
return undefined;
}
Value w3626(const Call& c) { (void)c;  return Value(f3626(c[0])); }
// function 119966
Value w3680(const Call& c) { (void)c;   const Value K2_32601 = c.fn->held_()[0]; const double a2_32611 = num(c.fn->held_()[1]); const double m3_32608 = num(c.fn->held_()[2]);  Value cc_32612 = c[0]; 
(void)({ const Value t60034 = ({ const Value t60032 = K2_32601; ({ const Value t60033[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_32611)))}; invoke(t60032, NM(555), SITE(37403), t60033, uint32_t(2)); }); }); set(cc_32612, NM(289), t60034, SITE(37404)); t60034; });
(void)({ const double t60035 = Jmax(0.05, (1.4 / m3_32608)); set(cc_32612, NM(290), Value(t60035), SITE(37405)); t60035; });
(void)({ const Value t60036 = cc_32612; invoke(t60036, NM(119), SITE(37406), nullptr, uint32_t(0)); });
(void)({ const Value t60037 = cc_32612; ({ const Value t60038[] = {Value((-2.1)), Value(0.6)}; invoke(t60037, NM(326), SITE(37407), t60038, uint32_t(2)); }); });
(void)({ const Value t60039 = cc_32612; ({ const Value t60040[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t60039, NM(327), SITE(37408), t60040, uint32_t(4)); }); });
(void)({ const Value t60041 = cc_32612; invoke(t60041, NM(291), SITE(37409), nullptr, uint32_t(0)); });
return undefined;
}
// function 122811
Value w3802(const Call& c) { (void)c;   const Value css12_33563 = c.fn->held_()[0]; const Value mixc18_33564 = c.fn->held_()[1]; const Value tone3_33565 = c.fn->held_()[2]; const Value z_33553 = c.fn->held_()[3]; const Value L5_33562 = c.fn->held_()[4]; const double dim15_33571 = num(c.fn->held_()[5]);  Value q2_33584 = c[0]; 
return ({ const Value t62086[] = {({ const Value t62087[] = {({ const Value t62088[] = {z_33553, ({ const Value t62089 = L5_33562; ({ const Value t62090[] = {q2_33584}; invoke(t62089, NM(193), SITE(38701), t62090, uint32_t(1)); }); })}; call(tone3_33565, undefined, t62088, uint32_t(2)); }), get(L5_33562, NM(104), SITE(38702)), Value(dim15_33571)}; call(mixc18_33564, undefined, t62087, uint32_t(3)); })}; call(css12_33563, undefined, t62086, uint32_t(1)); });
}
// function 123175
Value w3838(const Call& c) { (void)c;     Value v_33862 = c[0]; 
return Value((num(v_33862) * 0.85));
}
// warehouses 124748
Value f3976(Value K2_34893, Value i_34894, Value T6_34895) { Globals& G = *now_; 
Value P15_34896 = ({ const Value t65710[] = {K2_34893, T6_34895}; call(G.at10_4012, undefined, t65710, uint32_t(2)); }); Value f3_34897 = ({ const Value t65711[] = {K2_34893}; call(G.near6_3171, undefined, t65711, uint32_t(1)); }); Value s2_34898 = get(i_34894, NM(492), SITE(40367));
{ double e_34899 = 0.0;
for (; (e_34899 < 3.0); (e_34899 = (e_34899 + 1.0))) {
{
double a2_34900 = ((-25.0) + (e_34899 * 17.0));
(void)({ const Value t65713 = P15_34896; ({ const Value t65714[] = {Value(a2_34900), Value(0.0), Value(16.0), Value(7.0), ({ const Value t65715[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_34897, undefined, t65715, uint32_t(1)); })}; invoke(t65713, NM(476), SITE(40368), t65714, uint32_t(5)); }); });
(void)({ const Value t65716 = P15_34896; ({ const Value t65717[] = {listed({listed({Value((a2_34900 - 0.4)), Value(7.0)}), listed({Value((a2_34900 + 8.0)), Value(10.4)}), listed({Value((a2_34900 + 16.4)), Value(7.0)})}), ({ const Value t65718[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_34897, undefined, t65718, uint32_t(1)); })}; invoke(t65716, NM(562), SITE(40369), t65717, uint32_t(2)); }); });
(void)({ const Value t65719 = P15_34896; ({ const Value t65720[] = {Value((a2_34900 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t65721[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_34897, undefined, t65721, uint32_t(1)); })}; invoke(t65719, NM(476), SITE(40370), t65720, uint32_t(5)); }); });
for (Walk t65722(listed({Value(1.6), Value(12.4)})); t65722.next();) { Value x_34901 = t65722.now();
(void)({ const Value t65723 = P15_34896; ({ const Value t65724[] = {add(Value(a2_34900), x_34901), Value(3.4), Value(2.0), Value(1.8), ({ const Value t65725 = K2_34893; ({ const Value t65726[] = {({ const Value t65727 = K2_34893; ({ const Value t65728[] = {({ const Value t65729 = get(K2_34893, NM(207), SITE(40371)); ({ const Value t65730[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t65729, NM(193), SITE(40372), t65730, uint32_t(1)); }); }), G.WARM25_3885, Value((0.8 * num(({ const Value t65731[] = {K2_34893, ({ const Value t65732[] = {s2_34898, Value(e_34899), x_34901}; call(G.hash_268, undefined, t65732, uint32_t(3)); }), Value(0.6)}; call(G.windows2_3905, undefined, t65731, uint32_t(3)); }))))}; invoke(t65727, NM(556), SITE(40373), t65728, uint32_t(3)); }); })}; invoke(t65725, NM(555), SITE(40374), t65726, uint32_t(1)); }); })}; invoke(t65723, NM(476), SITE(40375), t65724, uint32_t(5)); }); });
}
(void)({ const Value t65733 = P15_34896; ({ const Value t65734[] = {Value(a2_34900), Value(5.6), Value(16.0), Value(0.3), ({ const Value t65735[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_34897, undefined, t65735, uint32_t(1)); }), Value(false)}; invoke(t65733, NM(476), SITE(40376), t65734, uint32_t(6)); }); });
(void)({ const Value t65736 = P15_34896; ({ const Value t65737[] = {add(({ Value t65738 = listed({TX(2533), TX(2534), TX(2535)}); element(t65738, e_34899); }), TX(2536)), Value((a2_34900 + 8.0)), Value(7.4), Value(1.0), ({ const Value t65739[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_34897, undefined, t65739, uint32_t(1)); })}; invoke(t65736, NM(39), SITE(40377), t65737, uint32_t(5)); }); });
}
} }
{ double e_34902 = 0.0;
for (; (e_34902 < 4.0); (e_34902 = (e_34902 + 1.0))) {
(void)({ const Value t65741 = P15_34896; ({ const Value t65742[] = {Value(((-26.0) + (e_34902 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t65743[] = {({ Value t65745 = G.BAND_3891; element(t65745, ({ const Value t65744[] = {add(s2_34898, Value((e_34902 * 3.0))), Value(8.0)}; call(G.mod2_3958, undefined, t65744, uint32_t(2)); })); })}; call(f3_34897, undefined, t65743, uint32_t(1)); })}; invoke(t65741, NM(476), SITE(40378), t65742, uint32_t(5)); }); });
} }
(void)({ const Value t65746[] = {K2_34893, add(get(i_34894, NM(103), SITE(40379)), Value(17.0)), Value((num(get(i_34894, NM(493), SITE(40380))) - 2.4)), TX(2194), Value(1.0), s2_34898}; call(G.park3_4015, undefined, t65746, uint32_t(6)); });
return undefined;
}
Value w3976(const Call& c) { (void)c;  return Value(f3976(c[0], c[1], c[2])); }
// vines2 129122
Value f4048(Value sc_35464, Value X_35465, Value z_35466, Value side8_35467) { Globals& G = *now_; 
Value w_35468 = get(sc_35464, NM(4), SITE(40963));
if ((!equal(get(get(w_35468, NM(104), SITE(40964)), NM(80), SITE(40965)), TX(49)) || less(z_35466, Value(260.0), 0))) {
return null;
}
Value n3_35469 = ({ const Value t66830[] = {z_35466}; call(G.rowOf2_4165, undefined, t66830, uint32_t(1)); }); Value Q6_35470 = element(G.Z4_4160, n3_35469); Value W9_35471 = element(G.PANEL2_4173, Q6_35470);
if (!truthy(W9_35471)) {
return null;
}
double i_35472 = std::floor((num(X_35465) / num(W9_35471))); double k_35473 = (i_35472 + (less(side8_35467, Value(0.0), 1) ? G.OTHER2_4161 : 0.0)); Value R6_35475 = ({ const Value t66831 = w_35468; ({ const Value t66832[] = {Value(({ double t66833 = (i_35472 * num(W9_35471)); (t66833 + (num(W9_35471) / 2.0)); })), Value(function(w4050, "", 1, {}, 2))}; invoke(t66831, NM(267), SITE(40966), t66832, uint32_t(2)); }); });
if (((!truthy(R6_35475) || ({ Value t66834 = f4049(0.0, w_35468, k_35473, n3_35469); less(t66834, Value((equal(Q6_35470, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_35465, Value(({ double t66835 = (i_35472 * num(W9_35471)); (t66835 + (num(W9_35471) * (0.82 + (0.18 * num(f4049(1.0, w_35468, k_35473, n3_35469)))))); })), 1))) {
return null;
}
double v_35476 = ({ double t66837 = (num(Q6_35470) - num(z_35466)); (t66837 / (num(Q6_35470) - num(({ Value t66836 = G.Z4_4160; element(t66836, add(n3_35469, Value(1.0))); })))); });
if ((equal(Q6_35470, Value(480.0)) ? ((v_35476 < 0.1) || (v_35476 > 0.6)) : (v_35476 < (0.1 + (0.22 * num(f4049(2.0, w_35468, k_35473, n3_35469))))))) {
return null;
}
return made(SHAPE(653), {({ const Value t66841 = f1150(({ const Value t66839 = ({ const Value t66838[] = {get(sc_35464, NM(614), SITE(40967))}; call(G.VINES_1201, undefined, t66838, uint32_t(1)); }); ({ const Value t66840[] = {Value(double(i32((num(f4049(3.0, w_35468, k_35473, n3_35469)) * 3.0)) | i32(0.0)))}; call(t66839, undefined, t66840, uint32_t(1)); }); }), undefined); ({ const Value t66842[] = {Value(function(w4051, "", 1, {}, 2))}; invoke(t66841, NM(16), SITE(40968), t66842, uint32_t(1)); }); }), Value(1.0), Value((num(W9_35471) / 26.0)), Value(1.0), add(Value((((k_35473 + 50000.0) * 64.0) + 13.0)), n3_35469), Value((i_35472 * num(W9_35471))), Value(({ double t66843 = (i_35472 * num(W9_35471)); (t66843 + (num(W9_35471) * (0.82 + (0.18 * num(f4049(1.0, w_35468, k_35473, n3_35469)))))); }))});
}
// marks2 129326
Value f4070(Value w_35663, Value land2_35664, Value a2_35665, Value b_35666, Value fine2_35667) { Globals& G = *now_; 
Value l_35668 = Value(array());
for (Walk t67129((truthy(get(w_35663, NM(482), SITE(41163))) ? G.NONE4_4178 : ({ const Value t67130 = w_35663; ({ const Value t67131[] = {Value((num(a2_35665) - 180.0)), add(b_35666, Value(180.0)), TX(495)}; invoke(t67130, NM(100), SITE(41162), t67131, uint32_t(3)); }); }))); t67129.next();) { Value q2_35669 = t67129.now();
{
for (Walk t67132(listed({listed({get(q2_35669, NM(103), SITE(41164)), Value(1.0)}), listed({get(q2_35669, NM(101), SITE(41165)), Value((-1.0))})})); t67132.next();) { const Value t67133 = listOf(t67132.now()); Value m3_35670 = element(t67133, 0.0); Value dir_35671 = element(t67133, 1.0);
for (Walk t67134(row({-14.0, -8.0, -3.5, -0.01, 0.01, 1.99, 2.01, 7.0, 15.0, 25.0})); t67134.next();) { Value e_35672 = t67134.now();
(void)({ const Value t67135 = l_35668; ({ const Value t67136[] = {add(m3_35670, Value((num(dir_35671) * num(e_35672))))}; invoke(t67135, NM(2), SITE(41166), t67136, uint32_t(1)); }); });
}
}
if ((!truthy(get(q2_35669, NM(137), SITE(41167))) && less(get(q2_35669, NM(718), SITE(41168)), Value(4.0), 1))) {
(void)({ const Value t67137 = l_35668; ({ Arr* t67138 = array(1); spread(t67138, ({ const Value t67139 = f4197(land2_35664, q2_35669); ({ const Value t67140[] = {Value(function(w4071, "", 2, {fine2_35667}, 2))}; invoke(t67139, NM(70), SITE(41169), t67140, uint32_t(1)); }); })); const Value t67138r = invoke(t67137, NM(2), SITE(41170), t67138->a, uint32_t(t67138->n)); keep(t67138); t67138r; }); });
}
}
}
return l_35668;
}
// function 130114
Value w4212(const Call& c) { (void)c;   const Value r4_36504 = c.fn->held_()[0]; Box* m3_36566 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36485 = c.fn->held_()[2]; Box* i_36503 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36499 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36501 = c.fn->held_()[5];  Value e_36568 = c[0]; 
return f4210(add(e_36568, Value((40.0 * num(m3_36566->v)))), sd_36485, i_36503, j_36499, side8_36501);
}
// function 130592
Value w4311(const Call& c) { (void)c;   const double f3_37289 = num(c.fn->held_()[0]);  Value t_37290 = c[0]; 
return Value((num(t_37290) * f3_37289));
}
// band7 132004
Value f4395(Value e_37936, Value s0_37937, Value s1_37938, Value h0_37939, Value h1_37940, double d0_37941, double d1_37942, Value c0_37943, Value c1_37944, double k_37945, double grit_37946, Value L5_37876, Value C7_37883, Value sc_37875, Value out10_37877, Value t_37878, Value K2_37882) { if (missing(k_37945)) k_37945 = 18.0; if (missing(grit_37946)) grit_37946 = 0.0; 
Value p_37947 = f4385(s0_37937, C7_37883, sc_37875, out10_37877); Value q2_37948 = f4385(s1_37938, C7_37883, sc_37875, out10_37877); Value A3_37949 = f4386(p_37947, Value(({ Value t71260 = f4387(p_37947, e_37936); (num(t71260) - (num(e_37936) * d0_37941)); })), h0_37939, out10_37877); Value B14_37950 = f4386(q2_37948, Value(({ Value t71261 = f4387(q2_37948, e_37936); (num(t71261) - (num(e_37936) * d0_37941)); })), h0_37939, out10_37877); Value D11_37951 = f4386(q2_37948, Value(({ Value t71262 = f4387(q2_37948, e_37936); (num(t71262) - (num(e_37936) * d1_37942)); })), h1_37940, out10_37877); Value E2_37952 = f4386(p_37947, Value(({ Value t71263 = f4387(p_37947, e_37936); (num(t71263) - (num(e_37936) * d1_37942)); })), h1_37940, out10_37877); double a0_37953 = (truthy(grit_37946) ? f4394(s0_37937, t_37878, K2_37882) : 0.0); double a1_37954 = (truthy(grit_37946) ? f4394(s1_37938, t_37878, K2_37882) : 0.0); Value g0_37955 = (truthy(grit_37946) ? h0_37939 : Value(0.0)); Value g1_37956 = (truthy(grit_37946) ? h1_37940 : Value(0.0));
(void)({ const Value t71264 = L5_37876; ({ const Value t71265[] = {A3_37949, c0_37943, Value(k_37945), Value(a0_37953), g0_37955}; invoke(t71264, NM(716), SITE(43907), t71265, uint32_t(5)); }); });
(void)({ const Value t71266 = L5_37876; ({ const Value t71267[] = {B14_37950, c1_37944, Value(k_37945), Value(a1_37954), g0_37955}; invoke(t71266, NM(716), SITE(43908), t71267, uint32_t(5)); }); });
(void)({ const Value t71268 = L5_37876; ({ const Value t71269[] = {D11_37951, c1_37944, Value(k_37945), Value(a1_37954), g1_37956}; invoke(t71268, NM(716), SITE(43909), t71269, uint32_t(5)); }); });
(void)({ const Value t71270 = L5_37876; ({ const Value t71271[] = {A3_37949, c0_37943, Value(k_37945), Value(a0_37953), g0_37955}; invoke(t71270, NM(716), SITE(43910), t71271, uint32_t(5)); }); });
(void)({ const Value t71272 = L5_37876; ({ const Value t71273[] = {D11_37951, c1_37944, Value(k_37945), Value(a1_37954), g1_37956}; invoke(t71272, NM(716), SITE(43911), t71273, uint32_t(5)); }); });
(void)({ const Value t71274 = L5_37876; ({ const Value t71275[] = {E2_37952, c0_37943, Value(k_37945), Value(a0_37953), g1_37956}; invoke(t71274, NM(716), SITE(43912), t71275, uint32_t(5)); }); });
return undefined;
}
// band6 135109
Value f4532(Value S44_39029, Value L5_39030, Value p_39031, Value at19_39032, double o_39033, double w_39034, double d_39035, Value y02_39036, Value y12_39037, Value tilt2_39038, Value col_39039) { Globals& G = *now_; 
Value a2_39040 = ({ const Value t72434 = S44_39029; ({ const Value t72435[] = {p_39031, Value(0.02)}; invoke(t72434, NM(158), SITE(44395), t72435, uint32_t(2)); }); }); Value b_39041 = ({ const Value t72436 = S44_39029; ({ const Value t72437[] = {p_39031, Value((-d_39035))}; invoke(t72436, NM(158), SITE(44396), t72437, uint32_t(2)); }); }); double l_39042 = (o_39033 - (w_39034 / 2.0)); double r4_39043 = (o_39033 + (w_39034 / 2.0)); double k_39044 = ((o_39033 > 0.0) ? 1.0 : (-1.0)); double hl_39045 = (((-num(tilt2_39038)) * k_39044) / 2.0); double hr_39046 = ((num(tilt2_39038) * k_39044) / 2.0);
(void)({ const Value t72438 = L5_39030; ({ const Value t72439[] = {f4533(a2_39040, l_39042, add(y02_39036, Value(hl_39045)), at19_39032, p_39031), f4533(a2_39040, r4_39043, add(y02_39036, Value(hr_39046)), at19_39032, p_39031), f4533(a2_39040, r4_39043, add(y12_39037, Value(hr_39046)), at19_39032, p_39031), f4533(a2_39040, l_39042, add(y12_39037, Value(hl_39045)), at19_39032, p_39031), ({ const Value t72440[] = {col_39039, Value(0.86)}; call(G.dim11_4437, undefined, t72440, uint32_t(2)); }), Value(3.0)}; invoke(t72438, NM(1749), SITE(44397), t72439, uint32_t(6)); }); });
if ((o_39033 > 0.0)) {
(void)({ const Value t72441 = L5_39030; ({ const Value t72442[] = {f4533(b_39041, l_39042, add(y02_39036, Value(hl_39045)), at19_39032, p_39031), f4533(a2_39040, l_39042, add(y02_39036, Value(hl_39045)), at19_39032, p_39031), f4533(a2_39040, l_39042, add(y12_39037, Value(hl_39045)), at19_39032, p_39031), f4533(b_39041, l_39042, add(y12_39037, Value(hl_39045)), at19_39032, p_39031), ({ const Value t72443[] = {col_39039, Value(0.72)}; call(G.dim11_4437, undefined, t72443, uint32_t(2)); }), Value(3.0)}; invoke(t72441, NM(1749), SITE(44398), t72442, uint32_t(6)); }); });
} else {
(void)({ const Value t72444 = L5_39030; ({ const Value t72445[] = {f4533(a2_39040, r4_39043, add(y02_39036, Value(hr_39046)), at19_39032, p_39031), f4533(b_39041, r4_39043, add(y02_39036, Value(hr_39046)), at19_39032, p_39031), f4533(b_39041, r4_39043, add(y12_39037, Value(hr_39046)), at19_39032, p_39031), f4533(a2_39040, r4_39043, add(y12_39037, Value(hr_39046)), at19_39032, p_39031), ({ const Value t72446[] = {col_39039, Value(0.72)}; call(G.dim11_4437, undefined, t72446, uint32_t(2)); }), Value(3.0)}; invoke(t72444, NM(1749), SITE(44399), t72445, uint32_t(6)); }); });
}
(void)({ const Value t72447 = L5_39030; ({ const Value t72448[] = {f4533(b_39041, r4_39043, add(y02_39036, Value(hr_39046)), at19_39032, p_39031), f4533(b_39041, l_39042, add(y02_39036, Value(hl_39045)), at19_39032, p_39031), f4533(b_39041, l_39042, add(y12_39037, Value(hl_39045)), at19_39032, p_39031), f4533(b_39041, r4_39043, add(y12_39037, Value(hr_39046)), at19_39032, p_39031), ({ const Value t72449[] = {col_39039, Value(0.8)}; call(G.dim11_4437, undefined, t72449, uint32_t(2)); }), Value(3.0)}; invoke(t72447, NM(1749), SITE(44400), t72448, uint32_t(6)); }); });
return undefined;
}
// function 137225
Value w4579(const Call& c) { (void)c;   const Value base11_39480 = c.fn->held_()[0];  Value s2_39484 = c[0]; 
return Value(!truthy(({ const Value t73417 = base11_39480; ({ const Value t73418[] = {s2_39484}; invoke(t73417, NM(84), SITE(45159), t73418, uint32_t(1)); }); })));
}
// rest2 137405
Value f4594(Value s2_39560) { Globals& G = *now_; 
Value u_39561 = get(s2_39560, NM(176), SITE(45387));
if ((equal(get(u_39561, NM(1869), SITE(45388)), TX(2612)) && !truthy(get(u_39561, NM(76), SITE(45389))))) {
(void)f4594(u_39561);
}
(void)({ const bool t73626 = true; set(s2_39560, NM(76), Value(t73626), SITE(45390)); t73626; });
bool small11_39562 = (less(get(s2_39560, NM(4), SITE(45391)), Value(1.7), 0) && !truthy(get(s2_39560, NM(565), SITE(45392)))); Value mid6_39563 = ({ Value t73627 = get(u_39561, NM(129), SITE(45393)); add(t73627, Value((num(get(u_39561, NM(1074), SITE(45394))) / 2.0))); });
if (small11_39562) {
{
(void)({ const double t73628 = Jmin(num(get(s2_39560, NM(4), SITE(45395))), 1.2); set(s2_39560, NM(1074), Value(t73628), SITE(45396)); t73628; });
(void)({ const Value t73634 = ({ const Value t73629[] = {({ const Value t73630[] = {u_39561, Value(({ Value t73631 = add(get(s2_39560, NM(368), SITE(45397)), Value(0.3)); Jmin(num(t73631), num((truthy(get(u_39561, NM(565), SITE(45400))) ? get(get(u_39561, NM(565), SITE(45398)), NM(369), SITE(45399)) : Value(0.0)))); }))}; call(G.lean2_4511, undefined, t73630, uint32_t(2)); }), get(u_39561, NM(129), SITE(45401)), Value(({ Value t73633 = ({ Value t73632 = get(u_39561, NM(129), SITE(45402)); add(t73632, get(u_39561, NM(1074), SITE(45403))); }); (num(t73633) - num(get(s2_39560, NM(1074), SITE(45404)))); }))}; call(G.clamp4_264, undefined, t73629, uint32_t(3)); }); set(s2_39560, NM(129), t73634, SITE(45405)); t73634; });
if (truthy(({ const Value t73636 = get(u_39561, NM(565), SITE(45406)); !truthy(t73636) ? t73636 : Value(({ Value t73635 = get(s2_39560, NM(368), SITE(45407)); less(t73635, Value((num(get(get(u_39561, NM(565), SITE(45408)), NM(369), SITE(45409))) - 0.8)), 1); })); }))) {
(void)({ const double t73637 = (num(mid6_39563) - (num(get(s2_39560, NM(1074), SITE(45410))) / 2.0)); set(s2_39560, NM(129), Value(t73637), SITE(45411)); t73637; });
}
if (!truthy(get(u_39561, NM(565), SITE(45412)))) {
(void)({ const double t73638 = (num(mid6_39563) - (num(get(s2_39560, NM(1074), SITE(45413))) / 2.0)); set(s2_39560, NM(129), Value(t73638), SITE(45414)); t73638; });
}
return undefined;
}
}
if (truthy(({ const Value t73643 = ({ const Value t73642 = ({ const Value t73640 = get(u_39561, NM(565), SITE(45415)); !truthy(t73640) ? t73640 : Value(({ Value t73639 = get(s2_39560, NM(368), SITE(45416)); less(t73639, Value((num(get(get(u_39561, NM(565), SITE(45417)), NM(369), SITE(45418))) - 0.3)), 0); })); }); !truthy(t73642) ? t73642 : Value(({ Value t73641 = get(s2_39560, NM(4), SITE(45419)); less(t73641, Value((0.7 * num(get(u_39561, NM(4), SITE(45420))))), 0); })); }); !truthy(t73643) ? t73643 : Value(!equal(get(get(u_39561, NM(565), SITE(45421)), NM(83), SITE(45422)), TX(143))); }))) {
{
(void)({ const double t73646 = ({ Value t73645 = get(u_39561, NM(129), SITE(45423)); Jmax(num(t73645), num(({ const Value t73644[] = {u_39561, get(s2_39560, NM(368), SITE(45424))}; call(G.lean2_4511, undefined, t73644, uint32_t(2)); }))); }); set(s2_39560, NM(129), Value(t73646), SITE(45425)); t73646; });
(void)({ const double t73647 = Jmax(0.5, (num(mid6_39563) - num(get(s2_39560, NM(129), SITE(45426))))); set(s2_39560, NM(1074), Value(t73647), SITE(45427)); t73647; });
(void)({ const bool t73648 = true; set(s2_39560, NM(1876), Value(t73648), SITE(45428)); t73648; });
return undefined;
}
}
if (({ Value t73649 = get(s2_39560, NM(4), SITE(45429)); less(t73649, Value((0.82 * num(get(u_39561, NM(4), SITE(45430))))), 0); })) {
{
(void)({ const double t73652 = ({ Value t73651 = get(s2_39560, NM(1074), SITE(45431)); Jmin(num(t73651), ({ Value t73650 = get(u_39561, NM(1074), SITE(45432)); (num(t73650) * (less(get(s2_39560, NM(4), SITE(45433)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_39560, NM(1074), Value(t73652), SITE(45434)); t73652; });
(void)({ const double t73653 = (num(mid6_39563) - (num(get(s2_39560, NM(1074), SITE(45435))) / 2.0)); set(s2_39560, NM(129), Value(t73653), SITE(45436)); t73653; });
}
} else {
{
(void)({ const Value t73654 = get(u_39561, NM(1074), SITE(45437)); set(s2_39560, NM(1074), t73654, SITE(45438)); t73654; });
(void)({ const Value t73655 = get(u_39561, NM(129), SITE(45439)); set(s2_39560, NM(129), t73655, SITE(45440)); t73655; });
}
}
return undefined;
}
// order 137431
Value f4595(Value l_39564) { Globals& G = *now_; 
Value g_39565 = ({ const Value t73656 = l_39564; ({ const Value t73657[] = {Value(function(w4596, "", 1, {}, 2))}; invoke(t73656, NM(70), SITE(45441), t73657, uint32_t(1)); }); });
{ double i_39569 = (num(lengthOf(g_39565, SITE(45442))) - 1.0);
for (; (i_39569 >= 0.0); (i_39569 = (i_39569 - 1.0))) {
{
Value s2_39570 = element(g_39565, i_39569);
double b_39571 = 0.0;
{ double e_39572 = (i_39569 + 1.0);
for (; ({ double t73660 = e_39572; less(Value(t73660), lengthOf(g_39565, SITE(45443)), 0); }); (e_39572 = (e_39572 + 1.0))) {
{
Value q2_39573 = element(g_39565, e_39572); Value c2_39574 = ({ const Value t73661[] = {get(s2_39570, NM(321), SITE(45444)), get(s2_39570, NM(322), SITE(45445)), get(q2_39573, NM(321), SITE(45446)), get(q2_39573, NM(322), SITE(45447))}; call(G.cross4_4505, undefined, t73661, uint32_t(4)); });
if (less(c2_39574, Value(0.2), 2)) {
continue;
}
if ((less(c2_39574, Value((0.8 * ({ Value t73662 = get(s2_39570, NM(4), SITE(45448)); Jmin(num(t73662), num(get(q2_39573, NM(4), SITE(45449)))); }))), 1) && (((equal(get(q2_39573, NM(83), SITE(45450)), TX(143)) && ({ Value t73663 = get(s2_39570, NM(140), SITE(45451)); less(t73663, Value((0.5 * num(get(q2_39573, NM(140), SITE(45452))))), 0); })) && ({ Value t73664 = get(s2_39570, NM(4), SITE(45453)); less(t73664, Value((num(get(q2_39573, NM(4), SITE(45454))) * 0.7)), 1); })) || ((equal(get(s2_39570, NM(83), SITE(45455)), TX(143)) && ({ Value t73665 = get(q2_39573, NM(140), SITE(45456)); less(t73665, Value((0.5 * num(get(s2_39570, NM(140), SITE(45457))))), 0); })) && ({ Value t73666 = get(q2_39573, NM(4), SITE(45458)); less(t73666, Value((num(get(s2_39570, NM(4), SITE(45459))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_39573, NM(83), SITE(45460)), TX(143))) {
{
(void)({ const double t73668 = ({ Value t73667 = get(s2_39570, NM(1074), SITE(45461)); Jmax(num(t73667), (num(get(q2_39573, NM(1074), SITE(45462))) * 0.8)); }); set(s2_39570, NM(1074), Value(t73668), SITE(45463)); t73668; });
(void)(b_39571 = ({ double t73671 = b_39571; Jmax(t73671, num(({ Value t73670 = get(q2_39573, NM(129), SITE(45464)); add(t73670, Value((({ Value t73669 = get(q2_39573, NM(1074), SITE(45465)); (num(t73669) - num(get(s2_39570, NM(1074), SITE(45466)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t73673 = ({ Value t73672 = get(q2_39573, NM(1074), SITE(45467)); Jmax(num(t73672), (num(get(s2_39570, NM(1074), SITE(45468))) * 0.8)); }); set(q2_39573, NM(1074), Value(t73673), SITE(45469)); t73673; });
(void)(b_39571 = ({ double t73676 = b_39571; Jmax(t73676, num(({ Value t73675 = get(q2_39573, NM(129), SITE(45470)); add(t73675, Value((({ Value t73674 = get(q2_39573, NM(1074), SITE(45471)); (num(t73674) - num(get(s2_39570, NM(1074), SITE(45472)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_39574, Value((0.45 * num(get(s2_39570, NM(4), SITE(45473))))), 1) && !(({ Value t73677 = get(q2_39573, NM(140), SITE(45474)); less(t73677, Value((0.55 * num(get(s2_39570, NM(140), SITE(45475))))), 0); }) && ({ Value t73678 = get(q2_39573, NM(4), SITE(45476)); less(t73678, Value((0.5 * num(get(s2_39570, NM(4), SITE(45477))))), 0); })))) {
(void)(b_39571 = ({ double t73680 = b_39571; Jmax(t73680, num(add(({ Value t73679 = get(q2_39573, NM(129), SITE(45478)); add(t73679, get(q2_39573, NM(1074), SITE(45479))); }), Value(0.8)))); }));
} else {
if (((({ Value t73681 = get(q2_39573, NM(4), SITE(45480)); less(t73681, Value((0.6 * num(get(s2_39570, NM(4), SITE(45481))))), 0); }) && less(c2_39574, Value((0.8 * num(get(q2_39573, NM(4), SITE(45482))))), 1)) && ({ Value t73682 = get(q2_39573, NM(140), SITE(45483)); less(t73682, Value((0.8 * num(get(s2_39570, NM(140), SITE(45484))))), 0); }))) {
(void)({ const Value t73683 = s2_39570; set(q2_39573, NM(682), t73683, SITE(45485)); t73683; });
}
}
}
} }
(void)({ const double t73684 = b_39571; set(s2_39570, NM(129), Value(t73684), SITE(45486)); t73684; });
}
} }
for (Walk t73685(g_39565); t73685.next();) { Value q2_39575 = t73685.now();
if (truthy(({ const Value t73686 = get(q2_39575, NM(682), SITE(45487)); !truthy(t73686) ? t73686 : Value(equal(get(q2_39575, NM(129), SITE(45488)), Value(0.0))); }))) {
{
(void)({ const double t73688 = ({ Value t73687 = get(q2_39575, NM(1074), SITE(45489)); Jmin(num(t73687), (less(get(q2_39575, NM(140), SITE(45491)), Value(14.0), 1) ? Jmax(1.8, num(get(q2_39575, NM(4), SITE(45490)))) : 1.8)); }); set(q2_39575, NM(1074), Value(t73688), SITE(45492)); t73688; });
(void)({ const double t73690 = ({ Value t73689 = get(get(q2_39575, NM(682), SITE(45493)), NM(129), SITE(45494)); (num(t73689) - num(get(q2_39575, NM(1074), SITE(45495)))); }); set(q2_39575, NM(129), Value(t73690), SITE(45496)); t73690; });
}
}
}
double base11_39566 = num(({ const Value t73691 = global(NM(14), SITE(45497)); ({ Arr* t73692 = array(2); t73692->push(Value(0.0)); spread(t73692, ({ const Value t73693 = g_39565; ({ const Value t73694[] = {Value(function(w4597, "", 1, {}, 2))}; invoke(t73693, NM(16), SITE(45498), t73694, uint32_t(1)); }); })); const Value t73692r = invoke(t73691, NM(134), SITE(45499), t73692->a, uint32_t(t73692->n)); keep(t73692); t73692r; }); }));
for (Walk t73695(g_39565); t73695.next();) { Value s2_39577 = t73695.now();
(void)({ const Value t73696 = s2_39577; const Value t73698 = get(t73696, NM(129), SITE(45500)); const double t73699 = (num(t73698) - base11_39566); set(t73696, NM(129), Value(t73699), SITE(45501)); t73699; });
}

for (Walk t73700(l_39564); t73700.next();) { Value s2_39581 = t73700.now();
if (equal(get(s2_39581, NM(1869), SITE(45502)), TX(2612))) {
(void)f4598(s2_39581);
}
}
for (Walk t73701(l_39564); t73701.next();) { Value s2_39582 = t73701.now();
if (equal(get(s2_39582, NM(1869), SITE(45503)), TX(2611))) {
{
Value u_39583 = ({ const Value t73702 = g_39565; ({ const Value t73703[] = {Value(function(w4599, "", 1, {s2_39582}, 2))}; invoke(t73702, NM(208), SITE(45504), t73703, uint32_t(1)); }); });
(void)({ const double t73704 = (truthy(u_39583) ? (num(get(u_39583, NM(129), SITE(45505))) - 0.5) : 0.0); set(s2_39582, NM(129), Value(t73704), SITE(45506)); t73704; });
}
}
}
return undefined;
}
// e 138011
double f4709(Value z_40136, Value card5_40099, double k_40105, double q2_40111) { 
return Jround((((num(z_40136) - num(get(card5_40099, NM(321), SITE(46230)))) * k_40105) / q2_40111));
}
// at 138316
Value w4748(const Call& c) { (void)c;   const Value at19_40353 = c.fn->held_()[0]; const Value y02_40387 = c.fn->held_()[1]; const Value out10_40343 = c.fn->held_()[2]; const Value off3_40345 = c.fn->held_()[3]; const Value sg_40349 = c.fn->held_()[4]; const Value cols3_40351 = c.fn->held_()[5]; const Value sc_40341 = c.fn->held_()[6]; const Value M7_40350 = c.fn->held_()[7];  Value x_40390 = c[0]; Value y_40391 = c[1]; Value b_40392 = c[2]; 
Value q2_40393 = f4742(x_40390, b_40392, off3_40345, sg_40349, cols3_40351, sc_40341, M7_40350, out10_40343);
return listed({element(q2_40393, 0.0), add(Value((num(y02_40387) - num(get(out10_40343, NM(8), SITE(46457))))), y_40391), element(q2_40393, 1.0)});
}
// function 139692
Value w4856(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_40850 = c.fn->held_()[0]; const Value cache2_40855 = c.fn->held_()[1]; const Value sc_40848 = c.fn->held_()[2]; const Value S03_40852 = c.fn->held_()[3];  Value v_41041 = c[0]; 
return ({ Value t76262 = element(v_41041, 0.0); double t76263 = ({ double t76261 = (G.EL2_4600 - 0.15); (t76261 - num(element(v_41041, 2.0))); }); f4847(t76262, Value(t76263), element(v_41041, 1.0), out10_40850, cache2_40855, sc_40848, S03_40852); });
}
// dim15 140120
Value f4899(Value c2_41378, double f3_41379) { 
return listed({Value((num(element(c2_41378, 0.0)) * f3_41379)), Value((num(element(c2_41378, 1.0)) * f3_41379)), Value((num(element(c2_41378, 2.0)) * f3_41379))});
}
// wire3 140311
Value f4925(Value V5_41549, Value a2_41550, Value b_41551, Value sag_41552, double n3_41553) { Globals& G = *now_; 

{ double e_41559 = 0.0;
for (; (e_41559 < n3_41553); (e_41559 = (e_41559 + 1.0))) {
{
Value p_41560 = f4926((e_41559 / n3_41553), a2_41550, b_41551, sag_41552); Value q2_41561 = f4926(((e_41559 + 1.0) / n3_41553), a2_41550, b_41551, sag_41552);
(void)({ const Value t77059[] = {V5_41549, f4927(p_41560, (-0.26)), f4927(q2_41561, (-0.26)), f4927(q2_41561, 0.26), f4927(p_41560, 0.26), element(G.WIRE_4652, 0.0), Value(0.3), element(G.WIRE_4652, 1.0), Value(0.7)}; call(G.quad_4655, undefined, t77059, uint32_t(9)); });
}
} }
return undefined;
}
// function 144029
Value w5052(const Call& c) { (void)c;   const Value n4_42331 = c.fn->held_()[0]; const Value K2_42304 = c.fn->held_()[1]; const double back6_42306 = num(c.fn->held_()[2]);  Value w_42332 = c[0]; 
return made(SHAPE(754), {Value(((num(({ Value t78044 = (truthy(n4_42331) ? element(get(element(get(K2_42304, NM(798), SITE(48529)), 0.0), NM(418), SITE(48530)), 0.0) : Value(0.0)); add(t78044, element(w_42332, 0.0)); })) * 100.0) - back6_42306)), Value((num(element(w_42332, 1.0)) * 100.0))});
}
// pipe6 144467
bool f5126(double z_42767, double y_42768, Value pz_42691, Value py2_42692) { 
return (less(Value(z_42767), pz_42691, 0) && less(Value(y_42768), py2_42692, 0));
}
// first4 144588
Value f5164(double s2_42892, Value Y_42878, Value len3_42430, Value back0_42684, Value base11_42675, Value O2_42671, Box* topH_42467, Value E2_42415, Box* hem_42681, Value roof6_42676, Value bay4_42677) { 
Value l_42893 = ({ const Value t79529 = Y_42878; ({ const Value t79530[] = {Value(function(w5165, "", 0, {}, 2))}; invoke(t79529, NM(16), SITE(49354), t79530, uint32_t(1)); }); }); double m4_42894 = std::ceil(((num(len3_42430) - num(back0_42684)) * 2.0));
Value left_42895 = lengthOf(l_42893, SITE(49355));
{ double i_42896 = 0.0;
for (; truthy(({ const bool t79532 = (i_42896 < m4_42894); !t79532 ? Value(t79532) : left_42895; })); (i_42896 = (i_42896 + 1.0))) {
{
Value z_42897 = add(back0_42684, Value((((s2_42892 > 0.0) ? i_42896 : ((m4_42894 - 1.0) - i_42896)) / 2.0))); const Value t79533 = listOf(f5119(z_42897, O2_42671, len3_42430, topH_42467, base11_42675, E2_42415, hem_42681, roof6_42676, bay4_42677)); Value t_42898 = element(t79533, 0.0); Value b_42899 = element(t79533, 1.0);
{ double j_42900 = Jmax(0.0, std::ceil(((num(b_42899) - 1.0) - num(base11_42675))));
for (; (({ double t79535 = j_42900; less(Value(t79535), lengthOf(l_42893, SITE(49356)), 0); }) && less(element(Y_42878, j_42900), t_42898, 2)); (j_42900 = (j_42900 + 1.0))) {
if (equal(element(l_42893, j_42900), null)) {
{
(void)({ double t79539 = j_42900; ({ const Value t79538 = ({ const Value t79536 = O2_42671; ({ const Value t79537[] = {element(Y_42878, j_42900), z_42897, Value(s2_42892)}; invoke(t79536, NM(1188), SITE(49357), t79537, uint32_t(3)); }); }); put(l_42893, Value(t79539), t79538); t79538; }); });
(left_42895 = Value((num(left_42895) - 1.0)));
}
}
} }
}
} }
return l_42893;
}
// function 145827
Value w5281(const Call& c) { (void)c;   const Value top3_43560 = c.fn->held_()[0]; const Value c2_43578 = c.fn->held_()[1];  Value i_43579 = c[0]; 
return (less(i_43579, lengthOf(top3_43560, SITE(49580)), 0) ? c2_43578 : lengthOf(top3_43560, SITE(49579)));
}
// pools3 147508
Value f5305(Value A3_43781, Value s2_43782, double from4_43783, double rain2_43784, Value L5_43785) { Globals& G = *now_; 
Value X_43786 = get(get(A3_43781, NM(4), SITE(49766)), NM(693), SITE(49767));
if (truthy(({ const Value t80317 = ({ const bool t80316 = !truthy(({ Value t80314; t80314 = ({ const Value t80315 = X_43786; if (t80315.none()) goto L80313; get(t80315, NM(1977), SITE(49768)); }); L80313: t80314; })); t80316 ? Value(t80316) : get(get(A3_43781, NM(4), SITE(49769)), NM(482), SITE(49770)); }); truthy(t80317) ? t80317 : get(A3_43781, NM(606), SITE(49771)); }))) {
return undefined;
}
Value l_43787 = ({ const Value t80318 = X_43786; ({ const Value t80319[] = {Value(from4_43783), add(s2_43782, Value(G.SEEN5_4880))}; invoke(t80318, NM(1977), SITE(49772), t80319, uint32_t(2)); }); }); Value f3_43788 = ({ const Value t80320 = X_43786; ({ const Value t80321[] = {Value(from4_43783), add(s2_43782, Value(G.SEEN5_4880))}; invoke(t80320, NM(1978), SITE(49773), t80321, uint32_t(2)); }); }); Value gl_43789 = get(A3_43781, NM(522), SITE(49774)); Value g_43790 = get(gl_43789, NM(127), SITE(49775)); Value T6_43791 = get(A3_43781, NM(1556), SITE(49776)); Value E2_43792 = get(A3_43781, NM(287), SITE(49777));
(void)({ const Value t80322 = l_43787; set(A3_43781, NM(1979), t80322, SITE(49778)); t80322; });
if ((!truthy(lengthOf(l_43787, SITE(49779))) && !truthy(lengthOf(f3_43788, SITE(49780))))) {
return undefined;
}
Box* n3_43793 = box(Value(0.0));


for (Walk t80323(l_43787); t80323.next();) { Value p_43823 = t80323.now();
{
Value L6_43824 = ({ Value t80324 = get(p_43823, NM(85), SITE(49781)); add(t80324, Value(G.MORE3_4884)); }); double m3_43825 = Jmax(1.0, std::ceil(({ double t80325 = (2.0 * num(L6_43824)); (t80325 / G.STEP12_4881); })));
if (({ Value t80327 = ({ Value t80326 = n3_43793->v; add(t80326, Value(((m3_43825 * 6.0) * G.V3_4883))); }); less(t80327, lengthOf(G.B13_4886, SITE(49782)), 1); })) {
break;
}
{ double i_43826 = 0.0;
for (; (i_43826 < m3_43825); (i_43826 = (i_43826 + 1.0))) {
{
double a2_43827 = ({ double t80330 = (num(get(p_43823, NM(103), SITE(49783))) - num(L6_43824)); (t80330 + (({ double t80329 = (2.0 * num(L6_43824)); (t80329 * i_43826); }) / m3_43825)); }); double b_43828 = ({ double t80332 = (num(get(p_43823, NM(103), SITE(49784))) - num(L6_43824)); (t80332 + (({ double t80331 = (2.0 * num(L6_43824)); (t80331 * (i_43826 + 1.0)); }) / m3_43825)); });
(void)({ Value t80338 = get(p_43823, NM(7), SITE(49785)); Value t80339 = ({ Value t80333 = get(p_43823, NM(4), SITE(49786)); add(t80333, Value(G.MORE3_4884)); }); Value t80340 = ({ const Value t80334 = get(A3_43781, NM(4), SITE(49787)); ({ const Value t80335[] = {Value(a2_43827)}; invoke(t80334, NM(42), SITE(49788), t80335, uint32_t(1)); }); }); Value t80341 = ({ const Value t80336 = get(A3_43781, NM(4), SITE(49789)); ({ const Value t80337[] = {Value(b_43828)}; invoke(t80336, NM(42), SITE(49790), t80337, uint32_t(1)); }); }); Value t80342 = get(p_43823, NM(485), SITE(49791)); Value t80343 = get(p_43823, NM(85), SITE(49792)); Value t80344 = get(p_43823, NM(492), SITE(49793)); Value t80345 = get(p_43823, NM(280), SITE(49794)); Value t80346 = get(p_43823, NM(280), SITE(49795)); Value t80347 = get(p_43823, NM(103), SITE(49796)); f5307(Value(a2_43827), Value(b_43828), t80338, t80339, t80340, t80341, t80342, t80343, t80344, t80345, t80346, t80347, get(p_43823, NM(129), SITE(49797)), T6_43791, E2_43792, n3_43793); });
}
} }
}
}
double low9_43796 = ((1.05 + ({ double t80348 = (1.1 * num(get(L5_43785, NM(576), SITE(49798)))); (t80348 * (1.0 - num(get(L5_43785, NM(576), SITE(49799))))); })) / 255.0);
(void)({ const Value t80349 = g_43790; ({ const Value t80350[] = {get(g_43790, NM(1980), SITE(49800))}; invoke(t80349, NM(1826), SITE(49801), t80350, uint32_t(1)); }); });
(void)({ const Value t80351 = g_43790; ({ const Value t80352[] = {Value((-1.0)), Value((-3.0))}; invoke(t80351, NM(1981), SITE(49802), t80352, uint32_t(2)); }); });
(void)({ const Value t80353 = g_43790; ({ const Value t80354[] = {Value(false)}; invoke(t80353, NM(1827), SITE(49803), t80354, uint32_t(1)); }); });
(void)({ const Value t80355 = gl_43789; ({ const Value t80356[] = {TX(2765), made(SHAPE(787), {({ const Value t80357[] = {Value((rain2_43784 * 1.6))}; call(G.clamp4_264, undefined, t80357, uint32_t(1)); }), Value((0.26 * num(get(L5_43785, NM(576), SITE(49804))))), listed({Value((num(element(get(L5_43785, NM(579), SITE(49805)), 0.0)) * low9_43796)), Value((num(element(get(L5_43785, NM(579), SITE(49806)), 1.0)) * low9_43796)), Value((num(element(get(L5_43785, NM(579), SITE(49807)), 2.0)) * low9_43796))})})}; invoke(t80355, NM(839), SITE(49808), t80356, uint32_t(2)); }); });
(void)({ const Value t80358 = gl_43789; ({ const Value t80359[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80358, NM(76), SITE(49809), t80359, uint32_t(2)); }); });
if (truthy(n3_43793->v)) {
(void)({ const Value t80360 = gl_43789; ({ const Value t80361[] = {TX(2765), G.B13_4886, n3_43793->v}; invoke(t80360, NM(1015), SITE(49810), t80361, uint32_t(3)); }); });
}
(void)(n3_43793->v = Value(0.0));
for (Walk t80362(f3_43788); t80362.next();) { Value q2_43829 = t80362.now();
{
Value w_43830 = ({ const Value t80363 = get(A3_43781, NM(4), SITE(49811)); ({ const Value t80364[] = {get(q2_43829, NM(103), SITE(49812))}; invoke(t80363, NM(497), SITE(49813), t80364, uint32_t(1)); }); }); double r4_43831 = ({ double t80366 = G.OURS_289; (t80366 - num(({ const Value t80365[] = {w_43830}; call(G.nearOf_298, undefined, t80365, uint32_t(1)); }))); }); double left_43832 = ({ double t80368 = G.OURS_289; (t80368 - num(({ const Value t80367[] = {w_43830}; call(G.farOf_299, undefined, t80367, uint32_t(1)); }))); }); double mid6_43833 = ((r4_43831 + left_43832) / 2.0); double half6_43834 = (((r4_43831 - left_43832) / 2.0) + 12.0); double a0_43835 = Jmax(num(get(q2_43829, NM(123), SITE(49814))), from4_43783); double b0_43836 = ({ Value t80369 = get(q2_43829, NM(428), SITE(49815)); Jmin(num(t80369), num(add(s2_43782, Value(G.SEEN5_4880)))); }); double m3_43837 = Jmax(1.0, std::ceil(((b0_43836 - a0_43835) / 8.0)));
if (((b0_43836 <= a0_43835) || ({ Value t80371 = ({ Value t80370 = n3_43793->v; add(t80370, Value(((m3_43837 * 6.0) * G.V3_4883))); }); less(t80371, lengthOf(G.B13_4886, SITE(49816)), 1); }))) {
continue;
}
{ double i_43838 = 0.0;
for (; (i_43838 < m3_43837); (i_43838 = (i_43838 + 1.0))) {
{
Value a2_43839 = ({ const Value t80373[] = {Value(a0_43835), Value(b0_43836), Value((i_43838 / m3_43837))}; call(G.mix3_265, undefined, t80373, uint32_t(3)); }); Value b_43840 = ({ const Value t80374[] = {Value(a0_43835), Value(b0_43836), Value(((i_43838 + 1.0) / m3_43837))}; call(G.mix3_265, undefined, t80374, uint32_t(3)); });
(void)({ Value t80381 = get(q2_43829, NM(13), SITE(49817)); Value t80382 = get(q2_43829, NM(13), SITE(49818)); double t80383 = ({ Value t80377 = get(q2_43829, NM(13), SITE(49819)); (num(t80377) - num(({ const Value t80375 = get(A3_43781, NM(4), SITE(49820)); ({ const Value t80376[] = {a2_43839}; invoke(t80375, NM(42), SITE(49821), t80376, uint32_t(1)); }); }))); }); double t80384 = ({ Value t80380 = get(q2_43829, NM(13), SITE(49822)); (num(t80380) - num(({ const Value t80378 = get(A3_43781, NM(4), SITE(49823)); ({ const Value t80379[] = {b_43840}; invoke(t80378, NM(42), SITE(49824), t80379, uint32_t(1)); }); }))); }); double t80385 = (std::floor((num(get(q2_43829, NM(103), SITE(49825))) / 1000.0)) * 1000.0); f5307(a2_43839, b_43840, Value(mid6_43833), Value(half6_43834), t80381, t80382, Value(half6_43834), Value(1.0), Value((-1.0)), Value(t80383), Value(t80384), Value(t80385), G.NONE8_4885, T6_43791, E2_43792, n3_43793); });
}
} }
}
}
if (truthy(n3_43793->v)) {
{
(void)({ const Value t80386 = g_43790; ({ const Value t80387[] = {Value(true)}; invoke(t80386, NM(1827), SITE(49826), t80387, uint32_t(1)); }); });
(void)({ const Value t80388 = gl_43789; ({ const Value t80389[] = {TX(2765), G.B13_4886, n3_43793->v}; invoke(t80388, NM(1015), SITE(49827), t80389, uint32_t(3)); }); });
}
}
(void)({ const Value t80390 = g_43790; ({ const Value t80391[] = {get(g_43790, NM(1980), SITE(49828))}; invoke(t80390, NM(1983), SITE(49829), t80391, uint32_t(1)); }); });
(void)({ const Value t80392 = g_43790; ({ const Value t80393[] = {Value(true)}; invoke(t80392, NM(1827), SITE(49830), t80393, uint32_t(1)); }); });
return undefined;
}
// drops 148319
Value f5325(Value R6_43964, Value B14_43965) { Globals& G = *now_; 
Value sky3_43966 = (truthy(get(B14_43965, NM(664), SITE(50139))) ? listed({Value(190.0), Value(186.0), Value(172.0)}) : ({ const Value t80743 = get(B14_43965, NM(602), SITE(50137)); ({ const Value t80744[] = {Value(function(w5326, "", 1, {}, 2))}; invoke(t80743, NM(16), SITE(50138), t80744, uint32_t(1)); }); })); double at19_43967 = std::floor((num(get(R6_43964, NM(219), SITE(50140))) * 2.0)); double n3_43968 = Jround((80.0 * Jmin(1.0, (num(get(R6_43964, NM(754), SITE(50141))) * 1.2)))); Value key7_43969 = glue({Value(at19_43967), TX(67), Value(n3_43968), TX(67), ({ const Value t80747 = ({ const Value t80745 = sky3_43966; ({ const Value t80746[] = {Value(function(w5327, "", 1, {}, 2))}; invoke(t80745, NM(16), SITE(50142), t80746, uint32_t(1)); }); }); invoke(t80747, NM(17), SITE(50143), nullptr, uint32_t(0)); })});
if (equal(get(G.DROPS2_4936, NM(221), SITE(50144)), key7_43969)) {
return get(G.DROPS2_4936, NM(186), SITE(50145));
}
(void)({ const Value t80748 = key7_43969; set(G.DROPS2_4936, NM(221), t80748, SITE(50146)); t80748; });
if (!truthy(get(G.DROPS2_4936, NM(186), SITE(50147)))) {
{
Value c2_43974 = ({ Value t80752 = G.DROPS2_4936; ({ const Value t80751 = ({ const Value t80749 = global(NM(5), SITE(50148)); ({ const Value t80750[] = {TX(19)}; invoke(t80749, NM(41), SITE(50149), t80750, uint32_t(1)); }); }); set(t80752, NM(186), t80751, SITE(50150)); t80751; }); });
(void)({ const double t80753 = (G.DW_4937 * 32.0); set(c2_43974, NM(29), Value(t80753), SITE(50151)); t80753; });
(void)({ const double t80754 = (G.DH_4938 * 32.0); set(c2_43974, NM(42), Value(t80754), SITE(50152)); t80754; });
(void)({ Value t80758 = G.DROPS2_4936; ({ const Value t80757 = ({ const Value t80755 = c2_43974; ({ const Value t80756[] = {TX(20)}; invoke(t80755, NM(43), SITE(50153), t80756, uint32_t(1)); }); }); set(t80758, NM(7), t80757, SITE(50154)); t80757; }); });
(void)({ const Value t80759 = get(G.DROPS2_4936, NM(7), SITE(50155)); ({ const Value t80760[] = {Value(32.0), Value(32.0)}; invoke(t80759, NM(188), SITE(50156), t80760, uint32_t(2)); }); });
}
}
Value x_43970 = get(G.DROPS2_4936, NM(7), SITE(50157)); double t_43971 = (at19_43967 / 2.0);
(void)({ const Value t80761 = x_43970; ({ const Value t80762[] = {Value(0.0), Value(0.0), Value(G.DW_4937), Value(G.DH_4938)}; invoke(t80761, NM(1927), SITE(50158), t80762, uint32_t(4)); }); });
for (Walk t80763(listed({Value(0.0), Value(1.0)})); t80763.next();) { Value k_43975 = t80763.now();
{
(void)({ const Value t80765 = (truthy(k_43975) ? ({ const Value t80764[] = {sky3_43966, Value(0.6)}; call(G.css6_4933, undefined, t80764, uint32_t(2)); }) : TX(2767)); set(x_43970, NM(27), t80765, SITE(50159)); t80765; });
(void)({ const Value t80766 = x_43970; invoke(t80766, NM(119), SITE(50160), nullptr, uint32_t(0)); });
{ double i_43976 = 0.0;
for (; (i_43976 < n3_43968); (i_43976 = (i_43976 + 1.0))) {
{
Value e_43977 = ({ double t80770 = (t_43971 / (4.0 + (5.0 * num(({ const Value t80768[] = {Value(i_43976), Value(3.0), Value(1.0)}; call(G.hash_268, undefined, t80768, uint32_t(3)); }))))); add(Value(t80770), ({ const Value t80769[] = {Value(i_43976), Value(4.0), Value(1.0)}; call(G.hash_268, undefined, t80769, uint32_t(3)); })); }); double q2_43978 = std::floor(num(e_43977)); double u_43979 = (num(e_43977) - q2_43978); double r4_43980 = (0.07 + (0.17 * Jpow(num(({ const Value t80771[] = {Value(i_43976), Value(5.0), Value(q2_43978)}; call(G.hash_268, undefined, t80771, uint32_t(3)); })), 2.5))); double cx_43981 = ({ Value t80773 = ({ const Value t80772[] = {Value(i_43976), Value(6.0), Value(q2_43978)}; call(G.hash_268, undefined, t80772, uint32_t(3)); }); (num(t80773) * G.DW_4937); }); double cy_43982 = (({ Value t80775 = ({ const Value t80774[] = {Value(i_43976), Value(7.0), Value(q2_43978)}; call(G.hash_268, undefined, t80774, uint32_t(3)); }); (num(t80775) * G.DH_4938); }) + ((r4_43980 > 0.14) ? ((u_43979 * u_43979) * 0.9) : 0.0)); double d_43983 = (truthy(k_43975) ? (r4_43980 * 0.36) : 0.0);
(void)({ const Value t80776 = x_43970; ({ const Value t80777[] = {Value((cx_43981 + (r4_43980 * (truthy(k_43975) ? 0.5 : 1.0)))), Value((cy_43982 + d_43983))}; invoke(t80776, NM(326), SITE(50161), t80777, uint32_t(2)); }); });
(void)({ const Value t80778 = x_43970; ({ const Value t80779[] = {Value(cx_43981), Value((cy_43982 + d_43983)), Value((r4_43980 * (truthy(k_43975) ? 0.5 : 1.0))), Value(0.0), Value(7.0)}; invoke(t80778, NM(275), SITE(50162), t80779, uint32_t(5)); }); });
}
} }
(void)({ const Value t80780 = x_43970; invoke(t80780, NM(204), SITE(50163), nullptr, uint32_t(0)); });
}
}
return get(G.DROPS2_4936, NM(186), SITE(50164));
}
// tone3 154313
Value f5363(double v_44379, Value light5_44365, Value c2_44373) { 
return ({ const Value t81689 = light5_44365; ({ const Value t81690[] = {({ const Value t81691 = c2_44373; ({ const Value t81692[] = {Value(function(w5364, "", 1, {Value(v_44379)}, 2))}; invoke(t81691, NM(16), SITE(50780), t81692, uint32_t(1)); }); })}; invoke(t81689, NM(193), SITE(50781), t81690, uint32_t(1)); }); });
}
// steps3 170889
Value f5649(Value k_45817, Value done2_45818, Value at19_45819, Value keep4_45820, Box* money2_45461) { Globals& G = *now_; 
return made(SHAPE(871), {TX(3222), TX(3099), ({ const Value t84563 = get(element(G.KITS_130, k_45817), NM(869), SITE(53261)); ({ const Value t84564[] = {Value(function(w5650, "", 1, {keep4_45820, Value(reinterpret_cast<uint64_t>(money2_45461), 0), done2_45818, at19_45819}, 2))}; invoke(t84563, NM(16), SITE(53262), t84564, uint32_t(1)); }); }), Value(array())});
}
// function 172992
Value w5806(const Call& c) { (void)c;   const Value trip4_46352 = c.fn->held_()[0];  Value k2_46385 = c[0]; 
return ({ const Value t86134 = ({ const Value t86133 = get(trip4_46352, NM(2122), SITE(54719)); truthy(t86133) ? t86133 : Value(array()); }); ({ const Value t86135[] = {k2_46385}; invoke(t86134, NM(443), SITE(54720), t86135, uint32_t(1)); }); });
}
// still7 176377
Value f6025(Value x_47178, Value V5_47179, Value P15_47180, Value s2_47181) { Globals& G = *now_; 
const Value t89010 = V5_47179; needObject(t89010); Value k_47182 = get(t89010, NM(152), SITE(57448)); Value X_47183 = get(t89010, NM(477), SITE(57449)); Value g_47184 = get(t89010, NM(8), SITE(57450)); Value w_47185 = get(t89010, NM(4), SITE(57451)); Value h4_47186 = get(t89010, NM(140), SITE(57452)); Value B14_47187 = get(V5_47179, NM(481), SITE(57453)); Value p_47188 = ({ const Value t89011[] = {x_47178, k_47182}; construct(G.Pen2_2405, t89011, uint32_t(2)); }); Value R6_47189 = ({ const Value t89012[] = {Value(11.0)}; call(G.rng2_6000, undefined, t89012, uint32_t(1)); }); double top3_47190 = ({ double t89013 = (num(g_47184) - (0.42 * num(k_47182))); (t89013 - (G.HIGH7_5998 * num(k_47182))); }); double y02_47191 = Jmax(0.0, top3_47190);
Value G22_47192 = undefined;
(void)({ const Value t89014 = TX(4112); set(x_47178, NM(27), t89014, SITE(57454)); t89014; });
(void)({ const Value t89015 = x_47178; ({ const Value t89016[] = {Value(0.0), Value(0.0), w_47185, B14_47187}; invoke(t89015, NM(46), SITE(57455), t89016, uint32_t(4)); }); });
double bh_47193 = (0.075 * num(k_47182)); double bw_47194 = (0.25 * num(k_47182)); double rows6_47195 = std::ceil(((num(B14_47187) - y02_47191) / bh_47193));
{ double r4_47198 = 0.0;
for (; (r4_47198 < rows6_47195); (r4_47198 = (r4_47198 + 1.0))) {
{ double q2_47199 = (-1.0);
for (; ({ double t89019 = (q2_47199 * bw_47194); less(Value(t89019), add(w_47185, Value(bw_47194)), 0); }); (q2_47199 = (q2_47199 + 1.0))) {
{
double a2_47200 = ({ double t89020 = (q2_47199 * bw_47194); (t89020 + (truthy(double(i32(r4_47198) & i32(1.0))) ? (bw_47194 / 2.0) : 0.0)); }); double b_47201 = (num(B14_47187) - ((r4_47198 + 1.0) * bh_47193)); Value u_47202 = call(R6_47189, undefined, nullptr, uint32_t(0)); bool low9_47203 = ((r4_47198 * 0.075) < 1.24);
(void)({ const Value t89021 = (low9_47203 ? glue({TX(470), Value(double(i32((52.0 + (num(u_47202) * 15.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_47202) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((64.0 + (num(u_47202) * 12.0))) | i32(0.0))), TX(22)}) : glue({TX(470), Value(double(i32((104.0 + (num(u_47202) * 34.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_47202) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((54.0 + (num(u_47202) * 16.0))) | i32(0.0))), TX(22)})); set(x_47178, NM(27), t89021, SITE(57456)); t89021; });
(void)({ const Value t89022 = x_47178; ({ const Value t89023[] = {Value((a2_47200 + 0.5)), Value((b_47201 + 0.5)), Value((bw_47194 - 1.0)), Value((bh_47193 - 1.0))}; invoke(t89022, NM(46), SITE(57457), t89023, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t89024 = TX(4113); set(x_47178, NM(27), t89024, SITE(57458)); t89024; });
(void)({ const Value t89025 = x_47178; ({ const Value t89026[] = {Value(0.0), Value((num(B14_47187) - (1.24 * num(k_47182)))), w_47185, Value(Jmax(1.0, (0.012 * num(k_47182))))}; invoke(t89025, NM(46), SITE(57459), t89026, uint32_t(4)); }); });
(void)(G22_47192 = ({ const Value t89027 = x_47178; ({ const Value t89028[] = {Value(0.0), Value(y02_47191), Value(0.0), B14_47187}; invoke(t89027, NM(301), SITE(57460), t89028, uint32_t(4)); }); }));
(void)({ const Value t89029 = G22_47192; ({ const Value t89030[] = {Value(0.0), TX(4114)}; invoke(t89029, NM(45), SITE(57461), t89030, uint32_t(2)); }); });
(void)({ const Value t89031 = G22_47192; ({ const Value t89032[] = {Value(0.35), TX(4115)}; invoke(t89031, NM(45), SITE(57462), t89032, uint32_t(2)); }); });
(void)({ const Value t89033 = G22_47192; ({ const Value t89034[] = {Value(0.8), TX(4116)}; invoke(t89033, NM(45), SITE(57463), t89034, uint32_t(2)); }); });
(void)({ const Value t89035 = G22_47192; ({ const Value t89036[] = {Value(1.0), TX(4117)}; invoke(t89035, NM(45), SITE(57464), t89036, uint32_t(2)); }); });
(void)({ const Value t89037 = G22_47192; set(x_47178, NM(27), t89037, SITE(57465)); t89037; });
(void)({ const Value t89038 = x_47178; ({ const Value t89039[] = {Value(0.0), Value(y02_47191), w_47185, Value((num(B14_47187) - y02_47191))}; invoke(t89038, NM(46), SITE(57466), t89039, uint32_t(4)); }); });
{ double n3_47204 = 0.0;
for (; (n3_47204 < 7.0); (n3_47204 = (n3_47204 + 1.0))) {
{
double a2_47205 = (num(call(R6_47189, undefined, nullptr, uint32_t(0))) * num(w_47185)); double z_47206 = ((0.04 + (num(call(R6_47189, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_47182));
(void)(G22_47192 = ({ const Value t89041 = x_47178; ({ const Value t89042[] = {Value(0.0), Value(y02_47191), Value(0.0), Value((y02_47191 + (num(add(Value(1.0), call(R6_47189, undefined, nullptr, uint32_t(0)))) * num(k_47182))))}; invoke(t89041, NM(301), SITE(57467), t89042, uint32_t(4)); }); }));
(void)({ const Value t89043 = G22_47192; ({ const Value t89044[] = {Value(0.0), TX(4118)}; invoke(t89043, NM(45), SITE(57468), t89044, uint32_t(2)); }); });
(void)({ const Value t89045 = G22_47192; ({ const Value t89046[] = {Value(1.0), TX(4119)}; invoke(t89045, NM(45), SITE(57469), t89046, uint32_t(2)); }); });
(void)({ const Value t89047 = G22_47192; set(x_47178, NM(27), t89047, SITE(57470)); t89047; });
(void)({ const Value t89048 = x_47178; ({ const Value t89049[] = {Value(a2_47205), Value(y02_47191), Value(z_47206), Value((2.2 * num(k_47182)))}; invoke(t89048, NM(46), SITE(57471), t89049, uint32_t(4)); }); });
}
} }
if ((top3_47190 > 0.0)) {
{
(void)({ const Value t89050 = TX(4120); set(x_47178, NM(27), t89050, SITE(57472)); t89050; });
(void)({ const Value t89051 = x_47178; ({ const Value t89052[] = {Value(0.0), Value(0.0), w_47185, Value(top3_47190)}; invoke(t89051, NM(46), SITE(57473), t89052, uint32_t(4)); }); });
(void)({ const Value t89053 = p_47188; ({ const Value t89054[] = {Value(0.0), Value(top3_47190), Value(function(w6026, "", 1, {w_47185, k_47182, Value(top3_47190), X_47183, P15_47180}, 2))}; invoke(t89053, NM(81), SITE(57474), t89054, uint32_t(3)); }); });
if ((top3_47190 > (0.5 * num(k_47182)))) {
{
(void)({ const Value t89055 = p_47188; ({ const Value t89056[] = {({ const Value t89057[] = {Value((num(get(P15_47180, NM(186), SITE(57475))) - 1.7))}; call(X_47183, undefined, t89057, uint32_t(1)); }), Value((top3_47190 - (0.1 * num(k_47182)))), Value(function(w6027, "", 1, {}, 2))}; invoke(t89055, NM(81), SITE(57476), t89056, uint32_t(3)); }); });
(void)({ const Value t89058 = p_47188; ({ const Value t89059[] = {({ const Value t89060[] = {add(get(P15_47180, NM(186), SITE(57477)), Value(0.7))}; call(X_47183, undefined, t89060, uint32_t(1)); }), Value((top3_47190 - (0.1 * num(k_47182)))), Value(function(w6028, "", 1, {}, 2))}; invoke(t89058, NM(81), SITE(57478), t89059, uint32_t(3)); }); });
}
}
}
}
(void)(G22_47192 = ({ const Value t89061 = x_47178; ({ const Value t89062[] = {Value(0.0), B14_47187, Value(0.0), g_47184}; invoke(t89061, NM(301), SITE(57479), t89062, uint32_t(4)); }); }));
(void)({ const Value t89063 = G22_47192; ({ const Value t89064[] = {Value(0.0), TX(4121)}; invoke(t89063, NM(45), SITE(57480), t89064, uint32_t(2)); }); });
(void)({ const Value t89065 = G22_47192; ({ const Value t89066[] = {Value(1.0), TX(4122)}; invoke(t89065, NM(45), SITE(57481), t89066, uint32_t(2)); }); });
(void)({ const Value t89067 = G22_47192; set(x_47178, NM(27), t89067, SITE(57482)); t89067; });
(void)({ const Value t89068 = x_47178; ({ const Value t89069[] = {Value(0.0), B14_47187, w_47185, Value((num(g_47184) - num(B14_47187)))}; invoke(t89068, NM(46), SITE(57483), t89069, uint32_t(4)); }); });
for (Walk t89070(listed({listed({add(get(P15_47180, NM(186), SITE(57484)), Value(0.7)), Value(0.34)}), listed({add(get(P15_47180, NM(117), SITE(57485)), Value(0.3)), Value(0.2)}), listed({add(get(P15_47180, NM(61), SITE(57486)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P15_47180, NM(186), SITE(57487))) - 1.3)), Value(0.18)})})); t89070.next();) { const Value t89071 = listOf(t89070.now()); Value a2_47214 = element(t89071, 0.0); Value r4_47215 = element(t89071, 1.0);
{
(void)({ const Value t89072 = TX(4123); set(x_47178, NM(27), t89072, SITE(57488)); t89072; });
(void)({ const Value t89073 = x_47178; invoke(t89073, NM(119), SITE(57489), nullptr, uint32_t(0)); });
(void)({ const Value t89074 = x_47178; ({ const Value t89075[] = {({ const Value t89076[] = {a2_47214}; call(X_47183, undefined, t89076, uint32_t(1)); }), Value((num(g_47184) - (0.17 * num(k_47182)))), Value((num(r4_47215) * num(k_47182))), Value((0.055 * num(k_47182))), Value(0.0), Value(0.0), G.TAU70_5992}; invoke(t89074, NM(324), SITE(57490), t89075, uint32_t(7)); }); });
(void)({ const Value t89077 = x_47178; ({ const Value t89078[] = {({ Value t89080 = ({ const Value t89079[] = {a2_47214}; call(X_47183, undefined, t89079, uint32_t(1)); }); add(t89080, Value(((num(r4_47215) * 0.7) * num(k_47182)))); }), Value((num(g_47184) - (0.13 * num(k_47182)))), Value(((num(r4_47215) * 0.5) * num(k_47182))), Value((0.035 * num(k_47182))), Value(0.0), Value(0.0), G.TAU70_5992}; invoke(t89077, NM(324), SITE(57491), t89078, uint32_t(7)); }); });
(void)({ const Value t89081 = x_47178; invoke(t89081, NM(204), SITE(57492), nullptr, uint32_t(0)); });
(void)({ const Value t89082 = TX(4124); set(x_47178, NM(289), t89082, SITE(57493)); t89082; });
(void)({ const double t89083 = 1.0; set(x_47178, NM(290), Value(t89083), SITE(57494)); t89083; });
(void)({ const Value t89084 = x_47178; invoke(t89084, NM(119), SITE(57495), nullptr, uint32_t(0)); });
(void)({ const Value t89085 = x_47178; ({ const Value t89086[] = {Value(({ Value t89088 = ({ const Value t89087[] = {a2_47214}; call(X_47183, undefined, t89087, uint32_t(1)); }); (num(t89088) - ((num(r4_47215) * 0.15) * num(k_47182))); })), Value((num(g_47184) - (0.175 * num(k_47182)))), Value(((num(r4_47215) * 0.6) * num(k_47182))), Value((0.03 * num(k_47182))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t89085, NM(324), SITE(57496), t89086, uint32_t(7)); }); });
(void)({ const Value t89089 = x_47178; invoke(t89089, NM(291), SITE(57497), nullptr, uint32_t(0)); });
}
}
(void)f6067(x_47178, V5_47179, P15_47180, s2_47181, p_47188, R6_47189);

(void)f6030(TX(4094), Value(function(w6031, "", 1, {s2_47181}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
(void)f6030(TX(4093), Value(function(w6032, "", 1, {s2_47181}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
(void)f6030(TX(4095), Value(function(w6033, "", 1, {s2_47181}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
(void)f6030(TX(4096), Value(function(w6037, "", 1, {s2_47181}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
(void)f6030(TX(4100), Value(function(w6038, "", 1, {s2_47181}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
(void)f6030(TX(596), Value(function(w6041, "", 1, {}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
(void)f6030(TX(4097), Value(function(w6042, "", 1, {s2_47181}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
(void)f6030(TX(4098), Value(function(w6043, "", 1, {}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
(void)f6030(TX(4103), Value(function(w6044, "", 1, {}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
if (!equal(get(s2_47181, NM(2394), SITE(57498)), TX(4125))) {
(void)f6030(TX(4102), Value(function(w6045, "", 1, {}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
}
(void)f6030(TX(4108), Value(function(w6046, "", 1, {}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
(void)f6030(TX(4110), Value(function(w6047, "", 1, {}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
(void)f6030(TX(78), Value(function(w6049, "", 1, {}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
(void)f6030(TX(2018), Value(function(w6050, "", 1, {}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
(void)f6030(TX(4089), G.vice_2435, undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
(void)f6030(TX(4090), Value(function(w6051, "", 1, {}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
(void)f6030(TX(4092), Value(function(w6052, "", 1, {s2_47181}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
(void)f6030(TX(1105), Value(function(w6053, "", 1, {s2_47181}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
(void)f6030(TX(2339), Value(function(w6054, "", 1, {}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
(void)f6030(TX(4109), Value(function(w6056, "", 1, {}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
(void)f6030(TX(4111), Value(function(w6058, "", 1, {}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
(void)f6030(TX(4107), Value(function(w6059, "", 1, {}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
(void)f6030(TX(4091), Value(function(w6061, "", 1, {s2_47181}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
if (truthy(({ Value t89091; t89091 = ({ const Value t89092 = get(s2_47181, NM(2395), SITE(57499)); if (t89092.none()) goto L89090; get(t89092, NM(441), SITE(57500)); }); L89090: t89091; }))) {
(void)f6030(TX(4091), Value(function(w6063, "", 1, {}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
}
(void)f6030(TX(4106), Value(function(w6065, "", 1, {s2_47181}, 2)), undefined, p_47188, X_47183, B14_47187, k_47182, P15_47180);
return undefined;
}
Value w6025(const Call& c) { (void)c;  return Value(f6025(c[0], c[1], c[2], c[3])); }
// function 176502
Value w6053(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47181 = c.fn->held_()[0];  Value p2_47249 = c[0]; 
return ({ const Value t89185[] = {p2_47249, made(SHAPE(997), {get(s2_47181, NM(2401), SITE(57555))})}; call(G.drum_2444, undefined, t89185, uint32_t(2)); });
}
// put7 179098
Value f6262(Value id_48003, double x_48004, double y_48005, Value on14_48006, Value more8_48007, Value W9_47999) { Globals& G = *now_; 
const Value t91107 = listOf(({ const Value t91106 = ({ const Value t91105 = ({ Value t91098; t91098 = ({ const Value t91099 = more8_48007; if (t91099.none()) goto L91097; get(t91099, NM(111), SITE(58613)); }); L91097: t91098; }); truthy(t91105) ? t91105 : ({ Value t91104 = G.SIZE6_6142; element(t91104, ({ const Value t91103 = ({ Value t91101; t91101 = ({ const Value t91102 = more8_48007; if (t91102.none()) goto L91100; get(t91102, NM(2393), SITE(58614)); }); L91100: t91101; }); truthy(t91103) ? t91103 : id_48003; })); }); }); truthy(t91106) ? t91106 : listed({Value(0.3), Value(0.3)}); })); Value w_48008 = element(t91107, 0.0); Value h5_48009 = element(t91107, 1.0);
(void)({ const Value t91108 = W9_47999; ({ const Value t91109[] = {({ Obj* t91110 = object(7); t91110->put(NM(80), id_48003); t91110->put(NM(7), Value(x_48004)); t91110->put(NM(8), Value(y_48005)); t91110->put(NM(4), w_48008); t91110->put(NM(140), h5_48009); t91110->put(NM(220), on14_48006); copyInto(t91110, more8_48007); Value{t91110}; })}; invoke(t91108, NM(2), SITE(58615), t91109, uint32_t(1)); }); });
return undefined;
}
// function 179544
Value w6299(const Call& c) { Globals& G = *now_; (void)c;   const double L5_48103 = num(c.fn->held_()[0]);  Value p3_48105 = c[0]; 
return ({ const Value t91498[] = {p3_48105, Value(L5_48103)}; call(G.spanner_2439, undefined, t91498, uint32_t(2)); });
}
// function 179613
Value w6317(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48133 = c[0]; 
return ({ const Value t91590[] = {p2_48133, Value(object())}; call(G.compressor_2434, undefined, t91590, uint32_t(2)); });
}
// pushed 180701
Value f6381(Value c2_48304, Value d_48305) { Globals& G = *now_; 
const Value t92104 = c2_48304; needObject(t92104); Value P15_48306 = get(t92104, NM(876), SITE(59131)); Value G22_48307 = get(t92104, NM(703), SITE(59132)); double t1_48308 = 6.2; double run9_48309 = (({ Value t92105 = add(get(P15_48306, NM(186), SITE(59133)), Value(2.0)); (num(t92105) - (num(get(P15_48306, NM(12), SITE(59134))) - 0.4)); }) + 1.2); Value w_48311 = ({ const Value t92106[] = {G22_48307}; call(G.screen4_6209, undefined, t92106, uint32_t(1)); }); Value r4_48312 = ({ const Value t92107[] = {TX(3050), Value((num(get(G22_48307, NM(394), SITE(59135))) - 0.28)), made(SHAPE(335), {Value(0.0)})}; construct(G.Way2_6032, t92107, uint32_t(3)); }); Value z_48313 = ({ const Value t92108[] = {TX(3069), Value((num(get(G22_48307, NM(394), SITE(59136))) - 0.62)), Value(object())}; construct(G.Way2_6032, t92108, uint32_t(3)); });
for (Walk t92109(listed({listed({r4_48312, Value(0.0)}), listed({z_48313, Value(0.02)})})); t92109.next();) { const Value t92110 = listOf(t92109.now()); Value m3_48318 = element(t92110, 0.0); Value a2_48319 = element(t92110, 1.0);
(void)({ const Value t92111 = add(Value((t1_48308 + 0.3)), a2_48319); set(m3_48318, NM(174), t92111, SITE(59137)); t92111; });
}
(void)({ const Value t92112 = listed({listed({Value(0.0), Value((num(get(G22_48307, NM(394), SITE(59138))) - 0.28)), TX(1600)})}); set(r4_48312, NM(152), t92112, SITE(59139)); t92112; });
(void)({ const Value t92113 = listed({listed({Value(0.0), Value((num(get(G22_48307, NM(394), SITE(59140))) - 0.62)), TX(1600)})}); set(z_48313, NM(152), t92113, SITE(59141)); t92113; });
(void)({ const Value t92116 = ({ const Value t92114 = r4_48312; ({ const Value t92115[] = {add(element(w_48311, 0.0), Value(0.5)), Value(1.1)}; invoke(t92114, NM(1127), SITE(59142), t92115, uint32_t(2)); }); }); ({ const Value t92117[] = {Value((-1.0))}; invoke(t92116, NM(169), SITE(59143), t92117, uint32_t(1)); }); });
Value t2_48314 = get(r4_48312, NM(174), SITE(59144));
(void)({ const Value t92122 = ({ const Value t92120 = ({ const Value t92118 = r4_48312; ({ const Value t92119[] = {TX(4390), Value(1.4)}; invoke(t92118, NM(1131), SITE(59145), t92119, uint32_t(2)); }); }); ({ const Value t92121[] = {Value((num(get(P15_48306, NM(12), SITE(59146))) - 0.6)), Value(1.5)}; invoke(t92120, NM(1127), SITE(59147), t92121, uint32_t(2)); }); }); ({ const Value t92123[] = {Value(1.0)}; invoke(t92122, NM(101), SITE(59148), t92123, uint32_t(1)); }); });
(void)({ const Value t92128 = ({ const Value t92126 = ({ const Value t92124 = z_48313; ({ const Value t92125[] = {TX(1129), Value(2.4)}; invoke(t92124, NM(1131), SITE(59149), t92125, uint32_t(2)); }); }); ({ const Value t92127[] = {Value((num(get(P15_48306, NM(117), SITE(59150))) - 0.78)), Value(0.7)}; invoke(t92126, NM(1127), SITE(59151), t92127, uint32_t(2)); }); }); ({ const Value t92129[] = {Value((-1.0))}; invoke(t92128, NM(169), SITE(59152), t92129, uint32_t(1)); }); });
Value bang_48315 = get(z_48313, NM(174), SITE(59153));
(void)({ const Value t92134 = ({ const Value t92132 = ({ const Value t92130 = z_48313; ({ const Value t92131[] = {TX(1404), Value(0.7)}; invoke(t92130, NM(1131), SITE(59154), t92131, uint32_t(2)); }); }); ({ const Value t92133[] = {Value((num(get(P15_48306, NM(12), SITE(59155))) - 0.8)), Value(1.7)}; invoke(t92132, NM(1127), SITE(59156), t92133, uint32_t(2)); }); }); ({ const Value t92135[] = {Value(1.0)}; invoke(t92134, NM(101), SITE(59157), t92135, uint32_t(1)); }); });
Value len3_48316 = add(({ const Value t92136[] = {r4_48312, z_48313}; call(G.longest_6033, undefined, t92136, uint32_t(2)); }), Value(0.3));
return made(SHAPE(1043), {len3_48316, listed({TX(4678), TX(4679)}), Value(function(w6383, "view", 1, {Value(t1_48308), P15_48306}, 2)), listed({listed({Value(1.4), TX(3069), TX(4678)}), listed({Value(4.6), TX(3050), TX(4680)}), listed({add(t2_48314, Value(1.5)), TX(3069), TX(4679)})}), listed({listed({Value(0.0), TX(4681), Value((-4.0)), Value(0.4), Value(t1_48308)}), listed({add(t2_48314, Value(0.7)), TX(1139), Value((-2.0))}), listed({bang_48315, TX(4682), Value(0.0), Value(0.1)}), listed({add(bang_48315, Value(0.9)), TX(4683), Value(4.0), Value(0.9)})}), Value(function(w6384, "at", 1, {Value(t1_48308), z_48313, r4_48312, G22_48307, t2_48314, w_48311, d_48305, P15_48306, Value(run9_48309)}, 0))});
}
// x 180968
Value f6452(Value t_48554, double hit3_48548) { Globals& G = *now_; 
return (less(t_48554, Value(hit3_48548), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_48554) / hit3_48548)), 1.35)) + 0.5)) : ({ const Value t92480[] = {Value(0.5), Value(0.0), ({ const Value t92481[] = {t_48554, Value(hit3_48548), Value((hit3_48548 + 0.35))}; call(G.S37_6191, undefined, t92481, uint32_t(3)); })}; call(G.mix24_6186, undefined, t92480, uint32_t(3)); }));
}
// function 181154
Value w6515(const Call& c) { (void)c;   const Value d1_48717 = c.fn->held_()[0]; const Value d0_48716 = c.fn->held_()[1];  Value q2_48723 = c[0]; 
return Value(({ Value t92866 = get(q2_48723, NM(80), SITE(59676)); equal(t92866, ({ Value t92863; t92863 = ({ const Value t92865 = ({ const Value t92864 = d1_48717; truthy(t92864) ? t92864 : d0_48716; }); if (t92865.none()) goto L92862; get(t92865, NM(80), SITE(59677)); }); L92862: t92863; })); }));
}
// function 181252
Value w6526(const Call& c) { (void)c;     Value v_48792 = c[0]; 
return Value(double(i32((num(v_48792) * 0.52)) | i32(0.0)));
}
// view 181267
Value w6531(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48802 = c.fn->held_()[0]; const double B14_48805 = num(c.fn->held_()[1]);  Value t_48821 = c[0]; 
return listed({({ Value t92947 = get(G22_48802, NM(186), SITE(59766)); add(t92947, Value((less(t_48821, Value(B14_48805), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t92949 = ({ const Value t92948[] = {G22_48802}; call(G.close2_6238, undefined, t92948, uint32_t(1)); }); (num(t92949) * (less(t_48821, Value(B14_48805), 0) ? 1.0 : 0.88)); }))});
}
// at 181582
Value w6597(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49080 = c.fn->held_()[0]; const double mx_49087 = num(c.fn->held_()[1]); const double F6_49084 = num(c.fn->held_()[2]); const double y02_49086 = num(c.fn->held_()[3]); const double X_49085 = num(c.fn->held_()[4]); const Value HITS_49088 = c.fn->held_()[5]; const double up6_49083 = num(c.fn->held_()[6]); const bool lift6_49082 = truthy(c.fn->held_()[7]);  Value t_49089 = c[0]; 
Value down5_49090 = ({ const Value t93461[] = {t_49089, Value(0.75), Value(1.3)}; call(G.S39_6249, undefined, t93461, uint32_t(3)); }); Value u_49091 = ({ const Value t93462[] = {t_49089, Value(1.8), Value(2.7)}; call(G.S39_6249, undefined, t93462, uint32_t(3)); }); Value m3_49092 = ({ Value t93463 = get(c2_49080, NM(425), SITE(60038)); Value t93464 = listed({listed({Value(0.0), Value(mx_49087), TX(283), made(SHAPE(181), {TX(4246)})}), listed({Value(0.75), Value(mx_49087), TX(4390)}), listed({Value(1.7), Value(mx_49087), TX(283)}), listed({Value(2.8), Value(mx_49087), TX(283), made(SHAPE(181), {TX(4240)})})}); f6103(t_49089, t93463, t93464, made(SHAPE(1123), {Value((-1.0)), Value(F6_49084)})); }); Value y_49093 = (less(t_49089, Value(1.7), 0) ? ({ const Value t93465[] = {Value(y02_49086), Value((F6_49084 + 0.02)), Value(Jpow(num(({ const Value t93466[] = {Value(((num(t_49089) - 0.75) / 0.53))}; call(G.clamp51_6246, undefined, t93466, uint32_t(1)); })), 2.0))}; call(G.mix26_6245, undefined, t93465, uint32_t(3)); }) : ({ const Value t93467[] = {Value((F6_49084 + 1.0)), Value(y02_49086), u_49091}; call(G.mix26_6245, undefined, t93467, uint32_t(3)); }));
if (truthy(({ const Value t93468[] = {t_49089, Value(1.7), Value(2.8)}; call(G.on9_6250, undefined, t93468, uint32_t(3)); }))) {
(void)({ Value t93469 = add(y_49093, Value(0.06)); f6104(m3_49092, Value((X_49085 + 0.35)), t93469, made(SHAPE(1011), {Value(1.0)})); });
} else {
if (less(t_49089, Value(0.75), 0)) {
(void)f6104(m3_49092, Value((X_49085 + 0.4)), Value((Jmin((y02_49086 - 0.02), (F6_49084 + 1.86)) - num(({ const Value t93470[] = {t_49089, HITS_49088, Value(0.16)}; call(G.blow2_6030, undefined, t93470, uint32_t(3)); })))), undefined);
} else {
if (less(t_49089, Value(2.8), 1)) {
(void)f6104(m3_49092, Value((X_49085 + 0.4)), Value((Jmin((y02_49086 + 0.05), (F6_49084 + 1.9)) + (0.035 * num(({ const Value t93471[] = {t_49089, Value(2.82)}; call(G.swing2_6026, undefined, t93471, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(1124), {made(SHAPE(8), {Value(up6_49083)}), Value(up6_49083), Value(!lift6_49082), listed({m3_49092}), listed({Value(function(w6598, "", 1, {t_49089, Value(X_49085), y_49093, down5_49090, HITS_49088, Value(F6_49084)}, 2))})});
}
// at 181765
Value w6641(const Call& c) { (void)c;   const Value a2_49243 = c.fn->held_()[0]; const Value c2_49240 = c.fn->held_()[1];  Value t_49246 = c[0]; 
return (less(t_49246, Value(4.0), 0) ? ({ const Value t93742 = a2_49243; ({ const Value t93743[] = {t_49246}; invoke(t93742, NM(81), SITE(60201), t93743, uint32_t(1)); }); }) : (less(t_49246, Value(5.4), 0) ? ({ const Value t93744 = a2_49243; ({ const Value t93745[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_49246) - 4.0) / 1.4)))))}; invoke(t93744, NM(81), SITE(60202), t93745, uint32_t(1)); }); }) : made(SHAPE(1145), {made(SHAPE(1146), {Value((less(t_49246, Value(5.6), 1) ? (0.008 * std::sin((num(t_49246) * 66.0))) : 0.0)), Value(less(t_49246, Value(6.2), 1))}), listed({({ Value t93746 = get(c2_49240, NM(425), SITE(60203)); Value t93747 = listed({listed({Value(5.4), add(element(get(a2_49243, NM(603), SITE(60204)), 0.0), Value(0.3)), TX(272)}), listed({Value(6.8), add(element(get(a2_49243, NM(603), SITE(60205)), 0.0), Value(0.3)), TX(1261)})}); f6103(t_49246, t93746, t93747, made(SHAPE(272), {Value((-1.0))})); })}), (less(t_49246, Value(6.0), 1) ? made(SHAPE(927), {Value((num(t_49246) - 6.0))}) : null)})));
}
// view 184351
Value w6712(const Call& c) { (void)c;   const double cut3_49572 = num(c.fn->held_()[0]); const Value e_49569 = c.fn->held_()[1]; const Value G22_49568 = c.fn->held_()[2]; const Value a2_49570 = c.fn->held_()[3];  Value t_49574 = c[0]; 
return (less(t_49574, Value(cut3_49572), 0) ? listed({add(get(e_49569, NM(7), SITE(60686)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G22_49568, NM(394), SITE(60687)), a2_49570), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// at 184370
Value w6718(const Call& c) { (void)c;   const Value G22_49585 = c.fn->held_()[0]; const Value small11_49591 = c.fn->held_()[1]; const Value who3_49592 = c.fn->held_()[2]; const Value a2_49587 = c.fn->held_()[3]; const Value d_49583 = c.fn->held_()[4]; const bool first4_49586 = truthy(c.fn->held_()[5]); const double stop2_49588 = num(c.fn->held_()[6]);  Value t_49595 = c[0]; 
double g_49596 = f6716(t_49595, stop2_49588); Value y_49597 = (less(t_49595, Value(5.0), 1) ? made(SHAPE(1172), {TX(3153), ({ Value t94380 = get(G22_49585, NM(186), SITE(60702)); add(t94380, Value((truthy(small11_49591) ? 0.1 : 0.0))); }), Value(1.0), TX(1236), TX(4897), Value((num(t_49595) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(1173), {made(SHAPE(1174), {Value(g_49596), Value((g_49596 / num(get(get(G22_49585, NM(149), SITE(60703)), NM(61), SITE(60704))))), Value((g_49596 / num(get(get(G22_49585, NM(149), SITE(60705)), NM(61), SITE(60706))))), Value(0.0), Value(true), Value((less(t_49595, Value(4.8), 0) ? 2.0 : 0.0)), Value((less(t_49595, Value(4.1), 0) ? (0.003 * std::sin((num(t_49595) * 90.0))) : 0.0))}), ({ Arr* t94381 = array(2); spread(t94381, (truthy(y_49597) ? listed({y_49597}) : Value(array()))); spread(t94381, ({ const Value t94382 = who3_49592; ({ const Value t94383[] = {Value(function(w6719, "", 2, {a2_49587, t_49595}, 2))}; invoke(t94382, NM(16), SITE(60707), t94383, uint32_t(1)); }); })); Value{t94381}; }), made(SHAPE(1175), {get(d_49583, NM(2089), SITE(60708)), Value((first4_49586 ? 0.06 : (less(t_49595, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// view 184377
Value w6721(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49604 = c.fn->held_()[0]; const Value a2_49606 = c.fn->held_()[1];  Value t_49615 = c[0]; 
return listed({({ const Value t94390[] = {Value((num(add(add(get(G22_49604, NM(394), SITE(60712)), a2_49606), Value(1.4))) / 2.0)), add(a2_49606, Value(0.25)), ({ const Value t94391[] = {t_49615, Value(1.5), Value(3.0)}; call(G.S42_6361, undefined, t94391, uint32_t(3)); })}; call(G.mix30_6358, undefined, t94390, uint32_t(3)); }), Value(1.25), ({ const Value t94392[] = {Value(1.2), Value(1.6), ({ const Value t94393[] = {t_49615, Value(1.5), Value(3.0)}; call(G.S42_6361, undefined, t94393, uint32_t(3)); })}; call(G.mix30_6358, undefined, t94392, uint32_t(3)); })});
}
// function 562
Value w6997(const Call& c) { (void)c;     const Value t98103 = listOf(c[0]); Value n3_50530 = element(t98103, 0.0); Value l_50531 = element(t98103, 1.0); 
return ({ Arr* t98104 = array(2); t98104->push(made(SHAPE(1115), {n3_50530})); spread(t98104, ({ const Value t98105 = l_50531; ({ const Value t98106[] = {Value(function(w6998, "", 1, {}, 2))}; invoke(t98105, NM(16), SITE(64525), t98106, uint32_t(1)); }); })); Value{t98104}; });
}
// footing 797
Value w7037(const Call& c) { Globals& G = *now_; (void)c;     Value x_50657 = c[0]; Value t_50658 = c[1]; Value l_50659 = c[2]; Value e_50660 = c[3]; Value y_50661 = c[4]; Value says_50662 = c[5]; Value L5_50663 = c[6]; Value sign4_50664 = c[7]; Value over25_50665 = c[8]; Value us_50666 = c[9]; Value bare6_50667 = c[10]; Value t98358 = c[11]; if (t98358.undef()) t98358 = Value(19.0); Value fz_50668 = t98358; 
Value grey2_50669 = G.NAME_98;
(void)({ const Value t98359 = TX(5439); set(x_50657, NM(37), t98359, SITE(64761)); t98359; });
(void)({ const double t98360 = 5.0; set(x_50657, NM(25), Value(t98360), SITE(64762)); t98360; });
Box* X_50670 = box(l_50659);
if (!truthy(get(says_50662, NM(38), SITE(64763)))) {
{
(void)({ Value t98362 = (equal(get(t_50658, NM(38), SITE(64766)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50658, NM(38), SITE(64765))) ? TX(18) : get(t_50658, NM(38), SITE(64764)))); Value t98363 = add(X_50670->v, Value(9.0)); Value t98364 = ({ const Value t98361[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98361, uint32_t(2)); }); f4(x_50657, t98362, t98363, y_50661, t98364, (truthy(get(t_50658, NM(2595), SITE(64768))) ? get(G.C_30, NM(32), SITE(64767)) : grey2_50669), TX(11)); });
(void)(X_50670->v = add(X_50670->v, Value(30.0)));
}
}
if (!truthy(get(says_50662, NM(1110), SITE(64769)))) {
{
(void)({ const Value t98366 = ({ const Value t98365[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98365, uint32_t(2)); }); set(x_50657, NM(26), t98366, SITE(64770)); t98366; });
Value n3_50671 = get(({ const Value t98367 = x_50657; ({ const Value t98368[] = {TX(5440)}; invoke(t98367, NM(28), SITE(64771), t98368, uint32_t(1)); }); }), NM(29), SITE(64772));
(void)({ double t98372 = Jround(({ double t98370 = std::fabs(num(({ const Value t98369 = get(t_50658, NM(1991), SITE(64773)); truthy(t98369) ? t98369 : Value(0.0); }))); (t98370 * num(get(G.U_21, NM(152), SITE(64774)))); })); Value t98373 = add(X_50670->v, n3_50671); Value t98374 = ({ const Value t98371[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98371, uint32_t(2)); }); f4(x_50657, Value(t98372), t98373, y_50661, t98374, (truthy(over25_50665) ? get(G.C_30, NM(32), SITE(64775)) : get(G.C_30, NM(39), SITE(64776))), undefined); });
(void)({ const Value t98375[] = {x_50657, get(G.U_21, NM(126), SITE(64777)), add(add(X_50670->v, n3_50671), Value(4.0)), y_50661, Value(12.0), grey2_50669}; call(G.label_60, undefined, t98375, uint32_t(6)); });
(void)(X_50670->v = ({ Value t98376 = X_50670->v; add(t98376, add(n3_50671, Value(42.0))); }));
}
}
if (!truthy(bare6_50667)) {
{
if (truthy(sign4_50664)) {
{
(void)({ const Value t98377[] = {x_50657, add(X_50670->v, Value(15.0)), Value((num(y_50661) - 11.0)), Value(15.0), sign4_50664, us_50666, over25_50665}; call(G.roundel_103, undefined, t98377, uint32_t(7)); });
(void)(X_50670->v = add(X_50670->v, Value(42.0)));
}
}
if (truthy(({ const Value t98380 = ({ const Value t98379 = ({ const Value t98378 = get(G.HUD_71, NM(2288), SITE(64778)); !truthy(t98378) ? t98378 : Value(!truthy(get(G.HUD_71, NM(147), SITE(64779)))); }); !truthy(t98379) ? t98379 : Value(!truthy(get(G.EYE_113, NM(680), SITE(64780)))); }); !truthy(t98380) ? t98380 : Value(less(lengthOf(L5_50663, SITE(64781)), Value(2.0), 1)); }))) {
(void)({ const Value t98382 = ({ const Value t98381[] = {element(L5_50663, 2.0), t_50658}; call(G.swap_85, undefined, t98381, uint32_t(2)); }); put(L5_50663, Value(2.0), t98382); t98382; });
}
Value W9_50672 = ({ const Value t98383 = L5_50663; ({ const Value t98384[] = {Value(function(w7038, "", 1, {x_50657, fz_50668}, 2))}; invoke(t98383, NM(16), SITE(64782), t98384, uint32_t(1)); }); });
while ((less(lengthOf(W9_50672, SITE(64783)), Value(1.0), 1) && ({ Value t98385 = f7039(W9_50672); less(t98385, Value((num(e_50660) - num(X_50670->v))), 1); }))) {
{
(void)({ const Value t98386 = W9_50672; invoke(t98386, NM(79), SITE(64784), nullptr, uint32_t(0)); });
(void)({ const Value t98387 = L5_50663; invoke(t98387, NM(79), SITE(64785), nullptr, uint32_t(0)); });
}
}
double gap3_50674 = (less(lengthOf(W9_50672, SITE(64788)), Value(1.0), 1) ? Jmin(30.0, ({ double t98391 = ({ double t98390 = (num(e_50660) - num(X_50670->v)); (t98390 - num(({ const Value t98388 = W9_50672; ({ const Value t98389[] = {Value(function(w7041, "", 2, {}, 2)), Value(0.0)}; invoke(t98388, NM(132), SITE(64786), t98389, uint32_t(2)); }); }))); }); (t98391 / (num(lengthOf(W9_50672, SITE(64787))) - 1.0)); })) : 0.0);
(void)({ const Value t98392 = L5_50663; ({ const Value t98393[] = {Value(function(w7042, "", 2, {x_50657, Value(reinterpret_cast<uint64_t>(X_50670), 0), y_50661, fz_50668, grey2_50669, W9_50672, Value(gap3_50674)}, 2))}; invoke(t98392, NM(21), SITE(64789), t98393, uint32_t(1)); }); });
}
}
(void)({ const Value t98394 = TX(534); set(x_50657, NM(37), t98394, SITE(64790)); t98394; });
(void)({ const double t98395 = 0.0; set(x_50657, NM(25), Value(t98395), SITE(64791)); t98395; });
return undefined;
}
// function 2929
Value w7265(const Call& c) { (void)c;   const Value p_52018 = c.fn->held_()[0]; const Value v_52021 = c.fn->held_()[1]; const Value on14_52026 = c.fn->held_()[2];  const Value t101603 = listOf(c[0]); Value x02_52027 = element(t101603, 0.0); Value y_52028 = element(t101603, 1.0); Value c2_52029 = element(t101603, 2.0); Value i_52030 = c[1]; 
Value x_52031 = (truthy(({ const bool t101604 = ((6.0 * num(get(p_52018, NM(152), SITE(67008)))) <= 5.0); !t101604 ? Value(t101604) : i_52030; })) ? Value((num(x02_52027) - 10.0)) : x02_52027);
(void)({ const Value t101605 = p_52018; ({ const Value t101606[] = {x_52031, y_52028, Value(8.6), TX(4830)}; invoke(t101605, NM(349), SITE(67009), t101606, uint32_t(4)); }); });
(void)({ const Value t101607 = p_52018; ({ const Value t101608[] = {x_52031, y_52028, Value(7.0), c2_52029, ({ const Value t101609 = get(v_52021, NM(72), SITE(67010)); truthy(t101609) ? t101609 : element(on14_52026, i_52030); }), TX(5982)}; invoke(t101607, NM(133), SITE(67011), t101608, uint32_t(6)); }); });
return undefined;
}
// function 3333
Value w7302(const Call& c) { (void)c;   const Value clk2_51168 = c.fn->held_()[0]; const Value p_52266 = c.fn->held_()[1]; const Value W9_52269 = c.fn->held_()[2]; const Value st6_52270 = c.fn->held_()[3];  const Value t102208 = listOf(c[0]); Value X_52273 = element(t102208, 0.0); Value y_52274 = element(t102208, 1.0); Value a2_52275 = element(t102208, 2.0); Value b_52276 = element(t102208, 3.0); Value i_52277 = c[1]; 
{ double k_52278 = 0.0;
for (; (k_52278 <= 4.0); (k_52278 = (k_52278 + 1.0))) {
{
Value w_52279 = ({ const Value t102210[] = {Value(((-56.0) + (k_52278 * 28.0)))}; call(clk2_51168, undefined, t102210, uint32_t(1)); }); double c2_52280 = std::cos(num(w_52279)); double s2_52281 = std::sin(num(w_52279));
(void)({ const Value t102211 = p_52266; ({ const Value t102212[] = {W9_52269, Value((truthy(Jmod(k_52278, 2.0)) ? 1.0 : 2.2)), add(X_52273, Value((c2_52280 * 22.0))), add(y_52274, Value((s2_52281 * 22.0))), add(X_52273, Value((c2_52280 * 17.0))), add(y_52274, Value((s2_52281 * 17.0)))}; invoke(t102211, NM(49), SITE(67347), t102212, uint32_t(6)); }); });
}
} }
(void)({ const Value t102213 = p_52266; ({ const Value t102214[] = {a2_52275, Value((num(X_52273) - 15.0)), Value((num(y_52274) - 3.0)), Value(6.4), W9_52269, st6_52270}; invoke(t102213, NM(2731), SITE(67348), t102214, uint32_t(6)); }); });
(void)({ const Value t102215 = p_52266; ({ const Value t102216[] = {b_52276, add(X_52273, Value(15.0)), Value((num(y_52274) - 3.0)), Value(6.4), W9_52269, st6_52270}; invoke(t102215, NM(2731), SITE(67349), t102216, uint32_t(6)); }); });
(void)({ const Value t102217 = p_52266; ({ const Value t102218[] = {element(listed({TX(5487), TX(5488), TX(4145)}), i_52277), X_52273, add(y_52274, Value(13.0)), Value(5.8), TX(6063), made(SHAPE(1299), {Value(26.0)})}; invoke(t102217, NM(440), SITE(67350), t102218, uint32_t(6)); }); });
return undefined;
}
// box 4956
Value w7420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_53018 = c[0]; Value t_53019 = c[1]; Value w_53020 = c[2]; Value h4_53021 = c[3]; Value r4_53022 = c[4]; Value c2_53023 = c[5]; Value e_53024 = c[6]; Value ew_53025 = c[7]; 
if (truthy(({ const Value t103633 = get(self, NM(36), SITE(68257)); !truthy(t103633) ? t103633 : ({ const Value t103631 = self; ({ const Value t103632[] = {add(l_53018, Value((num(w_53020) / 2.0))), add(t_53019, Value((num(h4_53021) / 2.0)))}; invoke(t103631, NM(159), SITE(68258), t103632, uint32_t(2)); }); }); }))) {
(void)({ const Value t103634[] = {l_53018, t_53019, w_53020, h4_53021, r4_53022, c2_53023, e_53024, ew_53025}; call(superGet(HOMECLASS, NM(476), false, self), self, t103634, uint32_t(8)); });
} else {
if (truthy(({ const Value t103635 = c2_53023; !truthy(t103635) ? t103635 : Value(equal(get(self, NM(931), SITE(68259)), c2_53023)); }))) {
(void)({ const Value t103636[] = {l_53018, t_53019, w_53020, h4_53021, r4_53022, ({ const Value t103640 = get(self, NM(116), SITE(68260)); truthy(t103640) ? t103640 : ({ const Value t103637[] = {({ const Value t103638[] = {TX(5753), ({ const Value t103639 = get(self, NM(126), SITE(68261)); truthy(t103639) ? t103639 : TX(6159); }), Value(0.5)}; call(G.toward_152, undefined, t103638, uint32_t(3)); }), TX(365), Value(0.25)}; call(G.toward_152, undefined, t103637, uint32_t(3)); }); })}; call(superGet(HOMECLASS, NM(476), false, self), self, t103636, uint32_t(6)); });
} else {
if (truthy(({ const Value t103648 = ({ const Value t103641 = c2_53023; !truthy(t103641) ? t103641 : Value(equal(get(self, NM(2756), SITE(68262)), c2_53023)); }); truthy(t103648) ? t103648 : ({ const bool t103647 = equal(Value(kindOf(c2_53023)), TX(523)); !t103647 ? Value(t103647) : ({ const Value t103646 = ({ const Value t103642 = self; ({ const Value t103643[] = {c2_53023}; invoke(t103642, NM(1744), SITE(68263), t103643, uint32_t(1)); }); }); truthy(t103646) ? t103646 : Value((less(get(({ const Value t103644[] = {c2_53023}; call(G.hue_149, undefined, t103644, uint32_t(1)); }), NM(103), SITE(68264)), Value(0.6), 1) && less(get(({ const Value t103645[] = {c2_53023}; call(G.hue_149, undefined, t103645, uint32_t(1)); }), NM(117), SITE(68265)), Value(0.5), 1))); }); }); }))) {
(void)({ const Value t103649[] = {l_53018, t_53019, w_53020, h4_53021, r4_53022, c2_53023}; call(superGet(HOMECLASS, NM(476), false, self), self, t103649, uint32_t(6)); });
} else {
{
(void)({ const Value t103650 = get(self, NM(7), SITE(68266)); invoke(t103650, NM(119), SITE(68267), nullptr, uint32_t(0)); });
(void)({ const Value t103651 = get(self, NM(7), SITE(68268)); ({ const Value t103652[] = {l_53018, t_53019, w_53020, h4_53021}; invoke(t103651, NM(120), SITE(68269), t103652, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// at19 7251
Value f7638(Value r4_54090, Value D11_54080, Value S44_54081, Value rpm_54084, Value p_54079, Value rim4_54086, double size2_54088) { 
if (truthy(get(D11_54080, NM(1911), SITE(70733)))) {
return ({ const Value t107054 = D11_54080; ({ const Value t107055[] = {S44_54081, r4_54090, rpm_54084}; invoke(t107054, NM(1911), SITE(70734), t107055, uint32_t(3)); }); });
}
Value a2_54091 = ({ const Value t107056 = p_54079; ({ const Value t107057[] = {S44_54081, r4_54090}; invoke(t107056, NM(1502), SITE(70735), t107057, uint32_t(2)); }); }); double c2_54092 = std::cos(num(a2_54091)); double s2_54093 = std::sin(num(a2_54091)); Value R6_54094 = (truthy(rim4_54086) ? Value(({ Value t107059 = ({ const Value t107058 = get(D11_54080, NM(986), SITE(70736)); truthy(t107058) ? t107058 : add(get(S44_54081, NM(61), SITE(70737)), Value(3.0)); }); Jmin(num(t107059), (num(rim4_54086) - (size2_54088 * 1.6))); })) : ({ const Value t107060 = get(D11_54080, NM(986), SITE(70738)); truthy(t107060) ? t107060 : add(get(S44_54081, NM(61), SITE(70739)), Value(3.0)); }));
return listed({({ Value t107061 = get(S44_54081, NM(7), SITE(70740)); add(t107061, Value((c2_54092 * num(R6_54094)))); }), ({ Value t107062 = get(S44_54081, NM(8), SITE(70741)); add(t107062, Value((s2_54093 * num(R6_54094)))); }), Value(c2_54092), Value(s2_54093)});
}
// v 7510
Value w7671(const Call& c) { (void)c;     Value t_54242 = c[0]; 
return ({ const Value t107344 = get(t_54242, NM(0), SITE(71033)); truthy(t107344) ? t107344 : Value(0.0); });
}
// tint 8270
Value w7762(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54608 = c[0]; Value b_54609 = c[1]; Value f3_54610 = c[2]; 
(void)({ const Value t108087 = get(self, NM(207), SITE(71718)); ({ const Value t108088[] = {Value(function(w7763, "", 2, {a2_54608, b_54609, f3_54610}, 2))}; invoke(t108087, NM(21), SITE(71719), t108088, uint32_t(1)); }); });
return undefined;
}
// carried 10649
Value w7980(const Call& c) { Globals& G = *now_; (void)c;     Value o_55742 = c[0]; 
return (truthy(({ const Value t110580[] = {o_55742}; call(G.isLoaded_393, undefined, t110580, uint32_t(1)); })) ? ({ const Value t110579[] = {Value(std::fabs(num(get(o_55742, NM(80), SITE(73742)))))}; call(G.loadOf_391, undefined, t110579, uint32_t(1)); }) : null);
}
// function 10653
Value w7983(const Call& c) { Globals& G = *now_; (void)c;   const Value o_55745 = c.fn->held_()[0]; const Value l_55747 = c.fn->held_()[1];  Value q2_55748 = c[0]; 
return Value((!equal(q2_55748, o_55745) && equal(({ const Value t110586[] = {q2_55748}; call(G.carried_394, undefined, t110586, uint32_t(1)); }), l_55747)));
}
// function 11826
Value w8109(const Call& c) { (void)c;   const Value P15_56199 = c.fn->held_()[0]; const Value s2_56200 = c.fn->held_()[1];   
return f108(P15_56199, Value((num(s2_56200) * 34.0)), Value(107.0), 1.0, TX(119), undefined, undefined, undefined);
}
// nose 13125
Value w8204(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56437 = c[0]; 
Value v_56438 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f115(P15_56437, v_56438, made(SHAPE(11), {Value(0.0), Value(2.6)}));
(void)({ const Value t113035 = P15_56437; ({ const Value t113036[] = {TX(7054), Value(2.4), TX(70), Value(1.0)}; invoke(t113035, NM(117), SITE(74457), t113036, uint32_t(4)); }); });
(void)({ const Value t113037[] = {P15_56437, Value(131.0), Value(108.0)}; call(G.wipe_462, undefined, t113037, uint32_t(3)); });
(void)({ const Value t113038 = P15_56437; ({ const Value t113039[] = {({ const Value t113040[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113040, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113038, NM(116), SITE(74458), t113039, uint32_t(2)); }); });
(void)({ const Value t113041 = P15_56437; ({ const Value t113042[] = {({ const Value t113043[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx3_445, undefined, t113043, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t113041, NM(116), SITE(74459), t113042, uint32_t(3)); }); });
for (Walk t113044(listed({Value(80.0), Value(102.0)})); t113044.next();) { Value x_56439 = t113044.now();
{
(void)({ const Value t113045 = P15_56437; ({ const Value t113046[] = {TX(117), ({ const Value t113047[] = {x_56439, Value(86.0), Value(8.6)}; call(G.ov3_446, undefined, t113047, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t113045, NM(133), SITE(74460), t113046, uint32_t(3)); }); });
(void)({ const Value t113048 = P15_56437; ({ const Value t113049[] = {({ const Value t113050[] = {x_56439, Value(86.0), Value(9.4)}; call(G.ov3_446, undefined, t113050, uint32_t(3)); }), Value(1.6), TX(116), Value(0.9)}; invoke(t113048, NM(128), SITE(74461), t113049, uint32_t(4)); }); });
}
}
(void)({ const Value t113051 = P15_56437; ({ const Value t113052[] = {TX(143), ({ const Value t113053[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx3_445, undefined, t113053, uint32_t(5)); })}; invoke(t113051, NM(133), SITE(74462), t113052, uint32_t(2)); }); });
(void)({ const Value t113054 = P15_56437; ({ const Value t113055[] = {({ const Value t113056[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx3_445, undefined, t113056, uint32_t(5)); }), TX(70), Value(0.1)}; invoke(t113054, NM(129), SITE(74463), t113055, uint32_t(3)); }); });
(void)({ const Value t113057[] = {P15_56437, ({ const Value t113058[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx3_445, undefined, t113058, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole_470, undefined, t113057, uint32_t(4)); });
(void)({ const Value t113059[] = {P15_56437, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_469, undefined, t113059, uint32_t(6)); });
(void)({ const Value t113060[] = {P15_56437, Value(38.0), Value(62.0), TX(119), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump_7226, undefined, t113060, uint32_t(7)); });
(void)({ const Value t113061 = P15_56437; ({ const Value t113062[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t113061, NM(136), SITE(74464), t113062, uint32_t(4)); }); });
(void)({ const Value t113063 = P15_56437; ({ const Value t113064[] = {({ const Value t113065[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx3_445, undefined, t113065, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t113063, NM(116), SITE(74465), t113064, uint32_t(2)); }); });
(void)({ const Value t113066 = P15_56437; ({ const Value t113067[] = {({ const Value t113068[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx3_445, undefined, t113068, uint32_t(5)); }), TX(149)}; invoke(t113066, NM(129), SITE(74466), t113067, uint32_t(2)); }); });
return undefined;
}
// first 14635
Value w8323(const Call& c) { (void)c;     Value P15_56715 = c[0]; 
(void)f140(P15_56715);
return undefined;
}
// face 15555
Value w8380(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56898 = c[0]; 
(void)({ const Value t115675 = P15_56898; ({ const Value t115676[] = {({ const Value t115677[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx3_445, undefined, t115677, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115675, NM(116), SITE(75348), t115676, uint32_t(3)); }); });
return undefined;
}
// m 16261
Value w8449(const Call& c) { Globals& G = *now_; (void)c;     Value t_57036 = c[0]; 
return ({ const Value t116366[] = {add(TX(249), t_57036), Value(function(w8450, "", 0, {t_57036}, 2))}; call(G.memo_573, undefined, t116366, uint32_t(2)); });
}
// front 17530
Value w8496(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57346 = c[0]; 
Value B14_57347 = ({ const Value t119049[] = {G.S1_588, TX(7822)}; call(G.hull_578, undefined, t119049, uint32_t(2)); }); Value Q6_57348 = ({ const Value t119050[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box3_580, undefined, t119050, uint32_t(5)); });
(void)({ const Value t119051 = P15_57346; ({ const Value t119052[] = {Q6_57348, TX(154)}; invoke(t119051, NM(129), SITE(76469), t119052, uint32_t(2)); }); });
(void)({ const Value t119053 = P15_57346; ({ const Value t119054[] = {Q6_57348, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.5), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119053, NM(135), SITE(76470), t119054, uint32_t(4)); }); });
(void)({ const Value t119055 = P15_57346; ({ const Value t119056[] = {({ const Value t119057[] = {TX(7841)}; call(G.m_577, undefined, t119057, uint32_t(1)); }), TX(70)}; invoke(t119055, NM(116), SITE(76471), t119056, uint32_t(2)); }); });
(void)({ const Value t119058 = P15_57346; ({ const Value t119059[] = {B14_57347}; invoke(t119058, NM(116), SITE(76472), t119059, uint32_t(1)); }); });
(void)({ const Value t119060[] = {P15_57346, B14_57347, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round3_581, undefined, t119060, uint32_t(6)); });
Value G22_57349 = ({ const Value t119061[] = {TX(7842)}; call(G.m_577, undefined, t119061, uint32_t(1)); });
(void)({ const Value t119062 = P15_57346; ({ const Value t119063[] = {G22_57349, TX(70)}; invoke(t119062, NM(116), SITE(76473), t119063, uint32_t(2)); }); });
(void)({ const Value t119064 = P15_57346; ({ const Value t119065[] = {({ const Value t119066[] = {TX(7843)}; call(G.m_577, undefined, t119066, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t119064, NM(127), SITE(76474), t119065, uint32_t(4)); }); });
(void)({ const Value t119067 = P15_57346; ({ const Value t119068[] = {G22_57349, Value(0.4), TX(123), Value(0.6)}; invoke(t119067, NM(117), SITE(76475), t119068, uint32_t(4)); }); });
(void)({ const Value t119069 = P15_57346; ({ const Value t119070[] = {({ const Value t119071[] = {TX(7844)}; call(G.s_576, undefined, t119071, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t119069, NM(135), SITE(76476), t119070, uint32_t(4)); }); });
Value F6_57350 = ({ const Value t119072[] = {TX(7845)}; call(G.m_577, undefined, t119072, uint32_t(1)); });
(void)({ const Value t119073 = P15_57346; ({ const Value t119074[] = {F6_57350, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t119073, NM(116), SITE(76477), t119074, uint32_t(2)); }); });
(void)({ const Value t119075 = P15_57346; ({ const Value t119076[] = {F6_57350, Value(0.5), TX(123), Value(0.8)}; invoke(t119075, NM(117), SITE(76478), t119076, uint32_t(4)); }); });
(void)({ const Value t119077 = P15_57346; ({ const Value t119078[] = {({ const Value t119079[] = {TX(7846)}; call(G.s_576, undefined, t119079, uint32_t(1)); }), Value(0.9), TX(113), Value(0.35)}; invoke(t119077, NM(128), SITE(76479), t119078, uint32_t(4)); }); });
(void)({ const Value t119080 = P15_57346; ({ const Value t119081[] = {({ const Value t119082[] = {TX(7847)}; call(G.m_577, undefined, t119082, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t119080, NM(116), SITE(76480), t119081, uint32_t(2)); }); });
(void)({ const Value t119083 = P15_57346; ({ const Value t119084[] = {({ const Value t119085[] = {TX(7847)}; call(G.m_577, undefined, t119085, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119083, NM(127), SITE(76481), t119084, uint32_t(4)); }); });
(void)({ const Value t119086 = P15_57346; ({ const Value t119087[] = {({ const Value t119088[] = {TX(7848)}; call(G.s_576, undefined, t119088, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t119086, NM(129), SITE(76482), t119087, uint32_t(2)); }); });
(void)({ const Value t119089 = P15_57346; ({ const Value t119090[] = {({ const Value t119091[] = {TX(7849)}; call(G.s_576, undefined, t119091, uint32_t(1)); }), TX(116)}; invoke(t119089, NM(129), SITE(76483), t119090, uint32_t(2)); }); });
(void)({ const Value t119092 = P15_57346; ({ const Value t119093[] = {({ const Value t119094[] = {TX(7849)}; call(G.s_576, undefined, t119094, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.8), TX(92), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t119092, NM(135), SITE(76484), t119093, uint32_t(4)); }); });
(void)({ const Value t119095 = P15_57346; ({ const Value t119096[] = {({ const Value t119097[] = {TX(7849)}; call(G.s_576, undefined, t119097, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t119095, NM(128), SITE(76485), t119096, uint32_t(4)); }); });
(void)({ const Value t119098 = P15_57346; ({ const Value t119099[] = {TX(7850), Value(0.8), TX(59), Value(0.9)}; invoke(t119098, NM(128), SITE(76486), t119099, uint32_t(4)); }); });
(void)({ const Value t119100 = P15_57346; ({ const Value t119101[] = {TX(7851), Value(0.8), TX(59), Value(0.9)}; invoke(t119100, NM(128), SITE(76487), t119101, uint32_t(4)); }); });
Value H7_57351 = ({ const Value t119102[] = {TX(7852)}; call(G.s_576, undefined, t119102, uint32_t(1)); });
(void)({ const Value t119103 = P15_57346; ({ const Value t119104[] = {H7_57351, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t119103, NM(128), SITE(76488), t119104, uint32_t(4)); }); });
(void)({ const Value t119105 = P15_57346; ({ const Value t119106[] = {H7_57351, Value(6.0), TX(128), Value(1.0)}; invoke(t119105, NM(128), SITE(76489), t119106, uint32_t(4)); }); });
(void)({ const Value t119107 = P15_57346; ({ const Value t119108[] = {({ const Value t119109[] = {TX(7853)}; call(G.s_576, undefined, t119109, uint32_t(1)); }), Value(1.6), TX(92), Value(0.6)}; invoke(t119107, NM(128), SITE(76490), t119108, uint32_t(4)); }); });
(void)({ const Value t119110 = P15_57346; ({ const Value t119111[] = {({ const Value t119112[] = {TX(7854)}; call(G.s_576, undefined, t119112, uint32_t(1)); }), Value(1.4), TX(70), Value(0.4)}; invoke(t119110, NM(128), SITE(76491), t119111, uint32_t(4)); }); });
(void)({ const Value t119113 = P15_57346; ({ const Value t119114[] = {({ const Value t119115[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring_579, undefined, t119115, uint32_t(4)); }), TX(70)}; invoke(t119113, NM(129), SITE(76492), t119114, uint32_t(2)); }); });
(void)({ const Value t119116 = P15_57346; ({ const Value t119117[] = {({ const Value t119118[] = {TX(7855)}; call(G.m_577, undefined, t119118, uint32_t(1)); }), TX(128)}; invoke(t119116, NM(116), SITE(76493), t119117, uint32_t(2)); }); });
(void)({ const Value t119119 = P15_57346; ({ const Value t119120[] = {({ const Value t119121[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box3_580, undefined, t119121, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t119119, NM(116), SITE(76494), t119120, uint32_t(2)); }); });
(void)({ const Value t119122 = P15_57346; ({ const Value t119123[] = {({ const Value t119124[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box3_580, undefined, t119124, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t119122, NM(127), SITE(76495), t119123, uint32_t(4)); }); });
for (Walk t119125(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t119125.next();) { Value y_57357 = t119125.now();
(void)({ const Value t119126 = P15_57346; ({ const Value t119127[] = {glue({TX(7076), y_57357, TX(7856)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t119126, NM(128), SITE(76496), t119127, uint32_t(4)); }); });
}
Value Z7_57352 = ({ const Value t119128[] = {TX(7857)}; call(G.m_577, undefined, t119128, uint32_t(1)); });
(void)({ const Value t119129 = P15_57346; ({ const Value t119130[] = {Z7_57352}; invoke(t119129, NM(116), SITE(76497), t119130, uint32_t(1)); }); });
(void)({ const Value t119131 = P15_57346; ({ const Value t119132[] = {Z7_57352, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119131, NM(127), SITE(76498), t119132, uint32_t(4)); }); });
(void)({ const Value t119133 = P15_57346; ({ const Value t119134[] = {Z7_57352, Value(0.4), TX(123), Value(0.7)}; invoke(t119133, NM(117), SITE(76499), t119134, uint32_t(4)); }); });
Value Y_57353 = ({ const Value t119135[] = {TX(7858)}; call(G.m_577, undefined, t119135, uint32_t(1)); });
(void)({ const Value t119136 = P15_57346; ({ const Value t119137[] = {Y_57353, TX(70)}; invoke(t119136, NM(116), SITE(76500), t119137, uint32_t(2)); }); });
(void)({ const Value t119138 = P15_57346; ({ const Value t119139[] = {Y_57353, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119138, NM(127), SITE(76501), t119139, uint32_t(4)); }); });
(void)({ const Value t119140 = P15_57346; ({ const Value t119141[] = {Y_57353, Value(0.5), TX(152), Value(0.55)}; invoke(t119140, NM(117), SITE(76502), t119141, uint32_t(4)); }); });
for (Walk t119142(listed({Value((-6.4)), Value(6.4)})); t119142.next();) { Value x_57358 = t119142.now();
(void)({ const Value t119143 = P15_57346; ({ const Value t119144[] = {glue({TX(89), x_57358, TX(7859)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t119143, NM(117), SITE(76503), t119144, uint32_t(4)); }); });
}
(void)({ const Value t119145 = P15_57346; ({ const Value t119146[] = {({ const Value t119147[] = {TX(7860)}; call(G.s_576, undefined, t119147, uint32_t(1)); }), Value(2.2), TX(128), Value(1.0)}; invoke(t119145, NM(128), SITE(76504), t119146, uint32_t(4)); }); });
(void)({ const Value t119148 = P15_57346; ({ const Value t119149[] = {({ const Value t119150[] = {TX(7861)}; call(G.s_576, undefined, t119150, uint32_t(1)); }), Value(0.5), TX(92), Value(0.4)}; invoke(t119148, NM(128), SITE(76505), t119149, uint32_t(4)); }); });
(void)({ const Value t119151 = P15_57346; ({ const Value t119152[] = {TX(7862), Value(1.4), TX(128), Value(1.0)}; invoke(t119151, NM(128), SITE(76506), t119152, uint32_t(4)); }); });
Value N8_57354 = ({ const Value t119153[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box3_580, undefined, t119153, uint32_t(5)); });
(void)({ const Value t119154 = P15_57346; ({ const Value t119155[] = {N8_57354, TX(152)}; invoke(t119154, NM(116), SITE(76507), t119155, uint32_t(2)); }); });
(void)({ const Value t119156 = P15_57346; ({ const Value t119157[] = {N8_57354, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.45), TX(70), Value(0.05)}), listed({Value(0.75), TX(92), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119156, NM(127), SITE(76508), t119157, uint32_t(4)); }); });
(void)({ const Value t119158 = P15_57346; ({ const Value t119159[] = {N8_57354, Value(0.4), TX(70), Value(0.6)}; invoke(t119158, NM(117), SITE(76509), t119159, uint32_t(4)); }); });
for (Walk t119160(listed({Value(10.0)})); t119160.next();) { Value x_57359 = t119160.now();
(void)({ const Value t119161 = P15_57346; ({ const Value t119162[] = {({ const Value t119163[] = {x_57359, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box3_580, undefined, t119163, uint32_t(5)); }), TX(70)}; invoke(t119161, NM(129), SITE(76510), t119162, uint32_t(2)); }); });
}
(void)({ const Value t119164 = P15_57346; ({ const Value t119165[] = {TX(7863), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t119164, NM(117), SITE(76511), t119165, uint32_t(4)); }); });
(void)({ const Value t119166 = P15_57346; ({ const Value t119167[] = {TX(7863), Value(3.6), TX(128), Value(1.0)}; invoke(t119166, NM(117), SITE(76512), t119167, uint32_t(4)); }); });
(void)({ const Value t119168 = P15_57346; ({ const Value t119169[] = {TX(7864), Value(0.8), TX(92), Value(0.45)}; invoke(t119168, NM(117), SITE(76513), t119169, uint32_t(4)); }); });
(void)({ const Value t119170 = P15_57346; ({ const Value t119171[] = {TX(7865), Value(0.8), TX(70), Value(0.35)}; invoke(t119170, NM(117), SITE(76514), t119171, uint32_t(4)); }); });
(void)({ const Value t119172 = P15_57346; ({ const Value t119173[] = {TX(7866), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t119172, NM(117), SITE(76515), t119173, uint32_t(4)); }); });
(void)({ const Value t119174 = P15_57346; ({ const Value t119175[] = {({ const Value t119176[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box3_580, undefined, t119176, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t119174, NM(129), SITE(76516), t119175, uint32_t(2)); }); });
Value J4_57355 = ({ const Value t119177[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box3_580, undefined, t119177, uint32_t(5)); });
(void)({ const Value t119178 = P15_57346; ({ const Value t119179[] = {({ const Value t119180[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box3_580, undefined, t119180, uint32_t(5)); }), TX(152)}; invoke(t119178, NM(129), SITE(76517), t119179, uint32_t(2)); }); });
(void)({ const Value t119181 = P15_57346; ({ const Value t119182[] = {J4_57355, TX(154)}; invoke(t119181, NM(129), SITE(76518), t119182, uint32_t(2)); }); });
(void)({ const Value t119183 = P15_57346; ({ const Value t119184[] = {J4_57355, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119183, NM(135), SITE(76519), t119184, uint32_t(4)); }); });
for (Walk t119185(listed({Value(63.8), Value(66.0), Value(68.2)})); t119185.next();) { Value x_57360 = t119185.now();
(void)({ const Value t119186 = P15_57346; ({ const Value t119187[] = {glue({TX(89), x_57360, TX(7867)}), Value(0.4), TX(70), Value(0.8)}; invoke(t119186, NM(128), SITE(76520), t119187, uint32_t(4)); }); });
}
(void)({ const Value t119188 = P15_57346; ({ const Value t119189[] = {J4_57355, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t119188, NM(128), SITE(76521), t119189, uint32_t(4)); }); });
Value K2_57356 = ({ const Value t119190[] = {TX(7868)}; call(G.m_577, undefined, t119190, uint32_t(1)); });
(void)({ const Value t119191 = P15_57346; ({ const Value t119192[] = {K2_57356}; invoke(t119191, NM(116), SITE(76522), t119192, uint32_t(1)); }); });
(void)({ const Value t119193 = P15_57346; ({ const Value t119194[] = {K2_57356, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.4), TX(281), Value(0.12)}), listed({Value(0.7), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119193, NM(127), SITE(76523), t119194, uint32_t(4)); }); });
(void)({ const Value t119195 = P15_57346; ({ const Value t119196[] = {K2_57356, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.2), TX(1971), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(0.8), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t119195, NM(131), SITE(76524), t119196, uint32_t(4)); }); });
(void)({ const Value t119197 = P15_57346; ({ const Value t119198[] = {K2_57356, Value(0.5), TX(123), Value(0.8)}; invoke(t119197, NM(117), SITE(76525), t119198, uint32_t(4)); }); });
return undefined;
}
// run 19342
Value w8538(const Call& c) { (void)c;     Value P15_57640 = c[0]; 
return Value(function(w8539, "", 1, {P15_57640}, 2));
}
// p 19725
Value f8559(double a2_57716, double u_57717, Value l_57714) { Globals& G = *now_; 
return ({ const Value t121041[] = {({ const Value t121042[] = {get(l_57714, NM(252), SITE(77216)), get(l_57714, NM(265), SITE(77217)), Value(a2_57716)}; call(G.add_626, undefined, t121042, uint32_t(3)); }), get(l_57714, NM(266), SITE(77218)), Value(u_57717)}; call(G.add_626, undefined, t121041, uint32_t(3)); });
}
// function 20001
Value w8590(const Call& c) { (void)c;     Value q2_57801 = c[0]; 
return Value(!equal(get(q2_57801, NM(271), SITE(77340)), Value(1.0)));
}
// function 23960
Value w8645(const Call& c) { Globals& G = *now_; (void)c;     Value d_57979 = c[0]; Value i_57980 = c[1]; 
return made(SHAPE(1452), {i_57980, Value((num(get(d_57979, NM(85), SITE(77493))) / 100.0)), Value((num(get(d_57979, NM(227), SITE(77494))) / 100.0)), Value((num(get(d_57979, NM(435), SITE(77495))) / 100.0)), Value((num(element(get(d_57979, NM(225), SITE(77496)), 0.0)) / 100.0)), Value((num(element(get(d_57979, NM(225), SITE(77497)), 1.0)) / 100.0)), ({ const Value t121547 = get(d_57979, NM(236), SITE(77498)); ({ const Value t121548[] = {Value(function(w8646, "", 1, {}, 2))}; invoke(t121547, NM(16), SITE(77499), t121548, uint32_t(1)); }); }), ({ const Value t121549 = get(d_57979, NM(313), SITE(77500)); ({ const Value t121550[] = {Value(function(w8647, "", 1, {}, 2))}; invoke(t121549, NM(16), SITE(77501), t121550, uint32_t(1)); }); }), made(SHAPE(33), {Value((num(element(get(d_57979, NM(133), SITE(77502)), 0.0)) / 100.0)), Value((num(element(get(d_57979, NM(133), SITE(77503)), 1.0)) / 100.0))}), made(SHAPE(33), {Value((num(element(get(d_57979, NM(148), SITE(77504)), 0.0)) / 100.0)), Value((num(element(get(d_57979, NM(148), SITE(77505)), 1.0)) / 100.0))}), made(SHAPE(33), {Value((num(element(get(d_57979, NM(1929), SITE(77506)), 0.0)) / 100.0)), Value((num(element(get(d_57979, NM(1929), SITE(77507)), 1.0)) / 100.0))}), (truthy(get(d_57979, NM(411), SITE(77512))) ? made(SHAPE(1453), {Value((num(element(get(d_57979, NM(411), SITE(77508)), 0.0)) / 100.0)), Value((num(element(get(d_57979, NM(411), SITE(77509)), 1.0)) / 100.0)), Value((num(element(get(d_57979, NM(411), SITE(77510)), 2.0)) / 100.0)), element(get(d_57979, NM(411), SITE(77511)), 3.0)}) : null), ({ const Value t121551 = get(d_57979, NM(244), SITE(77513)); truthy(t121551) ? t121551 : Value(0.0); }), Value((truthy(get(d_57979, NM(244), SITE(77520))) ? (({ double t121555 = ({ Value t121552 = element(get(d_57979, NM(225), SITE(77514)), 1.0); (num(t121552) * std::cos(num(get(d_57979, NM(244), SITE(77515))))); }); (t121555 - ({ double t121554 = ({ Value t121553 = element(get(d_57979, NM(411), SITE(77516)), 1.0); (num(t121553) - num(element(element(get(d_57979, NM(236), SITE(77517)), 0.0), 1.0))); }); (t121554 * std::sin(num(get(d_57979, NM(244), SITE(77518))))); })); }) / 100.0) : (num(element(get(d_57979, NM(225), SITE(77519)), 1.0)) / 100.0))), Value((num(({ const Value t121556 = global(NM(14), SITE(77521)); ({ Arr* t121557 = array(2); t121557->push(element(get(d_57979, NM(225), SITE(77522)), 0.0)); spread(t121557, (truthy(get(d_57979, NM(244), SITE(77526))) ? ({ const Value t121561 = ({ Arr* t121558 = array(1); spread(t121558, ({ const Value t121559 = get(d_57979, NM(143), SITE(77523)); ({ const Value t121560[] = {regex(TX(4859), "g")}; invoke(t121559, NM(2488), SITE(77524), t121560, uint32_t(1)); }); })); Value{t121558}; }); ({ const Value t121562[] = {Value(function(w8648, "", 1, {d_57979}, 2))}; invoke(t121561, NM(16), SITE(77525), t121562, uint32_t(1)); }); }) : Value(array()))); const Value t121557r = invoke(t121556, NM(134), SITE(77527), t121557->a, uint32_t(t121557->n)); keep(t121557); t121557r; }); })) / 100.0)), Value(!!truthy(get(d_57979, NM(310), SITE(77528)))), (truthy(get(d_57979, NM(311), SITE(77531))) ? f185(({ Obj* t121563 = object(2); copyInto(t121563, get(d_57979, NM(311), SITE(77529))); t121563->put(NM(256), Value((num(({ const Value t121564 = element(get(d_57979, NM(310), SITE(77530)), 2.0); truthy(t121564) ? t121564 : Value(0.0); })) * (-57.3)))); Value{t121563}; })) : null), G.HELM_700, (truthy(get(d_57979, NM(310), SITE(77533))) ? ({ const Value t121565 = get(d_57979, NM(297), SITE(77532)); truthy(t121565) ? t121565 : G.HELM_700; }) : null), Value(!!truthy(get(d_57979, NM(311), SITE(77534)))), Value(equal(({ Value t121567; t121567 = ({ const Value t121568 = get(d_57979, NM(310), SITE(77535)); if (t121568.none()) goto L121566; element(t121568, 3.0); }); L121566: t121567; }), TX(8167))), Value(equal(({ Value t121570; t121570 = ({ const Value t121571 = get(d_57979, NM(310), SITE(77536)); if (t121571.none()) goto L121569; element(t121571, 3.0); }); L121569: t121570; }), TX(265))), Value(!!truthy(get(d_57979, NM(378), SITE(77537)))), (truthy(get(d_57979, NM(362), SITE(77539))) ? f185(get(d_57979, NM(362), SITE(77538))) : null), (truthy(get(d_57979, NM(378), SITE(77540))) ? ({ const Value t121572[] = {d_57979}; call(G.headOf_707, undefined, t121572, uint32_t(1)); }) : null), Value(({ double t121574 = (num(get(d_57979, NM(227), SITE(77541))) / 100.0); Jmax(t121574, num((truthy(get(d_57979, NM(310), SITE(77542))) ? add(element(({ const Value t121573[] = {d_57979}; call(G.headOf_707, undefined, t121573, uint32_t(1)); }), 1.0), Value(0.15)) : Value(0.0)))); })), (truthy(get(d_57979, NM(310), SITE(77543))) ? ({ const Value t121575[] = {d_57979}; call(G.headOf_707, undefined, t121575, uint32_t(1)); }) : null), get(d_57979, NM(228), SITE(77544)), made(SHAPE(33), {Value((num(element(element(G.SEAT_686, i_57980), 0.0)) / 100.0)), Value((num(element(element(G.SEAT_686, i_57980), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT_686, i_57980), 2.0), null) ? null : made(SHAPE(1454), {Value((num(element(element(G.SEAT_686, i_57980), 2.0)) / 100.0)), Value((num(element(element(G.SEAT_686, i_57980), 3.0)) / 100.0))}))});
}
// function 24008
Value w8662(const Call& c) { (void)c;     Value h4_58013 = c[0]; 
return ({ const Value t121650 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t121651[] = {Value(function(w8663, "", 1, {h4_58013}, 2))}; invoke(t121650, NM(16), SITE(77591), t121651, uint32_t(1)); }); });
}
// function 25397
Value w8689(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_58069 = c.fn->held_()[0]; const Value f3_58070 = c.fn->held_()[1];  Value s2_58071 = c[0]; 
Value k_58072 = add(n3_58069, s2_58071);
Value v_58073 = ({ const Value t121789 = G.kept4_731; ({ const Value t121790[] = {k_58072}; invoke(t121789, NM(75), SITE(77660), t121790, uint32_t(1)); }); });
if (({ Value t121791 = v_58073; equal(t121791, ({ 0.0; undefined; })); })) {
(void)({ const Value t121792 = G.kept4_731; ({ const Value t121793[] = {k_58072, (v_58073 = ({ const Value t121794[] = {s2_58071}; call(f3_58070, undefined, t121794, uint32_t(1)); }))}; invoke(t121792, NM(76), SITE(77661), t121793, uint32_t(2)); }); });
}
return v_58073;
}
// rear 26045
Value w8735(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58320 = c[0]; 
(void)({ const Value t123094 = P15_58320; ({ const Value t123095[] = {({ const Value t123096[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box4_742, undefined, t123096, uint32_t(4)); }), TX(70)}; invoke(t123094, NM(116), SITE(78077), t123095, uint32_t(2)); }); });
(void)({ const Value t123097 = P15_58320; ({ const Value t123098[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t123097, NM(150), SITE(78078), t123098, uint32_t(3)); }); });
(void)({ const Value t123099 = P15_58320; ({ const Value t123100[] = {({ const Value t123101[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123101, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t123099, NM(127), SITE(78079), t123100, uint32_t(4)); }); });
(void)({ const Value t123102 = P15_58320; ({ const Value t123103[] = {({ const Value t123104[] = {G.E56r_761}; call(G.half_737, undefined, t123104, uint32_t(1)); }), TX(119)}; invoke(t123102, NM(116), SITE(78080), t123103, uint32_t(2)); }); });
(void)({ const Value t123105 = P15_58320; ({ const Value t123106[] = {({ const Value t123107[] = {TX(8379)}; call(G.half_737, undefined, t123107, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t123105, NM(127), SITE(78081), t123106, uint32_t(4)); }); });
(void)({ const Value t123108 = P15_58320; ({ const Value t123109[] = {({ const Value t123110[] = {TX(8380)}; call(G.arch_738, undefined, t123110, uint32_t(1)); }), Value(0.5), TX(129), Value(0.5)}; invoke(t123108, NM(117), SITE(78082), t123109, uint32_t(4)); }); });
(void)({ const Value t123111 = P15_58320; ({ const Value t123112[] = {({ const Value t123113[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box4_742, undefined, t123113, uint32_t(5)); }), TX(70)}; invoke(t123111, NM(116), SITE(78083), t123112, uint32_t(2)); }); });
(void)({ const Value t123114 = P15_58320; ({ const Value t123115[] = {({ const Value t123116[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box4_742, undefined, t123116, uint32_t(5)); }), TX(70)}; invoke(t123114, NM(116), SITE(78084), t123115, uint32_t(2)); }); });
(void)({ const Value t123117 = P15_58320; ({ const Value t123118[] = {({ const Value t123119[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box4_742, undefined, t123119, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t123117, NM(127), SITE(78085), t123118, uint32_t(4)); }); });
(void)({ const Value t123120 = P15_58320; ({ const Value t123121[] = {({ const Value t123122[] = {TX(8381)}; call(G.shut_739, undefined, t123122, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t123120, NM(135), SITE(78086), t123121, uint32_t(4)); }); });
(void)({ const Value t123123 = P15_58320; ({ const Value t123124[] = {({ const Value t123125[] = {TX(8382)}; call(G.run2_740, undefined, t123125, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123123, NM(128), SITE(78087), t123124, uint32_t(4)); }); });
(void)({ const Value t123126 = P15_58320; ({ const Value t123127[] = {({ const Value t123128[] = {TX(8383)}; call(G.half_737, undefined, t123128, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t123126, NM(127), SITE(78088), t123127, uint32_t(4)); }); });
Value b_58321 = ({ const Value t123129[] = {TX(8384)}; call(G.half_737, undefined, t123129, uint32_t(1)); });
(void)({ const Value t123130 = P15_58320; ({ const Value t123131[] = {b_58321}; invoke(t123130, NM(116), SITE(78089), t123131, uint32_t(1)); }); });
(void)({ const Value t123132 = P15_58320; ({ const Value t123133[] = {b_58321, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.2), TX(1971), Value(0.4)}), listed({Value(0.42), TX(1971), Value(0.05)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.82), TX(113), Value(0.1)}), listed({Value(0.9), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t123132, NM(127), SITE(78090), t123133, uint32_t(4)); }); });
(void)({ const Value t123134 = P15_58320; ({ const Value t123135[] = {b_58321, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1971), Value(0.65)}), listed({Value(0.08), TX(1971), Value(0.25)}), listed({Value(0.2), TX(1971), Value(0.0)}), listed({Value(0.8), TX(1971), Value(0.0)}), listed({Value(0.92), TX(1971), Value(0.25)}), listed({Value(1.0), TX(1971), Value(0.65)})})}; invoke(t123134, NM(131), SITE(78091), t123135, uint32_t(4)); }); });
(void)({ const Value t123136 = P15_58320; ({ const Value t123137[] = {({ const Value t123138[] = {TX(8385)}; call(G.half_737, undefined, t123138, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.34)}), listed({Value(0.75), TX(281), Value(0.12)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123136, NM(127), SITE(78092), t123137, uint32_t(4)); }); });
(void)({ const Value t123139 = P15_58320; ({ const Value t123140[] = {({ const Value t123141[] = {TX(8386)}; call(G.arch_738, undefined, t123141, uint32_t(1)); }), Value(0.45), TX(123), Value(0.28)}; invoke(t123139, NM(117), SITE(78093), t123140, uint32_t(4)); }); });
(void)({ const Value t123142 = P15_58320; ({ const Value t123143[] = {({ const Value t123144[] = {TX(8387)}; call(G.run2_740, undefined, t123144, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t123142, NM(128), SITE(78094), t123143, uint32_t(4)); }); });
(void)({ const Value t123145 = P15_58320; ({ const Value t123146[] = {({ const Value t123147[] = {TX(8388)}; call(G.run2_740, undefined, t123147, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t123145, NM(128), SITE(78095), t123146, uint32_t(4)); }); });
(void)({ const Value t123148 = P15_58320; ({ const Value t123149[] = {({ const Value t123150[] = {TX(8389)}; call(G.half_737, undefined, t123150, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t123148, NM(127), SITE(78096), t123149, uint32_t(4)); }); });
(void)({ const Value t123151 = P15_58320; ({ const Value t123152[] = {({ const Value t123153[] = {TX(8390)}; call(G.arch_738, undefined, t123153, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t123151, NM(117), SITE(78097), t123152, uint32_t(4)); }); });
(void)({ const Value t123154 = P15_58320; ({ const Value t123155[] = {({ const Value t123156[] = {TX(8391)}; call(G.arch_738, undefined, t123156, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123154, NM(117), SITE(78098), t123155, uint32_t(4)); }); });
(void)({ const Value t123157 = P15_58320; ({ const Value t123158[] = {({ const Value t123159[] = {TX(8392)}; call(G.arch_738, undefined, t123159, uint32_t(1)); }), Value(0.4), TX(123), Value(0.3)}; invoke(t123157, NM(117), SITE(78099), t123158, uint32_t(4)); }); });
(void)({ const Value t123160 = P15_58320; ({ const Value t123161[] = {({ const Value t123162[] = {TX(8393)}; call(G.half_737, undefined, t123162, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t123160, NM(127), SITE(78100), t123161, uint32_t(4)); }); });
(void)({ const Value t123163 = P15_58320; ({ const Value t123164[] = {({ const Value t123165[] = {TX(8394)}; call(G.half_737, undefined, t123165, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1971), Value(0.12)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t123163, NM(127), SITE(78101), t123164, uint32_t(4)); }); });
(void)({ const Value t123166 = P15_58320; ({ const Value t123167[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t123166, NM(136), SITE(78102), t123167, uint32_t(4)); }); });
(void)({ const Value t123168 = P15_58320; ({ const Value t123169[] = {({ const Value t123170[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov4_741, undefined, t123170, uint32_t(3)); }), TX(119)}; invoke(t123168, NM(116), SITE(78103), t123169, uint32_t(2)); }); });
(void)({ const Value t123171 = P15_58320; ({ const Value t123172[] = {({ const Value t123173[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box4_742, undefined, t123173, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t123171, NM(116), SITE(78104), t123172, uint32_t(3)); }); });
(void)({ const Value t123174 = P15_58320; ({ const Value t123175[] = {TX(287), ({ const Value t123176[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box4_742, undefined, t123176, uint32_t(5)); }), TX(6943)}; invoke(t123174, NM(133), SITE(78105), t123175, uint32_t(3)); }); });
Value L5_58322 = TX(8395);
(void)({ const Value t123177 = P15_58320; ({ const Value t123178[] = {({ const Value t123179[] = {TX(8396)}; call(G.shut_739, undefined, t123179, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123177, NM(129), SITE(78106), t123178, uint32_t(3)); }); });
(void)({ const Value t123180 = P15_58320; ({ const Value t123181[] = {TX(60), ({ const Value t123182[] = {L5_58322}; call(G.shut_739, undefined, t123182, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t123180, NM(133), SITE(78107), t123181, uint32_t(3)); }); });
(void)({ const Value t123183 = P15_58320; ({ const Value t123184[] = {TX(143), ({ const Value t123185[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov4_741, undefined, t123185, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t123183, NM(133), SITE(78108), t123184, uint32_t(3)); }); });
(void)({ const Value t123186 = P15_58320; ({ const Value t123187[] = {TX(144), ({ const Value t123188[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov4_741, undefined, t123188, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t123186, NM(133), SITE(78109), t123187, uint32_t(3)); }); });
(void)({ const Value t123189 = P15_58320; ({ const Value t123190[] = {({ const Value t123191[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov4_741, undefined, t123191, uint32_t(4)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t123189, NM(128), SITE(78110), t123190, uint32_t(4)); }); });
(void)({ const Value t123192 = P15_58320; ({ const Value t123193[] = {({ const Value t123194[] = {L5_58322}; call(G.shut_739, undefined, t123194, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t123192, NM(135), SITE(78111), t123193, uint32_t(4)); }); });
(void)({ const Value t123195 = P15_58320; ({ const Value t123196[] = {({ const Value t123197[] = {TX(8397)}; call(G.shut_739, undefined, t123197, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t123195, NM(129), SITE(78112), t123196, uint32_t(2)); }); });
(void)({ const Value t123198 = P15_58320; ({ const Value t123199[] = {({ const Value t123200[] = {TX(8398)}; call(G.shut_739, undefined, t123200, uint32_t(1)); }), TX(70)}; invoke(t123198, NM(116), SITE(78113), t123199, uint32_t(2)); }); });
(void)({ const Value t123201 = P15_58320; ({ const Value t123202[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t123201, NM(153), SITE(78114), t123202, uint32_t(5)); }); });
(void)({ const Value t123203 = P15_58320; ({ const Value t123204[] = {({ const Value t123205[] = {TX(8399)}; call(G.run2_740, undefined, t123205, uint32_t(1)); }), Value(0.55), TX(123), Value(0.75)}; invoke(t123203, NM(128), SITE(78115), t123204, uint32_t(4)); }); });
(void)({ const Value t123206 = P15_58320; ({ const Value t123207[] = {({ const Value t123208[] = {TX(8400)}; call(G.run2_740, undefined, t123208, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123206, NM(128), SITE(78116), t123207, uint32_t(4)); }); });
return undefined;
}
// rear 26766
Value w8763(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58418 = c[0]; 
(void)({ const Value t124648 = P15_58418; ({ const Value t124649[] = {({ const Value t124650[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box4_742, undefined, t124650, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t124648, NM(127), SITE(78589), t124649, uint32_t(4)); }); });
(void)({ const Value t124651 = P15_58418; ({ const Value t124652[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t124651, NM(150), SITE(78590), t124652, uint32_t(3)); }); });
(void)({ const Value t124653 = P15_58418; ({ const Value t124654[] = {({ const Value t124655[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box4_742, undefined, t124655, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t124653, NM(127), SITE(78591), t124654, uint32_t(4)); }); });
(void)({ const Value t124656 = P15_58418; ({ const Value t124657[] = {({ const Value t124658[] = {TX(8713)}; call(G.shut_739, undefined, t124658, uint32_t(1)); }), TX(128)}; invoke(t124656, NM(116), SITE(78592), t124657, uint32_t(2)); }); });
(void)({ const Value t124659 = P15_58418; ({ const Value t124660[] = {({ const Value t124661[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov4_741, undefined, t124661, uint32_t(4)); }), TX(70)}; invoke(t124659, NM(116), SITE(78593), t124660, uint32_t(2)); }); });
Value b_58419 = ({ const Value t124662[] = {TX(8714)}; call(G.half_737, undefined, t124662, uint32_t(1)); });
(void)({ const Value t124663[] = {P15_58418, b_58419, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint_744, undefined, t124663, uint32_t(6)); });
(void)({ const Value t124664 = P15_58418; ({ const Value t124665[] = {({ const Value t124666[] = {TX(8715)}; call(G.half_737, undefined, t124666, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.25), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t124664, NM(127), SITE(78594), t124665, uint32_t(4)); }); });
(void)({ const Value t124667 = P15_58418; ({ const Value t124668[] = {({ const Value t124669[] = {TX(8716)}; call(G.arch_738, undefined, t124669, uint32_t(1)); }), Value(0.7), TX(116), Value(0.55)}; invoke(t124667, NM(117), SITE(78595), t124668, uint32_t(4)); }); });
(void)({ const Value t124670 = P15_58418; ({ const Value t124671[] = {({ const Value t124672[] = {TX(8717)}; call(G.arch_738, undefined, t124672, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t124670, NM(117), SITE(78596), t124671, uint32_t(4)); }); });
(void)({ const Value t124673[] = {P15_58418, ({ const Value t124674[] = {TX(8718)}; call(G.half_737, undefined, t124674, uint32_t(1)); }), ({ const Value t124675[] = {TX(8719)}; call(G.half_737, undefined, t124675, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane2_746, undefined, t124673, uint32_t(5)); });
(void)({ const Value t124676 = P15_58418; ({ const Value t124677[] = {({ const Value t124678[] = {TX(8720)}; call(G.arch_738, undefined, t124678, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124676, NM(117), SITE(78597), t124677, uint32_t(4)); }); });
(void)({ const Value t124679 = P15_58418; ({ const Value t124680[] = {({ const Value t124681[] = {TX(8721)}; call(G.half_737, undefined, t124681, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t124679, NM(127), SITE(78598), t124680, uint32_t(4)); }); });
(void)({ const Value t124682 = P15_58418; ({ const Value t124683[] = {({ const Value t124684[] = {TX(8722)}; call(G.run2_740, undefined, t124684, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124682, NM(128), SITE(78599), t124683, uint32_t(4)); }); });
(void)({ const Value t124685 = P15_58418; ({ const Value t124686[] = {({ const Value t124687[] = {TX(8723)}; call(G.half_737, undefined, t124687, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(1971), Value(0.35)})})}; invoke(t124685, NM(127), SITE(78600), t124686, uint32_t(4)); }); });
(void)({ const Value t124688 = P15_58418; ({ const Value t124689[] = {({ const Value t124690[] = {TX(8724)}; call(G.arch_738, undefined, t124690, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t124688, NM(117), SITE(78601), t124689, uint32_t(4)); }); });
(void)({ const Value t124691 = P15_58418; ({ const Value t124692[] = {({ const Value t124693[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov4_741, undefined, t124693, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t124691, NM(127), SITE(78602), t124692, uint32_t(4)); }); });
(void)({ const Value t124694 = P15_58418; ({ const Value t124695[] = {({ const Value t124696[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov4_741, undefined, t124696, uint32_t(3)); }), TX(70)}; invoke(t124694, NM(116), SITE(78603), t124695, uint32_t(2)); }); });
(void)({ const Value t124697 = P15_58418; ({ const Value t124698[] = {({ const Value t124699[] = {TX(8725)}; call(G.shut_739, undefined, t124699, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t124697, NM(129), SITE(78604), t124698, uint32_t(2)); }); });
(void)({ const Value t124700 = P15_58418; ({ const Value t124701[] = {({ const Value t124702[] = {TX(8726)}; call(G.shut_739, undefined, t124702, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t124700, NM(135), SITE(78605), t124701, uint32_t(4)); }); });
(void)({ const Value t124703 = P15_58418; ({ const Value t124704[] = {TX(143), ({ const Value t124705[] = {TX(8727)}; call(G.shut_739, undefined, t124705, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t124703, NM(133), SITE(78606), t124704, uint32_t(3)); }); });
(void)({ const Value t124706 = P15_58418; ({ const Value t124707[] = {TX(60), ({ const Value t124708[] = {TX(8728)}; call(G.shut_739, undefined, t124708, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t124706, NM(133), SITE(78607), t124707, uint32_t(3)); }); });
(void)({ const Value t124709 = P15_58418; ({ const Value t124710[] = {TX(279), ({ const Value t124711[] = {TX(8729)}; call(G.shut_739, undefined, t124711, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t124709, NM(133), SITE(78608), t124710, uint32_t(3)); }); });
(void)({ const Value t124712 = P15_58418; ({ const Value t124713[] = {({ const Value t124714[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box4_742, undefined, t124714, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t124712, NM(129), SITE(78609), t124713, uint32_t(3)); }); });
(void)({ const Value t124715 = P15_58418; ({ const Value t124716[] = {({ const Value t124717[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box4_742, undefined, t124717, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t124715, NM(129), SITE(78610), t124716, uint32_t(2)); }); });
(void)({ const Value t124718 = P15_58418; ({ const Value t124719[] = {({ const Value t124720[] = {TX(8730)}; call(G.shut_739, undefined, t124720, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t124718, NM(135), SITE(78611), t124719, uint32_t(4)); }); });
(void)({ const Value t124721 = P15_58418; ({ const Value t124722[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t124721, NM(136), SITE(78612), t124722, uint32_t(4)); }); });
(void)({ const Value t124723 = P15_58418; ({ const Value t124724[] = {({ const Value t124725[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box4_742, undefined, t124725, uint32_t(5)); }), TX(70)}; invoke(t124723, NM(116), SITE(78613), t124724, uint32_t(2)); }); });
(void)({ const Value t124726 = P15_58418; ({ const Value t124727[] = {({ const Value t124728[] = {TX(8731)}; call(G.arch_738, undefined, t124728, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t124726, NM(117), SITE(78614), t124727, uint32_t(4)); }); });
Value u_58420 = ({ const Value t124729[] = {TX(8732)}; call(G.half_737, undefined, t124729, uint32_t(1)); });
(void)({ const Value t124730 = P15_58418; ({ const Value t124731[] = {u_58420, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t124730, NM(127), SITE(78615), t124731, uint32_t(4)); }); });
(void)({ const Value t124732 = P15_58418; ({ const Value t124733[] = {u_58420, Value(0.4), TX(70), Value(0.7)}; invoke(t124732, NM(117), SITE(78616), t124733, uint32_t(4)); }); });
(void)({ const Value t124734 = P15_58418; ({ const Value t124735[] = {({ const Value t124736[] = {TX(8733)}; call(G.arch_738, undefined, t124736, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t124734, NM(117), SITE(78617), t124735, uint32_t(4)); }); });
(void)({ const Value t124737 = P15_58418; ({ const Value t124738[] = {({ const Value t124739[] = {TX(8734)}; call(G.run2_740, undefined, t124739, uint32_t(1)); }), Value(0.55), TX(123), Value(0.65)}; invoke(t124737, NM(128), SITE(78618), t124738, uint32_t(4)); }); });
return undefined;
}
// hex62 28175
Value f8834(double x_58711, double y2_58712, double r4_58713, double q2_58714) { if (missing(q2_58714)) q2_58714 = 0.88; 
return add(add(TX(89), ({ const Value t126467 = ({ const Value t126465 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t126466[] = {Value(function(w8835, "", 1, {Value(x_58711), Value(r4_58713), Value(y2_58712), Value(q2_58714)}, 2))}; invoke(t126465, NM(16), SITE(79240), t126466, uint32_t(1)); }); }); ({ const Value t126468[] = {TX(69)}; invoke(t126467, NM(17), SITE(79241), t126468, uint32_t(1)); }); })), TX(91));
}
// function 28175
Value w8835(const Call& c) { Globals& G = *now_; (void)c;   const double x_58711 = num(c.fn->held_()[0]); const double r4_58713 = num(c.fn->held_()[1]); const double y2_58712 = num(c.fn->held_()[2]); const double q2_58714 = num(c.fn->held_()[3]);  Value i_58715 = c[0]; 
return glue({({ const Value t126469[] = {Value((x_58711 + (r4_58713 * std::cos(((num(i_58715) * M_PI) / 3.0)))))}; call(G.R2_778, undefined, t126469, uint32_t(1)); }), TX(1), ({ const Value t126470[] = {Value((y2_58712 + ((r4_58713 * q2_58714) * std::sin(((num(i_58715) * M_PI) / 3.0)))))}; call(G.R2_778, undefined, t126470, uint32_t(1)); })});
}
// function 29769
Value w8910(const Call& c) { (void)c;     const Value t129047 = listOf(c[0]); Value x_59143 = element(t129047, 0.0); Value y_59144 = element(t129047, 1.0); Value c2_59145 = element(t129047, 2.0); 
return listed({Value((-num(x_59143))), y_59144, c2_59145});
}
// pane4 29784
Value w8916(const Call& c) { (void)c;     Value P15_59166 = c[0]; Value frame5_59167 = c[1]; Value glass3_59168 = c[2]; Value y02_59169 = c[3]; Value y12_59170 = c[4]; 
(void)({ const Value t129069 = P15_59166; ({ const Value t129070[] = {frame5_59167, TX(70)}; invoke(t129069, NM(116), SITE(80284), t129070, uint32_t(2)); }); });
(void)({ const Value t129071 = P15_59166; ({ const Value t129072[] = {glass3_59168, y02_59169, y12_59170, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t129071, NM(127), SITE(80285), t129072, uint32_t(4)); }); });
return undefined;
}
// draw 35034
Value w9119(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60493 = c[0]; 
Value c2_60494 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t138438(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t138438.next();) { Value q2_60495 = t138438.now();
{
(void)({ const Value t138439[] = {P15_60493, q2_60495, Value(5.0), Value(4.0), c2_60494}; call(G.spoke2_749, undefined, t138439, uint32_t(5)); });
const Value t138440 = listOf(q2_60495); const Value t138441 = listOf(element(t138440, 0.0)); Value a2_60496 = element(t138441, 0.0); Value b_60497 = element(t138441, 1.0); const Value t138442 = listOf(element(t138440, 1.0)); Value d_60498 = element(t138442, 0.0); Value e_60499 = element(t138442, 1.0);
(void)({ const Value t138443 = P15_60493; ({ const Value t138444[] = {glue({TX(89), Value((num(a2_60496) * 1.8)), TX(1), Value(({ double t138445 = (num(b_60497) * 1.8); (t138445 + (truthy(a2_60496) ? 0.4 : 0.0)); })), TX(69), Value((num(d_60498) * 0.86)), TX(1), Value(({ double t138446 = (num(e_60499) * 0.86); (t138446 + (truthy(a2_60496) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t138443, NM(117), SITE(83795), t138444, uint32_t(4)); }); });
}
}
(void)({ const Value t138447[] = {P15_60493, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim_748, undefined, t138447, uint32_t(4)); });
(void)({ const Value t138448 = P15_60493; ({ const Value t138449[] = {({ const Value t138450[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_741, undefined, t138450, uint32_t(3)); }), c2_60494}; invoke(t138448, NM(116), SITE(83796), t138449, uint32_t(2)); }); });
(void)({ const Value t138451 = P15_60493; ({ const Value t138452[] = {({ const Value t138453[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_741, undefined, t138453, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138451, NM(127), SITE(83797), t138452, uint32_t(4)); }); });
(void)({ const Value t138454 = P15_60493; ({ const Value t138455[] = {({ const Value t138456[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_741, undefined, t138456, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t138454, NM(117), SITE(83798), t138455, uint32_t(4)); }); });
{ double i_60500 = 0.0;
for (; (i_60500 < 6.0); (i_60500 = (i_60500 + 1.0))) {
{
double t_60501 = ((i_60500 * M_PI) / 3.0);
(void)({ const Value t138458 = P15_60493; ({ const Value t138459[] = {({ const Value t138460[] = {Value((std::cos(t_60501) * 3.8)), Value((std::sin(t_60501) * 3.8)), Value(0.4)}; call(G.ov4_741, undefined, t138460, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t138458, NM(116), SITE(83799), t138459, uint32_t(2)); }); });
}
} }
(void)({ const Value t138461 = P15_60493; ({ const Value t138462[] = {({ const Value t138463[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t138463, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t138461, NM(116), SITE(83800), t138462, uint32_t(2)); }); });
(void)({ const Value t138464 = P15_60493; ({ const Value t138465[] = {({ const Value t138466[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov4_741, undefined, t138466, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t138464, NM(116), SITE(83801), t138465, uint32_t(2)); }); });
return undefined;
}
// draw 35381
Value w9170(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60779 = c[0]; Value L5_60780 = c[1]; Value X_60781 = c[2]; 
const Value t139056 = listOf(({ const Value t139055[] = {P15_60779, L5_60780, X_60781, made(SHAPE(1477), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap_926, undefined, t139055, uint32_t(4)); })); Value x_60782 = element(t139056, 0.0); Value y_60783 = element(t139056, 1.0);
(void)({ const Value t139057[] = {P15_60779, ({ const Value t139058[] = {Value((num(x_60782) * 0.66)), Value(0.0), Value((num(x_60782) * 0.6)), Value((num(y_60783) - 8.0))}; call(G.two3_935, undefined, t139058, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_928, undefined, t139057, uint32_t(4)); });
(void)({ const Value t139059[] = {P15_60779, Value((num(x_60782) * 0.66)), Value((num(x_60782) * 0.6)), Value(0.0), Value((num(y_60783) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_923, undefined, t139059, uint32_t(7)); });
(void)({ const Value t139060[] = {P15_60779, Value((num(x_60782) * 0.33)), Value((num(x_60782) * 0.31)), Value((num(L5_60780) * 0.22)), Value((num(L5_60780) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(1486), {Value(14.0), Value(12.0)})}; call(G.swell_923, undefined, t139060, uint32_t(8)); });
if (!truthy(get(get(P15_60779, NM(171), SITE(83928)), NM(655), SITE(83929)))) {
(void)({ const Value t139061[] = {P15_60779, ({ const Value t139062[] = {Value((num(x_60782) * 0.33)), Value((num(L5_60780) * 0.22)), Value((num(x_60782) * 0.31)), Value((num(L5_60780) * 0.8))}; call(G.between_937, undefined, t139062, uint32_t(4)); }), Value(0.0), y_60783, Value(0.13)}; call(G.raise_929, undefined, t139061, uint32_t(5)); });
}
double a2_60784 = (num(x_60782) * 0.2); double b_60785 = (num(L5_60780) * 0.42); double c2_60786 = (num(L5_60780) * 0.64);
(void)({ const Value t139063[] = {P15_60779, listed({listed({Value((-a2_60784)), Value(b_60785)}), listed({Value(a2_60784), Value(b_60785)}), listed({Value(a2_60784), Value(c2_60786)}), listed({Value((-a2_60784)), Value(c2_60786)})}), made(SHAPE(1494), {Value(1.0), Value(2.2)})}; call(G.hole3_930, undefined, t139063, uint32_t(3)); });
{ double i_60787 = 1.0;
for (; (i_60787 < 7.0); (i_60787 = (i_60787 + 1.0))) {
{
double e_60788 = (b_60785 + (((c2_60786 - b_60785) * i_60787) / 7.0));
(void)({ const Value t139065 = P15_60779; ({ const Value t139066[] = {glue({TX(89), ({ const Value t139067[] = {Value(((-a2_60784) + 0.6))}; call(G.N3_922, undefined, t139067, uint32_t(1)); }), TX(1), ({ const Value t139068[] = {Value(e_60788)}; call(G.N3_922, undefined, t139068, uint32_t(1)); }), TX(69), ({ const Value t139069[] = {Value((a2_60784 - 0.6))}; call(G.N3_922, undefined, t139069, uint32_t(1)); }), TX(1), ({ const Value t139070[] = {Value(e_60788)}; call(G.N3_922, undefined, t139070, uint32_t(1)); })}), Value(1.3), TX(119), Value(1.0)}; invoke(t139065, NM(117), SITE(83930), t139066, uint32_t(4)); }); });
(void)({ const Value t139071 = P15_60779; ({ const Value t139072[] = {glue({TX(89), ({ const Value t139073[] = {Value(((-a2_60784) + 0.6))}; call(G.N3_922, undefined, t139073, uint32_t(1)); }), TX(1), ({ const Value t139074[] = {Value((e_60788 + 0.5))}; call(G.N3_922, undefined, t139074, uint32_t(1)); }), TX(69), ({ const Value t139075[] = {Value((a2_60784 - 0.6))}; call(G.N3_922, undefined, t139075, uint32_t(1)); }), TX(1), ({ const Value t139076[] = {Value((e_60788 + 0.5))}; call(G.N3_922, undefined, t139076, uint32_t(1)); })}), Value(0.35), TX(129), Value(0.8)}; invoke(t139071, NM(117), SITE(83931), t139072, uint32_t(4)); }); });
}
} }
(void)({ const Value t139077 = P15_60779; ({ const Value t139078[] = {({ const Value t139079[] = {Value(((-num(x_60782)) * 0.74)), Value(1.0), Value((num(x_60782) * 0.74)), Value(4.4), Value(1.0)}; call(G.box6_932, undefined, t139079, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139077, NM(116), SITE(83932), t139078, uint32_t(3)); }); });
return undefined;
}
// function 35714
Value w9230(const Call& c) { (void)c;   const Value uf_61070 = c.fn->held_()[0];  const Value t139633 = listOf(c[0]); Value u_61078 = element(t139633, 0.0); 
return Value(less(u_61078, uf_61070, 1));
}
// door 36981
Value w9325(const Call& c) { (void)c;     Value D11_61432 = c[0]; 
(void)({ const Value t141320 = D11_61432; ({ const Value t141321[] = {TX(11531), Value(0.4), TX(70), Value(0.5)}; invoke(t141320, NM(117), SITE(84903), t141321, uint32_t(4)); }); });
Value I2_61433 = TX(11535);
(void)({ const Value t141322 = D11_61432; ({ const Value t141323[] = {I2_61433, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t141322, NM(116), SITE(84904), t141323, uint32_t(2)); }); });
(void)({ const Value t141324 = D11_61432; ({ const Value t141325[] = {I2_61433, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t141324, NM(127), SITE(84905), t141325, uint32_t(2)); }); });
(void)({ const Value t141326 = D11_61432; ({ const Value t141327[] = {I2_61433, Value(0.4), TX(70), Value(0.6)}; invoke(t141326, NM(48), SITE(84906), t141327, uint32_t(4)); }); });
(void)({ const Value t141328 = D11_61432; ({ const Value t141329[] = {({ const Value t141330 = D11_61432; ({ const Value t141331[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t141330, NM(476), SITE(84907), t141331, uint32_t(5)); }); }), TX(70)}; invoke(t141328, NM(116), SITE(84908), t141329, uint32_t(2)); }); });
(void)({ const Value t141332 = D11_61432; ({ const Value t141333[] = {({ const Value t141334 = D11_61432; ({ const Value t141335[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t141334, NM(476), SITE(84909), t141335, uint32_t(5)); }); }), TX(129), Value(1.0), Value(1.4)}; invoke(t141332, NM(116), SITE(84910), t141333, uint32_t(4)); }); });
(void)({ const Value t141336 = D11_61432; ({ const Value t141337[] = {TX(11536), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t141336, NM(116), SITE(84911), t141337, uint32_t(4)); }); });
(void)({ const Value t141338 = D11_61432; ({ const Value t141339[] = {TX(11537), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t141338, NM(117), SITE(84912), t141339, uint32_t(5)); }); });
for (Walk t141340(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t141340.next();) { const Value t141341 = listOf(t141340.now()); Value x_61434 = element(t141341, 0.0); Value y_61435 = element(t141341, 1.0);
(void)({ const Value t141342 = D11_61432; ({ const Value t141343[] = {({ const Value t141344 = D11_61432; ({ const Value t141345[] = {x_61434, y_61435, add(x_61434, Value(3.6)), add(y_61435, Value(2.0)), Value(0.4)}; invoke(t141344, NM(476), SITE(84913), t141345, uint32_t(5)); }); }), TX(70), Value(0.9), Value(6.3)}; invoke(t141342, NM(116), SITE(84914), t141343, uint32_t(4)); }); });
}
(void)({ const Value t141346 = D11_61432; ({ const Value t141347[] = {TX(11538), TX(70), Value(0.8), Value(6.3)}; invoke(t141346, NM(116), SITE(84915), t141347, uint32_t(4)); }); });
(void)({ const Value t141348 = D11_61432; ({ const Value t141349[] = {TX(11539), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t141348, NM(116), SITE(84916), t141349, uint32_t(4)); }); });
(void)({ const Value t141350 = D11_61432; ({ const Value t141351[] = {TX(11539), Value(0.4), TX(70), Value(0.6), Value(3.0)}; invoke(t141350, NM(48), SITE(84917), t141351, uint32_t(5)); }); });
(void)({ const Value t141352 = D11_61432; ({ const Value t141353[] = {({ const Value t141354 = D11_61432; ({ const Value t141355[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t141354, NM(15), SITE(84918), t141355, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t141352, NM(116), SITE(84919), t141353, uint32_t(4)); }); });
return undefined;
}
// function 40099
Value w9559(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_62375 = c[0]; 
return ({ const Value t143114[] = {({ const Value t143115 = get(self, NM(4), SITE(86143)); ({ const Value t143116[] = {X_62375}; invoke(t143115, NM(497), SITE(86144), t143116, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t143114, uint32_t(1)); });
}
// sight 40112
Value w9560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_62376 = c[0]; 
double k_62377 = (-Jround(num(get(i_62376, NM(103), SITE(86145)))));
Value b_62378 = ({ const Value t143117 = get(self, NM(1735), SITE(86146)); ({ const Value t143118[] = {Value((k_62377 + 0.5))}; invoke(t143117, NM(75), SITE(86147), t143118, uint32_t(1)); }); });
if (({ Value t143119 = b_62378; equal(t143119, ({ 0.0; undefined; })); })) {
{
(void)(b_62378 = ({ const Value t143120 = self; ({ const Value t143121[] = {made(SHAPE(1518), {get(i_62376, NM(103), SITE(86148)), TX(616), ({ Obj* t143122 = object(2); copyInto(t143122, ({ Value t143123 = G.KIND4_1172; element(t143123, (equal(get(get(get(self, NM(4), SITE(86149)), NM(104), SITE(86150)), NM(80), SITE(86151)), TX(56)) ? TX(11597) : TX(11598))); })); t143122->put(NM(624), Value(1.0)); Value{t143122}; }), Value(330.0), Value((equal(get(get(get(self, NM(4), SITE(86152)), NM(104), SITE(86153)), NM(80), SITE(86154)), TX(56)) ? 172.0 : 136.0)), Value(620.0), Value(k_62377), TX(2)}), Value(0.85)}; invoke(t143120, NM(702), SITE(86155), t143121, uint32_t(2)); }); }));
(void)({ const Value t143124 = get(self, NM(1735), SITE(86156)); ({ const Value t143125[] = {Value((k_62377 + 0.5)), b_62378}; invoke(t143124, NM(76), SITE(86157), t143125, uint32_t(2)); }); });
}
}
return b_62378;
}
// wake 40772
Value w9603(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62673 = c[0]; Value x_62674 = c[1]; Value y_62675 = c[2]; Value m3_62676 = c[3]; Value dir_62677 = c[4]; Value n3_62678 = c[5]; 
const Value t143943 = K2_62673; needObject(t143943); Value c2_62679 = get(t143943, NM(186), SITE(86729));
(void)({ const Value t143944 = c2_62679; invoke(t143944, NM(119), SITE(86730), nullptr, uint32_t(0)); });
{ double e_62680 = 0.0;
for (; (e_62680 < 3.0); (e_62680 = (e_62680 + 1.0))) {
{
(void)({ const Value t143946 = c2_62679; ({ const Value t143947[] = {x_62674, add(y_62675, Value((e_62680 * 0.9)))}; invoke(t143946, NM(326), SITE(86731), t143947, uint32_t(2)); }); });
(void)({ const Value t143948 = c2_62679; ({ const Value t143949[] = {Value((num(x_62674) - ({ double t143950 = ((num(dir_62677) * num(n3_62678)) * num(m3_62676)); (t143950 * (1.0 - (e_62680 * 0.25))); }))), ({ Value t143951 = add(y_62675, Value(0.6)); add(t143951, Value((e_62680 * 1.5))); })}; invoke(t143948, NM(276), SITE(86732), t143949, uint32_t(2)); }); });
}
} }
(void)({ const Value t143956 = ({ const Value t143952 = K2_62673; ({ const Value t143953[] = {({ const Value t143954 = K2_62673; ({ const Value t143955[] = {get(get(K2_62673, NM(207), SITE(86733)), NM(49), SITE(86734)), G.WHITE5_1189, Value((0.5 * num(get(get(K2_62673, NM(207), SITE(86735)), NM(576), SITE(86736)))))}; invoke(t143954, NM(556), SITE(86737), t143955, uint32_t(3)); }); }), Value(0.4)}; invoke(t143952, NM(555), SITE(86738), t143953, uint32_t(2)); }); }); set(c2_62679, NM(289), t143956, SITE(86739)); t143956; });
(void)({ const double t143957 = 0.8; set(c2_62679, NM(290), Value(t143957), SITE(86740)); t143957; });
(void)({ const Value t143958 = c2_62679; invoke(t143958, NM(291), SITE(86741), nullptr, uint32_t(0)); });
return undefined;
}
// lo 40820
Value f9619(double X_62764, Value PY_62725, Value land2_62723, Value n3_62711, Value f3_62731, double dx2_62757, double z2_62752) { 
return ({ const Value t144166[] = {({ Value t144170 = get(({ Value t144167 = get(land2_62723, NM(855), SITE(86891)); element(t144167, add(n3_62711, Value(1.0))); }), NM(140), SITE(86892)); element(t144170, ({ const Value t144168 = land2_62723; ({ const Value t144169[] = {add(n3_62711, Value(1.0)), f3_62731, Value(Jround((X_62764 / dx2_62757)))}; invoke(t144168, NM(1494), SITE(86893), t144169, uint32_t(3)); }); })); }), Value(z2_62752)}; call(PY_62725, undefined, t144166, uint32_t(2)); });
}
// row9 43123
Value f9864(Value f3_63953, double n3_63954, double peak3_63922, double W9_63921) { 
Value g_63955 = Value(array());
{ double e_63956 = 0.0;
for (; (e_63956 <= n3_63954); (e_63956 = (e_63956 + 1.0))) {
{
double a3_63957 = ((peak3_63922 - W9_63921) + (((2.0 * W9_63921) * e_63956) / n3_63954));
(void)({ const Value t147225 = g_63955; ({ const Value t147226[] = {listed({Value(a3_63957), ({ const Value t147227[] = {Value(a3_63957), Value(e_63956)}; call(f3_63953, undefined, t147227, uint32_t(2)); })})}; invoke(t147225, NM(2), SITE(88822), t147226, uint32_t(1)); }); });
}
} }
return g_63955;
}
// chairlift 43175
Value w9873(const Call& c) { (void)c;     Value K2_63992 = c[0]; Value i_63993 = c[1]; Value T6_63994 = c[2]; 
(void)f594(K2_63992, i_63993, T6_63994, 1.0);
return undefined;
}
// cooling 44776
Value w9963(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64669 = c[0]; Value i_64670 = c[1]; Value T6_64671 = c[2]; 
Value P15_64672 = f477(K2_64669, T6_64671, made(SHAPE(272), {Value((less(({ const Value t149424 = T6_64671; ({ const Value t149425[] = {Value(1.0)}; invoke(t149424, NM(61), SITE(90442), t149425, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_64673 = (2.0 + double(i32((num(({ const Value t149426 = T6_64671; ({ const Value t149427[] = {Value(2.0)}; invoke(t149426, NM(61), SITE(90443), t149427, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t149428 = P15_64672; ({ const Value t149429[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t149428, NM(476), SITE(90444), t149429, uint32_t(5)); }); });
(void)({ const Value t149430 = P15_64672; ({ const Value t149431[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t149430, NM(566), SITE(90445), t149431, uint32_t(5)); }); });
(void)({ const Value t149432 = P15_64672; ({ const Value t149433[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t149432, NM(476), SITE(90446), t149433, uint32_t(5)); }); });
(void)({ const Value t149434 = P15_64672; ({ const Value t149435[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_64670, NM(492), SITE(90447)), made(SHAPE(1526), {Value(0.4)})}; invoke(t149434, NM(569), SITE(90448), t149435, uint32_t(10)); }); });
(void)({ const Value t149436[] = {P15_64672, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_1372, undefined, t149436, uint32_t(4)); });
{ double e_64674 = 0.0;
for (; (e_64674 < n3_64673); (e_64674 = (e_64674 + 1.0))) {
(void)({ const Value t149438[] = {P15_64672, Value(((-46.0) - (e_64674 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t149439 = T6_64671; ({ const Value t149440[] = {Value(3.0)}; invoke(t149439, NM(61), SITE(90449), t149440, uint32_t(1)); }); }))))), ({ Value t149441 = get(i_64670, NM(492), SITE(90450)); add(t149441, Value(e_64674)); }), Value(0.5)}; call(G.cooling_1371, undefined, t149438, uint32_t(6)); });
} }
(void)({ const Value t149442 = P15_64672; ({ const Value t149443[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t149442, NM(563), SITE(90451), t149443, uint32_t(6)); }); });
(void)({ const Value t149444 = P15_64672; ({ const Value t149445[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t149444, NM(562), SITE(90452), t149445, uint32_t(2)); }); });
return undefined;
}
// function 44948
Value w9971(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_64756 = c.fn->held_()[0];  const Value t149718 = listOf(c[0]); Value a2_64762 = element(t149718, 0.0); Value h4_64763 = element(t149718, 1.0); Value k_64764 = element(t149718, 2.0); 
double w_64765 = 13.0; double b_64766 = (num(h4_64763) * 0.5); Value wall6_64767 = (equal(k_64764, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t149719 = P15_64756; ({ const Value t149720[] = {add(a2_64762, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall6_64767}; invoke(t149719, NM(476), SITE(90615), t149720, uint32_t(5)); }); });
(void)({ const Value t149721 = P15_64756; ({ const Value t149722[] = {listed({listed({add(a2_64762, Value(9.0)), Value(24.0)}), listed({add(a2_64762, Value(14.0)), Value(38.0)}), listed({add(a2_64762, Value(50.0)), Value(38.0)}), listed({add(a2_64762, Value(55.0)), Value(24.0)})}), ({ const Value t149723 = P15_64756; ({ const Value t149724[] = {G.COPPER2_1376}; invoke(t149723, NM(565), SITE(90616), t149724, uint32_t(1)); }); })}; invoke(t149721, NM(562), SITE(90617), t149722, uint32_t(2)); }); });
(void)({ const Value t149725 = P15_64756; ({ const Value t149726[] = {a2_64762, Value(0.0), Value(w_64765), Value(b_64766), wall6_64767}; invoke(t149725, NM(476), SITE(90618), t149726, uint32_t(5)); }); });
(void)({ const Value t149727 = P15_64756; ({ const Value t149728[] = {listed({listed({a2_64762, Value(0.0)}), listed({a2_64762, Value(b_64766)}), listed({add(a2_64762, Value(w_64765)), Value(b_64766)}), listed({add(a2_64762, Value(w_64765)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_64764) * 0.05)))}; invoke(t149727, NM(567), SITE(90619), t149728, uint32_t(3)); }); });
if (equal(k_64764, Value(2.0))) {
{
(void)({ const Value t149729 = P15_64756; ({ const Value t149730[] = {listed({listed({Value((num(a2_64762) - 1.0)), Value(b_64766)}), listed({add(a2_64762, Value(2.0)), Value((b_64766 + 8.0))}), listed({add(a2_64762, Value(2.0)), Value((b_64766 + 16.0))}), listed({a2_64762, Value((b_64766 + 18.0))}), listed({add(a2_64762, Value(3.0)), Value((b_64766 + 27.0))}), listed({add(a2_64762, Value(5.2)), Value((b_64766 + 30.0))}), listed({add(a2_64762, Value((w_64765 / 2.0))), h4_64763}), listed({add(a2_64762, Value(7.8)), Value((b_64766 + 30.0))}), listed({add(a2_64762, Value(10.0)), Value((b_64766 + 27.0))}), listed({add(a2_64762, Value(13.0)), Value((b_64766 + 18.0))}), listed({add(a2_64762, Value(11.0)), Value((b_64766 + 16.0))}), listed({add(a2_64762, Value(11.0)), Value((b_64766 + 8.0))}), listed({add(a2_64762, Value(14.0)), Value(b_64766)})}), G.COPPER2_1376}; invoke(t149729, NM(562), SITE(90620), t149730, uint32_t(2)); }); });
}
} else {
if (equal(k_64764, Value(3.0))) {
{
(void)({ const Value t149731 = P15_64756; ({ const Value t149732[] = {listed({listed({Value((num(a2_64762) - 1.0)), Value(b_64766)}), listed({Value((num(a2_64762) - 1.4)), Value((b_64766 + 5.0))}), listed({add(a2_64762, Value(2.0)), Value((b_64766 + 12.0))}), listed({add(a2_64762, Value(3.6)), Value((b_64766 + 13.0))}), listed({add(a2_64762, Value(3.6)), Value((b_64766 + 20.0))}), listed({add(a2_64762, Value(2.6)), Value((b_64766 + 24.0))}), listed({add(a2_64762, Value((w_64765 / 2.0))), h4_64763}), listed({add(a2_64762, Value(10.4)), Value((b_64766 + 24.0))}), listed({add(a2_64762, Value(9.4)), Value((b_64766 + 20.0))}), listed({add(a2_64762, Value(9.4)), Value((b_64766 + 13.0))}), listed({add(a2_64762, Value(11.0)), Value((b_64766 + 12.0))}), listed({add(a2_64762, Value(14.4)), Value((b_64766 + 5.0))}), listed({add(a2_64762, Value(14.0)), Value(b_64766)})}), G.COPPER2_1376}; invoke(t149731, NM(562), SITE(90621), t149732, uint32_t(2)); }); });
}
} else {
(void)({ const Value t149733 = P15_64756; ({ const Value t149734[] = {listed({listed({Value((num(a2_64762) - 0.8)), Value(b_64766)}), listed({add(a2_64762, Value((w_64765 / 2.0))), h4_64763}), listed({add(add(a2_64762, Value(w_64765)), Value(0.8)), Value(b_64766)})}), (truthy(k_64764) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_1376)}; invoke(t149733, NM(562), SITE(90622), t149734, uint32_t(2)); }); });
}
}
(void)({ const Value t149735 = P15_64756; ({ const Value t149736[] = {add(a2_64762, Value((w_64765 / 2.0))), Value((b_64766 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t149735, NM(349), SITE(90623), t149736, uint32_t(5)); }); });
return undefined;
}
// function 46295
Value w10093(const Call& c) { (void)c;   const Value barns_65653 = c.fn->held_()[0]; const Value gate3_65655 = c.fn->held_()[1]; const Value pane10_65654 = c.fn->held_()[2];  const Value t152199 = listOf(c[0]); Value a2_65656 = element(t152199, 0.0); Value w_65657 = element(t152199, 1.0); Value H7_65658 = element(t152199, 2.0); Value R6_65659 = element(t152199, 3.0); Value e_65660 = c[1]; 
if (truthy(({ const Value t152200 = e_65660; !truthy(t152200) ? t152200 : barns_65653; }))) {
{
(void)({ const Value t152201 = gate3_65655; ({ const Value t152202[] = {listed({add(a2_65656, Value((num(w_65657) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_65657) * 0.4))), Value(Jmin(3.6, (num(H7_65658) - 0.8)))})}; invoke(t152201, NM(2), SITE(92087), t152202, uint32_t(1)); }); });
if (less(w_65657, Value(10.0), 1)) {
(void)({ const Value t152203 = pane10_65654; ({ const Value t152204[] = {listed({add(a2_65656, Value((num(w_65657) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_65656, Value((num(w_65657) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t152203, NM(2), SITE(92088), t152204, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_65661 = Jmax(2.0, Jround((num(w_65657) / 2.9))); double d_65662 = (num(w_65657) / n3_65661); double q2_65663 = double(i32((n3_65661 / 2.0)) | i32(0.0));
{ double g_65664 = 0.0;
for (; (g_65664 < n3_65661); (g_65664 = (g_65664 + 1.0))) {
{
Value u_65665 = add(a2_65656, Value((d_65662 * (g_65664 + 0.5))));
if ((g_65664 == q2_65663)) {
(void)({ const Value t152206 = gate3_65655; ({ const Value t152207[] = {listed({Value((num(u_65665) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t152206, NM(2), SITE(92089), t152207, uint32_t(1)); }); });
} else {
(void)({ const Value t152208 = pane10_65654; ({ const Value t152209[] = {listed({Value((num(u_65665) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t152208, NM(2), SITE(92090), t152209, uint32_t(1)); }); });
}
{ double b_65666 = 3.5;
for (; less(Value((b_65666 + 1.6)), H7_65658, 0); (void)(b_65666 = (b_65666 + 2.8))) {
(void)({ const Value t152211 = pane10_65654; ({ const Value t152212[] = {listed({Value((num(u_65665) - 0.5)), Value(b_65666), Value(1.0), Value(1.2)})}; invoke(t152211, NM(2), SITE(92091), t152212, uint32_t(1)); }); });
} }
}
} }
if (less(R6_65659, Value(3.6), 1)) {
(void)({ const Value t152213 = pane10_65654; ({ const Value t152214[] = {listed({Value((num(add(a2_65656, Value((num(w_65657) / 2.0)))) - 0.5)), add(H7_65658, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t152213, NM(2), SITE(92092), t152214, uint32_t(1)); }); });
}
return undefined;
}
// function 46751
Value w10116(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65748 = c.fn->held_()[0];  Value K2_65749 = c[0]; Value i_65750 = c[1]; Value T6_65751 = c[2]; 
if (truthy(({ const Value t152390[] = {K2_65749, i_65750, Value(200.0)}; call(G.wet2_1429, undefined, t152390, uint32_t(3)); }))) {
(void)({ const Value t152391 = G.sights3_1378; const Value t152392 = element(t152391, k_65748); ({ const Value t152393[] = {K2_65749, i_65750, T6_65751}; call(t152392, t152391, t152393, uint32_t(3)); }); });
}
return undefined;
}
// warm3 47252
Value w10145(const Call& c) { (void)c;     Value K2_65801 = c[0]; 
return Value(less(get(get(K2_65801, NM(501), SITE(92287)), NM(490), SITE(92288)), Value(11.0), 1));
}
// coaltub 47351
Value w10160(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65888 = c[0]; Value q2_65889 = c[1]; Value T6_65890 = c[2]; 
Value P15_65891 = f477(K2_65888, T6_65890, undefined);
(void)({ const Value t152625 = T6_65890; ({ const Value t152626[] = {get(T6_65890, NM(7), SITE(92379)), get(T6_65890, NM(8), SITE(92380)), Value(1.4)}; invoke(t152625, NM(239), SITE(92381), t152626, uint32_t(3)); }); });
(void)({ const Value t152627 = P15_65891; ({ const Value t152628[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t152627, NM(476), SITE(92382), t152628, uint32_t(5)); }); });
(void)({ const Value t152629 = P15_65891; ({ const Value t152630[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t152629, NM(562), SITE(92383), t152630, uint32_t(2)); }); });
for (Walk t152631(listed({Value((-0.7)), Value(0.7)})); t152631.next();) { Value a2_65892 = t152631.now();
(void)({ const Value t152632 = P15_65891; ({ const Value t152633[] = {a2_65892, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t152632, NM(349), SITE(92384), t152633, uint32_t(4)); }); });
}
if (less(get(K2_65888, NM(294), SITE(92385)), Value(0.4), 0)) {
(void)({ const Value t152634[] = {P15_65891, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_1450, undefined, t152634, uint32_t(7)); });
}
(void)({ const Value t152635 = P15_65891; ({ const Value t152636[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t152635, NM(210), SITE(92386), t152636, uint32_t(3)); }); });
return undefined;
}
// clad2 49858
Value w10307(const Call& c) { Globals& G = *now_; (void)c;     Value o_66540 = c[0]; 
double id_66541 = double(i32(num(get(o_66540, NM(80), SITE(93253)))) | i32(0.0));
return made(SHAPE(1609), {({ Value t154130 = G.SKIN3_1542; element(t154130, ({ const Value t154127[] = {({ const Value t154129 = ({ Value t154128 = G.LOOK3_1551; element(t154128, get(o_66540, NM(256), SITE(93254))); }); truthy(t154129) ? t154129 : get(G.LOOK3_1551, NM(799), SITE(93255)); }), Value(id_66541), Value(1.0)}; call(G.of_1541, undefined, t154127, uint32_t(3)); })); }), ({ const Value t154131[] = {G.JACKET_1545, Value(id_66541), Value(2.0)}; call(G.of_1541, undefined, t154131, uint32_t(3)); }), ({ const Value t154132[] = {G.LEGS2_1547, Value(id_66541), Value(3.0)}; call(G.of_1541, undefined, t154132, uint32_t(3)); }), (truthy(get(o_66540, NM(297), SITE(93257))) ? ({ const Value t154133[] = {get(o_66540, NM(256), SITE(93256)), Value(id_66541)}; call(G.hairOf_1548, undefined, t154133, uint32_t(2)); }) : ({ const Value t154134[] = {G.HELM3_1546, Value(id_66541), Value(4.0)}; call(G.of_1541, undefined, t154134, uint32_t(3)); }))});
}
// PANES2 49937
Value w10318(const Call& c) { (void)c;     Value a2_66566 = c[0]; Value b_66567 = c[1]; Value n3_66568 = c[2]; 
return ({ const Value t154195 = ({ const Value t154193 = global(NM(122), SITE(93283)); ({ const Value t154194[] = {made(SHAPE(6), {add(n3_66568, Value(1.0))}), Value(function(w10319, "", 2, {a2_66566, b_66567, n3_66568}, 2))}; invoke(t154193, NM(123), SITE(93284), t154194, uint32_t(2)); }); }); ({ const Value t154196[] = {TX(2)}; invoke(t154195, NM(17), SITE(93285), t154196, uint32_t(1)); }); });
}
// constructor 51254
Value w10384(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_66782 = c[0]; 
(void)({ const Value t154719 = T6_66782; set(self, NM(790), t154719, SITE(93775)); t154719; });
(void)({ const Value t154720 = Value(object()); set(self, NM(2966), t154720, SITE(93776)); t154720; });
(void)({ const Value t154721 = construct(global(NM(679), SITE(93777)), nullptr, uint32_t(0)); set(self, NM(2967), t154721, SITE(93778)); t154721; });
(void)({ const Value t154722 = Value(array()); set(self, NM(1167), t154722, SITE(93779)); t154722; });
(void)({ const Value t154723 = construct(global(NM(679), SITE(93780)), nullptr, uint32_t(0)); set(self, NM(855), t154723, SITE(93781)); t154723; });
(void)({ const Value t154726 = ({ const Value t154724 = global(NM(122), SITE(93782)); ({ const Value t154725[] = {made(SHAPE(6), {Value(32.0)}), Value(function(w10385, "", 2, {}, 2))}; invoke(t154724, NM(123), SITE(93783), t154725, uint32_t(2)); }); }); set(self, NM(735), t154726, SITE(93784)); t154726; });
(void)({ const Value t154727 = Value(array()); set(self, NM(12), t154727, SITE(93785)); t154727; });
(void)({ const double t154728 = 0.0; set(self, NM(2334), Value(t154728), SITE(93786)); t154728; });
(void)({ const Value t154729 = made(SHAPE(1619), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1972), t154729, SITE(93787)); t154729; });
(void)({ const double t154730 = (-1.0); set(self, NM(2115), Value(t154730), SITE(93788)); t154730; });
(void)({ const Value t154731 = self; invoke(t154731, NM(1390), SITE(93789), nullptr, uint32_t(0)); });
return self;
}
// halts 52021
Value w10469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67196 = c[0]; Value back6_67197 = c[1]; Value R6_67198 = c[2]; Value time_67199 = c[3]; 
Value T6_67200 = get(self, NM(790), SITE(94996)); Value w_67201 = get(T6_67200, NM(4), SITE(94997)); Value l_67202 = ({ const Value t155866 = ({ const Value t155864 = w_67201; ({ const Value t155865[] = {Value((num(s2_67196) - num(back6_67197))), add(s2_67196, R6_67198), TX(644)}; invoke(t155864, NM(100), SITE(94998), t155865, uint32_t(3)); }); }); set(self, NM(117), t155866, SITE(94999)); t155866; }); Value out10_67203 = Value(array());
for (Walk t155867(l_67202); t155867.next();) { Value i_67204 = t155867.now();
{
const Value t155868 = listOf(f58(i_67204, time_67199, get(w_67201, NM(104), SITE(95000)))); Value c2_67205 = element(t155868, 0.0); Value left_67206 = element(t155868, 1.0);
Value F6_67207 = ({ const Value t155869 = get(self, NM(735), SITE(95001)); ({ const Value t155870[] = {get(i_67204, NM(103), SITE(95002))}; invoke(t155869, NM(75), SITE(95003), t155870, uint32_t(1)); }); });
if (!truthy(F6_67207)) {
{
if (less(get(get(self, NM(735), SITE(95004)), NM(111), SITE(95005)), Value(30.0), 1)) {
(void)({ const Value t155871 = get(self, NM(735), SITE(95006)); invoke(t155871, NM(530), SITE(95007), nullptr, uint32_t(0)); });
}
(void)({ const Value t155872 = get(self, NM(735), SITE(95008)); ({ const Value t155873[] = {get(i_67204, NM(103), SITE(95009)), (F6_67207 = construct(global(NM(306), SITE(95010)), nullptr, uint32_t(0)))}; invoke(t155872, NM(76), SITE(95011), t155873, uint32_t(2)); }); });
}
}
if (equal(c2_67205, TX(57))) {
{
(void)({ const Value t155874 = F6_67207; invoke(t155874, NM(530), SITE(95012), nullptr, uint32_t(0)); });
(void)({ const bool t155875 = false; set(F6_67207, NM(24), Value(t155875), SITE(95013)); t155875; });
continue;
}
}
if (!truthy(get(F6_67207, NM(24), SITE(95014)))) {
{
(void)({ const bool t155876 = true; set(F6_67207, NM(24), Value(t155876), SITE(95015)); t155876; });
for (Walk t155877(get(T6_67200, NM(117), SITE(95016))); t155877.next();) { Value o_67208 = t155877.now();
{
double x_67209 = ({ double t155880 = (({ double t155879 = ({ Value t155878 = get(i_67204, NM(103), SITE(95017)); (num(t155878) - num(get(o_67208, NM(103), SITE(95018)))); }); (t155879 * num(get(o_67208, NM(370), SITE(95019)))); }) - 7.5); (t155880 - (num(get(o_67208, NM(85), SITE(95020))) / 2.0)); });
if (((x_67209 > (-2.0)) && (((({ Value t155881 = get(o_67208, NM(296), SITE(95021)); (num(t155881) * num(get(o_67208, NM(296), SITE(95022)))); }) / 2.0) / Jmax(0.1, (x_67209 - 1.0))) > 2.6))) {
(void)({ const Value t155882 = F6_67207; ({ const Value t155883[] = {o_67208}; invoke(t155882, NM(307), SITE(95023), t155883, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t155884 = out10_67203; ({ const Value t155885[] = {made(SHAPE(1636), {get(i_67204, NM(103), SITE(95024)), Value(1.0), Value(true), Value(true), F6_67207, Value(true), left_67206})}; invoke(t155884, NM(2), SITE(95025), t155885, uint32_t(1)); }); });
}
}
return out10_67203;
}
// tailOf 52193
Value w10479(const Call& c) { Globals& G = *now_; (void)c;     Value o_67243 = c[0]; 
Value p_67244 = ({ const Value t156001[] = {o_67243}; call(G.partsOf_1688, undefined, t156001, uint32_t(1)); }); double way4_67245 = (truthy(({ Value t156004; t156004 = ({ const Value t156005 = p_67244; if (t156005.none()) goto L156003; element(t156005, 1.0); }); L156003: t156004; })) ? (num(get(element(p_67244, 1.0), NM(85), SITE(95140))) * 0.75) : (less(({ const Value t156002 = get(o_67243, NM(85), SITE(95142)); truthy(t156002) ? t156002 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_67243, NM(85), SITE(95141))) * 0.4) : 0.0));
return Value((truthy(way4_67245) ? Jmin(1.6, ((1.45 * way4_67245) / Jmax(5.0, num(({ const Value t156006 = get(o_67243, NM(296), SITE(95143)); truthy(t156006) ? t156006 : Value(0.0); }))))) : 0.0));
}
// turn 52266
Value w10485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67265 = c[0]; 
Value T6_67266 = get(self, NM(790), SITE(95197));
for (Walk t156052(get(T6_67266, NM(117), SITE(95198))); t156052.next();) { Value o_67267 = t156052.now();
if ((!truthy(get(o_67267, NM(780), SITE(95199))) && (std::fabs(({ Value t156053 = get(o_67267, NM(103), SITE(95200)); (num(t156053) - num(get(T6_67266, NM(103), SITE(95201)))); })) < 190.0))) {
{
(void)f895(T6_67266, o_67267, dt_67265);
(void)({ Value t156055 = get(o_67267, NM(665), SITE(95203)); ({ const Value t156054 = get(T6_67266, NM(502), SITE(95202)); set(t156055, NM(81), t156054, SITE(95204)); t156054; }); });
}
}
}
(void)({ Value t156059 = ({ const Value t156057 = T6_67266; Value t156056 = get(t156057, NM(665), SITE(95205)); if (!truthy(t156056)) { t156056 = Value(object()); set(t156057, NM(665), t156056, SITE(95206)); } t156056; }); Value t156060 = get(T6_67266, NM(103), SITE(95207)); Value t156061 = get(({ const Value t156058[] = {T6_67266}; call(G.mine2_1689, undefined, t156058, uint32_t(1)); }), NM(8), SITE(95208)); f894(t156059, t156060, t156061, Value(1.0), (0.28 * num(get(T6_67266, NM(85), SITE(95209)))), dt_67265, MISSING, undefined, undefined, undefined, undefined); });
return undefined;
}
// wrong 52883
Value w10551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(152), SITE(95972)), null) || ({ Value t156874 = get(get(self, NM(790), SITE(95973)), NM(143), SITE(95974)); less(t156874, Value((num(({ const Value t156873 = ({ Value t156871; t156871 = ({ const Value t156872 = get(self, NM(806), SITE(95975)); if (t156872.none()) goto L156870; get(t156872, NM(126), SITE(95976)); }); L156870: t156871; }); !t156873.none() ? t156873 : get(self, NM(126), SITE(95977)); })) - 0.5)), 1); })));
}
// twin 54349
Value w10660(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68315 = c[0]; 
Value same_68316 = Value(function(w10661, "same", 1, {o_68315}, 2));
return ({ const Value t159017 = ({ const Value t159013 = get(self, NM(117), SITE(98189)); ({ const Value t159014[] = {same_68316}; invoke(t159013, NM(73), SITE(98190), t159014, uint32_t(1)); }); }); truthy(t159017) ? t159017 : ({ const Value t159015 = get(self, NM(1135), SITE(98191)); ({ const Value t159016[] = {same_68316}; invoke(t159015, NM(73), SITE(98192), t159016, uint32_t(1)); }); }); });
}
// key_ 55907
Value w10729(const Call& c) { (void)c;     Value l_68825 = restArgs(c, 0); 
return ({ const Value t160816 = ({ const Value t160814 = l_68825; ({ const Value t160815[] = {Value(function(w10730, "", 1, {}, 2))}; invoke(t160814, NM(16), SITE(100517), t160815, uint32_t(1)); }); }); invoke(t160816, NM(17), SITE(100518), nullptr, uint32_t(0)); });
}
// function 56324
Value w10813(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double S03_68975 = num(c.fn->held_()[0]); const Value on14_69001 = c.fn->held_()[1]; const Value free4_68983 = c.fn->held_()[2]; const Value N8_68976 = c.fn->held_()[3]; const Value near15_68984 = c.fn->held_()[4]; const Value far8_68985 = c.fn->held_()[5]; const Value pit3_68990 = c.fn->held_()[6];  Value h4_69163 = c[0]; 
double X_69164 = (S03_68975 + ({ Value t161498 = ({ const Value t161497[] = {Value(0.0)}; call(h4_69163, undefined, t161497, uint32_t(1)); }); (num(t161498) * G.CELL6_1813); })); double l_69165 = (2.5 + (9.0 * Jpow(num(({ const Value t161499[] = {Value(1.0)}; call(h4_69163, undefined, t161499, uint32_t(1)); })), 1.5))); double side8_69166 = (less(({ const Value t161500[] = {Value(2.0)}; call(h4_69163, undefined, t161500, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_69167 = (0.24 + (0.42 * num(({ const Value t161501[] = {Value(3.0)}; call(h4_69163, undefined, t161501, uint32_t(1)); }))));
if (truthy(({ const Value t161504 = f10800(Value(X_69164), Value((X_69164 + l_69165)), free4_68983, N8_68976); !truthy(t161504) ? t161504 : Value(!truthy(({ const Value t161502 = self; ({ const Value t161503[] = {Value(X_69164), Value((X_69164 + l_69165)), Value(side8_69166)}; invoke(t161502, NM(474), SITE(100846), t161503, uint32_t(3)); }); }))); }))) {
(void)f10798(0.0, X_69164, l_69165, d_69167, side8_69166, h4_69163, made(SHAPE(1688), {Value(0.07), Value(1.0)}), near15_68984, far8_68985, pit3_68990);
}
return undefined;
}
// mouth 56378
Value w10820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_69224 = c[0]; Value S03_69225 = c[1]; Value line10_69226 = c[2]; Value area6_69227 = c[3]; 
Value w_69228 = get(self, NM(4), SITE(100856));
for (Walk t161554(get(N8_69224, NM(1150), SITE(100857))); t161554.next();) { Value i_69229 = t161554.now();
for (Walk t161555(listed({Value((-1.0)), Value(1.0)})); t161555.next();) { Value d_69230 = t161555.now();
{
Value e_69231 = ({ Value t161556 = get(i_69229, NM(103), SITE(100858)); add(t161556, Value((num(d_69230) * num(get(G.STOP_1480, NM(123), SITE(100859)))))); }); Value a2_69232 = ({ const Value t161557[] = {e_69231, Value((num(e_69231) - (num(d_69230) * 46.0)))}; call(G.min2_1822, undefined, t161557, uint32_t(2)); }); Value b_69233 = ({ const Value t161558[] = {e_69231, Value((num(e_69231) - (num(d_69230) * 46.0)))}; call(G.max2_1823, undefined, t161558, uint32_t(2)); });
if ((less(b_69233, S03_69225, 0) || less(a2_69232, add(S03_69225, Value(G.CELL6_1813)), 3))) {
continue;
}
Value p_69234 = Value(array());
{ Value X_69235 = ({ const Value t161560[] = {a2_69232, S03_69225}; call(G.max2_1823, undefined, t161560, uint32_t(2)); });
for (; ({ Value t161562 = X_69235; less(t161562, add(({ const Value t161561[] = {b_69233, add(S03_69225, Value(G.CELL6_1813))}; call(G.min2_1822, undefined, t161561, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_69235 = add(X_69235, Value(5.0)))) {
(void)({ const Value t161563 = p_69234; ({ const Value t161564[] = {listed({X_69235, Value((({ Value t161568 = ({ const Value t161565[] = {({ const Value t161566 = w_69228; ({ const Value t161567[] = {X_69235}; invoke(t161566, NM(497), SITE(100860), t161567, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t161565, uint32_t(1)); }); (num(t161568) - G.OURS_289); }) + 0.1))})}; invoke(t161563, NM(2), SITE(100861), t161564, uint32_t(1)); }); });
} }
(void)({ const Value t161569[] = {p_69234, Value(0.07), Value(0.5)}; call(line10_69226, undefined, t161569, uint32_t(3)); });
for (Walk t161570(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t161570.next();) { Value u_69236 = t161570.now();
for (Walk t161571(listed({Value(0.0), Value(0.55)})); t161571.next();) { Value v_69237 = t161571.now();
{
Value q2_69238 = Value(array());
{ Value X_69239 = ({ const Value t161573[] = {Value((num(a2_69232) - 24.0)), S03_69225}; call(G.max2_1823, undefined, t161573, uint32_t(2)); });
for (; ({ Value t161575 = X_69239; less(t161575, add(({ const Value t161574[] = {add(b_69233, Value(24.0)), add(S03_69225, Value(G.CELL6_1813))}; call(G.min2_1822, undefined, t161574, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_69239 = add(X_69239, Value(5.0)))) {
{
double o_69240 = (num(u_69236) - ({ Value t161579 = ({ const Value t161576[] = {Value(({ double t161578 = ({ Value t161577 = X_69239; (num(t161577) - ((num(v_69237) * 12.0) * num(d_69230))); }); (t161578 - num(get(i_69229, NM(103), SITE(100862)))); }))}; call(G.slip_1485, undefined, t161576, uint32_t(1)); }); (num(t161579) * num(get(G.STOP_1480, NM(442), SITE(100863)))); }));
if (((o_69240 > (({ Value t161583 = ({ const Value t161580[] = {({ const Value t161581 = w_69228; ({ const Value t161582[] = {X_69239}; invoke(t161581, NM(497), SITE(100864), t161582, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t161580, uint32_t(1)); }); (num(t161583) - G.OURS_289); }) + 0.15)) && less(({ const Value t161584[] = {Value(({ double t161586 = ({ Value t161585 = X_69239; (num(t161585) - ((num(v_69237) * 12.0) * num(d_69230))); }); (t161586 - num(get(i_69229, NM(103), SITE(100865)))); }))}; call(G.slip_1485, undefined, t161584, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t161587 = q2_69238; ({ const Value t161588[] = {listed({X_69239, Value(o_69240)})}; invoke(t161587, NM(2), SITE(100866), t161588, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t161589[] = {q2_69238, Value(0.34), Value(0.9), made(SHAPE(1690), {Value(1.0)})}; call(line10_69226, undefined, t161589, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// function 56404
Value w10822(const Call& c) { (void)c;   const Value b_69254 = c.fn->held_()[0]; const Value c2_69246 = c.fn->held_()[1]; Box* i_69252 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_69248 = num(c.fn->held_()[3]);  Value v_69256 = c[0]; Value k_69257 = c[1]; 
return Value(({ double t161609 = (num(add(v_69256, element(b_69254, k_69257))) / 2.0); (t161609 + (0.055 * ({ double t161608 = ({ Value t161607 = add(v_69256, element(b_69254, k_69257)); (num(t161607) - num(element(element(c2_69246, Jmod((num(add(i_69252->v, Value(n3_69248))) - 1.0), n3_69248)), k_69257))); }); (t161608 - num(element(element(c2_69246, Jmod(num(add(i_69252->v, Value(2.0))), n3_69248)), k_69257))); }))); }));
}
// function 56437
Value w10830(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_69279 = c.fn->held_()[0]; const Value near15_69284 = c.fn->held_()[1]; const Value far8_69285 = c.fn->held_()[2]; const Value dirt2_69286 = c.fn->held_()[3]; const Value area6_69282 = c.fn->held_()[4]; const Value j_69278 = c.fn->held_()[5];  Value h4_69300 = c[0]; Value i_69301 = c[1]; 
Value X_69302 = add(S03_69279, Value(({ Value t161683 = ({ const Value t161682[] = {Value(0.0)}; call(h4_69300, undefined, t161682, uint32_t(1)); }); (num(t161683) * G.CELL6_1813); }))); Value o_69303 = ({ Value t161687 = listed({add(({ const Value t161684[] = {X_69302}; call(near15_69284, undefined, t161684, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t161685[] = {X_69302}; call(far8_69285, undefined, t161685, uint32_t(1)); })) - 0.6))}); element(t161687, double(i32((num(({ const Value t161686[] = {Value(1.0)}; call(h4_69300, undefined, t161686, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t161688[] = {X_69302}; call(dirt2_69286, undefined, t161688, uint32_t(1)); }))) {
{ double e_69304 = 0.0;
for (; (e_69304 < 3.0); (e_69304 = (e_69304 + 1.0))) {
(void)({ const Value t161690[] = {({ const Value t161691 = self; ({ const Value t161692[] = {add(X_69302, Value(({ double t161694 = (e_69304 - 1.0); (t161694 * (0.5 + (1.2 * num(({ const Value t161693[] = {Value(2.0)}; call(h4_69300, undefined, t161693, uint32_t(1)); }))))); }))), add(o_69303, Value(((num(({ const Value t161695 = self; ({ const Value t161696[] = {Value(210.0), add(Value((num(j_69278) * 8.0)), i_69301), Value(e_69304)}; invoke(t161695, NM(140), SITE(100890), t161696, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t161697 = self; ({ const Value t161698[] = {Value(211.0), add(Value((num(j_69278) * 8.0)), i_69301), Value(e_69304)}; invoke(t161697, NM(140), SITE(100891), t161698, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t161700 = ({ double t161699 = (num(j_69278) * 64.0); (t161699 + (num(i_69301) * 4.0)); }); (t161700 + e_69304); }))}; invoke(t161691, NM(1957), SITE(100892), t161692, uint32_t(5)); }); }), Value((truthy(double(i32(e_69304) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(286), {Value(0.3)})}; call(area6_69282, undefined, t161690, uint32_t(3)); });
} }
}
return undefined;
}
// argue 56558
Value w10867(const Call& c) { Globals& G = *now_; (void)c;     Value t_69421 = c[0]; 
return made(SHAPE(1694), {Value((0.1 + (0.05 * num(({ const Value t161908[] = {Value((num(t_69421) * 5.0))}; call(G.sin3_1842, undefined, t161908, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t161909[] = {Value((num(t_69421) * 8.0))}; call(G.sin3_1842, undefined, t161909, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t161910[] = {Value((num(t_69421) * 6.0))}; call(G.sin3_1842, undefined, t161910, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t161911[] = {Value((num(t_69421) * 4.0))}; call(G.sin3_1842, undefined, t161911, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t161912[] = {Value((num(t_69421) * 7.0))}; call(G.sin3_1842, undefined, t161912, uint32_t(1)); }))))});
}
// shake 56703
Value w10945(const Call& c) { Globals& G = *now_; (void)c;     Value t_69516 = c[0]; 
return made(SHAPE(714), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t162069[] = {Value((num(t_69516) * 9.0))}; call(G.sin3_1842, undefined, t162069, uint32_t(1)); })))))}), G.E_1856, Value(0.05)});
}
// knees 56727
Value w10957(const Call& c) { Globals& G = *now_; (void)c;     Value t_69533 = c[0]; 
return made(SHAPE(1728), {Value((0.74 + (0.1 * num(({ const Value t162097[] = {Value((num(t_69533) * 2.4))}; call(G.sin3_1842, undefined, t162097, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// over 56754
Value w10974(const Call& c) { Globals& G = *now_; (void)c;     Value t_69553 = c[0]; 
return made(SHAPE(1694), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t162135[] = {Value((num(t_69553) * 6.0))}; call(G.sin3_1842, undefined, t162135, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// between2 59591
Value w11014(const Call& c) { (void)c;     Value a2_69721 = c[0]; Value b_69722 = c[1]; Value k_69723 = c[2]; 
return (less(k_69723, Value(0.0), 2) ? a2_69721 : (less(k_69723, Value(1.0), 3) ? b_69722 : ({ const Value t162394 = a2_69721; ({ const Value t162395[] = {Value(function(w11015, "", 2, {b_69722, k_69723}, 2))}; invoke(t162394, NM(16), SITE(101093), t162395, uint32_t(1)); }); })));
}
// at6 60006
Value w11020(const Call& c) { Globals& G = *now_; (void)c;     Value l_69750 = c[0]; Value x_69751 = c[1]; 
{ double i_69752 = 0.0;
for (; ({ double t162451 = (i_69752 + 1.0); less(Value(t162451), lengthOf(l_69750, SITE(101123)), 0); }); (i_69752 = (i_69752 + 1.0))) {
{
const Value t162452 = listOf(listed({element(l_69750, i_69752), element(l_69750, (i_69752 + 1.0))})); Value a2_69753 = element(t162452, 0.0); Value b_69754 = element(t162452, 1.0);
if (((({ double t162453 = (num(x_69751) - num(element(a2_69753, 0.0))); (t162453 * (num(x_69751) - num(element(b_69754, 0.0)))); }) <= 0.0) && ({ Value t162454 = element(a2_69753, 0.0); !equal(t162454, element(b_69754, 0.0)); }))) {
return ({ const Value t162455[] = {element(a2_69753, 1.0), element(b_69754, 1.0), Value(({ double t162457 = (num(x_69751) - num(element(a2_69753, 0.0))); (t162457 / ({ Value t162456 = element(b_69754, 0.0); (num(t162456) - num(element(a2_69753, 0.0))); })); }))}; call(G.mix3_265, undefined, t162455, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// ready2 60393
Value w11034(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69796 = c[0]; 
if (!truthy(get(q2_69796, NM(1328), SITE(101148)))) {
{
for (Walk t162519(listed({TX(74), TX(975), TX(249), TX(11860), TX(11861), TX(774)})); t162519.next();) { Value k_69797 = t162519.now();
if (equal(Value(kindOf(element(q2_69796, k_69797))), TX(523))) {
{
if (equal(k_69797, TX(975))) {
{
(void)({ const Value t162520 = element(q2_69796, k_69797); set(q2_69796, NM(1061), t162520, SITE(101149)); t162520; });
if (truthy(({ const Value t162522 = ({ const Value t162521 = get(q2_69796, NM(990), SITE(101150)); !truthy(t162521) ? t162521 : get(q2_69796, NM(124), SITE(101151)); }); !truthy(t162522) ? t162522 : get(q2_69796, NM(258), SITE(101152)); }))) {
(void)({ const Value t162524 = ({ const Value t162523[] = {q2_69796}; call(G.reach3_1951, undefined, t162523, uint32_t(1)); }); set(q2_69796, NM(1058), t162524, SITE(101153)); t162524; });
}
}
}
if (equal(k_69797, TX(74))) {
(void)({ const Value t162526 = ({ const Value t162525[] = {element(q2_69796, k_69797), get(q2_69796, NM(227), SITE(101154))}; call(G.ridge_1952, undefined, t162525, uint32_t(2)); }); set(q2_69796, NM(158), t162526, SITE(101155)); t162526; });
}
(void)({ const Value t162528 = ({ const Value t162527[] = {element(q2_69796, k_69797)}; call(G.P7_1947, undefined, t162527, uint32_t(1)); }); put(q2_69796, k_69797, t162528); t162528; });
}
}
}
(void)({ const bool t162529 = true; set(q2_69796, NM(1328), Value(t162529), SITE(101156)); t162529; });
}
}
return q2_69796;
}
// constructor 61224
Value w11122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t163197 = get(G.STOP_1480, NM(442), SITE(101616)); set(self, NM(125), t163197, SITE(101617)); t163197; });
(void)({ const double t163198 = 0.0; set(self, NM(847), Value(t163198), SITE(101618)); t163198; });
(void)({ const Value t163200 = ({ const Value t163199 = TX(11858); set(self, NM(715), t163199, SITE(101619)); t163199; }); set(self, NM(776), t163200, SITE(101620)); t163200; });
(void)({ const Value t163201 = null; set(self, NM(2177), t163201, SITE(101621)); t163201; });
(void)({ const double t163203 = ({ const double t163202 = 0.0; set(self, NM(1764), Value(t163202), SITE(101622)); t163202; }); set(self, NM(12), Value(t163203), SITE(101623)); t163203; });
(void)({ const Value t163204 = TX(54); set(self, NM(83), t163204, SITE(101624)); t163204; });
(void)({ const double t163205 = 0.0; set(self, NM(1305), Value(t163205), SITE(101625)); t163205; });
(void)({ const double t163206 = 0.0; set(self, NM(60), Value(t163206), SITE(101626)); t163206; });
return self;
}
// clamp01 61304
Value w11133(const Call& c) { Globals& G = *now_; (void)c;     Value x_70185 = c[0]; 
return ({ const Value t163327[] = {Value(0.0), ({ const Value t163328[] = {Value(1.0), x_70185}; call(G.min6_1995, undefined, t163328, uint32_t(2)); })}; call(G.max6_1996, undefined, t163327, uint32_t(2)); });
}
// front2 62706
Value w11229(const Call& c) { Globals& G = *now_; (void)c;     Value B14_70612 = c[0]; Value T6_70613 = c[1]; Value L5_70614 = c[2]; 
for (Walk t164719(L5_70614); t164719.next();) { const Value t164720 = listOf(t164719.now()); Value k_70615 = element(t164720, 0.0); Value x_70616 = element(t164720, 1.0);
{
if (equal(k_70615, TX(1810))) {
{
(void)({ const Value t164721 = B14_70612; ({ const Value t164722[] = {x_70616, Value(0.0), Value(1.3), Value(1.9), ({ const Value t164723 = T6_70613; ({ const Value t164724[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t164723, NM(876), SITE(102582), t164724, uint32_t(1)); }); })}; invoke(t164721, NM(120), SITE(102583), t164722, uint32_t(5)); }); });
(void)({ const Value t164725 = B14_70612; ({ const Value t164726[] = {add(x_70616, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t164727 = T6_70613; ({ const Value t164728[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t164727, NM(876), SITE(102584), t164728, uint32_t(1)); }); }), Value(false)}; invoke(t164725, NM(120), SITE(102585), t164726, uint32_t(6)); }); });
(void)({ const Value t164729 = B14_70612; ({ const Value t164730[] = {TX(11889), add(x_70616, Value(0.65)), Value(1.48), Value(0.3), TX(11903), Value(700.0), TX(11)}; invoke(t164729, NM(39), SITE(102586), t164730, uint32_t(7)); }); });
}
} else {
if (equal(k_70615, TX(5113))) {
{
(void)({ const Value t164731 = B14_70612; ({ const Value t164732[] = {x_70616, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t164731, NM(120), SITE(102587), t164732, uint32_t(5)); }); });
{ double e_70617 = 0.0;
for (; (e_70617 < 2.0); (e_70617 = (e_70617 + 1.0))) {
{ double q2_70618 = 0.0;
for (; (q2_70618 < 4.0); (q2_70618 = (q2_70618 + 1.0))) {
(void)({ const Value t164735 = B14_70612; ({ const Value t164736[] = {({ Value t164737 = add(x_70616, Value(0.08)); add(t164737, Value((q2_70618 * 0.35))); }), Value((0.06 + (e_70617 * 0.58))), Value(0.28), Value(0.46), ({ const Value t164738 = T6_70613; ({ const Value t164739[] = {(truthy(e_70617) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t164738, NM(876), SITE(102588), t164739, uint32_t(1)); }); }), Value(false)}; invoke(t164735, NM(120), SITE(102589), t164736, uint32_t(6)); }); });
} }
} }
(void)({ const Value t164740 = B14_70612; ({ const Value t164741[] = {listed({listed({listed({x_70616, Value(0.6)}), listed({add(x_70616, Value(1.5)), Value(0.6)})})})}; invoke(t164740, NM(210), SITE(102590), t164741, uint32_t(1)); }); });
}
} else {
if (equal(k_70615, TX(1090))) {
{
(void)({ const Value t164742 = B14_70612; ({ const Value t164743[] = {x_70616, Value(0.0), Value(0.8), Value(1.25), ({ const Value t164744 = T6_70613; ({ const Value t164745[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t164744, NM(876), SITE(102591), t164745, uint32_t(1)); }); })}; invoke(t164742, NM(120), SITE(102592), t164743, uint32_t(5)); }); });
{ double e_70619 = 0.0;
for (; (e_70619 < 3.0); (e_70619 = (e_70619 + 1.0))) {
(void)({ const Value t164747 = B14_70612; ({ const Value t164748[] = {add(x_70616, Value(0.08)), Value((0.18 + (e_70619 * 0.36))), Value(0.64), Value(0.28), ({ const Value t164749 = T6_70613; ({ const Value t164750[] = {(truthy(double(i32(e_70619) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t164749, NM(876), SITE(102593), t164750, uint32_t(1)); }); }), Value(false)}; invoke(t164747, NM(120), SITE(102594), t164748, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_70615, TX(11904))) {
{
(void)({ const Value t164751 = B14_70612; ({ const Value t164752[] = {x_70616, Value(0.0), Value(0.6), Value(0.38), ({ const Value t164753 = T6_70613; ({ const Value t164754[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t164753, NM(876), SITE(102595), t164754, uint32_t(1)); }); })}; invoke(t164751, NM(120), SITE(102596), t164752, uint32_t(5)); }); });
{ double q2_70620 = 0.0;
for (; (q2_70620 < 5.0); (q2_70620 = (q2_70620 + 1.0))) {
(void)({ const Value t164756 = B14_70612; ({ const Value t164757[] = {({ Value t164758 = add(x_70616, Value(0.05)); add(t164758, Value((q2_70620 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_70620) & i32(1.0))))), Value(0.1), ({ const Value t164759 = T6_70613; ({ const Value t164760[] = {(truthy(Jmod(q2_70620, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t164761 = T6_70613; ({ const Value t164762[] = {Value(80.0)}; invoke(t164761, NM(61), SITE(102597), t164762, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t164759, NM(876), SITE(102598), t164760, uint32_t(1)); }); })}; invoke(t164756, NM(349), SITE(102599), t164757, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_70615, TX(1734))) {
{
(void)({ const Value t164763 = B14_70612; ({ const Value t164764[] = {x_70616, Value(0.0), Value(0.42), Value(0.85), ({ const Value t164765 = T6_70613; ({ const Value t164766[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t164765, NM(876), SITE(102600), t164766, uint32_t(1)); }); })}; invoke(t164763, NM(120), SITE(102601), t164764, uint32_t(5)); }); });
(void)({ const Value t164767 = B14_70612; ({ const Value t164768[] = {Value((num(x_70616) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t164769 = T6_70613; ({ const Value t164770[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t164769, NM(876), SITE(102602), t164770, uint32_t(1)); }); })}; invoke(t164767, NM(120), SITE(102603), t164768, uint32_t(5)); }); });
}
} else {
if (equal(k_70615, TX(11905))) {
{
(void)({ const Value t164771 = B14_70612; ({ const Value t164772[] = {x_70616, Value(0.0), Value(0.95), Value(1.85), ({ const Value t164773 = T6_70613; ({ const Value t164774[] = {get(T6_70613, NM(1079), SITE(102604))}; invoke(t164773, NM(876), SITE(102605), t164774, uint32_t(1)); }); })}; invoke(t164771, NM(120), SITE(102606), t164772, uint32_t(5)); }); });
(void)({ const Value t164775 = B14_70612; ({ const Value t164776[] = {add(x_70616, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t164777 = T6_70613; ({ const Value t164778[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t164777, NM(876), SITE(102607), t164778, uint32_t(1)); }); }), Value(false)}; invoke(t164775, NM(120), SITE(102608), t164776, uint32_t(6)); }); });
{ double e_70621 = 0.0;
for (; (e_70621 < 3.0); (e_70621 = (e_70621 + 1.0))) {
{ double q2_70622 = 0.0;
for (; (q2_70622 < 3.0); (q2_70622 = (q2_70622 + 1.0))) {
(void)({ const Value t164781 = B14_70612; ({ const Value t164782[] = {({ Value t164783 = add(x_70616, Value(0.14)); add(t164783, Value((q2_70622 * 0.17))); }), Value((0.64 + (e_70621 * 0.33))), Value(0.11), Value(0.22), ({ const Value t164784 = T6_70613; ({ const Value t164785[] = {({ Value t164787 = G.GOODS2_2084; element(t164787, Jmod(({ double t164786 = (e_70621 * 3.0); (t164786 + q2_70622); }), 7.0)); })}; invoke(t164784, NM(876), SITE(102609), t164785, uint32_t(1)); }); }), Value(false)}; invoke(t164781, NM(120), SITE(102610), t164782, uint32_t(6)); }); });
} }
} }
}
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
// function 63075
Value w11275(const Call& c) { (void)c;   Box* plan9_70799 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_70761 = c.fn->held_()[1];  Value t_70822 = c[0]; 
return ({ const Value t165604 = ({ const Value t165601 = get(plan9_70799->v, NM(117), SITE(103431)); ({ const Value t165602[] = {Value(function(w11276, "", 1, {t_70822}, 2))}; invoke(t165601, NM(73), SITE(103432), t165602, uint32_t(1)); }); }); !truthy(t165604) ? t165604 : Value(!({ Value t165603 = get(g_70761, NM(476), SITE(103433)); f1163(t165603, get(t_70822, NM(476), SITE(103434)), Value((-0.1)), undefined); })); });
}
// beastBy 63587
Value w11300(const Call& c) { (void)c;     Value kind3_70918 = c[0]; Value t165795 = c[1]; if (t165795.undef()) t165795 = Value(object()); Value o_70919 = t165795; 
return Value(function(w11301, "", 1, {o_70919, kind3_70918}, 0));
}
// picnic 63753
Value w11323(const Call& c) { (void)c;     Value t166202 = c[0]; if (t166202.undef()) t166202 = Value(object()); Value o_70982 = t166202; 
return Value(function(w11324, "", 1, {o_70982}, 0));
}
// function 66262
static Sleeper g11341(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71027 = c.fn->held_()[0]; Value S44_71028 = c[0]; 
Value T6_71029 = ({ const Value t166352 = get(S44_71028, NM(1083), SITE(104017)); ({ const Value t166353[] = {S44_71028, get(S44_71028, NM(7), SITE(104018))}; invoke(t166352, NM(1165), SITE(104019), t166353, uint32_t(2)); }); });
if (!truthy(T6_71029)) {
co_return undefined;
}
Value n3_71030 = (truthy(get(o_71027, NM(126), SITE(104023))) ? ({ const Value t166354 = S44_71028; ({ const Value t166355[] = {get(o_71027, NM(126), SITE(104020))}; invoke(t166354, NM(1128), SITE(104021), t166355, uint32_t(1)); }); }) : ({ const Value t166356 = S44_71028; ({ const Value t166357[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t166356, NM(1128), SITE(104022), t166357, uint32_t(5)); }); })); Value from4_71031 = ({ const Value t166360 = get(o_71027, NM(123), SITE(104024)); truthy(t166360) ? t166360 : ({ const Value t166358 = S44_71028; ({ const Value t166359[] = {TX(13), TX(9)}; invoke(t166358, NM(1128), SITE(104025), t166359, uint32_t(2)); }); }); }); Value Q6_71032 = ({ const Value t166361[] = {T6_71029}; call(G.seats2_2139, undefined, t166361, uint32_t(1)); }); Value l_71033 = ({ const Value t166362 = global(NM(122), SITE(104026)); ({ const Value t166363[] = {made(SHAPE(6), {n3_71030}), Value(function(w11342, "", 2, {S44_71028, o_71027, from4_71031}, 2))}; invoke(t166362, NM(123), SITE(104027), t166363, uint32_t(2)); }); });
if (truthy(({ const Value t166364 = S44_71028; ({ const Value t166365[] = {Value(0.7)}; invoke(t166364, NM(124), SITE(104028), t166365, uint32_t(1)); }); }))) {
{
(void)({ const double t166366 = 1.0; set(element(l_71033, 0.0), NM(508), Value(t166366), SITE(104029)); t166366; });
(void)({ const Value t166367 = TX(489); set(element(l_71033, 0.0), NM(509), t166367, SITE(104030)); t166367; });
}
}
(void)(co_await Each{({ const Value t166368 = S44_71028; ({ Arr* t166369 = array(1); spread(t166369, ({ const Value t166370 = l_71033; ({ const Value t166371[] = {Value(function(w11343, "", 2, {Q6_71032}, 2))}; invoke(t166370, NM(16), SITE(104031), t166371, uint32_t(1)); }); })); const Value t166369r = invoke(t166368, NM(292), SITE(104032), t166369->a, uint32_t(t166369->n)); keep(t166369); t166369r; }); })});
Value food_71034 = listed({({ const Value t166372 = S44_71028; ({ const Value t166373[] = {(truthy(get(o_71027, NM(3129), SITE(104033))) ? TX(1746) : TX(780)), add(get(T6_71029, NM(7), SITE(104034)), Value(0.1)), Value((G.TZ_2106 - 0.05)), made(SHAPE(294), {Value(0.77), ({ const Value t166374 = S44_71028; ({ const Value t166375[] = {TX(489), TX(1277), TX(1415)}; invoke(t166374, NM(1128), SITE(104035), t166375, uint32_t(3)); }); })})}; invoke(t166372, NM(411), SITE(104036), t166373, uint32_t(4)); }); })});
(void)({ const double t166376 = 0.0; set(element(l_71033, 0.0), NM(508), Value(t166376), SITE(104037)); t166376; });
(void)({ const double t166377 = 0.0; set(element(l_71033, 0.0), NM(723), Value(t166377), SITE(104038)); t166377; });
(void)(co_await Each{({ const Value t166378 = element(l_71033, 0.0); ({ const Value t166379[] = {TX(117), Value(2.0)}; invoke(t166378, NM(1131), SITE(104039), t166379, uint32_t(2)); }); })});
(void)({ const Value t166380 = l_71033; ({ const Value t166381[] = {Value(function(w11345, "", 1, {}, 2))}; invoke(t166380, NM(21), SITE(104040), t166381, uint32_t(1)); }); });
(void)({ const Value t166382 = food_71034; ({ const Value t166383[] = {({ const Value t166384 = S44_71028; ({ const Value t166385[] = {({ const Value t166386 = S44_71028; ({ const Value t166387[] = {TX(1140), TX(1279)}; invoke(t166386, NM(1128), SITE(104041), t166387, uint32_t(2)); }); }), Value((num(get(T6_71029, NM(7), SITE(104042))) - 0.3)), Value((G.TZ_2106 - 0.07)), made(SHAPE(8), {Value(0.77)})}; invoke(t166384, NM(411), SITE(104043), t166385, uint32_t(4)); }); })}; invoke(t166382, NM(2), SITE(104044), t166383, uint32_t(1)); }); });
Value eat_71035 = ({ const Value t166390 = ({ const Value t166389 = get(o_71027, NM(1169), SITE(104045)); truthy(t166389) ? t166389 : ({ Value t166388 = G.FARE_2140; element(t166388, get(get(S44_71028, NM(219), SITE(104046)), NM(104), SITE(104047))); }); }); truthy(t166390) ? t166390 : get(G.FARE_2140, NM(799), SITE(104048)); });
{ double r4_71043 = 0.0;
for (; ({ double t166395 = r4_71043; less(Value(t166395), ({ const Value t166392 = S44_71028; ({ const Value t166393[] = {({ const Value t166394 = get(o_71027, NM(1168), SITE(104049)); truthy(t166394) ? t166394 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t166392, NM(1128), SITE(104050), t166393, uint32_t(1)); }); }), 0); }); (r4_71043 = (r4_71043 + 1.0))) {
{
(void)(co_await Each{({ const Value t166396 = S44_71028; ({ Arr* t166397 = array(1); spread(t166397, ({ const Value t166398 = l_71033; ({ const Value t166399[] = {Value(function(w11346, "", 1, {S44_71028, eat_71035}, 2))}; invoke(t166398, NM(16), SITE(104051), t166399, uint32_t(1)); }); })); const Value t166397r = invoke(t166396, NM(292), SITE(104052), t166397->a, uint32_t(t166397->n)); keep(t166397); t166397r; }); })});
if (truthy(({ const bool t166402 = less(n3_71030, Value(1.0), 1); !t166402 ? Value(t166402) : ({ const Value t166400 = S44_71028; ({ const Value t166401[] = {Value(0.3)}; invoke(t166400, NM(124), SITE(104053), t166401, uint32_t(1)); }); }); }))) {
(void)({ const Value t166403 = S44_71028; ({ const Value t166404[] = {({ const Value t166405 = S44_71028; ({ const Value t166406[] = {TX(1180), TX(1488)}; invoke(t166405, NM(1128), SITE(104054), t166406, uint32_t(2)); }); }), Value((-23.0)), element(l_71033, 0.0)}; invoke(t166403, NM(1113), SITE(104055), t166404, uint32_t(3)); }); });
}
if (truthy(({ const Value t166407 = S44_71028; ({ const Value t166408[] = {Value(0.08)}; invoke(t166407, NM(124), SITE(104056), t166408, uint32_t(1)); }); }))) {
(void)({ const Value t166409 = S44_71028; ({ const Value t166410[] = {TX(1391), Value((-25.0)), element(l_71033, 0.0)}; invoke(t166409, NM(1113), SITE(104057), t166410, uint32_t(3)); }); });
}
if (truthy(({ const Value t166413 = get(o_71027, NM(1170), SITE(104058)); !truthy(t166413) ? t166413 : ({ const Value t166411 = S44_71028; ({ const Value t166412[] = {Value(0.45)}; invoke(t166411, NM(124), SITE(104059), t166412, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t166414 = o_71027; ({ const Value t166415[] = {S44_71028, l_71033, T6_71029}; invoke(t166414, NM(1170), SITE(104060), t166415, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t166416 = 0.0; set(element(l_71033, 0.0), NM(723), Value(t166416), SITE(104061)); t166416; });
(void)(co_await Each{({ const Value t166417 = element(l_71033, 0.0); ({ const Value t166418[] = {TX(117), Value(2.4)}; invoke(t166417, NM(1131), SITE(104062), t166418, uint32_t(2)); }); })});
if (less(n3_71030, Value(1.0), 1)) {
(void)({ Value t166421 = element(l_71033, 0.0); ({ const Value t166420 = ({ const Value t166419 = TX(1320); set(element(l_71033, 0.0), NM(361), t166419, SITE(104063)); t166419; }); set(t166421, NM(723), t166420, SITE(104064)); t166420; }); });
}
(void)({ const Value t166422 = food_71034; ({ const Value t166423[] = {Value(function(w11347, "", 1, {}, 2))}; invoke(t166422, NM(21), SITE(104065), t166423, uint32_t(1)); }); });
Value w_71036 = element(l_71033, (num(n3_71030) - 1.0));
(void)({ const double t166424 = 0.0; set(w_71036, NM(723), Value(t166424), SITE(104066)); t166424; });
(void)({ const Value t166425 = TX(500); set(w_71036, NM(361), t166425, SITE(104067)); t166425; });
if (truthy(({ const Value t166426 = S44_71028; ({ const Value t166427[] = {Value(0.65)}; invoke(t166426, NM(124), SITE(104068), t166427, uint32_t(1)); }); }))) {
{
(void)({ const Value t166428 = TX(1139); set(w_71036, NM(84), t166428, SITE(104069)); t166428; });
(void)(co_await Each{({ const Value t166429 = w_71036; ({ const Value t166430[] = {Value(G.BIN_2109), get(G.Z_2151, NM(621), SITE(104070))}; invoke(t166429, NM(1127), SITE(104071), t166430, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166431 = w_71036; ({ const Value t166432[] = {TX(1390), Value(1.2), made(SHAPE(181), {TX(1139)})}; invoke(t166431, NM(1131), SITE(104072), t166432, uint32_t(3)); }); })});
(void)({ const Value t166433 = S44_71028; ({ const Value t166434[] = {({ const Value t166435 = S44_71028; ({ const Value t166436[] = {TX(4682), TX(4682), TX(11911)}; invoke(t166435, NM(1128), SITE(104073), t166436, uint32_t(3)); }); }), Value((-24.0)), w_71036}; invoke(t166433, NM(1113), SITE(104074), t166434, uint32_t(3)); }); });
(void)({ const Value t166437 = ({ 0.0; undefined; }); set(w_71036, NM(84), t166437, SITE(104075)); t166437; });
}
}
(void)({ const Value t166438 = l_71033; ({ const Value t166439[] = {Value(function(w11348, "", 1, {}, 2))}; invoke(t166438, NM(21), SITE(104076), t166439, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166440 = S44_71028; ({ Arr* t166441 = array(1); spread(t166441, ({ const Value t166442 = l_71033; ({ const Value t166443[] = {Value(function(w11349, "", 1, {from4_71031}, 2))}; invoke(t166442, NM(16), SITE(104077), t166443, uint32_t(1)); }); })); const Value t166441r = invoke(t166440, NM(292), SITE(104078), t166441->a, uint32_t(t166441->n)); keep(t166441); t166441r; }); })});
co_return undefined;
}
Value w11341(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11341(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68439
Value w11422(const Call& c) { (void)c;   const Value S44_71253 = c.fn->held_()[0];  Value b_71268 = c[0]; 
return ({ const Value t167962 = Value(function(w11423, "", 0, {b_71268, S44_71253}, 0)); call(t167962, undefined, nullptr, uint32_t(0)); });
}
// spot 70290
Value w11585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_71764 = c[0]; 
if ((({ Value t169922 = get(p_71764, NM(1171), SITE(106844)); !equal(t169922, ({ 0.0; undefined; })); }) && !(({ Value t169923 = get(p_71764, NM(1171), SITE(106845)); less(t169923, add(element(get(self, NM(603), SITE(106846)), 0.0), Value(1.0)), 1); }) && ({ Value t169924 = get(p_71764, NM(1171), SITE(106847)); less(t169924, Value((num(element(get(self, NM(603), SITE(106848)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_71764, NM(1112), SITE(106849)), TX(1109))) {
{
Value F6_71779 = ({ const Value t169926 = ({ const Value t169925 = get(self, NM(1663), SITE(106850)); truthy(t169925) ? t169925 : Value(array()); }); ({ const Value t169927[] = {Value(function(w11586, "", 1, {self}, 2))}; invoke(t169926, NM(70), SITE(106851), t169927, uint32_t(1)); }); });
return (({ Value t169928 = lengthOf(F6_71779, SITE(106853)); less(t169928, Value((truthy(get(self, NM(1891), SITE(106854))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1804), {get(element(F6_71779, 0.0), NM(7), SITE(106852)), Value(25.2), Value(0.0), TX(1109)}) : null);
}
}
Box* zn_71765 = box((truthy(({ const Value t169933 = global(NM(122), SITE(106860)); ({ const Value t169934[] = {get(p_71764, NM(1112), SITE(106861))}; invoke(t169933, NM(785), SITE(106862), t169934, uint32_t(1)); }); })) ? ({ Value t169931 = get(p_71764, NM(1112), SITE(106855)); element(t169931, double(i32(({ Value t169930 = ({ const Value t169929 = self; invoke(t169929, NM(1383), SITE(106856), nullptr, uint32_t(0)); }); (num(t169930) * num(lengthOf(get(p_71764, NM(1112), SITE(106857)), SITE(106858)))); })) | i32(0.0))); }) : ({ const Value t169932 = get(p_71764, NM(1112), SITE(106859)); truthy(t169932) ? t169932 : TX(501); })));
Value w_71766 = ({ const Value t169935 = get(p_71764, NM(4), SITE(106863)); truthy(t169935) ? t169935 : Value(2.4); });
if ((((equal(zn_71765->v, TX(272)) && !equal(get(get(self, NM(1136), SITE(106864)), NM(83), SITE(106865)), TX(55))) && ({ Value t169936 = element(get(self, NM(603), SITE(106866)), 0.0); less(t169936, Value(((-12.0) - num(w_71766))), 1); })) && ({ Value t169937 = element(get(self, NM(603), SITE(106867)), 1.0); less(t169937, add(Value(18.0), w_71766), 0); }))) {
(void)(zn_71765->v = TX(1116));
}
if (equal(zn_71765->v, TX(1125))) {
(void)(zn_71765->v = TX(1116));
}
if (truthy(({ const Value t169941 = ({ const Value t169940 = ({ const Value t169939 = ({ const bool t169938 = equal(zn_71765->v, TX(1116)); !t169938 ? Value(t169938) : get(self, NM(287), SITE(106868)); }); !truthy(t169939) ? t169939 : Value(!equal(get(get(self, NM(1136), SITE(106869)), NM(83), SITE(106870)), TX(55))); }); !truthy(t169940) ? t169940 : get(self, NM(1062), SITE(106871)); }); !truthy(t169941) ? t169941 : Value(less(get(get(self, NM(1062), SITE(106872)), NM(493), SITE(106873)), Value(17.0), 1)); }))) {
{
if ((!truthy(({ const Value t169942 = global(NM(122), SITE(106874)); ({ const Value t169943[] = {get(p_71764, NM(1112), SITE(106875))}; invoke(t169942, NM(785), SITE(106876), t169943, uint32_t(1)); }); })) || !truthy(({ const Value t169944 = get(p_71764, NM(1112), SITE(106877)); ({ const Value t169945[] = {TX(501)}; invoke(t169944, NM(443), SITE(106878), t169945, uint32_t(1)); }); })))) {
return null;
}
(void)(zn_71765->v = TX(501));
}
}
Value z_71767 = ((equal(zn_71765->v, TX(1145)) && equal(get(get(self, NM(1136), SITE(106880)), NM(83), SITE(106881)), TX(55))) ? Value(22.9) : ({ const Value t169947 = ({ Value t169946 = G.Z2_2196; element(t169946, zn_71765->v); }); !t169947.none() ? t169947 : get(G.Z2_2196, NM(496), SITE(106879)); })); Value E2_71768 = get(self, NM(287), SITE(106882)); double near15_71769 = (truthy(E2_71768) ? ({ Value t169948 = add(z_71767, get(E2_71768, NM(587), SITE(106883))); (num(t169948) / num(add(Value(21.5), get(E2_71768, NM(587), SITE(106884))))); }) : 1.0); const Value t169951 = listOf(({ const Value t169949 = get(self, NM(603), SITE(106885)); ({ const Value t169950[] = {Value(function(w11587, "", 1, {E2_71768, Value(near15_71769)}, 2))}; invoke(t169949, NM(16), SITE(106886), t169950, uint32_t(1)); }); })); Value a2_71770 = element(t169951, 0.0); Value b_71771 = element(t169951, 1.0); Value P15_71772 = get(self, NM(1136), SITE(106887)); Value R6_71773 = (equal(get(P15_71772, NM(83), SITE(106888)), TX(55)) ? made(SHAPE(1805), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1806), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t169953 = listOf(({ const Value t169952 = element(R6_71773, zn_71765->v); truthy(t169952) ? t169952 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_71774 = element(t169953, 0.0); Value hi_71775 = element(t169953, 1.0); Value A3_71776 = ({ const Value t169954[] = {lo_71774, add(add(a2_71770, Value((num(w_71766) / 2.0))), Value(0.6))}; call(G.max9_2189, undefined, t169954, uint32_t(2)); }); Value B14_71777 = ({ const Value t169955[] = {hi_71775, Value(((num(b_71771) - (num(w_71766) / 2.0)) - 0.6))}; call(G.min9_2188, undefined, t169955, uint32_t(2)); });
if (less(B14_71777, A3_71776, 0)) {
return (truthy(get(p_71764, NM(1115), SITE(106889))) ? made(SHAPE(1804), {({ const Value t169956[] = {Value((num(add(a2_71770, b_71771)) / 2.0)), lo_71774, hi_71775}; call(G.clamp7_2194, undefined, t169956, uint32_t(3)); }), z_71767, Value(0.0), zn_71765->v}) : null);
}
Value best2_71778 = null;
{ double n3_71782 = 0.0;
for (; (n3_71782 < 48.0); (n3_71782 = (n3_71782 + 1.0))) {
{
Value x_71783 = add(A3_71776, Value(({ double t169959 = (num(B14_71777) - num(A3_71776)); (t169959 * num(({ const Value t169958 = self; invoke(t169958, NM(1383), SITE(106890), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_71765->v, TX(272)) && !equal(get(P15_71772, NM(83), SITE(106891)), TX(55))) && less(x_71783, Value((-11.0)), 1)) && less(x_71783, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t169964 = ({ const bool t169960 = equal(zn_71765->v, TX(1125)); !t169960 ? Value(t169960) : get(self, NM(1062), SITE(106892)); }); !truthy(t169964) ? t169964 : Value(({ Value t169963 = ({ const Value t169961[] = {Value((num(x_71783) - num(get(get(self, NM(1062), SITE(106893)), NM(7), SITE(106894)))))}; call(G.abs8_2190, undefined, t169961, uint32_t(1)); }); less(t169963, Value(({ double t169962 = (num(get(get(self, NM(1062), SITE(106895)), NM(85), SITE(106896))) / 2.0); (t169962 + (num(w_71766) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_71765->v, TX(1531)) || equal(zn_71765->v, TX(501))) && ({ Value t169967 = ({ const Value t169965[] = {Value((num(x_71783) - num(({ const Value t169966 = get(P15_71772, NM(1073), SITE(106897)); !t169966.none() ? t169966 : Value(99.0); }))))}; call(G.abs8_2190, undefined, t169965, uint32_t(1)); }); less(t169967, Value(((num(w_71766) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t169968 = get(self, NM(3145), SITE(106898)); ({ const Value t169969[] = {Value(function(w11588, "", 1, {Value(reinterpret_cast<uint64_t>(zn_71765), 0), x_71783, w_71766}, 2))}; invoke(t169968, NM(73), SITE(106899), t169969, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t169970 = self; ({ const Value t169971[] = {x_71783, z_71767, w_71766, Value((n3_71782 > 43.0))}; invoke(t169970, NM(1857), SITE(106900), t169971, uint32_t(4)); }); }))) {
continue;
}
Value cover3_71784 = ({ const Value t169972 = self; ({ const Value t169973[] = {x_71783, z_71767, Value(((equal(get(p_71764, NM(61), SITE(106901)), Value(0.0)) && less(w_71766, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t169972, NM(3150), SITE(106902), t169973, uint32_t(3)); }); });
if (less(cover3_71784, Value(0.05), 1)) {
{
if ((!truthy(best2_71778) || less(cover3_71784, get(best2_71778, NM(1063), SITE(106903)), 0))) {
(void)(best2_71778 = made(SHAPE(1807), {x_71783, z_71767, w_71766, zn_71765->v, cover3_71784}));
}
continue;
}
}
return made(SHAPE(1804), {x_71783, z_71767, w_71766, zn_71765->v});
}
} }
if (truthy(best2_71778)) {
return best2_71778;
}
return (truthy(get(p_71764, NM(1115), SITE(106905))) ? made(SHAPE(1804), {add(A3_71776, Value(({ double t169975 = (num(B14_71777) - num(A3_71776)); (t169975 * num(({ const Value t169974 = self; invoke(t169974, NM(1383), SITE(106904), nullptr, uint32_t(0)); }))); }))), z_71767, Value(0.0), zn_71765->v}) : null);
}
// kite 70941
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72428 = c[0]; Value a2_72429 = c[1]; Value x_72430 = c[2]; Value y_72431 = c[3]; Value m3_72432 = c[4]; Value t_72433 = c[5]; Value line10_72434 = c[6]; 
Value P15_72435 = ({ const Value t171009[] = {K2_72428, a2_72429, x_72430, y_72431, m3_72432, line10_72434}; call(G.pen2_2212, undefined, t171009, uint32_t(6)); }); double s2_72436 = std::sin((num(get(K2_72428, NM(502), SITE(107553))) * 1.4)); double X_72437 = (2.6 + (0.5 * s2_72436)); double Y_72438 = (4.2 + (0.3 * std::cos((num(get(K2_72428, NM(502), SITE(107554))) * 1.9))));
(void)({ const Value t171010 = P15_72435; ({ const Value t171011[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_72437), Value(Y_72438)})}), ({ const Value t171012 = K2_72428; ({ const Value t171013[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t171012, NM(555), SITE(107555), t171013, uint32_t(2)); }); }), Value(0.008)}; invoke(t171010, NM(49), SITE(107556), t171011, uint32_t(3)); }); });
(void)({ const Value t171014 = P15_72435; ({ const Value t171015[] = {listed({listed({Value(X_72437), Value((Y_72438 + 0.45))}), listed({Value((X_72437 + 0.3)), Value(Y_72438)}), listed({Value(X_72437), Value((Y_72438 - 0.5))}), listed({Value((X_72437 - 0.3)), Value(Y_72438)})}), ({ const Value t171016[] = {TX(1284)}; call(t_72433, undefined, t171016, uint32_t(1)); })}; invoke(t171014, NM(581), SITE(107557), t171015, uint32_t(2)); }); });
(void)({ const Value t171017 = P15_72435; ({ const Value t171018[] = {listed({listed({Value(X_72437), Value((Y_72438 - 0.5))}), listed({Value(((X_72437 - 0.25) + (0.1 * s2_72436))), Value((Y_72438 - 0.95))}), listed({Value((X_72437 - 0.1)), Value((Y_72438 - 1.4))})}), ({ const Value t171019[] = {TX(846)}; call(t_72433, undefined, t171019, uint32_t(1)); })}; invoke(t171017, NM(49), SITE(107558), t171018, uint32_t(2)); }); });
return undefined;
}
// mesh 72551
Value w11764(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh2_2490;
}
// mouse 72607
Value w11815(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_2457;
}
// vice 72623
Value w11831(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_2435;
}
// con 73181
Value w11876(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73220 = c[0]; Value seed2_73221 = c[1]; Value ph_73222 = c[2]; 
Value r4_73223 = ({ const Value t172689[] = {seed2_73221, Value(22.0)}; call(G.dice3_2270, undefined, t172689, uint32_t(2)); }); Value a2_73224 = ({ const Value t172690[] = {Value((-0.13)), Value(0.13)}; call(r4_73223, undefined, t172690, uint32_t(2)); }); Value w_73225 = ({ const Value t172691[] = {Value(0.05), Value(0.13)}; call(r4_73223, undefined, t172691, uint32_t(2)); }); Value s2_73226 = ({ const Value t172692[] = {Value(0.0), Value(9.0)}; call(r4_73223, undefined, t172692, uint32_t(2)); }); Value old3_73227 = ({ const Value t172693[] = {Value(0.3), Value(1.0)}; call(r4_73223, undefined, t172693, uint32_t(2)); });
return Value(function(w11877, "", 2, {W9_73220, a2_73224, s2_73226, w_73225, ph_73222, old3_73227}, 2));
}
// when 75582
Value w12010(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73960 = c[0]; 
return ({ const Value t174727[] = {get(q2_73960, NM(268), SITE(110241)), Value(0.7), Value(0.95)}; call(G.ease_267, undefined, t174727, uint32_t(3)); });
}
// function 76292
Value w12064(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74223 = c.fn->held_()[0]; const Value e_74229 = c.fn->held_()[1];   
return ({ const Value t175804 = self; ({ const Value t175805[] = {K2_74223, e_74229}; invoke(t175804, NM(1146), SITE(111047), t175805, uint32_t(2)); }); });
}
// function 76295
Value w12065(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_74223 = c.fn->held_()[0]; const Value o_74230 = c.fn->held_()[1]; const Value z_74231 = c.fn->held_()[2];   
return ({ const Value t175806 = self; ({ const Value t175807[] = {K2_74223, o_74230, z_74231}; invoke(t175806, NM(197), SITE(111048), t175807, uint32_t(3)); }); });
}
// pass 76551
Value w12089(const Call& c) { (void)c;     Value a2_74409 = c[0]; Value G22_74410 = c[1]; Value run9_74411 = c[2]; 
double p_74412 = (num(a2_74409) - (num(run9_74411) / num(G22_74410))); double j_74413 = std::floor(p_74412);
return listed({Value(((p_74412 - j_74413) * num(G22_74410))), Value(j_74413)});
}
// pan2 78312
Value w12252(const Call& c) { (void)c;     Value p_75657 = c[0]; Value t178746 = c[1]; if (t178746.undef()) t178746 = Value(object()); Value s2_75658 = t178746; 
(void)({ const Value t178747 = p_75657; ({ const Value t178748[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t178747, NM(239), SITE(113307), t178748, uint32_t(3)); }); });
(void)({ const Value t178749 = p_75657; ({ const Value t178750[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1833)}; invoke(t178749, NM(124), SITE(113308), t178750, uint32_t(2)); }); });
if (truthy(get(s2_75658, NM(2417), SITE(113309)))) {
(void)({ const Value t178751 = p_75657; ({ const Value t178752[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(12227), Value(0.0)}; invoke(t178751, NM(549), SITE(113310), t178752, uint32_t(6)); }); });
}
return undefined;
}
// sack 78654
Value w12301(const Call& c) { Globals& G = *now_; (void)c;     Value p_75786 = c[0]; Value t179005 = c[1]; if (t179005.undef()) t179005 = Value(0.55); Value h4_75787 = t179005; 
(void)({ const Value t179006 = p_75786; ({ const Value t179007[] = {glue({TX(89), Value(((-num(h4_75787)) * 0.36)), TX(12300), Value(((-num(h4_75787)) * 0.46)), TX(67), Value((num(h4_75787) * 0.5)), TX(67), Value(((-num(h4_75787)) * 0.22)), TX(67), Value((num(h4_75787) * 0.82)), TX(473), Value(((-num(h4_75787)) * 0.28)), TX(67), h4_75787, TX(2089), Value((num(h4_75787) * 0.28)), TX(473), Value((num(h4_75787) * 0.22)), TX(67), Value((num(h4_75787) * 0.82)), TX(393), Value((num(h4_75787) * 0.46)), TX(67), Value((num(h4_75787) * 0.5)), TX(67), Value((num(h4_75787) * 0.36)), TX(11854)}), TX(12301), G.INK5_2470, Value(0.01)}; invoke(t179006, NM(550), SITE(113452), t179007, uint32_t(4)); }); });
{ double n3_75788 = 0.0;
for (; (n3_75788 < 5.0); (n3_75788 = (n3_75788 + 1.0))) {
(void)({ const Value t179009 = p_75786; ({ const Value t179010[] = {listed({listed({Value(((-num(h4_75787)) * 0.34)), Value((num(h4_75787) * (0.12 + (n3_75788 * 0.15))))}), listed({Value((num(h4_75787) * 0.34)), Value((num(h4_75787) * (0.1 + (n3_75788 * 0.15))))})}), TX(12302), Value(0.007)}; invoke(t179009, NM(117), SITE(113453), t179010, uint32_t(3)); }); });
} }
(void)({ const Value t179011 = p_75786; ({ const Value t179012[] = {TX(12303), Value(0.0), Value((num(h4_75787) * 0.34)), Value((num(h4_75787) * 0.18)), TX(12304)}; invoke(t179011, NM(174), SITE(113454), t179012, uint32_t(5)); }); });
for (Walk t179013(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t179013.next();) { const Value t179014 = listOf(t179013.now()); Value a2_75789 = element(t179014, 0.0); Value b_75790 = element(t179014, 1.0);
(void)({ const Value t179015 = p_75786; ({ const Value t179016[] = {Value((num(a2_75789) * num(h4_75787))), Value((num(b_75790) * num(h4_75787))), Value(function(w12302, "", 1, {h4_75787}, 2))}; invoke(t179015, NM(664), SITE(113455), t179016, uint32_t(3)); }); });
}
return undefined;
}
// function 80382
Value w12407(const Call& c) { Globals& G = *now_; (void)c;      
Value i_76359 = ({ const Value t180036 = G.SE_2546; ({ const Value t180037[] = {Value(G.NOON_2576)}; invoke(t180036, NM(229), SITE(114078), t180037, uint32_t(1)); }); }); double j_76360 = (num(i_76359) * 3.0);
return listed({element(G.LUX_2552, (j_76360 + 1.0)), element(G.LUX_2552, (j_76360 + 2.0)), ({ Value t180038 = G.SUN_2551; element(t180038, ((num(i_76359) * 12.0) + 1.0)); }), ({ Value t180039 = G.SUN_2551; element(t180039, ((num(i_76359) * 12.0) + 2.0)); })});
}
// frac3 80740
Value w12420(const Call& c) { (void)c;     Value x_76397 = c[0]; 
return Value((num(x_76397) - std::floor(num(x_76397))));
}
// shore 81386
Value w12458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76607 = c[0]; Value z_76608 = c[1]; Value h4_76609 = c[2]; 
Value w_76610 = get(self, NM(4), SITE(114439));
if ((({ Value t180597 = get(self, NM(1240), SITE(114440)); equal(t180597, ({ 0.0; undefined; })); }) || (std::fabs((num(X_76607) - num(get(self, NM(1240), SITE(114441))))) > 2000.0))) {
{
(void)({ const Value t180598 = X_76607; set(self, NM(1240), t180598, SITE(114442)); t180598; });
Value l_76611 = ({ const Value t180599 = w_76610; ({ const Value t180600[] = {Value((num(X_76607) - 5200.0)), add(X_76607, Value(5200.0)), TX(616)}; invoke(t180599, NM(100), SITE(114443), t180600, uint32_t(3)); }); });
(void)({ const Value t180603 = ({ const Value t180601 = l_76611; ({ const Value t180602[] = {Value(function(w12459, "", 1, {}, 2))}; invoke(t180601, NM(70), SITE(114444), t180602, uint32_t(1)); }); }); set(self, NM(1700), t180603, SITE(114445)); t180603; });
(void)({ const Value t180606 = ({ const Value t180604 = l_76611; ({ const Value t180605[] = {Value(function(w12460, "", 1, {}, 2))}; invoke(t180604, NM(70), SITE(114446), t180605, uint32_t(1)); }); }); set(self, NM(530), t180606, SITE(114447)); t180606; });
}
}
if (truthy(({ const bool t180607 = less(z_76608, Value(620.0), 0); !t180607 ? Value(t180607) : get(get(w_76610, NM(104), SITE(114448)), NM(1064), SITE(114449)); }))) {
for (Walk t180608(get(self, NM(1700), SITE(114450))); t180608.next();) { Value i_76614 = t180608.now();
{
double q2_76615 = (1.0 - num(({ const Value t180609[] = {Value(std::fabs((num(X_76607) - num(get(i_76614, NM(103), SITE(114451)))))), Value(330.0), Value(760.0)}; call(G.ease_267, undefined, t180609, uint32_t(3)); })));
if ((q2_76615 > 0.0)) {
(void)(h4_76609 = ({ const Value t180610[] = {h4_76609, Value(({ Value t180614 = h4_76609; Jmin(num(t180614), ({ double t180613 = (num(({ const Value t180611 = w_76610; ({ const Value t180612[] = {get(i_76614, NM(103), SITE(114452))}; invoke(t180611, NM(42), SITE(114453), t180612, uint32_t(1)); }); })) - 2.2); (t180613 - (num(z_76608) * 0.0155)); })); })), Value(q2_76615)}; call(G.mix3_265, undefined, t180610, uint32_t(3)); }));
}
}
}
}
return h4_76609;
}
// function 81731
Value w12497(const Call& c) { (void)c;   const Value l_76871 = c.fn->held_()[0];  Value a2_76872 = c[0]; Value p_76873 = c[1]; Value i_76874 = c[2]; 
Value q2_76875 = element(l_76871, ({ Value t181084 = add(i_76874, Value(1.0)); Jmod(num(t181084), num(lengthOf(l_76871, SITE(114756)))); }));
return Value(({ Value t181087 = add(a2_76872, Value(({ Value t181085 = element(p_76873, 0.0); (num(t181085) * num(element(q2_76875, 1.0))); }))); (num(t181087) - ({ Value t181086 = element(q2_76875, 0.0); (num(t181086) * num(element(p_76873, 1.0))); })); }));
}
// function 87244
Value w12560(const Call& c) { (void)c;     const Value t182277 = listOf(c[0]); Value x_77313 = element(t182277, 0.0); Value y_77314 = element(t182277, 1.0); 
return listed({x_77313, y_77314});
}
// table4 88688
Value w12726(const Call& c) { (void)c;     Value P15_78079 = c[0]; Value a2_78080 = c[1]; Value t184008 = c[2]; if (t184008.undef()) t184008 = Value(1.8); Value w_78081 = t184008; 
(void)({ const Value t184009 = P15_78079; ({ const Value t184010[] = {a2_78080, Value(0.7), w_78081, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t184009, NM(476), SITE(116562), t184010, uint32_t(5)); }); });
(void)({ const Value t184011 = P15_78079; ({ const Value t184012[] = {listed({listed({listed({add(a2_78080, Value(0.2)), Value(0.0)}), listed({add(a2_78080, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_78080, w_78081)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_78080, w_78081)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_78080) - 0.3)), Value(0.42)}), listed({add(a2_78080, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_78080, w_78081)) - 0.2)), Value(0.42)}), listed({add(add(a2_78080, w_78081), Value(0.3)), Value(0.42)})})}), get(P15_78079, NM(190), SITE(116563)), Value(Jmax(1.0, (0.06 * num(get(P15_78079, NM(302), SITE(116564))))))}; invoke(t184011, NM(210), SITE(116565), t184012, uint32_t(3)); }); });
return undefined;
}
// set4 89687
Value w12826(const Call& c) { (void)c;     Value n3_78540 = c[0]; Value f3_78541 = c[1]; 
return ({ const Value t185044 = global(NM(122), SITE(117178)); ({ const Value t185045[] = {made(SHAPE(6), {n3_78540}), Value(function(w12827, "", 2, {f3_78541}, 2))}; invoke(t185044, NM(123), SITE(117179), t185045, uint32_t(2)); }); });
}
// plain3 89769
Value w12839(const Call& c) { (void)c;     Value g_78618 = c[0]; Value lite_78619 = c[1]; 
(void)({ const Value t185122 = lite_78619; set(g_78618, NM(1542), t185122, SITE(117197)); t185122; });
return g_78618;
}
// function 91890
Value w13023(const Call& c) { Globals& G = *now_; (void)c;   const Value l_79592 = c.fn->held_()[0]; const Value q2_79593 = c.fn->held_()[1]; const Value w_79594 = c.fn->held_()[2];  Value K3_79596 = c[0]; Value P16_79597 = c[1]; 
return ({ const Value t187835[] = {K3_79596, P16_79597, l_79592, ({ const Value t187836[] = {K3_79596, q2_79593}; call(G.hue2_2912, undefined, t187836, uint32_t(2)); }), w_79594}; call(G.lightLine_2913, undefined, t187835, uint32_t(5)); });
}
// species 92710
Value w13075(const Call& c) { (void)c;     Value r4_79739 = c[0]; 
return (less(r4_79739, Value(0.5), 0) ? listed({TX(2567), Value(2.0), Value(4.6)}) : (less(r4_79739, Value(0.74), 0) ? listed({TX(12628), Value(0.8), Value(1.8)}) : (less(r4_79739, Value(0.88), 0) ? listed({TX(12629), Value(0.8), Value(1.6)}) : listed({TX(542), Value(0.7), Value(2.4)}))));
}
// function 94012
Value w13178(const Call& c) { Globals& G = *now_; (void)c;   const Value i_80295 = c.fn->held_()[0];  Value __80300 = c[0]; Value e_80301 = c[1]; 
return listed({Value(((-30.0) + (num(e_80301) * 12.0))), ({ Value t189394 = listed({TX(186), TX(139), TX(187)}); element(t189394, Jmod(num(e_80301), 3.0)); }), ({ Value t189395 = G.PAINT_2988; element(t189395, Jmod(num(add(e_80301, get(i_80295, NM(492), SITE(119779)))), 7.0)); }), Value((truthy(double(i32(num(e_80301)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// runwayjets 94413
Value w13211(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80523 = c[0]; Value i_80524 = c[1]; Value T6_80525 = c[2]; 
Value P15_80526 = ({ const Value t190051[] = {K2_80523, T6_80525, made(SHAPE(963), {({ const Value t190052 = K2_80523; ({ const Value t190053[] = {Value(1.1), get(T6_80525, NM(302), SITE(120198))}; invoke(t190052, NM(34), SITE(120199), t190053, uint32_t(2)); }); })})}; call(G.kit3_2978, undefined, t190051, uint32_t(3)); });
(void)({ const Value t190054 = P15_80526; ({ const Value t190055[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t190054, NM(476), SITE(120200), t190055, uint32_t(6)); }); });
{ double e_80528 = (-12.0);
for (; (e_80528 < 13.0); (e_80528 = (e_80528 + 1.0))) {
(void)({ const Value t190057 = P15_80526; ({ const Value t190058[] = {Value((e_80528 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_80528) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t190057, NM(133), SITE(120201), t190058, uint32_t(6)); }); });
} }
(void)({ const Value t190059 = P15_80526; ({ const Value t190060[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t190059, NM(476), SITE(120202), t190060, uint32_t(5)); }); });
(void)({ const Value t190061 = P15_80526; ({ const Value t190062[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_80524, NM(492), SITE(120203))}; invoke(t190061, NM(569), SITE(120204), t190062, uint32_t(9)); }); });
{ double e_80529 = 0.0;
for (; (e_80529 < 3.0); (e_80529 = (e_80529 + 1.0))) {
(void)({ const Value t190064[] = {P15_80526, Value((20.0 + (e_80529 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_2993, undefined, t190064, uint32_t(4)); });
} }
if (!truthy(({ const Value t190065[] = {K2_80523}; call(G.day6_2979, undefined, t190065, uint32_t(1)); }))) {
return undefined;
}
double t_80527 = Jmod(num(get(K2_80523, NM(502), SITE(120205))), 34.0);
{ double e_80530 = 0.0;
for (; (e_80530 < 2.0); (e_80530 = (e_80530 + 1.0))) {
{
double u_80531 = (t_80527 - (e_80530 * 2.4));
if (((u_80531 < 0.0) || (u_80531 > 15.0))) {
continue;
}
double x_80532 = ((-230.0) + ((5.4 * u_80531) * u_80531)); double up6_80533 = Jmax(0.0, (x_80532 + 20.0)); double a2_80534 = (0.32 * num(({ const Value t190067[] = {Value(up6_80533), Value(0.0), Value(160.0)}; call(G.ease_267, undefined, t190067, uint32_t(3)); }))); double y_80535 = ((-0.4) + ((up6_80533 * up6_80533) * 0.00062)); double al_80536 = ({ Value t190070 = ({ const Value t190068[] = {Value(u_80531), Value(0.0), Value(0.7)}; call(G.ease_267, undefined, t190068, uint32_t(3)); }); (num(t190070) * (1.0 - num(({ const Value t190069[] = {Value(up6_80533), Value(520.0), Value(700.0)}; call(G.ease_267, undefined, t190069, uint32_t(3)); })))); });
if ((al_80536 < 0.02)) {
continue;
}
(void)({ const Value t190071 = get(K2_80523, NM(186), SITE(120206)); const Value t190073 = get(t190071, NM(30), SITE(120207)); const double t190074 = (num(t190073) * al_80536); set(t190071, NM(30), Value(t190074), SITE(120208)); t190074; });
{ double q2_80537 = 7.0;
for (; (q2_80537 > 0.0); (q2_80537 = (q2_80537 - 1.0))) {
(void)({ Value t190083 = get(K2_80523, NM(186), SITE(120209)); Value t190084 = ({ const Value t190076 = P15_80526; ({ const Value t190077[] = {Value(((x_80532 - 8.0) - (q2_80537 * 5.0)))}; invoke(t190076, NM(477), SITE(120210), t190077, uint32_t(1)); }); }); Value t190085 = ({ const Value t190078 = P15_80526; ({ const Value t190079[] = {Value(((y_80535 + 1.4) - ((a2_80534 * q2_80537) * 4.0)))}; invoke(t190078, NM(560), SITE(120211), t190079, uint32_t(1)); }); }); double t190086 = ({ double t190080 = (0.7 + (q2_80537 * 0.28)); (t190080 * num(get(P15_80526, NM(302), SITE(120212)))); }); Value t190087 = ({ const Value t190081 = K2_80523; ({ const Value t190082[] = {get(get(K2_80523, NM(207), SITE(120213)), NM(579), SITE(120214)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t190081, NM(556), SITE(120215), t190082, uint32_t(3)); }); }); double t190088 = (0.22 * (1.0 - (q2_80537 / 8.0))); f425(t190083, t190084, t190085, t190086, t190087, Value(t190088), Value(q2_80537)); });
} }
(void)({ const Value t190089[] = {P15_80526, Value(x_80532), Value(y_80535), Value(1.0), Value(a2_80534)}; call(G.fighter_2993, undefined, t190089, uint32_t(5)); });
(void)({ const Value t190090 = P15_80526; ({ const Value t190091[] = {Value((x_80532 - 9.0)), Value((y_80535 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t190090, NM(572), SITE(120216), t190091, uint32_t(5)); }); });
(void)({ const Value t190092 = P15_80526; ({ const Value t190093[] = {Value((x_80532 - (8.8 * std::cos(a2_80534)))), Value(((y_80535 + 1.5) - (8.8 * std::sin(a2_80534)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t190092, NM(349), SITE(120217), t190093, uint32_t(5)); }); });
(void)({ const Value t190094 = get(K2_80523, NM(186), SITE(120218)); const Value t190096 = get(t190094, NM(30), SITE(120219)); const double t190097 = (num(t190096) / al_80536); set(t190094, NM(30), Value(t190097), SITE(120220)); t190097; });
}
} }
return undefined;
}
// function 94633
Value w13232(const Call& c) { (void)c;     Value a2_80669 = c[0]; 
return listed({listed({a2_80669, Value(0.0)}), listed({a2_80669, Value(7.0)})});
}
// sunkcar 95010
Value w13285(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80947 = c[0]; Value q2_80948 = c[1]; Value T6_80949 = c[2]; 
Value P15_80950 = f477(K2_80947, T6_80949, made(SHAPE(272), {Value((less(({ const Value t191136 = T6_80949; ({ const Value t191137[] = {Value(1.0)}; invoke(t191136, NM(61), SITE(120863), t191137, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t191138 = get(K2_80947, NM(186), SITE(120864)); invoke(t191138, NM(35), SITE(120865), nullptr, uint32_t(0)); });
(void)({ const Value t191139 = get(K2_80947, NM(186), SITE(120866)); invoke(t191139, NM(119), SITE(120867), nullptr, uint32_t(0)); });
(void)({ const Value t191140 = get(K2_80947, NM(186), SITE(120868)); ({ const Value t191141[] = {Value((num(get(T6_80949, NM(7), SITE(120869))) - 90.0)), Value((num(get(T6_80949, NM(8), SITE(120870))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t191140, NM(120), SITE(120871), t191141, uint32_t(4)); }); });
(void)({ const Value t191142 = get(K2_80947, NM(186), SITE(120872)); invoke(t191142, NM(121), SITE(120873), nullptr, uint32_t(0)); });
(void)({ const Value t191143 = get(K2_80947, NM(186), SITE(120874)); ({ const Value t191144[] = {get(T6_80949, NM(7), SITE(120875)), get(T6_80949, NM(8), SITE(120876))}; invoke(t191143, NM(187), SITE(120877), t191144, uint32_t(2)); }); });
(void)({ const Value t191145 = get(K2_80947, NM(186), SITE(120878)); ({ const Value t191146[] = {Value((0.16 * num(get(P15_80950, NM(370), SITE(120879)))))}; invoke(t191145, NM(279), SITE(120880), t191146, uint32_t(1)); }); });
(void)({ const Value t191147 = get(K2_80947, NM(186), SITE(120881)); ({ const Value t191148[] = {Value((-num(get(T6_80949, NM(7), SITE(120882))))), Value((-num(get(T6_80949, NM(8), SITE(120883)))))}; invoke(t191147, NM(187), SITE(120884), t191148, uint32_t(2)); }); });
(void)({ const Value t191149 = P15_80950; ({ const Value t191150[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t191149, NM(562), SITE(120885), t191150, uint32_t(2)); }); });
(void)({ const Value t191151 = P15_80950; ({ const Value t191152[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t191151, NM(562), SITE(120886), t191152, uint32_t(2)); }); });
(void)({ const Value t191153 = get(K2_80947, NM(186), SITE(120887)); invoke(t191153, NM(40), SITE(120888), nullptr, uint32_t(0)); });
(void)({ const Value t191154 = P15_80950; ({ const Value t191155[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t191156 = K2_80947; ({ const Value t191157[] = {({ const Value t191158 = K2_80947; ({ const Value t191159[] = {get(get(K2_80947, NM(207), SITE(120889)), NM(104), SITE(120890)), G.WHITE3_1156, Value((0.3 * num(get(get(K2_80947, NM(207), SITE(120891)), NM(576), SITE(120892)))))}; invoke(t191158, NM(556), SITE(120893), t191159, uint32_t(3)); }); }), Value(0.5)}; invoke(t191156, NM(555), SITE(120894), t191157, uint32_t(2)); }); }), Value(1.4)}; invoke(t191154, NM(210), SITE(120895), t191155, uint32_t(3)); }); });
return undefined;
}
// yoga 95098
Value w13293(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80998 = c[0]; Value q2_80999 = c[1]; Value T6_81000 = c[2]; 
if ((less(get(get(K2_80998, NM(501), SITE(120974)), NM(489), SITE(120975)), Value(0.1), 1) || !truthy(({ const Value t191282[] = {K2_80998}; call(G.day7_3003, undefined, t191282, uint32_t(1)); })))) {
return undefined;
}
Value P15_81001 = f477(K2_80998, T6_81000, undefined);
{ double e_81002 = 0.0;
for (; (e_81002 < 3.0); (e_81002 = (e_81002 + 1.0))) {
{
(void)({ const Value t191284 = P15_81001; ({ const Value t191285[] = {Value(((-3.6) + (e_81002 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t191286 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t191286, e_81002); }), Value(false)}; invoke(t191284, NM(476), SITE(120976), t191285, uint32_t(6)); }); });
(void)({ const Value t191287[] = {K2_80998, q2_80999, Value(((-2.7) + (e_81002 * 2.6))), made(SHAPE(56), {({ Value t191289 = listed({TX(1489), TX(691), TX(12882)}); element(t191289, Jmod(({ double t191288 = e_81002; (t191288 + std::fabs(num(get(q2_80999, NM(495), SITE(120977))))); }), 3.0)); }), Value(1.0)}), Value(e_81002)}; call(G.doer_3006, undefined, t191287, uint32_t(5)); });
}
} }
return undefined;
}
// function 95153
Value w13301(const Call& c) { (void)c;   const Value K2_81024 = c.fn->held_()[0]; const Value q2_81025 = c.fn->held_()[1];  Value X_81031 = c[0]; 
return ({ const Value t191345 = get(K2_81024, NM(104), SITE(121012)); ({ const Value t191346[] = {X_81031, get(q2_81025, NM(493), SITE(121013))}; invoke(t191345, NM(81), SITE(121014), t191346, uint32_t(2)); }); });
}
// blackbear 95527
Value w13340(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81245 = c[0]; Value q2_81246 = c[1]; Value T6_81247 = c[2]; 
Value g_81248 = ({ const Value t191882[] = {K2_81245, Value(16.0), Value(0.5), ({ const Value t191883 = T6_81247; ({ const Value t191884[] = {Value(1.0)}; invoke(t191883, NM(61), SITE(121328), t191884, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t191882, uint32_t(4)); }); double n3_81249 = (less(({ const Value t191885 = T6_81247; ({ const Value t191886[] = {Value(2.0)}; invoke(t191885, NM(61), SITE(121329), t191886, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t191887 = K2_81245; ({ const Value t191888[] = {TX(12716), ({ Value t191889 = get(q2_81246, NM(103), SITE(121330)); add(t191889, get(g_81248, NM(7), SITE(121331))); }), get(q2_81246, NM(493), SITE(121332)), made(SHAPE(1914), {({ const Value t191890 = get(g_81248, NM(370), SITE(121333)); truthy(t191890) ? t191890 : Value(1.0); }), Value((num(get(K2_81245, NM(502), SITE(121334))) * 2.2)), TX(12913)})}; invoke(t191887, NM(1152), SITE(121335), t191888, uint32_t(4)); }); });
{ double e_81250 = 0.0;
for (; (e_81250 < n3_81249); (e_81250 = (e_81250 + 1.0))) {
(void)({ const Value t191892 = K2_81245; ({ const Value t191893[] = {TX(12716), Value(({ Value t191897 = ({ Value t191894 = get(q2_81246, NM(103), SITE(121336)); add(t191894, get(g_81248, NM(7), SITE(121337))); }); (num(t191897) - ({ double t191896 = (2.2 + (e_81250 * 1.1)); (t191896 * num(({ const Value t191895 = get(g_81248, NM(370), SITE(121338)); truthy(t191895) ? t191895 : Value(1.0); }))); })); })), get(q2_81246, NM(493), SITE(121339)), made(SHAPE(1993), {({ const Value t191898 = get(g_81248, NM(370), SITE(121340)); truthy(t191898) ? t191898 : Value(1.0); }), Value(({ double t191899 = (num(get(K2_81245, NM(502), SITE(121341))) * 3.6); (t191899 + e_81250); })), TX(897), Value(0.5)})}; invoke(t191892, NM(1152), SITE(121342), t191893, uint32_t(4)); }); });
} }
return undefined;
}
// planepole 95687
Value w13358(const Call& c) { (void)c;     Value K2_81343 = c[0]; Value q2_81344 = c[1]; Value T6_81345 = c[2]; 
Value P15_81346 = f477(K2_81343, T6_81345, made(SHAPE(272), {Value((less(({ const Value t192120 = T6_81345; ({ const Value t192121[] = {Value(1.0)}; invoke(t192120, NM(61), SITE(121475), t192121, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t192122 = P15_81346; ({ const Value t192123[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t192122, NM(476), SITE(121476), t192123, uint32_t(5)); }); });
(void)({ const Value t192124 = P15_81346; ({ const Value t192125[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t192124, NM(562), SITE(121477), t192125, uint32_t(2)); }); });

(void)({ const Value t192126 = P15_81346; ({ const Value t192127[] = {f13359(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t192126, NM(562), SITE(121478), t192127, uint32_t(2)); }); });
(void)({ const Value t192128 = P15_81346; ({ const Value t192129[] = {f13359(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t192128, NM(562), SITE(121479), t192129, uint32_t(2)); }); });
(void)({ const Value t192130 = P15_81346; ({ const Value t192131[] = {f13359(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t192130, NM(562), SITE(121480), t192131, uint32_t(3)); }); });
(void)({ const Value t192132 = P15_81346; ({ const Value t192133[] = {f13359(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t192132, NM(562), SITE(121481), t192133, uint32_t(3)); }); });
(void)({ const Value t192134 = P15_81346; ({ Arr* t192135 = array(4); spread(t192135, element(f13359(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t192135->push(Value(0.32)); t192135->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t192135->push(Value(false)); const Value t192135r = invoke(t192134, NM(349), SITE(121482), t192135->a, uint32_t(t192135->n)); keep(t192135); t192135r; }); });
return undefined;
}
// parachutes 95728
Value w13366(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81374 = c[0]; Value q2_81375 = c[1]; Value T6_81376 = c[2]; 
Value P15_81377 = f477(K2_81374, T6_81376, undefined);
{ double e_81378 = 0.0;
for (; (e_81378 < 5.0); (e_81378 = (e_81378 + 1.0))) {
{
const Value t192190 = listOf(({ Value t192189 = get(K2_81374, NM(502), SITE(121517)); f418(t192189, Value(0.018), Value(e_81378), Value(43.0)); })); Value u_81379 = element(t192190, 0.0); Value r4_81380 = element(t192190, 1.0); double al_81381 = ({ Value t192193 = ({ const Value t192191[] = {u_81379, Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t192191, uint32_t(3)); }); (num(t192193) * (1.0 - num(({ const Value t192192[] = {u_81379, Value(0.92), Value(1.0)}; call(G.ease_267, undefined, t192192, uint32_t(3)); })))); }); double a2_81382 = ({ double t192197 = ({ double t192195 = ((-44.0) + (82.0 * num(({ const Value t192194[] = {Value(1.0)}; call(r4_81380, undefined, t192194, uint32_t(1)); })))); (t192195 + (14.0 * num(u_81379))); }); (t192197 + (2.0 * std::sin(({ double t192196 = (num(get(K2_81374, NM(502), SITE(121518))) * 0.4); (t192196 + e_81378); })))); }); double b_81383 = (78.0 * (1.0 - num(u_81379)));
if ((al_81381 < 0.02)) {
continue;
}
(void)({ const Value t192198 = get(K2_81374, NM(186), SITE(121519)); const Value t192200 = get(t192198, NM(30), SITE(121520)); const double t192201 = (num(t192200) * al_81381); set(t192198, NM(30), Value(t192201), SITE(121521)); t192201; });
(void)({ const Value t192202 = P15_81377; ({ const Value t192203[] = {listed({listed({Value((a2_81382 - 3.4)), Value((b_81383 + 5.0))}), listed({Value((a2_81382 - 2.6)), Value((b_81383 + 6.8))}), listed({Value(a2_81382), Value((b_81383 + 7.6))}), listed({Value((a2_81382 + 2.6)), Value((b_81383 + 6.8))}), listed({Value((a2_81382 + 3.4)), Value((b_81383 + 5.0))}), listed({Value((a2_81382 + 1.6)), Value((b_81383 + 5.5))}), listed({Value(a2_81382), Value((b_81383 + 5.1))}), listed({Value((a2_81382 - 1.6)), Value((b_81383 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t192202, NM(562), SITE(121522), t192203, uint32_t(2)); }); });
(void)({ const Value t192204 = P15_81377; ({ const Value t192205[] = {listed({listed({listed({Value((a2_81382 - 3.4)), Value((b_81383 + 5.0))}), listed({Value(a2_81382), Value((b_81383 + 1.5))})}), listed({listed({Value((a2_81382 + 3.4)), Value((b_81383 + 5.0))}), listed({Value(a2_81382), Value((b_81383 + 1.5))})}), listed({listed({Value(a2_81382), Value((b_81383 + 5.1))}), listed({Value(a2_81382), Value((b_81383 + 1.5))})})}), get(P15_81377, NM(190), SITE(121523)), Value(0.6)}; invoke(t192204, NM(210), SITE(121524), t192205, uint32_t(3)); }); });
(void)({ const Value t192206 = P15_81377; ({ const Value t192207[] = {listed({listed({listed({Value(a2_81382), Value(b_81383)}), listed({Value(a2_81382), Value((b_81383 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T6_81376, NM(302), SITE(121525))))))}; invoke(t192206, NM(210), SITE(121526), t192207, uint32_t(3)); }); });
(void)({ const Value t192208 = get(K2_81374, NM(186), SITE(121527)); const Value t192210 = get(t192208, NM(30), SITE(121528)); const double t192211 = (num(t192210) / al_81381); set(t192208, NM(30), Value(t192211), SITE(121529)); t192211; });
}
} }
return undefined;
}
// day9 96992
Value w13471(const Call& c) { (void)c;     Value e_82053 = c[0]; 
return Value(less(get(e_82053, NM(65), SITE(122656)), Value(0.6), 0));
}
// panes3 97825
Value w13563(const Call& c) { (void)c;     Value a2_82414 = c[0]; Value b_82415 = c[1]; Value n3_82416 = c[2]; Value y02_82417 = c[3]; Value y12_82418 = c[4]; Value t194438 = c[5]; if (t194438.undef()) t194438 = Value(0.08); Value gap3_82419 = t194438; 
Value t_82420 = TX(2);
double w_82421 = (({ double t194439 = (num(b_82415) - num(a2_82414)); (t194439 - (num(gap3_82419) * (num(n3_82416) - 1.0))); }) / num(n3_82416));
{ double i_82422 = 0.0;
for (; less(Value(i_82422), n3_82416, 0); (i_82422 = (i_82422 + 1.0))) {
{
Value x_82423 = add(a2_82414, Value(({ double t194441 = i_82422; (t194441 * num(add(Value(w_82421), gap3_82419))); })));
(void)(t_82420 = ({ Value t194446 = t_82420; add(t194446, glue({TX(89), ({ const Value t194442 = x_82423; ({ const Value t194443[] = {Value(2.0)}; invoke(t194442, NM(437), SITE(122774), t194443, uint32_t(1)); }); }), TX(67), y02_82417, TX(1826), y12_82418, TX(2089), ({ const Value t194444 = add(x_82423, Value(w_82421)); ({ const Value t194445[] = {Value(2.0)}; invoke(t194444, NM(437), SITE(122775), t194445, uint32_t(1)); }); }), TX(1826), y02_82417, TX(4006)})); }));
}
} }
return t_82420;
}
// elephants 97985
Value w13583(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82524 = c[0]; Value q2_82525 = c[1]; Value T6_82526 = c[2]; 
Value n3_82527 = ({ const Value t194580[] = {T6_82526, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_3098, undefined, t194580, uint32_t(4)); }); Value l_82528 = ({ const Value t194581 = global(NM(122), SITE(122846)); ({ const Value t194582[] = {made(SHAPE(6), {n3_82527}), Value(function(w13584, "", 2, {}, 2))}; invoke(t194581, NM(123), SITE(122847), t194582, uint32_t(2)); }); });
if (less(({ const Value t194583 = T6_82526; ({ const Value t194584[] = {Value(3.0)}; invoke(t194583, NM(61), SITE(122848), t194584, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f2982(K2_82524, q2_82525, T6_82526, l_82528, n3_82527, 6.2, 1.2, 130.0, made(SHAPE(2018), {Value(function(w13585, "each", 1, {K2_82524, l_82528, T6_82526}, 2))}));
} else {
(void)({ double t194585 = (6.0 * num(n3_82527)); f2980(K2_82524, q2_82525, T6_82526, l_82528, n3_82527, t194585, made(SHAPE(2019), {Value(1.6), Value(0.0), Value(function(w13586, "each", 1, {K2_82524}, 2))})); });
}
if (less(({ const Value t194586 = T6_82526; ({ const Value t194587[] = {Value(5.0)}; invoke(t194586, NM(61), SITE(122849), t194587, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_82533 = 0.0;
for (; (j_82533 < 3.0); (j_82533 = (j_82533 + 1.0))) {
(void)({ const Value t194589 = K2_82524; ({ const Value t194590[] = {TX(1327), Value(({ double t194591 = (num(get(q2_82525, NM(103), SITE(122850))) - 8.0); (t194591 + (j_82533 * 1.4)); })), Value((num(get(q2_82525, NM(493), SITE(122851))) - 2.0)), made(SHAPE(2020), {Value(1.0), Value(0.7)})}; invoke(t194589, NM(1152), SITE(122852), t194590, uint32_t(4)); }); });
} }
}
return undefined;
}
// fruitstall 98185
Value w13632(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82728 = c[0]; Value q2_82729 = c[1]; Value T6_82730 = c[2]; 
Value P15_82731 = ({ const Value t194998[] = {K2_82728, q2_82729, T6_82730}; call(G.straight3_3097, undefined, t194998, uint32_t(3)); }); Value wood5_82732 = ({ const Value t194999 = T6_82730; ({ const Value t195000[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t194999, NM(204), SITE(123102), t195000, uint32_t(1)); }); }); Value cl_82733 = ({ const Value t195001 = T6_82730; ({ const Value t195002[] = {({ Value t195005 = G.STRONG_3088; element(t195005, double(i32((num(({ const Value t195003 = T6_82730; ({ const Value t195004[] = {Value(2.0)}; invoke(t195003, NM(61), SITE(123103), t195004, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t195001, NM(204), SITE(123104), t195002, uint32_t(1)); }); });
if (less(({ const Value t195006 = T6_82730; ({ const Value t195007[] = {Value(3.0)}; invoke(t195006, NM(61), SITE(123105), t195007, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195008[] = {K2_82728, P15_82731, Value(0.0), Value(3.6), Value(2.15), cl_82733}; call(G.shade6_3107, undefined, t195008, uint32_t(6)); });
} else {
(void)({ const Value t195009[] = {K2_82728, P15_82731, Value(0.2), cl_82733}; call(G.parasol_3108, undefined, t195009, uint32_t(4)); });
}
(void)({ const Value t195010[] = {K2_82728, P15_82731, T6_82730, Value(0.0), Value(3.0), wood5_82732}; call(G.table6_3106, undefined, t195010, uint32_t(6)); });
(void)({ const Value t195011[] = {T6_82730, P15_82731, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_3110, undefined, t195011, uint32_t(6)); });
{ double e_82734 = 0.0;
for (; (e_82734 < 3.0); (e_82734 = (e_82734 + 1.0))) {
{
(void)({ const Value t195013 = P15_82731; ({ const Value t195014[] = {Value(((-1.4) + (e_82734 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t195015 = T6_82730; ({ const Value t195016[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t195015, NM(204), SITE(123106), t195016, uint32_t(1)); }); })}; invoke(t195013, NM(476), SITE(123107), t195014, uint32_t(5)); }); });
(void)({ const Value t195017[] = {T6_82730, P15_82731, Value(((-1.38) + (e_82734 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_3110, undefined, t195017, uint32_t(7)); });
}
} }
(void)({ Value t195018 = add(get(q2_82729, NM(103), SITE(123108)), Value(0.5)); Value t195019 = add(get(q2_82729, NM(493), SITE(123109)), Value(0.6)); Value t195020 = get(q2_82729, NM(495), SITE(123110)); f2983(K2_82728, t195018, t195019, t195020, made(SHAPE(635), {((Jmod(num(get(K2_82728, NM(502), SITE(123111))), 9.0) < 2.0) ? TX(1413) : TX(500))})); });
if (less(({ const Value t195021 = T6_82730; ({ const Value t195022[] = {Value(5.0)}; invoke(t195021, NM(61), SITE(123112), t195022, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t195023 = K2_82728; ({ const Value t195024[] = {Value((num(get(q2_82729, NM(103), SITE(123113))) - 2.6)), get(q2_82729, NM(493), SITE(123114)), ({ Obj* t195025 = object(2); copyInto(t195025, ({ const Value t195026 = K2_82728; ({ const Value t195027[] = {add(get(q2_82729, NM(495), SITE(123115)), Value(4.0))}; invoke(t195026, NM(631), SITE(123116), t195027, uint32_t(1)); }); })); t195025->put(NM(370), Value(1.0)); Value{t195025}; })}; invoke(t195023, NM(505), SITE(123117), t195024, uint32_t(3)); }); });
}
}
if (less(({ const Value t195028 = T6_82730; ({ const Value t195029[] = {Value(6.0)}; invoke(t195028, NM(61), SITE(123118), t195029, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t195030[] = {K2_82728, q2_82729, made(SHAPE(2043), {TX(1737), add(get(q2_82729, NM(103), SITE(123119)), Value(6.4)), Value(5.0), TX(13048)})}; call(G.van_3111, undefined, t195030, uint32_t(3)); });
}
return undefined;
}
// donkeycart 98213
Value w13636(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82744 = c[0]; Value q2_82745 = c[1]; Value T6_82746 = c[2]; 
double v_82747 = 1.5; double far8_82748 = 110.0; double u_82749 = Jmod(num(({ double t195056 = ((num(get(K2_82744, NM(502), SITE(123137))) * v_82747) / far8_82748); add(Value(t195056), ({ const Value t195054 = T6_82746; ({ const Value t195055[] = {Value(1.0)}; invoke(t195054, NM(61), SITE(123138), t195055, uint32_t(1)); }); })); })), 2.0); double dir_82750 = ((u_82749 < 1.0) ? 1.0 : (-1.0)); double a2_82751 = (((u_82749 < 1.0) ? u_82749 : (2.0 - u_82749)) * far8_82748); double X_82752 = (num(add(get(q2_82745, NM(103), SITE(123139)), Value(a2_82751))) - (far8_82748 / 2.0)); Value P15_82753 = ({ const Value t195057[] = {K2_82744, Value(X_82752), get(q2_82745, NM(493), SITE(123140)), get(T6_82746, NM(190), SITE(123141)), Value(dir_82750)}; call(G.spot_3091, undefined, t195057, uint32_t(5)); }); Value wood5_82754 = ({ const Value t195058 = T6_82746; ({ const Value t195059[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t195058, NM(204), SITE(123142), t195059, uint32_t(1)); }); });
(void)({ const Value t195060 = T6_82746; ({ const Value t195061[] = {({ const Value t195062 = P15_82753; ({ const Value t195063[] = {Value(0.0)}; invoke(t195062, NM(477), SITE(123143), t195063, uint32_t(1)); }); }), ({ const Value t195064 = P15_82753; ({ const Value t195065[] = {Value(0.0)}; invoke(t195064, NM(560), SITE(123144), t195065, uint32_t(1)); }); }), Value(1.6)}; invoke(t195060, NM(239), SITE(123145), t195061, uint32_t(3)); }); });
(void)({ const Value t195066 = K2_82744; ({ const Value t195067[] = {TX(13050), Value((X_82752 + (dir_82750 * 2.7))), add(get(q2_82745, NM(493), SITE(123146)), Value(0.5)), made(SHAPE(2044), {Value(dir_82750), Value((a2_82751 + 0.6)), Value((num(get(K2_82744, NM(502), SITE(123147))) * 2.0))})}; invoke(t195066, NM(1152), SITE(123148), t195067, uint32_t(4)); }); });
(void)({ const Value t195068 = P15_82753; ({ const Value t195069[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood5_82754, Value(Jmax(1.4, (0.08 * num(get(P15_82753, NM(302), SITE(123149))))))}; invoke(t195068, NM(210), SITE(123150), t195069, uint32_t(3)); }); });
(void)({ const Value t195070 = P15_82753; ({ const Value t195071[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood5_82754}; invoke(t195070, NM(562), SITE(123151), t195071, uint32_t(2)); }); });
(void)({ const Value t195072 = P15_82753; ({ const Value t195073[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t195074 = K2_82744; ({ const Value t195075[] = {G.BLACK10_3087, Value(0.25)}; invoke(t195074, NM(555), SITE(123152), t195075, uint32_t(2)); }); }), Value(0.7)}; invoke(t195072, NM(210), SITE(123153), t195073, uint32_t(3)); }); });
if (less(({ const Value t195076 = T6_82746; ({ const Value t195077[] = {Value(2.0)}; invoke(t195076, NM(61), SITE(123154), t195077, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_82756 = 0.0;
for (; (e_82756 < 3.0); (e_82756 = (e_82756 + 1.0))) {
(void)({ const Value t195079 = P15_82753; ({ const Value t195080[] = {listed({listed({Value(((-1.4) + (e_82756 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_82756 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_82756 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_82756 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_82756 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_82756 * 0.5))), Value(1.12)})}), ({ const Value t195081 = T6_82746; ({ const Value t195082[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t195081, NM(204), SITE(123155), t195082, uint32_t(1)); }); })}; invoke(t195079, NM(562), SITE(123156), t195080, uint32_t(2)); }); });
} }
} else {
{ double e_82757 = 0.0;
for (; (e_82757 < 5.0); (e_82757 = (e_82757 + 1.0))) {
(void)({ const Value t195084 = P15_82753; ({ const Value t195085[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_82757 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_82757 * 0.08)))})})}), ({ const Value t195086 = T6_82746; ({ const Value t195087[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t195086, NM(204), SITE(123157), t195087, uint32_t(1)); }); }), Value(1.6)}; invoke(t195084, NM(210), SITE(123158), t195085, uint32_t(3)); }); });
} }
}
Value S44_82755 = ({ const Value t195088[] = {K2_82744, Value((X_82752 + (dir_82750 * 0.7))), get(q2_82745, NM(493), SITE(123159)), get(T6_82746, NM(190), SITE(123160)), Value(dir_82750), ({ const Value t195089 = P15_82753; ({ const Value t195090[] = {Value(0.72)}; invoke(t195089, NM(560), SITE(123161), t195090, uint32_t(1)); }); })}; call(G.spot_3091, undefined, t195088, uint32_t(6)); });
(void)({ const Value t195091 = K2_82744; ({ const Value t195092[] = {get(K2_82744, NM(186), SITE(123162)), ({ const Value t195093 = S44_82755; ({ const Value t195094[] = {Value(0.0)}; invoke(t195093, NM(477), SITE(123163), t195094, uint32_t(1)); }); }), ({ const Value t195095 = S44_82755; ({ const Value t195096[] = {Value(0.0)}; invoke(t195095, NM(560), SITE(123164), t195096, uint32_t(1)); }); }), get(S44_82755, NM(302), SITE(123165)), ({ Obj* t195097 = object(5); copyInto(t195097, ({ const Value t195098 = K2_82744; ({ const Value t195099[] = {get(q2_82745, NM(495), SITE(123166))}; invoke(t195098, NM(631), SITE(123167), t195099, uint32_t(1)); }); })); t195097->put(NM(370), Value(dir_82750)); t195097->put(NM(49), get(T6_82746, NM(190), SITE(123168))); t195097->put(NM(502), get(K2_82744, NM(502), SITE(123169))); t195097->put(NM(361), TX(1320)); Value{t195097}; })}; invoke(t195091, NM(1606), SITE(123170), t195092, uint32_t(5)); }); });
(void)({ const Value t195100 = P15_82753; ({ const Value t195101[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t195102 = T6_82746; ({ const Value t195103[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t195102, NM(204), SITE(123171), t195103, uint32_t(1)); }); }), Value(true)}; invoke(t195100, NM(349), SITE(123172), t195101, uint32_t(5)); }); });
(void)({ const Value t195104 = P15_82753; ({ const Value t195105[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t195106 = T6_82746; ({ const Value t195107[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t195106, NM(204), SITE(123173), t195107, uint32_t(1)); }); })}; invoke(t195104, NM(349), SITE(123174), t195105, uint32_t(4)); }); });
(void)({ const Value t195108 = K2_82744; ({ const Value t195109[] = {TX(13050), Value((X_82752 + (dir_82750 * 2.6))), Value((num(get(q2_82745, NM(493), SITE(123175))) - 0.5)), made(SHAPE(2045), {Value(dir_82750), Value(a2_82751), Value((num(get(K2_82744, NM(502), SITE(123176))) * 2.2)), made(SHAPE(1371), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t195108, NM(1152), SITE(123177), t195109, uint32_t(4)); }); });
if (less(({ const Value t195110 = T6_82746; ({ const Value t195111[] = {Value(3.0)}; invoke(t195110, NM(61), SITE(123178), t195111, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195112 = K2_82744; ({ const Value t195113[] = {TX(966), Value((X_82752 - (dir_82750 * 3.0))), get(q2_82745, NM(493), SITE(123179)), made(SHAPE(481), {Value(dir_82750), Value((a2_82751 / 0.3)), TX(13051), Value((num(get(K2_82744, NM(502), SITE(123180))) * 5.0))})}; invoke(t195112, NM(1152), SITE(123181), t195113, uint32_t(4)); }); });
}
return undefined;
}
// pumpkids 98288
Value w13646(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82793 = c[0]; Value q2_82794 = c[1]; Value T6_82795 = c[2]; 
Value P15_82796 = ({ const Value t195250[] = {K2_82793, q2_82794, T6_82795}; call(G.straight3_3097, undefined, t195250, uint32_t(3)); }); Value iron_82797 = ({ const Value t195251 = T6_82795; ({ const Value t195252[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t195251, NM(204), SITE(123255), t195252, uint32_t(1)); }); }); double a2_82798 = (std::sin((num(get(K2_82793, NM(502), SITE(123256))) * 3.0)) * 0.3);
(void)({ const Value t195253 = P15_82796; ({ const Value t195254[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t195255 = T6_82795; ({ const Value t195256[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t195255, NM(204), SITE(123257), t195256, uint32_t(1)); }); })}; invoke(t195253, NM(476), SITE(123258), t195254, uint32_t(5)); }); });
(void)({ const Value t195257 = P15_82796; ({ const Value t195258[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_82797}; invoke(t195257, NM(476), SITE(123259), t195258, uint32_t(5)); }); });
(void)({ const Value t195259 = P15_82796; ({ const Value t195260[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_82798))})})}), iron_82797, Value(Jmax(1.8, (0.08 * num(get(P15_82796, NM(302), SITE(123260))))))}; invoke(t195259, NM(210), SITE(123261), t195260, uint32_t(3)); }); });
if (less(get(get(K2_82793, NM(207), SITE(123262)), NM(576), SITE(123263)), Value(0.2), 1)) {
(void)({ const Value t195261 = P15_82796; ({ const Value t195262[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t195263 = K2_82793; ({ const Value t195264[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t195263, NM(555), SITE(123264), t195264, uint32_t(2)); }); }), Value(1.4)}; invoke(t195261, NM(210), SITE(123265), t195262, uint32_t(3)); }); });
}
(void)({ const Value t195265[] = {P15_82796, ({ const Value t195266 = T6_82795; ({ const Value t195267[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195266, NM(204), SITE(123266), t195267, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_3103, undefined, t195265, uint32_t(3)); });
(void)({ const Value t195268 = P15_82796; ({ const Value t195269[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t195270 = T6_82795; ({ const Value t195271[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195270, NM(204), SITE(123267), t195271, uint32_t(1)); }); })}; invoke(t195268, NM(562), SITE(123268), t195269, uint32_t(2)); }); });
(void)({ const Value t195272 = K2_82793; ({ const Value t195273[] = {Value((num(get(q2_82794, NM(103), SITE(123269))) - 1.25)), get(q2_82794, NM(493), SITE(123270)), ({ Obj* t195274 = object(4); copyInto(t195274, ({ const Value t195275 = K2_82793; ({ const Value t195276[] = {get(q2_82794, NM(495), SITE(123271))}; invoke(t195275, NM(631), SITE(123272), t195276, uint32_t(1)); }); })); t195274->put(NM(152), Value(0.74)); t195274->put(NM(361), TX(1076)); t195274->put(NM(370), Value(1.0)); Value{t195274}; })}; invoke(t195272, NM(505), SITE(123273), t195273, uint32_t(3)); }); });
{ double j_82799 = 0.0;
for (; ({ double t195279 = j_82799; less(Value(t195279), ({ const Value t195278[] = {T6_82795, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t195278, uint32_t(4)); }), 0); }); (j_82799 = (j_82799 + 1.0))) {
(void)({ const Value t195280 = K2_82793; ({ const Value t195281[] = {({ Value t195282 = add(get(q2_82794, NM(103), SITE(123274)), Value(1.5)); add(t195282, Value((j_82799 * 0.8))); }), ({ Value t195283 = get(q2_82794, NM(493), SITE(123275)); add(t195283, Value((0.2 * j_82799))); }), ({ Obj* t195284 = object(4); copyInto(t195284, ({ const Value t195285 = K2_82793; ({ const Value t195286[] = {add(({ Value t195287 = get(q2_82794, NM(495), SITE(123276)); add(t195287, Value(j_82799)); }), Value(1.0))}; invoke(t195285, NM(631), SITE(123277), t195286, uint32_t(1)); }); })); t195284->put(NM(152), Value((0.6 + (0.2 * num(({ const Value t195288 = T6_82795; ({ const Value t195289[] = {Value((9.0 + j_82799))}; invoke(t195288, NM(61), SITE(123278), t195289, uint32_t(1)); }); })))))); t195284->put(NM(361), ((j_82799 == 1.0) ? TX(1413) : TX(500))); t195284->put(NM(370), Value((-1.0))); Value{t195284}; })}; invoke(t195280, NM(505), SITE(123279), t195281, uint32_t(3)); }); });
} }
return undefined;
}
// greens 100023
Value w13813(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83664 = c[0]; 
const Value t197940 = S44_83664; needObject(t197940); Value P15_83665 = get(t197940, NM(876), SITE(125051)); Value mat5_83666 = get(t197940, NM(559), SITE(125052));
if (less(({ const Value t197941 = S44_83664; ({ const Value t197942[] = {Value(1.0)}; invoke(t197941, NM(61), SITE(125053), t197942, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t197943[] = {S44_83664, Value((-0.6)), ({ const Value t197944 = S44_83664; ({ const Value t197945[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t197944, NM(1128), SITE(125054), t197945, uint32_t(2)); }); })}; call(G.sunshade_7668, undefined, t197943, uint32_t(3)); });
}
(void)({ const Value t197946 = P15_83665; ({ const Value t197947[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t197948[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_83666, undefined, t197948, uint32_t(1)); })}; invoke(t197946, NM(562), SITE(125055), t197947, uint32_t(2)); }); });
(void)({ const Value t197949 = S44_83664; ({ const Value t197950[] = {Value(function(w13814, "", 0, {S44_83664}, 2))}; invoke(t197949, NM(233), SITE(125056), t197950, uint32_t(1)); }); });
(void)({ const Value t197951[] = {S44_83664, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_3153, undefined, t197951, uint32_t(2)); });
return undefined;
}
// fleet 102086
Value w13997(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84642 = c[0]; Value i_84643 = c[1]; Value T6_84644 = c[2]; 
const Value t200421 = T6_84644; needObject(t200421); Value r4_84645 = get(t200421, NM(61), SITE(126488)); const Value t200422 = K2_84642; needObject(t200422); Value c2_84646 = get(t200422, NM(186), SITE(126489)); Value css12_84647 = get(t200422, NM(555), SITE(126490)); Value L5_84648 = get(t200422, NM(207), SITE(126491)); double n3_84649 = 5.0;
{ double j_84650 = 0.0;
for (; (j_84650 < n3_84649); (j_84650 = (j_84650 + 1.0))) {
{
Value z_84651 = ({ Value t200424 = get(i_84643, NM(493), SITE(126492)); add(t200424, Value((truthy(double(i32(j_84650) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_84652 = ({ Value t200425 = get(K2_84642, NM(116), SITE(126493)); (num(t200425) / num(add(z_84651, get(K2_84642, NM(587), SITE(126494))))); }); Value P15_84653 = ({ const Value t200426[] = {K2_84642, ({ const Value t200427 = K2_84642; ({ const Value t200428[] = {({ Value t200431 = ({ Value t200429 = get(i_84643, NM(103), SITE(126495)); add(t200429, Value(((j_84650 - (n3_84649 / 2.0)) * 21.0))); }); add(t200431, Value((6.0 * num(({ const Value t200430[] = {Value(j_84650)}; call(r4_84645, undefined, t200430, uint32_t(1)); }))))); }), z_84651}; invoke(t200427, NM(592), SITE(126496), t200428, uint32_t(2)); }); }), ({ Value t200435 = ({ const Value t200432 = K2_84642; ({ const Value t200433[] = {Value(0.0), z_84651}; invoke(t200432, NM(593), SITE(126497), t200433, uint32_t(2)); }); }); add(t200435, Value((std::sin(({ double t200434 = (num(get(K2_84642, NM(502), SITE(126498))) * 0.8); (t200434 + (j_84650 * 2.0)); })) * 0.5))); }), Value(m3_84652), get(T6_84644, NM(49), SITE(126499)), Value((less(({ const Value t200436[] = {Value((10.0 + j_84650))}; call(r4_84645, undefined, t200436, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t200426, uint32_t(6)); });
(void)({ const double t200437 = 0.9; set(c2_84646, NM(290), Value(t200437), SITE(126500)); t200437; });
(void)({ const Value t200438[] = {K2_84642, ({ const Value t200439 = P15_84653; ({ const Value t200440[] = {Value(0.0)}; invoke(t200439, NM(477), SITE(126501), t200440, uint32_t(1)); }); }), ({ const Value t200441 = P15_84653; ({ const Value t200442[] = {Value(0.0)}; invoke(t200441, NM(560), SITE(126502), t200442, uint32_t(1)); }); }), Value((13.0 * m3_84652)), Value((0.8 * m3_84652))}; call(G.mirrorOf_3231, undefined, t200438, uint32_t(5)); });
(void)({ const Value t200443 = P15_84653; ({ const Value t200444[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t200445 = T6_84644; ({ const Value t200446[] = {({ Value t200448 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t200448, double(i32((num(({ const Value t200447[] = {Value((20.0 + j_84650))}; call(r4_84645, undefined, t200447, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t200445, NM(559), SITE(126503), t200446, uint32_t(1)); }); })}; invoke(t200443, NM(747), SITE(126504), t200444, uint32_t(2)); }); });
(void)({ const Value t200449 = P15_84653; ({ const Value t200450[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t200451 = T6_84644; ({ const Value t200452[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t200451, NM(559), SITE(126505), t200452, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_84652)))}; invoke(t200449, NM(210), SITE(126506), t200450, uint32_t(3)); }); });
(void)({ const Value t200453 = P15_84653; ({ const Value t200454[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t200455 = T6_84644; ({ const Value t200456[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t200455, NM(559), SITE(126507), t200456, uint32_t(1)); }); })}; invoke(t200453, NM(476), SITE(126508), t200454, uint32_t(5)); }); });
(void)({ const Value t200457 = P15_84653; ({ const Value t200458[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t200459 = T6_84644; ({ const Value t200460[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t200459, NM(559), SITE(126509), t200460, uint32_t(1)); }); })}; invoke(t200457, NM(476), SITE(126510), t200458, uint32_t(5)); }); });
(void)({ const Value t200461 = P15_84653; ({ const Value t200462[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t200463[] = {K2_84642, Value(0.1), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t200463, uint32_t(3)); })}; invoke(t200461, NM(476), SITE(126511), t200462, uint32_t(5)); }); });
(void)({ const Value t200464 = P15_84653; ({ const Value t200465[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t200466[] = {K2_84642, Value(0.1), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t200466, uint32_t(3)); })}; invoke(t200464, NM(476), SITE(126512), t200465, uint32_t(5)); }); });
(void)({ const Value t200467 = P15_84653; ({ const Value t200468[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t200467, NM(210), SITE(126513), t200468, uint32_t(3)); }); });
(void)({ const Value t200469 = P15_84653; ({ const Value t200470[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t200471 = (num(get(K2_84642, NM(502), SITE(126514))) * 3.0); (t200471 + j_84650); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t200472 = T6_84644; ({ const Value t200473[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t200472, NM(559), SITE(126515), t200473, uint32_t(1)); }); }), Value(false)}; invoke(t200469, NM(562), SITE(126516), t200470, uint32_t(3)); }); });
(void)({ const Value t200474 = P15_84653; ({ const Value t200475[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t200476 = T6_84644; ({ const Value t200477[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t200476, NM(559), SITE(126517), t200477, uint32_t(1)); }); })}; invoke(t200474, NM(349), SITE(126518), t200475, uint32_t(4)); }); });
(void)({ const Value t200478 = P15_84653; ({ const Value t200479[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t200480 = T6_84644; ({ const Value t200481[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t200480, NM(559), SITE(126519), t200481, uint32_t(1)); }); }), Value(false)}; invoke(t200478, NM(349), SITE(126520), t200479, uint32_t(5)); }); });
if (less(get(L5_84648, NM(65), SITE(126521)), Value(0.01), 1)) {
(void)({ const Value t200482[] = {K2_84642, P15_84653, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_84650, 2.0)) ? G.WARM15_3165 : get(G.NEON3_3169, NM(97), SITE(126522))), Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t200482, uint32_t(6)); });
}
}
} }
{ double j_84654 = 0.0;
for (; (j_84654 < 3.0); (j_84654 = (j_84654 + 1.0))) {
{
double z_84655 = (num(get(i_84643, NM(493), SITE(126523))) - 45.0); Value P15_84656 = ({ const Value t200484[] = {K2_84642, ({ const Value t200485 = K2_84642; ({ const Value t200486[] = {Value(({ double t200489 = ({ double t200487 = (num(get(i_84643, NM(103), SITE(126524))) - 14.0); (t200487 + (j_84654 * 14.0)); }); (t200489 + (6.0 * std::sin(({ double t200488 = (num(get(K2_84642, NM(502), SITE(126525))) * 0.05); (t200488 + j_84654); })))); })), Value(z_84655)}; invoke(t200485, NM(592), SITE(126526), t200486, uint32_t(2)); }); }), ({ const Value t200490 = K2_84642; ({ const Value t200491[] = {Value(0.0), Value(z_84655)}; invoke(t200490, NM(593), SITE(126527), t200491, uint32_t(2)); }); }), Value(({ Value t200492 = get(K2_84642, NM(116), SITE(126528)); (num(t200492) / num(add(Value(z_84655), get(K2_84642, NM(587), SITE(126529))))); })), get(T6_84644, NM(49), SITE(126530))}; call(G.pen5_3174, undefined, t200484, uint32_t(5)); });
(void)({ const Value t200493 = P15_84656; ({ const Value t200494[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t200495 = T6_84644; ({ const Value t200496[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t200495, NM(559), SITE(126531), t200496, uint32_t(1)); }); })}; invoke(t200493, NM(747), SITE(126532), t200494, uint32_t(2)); }); });
}
} }
(void)({ css12_84647; undefined; });
return undefined;
}
// ricedry 102602
Value w14037(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85028 = c[0]; Value q2_85029 = c[1]; Value T6_85030 = c[2]; 
double z_85031 = (num(get(K2_85028, NM(1593), SITE(127284))) - 0.2); const Value t201611 = K2_85028; needObject(t201611); Value c2_85032 = get(t201611, NM(186), SITE(127285)); Value css12_85033 = get(t201611, NM(555), SITE(127286)); double w_85034 = (7.0 + (5.0 * num(({ const Value t201612 = T6_85030; ({ const Value t201613[] = {Value(1.0)}; invoke(t201612, NM(61), SITE(127287), t201613, uint32_t(1)); }); })))); double a2_85035 = (num(get(q2_85029, NM(103), SITE(127288))) - w_85034); Value b_85036 = add(get(q2_85029, NM(103), SITE(127289)), Value(w_85034));
(void)({ const Value t201614 = c2_85032; invoke(t201614, NM(119), SITE(127290), nullptr, uint32_t(0)); });
{ double e_85039 = 0.0;
for (; (e_85039 <= 10.0); (e_85039 = (e_85039 + 1.0))) {
{
Value X_85040 = ({ const Value t201616[] = {Value(a2_85035), b_85036, Value((e_85039 / 10.0))}; call(G.mix3_265, undefined, t201616, uint32_t(3)); });
(void)({ const Value t201617 = c2_85032; ({ const Value t201618[] = {({ const Value t201619 = K2_85028; ({ const Value t201620[] = {X_85040, Value((z_85031 + 2.2))}; invoke(t201619, NM(592), SITE(127291), t201620, uint32_t(2)); }); }), ({ const Value t201621 = K2_85028; ({ const Value t201622[] = {f14038(X_85040, K2_85028), Value((z_85031 + 2.2))}; invoke(t201621, NM(593), SITE(127292), t201622, uint32_t(2)); }); })}; invoke(t201617, NM(276), SITE(127293), t201618, uint32_t(2)); }); });
}
} }
{ double e_85041 = 10.0;
for (; (e_85041 >= 0.0); (e_85041 = (e_85041 - 1.0))) {
{
Value X_85042 = ({ const Value t201624[] = {Value(a2_85035), b_85036, Value((e_85041 / 10.0))}; call(G.mix3_265, undefined, t201624, uint32_t(3)); });
(void)({ const Value t201625 = c2_85032; ({ const Value t201626[] = {({ const Value t201627 = K2_85028; ({ const Value t201628[] = {X_85042, Value(z_85031)}; invoke(t201627, NM(592), SITE(127294), t201628, uint32_t(2)); }); }), ({ const Value t201629 = K2_85028; ({ const Value t201630[] = {f14038(X_85042, K2_85028), Value(z_85031)}; invoke(t201629, NM(593), SITE(127295), t201630, uint32_t(2)); }); })}; invoke(t201625, NM(276), SITE(127296), t201626, uint32_t(2)); }); });
}
} }
(void)({ const Value t201631 = c2_85032; invoke(t201631, NM(277), SITE(127297), nullptr, uint32_t(0)); });
(void)({ const Value t201637 = ({ const Value t201632[] = {({ const Value t201633 = K2_85028; ({ const Value t201634[] = {({ const Value t201635 = get(K2_85028, NM(207), SITE(127298)); ({ const Value t201636[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t201635, NM(193), SITE(127299), t201636, uint32_t(1)); }); }), get(get(K2_85028, NM(207), SITE(127300)), NM(104), SITE(127301)), Value(0.08)}; invoke(t201633, NM(556), SITE(127302), t201634, uint32_t(3)); }); })}; call(css12_85033, undefined, t201632, uint32_t(1)); }); set(c2_85032, NM(27), t201637, SITE(127303)); t201637; });
(void)({ const Value t201638 = c2_85032; invoke(t201638, NM(204), SITE(127304), nullptr, uint32_t(0)); });
(void)({ const Value t201640 = ({ const Value t201639[] = {get(K2_85028, NM(49), SITE(127305)), Value(0.4)}; call(css12_85033, undefined, t201639, uint32_t(2)); }); set(c2_85032, NM(289), t201640, SITE(127306)); t201640; });
(void)({ const double t201641 = 0.8; set(c2_85032, NM(290), Value(t201641), SITE(127307)); t201641; });
(void)({ const Value t201642 = c2_85032; invoke(t201642, NM(291), SITE(127308), nullptr, uint32_t(0)); });
(void)({ const Value t201643 = c2_85032; invoke(t201643, NM(119), SITE(127309), nullptr, uint32_t(0)); });
{ double e_85043 = 1.0;
for (; (e_85043 < 6.0); (e_85043 = (e_85043 + 1.0))) {
{
double zz_85044 = (z_85031 + ((2.2 * e_85043) / 6.0));
(void)({ const Value t201645 = c2_85032; ({ const Value t201646[] = {({ const Value t201647 = K2_85028; ({ const Value t201648[] = {Value((a2_85035 + 0.4)), Value(zz_85044)}; invoke(t201647, NM(592), SITE(127310), t201648, uint32_t(2)); }); }), ({ const Value t201649 = K2_85028; ({ const Value t201650[] = {f14038(Value(a2_85035), K2_85028), Value(zz_85044)}; invoke(t201649, NM(593), SITE(127311), t201650, uint32_t(2)); }); })}; invoke(t201645, NM(326), SITE(127312), t201646, uint32_t(2)); }); });
(void)({ const Value t201651 = c2_85032; ({ const Value t201652[] = {({ const Value t201653 = K2_85028; ({ const Value t201654[] = {Value((num(b_85036) - 0.4)), Value(zz_85044)}; invoke(t201653, NM(592), SITE(127313), t201654, uint32_t(2)); }); }), ({ const Value t201655 = K2_85028; ({ const Value t201656[] = {f14038(b_85036, K2_85028), Value(zz_85044)}; invoke(t201655, NM(593), SITE(127314), t201656, uint32_t(2)); }); })}; invoke(t201651, NM(276), SITE(127315), t201652, uint32_t(2)); }); });
}
} }
(void)({ const Value t201660 = ({ const Value t201657[] = {({ const Value t201658 = get(K2_85028, NM(207), SITE(127316)); ({ const Value t201659[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t201658, NM(193), SITE(127317), t201659, uint32_t(1)); }); }), Value(0.5)}; call(css12_85033, undefined, t201657, uint32_t(2)); }); set(c2_85032, NM(289), t201660, SITE(127318)); t201660; });
(void)({ const double t201661 = 0.7; set(c2_85032, NM(290), Value(t201661), SITE(127319)); t201661; });
(void)({ const Value t201662 = c2_85032; invoke(t201662, NM(291), SITE(127320), nullptr, uint32_t(0)); });
(void)({ const Value t201663[] = {K2_85028, ({ Value t201664 = get(q2_85029, NM(103), SITE(127321)); add(t201664, Value(((w_85034 - 1.0) * std::sin((num(get(K2_85028, NM(502), SITE(127322))) * 0.08))))); }), Value((z_85031 + 1.4)), get(q2_85029, NM(495), SITE(127323)), made(SHAPE(2083), {Value((num(get(K2_85028, NM(502), SITE(127324))) * 1.8)), Value(((std::cos((num(get(K2_85028, NM(502), SITE(127325))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(1077)})}; call(G.farmer_3227, undefined, t201663, uint32_t(5)); });
return undefined;
}
// H7 104152
Value f14116(Value X_85574, Value K2_85567, Value i_85568) { 
return ({ const Value t203170 = get(K2_85567, NM(104), SITE(128300)); ({ const Value t203171[] = {X_85574, get(i_85568, NM(493), SITE(128301))}; invoke(t203170, NM(81), SITE(128302), t203171, uint32_t(2)); }); });
}
Value w14116(const Call& c) { (void)c; const Value K2_85567 = c.fn->held_()[0]; const Value i_85568 = c.fn->held_()[1]; return Value(f14116(c[0], K2_85567, i_85568)); }
// q2 104212
Value f14121(double e_85628, Value i_85613, Box* y_85621, Box* a2_85623) { Globals& G = *now_; 
return ({ const Value t203331[] = {get(i_85613, NM(492), SITE(128377)), Value(((num(y_85621->v) * 40.0) + e_85628)), Value(Jround((num(a2_85623->v) * 3.0)))}; call(G.hash_268, undefined, t203331, uint32_t(3)); });
}
// berrystall 104752
Value w14166(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86022 = c[0]; Value q2_86023 = c[1]; Value T6_86024 = c[2]; 
Value P15_86025 = ({ const Value t204474[] = {K2_86022, get(T6_86024, NM(7), SITE(129065)), get(T6_86024, NM(8), SITE(129066)), get(T6_86024, NM(302), SITE(129067)), get(T6_86024, NM(190), SITE(129068))}; call(G.pen5_3174, undefined, t204474, uint32_t(5)); }); Value f3_86026 = get(T6_86024, NM(204), SITE(129069)); const Value t204475 = K2_86022; needObject(t204475); Value L5_86027 = get(t204475, NM(207), SITE(129070));
(void)({ const Value t204476 = T6_86024; ({ const Value t204477[] = {get(T6_86024, NM(7), SITE(129071)), get(T6_86024, NM(8), SITE(129072)), Value(2.4)}; invoke(t204476, NM(239), SITE(129073), t204477, uint32_t(3)); }); });
(void)({ const double t204478 = 0.9; set(get(K2_86022, NM(186), SITE(129074)), NM(290), Value(t204478), SITE(129075)); t204478; });
(void)({ const Value t204479 = P15_86025; ({ const Value t204480[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t204481[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_86026, undefined, t204481, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_86024, NM(302), SITE(129076))))))}; invoke(t204479, NM(210), SITE(129077), t204480, uint32_t(3)); }); });
{ double e_86028 = 0.0;
for (; (e_86028 < 8.0); (e_86028 = (e_86028 + 1.0))) {
(void)({ const Value t204483 = P15_86025; ({ const Value t204484[] = {listed({listed({Value(((-2.6) + (e_86028 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_86028 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_86028 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_86028 * 0.65))), Value(2.3)})}), ({ const Value t204485[] = {(truthy(double(i32(e_86028) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_86026, undefined, t204485, uint32_t(1)); }), Value(false)}; invoke(t204483, NM(562), SITE(129078), t204484, uint32_t(3)); }); });
} }
(void)({ const Value t204486 = P15_86025; ({ const Value t204487[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t204486, NM(210), SITE(129079), t204487, uint32_t(1)); }); });
(void)({ const Value t204488 = K2_86022; ({ const Value t204489[] = {add(get(q2_86023, NM(103), SITE(129080)), Value(0.5)), add(get(q2_86023, NM(493), SITE(129081)), Value(0.4)), ({ Obj* t204490 = object(4); copyInto(t204490, ({ const Value t204491 = K2_86022; ({ const Value t204492[] = {get(q2_86023, NM(495), SITE(129082))}; invoke(t204491, NM(631), SITE(129083), t204492, uint32_t(1)); }); })); t204490->put(NM(370), Value((-1.0))); t204490->put(NM(297), Value(3.0)); t204490->put(NM(361), TX(500)); Value{t204490}; })}; invoke(t204488, NM(505), SITE(129084), t204489, uint32_t(3)); }); });
(void)({ const Value t204493 = P15_86025; ({ const Value t204494[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t204495[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_86026, undefined, t204495, uint32_t(1)); })}; invoke(t204493, NM(476), SITE(129085), t204494, uint32_t(5)); }); });
{ double j_86029 = 0.0;
for (; (j_86029 < 4.0); (j_86029 = (j_86029 + 1.0))) {
{
(void)({ const Value t204497 = P15_86025; ({ const Value t204498[] = {Value(((-1.9) + j_86029)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t204499[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_86026, undefined, t204499, uint32_t(1)); })}; invoke(t204497, NM(476), SITE(129086), t204498, uint32_t(5)); }); });
{ double e_86030 = 0.0;
for (; (e_86030 < 5.0); (e_86030 = (e_86030 + 1.0))) {
(void)({ const Value t204501 = P15_86025; ({ const Value t204502[] = {Value(({ double t204503 = ((-1.76) + j_86029); (t204503 + (e_86030 * 0.13)); })), Value((1.02 + (double(i32(e_86030) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t204504[] = {((j_86029 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_86029 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_86026, undefined, t204504, uint32_t(1)); }), Value(false)}; invoke(t204501, NM(349), SITE(129087), t204502, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t204505 = T6_86024; ({ const Value t204506[] = {Value(1.0)}; invoke(t204505, NM(61), SITE(129088), t204506, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t204507 = K2_86022; ({ const Value t204508[] = {Value((num(get(q2_86023, NM(103), SITE(129089))) - 3.0)), get(q2_86023, NM(493), SITE(129090)), ({ Obj* t204509 = object(3); copyInto(t204509, ({ const Value t204510 = K2_86022; ({ const Value t204511[] = {add(get(q2_86023, NM(495), SITE(129091)), Value(2.0))}; invoke(t204510, NM(631), SITE(129092), t204511, uint32_t(1)); }); })); t204509->put(NM(370), Value(1.0)); t204509->put(NM(84), TX(1074)); Value{t204509}; })}; invoke(t204507, NM(505), SITE(129093), t204508, uint32_t(3)); }); });
}
if (less(get(L5_86027, NM(65), SITE(129094)), Value(0.01), 1)) {
(void)({ const Value t204512[] = {K2_86022, P15_86025, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM16_3251, Value(1.0), Value(1.8)}; call(G.lampRow_3234, undefined, t204512, uint32_t(6)); });
}
return undefined;
}
// cape 105038
Value w14199(const Call& c) { Globals& G = *now_; (void)c;     Value X_86217 = c[0]; Value z_86218 = c[1]; Value base11_86219 = c[2]; Value k_86220 = c[3]; Value sd_86221 = c[4]; Value w_86222 = c[5]; Value land2_86223 = c[6]; 
Value n3_86224 = ({ const Value t205000[] = {sd_86221, k_86220, X_86217, z_86218}; call(G.roll2_3297, undefined, t205000, uint32_t(4)); }); double off3_86225 = Jmax(0.0, (num(z_86218) - 45.0)); Value side8_86226 = ({ const Value t205001[] = {sd_86221, Value(616.0), Value((num(X_86217) / 5200.0))}; call(G.noise_269, undefined, t205001, uint32_t(3)); }); Value low9_86227 = ({ Value t205003 = add(base11_86219, Value(((num(({ const Value t205002[] = {Value(off3_86225), Value(10.0), Value(220.0)}; call(G.ease_267, undefined, t205002, uint32_t(3)); })) * 3.0) * num(n3_86224)))); add(t205003, Value(((Jmin(off3_86225, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_86224)))))); });
if (less(z_86218, Value(2400.0), 0)) {
return low9_86227;
}
Value a2_86228 = ({ const Value t205004[] = {sd_86221, k_86220, Value((num(X_86217) / ((num(z_86218) * 0.2) + 700.0)))}; call(G.ridge4_3298, undefined, t205004, uint32_t(3)); }); Value b_86229 = ({ const Value t205005[] = {sd_86221, add(k_86220, Value(40.0)), Value((num(X_86217) / ((num(z_86218) * 0.06) + 190.0)))}; call(G.ridge4_3298, undefined, t205005, uint32_t(3)); }); double high4_86230 = (less(z_86218, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side8_86226))));
double top3_86231 = high4_86230; double most2_86232 = 9999.0;
if (less(z_86218, Value(20000.0), 0)) {
{
for (Walk t205006(({ const Value t205007 = get(land2_86223, NM(615), SITE(129431)); ({ const Value t205008[] = {Value((num(X_86217) - 6000.0)), add(X_86217, Value(6000.0))}; invoke(t205007, NM(100), SITE(129432), t205008, uint32_t(2)); }); })); t205006.next();) { Value q2_86233 = t205006.now();
if (equal(get(q2_86233, NM(83), SITE(129433)), TX(2273))) {
{
double a3_86234 = ({ double t205009 = std::fabs((num(X_86217) - num(get(q2_86233, NM(103), SITE(129434))))); (t205009 / num(get(q2_86233, NM(295), SITE(129435)))); });
if (less(z_86218, get(q2_86233, NM(58), SITE(129436)), 0)) {
(void)(most2_86232 = ({ double t205014 = most2_86232; Jmin(t205014, num(({ Value t205013 = ({ Value t205011 = ({ Value t205010 = add(get(q2_86233, NM(207), SITE(129437)), Value(0.6)); add(t205010, Value(((num(get(q2_86233, NM(58), SITE(129438))) - num(z_86218)) * 0.07))); }); add(t205011, Value(((Jmax(0.0, (a3_86234 - 1.0)) * num(get(q2_86233, NM(295), SITE(129439)))) * 0.22))); }); add(t205013, Value((1800.0 * num(({ const Value t205012[] = {Value(a3_86234), Value(1.6), Value(3.2)}; call(G.ease_267, undefined, t205012, uint32_t(3)); }))))); }))); }));
} else {
(void)(top3_86231 = ({ double t205016 = top3_86231; (t205016 * num(({ const Value t205015[] = {Value(a3_86234), Value(0.85), Value(1.55)}; call(G.ease_267, undefined, t205015, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t205021 = most2_86232; Jmin(t205021, num(add(low9_86227, Value(({ double t205020 = ({ double t205018 = top3_86231; (t205018 * num(({ const Value t205017[] = {Value(std::log(num(z_86218))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_267, undefined, t205017, uint32_t(3)); }))); }); (t205020 * ({ double t205019 = (0.34 + (0.56 * Jpow(num(a2_86228), 1.6))); (t205019 + (((0.22 * num(b_86229)) * num(b_86229)) * num(a2_86228))); })); }))))); }));
}
// w 105650
double f14224(double y_86412) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_86412 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t205465[] = {Value(y_86412), Value(74.0), Value(100.0)}; call(G.ease_267, undefined, t205465, uint32_t(3)); }))));
}
// function 105787
Value w14241(const Call& c) { (void)c;   const Value K2_86501 = c.fn->held_()[0]; const Value i_86502 = c.fn->held_()[1];  Value X_86513 = c[0]; 
return ({ const Value t205766 = get(K2_86501, NM(104), SITE(129834)); ({ const Value t205767[] = {X_86513, get(i_86502, NM(493), SITE(129835))}; invoke(t205766, NM(81), SITE(129836), t205767, uint32_t(2)); }); });
}
// function 105911
Value w14252(const Call& c) { (void)c;     Value __86615 = c[0]; Value e_86616 = c[1]; 
return listed({Value(((-20.5) + (num(e_86616) * 6.6))), Value(2.2)});
}
// runners 106265
Value w14290(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86861 = c[0]; Value q2_86862 = c[1]; Value T6_86863 = c[2]; 
double dir_86864 = (less(({ const Value t206890 = T6_86863; ({ const Value t206891[] = {Value(1.0)}; invoke(t206890, NM(61), SITE(130496), t206891, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t206893 = listOf(({ const Value t206892[] = {K2_86861, T6_86863, Value(4.6), Value(38.0)}; call(G.pace2_3318, undefined, t206892, uint32_t(4)); })); Value u_86865 = element(t206893, 0.0); Value a2_86866 = element(t206893, 1.0); double n3_86867 = (4.0 + double(i32((num(({ const Value t206894 = T6_86863; ({ const Value t206895[] = {Value(2.0)}; invoke(t206894, NM(61), SITE(130497), t206895, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S44_86868 = listed({TX(13197), TX(13198), TX(13199), TX(13200), TX(13084)});
(void)({ const Value t206896[] = {K2_86861, a2_86866, Value(function(w14291, "", 0, {Value(n3_86867), K2_86861, q2_86862, Value(dir_86864), u_86865, S44_86868}, 2))}; call(G.faded_3319, undefined, t206896, uint32_t(3)); });
return undefined;
}
// function 107930
Value w14403(const Call& c) { (void)c;   const Value P15_87255 = c.fn->held_()[0]; const Value mat5_87256 = c.fn->held_()[1]; const Value S44_87254 = c.fn->held_()[2];   
{ double e_87259 = 0.0;
for (; (e_87259 < 8.0); (e_87259 = (e_87259 + 1.0))) {
(void)({ const Value t207734 = P15_87255; ({ const Value t207735[] = {Value(((-0.62) + (Jmod(e_87259, 4.0) * 0.4))), Value((1.24 + (double(i32(e_87259) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t207736[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_87256, undefined, t207736, uint32_t(1)); }), Value(false)}; invoke(t207734, NM(349), SITE(130988), t207735, uint32_t(5)); }); });
} }
(void)({ const Value t207737 = S44_87254; ({ const Value t207738[] = {Value((-1.3)), made(SHAPE(2066), {Value((-0.1)), Value(1.0), TX(1076)})}; invoke(t207737, NM(505), SITE(130989), t207738, uint32_t(2)); }); });
return undefined;
}
// poultry 107980
Value w14410(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87280 = c[0]; 
const Value t207807 = S44_87280; needObject(t207807); Value P15_87281 = get(t207807, NM(876), SITE(131020)); Value mat5_87282 = get(t207807, NM(559), SITE(131021)); Value K2_87283 = get(t207807, NM(1195), SITE(131022)); Value cane2_87284 = ({ const Value t207808[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_87282, undefined, t207808, uint32_t(1)); });
(void)({ const Value t207809 = S44_87280; ({ const Value t207810[] = {Value(function(w14411, "", 0, {P15_87281, K2_87283, S44_87280, cane2_87284, mat5_87282}, 2))}; invoke(t207809, NM(233), SITE(131023), t207810, uint32_t(1)); }); });
if (less(({ const Value t207811 = S44_87280; ({ const Value t207812[] = {Value(3.0)}; invoke(t207811, NM(61), SITE(131024), t207812, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t207813[] = {S44_87280, Value(0.0), ({ const Value t207814 = S44_87280; ({ const Value t207815[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t207814, NM(1128), SITE(131025), t207815, uint32_t(2)); }); })}; call(G.sunshade_7668, undefined, t207813, uint32_t(3)); });
}
(void)({ const Value t207816[] = {S44_87280, listed({Value((-2.7))})}; call(G.buyers2_3359, undefined, t207816, uint32_t(2)); });
return undefined;
}
// function 108095
Value w14425(const Call& c) { (void)c;   const double w_87325 = num(c.fn->held_()[0]);  Value __87333 = c[0]; Value f3_87334 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_87334) * 3.1) + 9.3))}), listed({Value(w_87325), Value(((num(f3_87334) * 3.1) + 9.3))})});
}
// balloons 110308
Value w14598(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88170 = c[0]; Value i_88171 = c[1]; Value T6_88172 = c[2]; 
const Value t210190 = K2_88170; needObject(t210190); Value c2_88173 = get(t210190, NM(186), SITE(132386)); Value time_88174 = get(t210190, NM(502), SITE(132387)); Value L5_88175 = get(t210190, NM(207), SITE(132388)); double a2_88176 = ({ double t210194 = ({ Value t210193 = ({ const Value t210191[] = {Value(Jmod(num(get(get(K2_88170, NM(268), SITE(132389)), NM(174), SITE(132390))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_267, undefined, t210191, uint32_t(3)); }); (num(t210193) * (1.0 - num(({ const Value t210192[] = {Value(Jmod(num(get(get(K2_88170, NM(268), SITE(132391)), NM(174), SITE(132392))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_267, undefined, t210192, uint32_t(3)); })))); }); (t210194 * ((less(get(get(K2_88170, NM(501), SITE(132393)), NM(600), SITE(132394)), Value(7.0), 0) && less(get(get(K2_88170, NM(501), SITE(132395)), NM(489), SITE(132396)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_88176 < 0.02)) {
return undefined;
}
(void)({ const Value t210195 = c2_88173; invoke(t210195, NM(35), SITE(132397), nullptr, uint32_t(0)); });
(void)({ const double t210196 = a2_88176; set(c2_88173, NM(30), Value(t210196), SITE(132398)); t210196; });
{ Box* j_88177 = box(Value(0.0));
for (bool t210197 = false;; t210197 = true) { if (t210197) { j_88177 = box(j_88177->v); (j_88177->v = Value((num(j_88177->v) + 1.0)));
 } if (!less(j_88177->v, Value(4.0), 0)) break;
{
double z_88179 = ({ Value t210198 = get(i_88171, NM(493), SITE(132399)); (num(t210198) * (0.8 + (0.6 * num(f14599(1.0, i_88171, j_88177))))); }); double m3_88180 = ({ Value t210199 = get(K2_88170, NM(116), SITE(132400)); (num(t210199) / num(add(Value(z_88179), get(K2_88170, NM(587), SITE(132401))))); }); Value P15_88181 = ({ const Value t210200[] = {K2_88170, ({ const Value t210201 = K2_88170; ({ const Value t210202[] = {({ Value t210204 = ({ Value t210203 = get(i_88171, NM(103), SITE(132402)); add(t210203, Value(((num(j_88177->v) - 1.5) * 90.0))); }); add(t210204, Value((40.0 * num(f14599(2.0, i_88171, j_88177))))); }), Value(z_88179)}; invoke(t210201, NM(592), SITE(132403), t210202, uint32_t(2)); }); }), Value(({ Value t210212 = add(get(get(K2_88170, NM(476), SITE(132404)), NM(8), SITE(132405)), Value(116.0)); Jmax(num(t210212), ({ Value t210211 = ({ const Value t210205 = K2_88170; ({ const Value t210206[] = {({ const Value t210207 = get(K2_88170, NM(500), SITE(132406)); ({ const Value t210208[] = {get(i_88171, NM(103), SITE(132407))}; invoke(t210207, NM(42), SITE(132408), t210208, uint32_t(1)); }); }), Value(z_88179)}; invoke(t210205, NM(593), SITE(132409), t210206, uint32_t(2)); }); }); (num(t210211) - (({ double t210210 = (20.0 + (60.0 * num(f14599(3.0, i_88171, j_88177)))); (t210210 + (4.0 * std::sin(num(({ double t210209 = (num(time_88174) * 0.05); add(Value(t210209), j_88177->v); }))))); }) * m3_88180)); })); })), Value((Jmax(m3_88180, 0.5) * 1.2)), get(T6_88172, NM(49), SITE(132410))}; call(G.pen5_3174, undefined, t210200, uint32_t(5)); }); Value cols3_88182 = listed({({ Value t210214 = G.SHADE_3417; element(t210214, Jmod(num(({ Value t210213 = j_88177->v; add(t210213, get(i_88171, NM(492), SITE(132411))); })), 6.0)); }), ({ Value t210216 = G.SHADE_3417; element(t210216, Jmod(num(({ double t210215 = ((num(j_88177->v) * 2.0) + 3.0); add(Value(t210215), get(i_88171, NM(492), SITE(132412))); })), 6.0)); })});
(void)({ const double t210217 = 0.8; set(c2_88173, NM(290), Value(t210217), SITE(132413)); t210217; });
{ double e_88185 = 0.0;
for (; (e_88185 < 6.0); (e_88185 = (e_88185 + 1.0))) {
{

(void)({ const Value t210219 = P15_88181; ({ const Value t210220[] = {listed({listed({Value((f14600(e_88185) * 0.16)), Value(0.0)}), listed({Value(f14600(e_88185)), Value(6.0), Value(f14600(e_88185)), Value(12.0)}), listed({Value(f14600(e_88185)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f14600((e_88185 + 1.0))), Value(20.0), Value(f14600((e_88185 + 1.0))), Value(12.0)}), listed({Value(f14600((e_88185 + 1.0))), Value(6.0), Value((f14600((e_88185 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t210221 = T6_88172; ({ const Value t210222[] = {element(cols3_88182, double(i32(e_88185) & i32(1.0)))}; invoke(t210221, NM(559), SITE(132414), t210222, uint32_t(1)); }); }), Value(false)}; invoke(t210219, NM(747), SITE(132415), t210220, uint32_t(3)); }); });
}
} }
(void)({ const Value t210223 = P15_88181; ({ const Value t210224[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t210223, NM(747), SITE(132416), t210224, uint32_t(2)); }); });
(void)({ const Value t210225 = P15_88181; ({ const Value t210226[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t210227 = T6_88172; ({ const Value t210228[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t210227, NM(559), SITE(132417), t210228, uint32_t(1)); }); })}; invoke(t210225, NM(476), SITE(132418), t210226, uint32_t(5)); }); });
(void)({ const Value t210229 = P15_88181; ({ const Value t210230[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t210229, NM(210), SITE(132419), t210230, uint32_t(1)); }); });
double fire4_88183 = ((std::sin(({ double t210231 = (num(time_88174) * 0.7); (t210231 + (num(j_88177->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_88183)) {
(void)({ const Value t210232[] = {K2_88170, ({ const Value t210233 = P15_88181; ({ const Value t210234[] = {Value(0.0)}; invoke(t210233, NM(477), SITE(132420), t210234, uint32_t(1)); }); }), ({ const Value t210235 = P15_88181; ({ const Value t210236[] = {Value(3.0)}; invoke(t210235, NM(560), SITE(132421), t210236, uint32_t(1)); }); }), Value((12.0 * num(get(P15_88181, NM(302), SITE(132422))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L5_88175, NM(65), SITE(132423))))))}; call(G.glow3_3175, undefined, t210232, uint32_t(6)); });
}
}
} }
(void)({ const Value t210237 = c2_88173; invoke(t210237, NM(40), SITE(132424), nullptr, uint32_t(0)); });
return undefined;
}
// swamp 111631
Value w14721(const Call& c) { Globals& G = *now_; (void)c;     Value X_88990 = c[0]; Value z_88991 = c[1]; Value base11_88992 = c[2]; Value k_88993 = c[3]; Value sd_88994 = c[4]; 
double up6_88995 = Jmax(0.0, (num(base11_88992) - 5.5)); Value q2_88996 = ({ const Value t212478[] = {sd_88994, add(Value(1440.0), k_88993), Value((num(X_88990) / ((num(z_88991) * 0.3) + 60.0)))}; call(G.noise_269, undefined, t212478, uint32_t(3)); });
return Value((less(z_88991, Value(57.0), 0) ? ((G.SWAMP_3505 + up6_88995) + 0.65) : ((less(z_88991, Value(70.0), 0) && less(({ const Value t212482[] = {sd_88994, X_88990}; call(G.slough_3509, undefined, t212482, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_3505 + up6_88995) - 0.5) : ({ double t212481 = (({ double t212480 = G.SWAMP_3505; (t212480 + (up6_88995 * num(({ const Value t212479[] = {z_88991, Value(700.0), Value(90.0)}; call(G.ease_267, undefined, t212479, uint32_t(3)); })))); }) + 0.74); (t212481 + (0.4 * num(q2_88996))); }))));
}
// oakgate 112717
Value w14775(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89384 = c[0]; Value i_89385 = c[1]; Value T6_89386 = c[2]; 
Value P15_89387 = ({ const Value t213729[] = {K2_89384, T6_89386}; call(G.P04_3484, undefined, t213729, uint32_t(2)); }); Value mat5_89388 = get(T6_89386, NM(559), SITE(134507)); Value br_89389 = ({ const Value t213730[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_89388, undefined, t213730, uint32_t(1)); }); Value w_89390 = ({ const Value t213731[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_89388, undefined, t213731, uint32_t(1)); });
for (Walk t213732(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t213732.next();) { const Value t213733 = listOf(t213732.now()); Value x_89391 = element(t213733, 0.0); Value z_89392 = element(t213733, 1.0); Value h4_89393 = element(t213733, 2.0);
{
Value zz_89394 = add(get(i_89385, NM(493), SITE(134508)), z_89392); Value Q6_89395 = ({ const Value t213734[] = {K2_89384, ({ const Value t213735 = K2_89384; ({ const Value t213736[] = {add(get(i_89385, NM(103), SITE(134509)), x_89391), zz_89394}; invoke(t213735, NM(592), SITE(134510), t213736, uint32_t(2)); }); }), add(({ const Value t213737 = K2_89384; ({ const Value t213738[] = {({ const Value t213739 = get(K2_89384, NM(104), SITE(134511)); ({ const Value t213740[] = {add(get(i_89385, NM(103), SITE(134512)), x_89391), zz_89394}; invoke(t213739, NM(81), SITE(134513), t213740, uint32_t(2)); }); }), zz_89394}; invoke(t213737, NM(593), SITE(134514), t213738, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t213741 = get(K2_89384, NM(116), SITE(134515)); (num(t213741) / num(add(zz_89394, get(K2_89384, NM(587), SITE(134516))))); })), get(T6_89386, NM(49), SITE(134517))}; call(G.pen5_3174, undefined, t213734, uint32_t(5)); });
(void)({ double t213751 = double(i32(num(({ Value t213742 = get(i_89385, NM(492), SITE(134518)); add(t213742, Value((num(x_89391) * 3.0))); }))) | i32(0.0)); f3283(K2_89384, Q6_89395, Value(0.0), h4_89393, Value(t213751), ({ const Value t213743 = K2_89384; ({ const Value t213744[] = {({ const Value t213745 = K2_89384; ({ const Value t213746[] = {({ const Value t213747 = K2_89384; ({ const Value t213748[] = {zz_89394, ({ const Value t213749 = get(K2_89384, NM(207), SITE(134519)); ({ const Value t213750[] = {G.OAK_3481}; invoke(t213749, NM(193), SITE(134520), t213750, uint32_t(1)); }); })}; invoke(t213747, NM(372), SITE(134521), t213748, uint32_t(2)); }); }), get(get(K2_89384, NM(207), SITE(134522)), NM(104), SITE(134523)), Value((0.3 * (1.0 - num(get(get(K2_89384, NM(207), SITE(134524)), NM(576), SITE(134525))))))}; invoke(t213745, NM(556), SITE(134526), t213746, uint32_t(3)); }); })}; invoke(t213743, NM(555), SITE(134527), t213744, uint32_t(1)); }); }), TX(2241)); });
}
}
(void)({ const Value t213752 = P15_89387; ({ const Value t213753[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t213754[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_89388, undefined, t213754, uint32_t(1)); }), Value(false)}; invoke(t213752, NM(562), SITE(134528), t213753, uint32_t(3)); }); });
for (Walk t213755(listed({Value((-1.0)), Value(1.0)})); t213755.next();) { Value d_89396 = t213755.now();
{
(void)({ const Value t213756 = P15_89387; ({ const Value t213757[] = {listed({listed({Value((num(d_89396) * 4.6)), Value(0.0)}), listed({Value((num(d_89396) * 4.6)), Value(1.8)}), listed({Value((num(d_89396) * 9.0)), Value(1.7), Value((num(d_89396) * 13.0)), Value(1.0)}), listed({Value((num(d_89396) * 13.0)), Value(0.0)})}), br_89389}; invoke(t213756, NM(747), SITE(134529), t213757, uint32_t(2)); }); });
(void)({ const Value t213758 = P15_89387; ({ const Value t213759[] = {Value(((num(d_89396) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_89389}; invoke(t213758, NM(476), SITE(134530), t213759, uint32_t(5)); }); });
(void)({ const Value t213760 = P15_89387; ({ const Value t213761[] = {Value(((num(d_89396) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_89390}; invoke(t213760, NM(476), SITE(134531), t213761, uint32_t(5)); }); });
(void)({ const Value t213762 = P15_89387; ({ const Value t213763[] = {Value((num(d_89396) * 5.0)), Value(4.0), Value(0.42), w_89390}; invoke(t213762, NM(349), SITE(134532), t213763, uint32_t(4)); }); });
(void)({ const Value t213764 = P15_89387; ({ const Value t213765[] = {({ Arr* t213766 = array(4); t213766->push(listed({listed({Value((num(d_89396) * 4.1)), Value(0.2)}), listed({Value((num(d_89396) * 4.1)), Value(2.6)})})); t213766->push(listed({listed({Value((num(d_89396) * 4.1)), Value(2.6)}), listed({Value((num(d_89396) * 1.2)), Value(3.0)})})); t213766->push(listed({listed({Value((num(d_89396) * 4.1)), Value(0.4)}), listed({Value((num(d_89396) * 1.2)), Value(0.4)})})); spread(t213766, ({ const Value t213767 = global(NM(122), SITE(134533)); ({ const Value t213768[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14776, "", 2, {d_89396}, 2))}; invoke(t213767, NM(123), SITE(134534), t213768, uint32_t(2)); }); })); Value{t213766}; }), ({ const Value t213769[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_89388, undefined, t213769, uint32_t(1)); }), Value(1.1)}; invoke(t213764, NM(210), SITE(134535), t213765, uint32_t(3)); }); });
}
}
(void)({ const Value t213770 = P15_89387; ({ const Value t213771[] = {({ Value t213772 = listed({TX(13465), TX(13466), TX(13467), TX(13468)}); element(t213772, Jmod(num(get(i_89385, NM(492), SITE(134536))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_89390}; invoke(t213770, NM(39), SITE(134537), t213771, uint32_t(5)); }); });
(void)({ const Value t213773[] = {K2_89384, P15_89387, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213773, uint32_t(6)); });
return undefined;
}
// otters 113404
Value w14851(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89897 = c[0]; Value q2_89898 = c[1]; Value T6_89899 = c[2]; 
Value lev_89900 = ({ const Value t215392[] = {K2_89897, get(q2_89898, NM(103), SITE(135393))}; call(G.levOf_3513, undefined, t215392, uint32_t(2)); }); Value P15_89901 = ({ const Value t215393[] = {K2_89897, get(T6_89899, NM(7), SITE(135394)), ({ const Value t215394 = K2_89897; ({ const Value t215395[] = {lev_89900, get(q2_89898, NM(493), SITE(135395))}; invoke(t215394, NM(593), SITE(135396), t215395, uint32_t(2)); }); }), get(T6_89899, NM(302), SITE(135397)), get(T6_89899, NM(190), SITE(135398))}; call(G.pen5_3174, undefined, t215393, uint32_t(5)); }); Value f3_89902 = get(T6_89899, NM(204), SITE(135399));
(void)({ const Value t215396 = P15_89901; ({ const Value t215397[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t215398[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_89902, undefined, t215398, uint32_t(1)); })}; invoke(t215396, NM(562), SITE(135400), t215397, uint32_t(2)); }); });
{ double e_89903 = 0.0;
for (; (e_89903 < 3.0); (e_89903 = (e_89903 + 1.0))) {
{
double w_89904 = ({ double t215400 = (num(get(K2_89897, NM(502), SITE(135401))) * 0.8); (t215400 + (e_89903 * 2.0)); }); double a2_89905 = (((-1.5) + (e_89903 * 1.4)) + (0.3 * std::sin(w_89904))); double up6_89906 = (0.1 * Jmax(0.0, std::sin((w_89904 * 1.7)))); double b_89907 = (0.3 + (e_89903 * 0.03)); double d_89908 = (truthy(double(i32(e_89903) & i32(1.0))) ? (-1.0) : 1.0); Value c0_89910 = ({ const Value t215401[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_89902, undefined, t215401, uint32_t(1)); });
(void)({ const Value t215402 = P15_89901; ({ const Value t215403[] = {listed({listed({Value(f14852((-0.5), a2_89905, d_89908)), Value(b_89907)}), listed({Value(f14852((-0.44), a2_89905, d_89908)), Value(((b_89907 + 0.3) + up6_89906)), Value(f14852(0.1, a2_89905, d_89908)), Value(((b_89907 + 0.3) + up6_89906))}), listed({Value(f14852(0.4, a2_89905, d_89908)), Value(((b_89907 + 0.5) + up6_89906)), Value(f14852(0.56, a2_89905, d_89908)), Value(((b_89907 + 0.4) + up6_89906))}), listed({Value(f14852(0.7, a2_89905, d_89908)), Value((b_89907 + 0.3)), Value(f14852(0.5, a2_89905, d_89908)), Value((b_89907 + 0.2))}), listed({Value(f14852(0.3, a2_89905, d_89908)), Value(b_89907)})}), c0_89910}; invoke(t215402, NM(747), SITE(135402), t215403, uint32_t(2)); }); });
(void)({ const Value t215404 = P15_89901; ({ const Value t215405[] = {listed({listed({listed({Value(f14852((-0.46), a2_89905, d_89908)), Value((b_89907 + 0.08))}), listed({Value(f14852((-1.0), a2_89905, d_89908)), Value((b_89907 - 0.04))})})}), c0_89910, Value(Jmax(1.2, (0.1 * num(get(P15_89901, NM(302), SITE(135403))))))}; invoke(t215404, NM(210), SITE(135404), t215405, uint32_t(3)); }); });
(void)({ const Value t215406 = P15_89901; ({ const Value t215407[] = {listed({listed({Value(f14852(0.4, a2_89905, d_89908)), Value(((b_89907 + 0.3) + up6_89906))}), listed({Value(f14852(0.66, a2_89905, d_89908)), Value(((b_89907 + 0.36) + up6_89906))}), listed({Value(f14852(0.52, a2_89905, d_89908)), Value((b_89907 + 0.18))})}), ({ const Value t215408[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_89902, undefined, t215408, uint32_t(1)); }), Value(false)}; invoke(t215406, NM(747), SITE(135405), t215407, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 114404
Value w14945(const Call& c) { (void)c;     Value r4_90292 = c[0]; 
return (less(r4_90292, Value(0.5), 0) ? listed({TX(2240), Value(11.0), Value(17.0)}) : (less(r4_90292, Value(0.82), 0) ? listed({TX(2239), Value(7.0), Value(12.0)}) : listed({TX(2283), Value(1.6), Value(3.0)})));
}
// function 114569
Value w14957(const Call& c) { (void)c;     Value e_90304 = c[0]; 
return Value((less(get(e_90304, NM(614), SITE(135965)), Value(110.0), 1) && less(get(e_90304, NM(614), SITE(135966)), Value(300.0), 0)));
}
// fresh2 115020
Value w14991(const Call& c) { (void)c;     Value q2_90381 = c[0]; 
return made(SHAPE(2137), {q2_90381, ({ const Value t216446 = get(q2_90381, NM(1710), SITE(136053)); ({ const Value t216447[] = {Value(function(w14992, "", 0, {}, 2))}; invoke(t216446, NM(16), SITE(136054), t216447, uint32_t(1)); }); }), ({ const Value t216448 = get(q2_90381, NM(1710), SITE(136055)); ({ const Value t216449[] = {Value(function(w14993, "", 0, {}, 2))}; invoke(t216448, NM(16), SITE(136056), t216449, uint32_t(1)); }); }), ({ const Value t216450 = global(NM(122), SITE(136057)); ({ const Value t216451[] = {made(SHAPE(6), {get(q2_90381, NM(1711), SITE(136058))}), Value(function(w14994, "", 2, {q2_90381}, 2))}; invoke(t216450, NM(123), SITE(136059), t216451, uint32_t(2)); }); }), ({ const Value t216452[] = {get(q2_90381, NM(1711), SITE(136060))}; construct(global(NM(205), SITE(136061)), t216452, uint32_t(1)); }), ({ const Value t216453[] = {get(q2_90381, NM(1711), SITE(136062))}; construct(global(NM(217), SITE(136063)), t216453, uint32_t(1)); }), ({ const Value t216454 = get(q2_90381, NM(1710), SITE(136064)); ({ const Value t216455[] = {Value(function(w14995, "", 0, {}, 2))}; invoke(t216454, NM(16), SITE(136065), t216455, uint32_t(1)); }); }), construct(global(NM(679), SITE(136066)), nullptr, uint32_t(0)), ({ const Value t216456[] = {lengthOf(get(q2_90381, NM(1710), SITE(136067)), SITE(136068))}; construct(global(NM(77), SITE(136069)), t216456, uint32_t(1)); }), ({ const Value t216457[] = {lengthOf(get(q2_90381, NM(1710), SITE(136070)), SITE(136071))}; construct(global(NM(77), SITE(136072)), t216457, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t216458[] = {get(q2_90381, NM(1711), SITE(136073))}; construct(global(NM(205), SITE(136074)), t216458, uint32_t(1)); }), Value(0.0)});
}
// market 116097
Value w15103(const Call& c) { (void)c;     Value r4_90984 = c[0]; 
return Value((8.6 + (5.0 * num(r4_90984))));
}
// catch 116337
Value w15139(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91120 = c[0]; 
if ((!truthy(get(E2_91120, NM(576), SITE(136802))) || less(get(E2_91120, NM(1132), SITE(136803)), Value(0.3), 0))) {
return undefined;
}
double T6_91121 = 2.6; Value b_91122 = ({ const Value t217947[] = {({ Value t217950 = get(E2_91120, NM(174), SITE(136804)); add(t217950, Value((num(({ const Value t217948 = E2_91120; ({ const Value t217949[] = {Value(5.0)}; invoke(t217948, NM(61), SITE(136805), t217949, uint32_t(1)); }); })) * 9.0))); }), Value(T6_91121)}; call(G.flight2_3666, undefined, t217947, uint32_t(2)); }); double left_91123 = double(i32(num(get(b_91122, NM(126), SITE(136806)))) & i32(1.0)); Value u_91124 = (truthy(left_91123) ? Value((1.0 - num(get(b_91122, NM(125), SITE(136807))))) : get(b_91122, NM(125), SITE(136808)));
(void)({ const Value t217951[] = {E2_91120, Value(1.0), Value((-2.6)), made(SHAPE(56), {(truthy(left_91123) ? TX(286) : TX(1390)), Value(1.0)})}; call(G.kid2_3670, undefined, t217951, uint32_t(4)); });
(void)({ const Value t217952[] = {E2_91120, Value(2.0), Value(2.6), made(SHAPE(56), {(truthy(left_91123) ? TX(1390) : TX(286)), Value((-1.0))})}; call(G.kid2_3670, undefined, t217952, uint32_t(4)); });
(void)({ const Value t217953[] = {E2_91120, ({ const Value t217954[] = {Value((-2.3)), Value(2.3), u_91124}; call(G.mix3_265, undefined, t217954, uint32_t(3)); }), add(Value(1.2), get(b_91122, NM(140), SITE(136809))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball3_3669, undefined, t217953, uint32_t(5)); });
return undefined;
}
// shed 116508
Value w15158(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91205 = c[0]; 
(void)({ const Value t218172 = E2_91205; ({ const Value t218173[] = {TX(4760), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_91205, NM(495), SITE(136982)))), 3.0))}; invoke(t218172, NM(716), SITE(136983), t218173, uint32_t(6)); }); });
if (less(get(E2_91205, NM(1132), SITE(136984)), Value(0.3), 1)) {
{
(void)({ const Value t218174 = get(E2_91205, NM(876), SITE(136985)); ({ const Value t218175[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t218176 = E2_91205; ({ const Value t218177[] = {G.POST2_3664}; invoke(t218176, NM(178), SITE(136986), t218177, uint32_t(1)); }); }), Value(true)}; invoke(t218174, NM(476), SITE(136987), t218175, uint32_t(6)); }); });
(void)({ const Value t218178 = E2_91205; ({ const Value t218179[] = {Value(1.0), Value(2.7), made(SHAPE(2167), {TX(1320), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t218178, NM(425), SITE(136988), t218179, uint32_t(3)); }); });
}
}
return undefined;
}
// may 118361
Value w15242(const Call& c) { (void)c;   const Value q2_91408 = c.fn->held_()[0];  Value X_91428 = c[0]; Value z_91429 = c[1]; 
return Value(({ double t218572 = (num(get(q2_91408, NM(227), SITE(137286))) * 0.8); (t218572 * std::sqrt(Jmax(0.0, (1.0 - ({ double t218571 = ({ double t218570 = Jpow((num(X_91428) - num(get(q2_91408, NM(331), SITE(137287)))), 2.0); (t218570 + Jpow(({ double t218569 = (60.0 - num(z_91429)); (t218569 - num(get(q2_91408, NM(1745), SITE(137288)))); }), 2.0)); }); (t218571 / Jpow(num(get(q2_91408, NM(329), SITE(137289))), 2.0)); }))))); }));
}
// FAKE 119491
Value w15287(const Call& c) { (void)c;     Value c2_91613 = c[0]; Value w_91614 = c[1]; Value t219012 = c[2]; if (t219012.undef()) t219012 = Value(3.0); Value time_91615 = t219012; Value t219013 = c[3]; if (t219013.undef()) t219013 = Value(20.0); Value S44_91616 = t219013; Value t219014 = c[4]; if (t219014.undef()) t219014 = Value(0.0); Value X_91617 = t219014; Value t219015 = c[5]; if (t219015.undef()) t219015 = Value(1.0); Value z_91618 = t219015; 
return made(SHAPE(2182), {c2_91613, Value((num(S44_91616) * num(z_91618))), Value(0.0), Value(0.0), time_91615, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w15288, "PX", 1, {X_91617, S44_91616}, 2)), Value(function(w15289, "PY", 1, {S44_91616}, 2)), made(SHAPE(33), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w15290, "F", 1, {}, 2)), Value(function(w15291, "css", 1, {}, 2)), Value(function(w15292, "mixc", 3, {}, 2)), ({ const Value t219016 = w_91614; truthy(t219016) ? t219016 : made(SHAPE(2176), {Value(function(w15293, "height", 0, {}, 2))}); }), made(SHAPE(2177), {Value(function(w15294, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// placeOf 122164
Value w15541(const Call& c) { (void)c;     Value w_93015 = c[0]; Value s2_93016 = c[1]; 
Value m3_93017 = ({ const Value t222364 = w_93015; Value t222363 = get(t222364, NM(3356), SITE(139355)); if (!truthy(t222363)) { t222363 = construct(global(NM(679), SITE(139357)), nullptr, uint32_t(0)); set(t222364, NM(3356), t222363, SITE(139356)); } t222363; }); Value c2_93018 = ({ const Value t222365 = w_93015; ({ const Value t222366[] = {s2_93016}; invoke(t222365, NM(480), SITE(139358), t222366, uint32_t(1)); }); }); Value RG_93019 = get(get(w_93015, NM(104), SITE(139359)), NM(675), SITE(139360));
Value q2_93020 = ({ const Value t222367 = m3_93017; ({ const Value t222368[] = {get(c2_93018, NM(632), SITE(139361))}; invoke(t222367, NM(75), SITE(139362), t222368, uint32_t(1)); }); });
if (({ Value t222369 = q2_93020; equal(t222369, ({ 0.0; undefined; })); })) {
{
Value a2_93021 = ({ const Value t222370 = w_93015; ({ const Value t222371[] = {Value(((num(get(c2_93018, NM(632), SITE(139363))) * 230000.0) + 100.0))}; invoke(t222370, NM(480), SITE(139364), t222371, uint32_t(1)); }); }); Value best2_93022 = null;
Value l_93023 = Value(array());
{ Value x_93026 = Value(((num(get(c2_93018, NM(632), SITE(139365))) * 230000.0) + 100.0)); double n3_93027 = 0.0;
for (; (n3_93027 < 40.0); (n3_93027 = (n3_93027 + 1.0))) {
{
(void)(a2_93021 = ({ const Value t222373 = w_93015; ({ const Value t222374[] = {x_93026}; invoke(t222373, NM(480), SITE(139366), t222374, uint32_t(1)); }); }));
if (({ Value t222375 = get(a2_93021, NM(632), SITE(139367)); !equal(t222375, get(c2_93018, NM(632), SITE(139368))); })) {
break;
}
(void)({ const Value t222376 = l_93023; ({ const Value t222377[] = {listed({get(a2_93021, NM(199), SITE(139369)), get(a2_93021, NM(486), SITE(139370)), get(a2_93021, NM(207), SITE(139371))})}; invoke(t222376, NM(2), SITE(139372), t222377, uint32_t(1)); }); });
(void)(x_93026 = add(({ Value t222378 = get(a2_93021, NM(486), SITE(139373)); add(t222378, get(a2_93021, NM(207), SITE(139374))); }), Value(50.0)));
}
} }
for (Walk t222379(listed({TX(2213), TX(1289), TX(13659), TX(600)})); t222379.next();) { Value k_93028 = t222379.now();
if (!truthy(best2_93022)) {
(void)(best2_93022 = ({ const Value t222382 = ({ const Value t222380 = l_93023; ({ const Value t222381[] = {Value(function(w15542, "", 1, {k_93028, RG_93019}, 2))}; invoke(t222380, NM(208), SITE(139375), t222381, uint32_t(1)); }); }); truthy(t222382) ? t222382 : null; }));
}
}
Value mid6_93024 = ({ const Value t222384 = best2_93022; !truthy(t222384) ? t222384 : ({ Value t222383 = element(best2_93022, 1.0); add(t222383, Value((num(element(best2_93022, 2.0)) * 0.5))); }); }); Value rest5_93025 = ({ const Value t222390 = best2_93022; !truthy(t222390) ? t222390 : element(({ const Value t222388 = ({ const Value t222385 = w_93015; ({ const Value t222386[] = {element(best2_93022, 1.0), ({ Value t222387 = element(best2_93022, 1.0); add(t222387, element(best2_93022, 2.0)); }), TX(55)}; invoke(t222385, NM(100), SITE(139376), t222386, uint32_t(3)); }); }); ({ const Value t222389[] = {Value(function(w15543, "", 2, {mid6_93024}, 2))}; invoke(t222388, NM(78), SITE(139377), t222389, uint32_t(1)); }); }), 0.0); });
(void)(q2_93020 = (truthy(best2_93022) ? (truthy(rest5_93025) ? add(get(rest5_93025, NM(103), SITE(139378)), Value(300.0)) : mid6_93024) : null));
(void)({ const Value t222391 = m3_93017; ({ const Value t222392[] = {get(c2_93018, NM(632), SITE(139379)), q2_93020}; invoke(t222391, NM(76), SITE(139380), t222392, uint32_t(2)); }); });
if (less(get(m3_93017, NM(111), SITE(139381)), Value(12.0), 1)) {
(void)({ const Value t222393 = m3_93017; ({ const Value t222394[] = {get(({ const Value t222396 = ({ const Value t222395 = m3_93017; invoke(t222395, NM(112), SITE(139382), nullptr, uint32_t(0)); }); invoke(t222396, NM(113), SITE(139383), nullptr, uint32_t(0)); }), NM(114), SITE(139384))}; invoke(t222393, NM(115), SITE(139385), t222394, uint32_t(1)); }); });
}
}
}
return q2_93020;
}
// setHall 123800
Value w15602(const Call& c) { Globals& G = *now_; (void)c;     Value f3_93285 = c[0]; 
(void)(G.hall2_3998 = f3_93285);
return undefined;
}
// shoji 123833
Value w15603(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93286 = c[0]; Value P15_93287 = c[1]; Value a2_93288 = c[2]; Value b_93289 = c[3]; Value w_93290 = c[4]; Value h4_93291 = c[5]; Value n3_93292 = c[6]; Value s2_93293 = c[7]; Value wood5_93294 = c[8]; 
Value on14_93295 = ({ const Value t222741[] = {K2_93286, ({ const Value t222742[] = {s2_93293, Value(3.0)}; call(G.hash_268, undefined, t222742, uint32_t(2)); }), Value(0.35)}; call(G.windows2_3905, undefined, t222741, uint32_t(3)); });
(void)({ const Value t222743 = P15_93287; ({ const Value t222744[] = {a2_93288, b_93289, w_93290, h4_93291, ({ const Value t222745 = K2_93286; ({ const Value t222746[] = {({ const Value t222747 = K2_93286; ({ const Value t222748[] = {({ const Value t222749 = get(K2_93286, NM(207), SITE(139556)); ({ const Value t222750[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t222749, NM(193), SITE(139557), t222750, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on14_93295)))}; invoke(t222747, NM(556), SITE(139558), t222748, uint32_t(3)); }); })}; invoke(t222745, NM(555), SITE(139559), t222746, uint32_t(1)); }); })}; invoke(t222743, NM(476), SITE(139560), t222744, uint32_t(5)); }); });
if (less(get(P15_93287, NM(302), SITE(139561)), Value(2.4), 0)) {
return undefined;
}
Value l_93296 = Value(array());
{ double e_93297 = 0.0;
for (; less(Value(e_93297), n3_93292, 2); (e_93297 = (e_93297 + 1.0))) {
(void)({ const Value t222752 = l_93296; ({ const Value t222753[] = {listed({listed({add(a2_93288, Value(((num(w_93290) * e_93297) / num(n3_93292)))), b_93289}), listed({add(a2_93288, Value(((num(w_93290) * e_93297) / num(n3_93292)))), add(b_93289, h4_93291)})})}; invoke(t222752, NM(2), SITE(139562), t222753, uint32_t(1)); }); });
} }
{ double e_93298 = 1.0;
for (; (e_93298 < 3.0); (e_93298 = (e_93298 + 1.0))) {
(void)({ const Value t222755 = l_93296; ({ const Value t222756[] = {listed({listed({a2_93288, add(b_93289, Value(((num(h4_93291) * e_93298) / 3.0)))}), listed({add(a2_93288, w_93290), add(b_93289, Value(((num(h4_93291) * e_93298) / 3.0)))})})}; invoke(t222755, NM(2), SITE(139563), t222756, uint32_t(1)); }); });
} }
(void)({ const Value t222757 = P15_93287; ({ const Value t222758[] = {l_93296, wood5_93294, Value(Jmax(0.7, (0.06 * num(get(P15_93287, NM(302), SITE(139564))))))}; invoke(t222757, NM(210), SITE(139565), t222758, uint32_t(3)); }); });
if (less(on14_93295, Value(0.1), 1)) {
(void)({ const Value t222759[] = {K2_93286, P15_93287, a2_93288, b_93289, w_93290, h4_93291, G.WARM25_3885, Value((0.22 * num(on14_93295)))}; call(G.halo4_3909, undefined, t222759, uint32_t(8)); });
}
return undefined;
}
// komainu 123860
Value w15606(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93320 = c[0]; Value P15_93321 = c[1]; Value x_93322 = c[2]; Value d_93323 = c[3]; 
Value f3_93324 = ({ const Value t222807 = ({ const Value t222806[] = {K2_93320}; call(G.near6_3171, undefined, t222806, uint32_t(1)); }); ({ const Value t222808[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t222807, undefined, t222808, uint32_t(1)); }); });
(void)({ const Value t222809 = P15_93321; ({ const Value t222810[] = {Value((num(x_93322) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_93324}; invoke(t222809, NM(476), SITE(139588), t222810, uint32_t(5)); }); });
(void)({ const Value t222811 = P15_93321; ({ const Value t222812[] = {listed({listed({Value((num(x_93322) - (0.34 * num(d_93323)))), Value(0.9)}), listed({Value((num(x_93322) - (0.4 * num(d_93323)))), Value(1.5)}), listed({Value((num(x_93322) - (0.16 * num(d_93323)))), Value(1.86)}), listed({add(x_93322, Value((0.02 * num(d_93323)))), Value(2.02)}), listed({add(x_93322, Value((0.3 * num(d_93323)))), Value(1.96)}), listed({add(x_93322, Value((0.36 * num(d_93323)))), Value(1.74)}), listed({add(x_93322, Value((0.2 * num(d_93323)))), Value(1.62)}), listed({add(x_93322, Value((0.3 * num(d_93323)))), Value(0.9)})}), f3_93324}; invoke(t222811, NM(562), SITE(139589), t222812, uint32_t(2)); }); });
return undefined;
}
// limitOf 126063
Value w15739(const Call& c) { (void)c;     Value K2_94286 = c[0]; Value X_94287 = c[1]; 
Value w_94288 = get(K2_94286, NM(500), SITE(140905)); Value t_94289 = ({ const Value t225386 = w_94288; ({ const Value t225387[] = {X_94287}; invoke(t225386, NM(480), SITE(140906), t225387, uint32_t(1)); }); }); Value R6_94290 = get(t_94289, NM(329), SITE(140907));
return ({ const Value t225391 = get(R6_94290, NM(733), SITE(140908)); truthy(t225391) ? t225391 : (truthy(get(R6_94290, NM(487), SITE(140919))) ? get(get(get(w_94288, NM(104), SITE(140909)), NM(733), SITE(140910)), NM(487), SITE(140911)) : (equal(({ Value t225389; t225389 = ({ const Value t225390 = get(R6_94290, NM(695), SITE(140918)); if (t225390.none()) goto L225388; element(t225390, 0.0); }); L225388: t225389; }), TX(621)) ? get(get(get(w_94288, NM(104), SITE(140912)), NM(733), SITE(140913)), NM(734), SITE(140914)) : get(get(get(w_94288, NM(104), SITE(140915)), NM(733), SITE(140916)), NM(736), SITE(140917)))); });
}
// frogs 126362
Value w15771(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94481 = c[0]; Value q2_94482 = c[1]; Value T6_94483 = c[2]; 
const Value t226030 = K2_94481; needObject(t226030); Value c2_94484 = get(t226030, NM(186), SITE(141267)); Value L5_94485 = get(t226030, NM(207), SITE(141268));
{ double e_94486 = 0.0;
for (; (e_94486 < 5.0); (e_94486 = (e_94486 + 1.0))) {
{
Value u_94487 = ({ Value t226032 = get(K2_94481, NM(502), SITE(141269)); double t226033 = e_94486; f417(t226032, 0.35, t226033, Value(5.0), get(q2_94482, NM(495), SITE(141270))); }); Value m3_94488 = get(T6_94483, NM(302), SITE(141271)); const Value t226038 = listOf(({ const Value t226034 = T6_94483; ({ const Value t226035[] = {({ Value t226037 = get(q2_94482, NM(103), SITE(141272)); add(t226037, Value(((num(({ const Value t226036[] = {get(q2_94482, NM(495), SITE(141273)), Value(e_94486)}; call(G.hash_268, undefined, t226036, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t226034, NM(81), SITE(141274), t226035, uint32_t(1)); }); })); Value x_94489 = element(t226038, 0.0); Value y_94490 = element(t226038, 1.0);
(void)({ const Value t226043 = ({ const Value t226039 = K2_94481; ({ const Value t226040[] = {({ const Value t226041 = K2_94481; ({ const Value t226042[] = {get(L5_94485, NM(579), SITE(141275)), G.WHITE25_3884, Value(0.3)}; invoke(t226041, NM(556), SITE(141276), t226042, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_94487))))}; invoke(t226039, NM(555), SITE(141277), t226040, uint32_t(2)); }); }); set(c2_94484, NM(289), t226043, SITE(141278)); t226043; });
(void)({ const double t226044 = 0.8; set(c2_94484, NM(290), Value(t226044), SITE(141279)); t226044; });
(void)({ const Value t226045 = c2_94484; invoke(t226045, NM(119), SITE(141280), nullptr, uint32_t(0)); });
(void)({ const Value t226046 = c2_94484; ({ const Value t226047[] = {x_94489, y_94490, Value(((0.1 + (0.6 * num(u_94487))) * num(m3_94488))), Value(((0.02 + (0.09 * num(u_94487))) * num(m3_94488))), Value(0.0), Value(0.0), Value(G.TAU54_3883)}; invoke(t226046, NM(324), SITE(141281), t226047, uint32_t(7)); }); });
(void)({ const Value t226048 = c2_94484; invoke(t226048, NM(291), SITE(141282), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// tanukis 126442
Value w15779(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94547 = c[0]; Value q2_94548 = c[1]; Value T6_94549 = c[2]; 
double n3_94550 = (1.0 + double(i32((num(({ const Value t226210 = T6_94549; ({ const Value t226211[] = {Value(1.0)}; invoke(t226210, NM(61), SITE(141385), t226211, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t226212[] = {K2_94547, get(q2_94548, NM(103), SITE(141386)), get(q2_94548, NM(493), SITE(141387)), get(q2_94548, NM(495), SITE(141388)), Value(24.0), Value(0.8), Value(object()), Value(function(w15780, "", 3, {Value(n3_94550), K2_94547, q2_94548}, 2))}; call(G.goes_4016, undefined, t226212, uint32_t(8)); });
if (less(({ const Value t226213[] = {K2_94547}; call(G.eve3_3904, undefined, t226213, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P15_94555 = ({ const Value t226214[] = {K2_94547, T6_94549}; call(G.at11_4051, undefined, t226214, uint32_t(2)); });
(void)({ const Value t226215 = P15_94555; ({ const Value t226216[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t226218 = ({ const Value t226217[] = {K2_94547}; call(G.near6_3171, undefined, t226217, uint32_t(1)); }); ({ const Value t226219[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t226218, undefined, t226219, uint32_t(1)); }); }), Value(1.0)}; invoke(t226215, NM(210), SITE(141389), t226216, uint32_t(3)); }); });
}
}
return undefined;
}
// function 126784
Value w15817(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94798 = c.fn->held_()[0]; const Value q2_94799 = c.fn->held_()[1]; const Value T6_94800 = c.fn->held_()[2];  Value X_94801 = c[0]; Value d_94802 = c[1]; Value u_94803 = c[2]; 
(void)({ const Value t226988 = K2_94798; ({ const Value t226989[] = {X_94801, get(q2_94799, NM(493), SITE(141870)), ({ Obj* t226990 = object(5); copyInto(t226990, ({ const Value t226991 = K2_94798; ({ const Value t226992[] = {get(q2_94799, NM(495), SITE(141871))}; invoke(t226991, NM(631), SITE(141872), t226992, uint32_t(1)); }); })); t226990->put(NM(460), TX(13789)); t226990->put(NM(258), TX(13789)); t226990->put(NM(370), d_94802); t226990->put(NM(496), ({ const Value t226993[] = {u_94803}; call(G.step3_4056, undefined, t226993, uint32_t(1)); })); Value{t226990}; })}; invoke(t226988, NM(505), SITE(141873), t226989, uint32_t(3)); }); });
Value P15_94804 = ({ const Value t226994[] = {K2_94798, ({ const Value t226995 = K2_94798; ({ const Value t226996[] = {X_94801, get(q2_94799, NM(493), SITE(141874))}; invoke(t226995, NM(592), SITE(141875), t226996, uint32_t(2)); }); }), ({ const Value t226997 = K2_94798; ({ const Value t226998[] = {({ const Value t226999 = get(K2_94798, NM(500), SITE(141876)); ({ const Value t227000[] = {X_94801}; invoke(t226999, NM(42), SITE(141877), t227000, uint32_t(1)); }); }), get(q2_94799, NM(493), SITE(141878))}; invoke(t226997, NM(593), SITE(141879), t226998, uint32_t(2)); }); }), get(T6_94800, NM(302), SITE(141880)), get(T6_94800, NM(190), SITE(141881)), d_94802}; call(G.pen6_3895, undefined, t226994, uint32_t(6)); });
(void)({ const Value t227001 = P15_94804; ({ const Value t227002[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t227004 = ({ const Value t227003[] = {K2_94798}; call(G.near6_3171, undefined, t227003, uint32_t(1)); }); ({ const Value t227005[] = {({ Value t227007 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t227007, ({ const Value t227006[] = {get(q2_94799, NM(495), SITE(141882)), Value(3.0)}; call(G.mod2_3958, undefined, t227006, uint32_t(2)); })); })}; call(t227004, undefined, t227005, uint32_t(1)); }); })}; invoke(t227001, NM(747), SITE(141883), t227002, uint32_t(2)); }); });
(void)({ const Value t227008 = P15_94804; ({ const Value t227009[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T6_94800, NM(190), SITE(141884))}; invoke(t227008, NM(747), SITE(141885), t227009, uint32_t(3)); }); });
(void)({ const Value t227010 = P15_94804; ({ const Value t227011[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t227013 = ({ const Value t227012[] = {K2_94798}; call(G.near6_3171, undefined, t227012, uint32_t(1)); }); ({ const Value t227014[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t227013, undefined, t227014, uint32_t(1)); }); })}; invoke(t227010, NM(562), SITE(141886), t227011, uint32_t(2)); }); });
return undefined;
}
// valley3 127553
Value w15904(const Call& c) { Globals& G = *now_; (void)c;     Value X_95239 = c[0]; Value z_95240 = c[1]; Value base11_95241 = c[2]; Value k_95242 = c[3]; Value sd_95243 = c[4]; 
Value n3_95244 = ({ const Value t227950[] = {sd_95243, k_95242, X_95239, Value(((num(z_95240) * 0.42) + 200.0)), Value(((num(z_95240) * 0.15) + 60.0)), Value(((num(z_95240) * 0.05) + 20.0))}; call(G.N35_4101, undefined, t227950, uint32_t(6)); }); double edge7_95245 = (210.0 + (90.0 * num(({ const Value t227951[] = {sd_95243, Value(611.0), Value((num(X_95239) / 1100.0))}; call(G.noise_269, undefined, t227951, uint32_t(3)); })))); double off3_95246 = Jmax(0.0, (num(z_95240) - edge7_95245)); Value r4_95247 = ({ const Value t227952[] = {sd_95243, add(k_95242, Value(100.0)), X_95239, Value(((num(z_95240) * 0.24) + 260.0))}; call(G.ribs2_4103, undefined, t227952, uint32_t(4)); });
return Value(({ double t227957 = ({ double t227956 = ({ double t227955 = ({ double t227954 = ({ double t227953 = (num(base11_95241) - 0.5); (t227953 + ((Jmin(num(z_95240), 260.0) * 0.006) * num(n3_95244))); }); (t227954 + ((Jmin(off3_95246, 900.0) * 0.5) * (0.3 + (1.0 * num(r4_95247))))); }); (t227955 + (less(z_95240, Value(1500.0), 1) ? (200.0 * num(r4_95247)) : 0.0)); }); (t227956 + (less(z_95240, Value(5000.0), 1) ? (460.0 * num(r4_95247)) : 0.0)); }); (t227957 + (less(z_95240, Value(12000.0), 1) ? (700.0 * num(r4_95247)) : 0.0)); }));
}
// near_ 128481
Value w15954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95426 = c[0]; Value z_95427 = c[1]; Value s2_95428 = c[2]; 
double l_95429 = 0.0;
{ double e_95430 = 0.0;
for (; (e_95430 < 16.0); (e_95430 = (e_95430 + 1.0))) {
{
Value p_95431 = ({ const Value t228417 = self; ({ const Value t228418[] = {s2_95428, G.P11_4144}; invoke(t228417, NM(81), SITE(142628), t228418, uint32_t(2)); }); }); Value px3_95432 = get(p_95431, NM(7), SITE(142629)); Value pz_95433 = get(p_95431, NM(493), SITE(142630)); Value pa2_95434 = get(p_95431, NM(60), SITE(142631));
(void)(l_95429 = ({ double t228419 = ((num(x_95426) - num(px3_95432)) * std::cos(num(pa2_95434))); (t228419 + ((num(z_95427) - num(pz_95433)) * std::sin(num(pa2_95434)))); }));
double c2_95435 = 0.0; double n3_95436 = 0.0;
{ double i_95439 = 0.0;
for (; (i_95439 < 3.0); (i_95439 = (i_95439 + 1.0))) {
{
double d2_95440 = std::fabs(l_95429); Value a2_95441 = ((d2_95440 > G.PLAIN4_4138) ? ({ const Value t228421 = self; ({ const Value t228422[] = {s2_95428, Value(d2_95440)}; invoke(t228421, NM(169), SITE(142632), t228422, uint32_t(2)); }); }) : pa2_95434); Value t_95442 = ((d2_95440 > G.PLAIN4_4138) ? ({ const Value t228423 = self; ({ const Value t228424[] = {s2_95428, Value(d2_95440), a2_95441}; invoke(t228423, NM(1175), SITE(142633), t228424, uint32_t(3)); }); }) : Value(0.0));
(void)(c2_95435 = std::cos(num(a2_95441)));
(void)(n3_95436 = std::sin(num(a2_95441)));
(void)(l_95429 = ({ double t228429 = ({ double t228426 = ({ double t228425 = (num(x_95426) - num(px3_95432)); (t228425 - (n3_95436 * num(t_95442))); }); (t228426 * c2_95435); }); (t228429 + ({ double t228428 = ({ double t228427 = (num(z_95427) - num(pz_95433)); (t228427 + (c2_95435 * num(t_95442))); }); (t228428 * n3_95436); })); }));
}
} }
Value v_95437 = (({ double t228432 = std::fabs(l_95429); (t228432 > G.PLAIN4_4138); }) ? ({ const Value t228430 = self; ({ const Value t228431[] = {s2_95428, Value(l_95429)}; invoke(t228430, NM(3375), SITE(142634), t228431, uint32_t(2)); }); }) : listed({Value((std::cos(num(pa2_95434)) * l_95429)), Value((std::sin(num(pa2_95434)) * l_95429))})); double d_95438 = ({ double t228437 = ({ double t228434 = ({ double t228433 = (num(x_95426) - num(px3_95432)); (t228433 - num(element(v_95437, 0.0))); }); (t228434 * n3_95436); }); (t228437 - ({ double t228436 = ({ double t228435 = (num(z_95427) - num(pz_95433)); (t228435 - num(element(v_95437, 1.0))); }); (t228436 * c2_95435); })); });
if ((std::fabs(d_95438) < 0.01)) {
break;
}
(void)(s2_95428 = ({ Value t228441 = s2_95428; add(t228441, ({ const Value t228438[] = {Value((d_95438 / Jmax(0.25, num(({ const Value t228439 = self; ({ const Value t228440[] = {s2_95428, Value(l_95429)}; invoke(t228439, NM(1857), SITE(142635), t228440, uint32_t(2)); }); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t228438, uint32_t(3)); })); }));
}
} }
return listed({s2_95428, Value(l_95429)});
}
// function 128875
Value w16012(const Call& c) { (void)c;   const Value Q6_95688 = c.fn->held_()[0]; const Value W9_95690 = c.fn->held_()[1];  Value o_95699 = c[0]; 
return f16009(({ const Value t228866[] = {o_95699}; call(Q6_95688, undefined, t228866, uint32_t(1)); }), W9_95690);
}
// sh 130612
Value w16075(const Call& c) { (void)c;     Value c2_95895 = c[0]; Value k_95896 = c[1]; 
return ({ const Value t229104 = c2_95895; ({ const Value t229105[] = {Value(function(w16076, "", 1, {k_95896}, 2))}; invoke(t229104, NM(16), SITE(143219), t229105, uint32_t(1)); }); });
}
// beneath 130682
Value w16083(const Call& c) { Globals& G = *now_; (void)c;     Value L5_95926 = c[0]; Value n3_95927 = c[1]; Value lamps4_95928 = c[2]; Value mid6_95929 = c[3]; 
if (!truthy(lengthOf(lamps4_95928, SITE(143225)))) {
return undefined;
}
double low9_95930 = 1000000000.0;
Value mx_95931 = element(mid6_95929, 0.0); Value mz_95932 = element(mid6_95929, 2.0);
for (Walk t229125(lamps4_95928); t229125.next();) { Value q2_95934 = t229125.now();
(void)(low9_95930 = ({ double t229126 = low9_95930; Jmin(t229126, num(element(get(q2_95934, NM(124), SITE(143226)), 1.0))); }));
}
Value F6_95933 = get(L5_95926, NM(116), SITE(143227));
{ for (; ({ Value t229128 = add(n3_95927, Value(2.0)); less(t229128, get(L5_95926, NM(126), SITE(143228)), 0); }); (void)(n3_95927 = add(n3_95927, Value(3.0)))) {
{
double a2_95935 = (num(n3_95927) * 7.0); double b_95936 = (a2_95935 + 7.0); double c2_95937 = (b_95936 + 7.0);
if (((!equal(({ Value t229129 = get(L5_95926, NM(125), SITE(143229)); element(t229129, ((num(n3_95927) * 28.0) + 15.0)); }), Value(3.0)) || ({ double t229132 = ({ Value t229130 = element(F6_95933, (a2_95935 + 1.0)); Value t229131 = element(F6_95933, (b_95936 + 1.0)); Jmin(Jmin(num(t229130), num(t229131)), num(element(F6_95933, (c2_95937 + 1.0)))); }); (t229132 > (low9_95930 - 0.4)); })) || ({ double t229138 = ({ double t229136 = ({ double t229133 = (num(element(F6_95933, a2_95935)) - num(mx_95931)); Jhypot(t229133, (num(element(F6_95933, (a2_95935 + 2.0))) - num(mz_95932))); }); double t229137 = ({ double t229134 = (num(element(F6_95933, b_95936)) - num(mx_95931)); Jhypot(t229134, (num(element(F6_95933, (b_95936 + 2.0))) - num(mz_95932))); }); Jmax(Jmax(t229136, t229137), ({ double t229135 = (num(element(F6_95933, c2_95937)) - num(mx_95931)); Jhypot(t229135, (num(element(F6_95933, (c2_95937 + 2.0))) - num(mz_95932))); })); }); (t229138 > G.REACH5_4281); }))) {
continue;
}
double ux_95938 = ({ Value t229139 = element(F6_95933, b_95936); (num(t229139) - num(element(F6_95933, a2_95935))); }); double uy_95939 = ({ Value t229140 = element(F6_95933, (b_95936 + 1.0)); (num(t229140) - num(element(F6_95933, (a2_95935 + 1.0)))); }); double uz_95940 = ({ Value t229141 = element(F6_95933, (b_95936 + 2.0)); (num(t229141) - num(element(F6_95933, (a2_95935 + 2.0)))); }); double vx_95941 = ({ Value t229142 = element(F6_95933, c2_95937); (num(t229142) - num(element(F6_95933, a2_95935))); }); double vy_95942 = ({ Value t229143 = element(F6_95933, (c2_95937 + 1.0)); (num(t229143) - num(element(F6_95933, (a2_95935 + 1.0)))); }); double vz_95943 = ({ Value t229144 = element(F6_95933, (c2_95937 + 2.0)); (num(t229144) - num(element(F6_95933, (a2_95935 + 2.0)))); }); double x_95944 = ((uy_95939 * vz_95943) - (uz_95940 * vy_95942)); double y_95945 = ((uz_95940 * vx_95941) - (ux_95938 * vz_95943)); double z_95946 = ((ux_95938 * vy_95942) - (uy_95939 * vx_95941)); double l_95947 = ({ const double t229145 = Jhypot({x_95944, y_95945, z_95946}); truthy(t229145) ? t229145 : 1.0; }); double far8_95948 = (((((ux_95938 * ux_95938) + (uz_95940 * uz_95940)) > 64.0) || (((vx_95941 * vx_95941) + (vz_95943 * vz_95943)) > 64.0)) ? 0.45 : 0.0);
{ double e_95949 = 0.0;
for (; (e_95949 < 3.0); (e_95949 = (e_95949 + 1.0))) {
{
double i_95950 = (a2_95935 + (e_95949 * 7.0));
double g_95951 = 0.0;
Value px3_95952 = ({ Value t229147 = element(F6_95933, i_95950); add(t229147, Value(((num(mx_95931) - num(element(F6_95933, i_95950))) * far8_95948))); }); Value pz_95953 = ({ Value t229148 = element(F6_95933, (i_95950 + 2.0)); add(t229148, Value(((num(mz_95932) - num(element(F6_95933, (i_95950 + 2.0)))) * far8_95948))); });
for (Walk t229149(lamps4_95928); t229149.next();) { Value q2_95954 = t229149.now();
{
double dx_95955 = (num(element(get(q2_95954, NM(124), SITE(143230)), 0.0)) - num(px3_95952)); double dy_95956 = Jmax(0.3, ({ Value t229150 = element(get(q2_95954, NM(124), SITE(143231)), 1.0); (num(t229150) - num(element(F6_95933, (i_95950 + 1.0)))); })); double dz_95957 = (num(element(get(q2_95954, NM(124), SITE(143232)), 2.0)) - num(pz_95953)); double r4_95958 = (((dx_95955 * dx_95955) + (dy_95956 * dy_95956)) + (dz_95957 * dz_95957));
(void)(g_95951 = (g_95951 + ((Jmax(0.0, ((((dx_95955 * x_95944) + (dy_95956 * y_95945)) + (dz_95957 * z_95946)) / l_95947)) * dy_95956) / (r4_95958 * r4_95958))));
}
}
(void)({ Value t229153 = get(L5_95926, NM(125), SITE(143233)); double t229154 = ((num(({ Value t229151 = n3_95927; add(t229151, Value(e_95949)); })) * 28.0) + 15.0); ({ const double t229152 = G.LITE_4280; put(t229153, Value(t229154), Value(t229152)); t229152; }); });
(void)({ const double t229158 = ({ double t229157 = G.TOP4_4279; Jmin(t229157, ({ double t229156 = G.BACK3_4277; (t229156 + (({ double t229155 = G.POWER2_4278; (t229155 * g_95951); }) * (truthy(far8_95948) ? 0.5 : 1.0))); })); }); put(F6_95933, Value((i_95950 + 4.0)), Value(t229158)); t229158; });
(void)({ const double t229159 = 0.0; put(F6_95933, Value((i_95950 + 5.0)), Value(t229159)); t229159; });
}
} }
}
} }
return undefined;
}
// dim10 132593
Value w16212(const Call& c) { (void)c;     Value c2_96771 = c[0]; Value f3_96772 = c[1]; 
return listed({Value((num(element(c2_96771, 0.0)) * num(f3_96772))), Value((num(element(c2_96771, 1.0)) * num(f3_96772))), Value((num(element(c2_96771, 2.0)) * num(f3_96772)))});
}
// wheels 132714
Value w16235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96884 = c[0]; Value d_96885 = c[1]; Value r4_96886 = c[2]; 
for (Walk t230417(l_96884); t230417.next();) { Value X_96887 = t230417.now();
{
(void)({ const Value t230418 = self; ({ const Value t230419[] = {X_96887, r4_96886, r4_96886, d_96885, get(G.C2_4379, NM(979), SITE(143958))}; invoke(t230418, NM(349), SITE(143959), t230419, uint32_t(5)); }); });
(void)({ const Value t230420 = self; ({ const Value t230421[] = {X_96887, r4_96886, Value((num(r4_96886) * 0.52)), Value((num(d_96885) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t230420, NM(349), SITE(143960), t230421, uint32_t(5)); }); });
}
}
return undefined;
}
// camper 132801
Value w16242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96940 = c[0]; Value d_96941 = c[1]; Value t230567 = c[2]; if (t230567.undef()) t230567 = get(G.C2_4379, NM(613), SITE(144036)); Value c2_96942 = t230567; 
(void)({ const Value t230568 = self; ({ const Value t230569[] = {X_96940, d_96941}; invoke(t230568, NM(81), SITE(144037), t230569, uint32_t(2)); }); });
Value D11_96943 = add(d_96941, Value(2.2));
(void)({ const Value t230570 = self; ({ const Value t230571[] = {X_96940, add(X_96940, Value(6.4)), d_96941, D11_96943, Value(0.45), Value(2.95), c2_96942}; invoke(t230570, NM(476), SITE(144038), t230571, uint32_t(7)); }); });
(void)({ const Value t230572 = self; ({ const Value t230573[] = {X_96940, add(X_96940, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_96941) - 0.015)), ({ const Value t230574[] = {({ const Value t230575 = self; ({ const Value t230576[] = {G.TENTS_4380}; invoke(t230575, NM(1128), SITE(144039), t230576, uint32_t(1)); }); }), Value(0.95)}; call(G.dim10_4378, undefined, t230574, uint32_t(2)); })}; invoke(t230572, NM(621), SITE(144040), t230573, uint32_t(6)); }); });
for (Walk t230577(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t230577.next();) { const Value t230578 = listOf(t230577.now()); Value a2_96944 = element(t230578, 0.0); Value b_96945 = element(t230578, 1.0);
(void)({ const Value t230579 = self; ({ const Value t230580[] = {add(X_96940, a2_96944), add(X_96940, b_96945), Value(1.65), Value(2.3), Value((num(d_96941) - 0.02)), get(G.C2_4379, NM(228), SITE(144041))}; invoke(t230579, NM(621), SITE(144042), t230580, uint32_t(6)); }); });
}
(void)({ const Value t230581 = self; ({ const Value t230582[] = {add(X_96940, Value(2.2)), add(X_96940, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_96941) - 0.02)), ({ const Value t230583[] = {c2_96942, Value(0.84)}; call(G.dim10_4378, undefined, t230583, uint32_t(2)); })}; invoke(t230581, NM(621), SITE(144043), t230582, uint32_t(6)); }); });
(void)({ const Value t230584 = self; ({ const Value t230585[] = {listed({add(X_96940, Value(1.5)), add(X_96940, Value(5.2))}), Value((num(d_96941) - 0.03)), Value(0.36)}; invoke(t230584, NM(1555), SITE(144044), t230585, uint32_t(3)); }); });
return undefined;
}
// function 133495
Value w16321(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97410 = c.fn->held_()[0];  Value X_97512 = c[0]; Value i_97513 = c[1]; Value h4_97514 = c[2]; 
double top3_97515 = ({ double t231690 = (0.35 + (0.5 * std::fabs(std::sin((num(X_97512) * 0.9))))); (t231690 + (0.1 * num(({ const Value t231689[] = {Value(1.0)}; call(h4_97514, undefined, t231689, uint32_t(1)); })))); }); Value c2_97516 = ({ const Value t231691[] = {listed({Value(152.0), Value(86.0), Value(62.0)}), Value((0.84 + (0.2 * num(call(h4_97514, undefined, nullptr, uint32_t(0))))))}; call(G.dim10_4378, undefined, t231691, uint32_t(2)); });
(void)f16305(X_97512, add(X_97512, Value(1.5)), 0.1, 0.5, 0.0, top3_97515, c2_97516, Value(1.0), K2_97410);
{ double y_97517 = 0.15;
for (; (y_97517 < (top3_97515 - 0.04)); (void)(y_97517 = (y_97517 + 0.16))) {
(void)({ const Value t231693 = K2_97410; ({ const Value t231694[] = {X_97512, add(X_97512, Value(1.5)), Value(y_97517), Value((y_97517 + 0.02)), Value(0.085), ({ const Value t231695[] = {c2_97516, Value(0.7)}; call(G.dim10_4378, undefined, t231695, uint32_t(2)); })}; invoke(t231693, NM(621), SITE(144524), t231694, uint32_t(6)); }); });
} }
{ double e_97518 = 0.0;
for (; (e_97518 < 3.0); (e_97518 = (e_97518 + 1.0))) {
(void)({ const Value t231697 = K2_97410; ({ const Value t231698[] = {({ Value t231699 = add(X_97512, Value(0.15)); add(t231699, Value((e_97518 * 0.5))); }), ({ Value t231700 = add(X_97512, Value(0.17)); add(t231700, Value((e_97518 * 0.5))); }), Value(0.0), Value(top3_97515), Value(0.085), ({ const Value t231701[] = {c2_97516, Value(0.74)}; call(G.dim10_4378, undefined, t231701, uint32_t(2)); })}; invoke(t231697, NM(621), SITE(144525), t231698, uint32_t(6)); }); });
} }
if (less(({ const Value t231702[] = {Value(2.0)}; call(h4_97514, undefined, t231702, uint32_t(1)); }), Value(0.3), 0)) {
{ double e_97519 = 0.0;
for (; (e_97519 < 3.0); (e_97519 = (e_97519 + 1.0))) {
(void)({ const Value t231704 = K2_97410; ({ const Value t231705[] = {({ Value t231706 = add(X_97512, Value(0.2)); add(t231706, Value((e_97519 * 0.3))); }), ({ Value t231707 = add(X_97512, Value(0.42)); add(t231707, Value((e_97519 * 0.3))); }), Value(0.0), Value(0.1), Value(0.0), Value((0.09 + (0.04 * e_97519))), ({ const Value t231708[] = {c2_97516, Value(1.1)}; call(G.dim10_4378, undefined, t231708, uint32_t(2)); })}; invoke(t231704, NM(476), SITE(144526), t231705, uint32_t(7)); }); });
} }
}
return undefined;
}
// up 133656
Value w16336(const Call& c) { (void)c;     Value X_97618 = c[0]; 
return (less(X_97618, Value(100.0), 0) ? TX(13856) : TX(2598));
}
// up 133933
Value w16346(const Call& c) { (void)c;      
return TX(13856);
}
// tools 135185
Value w16402(const Call& c) { (void)c;     Value sc_97936 = c[0]; Value L5_97937 = c[1]; Value at19_97938 = c[2]; Value out10_97939 = c[3]; 
Value a2_97940 = Value(function(w16403, "a2", 3, {sc_97936, out10_97939, at19_97938}, 2)); Value up6_97941 = Value(function(w16404, "up6", 2, {sc_97936, out10_97939}, 2));
return made(SHAPE(2274), {a2_97940, up6_97941, Value(function(w16406, "flat", 5, {L5_97937, a2_97940, sc_97936, out10_97939, at19_97938}, 2)), Value(function(w16407, "box", 7, {L5_97937, a2_97940, sc_97936, out10_97939, at19_97938}, 2))});
}
// function 135739
Value w16451(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98092 = c.fn->held_()[0]; Box* i_98149 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_98113 = c.fn->held_()[2]; const Value side8_98111 = c.fn->held_()[3];  Value v_98151 = c[0]; 
return Value((num(v_98151) * (0.9 + (0.3 * num(({ const Value t233655[] = {get(w_98092, NM(492), SITE(145664)), add(Value(6230.0), i_98149->v), s2_98113, side8_98111}; call(G.hash_268, undefined, t233655, uint32_t(4)); }))))));
}
// L5 135928
Value w16479(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_98281 = c.fn->held_()[0]; const Value h4_98278 = c.fn->held_()[1]; const Value s2_98282 = c.fn->held_()[2]; const Value f3_98279 = c.fn->held_()[3];  Value l_98287 = c[0]; 
double side8_98288 = (less(l_98287, Value(0.0), 0) ? (-1.0) : 1.0); Value Q6_98289 = ({ const Value t233824[] = {w_98281, h4_98278, Value(side8_98288)}; call(G.place32_3723, undefined, t233824, uint32_t(3)); });
return ({ const Value t233825 = Q6_98289; ({ const Value t233826[] = {((side8_98288 < 0.0) ? s2_98282 : Value((num(({ Value t233827 = get(h4_98278, NM(60), SITE(145821)); add(t233827, get(h4_98278, NM(129), SITE(145822))); })) - num(s2_98282)))), Value(Jmax(30.0, num(({ const Value t233828 = self; ({ const Value t233829[] = {Value(side8_98288), f3_98279, l_98287}; invoke(t233828, NM(3425), SITE(145823), t233829, uint32_t(3)); }); }))))}; invoke(t233825, NM(565), SITE(145824), t233826, uint32_t(2)); }); });
}
// bore 136042
Value w16505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98217 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_98412 = c[0]; Value t_98413 = c[1]; Value a2_98414 = c[2]; Value b_98415 = c[3]; 
if (((num(b_98415) - num(a2_98414)) < 0.3)) {
return undefined;
}
const Value t233980 = k_98412; needObject(t233980); Value L5_98416 = get(t233980, NM(207), SITE(145947)); Value F6_98417 = get(t233980, NM(586), SITE(145948)); Value pt_98418 = get(t233980, NM(3427), SITE(145949)); Value band7_98419 = get(t233980, NM(417), SITE(145950)); Value line10_98420 = get(t233980, NM(49), SITE(145951)); Value fine2_98421 = get(t233980, NM(285), SITE(145952)); Value out10_98422 = get(t233980, NM(143), SITE(145953)); Value S03_98423 = get(t233980, NM(3428), SITE(145954)); Value col_98424 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_98425 = ({ Value t233982 = G.TONE_4478; element(t233982, ({ const Value t233981 = get(t_98413, NM(373), SITE(145955)); truthy(t233981) ? t233981 : Value(0.0); })); }); Value l_98426 = ({ const Value t233983[] = {a2_98414, b_98415, Value((truthy(fine2_98421) ? 6.0 : 24.0))}; call(line10_98420, undefined, t233983, uint32_t(3)); }); Value A3_98428 = get(_Moon_98217->v, NM(3430), SITE(145956)); double N8_98430 = (truthy(fine2_98421) ? 24.0 : 12.0);
{
Value was_98438 = null;
for (Walk t233984(l_98426); t233984.next();) { Value s2_98439 = t233984.now();
{
Value f3_98440 = ({ const Value t233985[] = {s2_98439}; call(F6_98417, undefined, t233985, uint32_t(1)); }); Value P15_98441 = Value(array()); Value c2_98442 = Value(array()); Value w_98443 = Value(array());
{ double j_98444 = (-1.0);
for (; (j_98444 <= (N8_98430 + 1.0)); (j_98444 = (j_98444 + 1.0))) {
{
const Value t233988 = listOf(((j_98444 < 0.0) ? listed({Value((-8.3)), Value((-0.02))}) : ((j_98444 > N8_98430) ? listed({add(get(f3_98440, NM(1788), SITE(145957)), Value(1.4)), Value((-0.02))}) : ({ const Value t233987[] = {f3_98440, Value((j_98444 / N8_98430))}; call(A3_98428, undefined, t233987, uint32_t(2)); })))); Value o_98445 = element(t233988, 0.0); Value y_98446 = element(t233988, 1.0); double near15_98447 = (1.0 / (1.0 + (({ double t233989 = Jpow(num(add(o_98445, Value(3.75))), 2.0); (t233989 + Jpow((num(y_98446) - 6.0), 2.0)); }) / 6.0)));
(void)({ const Value t233990 = P15_98441; ({ const Value t233991[] = {({ const Value t233992[] = {f3_98440, o_98445, y_98446}; call(pt_98418, undefined, t233992, uint32_t(3)); })}; invoke(t233990, NM(2), SITE(145958), t233991, uint32_t(1)); }); });
(void)({ const Value t233993 = c2_98442; ({ const Value t233994[] = {f16506(f3_98440, ({ const Value t233995[] = {col_98424, add(({ const Value t233996[] = {Value(0.98), Value(0.6), ({ const Value t233997[] = {y_98446, Value(2.0), Value(6.9)}; call(G.ease_267, undefined, t233997, uint32_t(3)); })}; call(G.mix3_265, undefined, t233996, uint32_t(3)); }), Value((0.55 * near15_98447)))}; call(G.dim12_4476, undefined, t233995, uint32_t(2)); }), fine2_98421)}; invoke(t233993, NM(2), SITE(145959), t233994, uint32_t(1)); }); });
(void)({ const Value t233998 = w_98443; ({ const Value t233999[] = {listed({Value((1.0 + ((j_98444 < 0.0) ? 0.0 : ((j_98444 > N8_98430) ? 24.0 : (3.2 + ((17.6 * j_98444) / N8_98430)))))), Value((num(add(Value((3.0 + Jmod(num(S03_98423), 4000.0))), s2_98439)) - num(S03_98423)))})}; invoke(t233998, NM(2), SITE(145960), t233999, uint32_t(1)); }); });
}
} }
if (truthy(was_98438)) {
{ double j_98448 = 0.0;
for (; ({ double t234001 = (j_98448 + 1.0); less(Value(t234001), lengthOf(P15_98441, SITE(145961)), 0); }); (j_98448 = (j_98448 + 1.0))) {
{
Value q2_98449 = was_98438;
(void)({ const Value t234002 = L5_98416; ({ Arr* t234003 = array(4); t234003->push(({ Value t234004 = get(q2_98449, NM(876), SITE(145962)); element(t234004, j_98448); })); t234003->push(({ Value t234005 = get(q2_98449, NM(186), SITE(145963)); element(t234005, j_98448); })); t234003->push(Value(18.0)); spread(t234003, ({ Value t234006 = get(q2_98449, NM(4), SITE(145964)); element(t234006, j_98448); })); const Value t234003r = invoke(t234002, NM(716), SITE(145965), t234003->a, uint32_t(t234003->n)); keep(t234003); t234003r; }); });
(void)({ const Value t234007 = L5_98416; ({ Arr* t234008 = array(4); t234008->push(element(P15_98441, j_98448)); t234008->push(element(c2_98442, j_98448)); t234008->push(Value(18.0)); spread(t234008, element(w_98443, j_98448)); const Value t234008r = invoke(t234007, NM(716), SITE(145966), t234008->a, uint32_t(t234008->n)); keep(t234008); t234008r; }); });
(void)({ const Value t234009 = L5_98416; ({ Arr* t234010 = array(4); t234010->push(element(P15_98441, (j_98448 + 1.0))); t234010->push(element(c2_98442, (j_98448 + 1.0))); t234010->push(Value(18.0)); spread(t234010, element(w_98443, (j_98448 + 1.0))); const Value t234010r = invoke(t234009, NM(716), SITE(145967), t234010->a, uint32_t(t234010->n)); keep(t234010); t234010r; }); });
(void)({ const Value t234011 = L5_98416; ({ Arr* t234012 = array(4); t234012->push(({ Value t234013 = get(q2_98449, NM(876), SITE(145968)); element(t234013, j_98448); })); t234012->push(({ Value t234014 = get(q2_98449, NM(186), SITE(145969)); element(t234014, j_98448); })); t234012->push(Value(18.0)); spread(t234012, ({ Value t234015 = get(q2_98449, NM(4), SITE(145970)); element(t234015, j_98448); })); const Value t234012r = invoke(t234011, NM(716), SITE(145971), t234012->a, uint32_t(t234012->n)); keep(t234012); t234012r; }); });
(void)({ const Value t234016 = L5_98416; ({ Arr* t234017 = array(4); t234017->push(element(P15_98441, (j_98448 + 1.0))); t234017->push(element(c2_98442, (j_98448 + 1.0))); t234017->push(Value(18.0)); spread(t234017, element(w_98443, (j_98448 + 1.0))); const Value t234017r = invoke(t234016, NM(716), SITE(145972), t234017->a, uint32_t(t234017->n)); keep(t234017); t234017r; }); });
(void)({ const Value t234018 = L5_98416; ({ Arr* t234019 = array(4); t234019->push(({ Value t234020 = get(q2_98449, NM(876), SITE(145973)); element(t234020, (j_98448 + 1.0)); })); t234019->push(({ Value t234021 = get(q2_98449, NM(186), SITE(145974)); element(t234021, (j_98448 + 1.0)); })); t234019->push(Value(18.0)); spread(t234019, ({ Value t234022 = get(q2_98449, NM(4), SITE(145975)); element(t234022, (j_98448 + 1.0)); })); const Value t234019r = invoke(t234018, NM(716), SITE(145976), t234019->a, uint32_t(t234019->n)); keep(t234019); t234019r; }); });
}
} }
}
(void)(was_98438 = made(SHAPE(677), {P15_98441, c2_98442, w_98443}));
}
}
}
(void)({ const Value t234023[] = {l_98426, Value(function(w16508, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w16509, "", 1, {fine2_98421}, 2)), Value(18.0)}; call(band7_98419, undefined, t234023, uint32_t(7)); });
(void)({ const Value t234024[] = {l_98426, Value(function(w16510, "", 1, {}, 2)), Value(0.0), Value(function(w16511, "", 1, {}, 2)), Value(0.2), Value(function(w16512, "", 1, {fine2_98421}, 2)), Value(18.0)}; call(band7_98419, undefined, t234024, uint32_t(7)); });
(void)({ const Value t234025[] = {l_98426, Value(function(w16513, "", 1, {}, 2)), Value(0.0), Value(function(w16514, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_98419, undefined, t234025, uint32_t(7)); });
(void)({ const Value t234026[] = {l_98426, Value(function(w16515, "", 1, {}, 2)), Value(0.0), Value(function(w16516, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_98419, undefined, t234026, uint32_t(7)); });
(void)({ const Value t234027[] = {l_98426, Value(function(w16517, "", 1, {}, 2)), Value(0.0), Value(function(w16518, "", 1, {}, 2)), Value(0.2), Value(function(w16519, "", 1, {fine2_98421}, 2)), Value(18.0)}; call(band7_98419, undefined, t234027, uint32_t(7)); });
(void)({ const Value t234028[] = {l_98426, Value(function(w16520, "", 1, {}, 2)), Value(0.2), Value(function(w16521, "", 1, {}, 2)), Value(0.2), Value(function(w16522, "", 1, {fine2_98421}, 2)), Value(18.0)}; call(band7_98419, undefined, t234028, uint32_t(7)); });
if (!truthy(fine2_98421)) {
{
(void)({ const Value t234029[] = {l_98426, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t234030[] = {tone3_98425, Value(0.8)}; call(G.dim12_4476, undefined, t234030, uint32_t(2)); }), Value(2.0)}; call(band7_98419, undefined, t234029, uint32_t(7)); });
return undefined;
}
}
(void)({ const Value t234031[] = {l_98426, Value((-8.26)), Value(1.1), Value((-8.26)), Value(1.2), ({ const Value t234032[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim12_4476, undefined, t234032, uint32_t(2)); }), Value(18.0)}; call(band7_98419, undefined, t234031, uint32_t(7)); });
(void)({ const Value t234033[] = {l_98426, Value(function(w16523, "", 1, {}, 2)), Value(1.1), Value(function(w16524, "", 1, {}, 2)), Value(1.2), ({ const Value t234034[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim12_4476, undefined, t234034, uint32_t(2)); }), Value(18.0)}; call(band7_98419, undefined, t234033, uint32_t(7)); });

(void)f16525(0.105, 0.22, listed({Value(104.0), Value(80.0), Value(62.0)}), l_98426, F6_98417, L5_98416, fine2_98421, pt_98418, A3_98428);
(void)f16525(0.14, 0.13, listed({Value(112.0), Value(116.0), Value(120.0)}), l_98426, F6_98417, L5_98416, fine2_98421, pt_98418, A3_98428);
(void)f16525(0.89, 0.16, listed({Value(112.0), Value(116.0), Value(120.0)}), l_98426, F6_98417, L5_98416, fine2_98421, pt_98418, A3_98428);

{ double n3_98499 = std::ceil((num(a2_98414) / 4.0));
for (; ({ double t234036 = (n3_98499 * 4.0); (t234036 < (num(b_98415) - 0.7)); }); (n3_98499 = (n3_98499 + 1.0))) {
{
double s2_98500 = (n3_98499 * 4.0); Value f3_98501 = ({ const Value t234037[] = {Value(s2_98500)}; call(F6_98417, undefined, t234037, uint32_t(1)); });
if (truthy(Jmod(n3_98499, 3.0))) {
{
Value q3_98503 = f16506(f3_98501, listed({Value(80.0), Value(83.0), Value(90.0)}), fine2_98421);
(void)f16526(s2_98500, 0.12, 0.07, q3_98503, ({ const Value t234038[] = {q3_98503, Value(0.6)}; call(G.dim12_4476, undefined, t234038, uint32_t(2)); }), MISSING, F6_98417, N8_98430, L5_98416, pt_98418, A3_98428);
continue;
}
}
Value q2_98502 = f16506(f3_98501, ({ const Value t234039[] = {({ const Value t234040[] = {listed({Value(66.0), Value(68.0), Value(75.0)}), tone3_98425, Value(0.24)}; call(G.mixc11_4475, undefined, t234040, uint32_t(3)); }), Value(0.95)}; call(G.dim12_4476, undefined, t234039, uint32_t(2)); }), fine2_98421);
(void)f16526(s2_98500, 0.5, 0.2, q2_98502, ({ const Value t234041[] = {q2_98502, Value(0.66)}; call(G.dim12_4476, undefined, t234041, uint32_t(2)); }), MISSING, F6_98417, N8_98430, L5_98416, pt_98418, A3_98428);
if ((Jmod(n3_98499, 12.0) == 6.0)) {
(void)f16526((s2_98500 + 0.18), 0.12, 0.22, ({ const Value t234042[] = {tone3_98425, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.2)}; call(G.mixc11_4475, undefined, t234042, uint32_t(3)); }), null, 2.0, F6_98417, N8_98430, L5_98416, pt_98418, A3_98428);
}
for (Walk t234043(listed({listed({Value((-8.3)), Value(1.0)}), listed({add(get(f3_98501, NM(1788), SITE(145977)), Value(1.4)), Value((-1.0))})})); t234043.next();) { const Value t234044 = listOf(t234043.now()); Value o_98504 = element(t234044, 0.0); Value i_98505 = element(t234044, 1.0);
{
Value f4_98506 = ({ const Value t234045[] = {Value((s2_98500 - 0.02))}; call(F6_98417, undefined, t234045, uint32_t(1)); }); Value g_98507 = ({ const Value t234046[] = {Value((s2_98500 + 0.52))}; call(F6_98417, undefined, t234046, uint32_t(1)); }); Value x_98508 = add(o_98504, Value((num(i_98505) * 0.22))); Value c2_98509 = (less(i_98505, Value(0.0), 1) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(130.0), Value(226.0), Value(255.0)}));
(void)({ const Value t234047 = L5_98416; ({ const Value t234048[] = {({ const Value t234049[] = {f4_98506, x_98508, Value(0.62)}; call(pt_98418, undefined, t234049, uint32_t(3)); }), ({ const Value t234050[] = {g_98507, x_98508, Value(0.62)}; call(pt_98418, undefined, t234050, uint32_t(3)); }), ({ const Value t234051[] = {g_98507, x_98508, Value(0.8)}; call(pt_98418, undefined, t234051, uint32_t(3)); }), ({ const Value t234052[] = {f4_98506, x_98508, Value(0.8)}; call(pt_98418, undefined, t234052, uint32_t(3)); }), c2_98509, Value(2.0)}; invoke(t234047, NM(1749), SITE(145978), t234048, uint32_t(6)); }); });
(void)({ const Value t234053 = L5_98416; ({ const Value t234054[] = {({ const Value t234055[] = {f4_98506, o_98504, Value(0.62)}; call(pt_98418, undefined, t234055, uint32_t(3)); }), ({ const Value t234056[] = {f4_98506, x_98508, Value(0.62)}; call(pt_98418, undefined, t234056, uint32_t(3)); }), ({ const Value t234057[] = {f4_98506, x_98508, Value(0.8)}; call(pt_98418, undefined, t234057, uint32_t(3)); }), ({ const Value t234058[] = {f4_98506, o_98504, Value(0.8)}; call(pt_98418, undefined, t234058, uint32_t(3)); }), c2_98509, Value(2.0)}; invoke(t234053, NM(1749), SITE(145979), t234054, uint32_t(6)); }); });
}
}
}
} }
{ double s2_98510 = (std::ceil((num(a2_98414) / 24.0)) * 24.0);
for (; less(Value(s2_98510), b_98415, 0); (void)(s2_98510 = (s2_98510 + 24.0))) {
{
if ((less(Value((s2_98510 + 9.0)), b_98415, 1) || less(Value((s2_98510 - 1.0)), a2_98414, 0))) {
continue;
}
Value f3_98511 = ({ const Value t234060[] = {Value(s2_98510)}; call(F6_98417, undefined, t234060, uint32_t(1)); }); Value g_98512 = ({ const Value t234061[] = {Value((s2_98510 + 9.0))}; call(F6_98417, undefined, t234061, uint32_t(1)); });
(void)({ const Value t234062 = L5_98416; ({ const Value t234063[] = {({ const Value t234064[] = {f3_98511, Value((-4.5)), Value(6.0)}; call(pt_98418, undefined, t234064, uint32_t(3)); }), ({ const Value t234065[] = {f3_98511, Value((-3.0)), Value(6.0)}; call(pt_98418, undefined, t234065, uint32_t(3)); }), ({ const Value t234066[] = {g_98512, Value((-3.0)), Value(6.0)}; call(pt_98418, undefined, t234066, uint32_t(3)); }), ({ const Value t234067[] = {g_98512, Value((-4.5)), Value(6.0)}; call(pt_98418, undefined, t234067, uint32_t(3)); }), ({ const Value t234068[] = {tone3_98425, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc11_4475, undefined, t234068, uint32_t(3)); }), Value(2.0)}; invoke(t234062, NM(1749), SITE(145980), t234063, uint32_t(6)); }); });
(void)({ const Value t234069 = L5_98416; ({ const Value t234070[] = {({ const Value t234071[] = {f3_98511, Value((-4.5)), Value(6.0)}; call(pt_98418, undefined, t234071, uint32_t(3)); }), ({ const Value t234072[] = {f3_98511, Value((-3.0)), Value(6.0)}; call(pt_98418, undefined, t234072, uint32_t(3)); }), ({ const Value t234073[] = {f3_98511, Value((-3.0)), Value(6.12)}; call(pt_98418, undefined, t234073, uint32_t(3)); }), ({ const Value t234074[] = {f3_98511, Value((-4.5)), Value(6.12)}; call(pt_98418, undefined, t234074, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t234069, NM(1749), SITE(145981), t234070, uint32_t(6)); }); });
(void)({ const Value t234075 = get(out10_98422, NM(197), SITE(145982)); ({ const Value t234076[] = {made(SHAPE(678), {({ const Value t234077[] = {({ const Value t234078[] = {Value((s2_98510 + 4.0))}; call(F6_98417, undefined, t234078, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_98418, undefined, t234077, uint32_t(3)); }), Value(3.0), ({ const Value t234079 = tone3_98425; ({ const Value t234080[] = {Value(function(w16527, "", 1, {}, 2))}; invoke(t234079, NM(16), SITE(145983), t234080, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t234075, NM(2), SITE(145984), t234076, uint32_t(1)); }); });
}
} }
{ double s2_98514 = ((std::ceil(((num(a2_98414) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_98514), b_98415, 0); (void)(s2_98514 = (s2_98514 + 96.0))) {
{
if ((less(Value((s2_98514 - 3.0)), a2_98414, 0) || less(Value((s2_98514 + 3.0)), b_98415, 1))) {
continue;
}
Value l2_98515 = listed({Value((s2_98514 - 1.1)), Value((s2_98514 + 1.1))}); Value q2_98516 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t234082[] = {l2_98515, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band7_98419, undefined, t234082, uint32_t(7)); });
(void)({ const Value t234083[] = {listed({Value((s2_98514 - 0.8)), Value((s2_98514 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_98516, Value(2.0)}; call(band7_98419, undefined, t234083, uint32_t(7)); });
if (truthy(get(self, NM(522), SITE(145985)))) { (void)({ const Value t234084 = get(out10_98422, NM(197), SITE(145986)); ({ const Value t234085[] = {made(SHAPE(678), {({ const Value t234086[] = {({ const Value t234087[] = {Value(s2_98514)}; call(F6_98417, undefined, t234087, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_98418, undefined, t234086, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t234084, NM(2), SITE(145987), t234085, uint32_t(1)); }); });
 }
Value f3_98517 = ({ const Value t234088[] = {Value((s2_98514 - 1.1))}; call(F6_98417, undefined, t234088, uint32_t(1)); });
(void)({ const Value t234089 = L5_98416; ({ const Value t234090[] = {({ const Value t234091[] = {f3_98517, Value((-8.3)), Value(2.66)}; call(pt_98418, undefined, t234091, uint32_t(3)); }), ({ const Value t234092[] = {f3_98517, Value((-7.5)), Value(2.66)}; call(pt_98418, undefined, t234092, uint32_t(3)); }), ({ const Value t234093[] = {f3_98517, Value((-7.5)), Value(3.14)}; call(pt_98418, undefined, t234093, uint32_t(3)); }), ({ const Value t234094[] = {f3_98517, Value((-8.3)), Value(3.14)}; call(pt_98418, undefined, t234094, uint32_t(3)); }), q2_98516, Value(2.0)}; invoke(t234089, NM(1749), SITE(145988), t234090, uint32_t(6)); }); });
(void)({ const Value t234095 = get(out10_98422, NM(663), SITE(145989)); ({ const Value t234096[] = {made(SHAPE(2284), {TX(762), Value(true), ({ const Value t234098 = Value((({ double t234097 = s2_98514; (t234097 - num(get(t_98413, NM(103), SITE(145990)))); }) / 1000.0)); ({ const Value t234099[] = {Value(1.0)}; invoke(t234098, NM(437), SITE(145991), t234099, uint32_t(1)); }); }), Value(s2_98514), Value(1.0)})}; invoke(t234095, NM(2), SITE(145992), t234096, uint32_t(1)); }); });
}
} }
return undefined;
}
// pools 136574
Value w16662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99188 = c[0]; Value h4_99189 = c[1]; Value Q6_99190 = c[2]; Value l_99191 = c[3]; const Value t235076 = c[4]; needObject(t235076); Value z_99192 = get(t235076, NM(493), SITE(146520)); Value a2_99193 = c[5]; Value b_99194 = c[6]; 
double G22_99195 = 90.0; const Value t235077 = k_99188; needObject(t235077); Value L5_99196 = get(t235077, NM(207), SITE(146521)); Value F6_99197 = get(t235077, NM(586), SITE(146522)); Value pt_99198 = get(t235077, NM(3427), SITE(146523)); Value x02_99199 = (less(get(Q6_99190, NM(271), SITE(146526)), Value(0.0), 0) ? a2_99193 : Value((num(({ Value t235078 = get(h4_99189, NM(60), SITE(146524)); add(t235078, get(h4_99189, NM(129), SITE(146525))); })) - num(b_99194)))); Value x12_99200 = (less(get(Q6_99190, NM(271), SITE(146529)), Value(0.0), 0) ? b_99194 : Value((num(({ Value t235079 = get(h4_99189, NM(60), SITE(146527)); add(t235079, get(h4_99189, NM(129), SITE(146528))); })) - num(a2_99193))));
{ double i_99201 = std::floor((num(x02_99199) / G22_99195));
for (; ({ double t235081 = i_99201; (t235081 <= std::ceil((num(x12_99200) / G22_99195))); }); (i_99201 = (i_99201 + 1.0))) {
{
if (less(({ const Value t235082[] = {get(Q6_99190, NM(492), SITE(146530)), Value(7660.0), Value(i_99201)}; call(G.hash_268, undefined, t235082, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_99202 = ((i_99201 + 0.5) * G22_99195); double wd_99203 = (16.0 + (12.0 * num(({ const Value t235083[] = {get(Q6_99190, NM(492), SITE(146531)), Value(7661.0), Value(i_99201)}; call(G.hash_268, undefined, t235083, uint32_t(3)); }))));
if ((((less(Value(X_99202), x02_99199, 0) || less(Value(X_99202), x12_99200, 3)) || less(Value((X_99202 - wd_99203)), ({ const Value t235084 = Q6_99190; ({ const Value t235085[] = {z_99192}; invoke(t235084, NM(60), SITE(146532), t235085, uint32_t(1)); }); }), 0)) || less(Value((X_99202 + wd_99203)), ({ const Value t235086 = Q6_99190; ({ const Value t235087[] = {z_99192}; invoke(t235086, NM(129), SITE(146533), t235087, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_99204 = ({ Value t235088 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t235088, Jmod(std::fabs(i_99201), 3.0)); }); Value s2_99205 = ({ const Value t235089 = Q6_99190; ({ const Value t235090[] = {Value(X_99202)}; invoke(t235089, NM(103), SITE(146534), t235090, uint32_t(1)); }); }); Value f3_99206 = ({ const Value t235091[] = {s2_99205}; call(F6_99197, undefined, t235091, uint32_t(1)); }); Value o_99207 = ({ const Value t235092 = self; ({ const Value t235093[] = {get(Q6_99190, NM(271), SITE(146535)), f3_99206, z_99192}; invoke(t235092, NM(677), SITE(146536), t235093, uint32_t(3)); }); }); Value c2_99209 = f16663(Value(0.0), 0.0, (-0.22), pt_99198, f3_99206, o_99207);
{ double e_99215 = 0.0;
for (; (e_99215 < 18.0); (e_99215 = (e_99215 + 1.0))) {
{
double p_99216 = ((e_99215 / 18.0) * 6.2832); double q2_99217 = (((e_99215 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t235095 = L5_99196; ({ const Value t235096[] = {c2_99209, f16663(Value(p_99216), wd_99203, (-0.22), pt_99198, f3_99206, o_99207), f16663(Value(q2_99217), wd_99203, (-0.22), pt_99198, f3_99206, o_99207), c2_99209, ({ const Value t235097[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_99204, Value(0.42)}; call(G.mixc11_4475, undefined, t235097, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t235098[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_99204, Value(0.3)}; call(G.mixc11_4475, undefined, t235098, uint32_t(3)); })}; invoke(t235095, NM(1749), SITE(146537), t235096, uint32_t(11)); }); });
(void)({ const Value t235099 = L5_99196; ({ const Value t235100[] = {f16663(Value(p_99216), wd_99203, (-0.2), pt_99198, f3_99206, o_99207), f16663(Value(q2_99217), wd_99203, (-0.2), pt_99198, f3_99206, o_99207), f16663(Value(q2_99217), (wd_99203 + 0.8), (-0.1), pt_99198, f3_99206, o_99207), f16663(Value(p_99216), (wd_99203 + 0.8), (-0.1), pt_99198, f3_99206, o_99207), ({ const Value t235101[] = {col_99204, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc11_4475, undefined, t235101, uint32_t(3)); }), Value(2.0)}; invoke(t235099, NM(1749), SITE(146538), t235100, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(211), SITE(146539)))) {
for (Walk t235102(listed({Value(0.0), Value(1.57)})); t235102.next();) { Value e_99218 = t235102.now();
(void)({ const Value t235103 = self; ({ const Value t235104[] = {f16663(e_99218, wd_99203, 0.0, pt_99198, f3_99206, o_99207), f16663(add(e_99218, Value(3.1416)), wd_99203, 0.0, pt_99198, f3_99206, o_99207), f16663(add(e_99218, Value(3.1416)), (wd_99203 * 0.8), 9.0, pt_99198, f3_99206, o_99207), f16663(e_99218, (wd_99203 * 0.8), 9.0, pt_99198, f3_99206, o_99207), col_99204, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t235103, NM(1052), SITE(146540), t235104, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// function 139260
Value w16841(const Call& c) { (void)c;   const Value which_99951 = c.fn->held_()[0];  Value q2_99955 = c[0]; 
return Value(equal(get(q2_99955, NM(91), SITE(147586)), which_99951));
}
// japan 140514
Value w16866(const Call& c) { (void)c;     Value R6_100044 = c[0]; 
return (truthy(get(R6_100044, NM(1758), SITE(147797))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// stalls2 140732
Value w16889(const Call& c) { (void)c;     Value w_100086 = c[0]; Value X_100087 = c[1]; 
Value R6_100088 = ({ const Value t236729 = get(({ const Value t236727 = w_100086; ({ const Value t236728[] = {X_100087}; invoke(t236727, NM(480), SITE(147843), t236728, uint32_t(1)); }); }), NM(329), SITE(147844)); truthy(t236729) ? t236729 : Value(object()); });
return Value((equal(get(get(w_100086, NM(104), SITE(147849)), NM(80), SITE(147850)), TX(493)) ? (truthy(get(R6_100088, NM(1667), SITE(147845))) ? 5.6 : 0.0) : ((equal(get(get(w_100086, NM(104), SITE(147846)), NM(80), SITE(147847)), TX(509)) && !equal(get(R6_100088, NM(256), SITE(147848)), TX(53))) ? 7.3 : 0.0)));
}
// rises 141025
Value w16927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100250 = c[0]; Value side8_100251 = c[1]; Value o_100252 = c[2]; 
Value v_100253 = ({ const Value t237169 = self; ({ const Value t237170[] = {i_100250, side8_100251, o_100252}; invoke(t237169, NM(2303), SITE(148209), t237170, uint32_t(3)); }); });
if (equal(element(v_100253, 4.0), null)) {
{
Value a2_100254 = ({ const Value t237171 = self; ({ const Value t237172[] = {Value((num(i_100250) - 1.0)), side8_100251, o_100252}; invoke(t237171, NM(2303), SITE(148210), t237172, uint32_t(3)); }); }); Value b_100255 = ({ const Value t237173 = self; ({ const Value t237174[] = {add(i_100250, Value(1.0)), side8_100251, o_100252}; invoke(t237173, NM(2303), SITE(148211), t237174, uint32_t(3)); }); });
(void)({ const double t237184 = ({ double t237183 = std::fabs(({ Value t237179 = ({ const Value t237175 = self; ({ const Value t237176[] = {add(i_100250, Value(1.0)), side8_100251, o_100252}; invoke(t237175, NM(88), SITE(148212), t237176, uint32_t(3)); }); }); (num(t237179) - num(({ const Value t237177 = self; ({ const Value t237178[] = {Value((num(i_100250) - 1.0)), side8_100251, o_100252}; invoke(t237177, NM(88), SITE(148213), t237178, uint32_t(3)); }); }))); })); (t237183 / Jmax(20.0, ({ double t237182 = ({ Value t237180 = element(b_100255, 1.0); (num(t237180) - num(element(a2_100254, 1.0))); }); Jhypot(t237182, ({ Value t237181 = element(b_100255, 2.0); (num(t237181) - num(element(a2_100254, 2.0))); })); }))); }); put(v_100253, Value(4.0), Value(t237184)); t237184; });
}
}
return element(v_100253, 4.0);
}
// function 141494
Value w16996(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_100722 = c[0]; 
return ({ const Value t238395 = self; ({ const Value t238396[] = {i_100722}; invoke(t238395, NM(1136), SITE(149222), t238396, uint32_t(1)); }); });
}
// seaOf 141947
Value w17075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_101046 = c[0]; 
Value W9_101047 = get(get(get(self, NM(4), SITE(149652)), NM(104), SITE(149653)), NM(615), SITE(149654)); const Value t238805 = listOf(({ const Value t238803 = get(self, NM(4), SITE(149655)); ({ const Value t238804[] = {s2_101046}; invoke(t238803, NM(684), SITE(149656), t238804, uint32_t(1)); }); })); Value a2_101048 = element(t238805, 0.0); Value b_101049 = element(t238805, 1.0); Value G22_101050 = get(get(self, NM(104), SITE(149657)), NM(646), SITE(149658)); Value own9_101051 = ({ const Value t238812 = ({ Value t238807; t238807 = ({ const Value t238808 = get(element(G22_101050, a2_101048), NM(701), SITE(149659)); if (t238808.none()) goto L238806; get(t238808, NM(168), SITE(149660)); }); L238806: t238807; }); truthy(t238812) ? t238812 : ({ Value t238810; t238810 = ({ const Value t238811 = get(element(G22_101050, b_101049), NM(701), SITE(149661)); if (t238811.none()) goto L238809; get(t238811, NM(168), SITE(149662)); }); L238809: t238810; }); });
if (truthy(own9_101051)) {
return own9_101051;
}
return (truthy(W9_101047) ? ({ const Value t238815 = ({ const Value t238814 = ({ const Value t238813 = element(W9_101047, a2_101048); truthy(t238813) ? t238813 : element(W9_101047, b_101049); }); truthy(t238814) ? t238814 : element(W9_101047, TX(2)); }); truthy(t238815) ? t238815 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : (truthy(({ const Value t238816 = get(element(G22_101050, a2_101048), NM(701), SITE(149663)); truthy(t238816) ? t238816 : get(element(G22_101050, b_101049), NM(701), SITE(149664)); })) ? listed({Value(54.0), Value(90.0), Value(94.0)}) : listed({Value(38.0), Value(84.0), Value(100.0)})));
}
// pt 142990
Value f17232(Value v_102154, double y_102155, Value P15_102150, Value O2_102151, Value i_102092, Value out10_102093) { Globals& G = *now_; 
Value o3_102156 = ({ const Value t240940[] = {P15_102150, add(O2_102151, Value((num(get(i_102092, NM(271), SITE(151794))) * num(v_102154))))}; call(G.lay3_4147, undefined, t240940, uint32_t(2)); });
return listed({({ Value t240941 = get(P15_102150, NM(7), SITE(151795)); add(t240941, element(o3_102156, 0.0)); }), Value((({ Value t240942 = get(P15_102150, NM(542), SITE(151796)); (num(t240942) - num(get(out10_102093, NM(8), SITE(151797)))); }) + y_102155)), ({ Value t240943 = get(P15_102150, NM(493), SITE(151798)); add(t240943, element(o3_102156, 1.0)); })});
}
// mix11 143572
Value w17279(const Call& c) { (void)c;     Value a2_102397 = c[0]; Value b_102398 = c[1]; Value t_102399 = c[2]; 
return add(a2_102397, Value(((num(b_102398) - num(a2_102397)) * num(t_102399))));
}
// function 145155
Value w17377(const Call& c) { (void)c;   const double r4_102772 = num(c.fn->held_()[0]);  Value t_102776 = c[0]; 
return Value((num(t_102776) * r4_102772));
}
// function 145725
Value w17443(const Call& c) { (void)c;   const Value o_102977 = c.fn->held_()[0];  Value p_102979 = c[0]; 
Value m3_102980 = ({ const Value t243106 = o_102977; ({ const Value t243107[] = {get(p_102979, NM(1889), SITE(153836))}; invoke(t243106, NM(75), SITE(153837), t243107, uint32_t(1)); }); }); Value t_102981 = ({ const Value t243108 = o_102977; ({ const Value t243109[] = {get(p_102979, NM(1434), SITE(153838))}; invoke(t243108, NM(75), SITE(153839), t243109, uint32_t(1)); }); });
(void)({ const Value t243110 = o_102977; ({ const Value t243111[] = {get(p_102979, NM(1889), SITE(153840))}; invoke(t243110, NM(115), SITE(153841), t243111, uint32_t(1)); }); });
(void)({ const Value t243112 = o_102977; ({ const Value t243113[] = {get(p_102979, NM(1434), SITE(153842))}; invoke(t243112, NM(115), SITE(153843), t243113, uint32_t(1)); }); });
return ({ Obj* t243114 = object(3); copyInto(t243114, p_102979); t243114->put(NM(1889), m3_102980); t243114->put(NM(1434), t_102981); Value{t243114}; });
}
// function 146082
Value w17486(const Call& c) { (void)c;     Value h4_103153 = c[0]; 
return listed({h4_103153, Value(true)});
}
// function 146414
Value w17527(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_103429 = c.fn->held_()[0]; const Value S44_103445 = c.fn->held_()[1]; const Value time_103432 = c.fn->held_()[2]; const Value spot7_103433 = c.fn->held_()[3]; const double jr_103446 = num(c.fn->held_()[4]);  Value g_103447 = c[0]; Value k_103448 = c[1]; 
if ((less(g_103447, Value((num(s2_103429) - 4.0)), 0) || less(g_103447, add(s2_103429, Value(900.0)), 1))) {
return undefined;
}
Value o_103449 = element(get(S44_103445, NM(171), SITE(154571)), k_103448); bool move3_103450 = (std::fabs(num(element(get(S44_103445, NM(296), SITE(154572)), k_103448))) > 0.01); double n3_103451 = (less(o_103449, Value(0.97), 1) ? 0.0 : ((move3_103450 || less(o_103449, Value(0.0), 1)) ? 1.0 : 2.0)); bool on14_103452 = (!(n3_103451 == 1.0) || (Jmod((num(time_103432) * 3.0), 1.0) < 0.6)); Value C7_103453 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_103451); double near15_103454 = (1.0 - num(({ const Value t244059[] = {Value((num(g_103447) - num(s2_103429))), Value(40.0), Value(300.0)}; call(G.ease_267, undefined, t244059, uint32_t(3)); })));
{ double j_103455 = 0.0;
for (; (j_103455 < 3.0); (j_103455 = (j_103455 + 1.0))) {
{
bool lit8_103456 = ((j_103455 == n3_103451) && on14_103452); Value c2_103457 = ({ Value t244061 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t244061, j_103455); });
(void)({ const Value t244062[] = {Value((num(g_103447) - 1.17)), Value(((j_103455 - 1.0) * 0.58)), Value(5.9), Value((lit8_103456 ? 0.24 : 0.17)), c2_103457, Value((lit8_103456 ? 1.0 : 0.1))}; call(spot7_103433, undefined, t244062, uint32_t(6)); });
(void)({ const Value t244063[] = {Value((num(g_103447) - 1.06)), Value((jr_103446 - 0.02)), Value((2.4 + (j_103455 * 0.56))), Value((lit8_103456 ? 0.22 : 0.15)), c2_103457, Value((lit8_103456 ? 1.0 : 0.1))}; call(spot7_103433, undefined, t244063, uint32_t(6)); });
if (lit8_103456) {
{
(void)({ const Value t244064[] = {Value((num(g_103447) - 1.2)), Value(((j_103455 - 1.0) * 0.58)), Value(5.9), ({ const Value t244065[] = {Value(1.6), Value(0.8), Value(near15_103454)}; call(G.mix3_265, undefined, t244065, uint32_t(3)); }), c2_103457, Value(0.5)}; call(spot7_103433, undefined, t244064, uint32_t(6)); });
(void)({ const Value t244066[] = {Value((num(g_103447) - 1.1)), Value((jr_103446 - 0.02)), Value((2.4 + (j_103455 * 0.56))), Value(1.1), c2_103457, Value(0.4)}; call(spot7_103433, undefined, t244066, uint32_t(6)); });
}
}
}
} }
(void)({ C7_103453; undefined; });
return undefined;
}
// far8 148615
Value f17663(Value c2_104297, double k_104298, Value K2_104286, Value L5_104287) { 
return ({ const Value t246325 = K2_104286; ({ const Value t246326[] = {c2_104297, get(L5_104287, NM(579), SITE(156572)), Value(k_104298)}; invoke(t246325, NM(556), SITE(156573), t246326, uint32_t(3)); }); });
}
// matrix 148626
Value w17667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_104309 = c[0]; 
double k__104310 = ({ double t246346 = (0.3 * num(({ const Value t246344 = get(L5_104309, NM(863), SITE(156590)); truthy(t246344) ? t246344 : Value(0.0); }))); (t246346 * (1.0 - (0.8 * num(({ const Value t246345 = get(L5_104309, NM(145), SITE(156591)); truthy(t246345) ? t246345 : Value(0.0); }))))); }); Value S44_104311 = (truthy(get(L5_104309, NM(524), SITE(156595))) ? ({ const Value t246347 = get(L5_104309, NM(579), SITE(156592)); ({ const Value t246348[] = {Value(function(w17668, "", 2, {L5_104309}, 2))}; invoke(t246347, NM(16), SITE(156593), t246348, uint32_t(1)); }); }) : get(L5_104309, NM(579), SITE(156594))); Value z_104313 = f17669(listed({Value(0.0), Value(0.0), Value(0.0)}), L5_104309, k__104310, S44_104311); Value m3_104314 = ({ const Value t246350 = self; Value t246349 = get(t246350, NM(66), SITE(156596)); if (!truthy(t246349)) { t246349 = ({ const Value t246351[] = {Value(16.0)}; construct(global(NM(205), SITE(156598)), t246351, uint32_t(1)); }); set(t246350, NM(66), t246349, SITE(156597)); } t246349; });
(void)({ const Value t246352 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t246353[] = {Value(function(w17671, "", 2, {z_104313, m3_104314, L5_104309, Value(k__104310), S44_104311}, 2))}; invoke(t246352, NM(21), SITE(156599), t246353, uint32_t(1)); }); });
{ double k_104324 = 0.0;
for (; (k_104324 < 3.0); (k_104324 = (k_104324 + 1.0))) {
(void)({ double t246356 = (12.0 + k_104324); ({ const double t246355 = (num(element(z_104313, k_104324)) / 255.0); put(m3_104314, Value(t246356), Value(t246355)); t246355; }); });
} }
(void)({ const double t246357 = 1.0; put(m3_104314, Value(15.0), Value(t246357)); t246357; });
return m3_104314;
}
// function 148885
Value w17690(const Call& c) { (void)c;     Value a2_104517 = c[0]; Value b_104518 = c[1]; 
return Value(({ Value t247326 = get(b_104518, NM(103), SITE(157479)); (num(t247326) - num(get(a2_104517, NM(103), SITE(157480)))); }));
}
// front7 149477
Value f17750(Value q2_104864) { 
Value l_104865 = ({ const Value t248150 = ({ Value t248147; t248147 = ({ const Value t248148 = get(get(q2_104864, NM(124), SITE(158222)), NM(149), SITE(158223)); if (t248148.none()) goto L248146; ({ const Value t248149[] = {Value(function(w17751, "", 1, {}, 2))}; invoke(t248148, NM(70), SITE(158224), t248149, uint32_t(1)); }); }); L248146: t248147; }); truthy(t248150) ? t248150 : Value(array()); }); Value low9_104866 = ({ const Value t248153 = ({ const Value t248151 = l_104865; ({ const Value t248152[] = {Value(function(w17752, "", 1, {}, 2))}; invoke(t248151, NM(208), SITE(158225), t248152, uint32_t(1)); }); }); truthy(t248153) ? t248153 : element(l_104865, 0.0); });
return (truthy(low9_104866) ? made(SHAPE(2410), {Value(((std::fabs(num(get(low9_104866, NM(7), SITE(158227)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_104866, NM(7), SITE(158226)))))), get(low9_104866, NM(8), SITE(158228)), Value((num(get(get(q2_104864, NM(124), SITE(158229)), NM(85), SITE(158230))) / 2.0))}) : made(SHAPE(2410), {Value((num(get(get(q2_104864, NM(124), SITE(158231)), NM(4), SITE(158232))) * 0.36)), Value(0.66), Value((num(get(get(q2_104864, NM(124), SITE(158233)), NM(85), SITE(158234))) / 2.0))}));
}
// constructor 149790
Value w17796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t248519 = call(G.sheet6_4960, undefined, nullptr, uint32_t(0)); set(self, NM(158), t248519, SITE(158483)); t248519; });
(void)({ const Value t248520 = call(G.sheet6_4960, undefined, nullptr, uint32_t(0)); set(self, NM(68), t248520, SITE(158484)); t248520; });
(void)({ const Value t248521 = call(G.sheet6_4960, undefined, nullptr, uint32_t(0)); set(self, NM(3697), t248521, SITE(158485)); t248521; });
(void)({ const Value t248522 = call(G.sheet6_4960, undefined, nullptr, uint32_t(0)); set(self, NM(3698), t248522, SITE(158486)); t248522; });
(void)({ const Value t248523 = call(G.sheet6_4960, undefined, nullptr, uint32_t(0)); set(self, NM(456), t248523, SITE(158487)); t248523; });
(void)({ const Value t248524 = call(G.sheet6_4960, undefined, nullptr, uint32_t(0)); set(self, NM(3699), t248524, SITE(158488)); t248524; });
(void)({ const double t248525 = 1.0; set(self, NM(1191), Value(t248525), SITE(158489)); t248525; });
(void)({ const Value t248526 = TX(2); set(self, NM(3700), t248526, SITE(158490)); t248526; });
(void)({ const Value t248527 = construct(G.Clock_4971, nullptr, uint32_t(0)); set(self, NM(2211), t248527, SITE(158491)); t248527; });
(void)({ const Value t248529 = ({ const Value t248528[] = {G.chief_236}; construct(G.Clocks_237, t248528, uint32_t(1)); }); set(self, NM(2357), t248529, SITE(158492)); t248529; });
(void)({ const Value t248530 = TX(2); set(self, NM(1305), t248530, SITE(158493)); t248530; });
(void)({ const double t248531 = 0.0; set(self, NM(81), Value(t248531), SITE(158494)); t248531; });
return self;
}
// function 149898
Value w17805(const Call& c) { (void)c;      
return Value(0.755);
}
// function 150632
Value w17856(const Call& c) { (void)c;     Value v_105620 = c[0]; 
return Value(double(i32(num(v_105620)) >> (u32(3.0) & 31)));
}
// next 151435
Value w17925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t250363 = get(self, NM(171), SITE(159952)); ({ const Value t250364[] = {get(self, NM(103), SITE(159953))}; invoke(t250363, NM(76), SITE(159954), t250364, uint32_t(1)); }); });
(void)({ const Value t250365 = get(self, NM(7), SITE(159955)); set(self, NM(321), t250365, SITE(159956)); t250365; });
(void)({ const Value t250366 = get(self, NM(169), SITE(159957)); set(self, NM(3731), t250366, SITE(159958)); t250366; });
({ const Value t250367 = self; const Value t250369 = get(t250367, NM(152), SITE(159959)); const double t250370 = (num(t250369) + 1.0); set(t250367, NM(152), Value(t250370), SITE(159960)); t250370; });
(void)({ const double t250371 = 0.0; set(self, NM(174), Value(t250371), SITE(159961)); t250371; });
Value p_105894 = ({ const Value t250373 = ({ Value t250372 = get(self, NM(806), SITE(159962)); element(t250372, get(self, NM(152), SITE(159963))); }); set(self, NM(124), t250373, SITE(159964)); t250373; });
if (truthy(({ const Value t250374 = p_105894; !truthy(t250374) ? t250374 : Value(equal(get(p_105894, NM(1127), SITE(159965)), TX(501))); }))) {
(void)({ const Value t250375 = self; ({ const Value t250376[] = {p_105894}; invoke(t250375, NM(142), SITE(159966), t250376, uint32_t(1)); }); });
}
return undefined;
}
// floor 154560
Value w18122(const Call& c) { (void)c;   const Value foot8_107340 = c.fn->held_()[0]; const Value box11_107338 = c.fn->held_()[1];  Value a2_107347 = c[0]; Value b_107348 = c[1]; 
return Value(((less(b_107348, Value(0.06), 0) || less(a2_107347, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t254671 = add(foot8_107340, Value(2.0)); (num(t254671) / num(get(box11_107338, NM(140), SITE(163767)))); }))));
}
// wide 154572
Value w18123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107349 = c[0]; Value box11_107350 = c[1]; Value q2_107351 = c[2]; 
double more8_107352 = (truthy(get(q2_107351, NM(680), SITE(163768))) ? 0.5 : 1.0); double base11_107353 = (truthy(get(q2_107351, NM(260), SITE(163769))) ? 0.33 : 0.29); Value C7_107354 = ({ const bool t254675 = equal(get(q2_107351, NM(1456), SITE(163770)), Value(2.0)); !t254675 ? Value(t254675) : ({ Value t254673; t254673 = ({ const Value t254674 = element(G.ENDS_940, i_107349); if (t254674.none()) goto L254672; get(t254674, NM(1573), SITE(163771)); }); L254672: t254673; }); });
if (!truthy(C7_107354)) {
return Value((base11_107353 + (more8_107352 * (equal(get(q2_107351, NM(1456), SITE(163777)), Value(0.0)) ? (truthy(get(q2_107351, NM(260), SITE(163773))) ? 0.11 : ((equal(i_107349, Value(15.0)) && !truthy(get(q2_107351, NM(680), SITE(163772)))) ? 0.012 : 0.025)) : (truthy(({ const bool t254677 = equal(get(q2_107351, NM(1456), SITE(163776)), Value(1.0)); !t254677 ? Value(t254677) : ({ const Value t254676[] = {i_107349}; call(G.lensOf_4995, undefined, t254676, uint32_t(1)); }); })) ? (truthy(get(q2_107351, NM(260), SITE(163774))) ? 0.09 : 0.07) : (truthy(get(q2_107351, NM(260), SITE(163775))) ? 0.17 : 0.13))))));
}
return ({ const Value t254678[] = {Value(({ double t254682 = (-num(({ const Value t254679 = G.Cab_4981; ({ const Value t254680[] = {i_107349, box11_107350, ({ const Value t254681[] = {box11_107350}; call(G.scaleOf_5103, undefined, t254681, uint32_t(1)); }), q2_107351}; invoke(t254679, NM(3835), SITE(163778), t254680, uint32_t(4)); }); }))); (t254682 / num(get(box11_107350, NM(140), SITE(163779)))); })), Value(base11_107353), Value((truthy(get(q2_107351, NM(260), SITE(163780))) ? 0.48 : 0.42))}; call(G.clamp21_5101, undefined, t254678, uint32_t(3)); });
}
// function 154947
Value w18170(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107623 = c[0]; Value i_107624 = c[1]; Value L5_107625 = c[2]; 
return Value(!truthy(({ const Value t255786 = get(G.HUD_71, NM(2235), SITE(164951)); ({ const Value t255787[] = {(equal(element(q2_107623, 0.0), TX(5196)) ? TX(5406) : element(listed({TX(5431), TX(3023), TX(2863), TX(199)}), i_107624))}; invoke(t255786, NM(443), SITE(164952), t255787, uint32_t(1)); }); })));
}
// function 155007
Value w18174(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_107591 = c.fn->held_()[0]; const Value x_107549 = c.fn->held_()[1]; const Value plain12_107635 = c.fn->held_()[2]; const Value X_107587 = c.fn->held_()[3]; const Value w_107550 = c.fn->held_()[4]; const Value end2_107554 = c.fn->held_()[5]; const double k_107585 = num(c.fn->held_()[6]); const double m0_107634 = num(c.fn->held_()[7]); const double eye5_107586 = num(c.fn->held_()[8]); const double thin4_107632 = num(c.fn->held_()[9]); const Value smear_107631 = c.fn->held_()[10]; const Value FIN_107553 = c.fn->held_()[11];  Value y_107640 = c[0]; Value l_107641 = c[1]; 
(void)({ const Value t255956 = (truthy(ve_107591) ? ({ const Value t255955[] = {get(get(ve_107591, NM(1195), SITE(165120)), NM(36), SITE(165121)), Value((truthy(l_107641) ? 0.45 : 0.7))}; call(G.css2_2554, undefined, t255955, uint32_t(2)); }) : (truthy(l_107641) ? TX(792) : TX(2924))); set(x_107549, NM(27), t255956, SITE(165122)); t255956; });
if (!truthy(plain12_107635)) {
(void)({ const Value t255957 = x_107549; ({ const Value t255958[] = {Value(Jmax(0.0, f18172(Value((-G.BACK6_5113)), eye5_107586, k_107585))), y_107640, Value(({ double t255959 = Jmin(num(w_107550), f18172(end2_107554, eye5_107586, k_107585)); (t255959 - Jmax(0.0, f18172(Value((-G.BACK6_5113)), eye5_107586, k_107585))); })), Value(1.0)}; invoke(t255957, NM(46), SITE(165123), t255958, uint32_t(4)); }); });
}
if ((((f18172(Value((-7.0)), eye5_107586, k_107585) > 0.0) && !truthy(({ const Value t255966 = ({ Value t255961; t255961 = get(({ const Value t255962 = ve_107591; if (t255962.none()) goto L255960; get(t255962, NM(640), SITE(165124)); }), NM(2019), SITE(165125)); L255960: t255961; }); truthy(t255966) ? t255966 : Value(equal(({ Value t255964; t255964 = get(({ const Value t255965 = ve_107591; if (t255965.none()) goto L255963; get(t255965, NM(640), SITE(165126)); }), NM(2020), SITE(165127)); L255963: t255964; }), Value(0.0))); }))) && !less(({ Value t255968; t255968 = ({ const Value t255970 = ({ const Value t255969 = ve_107591; if (t255969.none()) goto L255967; get(t255969, NM(501), SITE(165128)); }); if (t255970.none()) goto L255967; get(t255970, NM(1385), SITE(165129)); }); L255967: t255968; }), Value(0.15), 1))) {
{
(void)({ const Value t255971 = TX(14094); set(x_107549, NM(27), t255971, SITE(165130)); t255971; });
(void)({ const Value t255972 = x_107549; ({ const Value t255973[] = {Value(f18172(Value((-13.0)), eye5_107586, k_107585)), add(y_107640, Value(1.0)), Value((6.0 * k_107585)), Value(3.0)}; invoke(t255972, NM(46), SITE(165131), t255973, uint32_t(4)); }); });
{ double q2_107642 = 0.0;
for (; (q2_107642 < 4.0); (q2_107642 = (q2_107642 + 1.0))) {
{
(void)({ const Value t255975 = TX(14095); set(x_107549, NM(27), t255975, SITE(165132)); t255975; });
(void)({ const Value t255976 = x_107549; ({ const Value t255977[] = {Value(f18172(Value(((-12.6) + (q2_107642 * 1.5))), eye5_107586, k_107585)), add(y_107640, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_107642) & i32(1.0)))) * k_107585)), Value(1.0)}; invoke(t255976, NM(46), SITE(165133), t255977, uint32_t(4)); }); });
}
} }
}
}
{ double m3_107643 = m0_107634;
for (; ({ double t255979 = m3_107643; (t255979 < ((eye5_107586 + (num(w_107550) / k_107585)) + 5.0)); }); (void)(m3_107643 = (m3_107643 + 5.0))) {
if ((({ double t255980 = m3_107643; (t255980 >= (-G.BACK6_5113)); }) && less(Value(m3_107643), end2_107554, 2))) {
{
bool big4_107644 = (Jmod(m3_107643, 20.0) == 0.0);
(void)({ const Value t255982 = (truthy(ve_107591) ? ({ const Value t255981[] = {get(get(ve_107591, NM(1195), SITE(165134)), NM(36), SITE(165135)), Value((big4_107644 ? 0.9 : 0.4))}; call(G.css2_2554, undefined, t255981, uint32_t(2)); }) : (big4_107644 ? TX(2773) : TX(792))); set(x_107549, NM(27), t255982, SITE(165136)); t255982; });
(void)({ const double t255983 = thin4_107632; set(x_107549, NM(30), Value(t255983), SITE(165137)); t255983; });
if (!truthy(plain12_107635)) {
(void)({ const Value t255984 = x_107549; ({ const Value t255985[] = {Value(({ double t255986 = f18172(Value(m3_107643), eye5_107586, k_107585); (t255986 - (num(smear_107631) / 2.0)); })), add(y_107640, Value(1.0)), add(Value(1.0), smear_107631), Value((big4_107644 ? 7.0 : 4.0))}; invoke(t255984, NM(46), SITE(165138), t255985, uint32_t(4)); }); });
}
(void)({ const double t255987 = 1.0; set(x_107549, NM(30), Value(t255987), SITE(165139)); t255987; });
if (truthy(({ const bool t255989 = (((big4_107644 && (Jmod(m3_107643, 100.0) == 0.0)) && (m3_107643 > 0.0)) && ({ double t255988 = m3_107643; (t255988 < (num(FIN_107553) - 4.0)); })); !t255989 ? Value(t255989) : l_107641; }))) {
{
(void)({ const Value t255991 = ({ const Value t255990[] = {Value(11.0)}; call(G.F_31, undefined, t255990, uint32_t(1)); }); set(x_107549, NM(26), t255991, SITE(165140)); t255991; });
if (truthy(ve_107591)) {
(void)({ const Value t255992 = ve_107591; ({ const Value t255993[] = {x_107549, add(Value(m3_107643), TX(1964)), Value((f18172(Value(m3_107643), eye5_107586, k_107585) + 4.0)), Value((num(y_107640) - 4.0)), get(G.C_30, NM(211), SITE(165141))}; invoke(t255992, NM(39), SITE(165142), t255993, uint32_t(5)); }); });
} else {
{
(void)({ const Value t255994 = get(G.C_30, NM(215), SITE(165143)); set(x_107549, NM(27), t255994, SITE(165144)); t255994; });
(void)({ const Value t255995 = x_107549; ({ const Value t255996[] = {add(Value(m3_107643), TX(1964)), Value((f18172(Value(m3_107643), eye5_107586, k_107585) + 4.0)), Value((num(y_107640) - 4.0))}; invoke(t255995, NM(33), SITE(165145), t255996, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// side 156019
Value w18285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t256945 = c[0]; if (t256945.undef()) t256945 = ({ const Value t256946 = get(self, NM(476), SITE(166080)); ({ const Value t256947[] = {TX(14249)}; invoke(t256946, NM(2574), SITE(166081), t256947, uint32_t(1)); }); }); Value el2_107989 = t256945; Value t256948 = c[1]; if (t256948.undef()) t256948 = get(self, NM(495), SITE(166082)); Value i_107990 = t256948; 
Value p_107991 = ({ const Value t256949 = el2_107989; !truthy(t256949) ? t256949 : f5402(el2_107989, i_107990, made(SHAPE(2527), {Value(50.0), Value(true), Value(function(w18286, "again", 0, {self}, 2))})); });
if (!truthy(p_107991)) {
return undefined;
}
const Value t256950 = p_107991; needObject(t256950); Value x_107992 = get(t256950, NM(7), SITE(166083)); Value k_107993 = get(t256950, NM(152), SITE(166084)); Value w_107994 = get(t256950, NM(4), SITE(166085)); Value h4_107995 = get(t256950, NM(140), SITE(166086)); Value a2_107996 = get(t256950, NM(60), SITE(166087)); Value q2_107997 = get(t256950, NM(806), SITE(166088)); Value l_107998 = get(t256950, NM(117), SITE(166089)); double x02_107999 = ({ double t256951 = ((num(w_107994) - ((num(q2_107997) - num(l_107998)) * num(k_107993))) / 2.0); (t256951 - (num(l_107998) * num(k_107993))); }); double y_108000 = (num(h4_107995) - 19.0); bool ft_108001 = less(get(G.U_21, NM(152), SITE(166090)), Value(1.0), 0);
(void)({ const Value t256952 = get(G.C_30, NM(1621), SITE(166091)); set(x_107992, NM(289), t256952, SITE(166092)); t256952; });
double A3_108003 = (x02_107999 + (num(get(element(get(a2_107996, NM(236), SITE(166093)), 0.0), NM(7), SITE(166094))) * num(k_107993))); double B14_108004 = (x02_107999 + (num(get(({ Value t256953 = get(a2_107996, NM(236), SITE(166095)); element(t256953, (num(lengthOf(get(a2_107996, NM(236), SITE(166096)), SITE(166097))) - 1.0)); }), NM(7), SITE(166098))) * num(k_107993)));
(void)({ const double t256954 = 1.0; set(x_107992, NM(290), Value(t256954), SITE(166099)); t256954; });
if ((B14_108004 > A3_108003)) {
{
(void)({ const Value t256955 = x_107992; invoke(t256955, NM(119), SITE(166100), nullptr, uint32_t(0)); });
for (Walk t256956(listed({Value(A3_108003), Value(B14_108004)})); t256956.next();) { Value p2_108009 = t256956.now();
{
(void)({ const Value t256957 = x_107992; ({ const Value t256958[] = {p2_108009, Value((y_108000 + 3.0))}; invoke(t256957, NM(326), SITE(166101), t256958, uint32_t(2)); }); });
(void)({ const Value t256959 = x_107992; ({ const Value t256960[] = {p2_108009, Value((y_108000 + 14.0))}; invoke(t256959, NM(276), SITE(166102), t256960, uint32_t(2)); }); });
}
}
(void)({ const Value t256961 = x_107992; ({ const Value t256962[] = {Value(A3_108003), Value((y_108000 + 9.0))}; invoke(t256961, NM(326), SITE(166103), t256962, uint32_t(2)); }); });
(void)({ const Value t256963 = x_107992; ({ const Value t256964[] = {Value(B14_108004), Value((y_108000 + 9.0))}; invoke(t256963, NM(276), SITE(166104), t256964, uint32_t(2)); }); });
(void)({ const Value t256965 = x_107992; invoke(t256965, NM(291), SITE(166105), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t256967 = ({ const Value t256966[] = {Value(12.0)}; call(G.F_31, undefined, t256966, uint32_t(1)); }); set(x_107992, NM(26), t256967, SITE(166106)); t256967; });
(void)({ const Value t256968 = TX(11); set(x_107992, NM(31), t256968, SITE(166107)); t256968; });
Value s2_108005 = f18287(({ const Value t256972 = ({ const Value t256969[] = {i_107990}; call(G.base8_5124, undefined, t256969, uint32_t(1)); }); truthy(t256972) ? t256972 : Value(std::fabs(({ Value t256971 = get(({ Value t256970 = get(a2_107996, NM(236), SITE(166108)); element(t256970, (num(lengthOf(get(a2_107996, NM(236), SITE(166109)), SITE(166110))) - 1.0)); }), NM(7), SITE(166111)); (num(t256971) - num(get(element(get(a2_107996, NM(236), SITE(166112)), 0.0), NM(7), SITE(166113)))); }))); }), ft_108001); Value tw_108006 = add(get(({ const Value t256973 = x_107992; ({ const Value t256974[] = {s2_108005}; invoke(t256973, NM(28), SITE(166114), t256974, uint32_t(1)); }); }), NM(29), SITE(166115)), Value(10.0));
if ((B14_108004 > A3_108003)) {
{
(void)({ const Value t256975 = x_107992; ({ const Value t256976[] = {Value((((A3_108003 + B14_108004) / 2.0) - (num(tw_108006) / 2.0))), Value((y_108000 + 2.0)), tw_108006, Value(15.0)}; invoke(t256975, NM(1927), SITE(166116), t256976, uint32_t(4)); }); });
(void)({ const Value t256977 = get(G.C_30, NM(215), SITE(166117)); set(x_107992, NM(27), t256977, SITE(166118)); t256977; });
(void)({ const Value t256978 = x_107992; ({ const Value t256979[] = {s2_108005, Value(((A3_108003 + B14_108004) / 2.0)), Value((y_108000 + 13.0))}; invoke(t256978, NM(33), SITE(166119), t256979, uint32_t(3)); }); });
}
}
(void)({ const Value t256980 = get(G.C_30, NM(215), SITE(166120)); set(x_107992, NM(27), t256980, SITE(166121)); t256980; });
(void)({ const Value t256981 = TX(9); set(x_107992, NM(31), t256981, SITE(166122)); t256981; });
(void)({ const Value t256982 = x_107992; ({ const Value t256983[] = {glue({f18287(({ const Value t256985 = ({ const Value t256984[] = {i_107990}; call(G.long_5123, undefined, t256984, uint32_t(1)); }); truthy(t256985) ? t256985 : lengthOf(a2_107996, SITE(166123)); }), ft_108001), TX(14250)}), Value((num(w_107994) - 4.0)), Value(12.0)}; invoke(t256982, NM(33), SITE(166124), t256983, uint32_t(3)); }); });
(void)({ const Value t256986 = TX(13); set(x_107992, NM(31), t256986, SITE(166125)); t256986; });
Value c2_108007 = element(get(get(self, NM(3849), SITE(166126)), NM(1508), SITE(166127)), i_107990);
if (truthy(get(c2_108007, NM(678), SITE(166128)))) {
(void)({ const Value t256987 = x_107992; ({ const Value t256988[] = {get(c2_108007, NM(678), SITE(166129)), Value(4.0), Value(12.0)}; invoke(t256987, NM(33), SITE(166130), t256988, uint32_t(3)); }); });
}
return undefined;
}
// softOf 157330
Value w18386(const Call& c) { Globals& G = *now_; (void)c;     Value i_108377 = c[0]; 
return Value((truthy(({ const Value t258094[] = {i_108377}; call(G.bike_5262, undefined, t258094, uint32_t(1)); })) ? 1.5 : 1.0));
}
// quiet 157835
Value w18420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(126), SITE(167743)), NM(2334), SITE(167744));
}
// changed 157972
Value w18438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t258895 = false; set(self, NM(1892), Value(t258895), SITE(167940)); t258895; });
if (truthy(get(self, NM(1891), SITE(167941)))) {
(void)({ const Value t258896 = self; ({ const Value t258897[] = {Value(false)}; invoke(t258896, NM(2525), SITE(167942), t258897, uint32_t(1)); }); });
}
return undefined;
}
// who 158084
Value w18452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t258991 = get(self, NM(60), SITE(168066)); ({ const Value t258992[] = {({ const Value t258997 = ({ const Value t258996 = ({ Value t258994; t258994 = ({ const Value t258995 = get(self, NM(1392), SITE(168067)); if (t258995.none()) goto L258993; get(t258995, NM(2029), SITE(168068)); }); L258993: t258994; }); truthy(t258996) ? t258996 : get(self, NM(3941), SITE(168069)); }); truthy(t258997) ? t258997 : TX(14292); })}; invoke(t258991, NM(3942), SITE(168070), t258992, uint32_t(1)); }); });
}
// awake 158517
Value w18499(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2538), SITE(168744)), Value(0.004), 1) && less(get(self, NM(3977), SITE(168745)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3976), SITE(168746)), SITE(168747)), Value(0.0), 1)));
}
// function 158536
Value w18503(const Call& c) { (void)c;     Value p2_108893 = c[0]; 
return get(get(p2_108893, NM(186), SITE(168871)), NM(425), SITE(168872));
}
// seated 159084
Value w18538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109013 = c[0]; 
return ({ const Value t260284 = get(self, NM(801), SITE(169431)); const Value t260285 = get(c2_109013, NM(425), SITE(169432)); Value t260283 = element(t260284, t260285); if (!truthy(t260283)) { t260283 = made(SHAPE(2574), {Value(({ double t260288 = (less(({ const Value t260286 = self; invoke(t260286, NM(1383), SITE(169433), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t260288 * (0.15 + (0.7 * num(({ const Value t260287 = self; invoke(t260287, NM(1383), SITE(169434), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t260289 = self; invoke(t260289, NM(1383), SITE(169435), nullptr, uint32_t(0)); })))))}); put(t260284, t260285, t260283); } t260283; });
}
// may 159092
Value w18543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_109019 = c[0]; Value t260302 = c[1]; if (t260302.undef()) t260302 = Value(0.0); Value pri_109020 = t260302; 
Value k_109021 = element(G.KIND14_5306, g_109019);
return ({ const Value t260308 = ({ const Value t260305 = ({ const Value t260303 = k_109021; !truthy(t260303) ? t260303 : element(get(self, NM(1625), SITE(169448)), g_109019); }); !truthy(t260305) ? t260305 : Value(({ Value t260304 = get(self, NM(110), SITE(169449)); less(t260304, element(k_109021, 2.0), 3); })); }); !truthy(t260308) ? t260308 : Value((less(pri_109020, Value(1.0), 1) || ({ Value t260307 = get(self, NM(174), SITE(169450)); less(t260307, ({ const Value t260306 = element(get(self, NM(723), SITE(169451)), g_109019); !t260306.none() ? t260306 : Value((-1.0)); }), 3); }))); });
}
// function 159119
Value w18551(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_109057 = c[0]; 
return Value(((num(get(self, NM(174), SITE(169630))) - num(t_109057)) < 60.0));
}
// G22 159250
Value f18576(double v_109124, Value c2_109109) { 
Value g_109125 = ({ const Value t260675 = c2_109109; invoke(t260675, NM(4041), SITE(169850), nullptr, uint32_t(0)); });
(void)({ const double t260676 = v_109124; set(get(g_109125, NM(870), SITE(169851)), NM(114), Value(t260676), SITE(169852)); t260676; });
return g_109125;
}
// function 159482
Value w18607(const Call& c) { (void)c;     Value e_109210 = c[0]; 
return Value(({ double t261003 = ({ double t261002 = ({ Value t260999 = ({ const Value t260995 = e_109210; ({ const Value t260996[] = {TX(2054)}; invoke(t260995, NM(81), SITE(170145), t260996, uint32_t(1)); }); }); (num(t260999) * num(({ const Value t260997 = e_109210; ({ const Value t260998[] = {Value((-1.0)), Value(4.0)}; invoke(t260997, NM(651), SITE(170146), t260998, uint32_t(2)); }); }))); }); (t261002 * (0.15 + (0.6 * num(({ const Value t261000 = e_109210; ({ const Value t261001[] = {Value(25.0), Value(150.0)}; invoke(t261000, NM(678), SITE(170147), t261001, uint32_t(2)); }); }))))); }); (t261003 * double(less(get(e_109210, NM(140), SITE(170148)), Value(1900.0), 0))); }));
}
// function 159865
Value w18914(const Call& c) { (void)c;     Value e_109525 = c[0]; 
return Value((({ Value t263034 = ({ const Value t263030 = e_109525; ({ const Value t263031[] = {TX(492), TX(628), TX(2054)}; invoke(t263030, NM(81), SITE(171151), t263031, uint32_t(3)); }); }); (num(t263034) * num(({ const Value t263032 = e_109525; ({ const Value t263033[] = {Value((-2.0)), Value(3.0)}; invoke(t263032, NM(651), SITE(171152), t263033, uint32_t(2)); }); }))); }) * 1.1));
}
// dogs 160276
Value w19015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_109753 = c[0]; Value chance_109754 = c[1]; Value t264144 = c[2]; if (t264144.undef()) t264144 = Value(1.0); Value most2_109755 = t264144; 
if (truthy(({ const Value t264146 = get(get(self, NM(549), SITE(172033)), NM(720), SITE(172034)); truthy(t264146) ? t264146 : Value(less(({ const Value t264145 = self; invoke(t264145, NM(1383), SITE(172035), nullptr, uint32_t(0)); }), chance_109754, 1)); }))) {
return undefined;
}
Value v_109756 = ({ const Value t264147 = listed({TX(966), TX(14484), TX(14485), TX(14486)}); ({ const Value t264148[] = {Value(function(w19016, "", 1, {self}, 2))}; invoke(t264147, NM(208), SITE(172036), t264148, uint32_t(1)); }); });
if (((!truthy(v_109756) || !truthy(lengthOf(({ const Value t264149 = self; ({ const Value t264150[] = {v_109756}; invoke(t264149, NM(3101), SITE(172037), t264150, uint32_t(1)); }); }), SITE(172038)))) || !truthy(({ const Value t264155 = ({ const Value t264151 = self; ({ const Value t264152[] = {Value(1500.0)}; invoke(t264151, NM(715), SITE(172039), t264152, uint32_t(1)); }); }); truthy(t264155) ? t264155 : ({ const Value t264153 = get(self, NM(1015), SITE(172040)); ({ const Value t264154[] = {Value(function(w19017, "", 1, {v_109756}, 2))}; invoke(t264153, NM(73), SITE(172041), t264154, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L5_109757 = ({ const Value t264156 = get(self, NM(1015), SITE(172042)); ({ const Value t264157[] = {Value(function(w19018, "", 1, {v_109756}, 2))}; invoke(t264156, NM(70), SITE(172043), t264157, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109757, SITE(172044)))) {
(void)(L5_109757 = listed({({ const Value t264158 = self; ({ const Value t264159[] = {v_109756}; invoke(t264158, NM(17), SITE(172045), t264159, uint32_t(1)); }); })}));
}
for (Walk t264160(({ const Value t264161 = L5_109757; ({ const Value t264162[] = {Value(0.0), most2_109755}; invoke(t264161, NM(74), SITE(172046), t264162, uint32_t(2)); }); })); t264160.next();) { Value r4_109761 = t264160.now();
{
(void)({ const double t264164 = (2.0 + double(i32((3.0 * num(({ const Value t264163 = self; invoke(t264163, NM(1383), SITE(172047), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r4_109761, NM(126), Value(t264164), SITE(172048)); t264164; });
(void)({ const Value t264167 = ({ Value t264166 = get(self, NM(174), SITE(172049)); add(t264166, Value((num(wait_109753) * (0.7 + (0.8 * num(({ const Value t264165 = self; invoke(t264165, NM(1383), SITE(172050), nullptr, uint32_t(0)); }))))))); }); set(r4_109761, NM(113), t264167, SITE(172051)); t264167; });
}
}
(void)({ const Value t264168 = null; put(get(self, NM(4067), SITE(172052)), v_109756, t264168); t264168; });
return undefined;
}
// function 161767
Value w19172(const Call& c) { (void)c;   const Value m3_110406 = c.fn->held_()[0];  Value k_110412 = c[0]; 
return element(m3_110406, k_110412);
}
// drop 162026
Value w19210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t266801 = add(({ const Value t266800 = get(self, NM(639), SITE(174586)); truthy(t266800) ? t266800 : Value(0.0); }), Value(1.0)); set(self, NM(639), t266801, SITE(174587)); t266801; });
(void)({ const bool t266803 = ({ const bool t266802 = false; set(self, NM(2097), Value(t266802), SITE(174588)); t266802; }); set(self, NM(2546), Value(t266803), SITE(174589)); t266803; });
(void)({ const double t266804 = 0.0; set(self, NM(1135), Value(t266804), SITE(174590)); t266804; });
(void)({ const Value t266805 = Value(object()); set(self, NM(296), t266805, SITE(174591)); t266805; });
(void)({ const Value t266806 = self; invoke(t266806, NM(2583), SITE(174592), nullptr, uint32_t(0)); });
(void)({ const Value t266807 = get(self, NM(140), SITE(174593)); ({ const Value t266808[] = {TX(14544), made(SHAPE(2650), {Value(object()), Value(24000.0), Value(true)})}; invoke(t266807, NM(2527), SITE(174594), t266808, uint32_t(2)); }); });
return undefined;
}
// constructor 162393
Value w19302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_110770 = c[0]; 
(void)({ const Value t267467 = (truthy(el2_110770) ? ({ const Value t267466[] = {el2_110770, null, null}; construct(G.Surface_53, t267466, uint32_t(3)); }) : null); set(self, NM(103), t267467, SITE(175046)); t267467; });
(void)({ const Value t267468 = construct(G.Scene3_5085, nullptr, uint32_t(0)); set(self, NM(2201), t267468, SITE(175047)); t267468; });
(void)({ Value t267471 = get(self, NM(2201), SITE(175050)); ({ const bool t267470 = ({ const bool t267469 = true; set(get(self, NM(2201), SITE(175048)), NM(1303), Value(t267469), SITE(175049)); t267469; }); set(t267471, NM(1082), Value(t267470), SITE(175051)); t267470; }); });
(void)({ const Value t267472 = made(SHAPE(2496), {Value(function(w19303, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(296), t267472, SITE(175052)); t267472; });
(void)({ const double t267473 = 0.0; set(self, NM(331), Value(t267473), SITE(175053)); t267473; });
(void)({ const double t267482 = ({ const double t267481 = ({ const double t267480 = ({ const double t267479 = ({ const double t267478 = ({ const double t267477 = ({ const double t267476 = ({ const double t267475 = ({ const double t267474 = 0.0; set(self, NM(4077), Value(t267474), SITE(175054)); t267474; }); set(self, NM(818), Value(t267475), SITE(175055)); t267475; }); set(self, NM(524), Value(t267476), SITE(175056)); t267476; }); set(self, NM(1795), Value(t267477), SITE(175057)); t267477; }); set(self, NM(756), Value(t267478), SITE(175058)); t267478; }); set(self, NM(474), Value(t267479), SITE(175059)); t267479; }); set(self, NM(502), Value(t267480), SITE(175060)); t267480; }); set(self, NM(786), Value(t267481), SITE(175061)); t267481; }); set(self, NM(81), Value(t267482), SITE(175062)); t267482; });
(void)({ const Value t267483 = Value(array()); set(self, NM(2057), t267483, SITE(175063)); t267483; });
(void)({ const Value t267484 = Value(array()); set(self, NM(1286), t267484, SITE(175064)); t267484; });
(void)({ const Value t267486 = ({ const Value t267485[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_59, t267485, uint32_t(3)); }); set(self, NM(989), t267486, SITE(175065)); t267486; });
(void)({ const Value t267487 = made(SHAPE(2656), {TX(1396), Value(0.0), null, Value(array()), TX(2), Value(0.0), Value(0.0)}); set(self, NM(1778), t267487, SITE(175066)); t267487; });
return self;
}
// function 164048
Value w19449(const Call& c) { (void)c;     Value q2_111629 = c[0]; 
return get(q2_111629, NM(220), SITE(177260));
}
// function 164124
Value w19458(const Call& c) { (void)c;     Value v_111698 = c[0]; 
return Value((num(v_111698) * 255.0));
}
// yo 164290
Value f19482(double o_111848, Value far8_111828, double y02_111824, Value near15_111827) { 
return ((o_111848 < (-3.7)) ? add(far8_111828, Value((((o_111848 + 3.7) * (num(far8_111828) - y02_111824)) / 3.25))) : add(near15_111827, Value(((o_111848 * (num(near15_111827) - num(far8_111828))) / 3.7))));
}
// say6 164802
Value w19527(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_112036 = c.fn->held_()[0];  Value s2_112041 = c[0]; Value c2_112042 = c[1]; Value ms_112043 = c[2]; Value first4_112044 = c[3]; Value soft9_112045 = c[4]; 
Value m4_112046 = listed({s2_112041, c2_112042, Value(Jmin(num(ms_112043), 2000.0)), t_112036, soft9_112045});
if (truthy(first4_112044)) {
(void)({ const Value t270767 = get(self, NM(806), SITE(177879)); ({ const Value t270768[] = {m4_112046}; invoke(t270767, NM(1181), SITE(177880), t270768, uint32_t(1)); }); });
} else {
(void)({ const Value t270769 = get(self, NM(806), SITE(177881)); ({ const Value t270770[] = {m4_112046}; invoke(t270769, NM(2), SITE(177882), t270770, uint32_t(1)); }); });
}
return undefined;
}
// step 166123
Value w19631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112521 = c[0]; Value q2_112522 = c[1]; Value v_112523 = c[2]; 
Value tour2_112524 = get(self, NM(3843), SITE(179381)); Value w_112525 = get(tour2_112524, NM(500), SITE(179382)); Value s2_112526 = get(tour2_112524, NM(1911), SITE(179383)); Value T6_112527 = get(({ const Value t272231[] = {w_112525}; call(G.liveOf_2669, undefined, t272231, uint32_t(1)); }), NM(827), SITE(179384)); Value g_112528 = ({ const Value t272232 = get(tour2_112524, NM(3849), SITE(179385)); invoke(t272232, NM(4189), SITE(179386), nullptr, uint32_t(0)); }); Value W9_112529 = get(self, NM(150), SITE(179387)); Value me_112530 = get(self, NM(1062), SITE(179388));
(void)({ const Value t272233 = self; ({ const Value t272234[] = {t_112521}; invoke(t272233, NM(1960), SITE(179389), t272234, uint32_t(1)); }); });
if (truthy(({ Value t272236; t272236 = ({ const Value t272237 = get(tour2_112524, NM(2528), SITE(179390)); if (t272237.none()) goto L272235; get(t272237, NM(681), SITE(179391)); }); L272235: t272236; }))) {
(void)({ const bool t272238 = true; set(get(tour2_112524, NM(2528), SITE(179392)), NM(2597), Value(t272238), SITE(179393)); t272238; });
}
if (truthy(({ const Value t272240 = ({ const bool t272239 = !equal(get(self, NM(500), SITE(179394)), w_112525); t272239 ? Value(t272239) : get(self, NM(4186), SITE(179395)); }); truthy(t272240) ? t272240 : Value((std::fabs((num(s2_112526) - num(get(me_112530, NM(103), SITE(179396))))) > 400.0)); }))) {
{
(void)({ const Value t272241 = w_112525; set(self, NM(500), t272241, SITE(179397)); t272241; });
(void)({ const bool t272242 = false; set(self, NM(4186), Value(t272242), SITE(179398)); t272242; });
(void)({ const Value t272243 = W9_112529; ({ const Value t272244[] = {({ const Value t272249 = ({ Value t272246; t272246 = ({ const Value t272248 = ({ const Value t272247 = get(tour2_112524, NM(2528), SITE(179399)); if (t272247.none()) goto L272245; get(t272247, NM(1136), SITE(179400)); }); if (t272248.none()) goto L272245; get(t272248, NM(8), SITE(179401)); }); L272245: t272246; }); !t272249.none() ? t272249 : Value(0.0); })}; invoke(t272243, NM(1390), SITE(179402), t272244, uint32_t(1)); }); });
(void)({ const Value t272250 = get(self, NM(708), SITE(179403)); invoke(t272250, NM(1390), SITE(179404), nullptr, uint32_t(0)); });
(void)({ const Value t272252 = ({ const Value t272251 = null; set(self, NM(117), t272251, SITE(179405)); t272251; }); set(self, NM(61), t272252, SITE(179406)); t272252; });
}
}
(void)({ const Value t272253 = s2_112526; set(me_112530, NM(103), t272253, SITE(179407)); t272253; });
(void)({ const Value t272254 = v_112523; set(me_112530, NM(296), t272254, SITE(179408)); t272254; });
(void)({ const Value t272255 = self; ({ const Value t272256[] = {T6_112527}; invoke(t272255, NM(304), SITE(179409), t272256, uint32_t(1)); }); });
Value Q6_112531 = ({ const Value t272257 = self; invoke(t272257, NM(732), SITE(179410), nullptr, uint32_t(0)); }); double h4_112532 = (num(get(me_112530, NM(4), SITE(179411))) / 2.0); bool off3_112533 = less(({ Value t272259; t272259 = ({ const Value t272260 = get(tour2_112524, NM(1098), SITE(179412)); if (t272260.none()) goto L272258; get(t272260, NM(442), SITE(179413)); }); L272258: t272259; }), Value(0.3), 1);
Value X_112534 = ({ const Value t272264 = ({ Value t272262; t272262 = ({ const Value t272263 = get(tour2_112524, NM(2461), SITE(179414)); if (t272263.none()) goto L272261; get(t272263, NM(1286), SITE(179415)); }); L272261: t272262; }); truthy(t272264) ? t272264 : Value(object()); }); Value here3_112535 = ({ const Value t272270 = ({ Value t272266; t272266 = ({ const Value t272267 = w_112525; const Value t272268 = get(t272267, NM(93), SITE(179416)); if (t272268.none()) goto L272265; ({ const Value t272269[] = {s2_112526}; call(t272268, t272267, t272269, uint32_t(1)); }); }); L272265: t272266; }); truthy(t272270) ? t272270 : TX(2); }); Value soft9_112536 = ({ const Value t272278 = ({ Value t272272; t272272 = ({ const Value t272277 = ({ const Value t272275 = ({ const Value t272273 = global(NM(50), SITE(179417)); ({ const Value t272274[] = {G.SOFT7_5504}; invoke(t272273, NM(71), SITE(179418), t272274, uint32_t(1)); }); }); ({ const Value t272276[] = {Value(function(w19632, "", 1, {here3_112535}, 2))}; invoke(t272275, NM(208), SITE(179419), t272276, uint32_t(1)); }); }); if (t272277.none()) goto L272271; element(t272277, 1.0); }); L272271: t272272; }); !t272278.none() ? t272278 : Value(1.0); }); bool easy2_112537 = equal(get(g_112528, NM(702), SITE(179420)), Value(0.0)); double by3_112538 = (num(soft9_112536) * num(({ const Value t272279[] = {made(SHAPE(2712), {get(X_112534, NM(754), SITE(179421)), get(X_112534, NM(1385), SITE(179422)), get(X_112534, NM(3170), SITE(179423)), Value(easy2_112537)})}; call(G.ground5_5230, undefined, t272279, uint32_t(1)); }))); Value way4_112539 = (less(({ Value t272281; t272281 = ({ const Value t272282 = t_112521; if (t272282.none()) goto L272280; get(t272282, NM(474), SITE(179425)); }); L272280: t272281; }), Value(0.0), 1) ? get(t_112521, NM(474), SITE(179424)) : Value(by3_112538)); double own9_112540 = ({ Value t272288 = get(get(self, NM(273), SITE(179426)), NM(2019), SITE(179427)); (num(t272288) * num(({ const Value t272287 = ({ Value t272284; t272284 = ({ const Value t272286 = ({ const Value t272285 = get(tour2_112524, NM(2528), SITE(179428)); if (t272285.none()) goto L272283; get(t272285, NM(2069), SITE(179429)); }); if (t272286.none()) goto L272283; get(t272286, NM(183), SITE(179430)); }); L272283: t272284; }); truthy(t272287) ? t272287 : Value(1.0); }))); }); double mu_112541 = ({ const double t272289 = (own9_112540 * num(way4_112539)); set(self, NM(2019), Value(t272289), SITE(179431)); t272289; }); double firm2_112542 = (own9_112540 * Jmax(num(way4_112539), (0.85 * by3_112538))); Value R6_112543 = ({ const Value t272290 = self; ({ const Value t272291[] = {s2_112526, v_112523, Q6_112531, T6_112527, Value(h4_112532)}; invoke(t272290, NM(673), SITE(179432), t272291, uint32_t(5)); }); });
if (equal(get(self, NM(61), SITE(179433)), null)) {
(void)({ const Value t272292 = get(R6_112543, NM(621), SITE(179436)); const Value t272293 = listOf(t272292); ({ const Value t272294 = element(t272293, 0.0); set(self, NM(61), t272294, SITE(179434)); t272294; }); ({ const Value t272295 = element(t272293, 1.0); set(self, NM(117), t272295, SITE(179435)); t272295; }); t272292; });
} else {
{
double d_112560 = (2.6 * num(q2_112522));
(void)({ const double t272297 = ({ Value t272296 = add(get(self, NM(61), SITE(179437)), Value(d_112560)); Jmin(num(t272296), num(element(get(R6_112543, NM(621), SITE(179438)), 0.0))); }); set(self, NM(61), Value(t272297), SITE(179439)); t272297; });
(void)({ const double t272299 = ({ double t272298 = (num(get(self, NM(117), SITE(179440))) - d_112560); Jmax(t272298, num(element(get(R6_112543, NM(621), SITE(179441)), 1.0))); }); set(self, NM(117), Value(t272299), SITE(179442)); t272299; });
}
}
if (less(q2_112522, Value(0.0), 1)) {
{
Value a2_112561 = (equal(get(self, NM(1305), SITE(179444)), null) ? Value(0.0) : ({ const Value t272300[] = {Value(((num(v_112523) - num(get(self, NM(1305), SITE(179443)))) / num(q2_112522))), Value((-30.0)), Value(30.0)}; call(G.clamp31_5503, undefined, t272300, uint32_t(3)); }));
(void)({ const Value t272301 = self; const Value t272303 = get(t272301, NM(791), SITE(179445)); const Value t272304 = add(t272303, Value(({ double t272305 = (num(a2_112561) - num(get(self, NM(791), SITE(179446)))); (t272305 * (1.0 - std::exp(((-num(q2_112522)) / 0.12)))); }))); set(t272301, NM(791), t272304, SITE(179447)); t272304; });
(void)({ const Value t272306 = v_112523; set(self, NM(1305), t272306, SITE(179448)); t272306; });
}
}
double air_112544 = ({ double t272307 = ((num(get(self, NM(756), SITE(179449))) * num(v_112523)) * num(v_112523)); (t272307 / num(get(me_112530, NM(2010), SITE(179450)))); }); Value lon_112545 = ({ Value t272309 = add(get(self, NM(791), SITE(179451)), Value(air_112544)); add(t272309, ({ const Value t272308 = element(get(self, NM(2237), SITE(179452)), 151.0); truthy(t272308) ? t272308 : Value(0.0); })); }); Value look7_112546 = Value(function(w19633, "look7", 1, {w_112525}, 2)); Value at19_112547 = ({ const Value t272311 = self; Value t272310 = get(t272311, NM(81), SITE(179453)); if (!truthy(t272310)) { t272310 = (truthy(({ Value t272313; t272313 = ({ const Value t272315 = ({ const Value t272314 = get(tour2_112524, NM(2528), SITE(179455)); if (t272314.none()) goto L272312; get(t272314, NM(1830), SITE(179456)); }); if (t272315.none()) goto L272312; get(t272315, NM(81), SITE(179457)); }); L272312: t272313; })) ? Value(function(w19634, "", 1, {tour2_112524}, 2)) : look7_112546); set(t272311, NM(81), t272310, SITE(179454)); } t272310; }); double load_112548 = (1.0 + ((num(get(get(self, NM(273), SITE(179458)), NM(186), SITE(179459))) * num(v_112523)) * num(v_112523)));
double out10_112549 = (({ Value t272317 = get(W9_112529, NM(8), SITE(179462)); less(t272317, Value((num(element(get(R6_112543, NM(673), SITE(179463)), 0.0)) - 0.05)), 0); }) ? 1.0 : (({ Value t272316 = get(W9_112529, NM(8), SITE(179460)); less(t272316, add(element(get(R6_112543, NM(673), SITE(179461)), 1.0), Value(0.05)), 1); }) ? (-1.0) : 0.0)); double home2_112550 = (truthy(({ const Value t272322 = ({ const Value t272321 = ({ const Value t272320 = ({ const double t272319 = out10_112549; !truthy(t272319) ? Value(t272319) : Value(!truthy(get(W9_112529, NM(2062), SITE(179464)))); }); !truthy(t272320) ? t272320 : Value(!truthy(get(W9_112529, NM(639), SITE(179465)))); }); !truthy(t272321) ? t272321 : Value(less(v_112523, Value(2.0), 1)); }); !truthy(t272322) ? t272322 : Value((std::fabs(num(get(self, NM(774), SITE(179466)))) < 0.08)); })) ? ((out10_112549 * 0.35) * num(({ const Value t272318[] = {Value(((28.0 - num(v_112523)) / 8.0))}; call(G.clamp31_5503, undefined, t272318, uint32_t(1)); }))) : 0.0);
Value H7_112551 = get(tour2_112524, NM(2528), SITE(179467)); Value N8_112552 = ({ Value t272324; t272324 = ({ const Value t272325 = H7_112551; if (t272325.none()) goto L272323; get(t272325, NM(219), SITE(179468)); }); L272323: t272324; });
(void)({ const Value t272326 = W9_112529; ({ const Value t272327[] = {made(SHAPE(2713), {v_112523, q2_112522, (off3_112533 ? Value(0.0) : ({ const Value t272328[] = {add(({ Value t272339 = (truthy(({ const Value t272333 = get(tour2_112524, NM(687), SITE(179471)); !truthy(t272333) ? t272333 : ({ Value t272331; t272331 = ({ const Value t272332 = H7_112551; if (t272332.none()) goto L272330; get(t272332, NM(2596), SITE(179472)); }); L272330: t272331; }); })) ? ({ const Value t272329[] = {Value(((-num(get(W9_112529, NM(8), SITE(179469)))) * 0.3)), Value((-0.4)), Value(0.4)}; call(G.clamp31_5503, undefined, t272329, uint32_t(3)); }) : get(self, NM(774), SITE(179470))); add(t272339, Value((0.5 * num(({ const Value t272338 = ({ Value t272335; t272335 = ({ const Value t272337 = ({ const Value t272336 = N8_112552; if (t272336.none()) goto L272334; get(t272336, NM(504), SITE(179473)); }); if (t272337.none()) goto L272334; get(t272337, NM(2057), SITE(179474)); }); L272334: t272335; }); truthy(t272338) ? t272338 : Value(0.0); }))))); }), Value(home2_112550)), Value((-1.0)), Value(1.0)}; call(G.clamp31_5503, undefined, t272328, uint32_t(3)); })), ({ const Value t272340[] = {s2_112526}; call(at19_112547, undefined, t272340, uint32_t(1)); }), Value(mu_112541), Value(load_112548), get(R6_112543, NM(673), SITE(179475)), listed({get(self, NM(61), SITE(179476)), get(self, NM(117), SITE(179477))}), get(R6_112543, NM(203), SITE(179478)), Value(G.LOOSE3_5505), lon_112545, ({ const Value t272341 = get(g_112528, NM(2026), SITE(179479)); truthy(t272341) ? t272341 : Value(0.0); }), ({ const Value t272342 = get(g_112528, NM(392), SITE(179480)); truthy(t272342) ? t272342 : Value(0.0); }), Value((less(get(g_112528, NM(702), SITE(179481)), Value(1.0), 1) && !truthy(({ Value t272344; t272344 = ({ const Value t272345 = get(tour2_112524, NM(2528), SITE(179482)); if (t272345.none()) goto L272343; get(t272345, NM(989), SITE(179483)); }); L272343: t272344; }))))})}; invoke(t272326, NM(681), SITE(179484), t272327, uint32_t(1)); }); });
if (!off3_112533) {
(void)({ const Value t272346 = self; invoke(t272346, NM(716), SITE(179485), nullptr, uint32_t(0)); });
}
(void)({ const Value t272347 = get(W9_112529, NM(8), SITE(179486)); set(me_112530, NM(8), t272347, SITE(179487)); t272347; });
(void)({ const Value t272348 = get(W9_112529, NM(850), SITE(179488)); set(me_112530, NM(850), t272348, SITE(179489)); t272348; });
(void)({ const Value t272349 = get(W9_112529, NM(847), SITE(179490)); set(me_112530, NM(847), t272349, SITE(179491)); t272349; });
if (truthy(get(T6_112527, NM(1512), SITE(179492)))) {
(void)({ Value t272351 = get(T6_112527, NM(1512), SITE(179494)); ({ const bool t272350 = !!truthy(get(W9_112529, NM(2062), SITE(179493))); set(t272351, NM(2062), Value(t272350), SITE(179495)); t272350; }); });
}
if (truthy(get(W9_112529, NM(452), SITE(179496)))) {
{
(void)({ const Value t272352 = get(tour2_112524, NM(1452), SITE(179497)); ({ const Value t272353[] = {Value((1.0 + (0.5 * Jmin(2.0, num(get(W9_112529, NM(452), SITE(179498)))))))}; invoke(t272352, NM(1070), SITE(179499), t272353, uint32_t(1)); }); });
if (truthy(get(get(self, NM(3843), SITE(179500)), NM(2185), SITE(179501)))) {
(void)({ Value t272356 = get(get(self, NM(3843), SITE(179505)), NM(2185), SITE(179506)); ({ const double t272355 = Jmax(0.5, num(({ const Value t272354 = get(get(get(self, NM(3843), SITE(179502)), NM(2185), SITE(179503)), NM(1851), SITE(179504)); truthy(t272354) ? t272354 : Value(0.0); }))); set(t272356, NM(1851), Value(t272355), SITE(179507)); t272355; }); });
}
(void)({ const double t272357 = 0.0; set(W9_112529, NM(452), Value(t272357), SITE(179508)); t272357; });
}
}
if (truthy(get(W9_112529, NM(2894), SITE(179509)))) {
{
if (truthy(({ const Value t272361 = ({ Value t272359; t272359 = ({ const Value t272360 = H7_112551; if (t272360.none()) goto L272358; get(t272360, NM(1062), SITE(179510)); }); L272358: t272359; }); !truthy(t272361) ? t272361 : Value(equal(get(N8_112552, NM(1912), SITE(179511)), TX(2896))); }))) {
(void)({ Value t272366 = get(H7_112551, NM(1062), SITE(179516)); ({ const double t272365 = Jmax(0.0, ({ Value t272364 = get(get(H7_112551, NM(1062), SITE(179512)), NM(2033), SITE(179513)); (num(t272364) - ({ double t272363 = (num(({ const Value t272362 = get(H7_112551, NM(3877), SITE(179514)); truthy(t272362) ? t272362 : Value(0.0); })) * 9.0); (t272363 * num(get(W9_112529, NM(2894), SITE(179515)))); })); })); set(t272366, NM(2033), Value(t272365), SITE(179517)); t272365; }); });
}
if (truthy(H7_112551)) {
(void)({ const Value t272367 = get(N8_112552, NM(174), SITE(179518)); set(H7_112551, NM(4177), t272367, SITE(179519)); t272367; });
}
(void)({ const Value t272368 = get(tour2_112524, NM(1452), SITE(179520)); ({ const Value t272369[] = {add(Value(1.0), get(W9_112529, NM(2894), SITE(179521)))}; invoke(t272368, NM(1070), SITE(179522), t272369, uint32_t(1)); }); });
(void)({ const double t272370 = 0.0; set(W9_112529, NM(2894), Value(t272370), SITE(179523)); t272370; });
}
}
if (truthy(get(W9_112529, NM(1070), SITE(179524)))) {
{
(void)({ const Value t272371 = self; ({ const Value t272372[] = {Value((num(get(get(W9_112529, NM(1070), SITE(179525)), NM(296), SITE(179526))) / 5.0)), get(get(W9_112529, NM(1070), SITE(179527)), NM(271), SITE(179528))}; invoke(t272371, NM(1851), SITE(179529), t272372, uint32_t(2)); }); });
(void)({ Value t272374; t272374 = ({ const Value t272375 = H7_112551; if (t272375.none()) goto L272373; const Value t272376 = get(t272375, NM(196), SITE(179530)); if (t272376.none()) goto L272373; ({ const Value t272377[] = {get(get(W9_112529, NM(1070), SITE(179531)), NM(296), SITE(179532))}; call(t272376, t272375, t272377, uint32_t(1)); }); }); L272373: t272374; });
}
}
if (truthy(({ const Value t272382 = ({ const bool t272381 = (less(get(W9_112529, NM(2340), SITE(179533)), Value(1.5), 1) && (std::fabs(num(v_112523)) > 3.0)); !t272381 ? Value(t272381) : ({ Value t272379; t272379 = ({ const Value t272380 = H7_112551; if (t272380.none()) goto L272378; get(t272380, NM(1062), SITE(179534)); }); L272378: t272379; }); }); !truthy(t272382) ? t272382 : Value(equal(get(N8_112552, NM(1912), SITE(179535)), TX(2896))); }))) {
(void)({ Value t272387 = get(H7_112551, NM(1062), SITE(179540)); ({ const double t272386 = Jmax(0.0, ({ Value t272385 = get(get(H7_112551, NM(1062), SITE(179536)), NM(2033), SITE(179537)); (num(t272385) - (({ double t272384 = (num(({ const Value t272383 = get(H7_112551, NM(3877), SITE(179538)); truthy(t272383) ? t272383 : Value(0.0); })) * 0.3); (t272384 * num(get(W9_112529, NM(2340), SITE(179539)))); }) * num(q2_112522))); })); set(t272387, NM(2033), Value(t272386), SITE(179541)); t272386; }); });
}
if (truthy(({ const bool t272396 = (std::fabs(num(v_112523)) > 2.0); !t272396 ? Value(t272396) : ({ const Value t272395 = ({ const bool t272391 = less(get(W9_112529, NM(2340), SITE(179542)), Value(1.5), 1); t272391 ? Value(t272391) : ({ const Value t272390 = ({ const Value t272389 = element(get(R6_112543, NM(203), SITE(179543)), 0.0); !truthy(t272389) ? t272389 : Value(({ Value t272388 = get(W9_112529, NM(8), SITE(179544)); less(t272388, add(get(self, NM(61), SITE(179545)), Value(0.02)), 0); })); }); !truthy(t272390) ? t272390 : Value(less(get(self, NM(774), SITE(179546)), Value((-0.1)), 0)); }); }); truthy(t272395) ? t272395 : ({ const Value t272394 = ({ const Value t272393 = element(get(R6_112543, NM(203), SITE(179547)), 1.0); !truthy(t272393) ? t272393 : Value(({ Value t272392 = get(W9_112529, NM(8), SITE(179548)); less(t272392, Value((num(get(self, NM(117), SITE(179549))) - 0.02)), 1); })); }); !truthy(t272394) ? t272394 : Value(less(get(self, NM(774), SITE(179550)), Value(0.1), 1)); }); }); }))) {
{
if (less(({ const Value t272398 = add(({ const Value t272397 = get(self, NM(3817), SITE(179551)); truthy(t272397) ? t272397 : Value(0.0); }), q2_112522); set(self, NM(3817), t272398, SITE(179552)); t272398; }), Value(0.1), 1)) {
{
(void)({ const double t272399 = 0.0; set(self, NM(3817), Value(t272399), SITE(179553)); t272399; });
(void)({ const Value t272400 = get(tour2_112524, NM(3849), SITE(179554)); ({ const Value t272401[] = {TX(3008), made(SHAPE(1209), {Value(145.0), Value(({ double t272402 = (less(get(W9_112529, NM(8), SITE(179555)), Value(0.0), 1) ? (-1.0) : 1.0); (t272402 * (truthy(get(tour2_112524, NM(2628), SITE(179556))) ? (-1.0) : 1.0)); }))})}; invoke(t272400, NM(2527), SITE(179557), t272401, uint32_t(2)); }); });
(void)({ const Value t272403 = W9_112529; const Value t272405 = get(t272403, NM(2994), SITE(179558)); const double t272406 = (num(t272405) - 0.25); set(t272403, NM(2994), Value(t272406), SITE(179559)); t272406; });
}
}
}
}
Value tow_112553 = ({ const Value t272410 = ({ Value t272408; t272408 = ({ const Value t272409 = N8_112552; if (t272409.none()) goto L272407; get(t272409, NM(2254), SITE(179560)); }); L272407: t272408; }); truthy(t272410) ? t272410 : Value(0.0); });
if (!truthy(({ Value t272412; t272412 = ({ const Value t272413 = H7_112551; if (t272413.none()) goto L272411; get(t272413, NM(681), SITE(179561)); }); L272411: t272412; }))) {
for (Walk t272414(get(T6_112527, NM(117), SITE(179562))); t272414.next();) { Value o_112564 = t272414.now();
{
if (truthy(({ const Value t272416 = ({ const bool t272415 = less(get(o_112564, NM(370), SITE(179563)), Value(0.0), 0); t272415 ? Value(t272415) : get(o_112564, NM(780), SITE(179564)); }); truthy(t272416) ? t272416 : Value(!less(get(o_112564, NM(296), SITE(179565)), Value(8.0), 1)); }))) {
continue;
}
double gap3_112565 = ({ double t272418 = (num(get(o_112564, NM(103), SITE(179566))) - num(s2_112526)); (t272418 - (num(({ Value t272417 = get(o_112564, NM(85), SITE(179567)); add(t272417, get(me_112530, NM(85), SITE(179568))); })) / 2.0)); });
if (((gap3_112565 > 0.0) && (gap3_112565 < 45.0))) {
(void)(tow_112553 = Value(({ Value t272422 = tow_112553; Jmax(num(t272422), num(({ const Value t272419[] = {Value(gap3_112565), Value(({ double t272421 = ({ double t272420 = G.LANE_288; (t272420 * num(get(o_112564, NM(81), SITE(179569)))); }); (t272421 - num(get(W9_112529, NM(8), SITE(179570)))); })), Value(!!truthy(get(o_112564, NM(834), SITE(179571))))}; call(G.wake4_5502, undefined, t272419, uint32_t(3)); }))); })));
}
}
}
}
(void)({ const Value t272423 = self; const Value t272425 = get(t272423, NM(2254), SITE(179572)); const Value t272426 = add(t272425, Value(({ double t272428 = ({ Value t272427 = tow_112553; (num(t272427) - num(get(self, NM(2254), SITE(179573)))); }); (t272428 * (1.0 - std::exp(((-num(q2_112522)) / 0.4)))); }))); set(t272423, NM(2254), t272426, SITE(179574)); t272426; });
(void)({ const Value t272429 = self; ({ const Value t272430[] = {Value(155.0), Value(1.0)}; invoke(t272429, NM(1173), SITE(179575), t272430, uint32_t(2)); }); });
(void)({ const Value t272431 = self; ({ const Value t272432[] = {Value(151.0), Value((Jround((num(get(W9_112529, NM(1538), SITE(179576))) * 20.0)) / 20.0)), Value(0.04)}; invoke(t272431, NM(1173), SITE(179577), t272432, uint32_t(3)); }); });
(void)({ const Value t272433 = self; ({ const Value t272434[] = {Value(154.0), Value((Jround((num(get(W9_112529, NM(3381), SITE(179578))) * 50.0)) / 50.0))}; invoke(t272433, NM(1173), SITE(179579), t272434, uint32_t(2)); }); });
if (truthy(({ const double t272436 = Jmod(num(add(({ const Value t272435 = get(self, NM(126), SITE(179580)); truthy(t272435) ? t272435 : Value(0.0); }), Value(1.0))), 2.0); set(self, NM(126), Value(t272436), SITE(179581)); t272436; }))) {
{
(void)({ const Value t272437 = self; ({ const Value t272438[] = {Value(150.0), Value((Jround((({ double t272442 = ({ Value t272439 = get(W9_112529, NM(2206), SITE(179582)); (num(t272439) * (1.0 - (0.7 * num(get(W9_112529, NM(442), SITE(179583)))))); }); (t272442 * (1.0 - (0.22 * num(({ const Value t272440[] = {({ const Value t272441 = get(g_112528, NM(2026), SITE(179584)); truthy(t272441) ? t272441 : Value(0.0); })}; call(G.clamp31_5503, undefined, t272440, uint32_t(1)); }))))); }) * 25.0)) / 25.0))}; invoke(t272437, NM(1173), SITE(179585), t272438, uint32_t(2)); }); });
(void)({ const Value t272443 = self; ({ const Value t272444[] = {Value(152.0), Value((less(get(self, NM(2254), SITE(179587)), Value(0.015), 0) ? 0.0 : (Jround((num(get(self, NM(2254), SITE(179586))) * 50.0)) / 50.0)))}; invoke(t272443, NM(1173), SITE(179588), t272444, uint32_t(2)); }); });
}
}
if ((std::fabs(num(get(W9_112529, NM(2994), SITE(179589)))) > 0.02)) {
{
(void)({ const Value t272445 = get(tour2_112524, NM(3849), SITE(179590)); ({ const Value t272446[] = {TX(3008), made(SHAPE(1209), {Value(153.0), Value((Jround((num(get(W9_112529, NM(2994), SITE(179591))) * 100.0)) / 100.0))})}; invoke(t272445, NM(2527), SITE(179592), t272446, uint32_t(2)); }); });
(void)({ const double t272447 = 0.0; set(W9_112529, NM(2994), Value(t272447), SITE(179593)); t272447; });
}
}
(void)({ Value t272449; t272449 = ({ const Value t272450 = H7_112551; if (t272450.none()) goto L272448; const Value t272451 = get(t272450, NM(693), SITE(179594)); if (t272451.none()) goto L272448; ({ const Value t272452[] = {({ const Value t272453[] = {made(SHAPE(2714), {get(X_112534, NM(754), SITE(179595)), get(X_112534, NM(1385), SITE(179596)), get(X_112534, NM(3170), SITE(179597))})}; call(G.ground5_5230, undefined, t272453, uint32_t(1)); }), ({ const Value t272454 = get(X_112534, NM(2017), SITE(179598)); truthy(t272454) ? t272454 : Value(0.0); })}; call(t272451, t272450, t272452, uint32_t(2)); }); }); L272448: t272449; });
if (truthy(({ const Value t272465 = ({ const Value t272458 = ({ Value t272456; t272456 = ({ const Value t272457 = H7_112551; if (t272457.none()) goto L272455; get(t272457, NM(1062), SITE(179599)); }); L272455: t272456; }); !truthy(t272458) ? t272458 : Value(equal(get(N8_112552, NM(1912), SITE(179600)), TX(2896))); }); !truthy(t272465) ? t272465 : Value((less(({ Value t272460; t272460 = ({ const Value t272461 = t_112521; if (t272461.none()) goto L272459; get(t272461, NM(2000), SITE(179601)); }); L272459: t272460; }), Value(0.0), 2) || less(({ Value t272463; t272463 = ({ const Value t272464 = t_112521; if (t272464.none()) goto L272462; get(t272464, NM(2007), SITE(179602)); }); L272462: t272463; }), Value(0.0), 2))); }))) {
(void)({ const double t272466 = 0.0; set(get(H7_112551, NM(1062), SITE(179603)), NM(2033), Value(t272466), SITE(179604)); t272466; });
}
Value u_112554 = ({ Value t272468; t272468 = ({ const Value t272469 = H7_112551; if (t272469.none()) goto L272467; const Value t272470 = get(t272469, NM(681), SITE(179605)); if (t272470.none()) goto L272467; ({ const Value t272471[] = {q2_112522, me_112530}; call(t272470, t272469, t272471, uint32_t(2)); }); }); L272467: t272468; });
if (truthy(u_112554)) {
{
if (truthy(({ const Value t272472 = get(u_112554, NM(2994), SITE(179606)); truthy(t272472) ? t272472 : get(u_112554, NM(3899), SITE(179607)); }))) {
(void)({ const Value t272473 = W9_112529; ({ const Value t272474[] = {get(u_112554, NM(2994), SITE(179608)), get(u_112554, NM(3899), SITE(179609))}; invoke(t272473, NM(2), SITE(179610), t272474, uint32_t(2)); }); });
}
if (truthy(get(u_112554, NM(2047), SITE(179611)))) {
(void)({ const Value t272475 = W9_112529; ({ const Value t272476[] = {get(u_112554, NM(2047), SITE(179612))}; invoke(t272475, NM(2047), SITE(179613), t272476, uint32_t(1)); }); });
}
if (less(get(u_112554, NM(2982), SITE(179614)), Value(0.3), 1)) {
(void)({ const Value t272477 = self; ({ const Value t272478[] = {Value((num(get(u_112554, NM(2982), SITE(179615))) / 5.0)), Value(({ const double t272479 = (-num(get(u_112554, NM(271), SITE(179616)))); truthy(t272479) ? t272479 : 1.0; }))}; invoke(t272477, NM(1851), SITE(179617), t272478, uint32_t(2)); }); });
}
if (truthy(({ const Value t272480 = get(u_112554, NM(2047), SITE(179618)); !truthy(t272480) ? t272480 : Value(!off3_112533); }))) {
(void)({ const Value t272481 = self; invoke(t272481, NM(716), SITE(179619), nullptr, uint32_t(0)); });
}
(void)({ const Value t272482 = get(W9_112529, NM(8), SITE(179620)); set(me_112530, NM(8), t272482, SITE(179621)); t272482; });
}
}
if (truthy(({ Value t272484; t272484 = ({ const Value t272486 = ({ const Value t272485 = H7_112551; if (t272485.none()) goto L272483; get(t272485, NM(219), SITE(179622)); }); if (t272486.none()) goto L272483; get(t272486, NM(1558), SITE(179623)); }); L272483: t272484; }))) {
(void)({ const Value t272487 = get(self, NM(2115), SITE(179624)); ({ const Value t272488[] = {q2_112522, made(SHAPE(2715), {H7_112551, s2_112526, get(W9_112529, NM(8), SITE(179625)), Value(!!truthy(({ Value t272490; t272490 = ({ const Value t272491 = get(tour2_112524, NM(3849), SITE(179626)); const Value t272492 = get(t272491, NM(3177), SITE(179627)); if (t272492.none()) goto L272489; call(t272492, t272491, nullptr, uint32_t(0)); }); L272489: t272490; })))})}; invoke(t272487, NM(681), SITE(179628), t272488, uint32_t(2)); }); });
}
double slide4_112555 = ({ Value t272494 = ({ const Value t272493[] = {Value(((num(get(W9_112529, NM(2206), SITE(179629))) - 0.4) / 0.6))}; call(G.clamp31_5503, undefined, t272493, uint32_t(1)); }); (num(t272494) * (1.0 - num(get(W9_112529, NM(442), SITE(179630))))); });
if (truthy(get(tour2_112524, NM(2201), SITE(179631)))) { (void)({ Value t272497 = get(tour2_112524, NM(2201), SITE(179635)); ({ const double t272496 = (slide4_112555 * Jpow(num(({ const Value t272495[] = {made(SHAPE(2714), {Value((less(get(X_112534, NM(754), SITE(179632)), Value(0.2), 1) ? 1.0 : 0.0)), get(X_112534, NM(1385), SITE(179633)), get(X_112534, NM(3170), SITE(179634))})}; call(G.ground5_5230, undefined, t272495, uint32_t(1)); })), 2.0)); set(t272497, NM(1175), Value(t272496), SITE(179636)); t272496; }); });
 }
(void)({ Value t272499; t272499 = ({ const Value t272500 = get(self, NM(234), SITE(179637)); if (t272500.none()) goto L272498; const Value t272501 = get(t272500, NM(756), SITE(179638)); if (t272501.none()) goto L272498; ({ const Value t272502[] = {q2_112522, made(SHAPE(2716), {s2_112526, get(W9_112529, NM(8), SITE(179639)), v_112523, ({ const Value t272506 = ({ Value t272504; t272504 = ({ const Value t272505 = get(tour2_112524, NM(2201), SITE(179640)); if (t272505.none()) goto L272503; get(t272505, NM(1175), SITE(179641)); }); L272503: t272504; }); truthy(t272506) ? t272506 : Value(0.0); }), ({ const Value t272511 = ({ Value t272508; t272508 = ({ const Value t272510 = ({ const Value t272509 = N8_112552; if (t272509.none()) goto L272507; get(t272509, NM(504), SITE(179642)); }); if (t272510.none()) goto L272507; get(t272510, NM(573), SITE(179643)); }); L272507: t272508; }); truthy(t272511) ? t272511 : Value(0.0); }), Value(!!truthy(({ Value t272513; t272513 = ({ const Value t272515 = ({ const Value t272514 = N8_112552; if (t272514.none()) goto L272512; get(t272514, NM(504), SITE(179644)); }); if (t272515.none()) goto L272512; get(t272515, NM(1318), SITE(179645)); }); L272512: t272513; }))), ({ const Value t272516[] = {({ const Value t272517 = get(tour2_112524, NM(3849), SITE(179646)); invoke(t272517, NM(1137), SITE(179647), nullptr, uint32_t(0)); })}; call(G.bodyOf_127, undefined, t272516, uint32_t(1)); })})}; call(t272501, t272500, t272502, uint32_t(2)); }); }); L272498: t272499; });
Value B14_112556 = get(self, NM(708), SITE(179648)); bool kept17_112557 = !truthy(({ const Value t272518 = get(get(g_112528, NM(2536), SITE(179649)), NM(708), SITE(179650)); !t272518.none() ? t272518 : Value((truthy(get(g_112528, NM(702), SITE(179651))) ? 1.0 : 0.0)); })); bool told5_112558 = less(get(g_112528, NM(702), SITE(179652)), Value(2.0), 0);
if (truthy(({ const Value t272523 = ({ const bool t272519 = kept17_112557; !t272519 ? Value(t272519) : H7_112551; }); !truthy(t272523) ? t272523 : Value(equal(({ Value t272521; t272521 = ({ const Value t272522 = N8_112552; if (t272522.none()) goto L272520; get(t272522, NM(1912), SITE(179653)); }); L272520: t272521; }), TX(2896))); }))) {
(void)({ const bool t272524 = true; set(H7_112551, NM(1308), Value(t272524), SITE(179654)); t272524; });
}
if ((told5_112558 || kept17_112557)) {
(void)({ const Value t272525 = B14_112556; ({ const Value t272526[] = {made(SHAPE(2717), {s2_112526, v_112523, at19_112547, Value(firm2_112542), get(get(self, NM(273), SITE(179655)), NM(186), SITE(179656)), Value((kept17_112557 ? 0.78 : 0.86))})}; invoke(t272525, NM(256), SITE(179657), t272526, uint32_t(1)); }); });
}
(void)({ const Value t272540 = (((kept17_112557 && less(v_112523, Value(0.0), 1)) && !equal(({ Value t272537; t272537 = ({ const Value t272539 = ({ const Value t272538 = get(tour2_112524, NM(2528), SITE(179667)); if (t272538.none()) goto L272536; get(t272538, NM(219), SITE(179668)); }); if (t272539.none()) goto L272536; get(t272539, NM(1912), SITE(179669)); }); L272536: t272537; }), TX(2895))) ? ({ const Value t272527 = B14_112556; ({ const Value t272528[] = {made(SHAPE(2718), {v_112523, q2_112522, get(g_112528, NM(2026), SITE(179658)), get(g_112528, NM(392), SITE(179659)), Value(((firm2_112542 * 10.5) * load_112548))})}; invoke(t272527, NM(400), SITE(179660), t272528, uint32_t(1)); }); }) : ((((told5_112558 && less(v_112523, Value(8.0), 1)) && less(v_112523, Value((num(get(B14_112556, NM(13), SITE(179663))) - 1.0)), 1)) && equal(({ Value t272533; t272533 = ({ const Value t272535 = ({ const Value t272534 = get(tour2_112524, NM(2528), SITE(179664)); if (t272534.none()) goto L272532; get(t272534, NM(219), SITE(179665)); }); if (t272535.none()) goto L272532; get(t272535, NM(1912), SITE(179666)); }); L272532: t272533; }), TX(2896))) ? made(SHAPE(2700), {Value(0.0), Value(({ Value t272531 = ({ const Value t272529 = get(g_112528, NM(2026), SITE(179661)); truthy(t272529) ? t272529 : Value(0.0); }); Jmin(num(t272531), num(({ const Value t272530[] = {Value(((num(add(get(B14_112556, NM(13), SITE(179662)), Value(2.0))) - num(v_112523)) / 3.0))}; call(G.clamp31_5503, undefined, t272530, uint32_t(1)); }))); })), Value(true), Value(array())}) : null)); set(self, NM(1574), t272540, SITE(179670)); t272540; });
(void)({ const Value t272543 = ((told5_112558 && !kept17_112557) ? ({ const Value t272541 = B14_112556; ({ const Value t272542[] = {v_112523, q2_112522}; invoke(t272541, NM(653), SITE(179671), t272542, uint32_t(2)); }); }) : null); set(self, NM(653), t272543, SITE(179672)); t272543; });
if (truthy(({ const Value t272548 = ({ const Value t272547 = get(tour2_112524, NM(687), SITE(179673)); !truthy(t272547) ? t272547 : ({ Value t272545; t272545 = ({ const Value t272546 = H7_112551; if (t272546.none()) goto L272544; get(t272546, NM(2596), SITE(179674)); }); L272544: t272545; }); }); !truthy(t272548) ? t272548 : Value(less(v_112523, Value((-1.0)), 1)); }))) {
{
(void)({ const Value t272549 = B14_112556; ({ const Value t272550[] = {made(SHAPE(2717), {s2_112526, v_112523, at19_112547, Value(firm2_112542), get(get(self, NM(273), SITE(179675)), NM(186), SITE(179676)), Value(0.74)})}; invoke(t272549, NM(256), SITE(179677), t272550, uint32_t(1)); }); });
double want_112566 = Jmin((num(get(B14_112556, NM(13), SITE(179678))) - 1.0), 50.0);
{ double i_112568 = 0.0;
for (; ({ double t272553 = i_112568; less(Value(t272553), ({ const Value t272552 = get(H7_112551, NM(126), SITE(179679)); truthy(t272552) ? t272552 : Value(0.0); }), 0); }); (i_112568 = (i_112568 + 1.0))) {
{
Value b_112569 = ({ Value t272554 = get(H7_112551, NM(292), SITE(179680)); element(t272554, i_112568); }); double gap3_112570 = ({ double t272557 = (num(get(b_112569, NM(103), SITE(179681))) - num(s2_112526)); (t272557 - (num(({ Value t272556 = ({ const Value t272555 = get(b_112569, NM(85), SITE(179682)); truthy(t272555) ? t272555 : Value(4.0); }); add(t272556, get(me_112530, NM(85), SITE(179683))); })) / 2.0)); });
if (truthy(({ const Value t272564 = ({ const Value t272560 = ({ const Value t272559 = ({ const bool t272558 = equal(b_112569, get(H7_112551, NM(1062), SITE(179684))); t272558 ? Value(t272558) : get(b_112569, NM(1062), SITE(179685)); }); truthy(t272559) ? t272559 : Value(less(get(b_112569, NM(103), SITE(179686)), s2_112526, 2)); }); truthy(t272560) ? t272560 : Value((gap3_112570 > 220.0)); }); truthy(t272564) ? t272564 : Value(({ double t272563 = std::fabs(({ Value t272561 = get(b_112569, NM(8), SITE(179687)); (num(t272561) - num(get(W9_112529, NM(8), SITE(179688)))); })); (t272563 > ((num(({ Value t272562 = get(b_112569, NM(4), SITE(179689)); add(t272562, get(me_112530, NM(4), SITE(179690))); })) / 2.0) + 0.4)); })); }))) {
continue;
}
(void)(want_112566 = ({ double t272566 = want_112566; Jmin(t272566, (({ double t272565 = Jmax(0.0, num(get(b_112569, NM(296), SITE(179691)))); (t272565 + std::sqrt(((2.0 * 5.0) * Jmax(0.0, ((gap3_112570 - 4.0) - (0.3 * num(v_112523))))))); }) - ((gap3_112570 < 4.0) ? 1.0 : 0.0))); }));
}
} }
double over25_112567 = (num(v_112523) - want_112566);
(void)({ const Value t272569 = made(SHAPE(2700), {((over25_112567 > 0.3) ? ({ const Value t272567[] = {Value((0.15 + (over25_112567 * 0.2)))}; call(G.clamp31_5503, undefined, t272567, uint32_t(1)); }) : Value(0.0)), Value((num(({ const Value t272568[] = {Value(((-over25_112567) / 3.0))}; call(G.clamp31_5503, undefined, t272568, uint32_t(1)); })) * 0.9)), Value(true), Value(array())}); set(self, NM(1574), t272569, SITE(179692)); t272569; });
if (truthy(({ const bool t272571 = !truthy(({ const Value t272570 = get(tour2_112524, NM(3849), SITE(179693)); invoke(t272570, NM(1487), SITE(179694), nullptr, uint32_t(0)); })); !t272571 ? Value(t272571) : t_112521; }))) {
{
double k_112571 = (truthy(get(t_112521, NM(2595), SITE(179701))) ? 0.0 : ((less(get(t_112521, NM(38), SITE(179698)), Value(1.0), 0) || (({ Value t272573 = get(t_112521, NM(0), SITE(179699)); less(t272573, Value((num(get(t_112521, NM(2005), SITE(179700))) * 0.9)), 1); }) && less(v_112523, Value(3.0), 1))) ? 1.0 : ((less(get(t_112521, NM(38), SITE(179695)), Value(1.0), 1) && ({ Value t272572 = get(t_112521, NM(0), SITE(179696)); less(t272572, Value((num(get(t_112521, NM(2005), SITE(179697))) * 0.42)), 0); })) ? (-1.0) : 0.0)));
if (less(get(self, NM(882), SITE(179702)), Value(0.0), 1)) {
{
(void)({ const double t272574 = 0.0; set(get(self, NM(1574), SITE(179703)), NM(2026), Value(t272574), SITE(179704)); t272574; });
if ((({ const Value t272575 = self; const Value t272577 = get(t272575, NM(882), SITE(179705)); const double t272578 = (num(t272577) - num(q2_112522)); set(t272575, NM(882), Value(t272578), SITE(179706)); t272578; }) <= 0.0)) {
{
(void)({ const double t272579 = 0.8; set(self, NM(224), Value(t272579), SITE(179707)); t272579; });
(void)({ const Value t272580 = get(tour2_112524, NM(3849), SITE(179708)); ({ const Value t272581[] = {TX(5198), made(SHAPE(119), {get(self, NM(4190), SITE(179709))})}; invoke(t272580, NM(2527), SITE(179710), t272581, uint32_t(2)); }); });
}
}
}
} else {
if (truthy(({ const bool t272584 = (({ const double t272583 = (num(({ const Value t272582 = get(self, NM(224), SITE(179711)); truthy(t272582) ? t272582 : Value(0.0); })) - num(q2_112522)); set(self, NM(224), Value(t272583), SITE(179712)); t272583; }) <= 0.0); !t272584 ? Value(t272584) : Value(k_112571); }))) {
{
(void)({ const double t272585 = k_112571; set(self, NM(4190), Value(t272585), SITE(179713)); t272585; });
(void)({ const double t272586 = 0.25; set(self, NM(882), Value(t272586), SITE(179714)); t272586; });
}
}
}
}
}
}
} else {
(void)({ const double t272587 = 0.0; set(self, NM(882), Value(t272587), SITE(179715)); t272587; });
}
if (truthy(get(W9_112529, NM(639), SITE(179716)))) {
(void)({ const Value t272588 = made(SHAPE(2700), {Value(0.0), Value(0.0), Value(true), Value(array())}); set(self, NM(1574), t272588, SITE(179717)); t272588; });
} else {
if (truthy(({ const Value t272593 = ({ Value t272590; t272590 = ({ const Value t272591 = N8_112552; if (t272591.none()) goto L272589; get(t272591, NM(504), SITE(179718)); }); L272589: t272590; }); !truthy(t272593) ? t272593 : Value((less(get(get(N8_112552, NM(504), SITE(179719)), NM(449), SITE(179720)), Value(1.0), 0) || less(v_112523, Value((num(({ const Value t272592 = get(get(N8_112552, NM(504), SITE(179721)), NM(2011), SITE(179722)); !t272592.none() ? t272592 : Value(999.0); })) - 1.0)), 1))); }))) {
(void)({ const Value t272606 = ({ Obj* t272594 = object(3); copyInto(t272594, ({ const Value t272595 = get(self, NM(1574), SITE(179723)); truthy(t272595) ? t272595 : made(SHAPE(2719), {Value(0.0), Value(array())}); })); t272594->put(NM(2026), Value(({ double t272605 = ({ double t272602 = ({ Value t272601 = ({ const Value t272599 = ({ Value t272597; t272597 = ({ const Value t272598 = get(self, NM(1574), SITE(179724)); if (t272598.none()) goto L272596; get(t272598, NM(2026), SITE(179725)); }); L272596: t272597; }); !t272599.none() ? t272599 : Value(1.0); }); Jmin(Jmin(1.0, num(t272601)), num(({ const Value t272600 = get(g_112528, NM(2026), SITE(179726)); truthy(t272600) ? t272600 : Value(0.0); }))); }); (t272602 * num(get(get(N8_112552, NM(504), SITE(179727)), NM(449), SITE(179728)))); }); (t272605 * num(({ const Value t272603[] = {Value((num(({ const Value t272604 = get(get(N8_112552, NM(504), SITE(179729)), NM(2011), SITE(179730)); !t272604.none() ? t272604 : Value(999.0); })) - num(v_112523)))}; call(G.clamp31_5503, undefined, t272603, uint32_t(1)); }))); }))); t272594->put(NM(485), Value(true)); Value{t272594}; }); set(self, NM(1574), t272606, SITE(179731)); t272606; });
}
}
return W9_112529;
}
// function 166401
Value w19652(const Call& c) { (void)c;     Value q2_112646 = c[0]; 
return Value(!truthy(get(q2_112646, NM(1072), SITE(179930))));
}
// function 166808
Value w19687(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_112755 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at19_112752 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_112759 = c[0]; 
if (truthy(({ const Value t273349 = go4_112755->v; !truthy(t273349) ? t273349 : Value(({ Value t273348 = get(e_112759, NM(2563), SITE(180515)); equal(t273348, get(go4_112755->v, NM(80), SITE(180516))); })); }))) {
{
double y_112761 = ({ Value t273350 = get(e_112759, NM(2559), SITE(180517)); (num(t273350) - num(get(go4_112755->v, NM(8), SITE(180518)))); });
double X_112762 = ({ Value t273351 = get(e_112759, NM(2558), SITE(180519)); (num(t273351) - num(get(go4_112755->v, NM(7), SITE(180520)))); });
if (truthy(get(self, NM(1849), SITE(180521)))) {
{
if (((std::fabs(X_112762) > 24.0) && (std::fabs(X_112762) > (1.4 * std::fabs(y_112761))))) {
{
(void)({ const Value t273352 = self; ({ const Value t273353[] = {Value(Jsign(X_112762))}; invoke(t273352, NM(2612), SITE(180522), t273353, uint32_t(1)); }); });
(void)(go4_112755->v = null);
}
}
}
} else {
if (((std::fabs(y_112761) > 24.0) && (std::fabs(y_112761) > (1.4 * std::fabs(X_112762))))) {
{
(void)({ const Value t273354 = self; ({ const Value t273355[] = {Value(Jsign(y_112761))}; invoke(t273354, NM(2612), SITE(180523), t273355, uint32_t(1)); }); });
(void)(go4_112755->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at19_112752->v) || ({ Value t273356 = get(e_112759, NM(2563), SITE(180524)); !equal(t273356, get(at19_112752->v, NM(80), SITE(180525))); }))) {
return undefined;
}
double d_112760 = ({ Value t273357 = get(e_112759, NM(2558), SITE(180526)); (num(t273357) - num(get(at19_112752->v, NM(7), SITE(180527)))); });
if ((std::fabs(d_112760) > 6.0)) {
(void)({ const bool t273358 = true; set(at19_112752->v, NM(1877), Value(t273358), SITE(180528)); t273358; });
}
if (truthy(get(at19_112752->v, NM(1877), SITE(180529)))) {
(void)({ const Value t273362 = ({ const Value t273359[] = {Value(({ Value t273361 = get(at19_112752->v, NM(123), SITE(180530)); (num(t273361) - (d_112760 / num(({ const Value t273360 = get(self, NM(4198), SITE(180531)); truthy(t273360) ? t273360 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp35_5551, undefined, t273359, uint32_t(3)); }); set(self, NM(4196), t273362, SITE(180532)); t273362; });
}
return undefined;
}
// horn 166985
Value w19714(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_112804 = c[0]; 
if (truthy(({ const Value t273525 = ({ const Value t273524 = on14_112804; !truthy(t273524) ? t273524 : Value(!truthy(get(self, NM(2631), SITE(180711)))); }); !truthy(t273525) ? t273525 : get(self, NM(500), SITE(180712)); }))) {
(void)({ Value t273526 = get(self, NM(500), SITE(180713)); f2257(t273526, (truthy(get(self, NM(65), SITE(180714))) ? 1.0 : 0.0)); });
}
(void)({ const bool t273527 = !!truthy(on14_112804); set(self, NM(2631), Value(t273527), SITE(180715)); t273527; });
return undefined;
}
// row9 170037
Value w19992(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value wears2_114106 = c.fn->held_()[0];  Value b_114123 = c[0]; 
return made(SHAPE(2789), {(truthy(get(b_114123, NM(1062), SITE(185189))) ? null : ({ const Value t277777[] = {b_114123}; call(wears2_114106, undefined, t277777, uint32_t(1)); })), (truthy(get(b_114123, NM(1062), SITE(185191))) ? TX(2) : get(({ const Value t277778[] = {b_114123}; call(wears2_114106, undefined, t277778, uint32_t(1)); }), NM(186), SITE(185190))), get(b_114123, NM(91), SITE(185192)), get(b_114123, NM(1137), SITE(185193)), get(b_114123, NM(495), SITE(185194)), get(b_114123, NM(103), SITE(185195)), get(b_114123, NM(8), SITE(185196)), Value(0.0), Value(0.0), Value(0.0), get(b_114123, NM(85), SITE(185197)), get(b_114123, NM(4), SITE(185198)), (truthy(get(b_114123, NM(1062), SITE(185202))) ? Value(0.0) : get(get(get(b_114123, NM(302), SITE(185199)), NM(806), SITE(185200)), NM(2024), SITE(185201))), Value(1.0), Value(0.0), Value(0.0), Value(100.0), G.NONE10_5642, Value(1.0), get(b_114123, NM(1062), SITE(185203)), Value(false), (truthy(({ const Value t277783 = get(b_114123, NM(1062), SITE(185208)); truthy(t277783) ? t277783 : get(b_114123, NM(1606), SITE(185209)); })) ? G.NONE10_5642 : ({ const Value t277782 = get(({ Value t277781 = get(self, NM(2588), SITE(185204)); element(t277781, ({ const Value t277779 = get(self, NM(2165), SITE(185205)); ({ const Value t277780[] = {b_114123}; invoke(t277779, NM(229), SITE(185206), t277780, uint32_t(1)); }); })); }), NM(742), SITE(185207)); truthy(t277782) ? t277782 : G.NONE10_5642; })), (truthy(get(b_114123, NM(1062), SITE(185212))) ? G.NONE10_5642 : get(get(b_114123, NM(425), SITE(185210)), NM(49), SITE(185211)))});
}
// weather 170157
Value w20002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mu_114163 = c[0]; Value t277916 = c[1]; if (t277916.undef()) t277916 = Value(0.0); Value mm_114164 = t277916; 
(void)({ const Value t277919 = ({ const Value t277917[] = {Value((num(mu_114163) / num(({ const Value t277918 = get(get(self, NM(1556), SITE(185395)), NM(2019), SITE(185396)); truthy(t277918) ? t277918 : Value(1.0); })))), Value(0.1), Value(1.5)}; call(G.clamp4_264, undefined, t277917, uint32_t(3)); }); set(self, NM(2347), t277919, SITE(185397)); t277919; });
(void)({ const Value t277920 = mm_114164; set(self, NM(1592), t277920, SITE(185398)); t277920; });
return undefined;
}
// result 170402
Value w20011(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_114245 = get(self, NM(219), SITE(185776)); Value X_114246 = get(self, NM(1556), SITE(185777)); Value m3_114247 = get(self, NM(1062), SITE(185778)); bool over25_114248 = ({ Value t278238 = get(W9_114245, NM(174), SITE(185779)); less(t278238, ({ Value t278237 = ({ const Value t278236 = ({ const Value t278235 = get(m3_114247, NM(502), SITE(185780)); !t278235.none() ? t278235 : get(m3_114247, NM(3750), SITE(185781)); }); !t278236.none() ? t278236 : Value(0.0); }); add(t278237, Value((truthy(get(self, NM(2596), SITE(185782))) ? 600.0 : 40.0))); }), 1); });
Box* final_114249 = box(Value(true));
Value rows6_114250 = ({ const Value t278239 = get(self, NM(3900), SITE(185783)); ({ const Value t278240[] = {Value(function(w20012, "", 1, {X_114246, Value(over25_114248), Value(reinterpret_cast<uint64_t>(final_114249), 0), W9_114245, self}, 2))}; invoke(t278239, NM(16), SITE(185784), t278240, uint32_t(1)); }); });
(void)({ const Value t278241 = rows6_114250; ({ const Value t278242[] = {Value(function(w20013, "", 2, {}, 2))}; invoke(t278241, NM(78), SITE(185785), t278242, uint32_t(1)); }); });
(void)({ const Value t278243 = rows6_114250; ({ const Value t278244[] = {Value(function(w20014, "", 2, {rows6_114250}, 2))}; invoke(t278243, NM(21), SITE(185786), t278244, uint32_t(1)); }); });
Value q2_114251 = ({ const Value t278245 = rows6_114250; ({ const Value t278246[] = {Value(function(w20015, "", 1, {}, 2))}; invoke(t278245, NM(208), SITE(185787), t278246, uint32_t(1)); }); });
return made(SHAPE(2791), {get(q2_114251, NM(1136), SITE(185788)), lengthOf(rows6_114250, SITE(185789)), get(q2_114251, NM(143), SITE(185790)), get(q2_114251, NM(502), SITE(185791)), get(q2_114251, NM(359), SITE(185792)), get(q2_114251, NM(13), SITE(185793)), get(q2_114251, NM(2033), SITE(185794)), get(get(self, NM(1070), SITE(185795)), NM(126), SITE(185796)), get(W9_114245, NM(2252), SITE(185797)), final_114249->v, rows6_114250});
}
// tease 171744
Value w20246(const Call& c) { (void)c;      
return TX(15781);
}
// none 171752
Value w20249(const Call& c) { (void)c;      
return TX(15794);
}
// mixWear 172733
Value w20394(const Call& c) { (void)c;     Value car3_114702 = c[0]; 
return Value((!truthy(get(car3_114702, NM(829), SITE(186365))) ? 1.0 : (!truthy(get(get(car3_114702, NM(829), SITE(186363)), NM(1328), SITE(186364))) ? 1.6 : (equal(get(get(car3_114702, NM(829), SITE(186361)), NM(152), SITE(186362)), TX(15132)) ? 1.35 : 0.8))));
}
// shortK 172740
Value w20399(const Call& c) { Globals& G = *now_; (void)c;     Value i_114711 = c[0]; 
return Value((truthy(element(G.T5_5721, i_114711)) ? (1.0 - ({ double t278717 = ({ double t278716 = G.SHORT5_5807; (t278716 / (num(element(get(element(G.T5_5721, i_114711), NM(2022), SITE(186381)), 2.0)) / 3.6)); }); (t278717 / num(element(get(element(G.T5_5721, i_114711), NM(2021), SITE(186382)), 2.0))); })) : 1.0));
}
// function 175517
Value w20829(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115539 = c[0]; 
return ({ const Value t281379[] = {c3_115539}; call(G.winterCar_5944, undefined, t281379, uint32_t(1)); });
}
// function 175593
Value w20882(const Call& c) { (void)c;   const Value id_115632 = c.fn->held_()[0];  Value x_115637 = c[0]; 
return Value(({ Value t281904 = get(x_115637, NM(80), SITE(189185)); equal(t281904, Value(num(id_115632))); }));
}
// function 175612
Value w20899(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115661 = c.fn->held_()[0];  Value c2_115663 = c[0]; 
return Value(f5766(({ const Value t282026[] = {s2_115661, c2_115663}; call(G.asLeft_5968, undefined, t282026, uint32_t(2)); })));
}
// function 175612
Value w20901(const Call& c) { Globals& G = *now_; (void)c;     const Value t282027 = listOf(c[0]); Value k_115665 = element(t282027, 0.0); Value v_115666 = element(t282027, 1.0); 
return listed({({ const Value t282028[] = {k_115665}; call(G.cap3_5779, undefined, t282028, uint32_t(1)); }), ({ const Value t282029[] = {v_115666}; call(G.money_5705, undefined, t282029, uint32_t(1)); })});
}
// function 176772
Value w21062(const Call& c) { (void)c;   const Value q2_116013 = c.fn->held_()[0]; const Value x_116005 = c.fn->held_()[1]; const Value v_116009 = c.fn->held_()[2]; const Value sc_116008 = c.fn->held_()[3]; const Value k_116010 = c.fn->held_()[4];  Value p_116014 = c[0]; Value n3_116015 = c[1]; 
return ({ const Value t283008 = ({ const Value t283001 = n3_116015; !truthy(t283001) ? t283001 : Value(less(n3_116015, Value((num(lengthOf(q2_116013, SITE(190553))) - 1.0)), 0)); }); !truthy(t283008) ? t283008 : ({ const Value t283002 = x_116005; ({ const Value t283003[] = {({ const Value t283004 = v_116009; ({ const Value t283005[] = {({ Value t283006 = element(p_116014, 0.0); add(t283006, get(sc_116008, NM(321), SITE(190554))); })}; invoke(t283004, NM(477), SITE(190555), t283005, uint32_t(1)); }); }), Value(({ Value t283007 = get(v_116009, NM(8), SITE(190556)); (num(t283007) - ((num(element(p_116014, 1.0)) - 0.035) * num(k_116010))); }))}; invoke(t283002, NM(276), SITE(190557), t283003, uint32_t(2)); }); }); });
}
// function 177376
Value w21172(const Call& c) { (void)c;   const Value x_116256 = c.fn->held_()[0]; const Value pull2_116258 = c.fn->held_()[1];  Value p_116259 = c[0]; 
(void)({ const Value t283521 = p_116259; ({ const Value t283522[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t283521, NM(239), SITE(191026), t283522, uint32_t(3)); }); });
for (Walk t283523(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t283523.next();) { const Value t283524 = listOf(t283523.now()); Value a2_116260 = element(t283524, 0.0); Value r4_116261 = element(t283524, 1.0);
(void)({ const Value t283525 = p_116259; ({ const Value t283526[] = {({ Value t283527 = add(x_116256, a2_116260); add(t283527, Value((0.012 * num(pull2_116258)))); }), Value(0.0), Value(function(w21173, "", 1, {}, 2)), add(r4_116261, Value((0.05 * num(pull2_116258))))}; invoke(t283525, NM(664), SITE(191027), t283526, uint32_t(4)); }); });
}
return undefined;
}
// function 178129
Value w21244(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116463 = c.fn->held_()[0];  Value p2_116465 = c[0]; 
return ({ const Value t284114[] = {p2_116465, get(c2_116463, NM(174), SITE(191394)), made(SHAPE(1019), {get(get(c2_116463, NM(103), SITE(191395)), NM(2409), SITE(191396)), get(get(c2_116463, NM(103), SITE(191397)), NM(2409), SITE(191398))})}; call(G.cat2_6080, undefined, t284114, uint32_t(3)); });
}
// function 178379
Value w21280(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116584 = c.fn->held_()[0];  Value p2_116586 = c[0]; 
return ({ const Value t284347[] = {p2_116586, t_116584}; call(G.kettle_6075, undefined, t284347, uint32_t(2)); });
}
// at 178434
Value w21299(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116622 = c.fn->held_()[0]; const Value t0_116623 = c.fn->held_()[1]; const double x_116621 = num(c.fn->held_()[2]);  Value t_116624 = c[0]; 
return made(SHAPE(2931), {({ const Value t284477 = w_116622; ({ const Value t284478[] = {t_116624}; invoke(t284477, NM(81), SITE(191685), t284478, uint32_t(1)); }); }), made(SHAPE(2937), {Value((less(t_116624, add(t0_116623, Value(1.6)), 0) && less(t_116624, Value(0.1), 1)))}), (truthy(({ const Value t284479[] = {t_116624, t0_116623, add(t0_116623, Value(2.0))}; call(G.on5_6055, undefined, t284479, uint32_t(3)); })) ? listed({Value(function(w21300, "", 1, {Value(x_116621)}, 2))}) : Value(array()))});
}
// extras 178553
Value w21361(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_6134;
}
// function 178568
Value w21372(const Call& c) { Globals& G = *now_; (void)c;   const Value b_116680 = c.fn->held_()[0]; const Value u_116681 = c.fn->held_()[1];  Value q2_116682 = c[0]; Value i_116683 = c[1]; 
return Value(double(i32(num(({ const Value t284663[] = {q2_116682, element(b_116680, i_116683), u_116681}; call(G.mix22_6119, undefined, t284663, uint32_t(3)); }))) | i32(0.0)));
}
// function 180385
Value w21594(const Call& c) { (void)c;   const double L5_117241 = num(c.fn->held_()[0]); const Value R6_117239 = c.fn->held_()[1];  Value p2_117243 = c[0]; 
{ double a2_117244 = (-0.2);
for (; (a2_117244 < L5_117241); (void)(a2_117244 = (a2_117244 + 0.5))) {
(void)({ const Value t286355 = p2_117243; ({ const Value t286356[] = {Value(a2_117244), Value((0.7 + (num(call(R6_117239, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(470), Value(double(i32((70.0 + (num(call(R6_117239, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((100.0 + (num(call(R6_117239, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((66.0 + (num(call(R6_117239, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t286355, NM(171), SITE(193016), t286356, uint32_t(5)); }); });
} }
(void)({ const Value t286357 = p2_117243; ({ const Value t286358[] = {Value(0.0), Value(0.0), Value(L5_117241), Value(0.8), TX(17167), Value(0.0)}; invoke(t286357, NM(61), SITE(193017), t286358, uint32_t(6)); }); });
(void)({ const Value t286359 = p2_117243; ({ const Value t286360[] = {Value(0.0), Value(0.2), Value(L5_117241), Value(0.3), TX(1931), Value(0.0)}; invoke(t286359, NM(61), SITE(193018), t286360, uint32_t(6)); }); });
(void)({ const Value t286361 = p2_117243; ({ const Value t286362[] = {Value(0.0), Value(0.26), Value(L5_117241), Value(0.05), TX(4445), Value(0.0)}; invoke(t286361, NM(61), SITE(193019), t286362, uint32_t(6)); }); });
{ double a2_117245 = 0.1;
for (; (a2_117245 < L5_117241); (void)(a2_117245 = (a2_117245 + 1.5))) {
(void)({ const Value t286364 = p2_117243; ({ const Value t286365[] = {Value(a2_117245), Value(0.0), Value(0.06), Value(2.1), TX(1840), Value(0.0)}; invoke(t286364, NM(61), SITE(193020), t286365, uint32_t(6)); }); });
} }
{ double y_117246 = 0.55;
for (; (y_117246 < 2.1); (void)(y_117246 = (y_117246 + 0.13))) {
(void)({ const Value t286367 = p2_117243; ({ const Value t286368[] = {listed({listed({Value(0.0), Value(y_117246)}), listed({Value(L5_117241), Value(y_117246)})}), TX(17168), Value(0.007)}; invoke(t286367, NM(117), SITE(193021), t286368, uint32_t(3)); }); });
} }
{ double a2_117247 = 0.0;
for (; (a2_117247 < L5_117241); (void)(a2_117247 = (a2_117247 + 0.13))) {
(void)({ const Value t286370 = p2_117243; ({ const Value t286371[] = {listed({listed({Value(a2_117247), Value(0.5)}), listed({Value(a2_117247), Value(2.1)})}), TX(17169), Value(0.006)}; invoke(t286370, NM(117), SITE(193022), t286371, uint32_t(3)); }); });
} }
(void)({ const Value t286372 = p2_117243; ({ const Value t286373[] = {Value((L5_117241 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(4472)}; invoke(t286372, NM(61), SITE(193023), t286373, uint32_t(5)); }); });
(void)({ const Value t286374 = p2_117243; ({ const Value t286375[] = {TX(17170), Value(((L5_117241 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(12296), TX(11), Value(600.0)}; invoke(t286374, NM(174), SITE(193024), t286375, uint32_t(7)); }); });
(void)({ const Value t286376 = p2_117243; ({ const Value t286377[] = {TX(17171), Value(((L5_117241 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1840)}; invoke(t286376, NM(174), SITE(193025), t286377, uint32_t(5)); }); });
return undefined;
}
// at 180592
Value w21635(const Call& c) { (void)c;   const double a2_117385 = num(c.fn->held_()[0]); const Value z_117386 = c.fn->held_()[1];  Value t_117387 = c[0]; 
return made(SHAPE(1184), {listed({made(SHAPE(1077), {TX(3153), Value((a2_117385 + 0.45)), Value(1.0), (less(t_117387, Value(3.4), 0) ? TX(1396) : TX(1413)), t_117387}), ({ const Value t286704 = z_117386; ({ const Value t286705[] = {t_117387}; invoke(t286704, NM(81), SITE(193202), t286705, uint32_t(1)); }); })})});
}
// at 182156
Value w21743(const Call& c) { (void)c;   const Value w_117652 = c.fn->held_()[0];  Value t_117653 = c[0]; 
return made(SHAPE(2935), {({ const Value t287138 = w_117652; ({ const Value t287139[] = {t_117653}; invoke(t287138, NM(81), SITE(193497), t287139, uint32_t(1)); }); })});
}
// function 182442
Value w21833(const Call& c) { (void)c;      
return Value(1.0);
}
// tone2 182543
Value w21853(const Call& c) { Globals& G = *now_; (void)c;     Value room9_117927 = c[0]; 
return get(({ const Value t287791 = ({ const Value t287790 = element(G.ROOMS4_6293, room9_117927); truthy(t287790) ? t287790 : ({ Value t287789 = G.ROOMS4_6293; element(t287789, element(G.SAME2_6291, room9_117927)); }); }); truthy(t287791) ? t287791 : get(G.ROOMS4_6293, NM(1525), SITE(194026)); }), NM(372), SITE(194027));
}
// wideOf3 183174
Value w21922(const Call& c) { Globals& G = *now_; (void)c;     Value x_118137 = c[0]; Value text2_118138 = c[1]; 
(void)({ const Value t288531 = ({ const Value t288530[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t288530, uint32_t(2)); }); set(x_118137, NM(26), t288531, SITE(194718)); t288531; });
Value all6_118139 = get(({ const Value t288532 = x_118137; ({ const Value t288533[] = {text2_118138}; invoke(t288532, NM(28), SITE(194719), t288533, uint32_t(1)); }); }), NM(29), SITE(194720));
if (less(all6_118139, Value(118.0), 0)) {
return Value(128.0);
}
Value w_118140 = ({ const Value t288534 = text2_118138; ({ const Value t288535[] = {TX(67)}; invoke(t288534, NM(20), SITE(194721), t288535, uint32_t(1)); }); });
double best2_118141 = 1000000000.0;
{ double i_118142 = 1.0;
for (; ({ double t288537 = i_118142; less(Value(t288537), lengthOf(w_118140, SITE(194722)), 0); }); (i_118142 = (i_118142 + 1.0))) {
(void)(best2_118141 = ({ double t288551 = best2_118141; Jmin(t288551, ({ Value t288550 = get(({ const Value t288538 = x_118137; ({ const Value t288539[] = {({ const Value t288542 = ({ const Value t288540 = w_118140; ({ const Value t288541[] = {Value(0.0), Value(i_118142)}; invoke(t288540, NM(74), SITE(194723), t288541, uint32_t(2)); }); }); ({ const Value t288543[] = {TX(67)}; invoke(t288542, NM(17), SITE(194724), t288543, uint32_t(1)); }); })}; invoke(t288538, NM(28), SITE(194725), t288539, uint32_t(1)); }); }), NM(29), SITE(194726)); Jmax(num(t288550), num(get(({ const Value t288544 = x_118137; ({ const Value t288545[] = {({ const Value t288548 = ({ const Value t288546 = w_118140; ({ const Value t288547[] = {Value(i_118142)}; invoke(t288546, NM(74), SITE(194727), t288547, uint32_t(1)); }); }); ({ const Value t288549[] = {TX(67)}; invoke(t288548, NM(17), SITE(194728), t288549, uint32_t(1)); }); })}; invoke(t288544, NM(28), SITE(194729), t288545, uint32_t(1)); }); }), NM(29), SITE(194730)))); })); }));
} }
return Value((best2_118141 + 1.0));
}
// constructor 183199
Value w21926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_118153 = c[0]; Value t288564 = c[1]; if (t288564.undef()) t288564 = Value(object()); Value host5_118154 = t288564; 
(void)({ const Value t288566 = (truthy(el2_118153) ? ({ const Value t288565[] = {el2_118153}; construct(G.Surface_53, t288565, uint32_t(1)); }) : null); set(self, NM(103), t288566, SITE(194741)); t288566; });
(void)({ const Value t288567 = host5_118154; set(self, NM(2414), t288567, SITE(194742)); t288567; });
(void)({ const Value t288573 = ({ const Value t288572 = ({ Value t288569; t288569 = ({ const Value t288570 = host5_118154; const Value t288571 = get(t288570, NM(818), SITE(194743)); if (t288571.none()) goto L288568; call(t288571, t288570, nullptr, uint32_t(0)); }); L288568: t288569; }); truthy(t288572) ? t288572 : Value(object()); }); set(self, NM(2840), t288573, SITE(194744)); t288573; });
(void)({ const double t288574 = 0.0; set(self, NM(174), Value(t288574), SITE(194745)); t288574; });
(void)({ const Value t288575 = made(SHAPE(3007), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1456), t288575, SITE(194746)); t288575; });
(void)({ const Value t288576 = null; set(self, NM(428), t288576, SITE(194747)); t288576; });
(void)({ const Value t288577 = construct(G.ShopCar_6010, nullptr, uint32_t(0)); set(self, NM(1137), t288577, SITE(194748)); t288577; });
(void)({ const Value t288578 = construct(G.Hall_6017, nullptr, uint32_t(0)); set(self, NM(1709), t288578, SITE(194749)); t288578; });
(void)({ const Value t288579 = Value(object()); set(self, NM(1439), t288579, SITE(194750)); t288579; });
(void)({ const Value t288580 = null; set(self, NM(2237), t288580, SITE(194751)); t288580; });
(void)({ const Value t288581 = null; set(self, NM(673), t288581, SITE(194752)); t288581; });
(void)({ const double t288582 = 2.0; set(self, NM(2572), Value(t288582), SITE(194753)); t288582; });
(void)({ const Value t288583 = Value(object()); set(self, NM(4253), t288583, SITE(194754)); t288583; });
(void)({ const double t288584 = 0.0; set(self, NM(3988), Value(t288584), SITE(194755)); t288584; });
return self;
}
// function 183646
Value w22003(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_118304 = c.fn->held_()[0];  Value p2_118369 = c[0]; 
return f6102(p2_118369, get(self, NM(174), SITE(195763)), s2_118304);
}
// function 183879
Value w22047(const Call& c) { (void)c;   const Value c2_118497 = c.fn->held_()[0];  Value q2_118503 = c[0]; 
return Value(({ Value t289931 = get(q2_118503, NM(495), SITE(196122)); equal(t289931, get(c2_118497, NM(495), SITE(196123))); }));
}
// function 184021
Value w22078(const Call& c) { (void)c;   const Value f3_118577 = c.fn->held_()[0];  Value x_118578 = c[0]; 
return Value(equal(get(x_118578, NM(116), SITE(196345)), f3_118577));
}
// function 184226
Value w22120(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118692 = c[0]; 
(void)({ const Value t290330 = p2_118692; ({ const Value t290331[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1835), Value(0.012)}; invoke(t290330, NM(171), SITE(196491), t290331, uint32_t(6)); }); });
(void)({ const Value t290332 = p2_118692; ({ const Value t290333[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(4160), Value(0.02)}; invoke(t290332, NM(117), SITE(196492), t290333, uint32_t(3)); }); });
(void)({ const Value t290334 = p2_118692; ({ const Value t290335[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1835), Value(0.016)}; invoke(t290334, NM(117), SITE(196493), t290335, uint32_t(3)); }); });
(void)({ const Value t290336 = p2_118692; ({ const Value t290337[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(4446), G.INK15_6334, Value(0.01)}; invoke(t290336, NM(61), SITE(196494), t290337, uint32_t(7)); }); });
return undefined;
}
// frame 184702
Value w22185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_118832 = c[0]; 
if (truthy(({ const Value t290775 = ({ const bool t290770 = !truthy(get(self, NM(220), SITE(196839))); t290770 ? Value(t290770) : get(global(NM(5), SITE(196840)), NM(1158), SITE(196841)); }); truthy(t290775) ? t290775 : ({ Value t290772; t290772 = ({ const Value t290773 = get(self, NM(3849), SITE(196842)); const Value t290774 = get(t290773, NM(3150), SITE(196843)); if (t290774.none()) goto L290771; call(t290774, t290773, nullptr, uint32_t(0)); }); L290771: t290772; }); }))) {
return undefined;
}
Value w_118833 = ({ const Value t290777 = add(({ const Value t290776 = get(self, NM(1069), SITE(196844)); truthy(t290776) ? t290776 : Value(0.0); }), dt_118832); set(self, NM(1069), t290777, SITE(196845)); t290777; });
if (less(w_118833, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t290778 = 0.0; set(self, NM(1069), Value(t290778), SITE(196846)); t290778; });
(void)({ const Value t290779 = get(self, NM(767), SITE(196847)); ({ const Value t290780[] = {w_118833}; invoke(t290779, NM(681), SITE(196848), t290780, uint32_t(1)); }); });
if (truthy(({ const Value t290781 = get(self, NM(220), SITE(196849)); !truthy(t290781) ? t290781 : get(get(self, NM(767), SITE(196850)), NM(617), SITE(196851)); }))) {
(void)({ const Value t290782 = get(self, NM(767), SITE(196852)); invoke(t290782, NM(451), SITE(196853), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 184762
Value w22196(const Call& c) { (void)c;   const Value o_118857 = c.fn->held_()[0];  Value x_118858 = c[0]; Value k_118859 = c[1]; 
return f1100(x_118858, TX(1482), Value(0.0), Value(0.0), k_118859, ({ Obj* t290809 = object(2); t290809->put(NM(4), Value(1.0)); copyInto(t290809, o_118857); Value{t290809}; }));
}
// smoke4 184764
Value w22199(const Call& c) { Globals& G = *now_; (void)c;     Value p_118866 = c[0]; Value a2_118867 = c[1]; Value b_118868 = c[2]; Value r4_118869 = c[3]; Value col_118870 = c[4]; Value al_118871 = c[5]; Value n3_118872 = c[6]; 
return ({ const Value t290813[] = {p_118866, a2_118867, b_118868, Value(function(w22200, "", 2, {r4_118869, col_118870, al_118871, n3_118872}, 2))}; call(G.px2_6398, undefined, t290813, uint32_t(4)); });
}
// draw 185978
Value w22342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t292579 = self; needObject(t292579); Value x_119513 = get(t292579, NM(7), SITE(198134)); Value w_119514 = get(t292579, NM(4), SITE(198135)); Value h4_119515 = get(t292579, NM(140), SITE(198136)); Value L5_119516 = get(t292579, NM(207), SITE(198137)); Value pd_119517 = get(t292579, NM(4181), SITE(198138)); Value C7_119518 = get(self, NM(1456), SITE(198139)); Value P15_119519 = get(L5_119516, NM(2938), SITE(198140)); Value V5_119520 = made(SHAPE(2233), {({ double t292581 = ({ Value t292580 = get(P15_119519, NM(7), SITE(198141)); (num(t292580) * num(get(C7_119518, NM(103), SITE(198142)))); }); add(Value(t292581), get(C7_119518, NM(7), SITE(198143))); }), ({ double t292583 = ({ Value t292582 = get(P15_119519, NM(8), SITE(198144)); (num(t292582) * num(get(C7_119518, NM(103), SITE(198145)))); }); add(Value(t292583), get(C7_119518, NM(8), SITE(198146))); }), Value(({ Value t292584 = get(P15_119519, NM(4), SITE(198147)); (num(t292584) * num(get(C7_119518, NM(103), SITE(198148)))); })), Value(({ Value t292585 = get(P15_119519, NM(140), SITE(198149)); (num(t292585) * num(get(C7_119518, NM(103), SITE(198150)))); }))});
(void)({ const Value t292586 = x_119513; ({ const Value t292587[] = {pd_119517, Value(0.0), Value(0.0), pd_119517, Value(0.0), Value(0.0)}; invoke(t292586, NM(118), SITE(198151), t292587, uint32_t(6)); }); });
(void)({ const double t292588 = 1.0; set(x_119513, NM(30), Value(t292588), SITE(198152)); t292588; });
(void)({ const Value t292589 = TX(524); set(x_119513, NM(517), t292589, SITE(198153)); t292589; });
(void)({ const Value t292590 = TX(17623); set(x_119513, NM(27), t292590, SITE(198154)); t292590; });
(void)({ const Value t292591 = x_119513; ({ const Value t292592[] = {Value(0.0), Value(0.0), w_119514, h4_119515}; invoke(t292591, NM(46), SITE(198155), t292592, uint32_t(4)); }); });
(void)({ const Value t292593 = V5_119520; set(self, NM(789), t292593, SITE(198156)); t292593; });
(void)({ const Value t292594 = x_119513; invoke(t292594, NM(35), SITE(198157), nullptr, uint32_t(0)); });
(void)({ const Value t292595 = x_119513; invoke(t292595, NM(119), SITE(198158), nullptr, uint32_t(0)); });
(void)({ const Value t292596 = x_119513; ({ const Value t292597[] = {Value(0.0), Value(0.0), w_119514, get(L5_119516, NM(790), SITE(198159))}; invoke(t292596, NM(120), SITE(198160), t292597, uint32_t(4)); }); });
(void)({ const Value t292598 = x_119513; invoke(t292598, NM(121), SITE(198161), nullptr, uint32_t(0)); });
(void)({ const Value t292599 = x_119513; invoke(t292599, NM(119), SITE(198162), nullptr, uint32_t(0)); });
(void)({ const Value t292600 = x_119513; ({ const Value t292601[] = {get(V5_119520, NM(7), SITE(198163)), get(V5_119520, NM(8), SITE(198164)), get(V5_119520, NM(4), SITE(198165)), get(V5_119520, NM(140), SITE(198166))}; invoke(t292600, NM(120), SITE(198167), t292601, uint32_t(4)); }); });
(void)({ const Value t292602 = x_119513; invoke(t292602, NM(121), SITE(198168), nullptr, uint32_t(0)); });
Value s2_119521 = get(self, NM(446), SITE(198169));
if (truthy(({ const bool t292603 = less(get(s2_119521, NM(829), SITE(198170)), Value(0.5), 0); !t292603 ? Value(t292603) : get(s2_119521, NM(456), SITE(198171)); }))) {
(void)({ const Value t292604 = self; ({ const Value t292605[] = {get(s2_119521, NM(456), SITE(198172)), V5_119520, ({ const Value t292606 = get(s2_119521, NM(4428), SITE(198173)); !t292606.none() ? t292606 : Value(0.0); })}; invoke(t292604, NM(1394), SITE(198174), t292605, uint32_t(3)); }); });
} else {
(void)({ const Value t292607 = self; ({ const Value t292608[] = {get(s2_119521, NM(1136), SITE(198175)), V5_119520, (({ Value t292609 = get(s2_119521, NM(1136), SITE(198177)); equal(t292609, get(self, NM(220), SITE(198178))); }) ? get(self, NM(174), SITE(198176)) : Value(0.0))}; invoke(t292607, NM(1394), SITE(198179), t292608, uint32_t(3)); }); });
}
if (less(get(s2_119521, NM(829), SITE(198180)), Value(1.0), 0)) {
(void)({ const Value t292610 = self; ({ const Value t292611[] = {get(s2_119521, NM(829), SITE(198181)), V5_119520}; invoke(t292610, NM(1052), SITE(198182), t292611, uint32_t(2)); }); });
}
(void)({ const Value t292612 = self; ({ const Value t292613[] = {V5_119520}; invoke(t292612, NM(228), SITE(198183), t292613, uint32_t(1)); }); });
(void)({ const Value t292614 = x_119513; invoke(t292614, NM(40), SITE(198184), nullptr, uint32_t(0)); });
(void)({ const Value t292615 = x_119513; invoke(t292615, NM(35), SITE(198185), nullptr, uint32_t(0)); });
(void)({ const Value t292616 = x_119513; invoke(t292616, NM(119), SITE(198186), nullptr, uint32_t(0)); });
(void)({ const Value t292617 = x_119513; ({ const Value t292618[] = {Value(0.0), Value(0.0), w_119514, get(L5_119516, NM(790), SITE(198187))}; invoke(t292617, NM(120), SITE(198188), t292618, uint32_t(4)); }); });
(void)({ const Value t292619 = x_119513; invoke(t292619, NM(121), SITE(198189), nullptr, uint32_t(0)); });
(void)({ const Value t292620 = x_119513; ({ const Value t292621[] = {get(C7_119518, NM(7), SITE(198190)), get(C7_119518, NM(8), SITE(198191))}; invoke(t292620, NM(187), SITE(198192), t292621, uint32_t(2)); }); });
(void)({ const Value t292622 = x_119513; ({ const Value t292623[] = {get(C7_119518, NM(103), SITE(198193)), get(C7_119518, NM(103), SITE(198194))}; invoke(t292622, NM(188), SITE(198195), t292623, uint32_t(2)); }); });
(void)({ const Value t292624 = x_119513; ({ const Value t292625[] = {get(({ const Value t292626 = self; ({ const Value t292627[] = {TX(1531)}; invoke(t292626, NM(4433), SITE(198196), t292627, uint32_t(1)); }); }), NM(186), SITE(198197)), Value(0.0), Value(0.0), w_119514, get(L5_119516, NM(790), SITE(198198))}; invoke(t292624, NM(47), SITE(198199), t292625, uint32_t(5)); }); });
(void)({ const Value t292628 = self; invoke(t292628, NM(3419), SITE(198200), nullptr, uint32_t(0)); });
(void)({ const Value t292629 = self; invoke(t292629, NM(2211), SITE(198201), nullptr, uint32_t(0)); });
(void)({ const Value t292630 = self; invoke(t292630, NM(4434), SITE(198202), nullptr, uint32_t(0)); });
(void)({ const Value t292631 = x_119513; invoke(t292631, NM(40), SITE(198203), nullptr, uint32_t(0)); });
(void)({ const Value t292632 = x_119513; ({ const Value t292633[] = {get(({ const Value t292634 = self; ({ const Value t292635[] = {TX(1109)}; invoke(t292634, NM(4433), SITE(198204), t292635, uint32_t(1)); }); }), NM(186), SITE(198205)), Value(0.0), Value((num(get(L5_119516, NM(790), SITE(198206))) - 2.0)), w_119514, Value(((num(h4_119515) - num(get(L5_119516, NM(790), SITE(198207)))) + 2.0))}; invoke(t292632, NM(47), SITE(198208), t292633, uint32_t(5)); }); });
(void)({ const Value t292636 = self; invoke(t292636, NM(2395), SITE(198209), nullptr, uint32_t(0)); });
(void)({ const Value t292637 = self; invoke(t292637, NM(1477), SITE(198210), nullptr, uint32_t(0)); });
(void)({ const Value t292638 = self; invoke(t292638, NM(133), SITE(198211), nullptr, uint32_t(0)); });
return undefined;
}
// function 186327
Value w22387(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_119749 = num(c.fn->held_()[0]); const double mouth2_119752 = num(c.fn->held_()[1]); const double rot_119750 = num(c.fn->held_()[2]);  Value p_119778 = c[0]; 
return ({ const Value t293201 = p_119778; ({ const Value t293202[] = {Value(0.0), Value(0.0), Value(function(w22388, "", 1, {Value(h4_119749), Value(mouth2_119752), self}, 2)), Value(rot_119750)}; invoke(t293201, NM(664), SITE(198633), t293202, uint32_t(4)); }); });
}
// function 186430
Value w22417(const Call& c) { (void)c;     Value a2_119871 = c[0]; Value q2_119872 = c[1]; 
return add(a2_119871, element(q2_119872, 1.0));
}
// function 186515
Value w22421(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t293355 = null; set(self, NM(481), t293355, SITE(198717)); t293355; });
(void)({ const bool t293356 = true; set(self, NM(1390), Value(t293356), SITE(198718)); t293356; });
return undefined;
}
// block7 187319
Value w22532(const Call& c) { Globals& G = *now_; (void)c;     Value p_120353 = c[0]; Value a2_120354 = c[1]; Value w_120355 = c[2]; Value h4_120356 = c[3]; Value c2_120357 = c[4]; Value t294507 = c[5]; if (t294507.undef()) t294507 = TX(945); Value line10_120358 = t294507; Value t294508 = c[6]; if (t294508.undef()) t294508 = Value(0.2); Value bh_120359 = t294508; Value t294509 = c[7]; if (t294509.undef()) t294509 = Value(0.42); Value bw_120360 = t294509; 
(void)({ const Value t294510 = p_120353; ({ const Value t294511[] = {a2_120354, Value(0.0), w_120355, h4_120356, c2_120357, Value(0.0)}; invoke(t294510, NM(61), SITE(199519), t294511, uint32_t(6)); }); });
{ double r4_120361 = 0.0;
for (; less(Value((r4_120361 * num(bh_120359))), h4_120356, 0); (r4_120361 = (r4_120361 + 1.0))) {
{
(void)({ const Value t294513 = p_120353; ({ const Value t294514[] = {listed({listed({a2_120354, Value((r4_120361 * num(bh_120359)))}), listed({add(a2_120354, w_120355), Value((r4_120361 * num(bh_120359)))})}), line10_120358, Value(0.008)}; invoke(t294513, NM(117), SITE(199520), t294514, uint32_t(3)); }); });
{ double q2_120362 = 0.0;
for (; less(Value((q2_120362 * num(bw_120360))), w_120355, 0); (q2_120362 = (q2_120362 + 1.0))) {
{
Value x_120363 = ({ Value t294516 = add(a2_120354, Value((q2_120362 * num(bw_120360)))); add(t294516, Value((truthy(double(i32(r4_120361) & i32(1.0))) ? (num(bw_120360) / 2.0) : 0.0))); });
if (less(x_120363, add(a2_120354, w_120355), 0)) {
(void)({ const Value t294517 = p_120353; ({ const Value t294518[] = {listed({listed({x_120363, Value((r4_120361 * num(bh_120359)))}), listed({x_120363, Value(Jmin(num(h4_120356), num(add(Value((r4_120361 * num(bh_120359))), bh_120359))))})}), line10_120358, Value(0.008)}; invoke(t294517, NM(117), SITE(199521), t294518, uint32_t(3)); }); });
}
if (less(({ const Value t294519[] = {Value(r4_120361), Value(q2_120362), Value(7.0)}; call(G.hash_268, undefined, t294519, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t294520 = p_120353; ({ const Value t294521[] = {x_120363, Value((r4_120361 * num(bh_120359))), Value(Jmin(num(bw_120360), (num(add(a2_120354, w_120355)) - num(x_120363)))), Value(Jmin(num(bh_120359), (num(h4_120356) - (r4_120361 * num(bh_120359))))), (less(({ const Value t294522[] = {Value(r4_120361), Value(q2_120362), Value(8.0)}; call(G.hash_268, undefined, t294522, uint32_t(3)); }), Value(0.5), 0) ? TX(17812) : TX(4324)), Value(0.0)}; invoke(t294520, NM(61), SITE(199522), t294521, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// back 187958
Value w22623(const Call& c) { Globals& G = *now_; (void)c;     Value p_120651 = c[0]; 
return ({ const Value t295309[] = {p_120651, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_6544, undefined, t295309, uint32_t(4)); });
}
// before 188000
Value w22633(const Call& c) { (void)c;     Value q2_120671 = c[0]; 
return made(SHAPE(3081), {Value(10.2), Value(9.0), listed({TX(3334), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4703), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4708), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(11913), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w22634, "live", 2, {q2_120671}, 2))});
}
// function 188224
Value w22674(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120765 = c[0]; 
(void)({ const Value t295679 = p3_120765; ({ const Value t295680[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4784), G.INK21_6516, Value(0.02)}; invoke(t295679, NM(61), SITE(199982), t295680, uint32_t(7)); }); });
(void)({ const Value t295681 = p3_120765; ({ const Value t295682[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(17987), G.INK21_6516}; invoke(t295681, NM(61), SITE(199983), t295682, uint32_t(6)); }); });
return undefined;
}
// function 188527
Value w22724(const Call& c) { Globals& G = *now_; (void)c;   const double H7_120890 = num(c.fn->held_()[0]);  Value p3_120902 = c[0]; 
(void)({ const Value t296088 = p3_120902; ({ const Value t296089[] = {TX(18044), Value(0.078), Value((H7_120890 - 0.05)), Value(0.019), TX(18043)}; invoke(t296088, NM(174), SITE(200126), t296089, uint32_t(5)); }); });
(void)({ const Value t296090 = p3_120902; ({ const Value t296091[] = {Value(0.078), Value(0.245), Value(function(w22725, "", 1, {}, 2)), Value(0.12)}; invoke(t296090, NM(664), SITE(200127), t296091, uint32_t(4)); }); });
(void)({ const Value t296092[] = {p3_120902, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines6_6550, undefined, t296092, uint32_t(5)); });
(void)({ const Value t296093 = p3_120902; ({ const Value t296094[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(18045), TX(18046), Value(0.0), Value(0.0025)}; invoke(t296093, NM(61), SITE(200128), t296094, uint32_t(8)); }); });
(void)({ const Value t296095 = p3_120902; ({ const Value t296096[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(18047), Value(0.002)}; invoke(t296095, NM(124), SITE(200129), t296096, uint32_t(4)); }); });
(void)({ const Value t296097 = p3_120902; ({ const Value t296098[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(18048), Value(0.002)}; invoke(t296097, NM(117), SITE(200130), t296098, uint32_t(3)); }); });
(void)({ const Value t296099 = p3_120902; ({ const Value t296100[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(18048), Value(0.002)}; invoke(t296099, NM(117), SITE(200131), t296100, uint32_t(3)); }); });
(void)({ const Value t296101 = p3_120902; ({ const Value t296102[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(18045), Value(0.0)}; invoke(t296101, NM(61), SITE(200132), t296102, uint32_t(6)); }); });
(void)({ const Value t296103 = p3_120902; ({ const Value t296104[] = {TX(18049), Value(0.285), Value(0.192), Value(0.026), TX(18050), TX(11), Value(500.0)}; invoke(t296103, NM(174), SITE(200133), t296104, uint32_t(7)); }); });
(void)({ const Value t296105[] = {p3_120902, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines6_6550, undefined, t296105, uint32_t(5)); });
(void)({ const Value t296106 = p3_120902; ({ const Value t296107[] = {TX(18051), Value(0.285), Value((H7_120890 - 0.05)), Value(0.024), TX(18043)}; invoke(t296106, NM(174), SITE(200134), t296107, uint32_t(5)); }); });
(void)({ const Value t296108 = p3_120902; ({ const Value t296109[] = {TX(18052), Value(0.463), Value((H7_120890 - 0.05)), Value(0.019), TX(18043)}; invoke(t296108, NM(174), SITE(200135), t296109, uint32_t(5)); }); });
(void)({ const Value t296110 = p3_120902; ({ const Value t296111[] = {TX(18053), Value(0.0), TX(18054), Value(0.004)}; invoke(t296110, NM(550), SITE(200136), t296111, uint32_t(4)); }); });
{ double i_120905 = 0.0;
for (; (i_120905 < 19.0); (i_120905 = (i_120905 + 1.0))) {
{
(void)({ const Value t296113 = p3_120902; ({ const Value t296114[] = {Value(0.42), Value((0.28 - (i_120905 * 0.0125))), Value(0.03), Value(0.0045), TX(18055), Value(0.0)}; invoke(t296113, NM(61), SITE(200137), t296114, uint32_t(6)); }); });
(void)({ const Value t296115 = p3_120902; ({ const Value t296116[] = {Value(0.462), Value((0.28 - (i_120905 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_120905, 2.0)) ? TX(18056) : TX(18057)), Value(0.0)}; invoke(t296115, NM(61), SITE(200138), t296116, uint32_t(6)); }); });
}
} }
return undefined;
}
// magnet 189354
Value w22828(const Call& c) { Globals& G = *now_; (void)c;     Value p_121289 = c[0]; Value a2_121290 = c[1]; Value b_121291 = c[2]; Value c2_121292 = c[3]; 
(void)({ const Value t296933 = p_121289; ({ const Value t296934[] = {a2_121290, b_121291, Value(0.011), c2_121292, G.INK22_6571, Value(0.001)}; invoke(t296933, NM(171), SITE(200628), t296934, uint32_t(6)); }); });
(void)({ const Value t296935 = p_121289; ({ const Value t296936[] = {Value((num(a2_121290) - 0.003)), add(b_121291, Value(0.003)), Value(0.004), TX(6434), Value(0.0)}; invoke(t296935, NM(171), SITE(200629), t296936, uint32_t(5)); }); });
return undefined;
}
// garage 189687
Value w22890(const Call& c) { (void)c;     Value q2_121415 = c[0]; 
return made(SHAPE(1192), {Value(8.0), Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), listed({listed({Value(1.4), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(4.2), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(7.0), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(3.0), Value((-0.3)), Value(3.6), Value(0.3), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(2108), Value((-18.0)), Value(0.5)}), listed({Value(2.6), TX(4495), Value((-20.0)), Value(0.9), Value(0.9)})}), Value(function(w22891, "back", 3, {}, 2)), Value(function(w22892, "live", 3, {}, 2)), Value(function(w22896, "over", 3, {}, 2))});
}
// inspect 189977
Value w22942(const Call& c) { (void)c;     Value q2_121538 = c[0]; 
return made(SHAPE(3141), {listed({Value(5.7), Value(0.55), Value(0.34)}), Value(6.6), Value(0.55), listed({Value(222.0), Value(222.0), Value(218.0)}), listed({listed({Value(0.6), TX(4712), Value((-6.0)), Value(0.4)}), listed({Value(1.4), TX(4712), Value((-6.0)), Value(0.45)}), listed({Value(2.2), TX(4712), Value((-6.0)), Value(0.5)}), listed({Value(3.0), TX(4712), Value((-6.0)), Value(0.55)}), listed({Value(4.0), TX(18353), Value((-16.0)), Value(0.9), Value(0.8)})}), Value(function(w22943, "back", 3, {q2_121538}, 2)), Value(function(w22944, "live", 3, {}, 2))});
}
// function 190355
Value w23004(const Call& c) { Globals& G = *now_; (void)c;     Value p_121731 = c[0]; Value w_121732 = c[1]; Value h4_121733 = c[2]; 
(void)({ const Value t298273[] = {p_121731, w_121732, h4_121733, made(SHAPE(3182), {Value(0.5), Value(0.17), listed({TX(18420), TX(18421)}), listed({TX(18422), TX(18423)}), TX(18424), TX(18425), TX(18426)})}; call(G.FAR15_6623, undefined, t298273, uint32_t(4)); });
{ double i_121734 = 0.0;
for (; (i_121734 < 5.0); (i_121734 = (i_121734 + 1.0))) {
(void)({ const Value t298275 = p_121731; ({ const Value t298276[] = {Value((0.1 + (0.17 * i_121734))), Value(((num(h4_121733) * 0.5) + 0.015)), Value(0.012), Value(0.012), TX(18427), Value(0.0)}; invoke(t298275, NM(61), SITE(201207), t298276, uint32_t(6)); }); });
} }
return undefined;
}
// function 190803
Value w23100(const Call& c) { (void)c;     Value p3_122038 = c[0]; 
(void)({ const Value t299049 = p3_122038; ({ const Value t299050[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), Value(0.0), TX(18188), Value(0.006), Value(0.003)}; invoke(t299049, NM(61), SITE(201567), t299050, uint32_t(8)); }); });
(void)({ const Value t299051 = p3_122038; ({ const Value t299052[] = {Value((-0.03)), Value((-0.045)), Value(0.025), Value(0.045), Value(0.0), TX(18188), Value(0.004), Value(0.003)}; invoke(t299051, NM(61), SITE(201568), t299052, uint32_t(8)); }); });
(void)({ const Value t299053 = p3_122038; ({ const Value t299054[] = {listed({listed({Value(0.04), Value(0.018)}), listed({Value(0.075), Value(0.018)})}), TX(18188), Value(0.003)}; invoke(t299053, NM(117), SITE(201569), t299054, uint32_t(3)); }); });
return undefined;
}
// live 190966
Value w23133(const Call& c) { Globals& G = *now_; (void)c;     Value p_122138 = c[0]; Value t_122139 = c[1]; Value q3_122140 = c[2]; 
double j_122141 = (truthy(get(q3_122140, NM(780), SITE(201666))) ? 0.0 : ({ double t299282 = (std::fabs(num(({ const Value t299280[] = {Value((num(t_122139) * 7.0))}; call(G.sin12_6574, undefined, t299280, uint32_t(1)); }))) * 0.012); (t299282 * (0.6 + (0.4 * num(({ const Value t299281[] = {Value((num(t_122139) * 0.9))}; call(G.sin12_6574, undefined, t299281, uint32_t(1)); }))))); }));
(void)({ double t299286 = ((num(({ const Value t299283[] = {q3_122140, Value(1.2)}; call(G.pit2_6619, undefined, t299283, uint32_t(2)); })) - 0.12) + j_122141); f6766(p_122138, TX(2651), 0.54, Value(t299286), 1.2, made(SHAPE(3204), {t_122139, TX(1375), listed({Value(0.44), Value((-0.3))}), listed({Value(0.06), Value((-0.46))}), listed({Value(0.46), Value((-0.26))}), TX(4983), TX(4983), Value(function(w23134, "what", 1, {}, 2)), TX(4956), ((Jmod(num(t_122139), 5.0) < 3.0) ? TX(4936) : TX(2)), Value((-0.12)), Value(1.0), ({ const Value t299284 = q3_122140; ({ const Value t299285[] = {TX(2651), t_122139}; invoke(t299284, NM(2502), SITE(201667), t299285, uint32_t(2)); }); }), Value(!truthy(get(q3_122140, NM(780), SITE(201668)))), Value(0.0)})); });
(void)({ const Value t299287 = p_122138; ({ const Value t299288[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_122140, NM(542), SITE(201669))) * 0.16)), TX(18460), G.INK22_6571, Value(0.0), Value(0.005)}; invoke(t299287, NM(61), SITE(201670), t299288, uint32_t(8)); }); });
(void)({ const Value t299289 = p_122138; ({ const Value t299290[] = {Value((-0.1)), Value(((num(get(q3_122140, NM(542), SITE(201671))) * 0.16) - 0.12)), Value(2.0), Value(0.014), TX(5875), Value(0.0)}; invoke(t299289, NM(61), SITE(201672), t299290, uint32_t(6)); }); });
return undefined;
}
// busy 191096
Value w23161(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(550), SITE(201762))) && !truthy(get(self, NM(1820), SITE(201763)))) && !truthy(get(self, NM(780), SITE(201764)))) && less(get(self, NM(2024), SITE(201765)), Value(45.0), 0)));
}
// has 191158
Value w23171(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122242 = c[0]; 
return Value(!!truthy(({ Value t299551; t299551 = ({ const Value t299552 = get(self, NM(234), SITE(201848)); if (t299552.none()) goto L299550; ({ const Value t299553[] = {who3_122242}; invoke(t299552, NM(84), SITE(201849), t299553, uint32_t(1)); }); }); L299550: t299551; })));
}
// frame 191233
Value w23182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_122294 = c[0]; 
if (truthy(({ const Value t299680 = ({ const Value t299679 = ({ const bool t299674 = !truthy(get(get(self, NM(476), SITE(201970)), NM(2016), SITE(201971))); t299674 ? Value(t299674) : get(global(NM(5), SITE(201972)), NM(1158), SITE(201973)); }); truthy(t299679) ? t299679 : ({ Value t299676; t299676 = ({ const Value t299677 = get(self, NM(3849), SITE(201974)); const Value t299678 = get(t299677, NM(3150), SITE(201975)); if (t299678.none()) goto L299675; call(t299678, t299677, nullptr, uint32_t(0)); }); L299675: t299676; }); }); truthy(t299680) ? t299680 : Value(!truthy(get(self, NM(550), SITE(201976)))); }))) {
return undefined;
}
Value w_122295 = get(get(self, NM(186), SITE(201977)), NM(3839), SITE(201978));
if (!truthy(w_122295)) {
return undefined;
}
if ((!equal(w_122295, get(self, NM(4), SITE(201979))) || ({ Value t299681 = get(self, NM(2810), SITE(201980)); !equal(t299681, global(NM(422), SITE(201981))); }))) {
{
(void)({ const Value t299682 = w_122295; set(self, NM(4), t299682, SITE(201982)); t299682; });
(void)({ const Value t299683 = global(NM(422), SITE(201983)); set(self, NM(2810), t299683, SITE(201984)); t299683; });
(void)({ const Value t299684 = null; set(self, NM(481), t299684, SITE(201985)); t299684; });
(void)({ const bool t299685 = true; set(self, NM(1390), Value(t299685), SITE(201986)); t299685; });
}
}
if (!truthy(get(self, NM(1132), SITE(201987)))) {
{
if (truthy(get(self, NM(1390), SITE(201988)))) {
{
(void)({ const bool t299686 = false; set(self, NM(1390), Value(t299686), SITE(201989)); t299686; });
(void)({ const Value t299687 = self; invoke(t299687, NM(451), SITE(201990), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value s2_122296 = ({ const Value t299689 = add(({ const Value t299688 = get(self, NM(1069), SITE(201991)); truthy(t299688) ? t299688 : Value(0.0); }), dt_122294); set(self, NM(1069), t299689, SITE(201992)); t299689; });
if (less(s2_122296, Value(0.03), 0)) {
return undefined;
}
(void)({ const double t299690 = 0.0; set(self, NM(1069), Value(t299690), SITE(201993)); t299690; });
(void)({ const Value t299691 = self; const Value t299693 = get(t299691, NM(174), SITE(201994)); const Value t299694 = add(t299693, Value(Jmin(num(s2_122296), 0.1))); set(t299691, NM(174), t299694, SITE(201995)); t299694; });
(void)({ const Value t299695 = self; const Value t299697 = get(t299695, NM(2024), SITE(201996)); const Value t299698 = add(t299697, Value(Jmin(num(s2_122296), 0.1))); set(t299695, NM(2024), t299698, SITE(201997)); t299698; });
Value snd_122297 = get(get(self, NM(3849), SITE(201998)), NM(1113), SITE(201999));
(void)({ Value t299700; t299700 = ({ const Value t299701 = snd_122297; if (t299701.none()) goto L299699; ({ const Value t299702[] = {TX(4394), get(self, NM(2115), SITE(202000))}; invoke(t299701, NM(137), SITE(202001), t299702, uint32_t(2)); }); }); L299699: t299700; });
while ((({ Value t299703 = get(self, NM(4020), SITE(202002)); less(t299703, lengthOf(get(get(self, NM(876), SITE(202003)), NM(2344), SITE(202004)), SITE(202005)), 0); }) && ({ Value t299705 = element(({ Value t299704 = get(get(self, NM(876), SITE(202006)), NM(2344), SITE(202007)); element(t299704, get(self, NM(4020), SITE(202008))); }), 0.0); less(t299705, get(self, NM(174), SITE(202009)), 2); }))) {
{
const Value t299711 = listOf(({ Value t299710 = get(get(self, NM(876), SITE(202010)), NM(2344), SITE(202011)); element(t299710, ({ const Value t299706 = self; const double t299708 = num(get(t299706, NM(4020), SITE(202012))); const double t299709 = (t299708 + 1.0); set(t299706, NM(4020), Value(t299709), SITE(202013)); t299708; })); })); Value k_122298 = element(t299711, 1.0); Value dB_122299 = element(t299711, 2.0); Value t299712 = element(t299711, 3.0); if (t299712.undef()) t299712 = Value(0.5); Value side8_122300 = t299712; Value t299713 = element(t299711, 4.0); if (t299713.undef()) t299713 = Value(0.0); Value behind6_122301 = t299713;
if (truthy(snd_122297)) {
{
(void)({ const Value t299714 = (truthy(behind6_122301) ? TX(3121) : TX(4394)); set(snd_122297, NM(673), t299714, SITE(202014)); t299714; });
(void)({ const Value t299715 = snd_122297; ({ const Value t299716[] = {k_122298, Value((num(dB_122299) - 3.0)), side8_122300, Value(function(w23183, "", 0, {}, 2)), null, made(SHAPE(3060), {behind6_122301})}; invoke(t299715, NM(1103), SITE(202015), t299716, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t299718; t299718 = ({ const Value t299719 = snd_122297; if (t299719.none()) goto L299717; ({ const Value t299720[] = {Value(array())}; invoke(t299719, NM(1307), SITE(202016), t299720, uint32_t(1)); }); }); L299717: t299718; });
(void)({ const Value t299721 = self; invoke(t299721, NM(451), SITE(202017), nullptr, uint32_t(0)); });
return undefined;
}
// function 191967
Value w23316(const Call& c) { Globals& G = *now_; (void)c;   const Value p_122743 = c.fn->held_()[0]; const double X_122741 = num(c.fn->held_()[1]); const double gap3_122739 = num(c.fn->held_()[2]); const Value t_122744 = c.fn->held_()[3];  Value c2_122750 = c[0]; Value k_122751 = c[1]; 
if (truthy(c2_122750)) {
(void)({ const Value t300883 = p_122743; ({ const Value t300884[] = {Value(({ double t300886 = ((X_122741 - 0.05) - (num(add(k_122751, Value(0.5))) * gap3_122739)); (t300886 - (num(({ const Value t300885[] = {c2_122750}; call(G.long3_6528, undefined, t300885, uint32_t(1)); })) * 0.47)); })), Value(0.27), Value(function(w23317, "", 1, {c2_122750, k_122751, t_122744}, 2)), Value(0.0), Value(0.94)}; invoke(t300883, NM(664), SITE(202931), t300884, uint32_t(5)); }); });
}
return undefined;
}
// round 192171
Value w23349(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122841 = c[0]; 
Value W9_122842 = ({ const Value t301116[] = {q2_122841, Value(9.6)}; call(G.fit4_6702, undefined, t301116, uint32_t(2)); }); Value l_122843 = ({ const Value t301117[] = {get(q2_122841, NM(1062), SITE(203030))}; call(G.long3_6528, undefined, t301117, uint32_t(1)); });
return ({ const Value t301118[] = {q2_122841, W9_122842, made(SHAPE(3236), {Value(6.5), listed({listed({Value(0.2), TX(5029), Value((-11.0)), Value(0.2), Value(0.3)}), listed({Value(3.6), TX(4712), Value((-6.0)), Value(0.8)})}), Value(function(w23350, "back", 1, {W9_122842}, 2)), Value(function(w23351, "live", 2, {W9_122842, l_122843, q2_122841}, 2)), Value(function(w23352, "over", 2, {W9_122842}, 2))})}; call(G.at18_6707, undefined, t301118, uint32_t(3)); });
}
// live 192179
Value w23351(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122842 = c.fn->held_()[0]; const Value l_122843 = c.fn->held_()[1]; const Value q2_122841 = c.fn->held_()[2];  Value p_122845 = c[0]; Value t_122846 = c[1]; 
(void)({ const Value t301120[] = {p_122845, Value((num(W9_122842) - 1.5)), Value(1.35), Value(less(t_122846, Value(0.5), 1))}; call(G.timeboard_6708, undefined, t301120, uint32_t(4)); });
Value a2_122847 = ({ const Value t301121[] = {Value(((-num(l_122843)) * 0.6)), Value((num(W9_122842) * 0.46)), Value((1.0 - Jpow((1.0 - num(({ const Value t301122[] = {Value((num(t_122846) / 4.0))}; call(G.clamp63_6655, undefined, t301122, uint32_t(1)); }))), 2.0)))}; call(G.mix39_6656, undefined, t301121, uint32_t(3)); });
(void)({ const Value t301123[] = {p_122845, get(q2_122841, NM(1062), SITE(203031)), a2_122847, Value(1.0), made(SHAPE(3237), {Value(true), Value((num(a2_122847) * 3.0)), Value(1.0)})}; call(G.auto_6530, undefined, t301123, uint32_t(5)); });
(void)({ const Value t301124[] = {p_122845, Value((num(W9_122842) - 0.9)), TX(3158), made(SHAPE(3089), {t_122846, Value((-1.0)), (less(t_122846, Value(3.4), 0) ? TX(499) : TX(1261))})}; call(G.man2_6526, undefined, t301124, uint32_t(4)); });
return undefined;
}
// function 192838
Value w23470(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_123075 = c[0]; Value n3_123076 = c[1]; 
return made(SHAPE(3223), {get(p_123075, NM(495), SITE(204046)), element(get(get(get(self, NM(695), SITE(204047)), NM(219), SITE(204048)), NM(984), SITE(204049)), n3_123076), ({ const Value t302102 = get(p_123075, NM(80), SITE(204050)); truthy(t302102) ? t302102 : TX(2); })});
}
// steps_ 192869
Value w23484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123105 = c[0]; 
return glue({TX(18938), ({ const Value t302175[] = {get(g_123105, NM(107), SITE(204116))}; call(G.h3_6718, undefined, t302175, uint32_t(1)); }), TX(18939), ({ const Value t302178 = ({ const Value t302176 = get(g_123105, NM(869), SITE(204117)); ({ const Value t302177[] = {Value(function(w23485, "", 1, {}, 2))}; invoke(t302176, NM(16), SITE(204118), t302177, uint32_t(1)); }); }); ({ const Value t302179[] = {TX(2)}; invoke(t302178, NM(17), SITE(204119), t302179, uint32_t(1)); }); }), TX(18940)});
}
// function 192938
Value w23519(const Call& c) { (void)c;     Value c2_123184 = c[0]; 
return Value((equal(({ Value t302460; t302460 = ({ const Value t302461 = get(c2_123184, NM(1131), SITE(204392)); if (t302461.none()) goto L302459; element(t302461, 0.0); }); L302459: t302460; }), TX(2784)) && !truthy(get(c2_123184, NM(442), SITE(204393)))));
}
// function 193020
Value w23553(const Call& c) { (void)c;     Value q2_123274 = c[0]; 
return element(q2_123274, 0.0);
}
// function 194160
Value w23703(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_123528 = G.owed_6836;
(void)(G.owed_6836 = null);
if (!truthy(q2_123528)) {
return undefined;
}
(void)({ const Value t303789 = q2_123528; invoke(t303789, NM(4457), SITE(205673), nullptr, uint32_t(0)); });
(void)(G.given2_6837 = q2_123528);
(void)(G.givenAt_6838 = ({ const Value t303790 = global(NM(218), SITE(205674)); invoke(t303790, NM(219), SITE(205675), nullptr, uint32_t(0)); }));
return undefined;
}
// function 194452
Value w23737(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304005[] = {Value(true)}; call(G.horn2_6885, undefined, t304005, uint32_t(1)); });
}
// function 194494
Value w23748(const Call& c) { Globals& G = *now_; (void)c;     Value k_123582 = c[0]; Value v_123583 = c[1]; 
return ({ const Value t304095 = G.host4_6740; ({ const Value t304096[] = {TX(3008), made(SHAPE(1209), {k_123582, v_123583})}; invoke(t304095, NM(2527), SITE(205977), t304096, uint32_t(2)); }); });
}
// auto2 194684
Value w23781(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6842, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t304233; t304233 = ({ const Value t304234 = get(G.S43_6759, NM(1137), SITE(206120)); if (t304234.none()) goto L304232; get(t304234, NM(411), SITE(206121)); }); L304232: t304233; }))));
}
// level 195240
Value w23902(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(19404), ({ const Value t304837 = ({ const Value t304835 = G.LEVELS3_4795; ({ const Value t304836[] = {Value(function(w23903, "", 2, {}, 2))}; invoke(t304835, NM(16), SITE(206655), t304836, uint32_t(1)); }); }); ({ const Value t304838[] = {TX(2)}; invoke(t304837, NM(17), SITE(206656), t304838, uint32_t(1)); }); }), TX(2848), (truthy(lengthOf(({ const Value t304840[] = {get(G.S43_6759, NM(702), SITE(206660)), call(G.ruled2_6843, undefined, nullptr, uint32_t(0))}; call(G.changed_4796, undefined, t304840, uint32_t(2)); }), SITE(206661))) ? glue({TX(19405), get(G.S43_6759, NM(702), SITE(206657)), TX(19406), get(({ Value t304839 = G.LEVELS3_4795; element(t304839, get(G.S43_6759, NM(702), SITE(206658))); }), NM(91), SITE(206659)), TX(5144)}) : TX(2)), TX(19407)});
}
// function 195276
Value w23922(const Call& c) { (void)c;     Value e_123797 = c[0]; 
return glue({get(e_123797, NM(91), SITE(206814)), TX(2834), get(e_123797, NM(736), SITE(206815)), TX(67), get(e_123797, NM(678), SITE(206816))});
}
// function 195282
Value w23926(const Call& c) { (void)c;     Value a2_123800 = c[0]; 
return listed({element(a2_123800, 0.0), element(a2_123800, 1.0)});
}
// quickly 195477
Value w24002(const Call& c) { Globals& G = *now_; (void)c;     Value now4_123890 = c[0]; 
if (((equal(G.sheet9_6983, TX(3501)) && !truthy(get(G.pad2_7148, NM(220), SITE(207150)))) && ({ double t305425 = (num(now4_123890) - num(G.askedAt_7065)); (t305425 > (truthy(G.openK_6988) ? 12000.0 : 6000.0)); }))) {
(void)f6857(G.sheet9_6983, undefined);
}
return undefined;
}
// seen3 196231
Value w24104(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_123995 = ({ const Value t305980 = G.tour_7077; invoke(t305980, NM(1713), SITE(207646), nullptr, uint32_t(0)); });
return Value((((((!truthy(get(global(NM(5), SITE(207647)), NM(1158), SITE(207648))) && !truthy(G.sheet9_6983)) && !truthy(G.hello_6980)) && equal(get(G.S43_6759, NM(603), SITE(207649)), TX(3061))) && !!truthy(({ Value t305982; t305982 = ({ const Value t305983 = q2_123995; if (t305983.none()) goto L305981; get(t305983, NM(220), SITE(207650)); }); L305981: t305982; }))) && !less(({ Value t305985; t305985 = ({ const Value t305986 = get(G.tour_7077, NM(1063), SITE(207651)); if (t305986.none()) goto L305984; get(t305986, NM(152), SITE(207652)); }); L305984: t305985; }), Value(0.05), 1)));
}
// function 196505
Value w24143(const Call& c) { (void)c;     Value e_124050 = c[0]; 
return ({ const Value t306247 = e_124050; ({ const Value t306248[] = {TX(19324)}; invoke(t306247, NM(2567), SITE(207834), t306248, uint32_t(1)); }); });
}
// ask2 197577
Value f24232(Box* t0_124146, Box* every2_124148, Box* id_124147, Box* ask2_124149) { Globals& G = *now_; 
Value n3_124150 = ({ const Value t306680 = global(NM(218), SITE(208199)); invoke(t306680, NM(219), SITE(208200), nullptr, uint32_t(0)); }); double dt_124151 = Jmin(0.1, ((num(n3_124150) - num(t0_124146->v)) / 1000.0));
(void)(t0_124146->v = n3_124150);
if (truthy(({ const Value t306681 = get(G.S43_6759, NM(1137), SITE(208201)); !truthy(t306681) ? t306681 : Value(!truthy(get(global(NM(5), SITE(208202)), NM(1158), SITE(208203)))); }))) {
{
(void)({ const Value t306682 = G.pad2_7148; ({ const Value t306683[] = {Value(dt_124151)}; invoke(t306682, NM(4514), SITE(208204), t306683, uint32_t(1)); }); });
if (truthy(get(G.pad2_7148, NM(220), SITE(208205)))) {
{
(void)call(G.footwork_7048, undefined, nullptr, uint32_t(0));
(void)({ Value t306687 = G.rum_7147; ({ const Value t306686 = ({ const Value t306685 = ({ Value t306684 = G.POWER3_5597; element(t306684, get(get(G.S43_6759, NM(2565), SITE(208206)), NM(3605), SITE(208207))); }); !t306685.none() ? t306685 : Value(1.0); }); set(t306687, NM(449), t306686, SITE(208208)); t306686; }); });
bool road7_124153 = equal(get(G.S43_6759, NM(1221), SITE(208209)), TX(3061));
(void)({ const Value t306688 = G.rum_7147; ({ const Value t306689[] = {get(G.host4_6740, NM(219), SITE(208210)), Value(dt_124151), made(SHAPE(3296), {({ const Value t306692 = get(G.S43_6759, NM(2546), SITE(208211)); !truthy(t306692) ? t306692 : ({ const Value t306690 = listed({TX(3061), TX(52), TX(2385)}); ({ const Value t306691[] = {get(G.S43_6759, NM(603), SITE(208212))}; invoke(t306690, NM(443), SITE(208213), t306691, uint32_t(1)); }); }); }), (road7_124153 ? get(G.tour_7077, NM(2185), SITE(208214)) : null)})}; invoke(t306688, NM(681), SITE(208215), t306689, uint32_t(3)); }); });
if (truthy(({ const bool t306693 = road7_124153; !t306693 ? Value(t306693) : get(G.tour_7077, NM(2185), SITE(208216)); }))) {
(void)({ const bool t306694 = false; set(get(G.tour_7077, NM(2185), SITE(208217)), NM(590), Value(t306694), SITE(208218)); t306694; });
}
}
}
}
}
double e_124152 = (truthy(({ const Value t306695 = get(G.pad2_7148, NM(220), SITE(208219)); !truthy(t306695) ? t306695 : Value(!truthy(get(global(NM(5), SITE(208220)), NM(1158), SITE(208221)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_124152), every2_124148->v)) {
{
(void)({ const Value t306696[] = {id_124147->v}; call(global(NM(2544), SITE(208222)), undefined, t306696, uint32_t(1)); });
(void)(id_124147->v = ({ const Value t306697[] = {ask2_124149->v, (every2_124148->v = Value(e_124152))}; call(global(NM(2547), SITE(208223)), undefined, t306697, uint32_t(2)); }));
}
}
return undefined;
}
Value w24232(const Call& c) { (void)c; Box* t0_124146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every2_124148 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_124147 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_124149 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f24232(t0_124146, every2_124148, id_124147, ask2_124149)); }
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)w19, "leafwork.js:28 function"},
{(const void*)w38, "leafwork.js:84 function"},
{(const void*)w110, "traffic.js:151 function"},
{(const void*)f161, "carforms.js:383 patch"},
{(const void*)w170, "carforms.js:393 function"},
{(const void*)f497, "germanykit.js:26 l"},
{(const void*)f627, "germanyland.js:84 X"}, {(const void*)w627, "germanyland.js:84 X"},
{(const void*)w713, "road.js:143 function"},
{(const void*)f751, "road.js:31 idOf3"},
{(const void*)f787, "road.js:183 classOf2"},
{(const void*)f790, "road.js:190 tops2"}, {(const void*)w790, "road.js:190 tops2"},
{(const void*)w819, "road.js:222 seek"},
{(const void*)f941, "figure.js:156 alone"},
{(const void*)w943, "figure.js:157 function"},
{(const void*)f954, "figure.js:171 go4"},
{(const void*)w1030, "figure.js:212 basket"},
{(const void*)w1040, "figure.js:214 bar"},
{(const void*)f1073, "fauna.js:180 lower2"},
{(const void*)w1101, "fauna.js:275 function"},
{(const void*)f1133, "wildkin.js:96 s2"},
{(const void*)w1217, "stationkinds.js:146 text"},
{(const void*)w1351, "stationlocal.js:64 when"},
{(const void*)w1661, "stationwild.js:64 function"},
{(const void*)w1850, "stationmoon.js:25 function"},
{(const void*)f1983, "clouds.js:213 heaven"},
{(const void*)f2010, "weather.js:228 forget"},
{(const void*)w2121, "roadpaint.js:22 function"},
{(const void*)f2152, "roadpaint.js:62 strong"},
{(const void*)f2179, "roadpaint.js:76 mid6"}, {(const void*)w2179, "roadpaint.js:76 mid6"},
{(const void*)f2225, "light.js:105 col"},
{(const void*)f2286, "roadview.js:376 frontwalls"},
{(const void*)f2445, "roadview.js:651 looks"}, {(const void*)w2445, "roadview.js:651 looks"},
{(const void*)f2451, "roadview.js:656 dim15"}, {(const void*)w2451, "roadview.js:656 dim15"},
{(const void*)w2508, "roadview.js:777 function"},
{(const void*)w2560, "roadview.js:889 function"},
{(const void*)w2561, "roadview.js:891 function"},
{(const void*)w2587, "roadview.js:206 function"},
{(const void*)w2624, "roadview.js:311 function"},
{(const void*)w2696, "roadview.js:922 function"},
{(const void*)w2782, "nevadaview.js:116 function"},
{(const void*)w2797, "nevadaview.js:136 function"},
{(const void*)f2812, "nevadaview.js:323 boards12"},
{(const void*)f2919, "nevadacanyon.js:48 h4"},
{(const void*)w2932, "nevadacity.js:127 function"},
{(const void*)w2948, "nevadacity.js:154 function"},
{(const void*)f2973, "africahouses.js:29 tank2"},
{(const void*)f3006, "africaview.js:95 fronts6"}, {(const void*)w3006, "africaview.js:95 fronts6"},
{(const void*)f3011, "africaview.js:100 mat5"}, {(const void*)w3011, "africaview.js:100 mat5"},
{(const void*)f3023, "africaview.js:126 at19"},
{(const void*)w3080, "asiaview.js:104 function"},
{(const void*)f3104, "asiaview.js:162 path4"},
{(const void*)w3110, "asiaview.js:172 function"},
{(const void*)w3141, "asiaview.js:427 function"},
{(const void*)f3228, "africaplaces.js:76 mat5"}, {(const void*)w3228, "africaplaces.js:76 mat5"},
{(const void*)f3231, "africaplaces.js:84 medinahouse"}, {(const void*)w3231, "africaplaces.js:84 medinahouse"},
{(const void*)f3359, "floridacity.js:12 tower4"},
{(const void*)w3403, "moontown.js:142 fig"},
{(const void*)f3418, "mooncity.js:31 one11"},
{(const void*)f3430, "mooncity.js:45 edge7"},
{(const void*)f3513, "mooncity.js:136 drill"}, {(const void*)w3513, "mooncity.js:136 drill"},
{(const void*)f3540, "mooncity.js:179 bridge"},
{(const void*)w3588, "mooncity.js:231 function"},
{(const void*)f3626, "moonsky.js:63 heaven3"}, {(const void*)w3626, "moonsky.js:63 heaven3"},
{(const void*)w3680, "mooncars.js:29 function"},
{(const void*)w3802, "japantokyo.js:58 function"},
{(const void*)w3838, "japantokyo.js:135 function"},
{(const void*)f3976, "japansights.js:87 warehouses"}, {(const void*)w3976, "japansights.js:87 warehouses"},
{(const void*)f4048, "coarse.js:58 vines2"},
{(const void*)f4070, "bridges.js:10 marks2"},
{(const void*)w4212, "gorge.js:47 function"},
{(const void*)w4311, "craters.js:13 function"},
{(const void*)f4395, "borewall.js:11 band7"},
{(const void*)f4532, "stakes.js:5 band6"},
{(const void*)w4579, "form3.js:39 function"},
{(const void*)f4594, "form3.js:74 rest2"},
{(const void*)f4595, "form3.js:81 order"},
{(const void*)f4709, "form3.js:199 e"},
{(const void*)w4748, "houses.js:36 at"},
{(const void*)w4856, "meet.js:56 function"},
{(const void*)f4899, "gate.js:26 dim15"},
{(const void*)f4925, "lines.js:17 wire3"},
{(const void*)w5052, "solid.js:10 function"},
{(const void*)f5126, "solid.js:70 pipe6"},
{(const void*)f5164, "solid.js:82 first4"},
{(const void*)w5281, "rows.js:11 function"},
{(const void*)f5305, "pools.js:6 pools3"},
{(const void*)f5325, "rear.js:61 drops"},
{(const void*)f5363, "crash.js:129 tone3"},
{(const void*)f5649, "builder.js:98 steps3"},
{(const void*)w5806, "career.js:371 function"},
{(const void*)f6025, "shoprudy.js:18 still7"}, {(const void*)w6025, "shoprudy.js:18 still7"},
{(const void*)w6053, "shoprudy.js:39 function"},
{(const void*)f6262, "shophome.js:15 put7"},
{(const void*)w6299, "shophome.js:64 function"},
{(const void*)w6317, "shophome.js:70 function"},
{(const void*)f6381, "shopshed.js:162 pushed"},
{(const void*)f6452, "shopshed.js:250 x"},
{(const void*)w6515, "shopshed.js:301 function"},
{(const void*)w6526, "shoppaint.js:35 function"},
{(const void*)w6531, "shoppaint.js:44 view"},
{(const void*)w6597, "shopacts.js:89 at"},
{(const void*)w6641, "shopacts.js:177 at"},
{(const void*)w6712, "shopbig.js:15 view"},
{(const void*)w6718, "shopbig.js:24 at"},
{(const void*)w6721, "shopbig.js:31 view"},
{(const void*)w6997, "draw.js:124 function"},
{(const void*)w7037, "draw.js:214 footing"},
{(const void*)w7265, "dials2.js:303 function"},
{(const void*)w7302, "dials2.js:386 function"},
{(const void*)w7420, "dials.js:142 box"},
{(const void*)f7638, "dials.js:567 at19"},
{(const void*)w7671, "clocks.js:23 v"},
{(const void*)w7762, "clocks.js:274 tint"},
{(const void*)w7980, "loads.js:9 carried"},
{(const void*)w7983, "loads.js:12 function"},
{(const void*)w8109, "traffic.js:105 function"},
{(const void*)w8204, "traffic.js:285 nose"},
{(const void*)w8323, "traffic.js:500 first"},
{(const void*)w8380, "traffic.js:606 face"},
{(const void*)w8449, "eight.js:13 m"},
{(const void*)w8496, "eight.js:467 front"},
{(const void*)w8538, "bodylight.js:6 run"},
{(const void*)f8559, "bones.js:22 p"},
{(const void*)w8590, "dusk.js:23 function"},
{(const void*)w8645, "carart.js:1470 function"},
{(const void*)w8662, "carart.js:1494 function"},
{(const void*)w8689, "young.js:5 function"},
{(const void*)w8735, "young.js:221 rear"},
{(const void*)w8763, "young.js:501 rear"},
{(const void*)f8834, "bikes.js:562 hex62"},
{(const void*)w8835, "bikes.js:562 function"},
{(const void*)w8910, "icons.js:4 function"},
{(const void*)w8916, "icons.js:11 pane4"},
{(const void*)w9119, "groupc.js:202 draw"},
{(const void*)w9170, "hoods.js:79 draw"},
{(const void*)w9230, "room.js:36 function"},
{(const void*)w9325, "cars3.js:32 door"},
{(const void*)w9559, "water.js:57 function"},
{(const void*)w9560, "water.js:59 sight"},
{(const void*)w9603, "germanyview.js:82 wake"},
{(const void*)f9619, "germanyview.js:91 lo"},
{(const void*)f9864, "alpsview.js:63 row9"},
{(const void*)w9873, "alpsview.js:77 chairlift"},
{(const void*)w9963, "germanysights.js:37 cooling"},
{(const void*)w9971, "germanysights.js:62 function"},
{(const void*)w10093, "germanyland.js:78 function"},
{(const void*)w10116, "germanyland.js:173 function"},
{(const void*)w10145, "germanylittles.js:4 warm3"},
{(const void*)w10160, "germanylittles.js:24 coaltub"},
{(const void*)w10307, "roadfine.js:77 clad2"},
{(const void*)w10318, "roadcars.js:23 PANES2"},
{(const void*)w10384, "roadfast.js:9 constructor"},
{(const void*)w10469, "roadclose.js:92 halts"},
{(const void*)w10479, "roadsolid.js:28 tailOf"},
{(const void*)w10485, "roadsolid.js:47 turn"},
{(const void*)w10551, "roadhand.js:50 wrong"},
{(const void*)w10660, "traffic.js:49 twin"},
{(const void*)w10729, "townlight.js:17 key_"},
{(const void*)w10813, "roadage.js:127 function"},
{(const void*)w10820, "roadage.js:143 mouth"},
{(const void*)w10822, "roadage.js:146 function"},
{(const void*)w10830, "roadage.js:154 function"},
{(const void*)w10867, "figure.js:19 argue"},
{(const void*)w10945, "figure.js:98 shake"},
{(const void*)w10957, "figure.js:110 knees"},
{(const void*)w10974, "figure.js:128 over"},
{(const void*)w11014, "wildkin.js:9 between2"},
{(const void*)w11020, "wildkin.js:89 at6"},
{(const void*)w11034, "roadbeasts.js:28 ready2"},
{(const void*)w11122, "roadyard.js:71 constructor"},
{(const void*)w11133, "roadyard.js:92 clamp01"},
{(const void*)w11229, "roadstop.js:80 front2"},
{(const void*)w11275, "roadstop.js:168 function"},
{(const void*)w11300, "stationlocal.js:8 beastBy"},
{(const void*)w11323, "stationlocal.js:35 picnic"},
{(const void*)g11341, "stationrest.js:28 function"}, {(const void*)w11341, "stationrest.js:28 function"},
{(const void*)w11422, "stationplays.js:112 function"},
{(const void*)w11585, "stationlife.js:183 spot"},
{(const void*)w11696, "stationlife.js:267 kite"},
{(const void*)w11764, "shopwrecks.js:1 mesh"},
{(const void*)w11815, "shopthings.js:1 mouse"},
{(const void*)w11831, "shopthings.js:1 vice"},
{(const void*)w11876, "cloudpaint.js:172 con"},
{(const void*)w12010, "wild.js:19 when"},
{(const void*)w12064, "wild.js:119 function"},
{(const void*)w12065, "wild.js:120 function"},
{(const void*)w12089, "weatherview.js:5 pass"},
{(const void*)w12252, "shopthings.js:136 pan2"},
{(const void*)w12301, "shopwrecks.js:102 sack"},
{(const void*)w12407, "light.js:33 function"},
{(const void*)w12420, "light.js:155 frac3"},
{(const void*)w12458, "roadview.js:83 shore"},
{(const void*)w12497, "roadview.js:153 function"},
{(const void*)w12560, "alpssights.js:65 function"},
{(const void*)w12726, "alpslittles.js:6 table4"},
{(const void*)w12826, "nevadaview.js:25 set4"},
{(const void*)w12839, "nevadaview.js:40 plain3"},
{(const void*)w13023, "nevadaland.js:101 function"},
{(const void*)w13075, "nevadaregions.js:55 species"},
{(const void*)w13178, "nevadasights.js:81 function"},
{(const void*)w13211, "nevadasights.js:125 runwayjets"},
{(const void*)w13232, "nevadasights.js:146 function"},
{(const void*)w13285, "nevadalittles.js:40 sunkcar"},
{(const void*)w13293, "nevadalittles.js:53 yoga"},
{(const void*)w13301, "nevadalittles.js:63 function"},
{(const void*)w13340, "nevadalittles.js:113 blackbear"},
{(const void*)w13358, "nevadalittles.js:134 planepole"},
{(const void*)w13366, "nevadalittles.js:139 parachutes"},
{(const void*)w13471, "nevada.js:4 day9"},
{(const void*)w13563, "africahouses.js:40 panes3"},
{(const void*)w13583, "africalittles.js:33 elephants"},
{(const void*)w13632, "africalittles.js:64 fruitstall"},
{(const void*)w13636, "africalittles.js:67 donkeycart"},
{(const void*)w13646, "africalittles.js:75 pumpkids"},
{(const void*)w13813, "africamarket.js:13 greens"},
{(const void*)w13997, "asiaview.js:317 fleet"},
{(const void*)w14037, "asiaview.js:379 ricedry"},
{(const void*)f14116, "asiaplaces.js:172 H7"}, {(const void*)w14116, "asiaplaces.js:172 H7"},
{(const void*)f14121, "asiaplaces.js:179 q2"},
{(const void*)w14166, "asiaplaces.js:231 berrystall"},
{(const void*)w14199, "africaplaces.js:19 cape"},
{(const void*)f14224, "africaplaces.js:134 w"},
{(const void*)w14241, "africaplaces.js:148 function"},
{(const void*)w14252, "africaplaces.js:162 function"},
{(const void*)w14290, "africaplaces.js:209 runners"},
{(const void*)w14403, "asiabazaar.js:25 function"},
{(const void*)w14410, "asiabazaar.js:32 poultry"},
{(const void*)w14425, "asiabazaar.js:52 function"},
{(const void*)w14598, "floridaview.js:198 balloons"},
{(const void*)w14721, "floridaplaces.js:36 swamp"},
{(const void*)w14775, "floridaplaces.js:192 oakgate"},
{(const void*)w14851, "floridaplaces.js:262 otters"},
{(const void*)w14945, "florida.js:64 species"},
{(const void*)w14957, "florida.js:81 function"},
{(const void*)w14991, "moonlock.js:28 fresh2"},
{(const void*)w15103, "moontown.js:46 market"},
{(const void*)w15139, "moontown.js:87 catch"},
{(const void*)w15158, "moontown.js:111 shed"},
{(const void*)w15242, "mooncity.js:242 may"},
{(const void*)w15287, "moonlockview.js:118 FAKE"},
{(const void*)w15541, "japankit.js:121 placeOf"},
{(const void*)w15602, "japantokyo.js:235 setHall"},
{(const void*)w15603, "japantowns.js:6 shoji"},
{(const void*)w15606, "japantowns.js:10 komainu"},
{(const void*)w15739, "japanlittles.js:33 limitOf"},
{(const void*)w15771, "japanlittles.js:73 frogs"},
{(const void*)w15779, "japanlittles.js:81 tanukis"},
{(const void*)w15817, "japanlittles.js:117 function"},
{(const void*)w15904, "japan.js:28 valley3"},
{(const void*)w15954, "track.js:56 near_"},
{(const void*)w16012, "stamps.js:57 function"},
{(const void*)w16075, "shuto.js:4 sh"},
{(const void*)w16083, "roofs.js:13 beneath"},
{(const void*)w16212, "sites.js:7 dim10"},
{(const void*)w16235, "sites.js:40 wheels"},
{(const void*)w16242, "sites.js:50 camper"},
{(const void*)w16321, "sites.js:146 function"},
{(const void*)w16336, "sites.js:178 up"},
{(const void*)w16346, "sites.js:206 up"},
{(const void*)w16402, "stop.js:14 tools"},
{(const void*)w16451, "close.js:31 function"},
{(const void*)w16479, "moon.js:39 L5"},
{(const void*)w16505, "moon.js:68 bore"},
{(const void*)w16662, "moon.js:163 pools"},
{(const void*)w16841, "cast.js:17 function"},
{(const void*)w16866, "skyline.js:5 japan"},
{(const void*)w16889, "scene.js:25 stalls2"},
{(const void*)w16927, "scene.js:81 rises"},
{(const void*)w16996, "scene.js:191 function"},
{(const void*)w17075, "scene.js:257 seaOf"},
{(const void*)f17232, "scene.js:450 pt"},
{(const void*)w17279, "pen.js:14 mix11"},
{(const void*)w17377, "out.js:54 function"},
{(const void*)w17443, "mirror.js:32 function"},
{(const void*)w17486, "moonview.js:10 function"},
{(const void*)w17527, "moonview.js:96 function"},
{(const void*)f17663, "view.js:14 far8"},
{(const void*)w17667, "view.js:20 matrix"},
{(const void*)w17690, "view.js:59 function"},
{(const void*)f17750, "view.js:167 front7"},
{(const void*)w17796, "cab.js:44 constructor"},
{(const void*)w17805, "cab.js:61 function"},
{(const void*)w17856, "glass.js:95 function"},
{(const void*)w17925, "scene.js:160 next"},
{(const void*)w18122, "ride.js:36 floor"},
{(const void*)w18123, "ride.js:41 wide"},
{(const void*)w18170, "strip.js:43 function"},
{(const void*)w18174, "strip.js:53 function"},
{(const void*)w18285, "garage.js:74 side"},
{(const void*)w18386, "rivals.js:37 softOf"},
{(const void*)w18420, "eveningroad.js:5 quiet"},
{(const void*)w18438, "eveningroad.js:34 changed"},
{(const void*)w18452, "evening.js:23 who"},
{(const void*)w18499, "crowd.js:57 awake"},
{(const void*)w18503, "crowd.js:67 function"},
{(const void*)w18538, "crowd.js:225 seated"},
{(const void*)w18543, "crowd.js:228 may"},
{(const void*)w18551, "crowd.js:240 function"},
{(const void*)f18576, "crowd.js:271 G22"},
{(const void*)w18607, "surroundlife.js:17 function"},
{(const void*)w18914, "surround.js:129 function"},
{(const void*)w19015, "surround.js:246 dogs"},
{(const void*)w19172, "radio.js:34 function"},
{(const void*)w19210, "announcer.js:50 drop"},
{(const void*)w19302, "stage.js:21 constructor"},
{(const void*)w19449, "venue.js:127 function"},
{(const void*)w19458, "venue.js:140 function"},
{(const void*)f19482, "venue.js:166 yo"},
{(const void*)w19527, "board.js:97 say6"},
{(const void*)w19631, "reins.js:40 step"},
{(const void*)w19652, "jolt.js:24 function"},
{(const void*)w19687, "tour.js:58 function"},
{(const void*)w19714, "tour.js:102 horn"},
{(const void*)w19992, "heat.js:40 row9"},
{(const void*)w20002, "heat.js:60 weather"},
{(const void*)w20011, "heat.js:96 result"},
{(const void*)w20246, "story.js:410 tease"},
{(const void*)w20249, "story.js:415 none"},
{(const void*)w20394, "career.js:232 mixWear"},
{(const void*)w20399, "career.js:239 shortK"},
{(const void*)w20829, "career.js:1015 function"},
{(const void*)w20882, "career.js:1051 function"},
{(const void*)w20899, "career.js:1056 function"},
{(const void*)w20901, "career.js:1056 function"},
{(const void*)w21062, "shopcar.js:11 function"},
{(const void*)w21172, "shopunder.js:23 function"},
{(const void*)w21244, "shopollie.js:109 function"},
{(const void*)w21280, "shopollie.js:177 function"},
{(const void*)w21299, "shopollie.js:182 at"},
{(const void*)w21361, "shopdrive.js:1 extras"},
{(const void*)w21372, "shopdrive.js:6 function"},
{(const void*)w21594, "shopshed.js:69 function"},
{(const void*)w21635, "shopshed.js:111 at"},
{(const void*)w21743, "shoplife.js:24 at"},
{(const void*)w21833, "shoplife.js:55 function"},
{(const void*)w21853, "shopvoice.js:29 tone2"},
{(const void*)w21922, "shop.js:12 wideOf3"},
{(const void*)w21926, "shop.js:17 constructor"},
{(const void*)w22003, "shop.js:93 function"},
{(const void*)w22047, "shopview.js:26 function"},
{(const void*)w22078, "shopdeal.js:16 function"},
{(const void*)w22120, "shopdeal.js:83 function"},
{(const void*)w22185, "shopfilm.js:46 frame"},
{(const void*)w22196, "firstplaces.js:12 function"},
{(const void*)w22199, "firstplaces.js:13 smoke4"},
{(const void*)w22342, "firstevening.js:119 draw"},
{(const void*)w22387, "firstevening.js:179 function"},
{(const void*)w22417, "tin.js:16 function"},
{(const void*)w22421, "tin.js:40 function"},
{(const void*)w22532, "weekcard.js:35 block7"},
{(const void*)w22623, "weekcard.js:126 back"},
{(const void*)w22633, "weekcard.js:132 before"},
{(const void*)w22674, "weekcard.js:157 function"},
{(const void*)w22724, "weekcard.js:191 function"},
{(const void*)w22828, "storyart.js:86 magnet"},
{(const void*)w22890, "storyart.js:118 garage"},
{(const void*)w22942, "storyart.js:139 inspect"},
{(const void*)w23004, "storyart.js:180 function"},
{(const void*)w23100, "storyart.js:212 function"},
{(const void*)w23133, "storyart.js:224 live"},
{(const void*)w23161, "storyart.js:245 busy"},
{(const void*)w23171, "storyart.js:255 has"},
{(const void*)w23182, "storyart.js:271 frame"},
{(const void*)w23316, "roadcards.js:71 function"},
{(const void*)w23349, "roadcards.js:98 round"},
{(const void*)w23351, "roadcards.js:99 live"},
{(const void*)w23470, "careerview.js:152 function"},
{(const void*)w23484, "careerview.js:170 steps_"},
{(const void*)w23519, "careerview.js:206 function"},
{(const void*)w23553, "careerview.js:250 function"},
{(const void*)w23703, "main.js:239 function"},
{(const void*)w23737, "main.js:280 function"},
{(const void*)w23748, "main.js:286 function"},
{(const void*)w23781, "main.js:310 auto2"},
{(const void*)w23902, "main.js:425 level"},
{(const void*)w23922, "main.js:434 function"},
{(const void*)w23926, "main.js:438 function"},
{(const void*)w24002, "main.js:488 quickly"},
{(const void*)w24104, "main.js:576 seen3"},
{(const void*)w24143, "main.js:625 function"},
{(const void*)f24232, "main.js:820 ask2"}, {(const void*)w24232, "main.js:820 ask2"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
