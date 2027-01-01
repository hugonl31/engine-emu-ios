#include "game.hpp"
// card5 10844
Value f77(Value n3_9239, double x_9240, Value y_9241, double z_9242, double w_9243, double h4_9244, Value put7_9130, Value uv_9137) { 
(void)({ Value t840 = listed({listed({Value((x_9240 - w_9243)), Value((num(y_9241) - h4_9244)), Value(z_9242)}), listed({Value((x_9240 + w_9243)), Value((num(y_9241) - h4_9244)), Value(z_9242)}), listed({Value((x_9240 + w_9243)), add(y_9241, Value(h4_9244)), Value(z_9242)}), listed({Value((x_9240 - w_9243)), add(y_9241, Value(h4_9244)), Value(z_9242)})}); f68(n3_9239, t840, listed({f76((-1.0), 0.72), f76((-1.0), 0.78)}), 6.0, MISSING, put7_9130, uv_9137); });
(void)({ Value t841 = listed({listed({Value((x_9240 + w_9243)), Value((num(y_9241) - h4_9244)), Value(z_9242)}), listed({Value((x_9240 - w_9243)), Value((num(y_9241) - h4_9244)), Value(z_9242)}), listed({Value((x_9240 - w_9243)), add(y_9241, Value(h4_9244)), Value(z_9242)}), listed({Value((x_9240 + w_9243)), add(y_9241, Value(h4_9244)), Value(z_9242)})}); f68(n3_9239, t841, listed({f76(1.0, 0.72), f76(1.0, 0.78)}), 6.0, MISSING, put7_9130, uv_9137); });
return undefined;
}
// function 13736
Value w126(const Call& c) { Globals& G = *now_; (void)c;   const double o_9451 = num(c.fn->held_()[0]); const Value P15_9450 = c.fn->held_()[1];  const Value t1486 = listOf(c[0]); Value y_9453 = element(t1486, 0.0); Value r4_9454 = element(t1486, 1.0); Value n3_9455 = element(t1486, 2.0); Value j_9456 = c[1]; 
{ double i_9457 = 0.0;
for (; less(Value(i_9457), n3_9455, 0); (i_9457 = (i_9457 + 1.0))) {
{
double h4_9458 = (Jmod((({ double t1488 = (i_9457 * 37.0); (t1488 + (num(j_9456) * 53.0)); }) + (o_9451 * 11.0)), 17.0) / 17.0); double w_9459 = (equal(n3_9455, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t1489[] = {P15_9450, add(({ const Value t1490[] = {Value((-w_9459)), Value(w_9459), Value(({ double t1491 = i_9457; (t1491 / (num(n3_9455) - 1.0)); }))}; call(G.I_443, undefined, t1490, uint32_t(3)); }), Value((3.0 * (h4_9458 - 0.5)))), add(y_9453, Value((4.0 * (h4_9458 - 0.5)))), Value((num(r4_9454) * (0.84 + (0.2 * h4_9458)))), Value((({ double t1492 = i_9457; (t1492 + (num(j_9456) * 3.0)); }) + o_9451))}; call(G.LOG_528, undefined, t1489, uint32_t(5)); });
}
} }
return undefined;
}
// patch 19244
Value f161(Value f3_9687, double W9_9688, double H7_9689, double s2_9690, double x02_9691, Value high4_9692, Value to2_9693) { 
Value P15_9694 = ({ const Value t2144 = ({ const Value t2142 = get(f3_9687, NM(210), SITE(986)); ({ const Value t2143[] = {Value(function(w162, "", 1, {}, 2))}; invoke(t2142, NM(70), SITE(987), t2143, uint32_t(1)); }); }); ({ const Value t2145[] = {Value(function(w163, "", 1, {Value(x02_9691), Value(s2_9690), high4_9692}, 2))}; invoke(t2144, NM(16), SITE(988), t2145, uint32_t(1)); }); });
if (!truthy(lengthOf(P15_9694, SITE(989)))) {
return undefined;
}
double r4_9695 = Jmax(0.0, Jround(((num(get(f3_9687, NM(211), SITE(990))) * s2_9690) / 2.0))); double m3_9696 = ((3.0 * r4_9695) + 2.0); Value xs_9697 = ({ const Value t2147 = ({ const Value t2146 = P15_9694; invoke(t2146, NM(212), SITE(991), nullptr, uint32_t(0)); }); ({ const Value t2148[] = {Value(function(w165, "", 1, {}, 2))}; invoke(t2147, NM(16), SITE(992), t2148, uint32_t(1)); }); }); Value ys_9698 = ({ const Value t2150 = ({ const Value t2149 = P15_9694; invoke(t2149, NM(212), SITE(993), nullptr, uint32_t(0)); }); ({ const Value t2151[] = {Value(function(w166, "", 1, {}, 2))}; invoke(t2150, NM(16), SITE(994), t2151, uint32_t(1)); }); }); double X0_9699 = (std::floor(num(({ const Value t2152 = global(NM(14), SITE(995)); ({ Arr* t2153 = array(1); spread(t2153, xs_9697); const Value t2153r = invoke(t2152, NM(134), SITE(996), t2153->a, uint32_t(t2153->n)); keep(t2153); t2153r; }); }))) - m3_9696); double Y0_9700 = (std::floor(num(({ const Value t2154 = global(NM(14), SITE(997)); ({ Arr* t2155 = array(1); spread(t2155, ys_9698); const Value t2155r = invoke(t2154, NM(134), SITE(998), t2155->a, uint32_t(t2155->n)); keep(t2155); t2155r; }); }))) - m3_9696); double w_9701 = ((std::ceil(num(({ const Value t2156 = global(NM(14), SITE(999)); ({ Arr* t2157 = array(1); spread(t2157, xs_9697); const Value t2157r = invoke(t2156, NM(130), SITE(1000), t2157->a, uint32_t(t2157->n)); keep(t2157); t2157r; }); }))) + m3_9696) - X0_9699); double h4_9702 = ((std::ceil(num(({ const Value t2158 = global(NM(14), SITE(1001)); ({ Arr* t2159 = array(1); spread(t2159, ys_9698); const Value t2159r = invoke(t2158, NM(130), SITE(1002), t2159->a, uint32_t(t2159->n)); keep(t2159); t2159r; }); }))) + m3_9696) - Y0_9700);
Value A3_9703 = ({ const Value t2160[] = {Value((w_9701 * h4_9702))}; construct(global(NM(205), SITE(1003)), t2160, uint32_t(1)); }); Value B14_9704 = ({ const Value t2161[] = {Value((w_9701 * h4_9702))}; construct(global(NM(205), SITE(1004)), t2161, uint32_t(1)); });
{ double y_9711 = 0.0;
for (; (y_9711 < h4_9702); (y_9711 = (y_9711 + 1.0))) {
{ double e_9712 = 0.0;
for (; (e_9712 < 4.0); (e_9712 = (e_9712 + 1.0))) {
{
double Y_9713 = ({ double t2164 = (Y0_9700 + y_9711); (t2164 + ((e_9712 + 0.5) / 4.0)); }); Value c2_9714 = Value(array());
for (Walk t2165(P15_9694); t2165.next();) { Value l_9715 = t2165.now();
{ double n3_9716 = 0.0;
for (; ({ double t2167 = n3_9716; less(Value(t2167), lengthOf(l_9715, SITE(1005)), 0); }); (n3_9716 = (n3_9716 + 1.0))) {
{
const Value t2168 = listOf(element(l_9715, n3_9716)); Value a2_9717 = element(t2168, 0.0); Value b_9718 = element(t2168, 1.0); const Value t2170 = listOf(element(l_9715, ({ double t2169 = (n3_9716 + 1.0); Jmod(t2169, num(lengthOf(l_9715, SITE(1006)))); }))); Value u_9719 = element(t2170, 0.0); Value v_9720 = element(t2170, 1.0);
if (({ bool t2171 = less(b_9718, Value(Y_9713), 1); !(t2171 == less(v_9720, Value(Y_9713), 1)); })) {
(void)({ const Value t2172 = c2_9714; ({ const Value t2173[] = {add(a2_9717, Value(({ double t2175 = ({ double t2174 = (num(u_9719) - num(a2_9717)); (t2174 * (Y_9713 - num(b_9718))); }); (t2175 / (num(v_9720) - num(b_9718))); })))}; invoke(t2172, NM(2), SITE(1007), t2173, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t2176 = c2_9714; ({ const Value t2177[] = {Value(function(w167, "", 2, {}, 2))}; invoke(t2176, NM(78), SITE(1008), t2177, uint32_t(1)); }); });
{ double n3_9723 = 0.0;
for (; ({ double t2179 = (n3_9723 + 1.0); less(Value(t2179), lengthOf(c2_9714, SITE(1009)), 0); }); (void)(n3_9723 = (n3_9723 + 2.0))) {
{
double a2_9724 = (num(element(c2_9714, n3_9723)) - X0_9699); double b_9725 = (num(element(c2_9714, (n3_9723 + 1.0))) - X0_9699);
{ double x_9726 = std::floor(a2_9724);
for (; ((x_9726 <= b_9725) && (x_9726 < w_9701)); (x_9726 = (x_9726 + 1.0))) {
if ((x_9726 >= 0.0)) {
(void)({ const Value t2181 = A3_9703; const Value t2182 = Value(({ double t2185 = (y_9711 * w_9701); (t2185 + x_9726); })); const Value t2183 = element(t2181, t2182); const Value t2184 = add(t2183, Value((0.25 * Jmax(0.0, ({ double t2186 = Jmin(b_9725, (x_9726 + 1.0)); (t2186 - Jmax(a2_9724, x_9726)); }))))); put(t2181, t2182, t2184); t2184; });
}
} }
}
} }
}
} }
} }
if (truthy(r4_9695)) {
{ double p_9727 = 0.0;
for (; (p_9727 < 3.0); (p_9727 = (p_9727 + 1.0))) {
{
double q2_9728 = (1.0 / ((2.0 * r4_9695) + 1.0));
{ double y_9730 = 0.0;
for (; (y_9730 < h4_9702); (y_9730 = (y_9730 + 1.0))) {
{
Value t2_9731 = Value(0.0);
{ double x_9732 = (-r4_9695);
for (; (x_9732 < w_9701); (x_9732 = (x_9732 + 1.0))) {
{
if (((x_9732 + r4_9695) < w_9701)) {
(void)(t2_9731 = ({ Value t2191 = t2_9731; add(t2191, element(A3_9703, (({ double t2190 = (y_9730 * w_9701); (t2190 + x_9732); }) + r4_9695))); }));
}
if ((((x_9732 - r4_9695) - 1.0) >= 0.0)) {
(void)(t2_9731 = Value(({ Value t2193 = t2_9731; (num(t2193) - num(element(A3_9703, ((({ double t2192 = (y_9730 * w_9701); (t2192 + x_9732); }) - r4_9695) - 1.0)))); })));
}
if ((x_9732 >= 0.0)) {
(void)({ double t2196 = ({ double t2194 = (y_9730 * w_9701); (t2194 + x_9732); }); ({ const double t2195 = (num(t2_9731) * q2_9728); put(B14_9704, Value(t2196), Value(t2195)); t2195; }); });
}
}
} }
}
} }
Value t_9729 = ({ const Value t2197[] = {Value(w_9701)}; construct(global(NM(213), SITE(1010)), t2197, uint32_t(1)); });
{ double y_9733 = (-r4_9695);
for (; (y_9733 < h4_9702); (y_9733 = (y_9733 + 1.0))) {
{
double a2_9734 = ((y_9733 + r4_9695) * w_9701); double b_9735 = (((y_9733 - r4_9695) - 1.0) * w_9701); double o_9736 = (y_9733 * w_9701);
if (((y_9733 + r4_9695) < h4_9702)) {
{ double x_9737 = 0.0;
for (; (x_9737 < w_9701); (x_9737 = (x_9737 + 1.0))) {
(void)({ const Value t2200 = t_9729; const Value t2201 = Value(x_9737); const Value t2202 = element(t2200, t2201); const Value t2203 = add(t2202, element(B14_9704, (a2_9734 + x_9737))); put(t2200, t2201, t2203); t2203; });
} }
}
if ((((y_9733 - r4_9695) - 1.0) >= 0.0)) {
{ double x_9738 = 0.0;
for (; (x_9738 < w_9701); (x_9738 = (x_9738 + 1.0))) {
(void)({ const Value t2205 = t_9729; const Value t2206 = Value(x_9738); const Value t2207 = element(t2205, t2206); const double t2208 = (num(t2207) - num(element(B14_9704, (b_9735 + x_9738)))); put(t2205, t2206, Value(t2208)); t2208; });
} }
}
if ((y_9733 >= 0.0)) {
{ double x_9739 = 0.0;
for (; (x_9739 < w_9701); (x_9739 = (x_9739 + 1.0))) {
(void)({ double t2211 = (o_9736 + x_9739); ({ const double t2210 = (num(element(t_9729, x_9739)) * q2_9728); put(A3_9703, Value(t2211), Value(t2210)); t2210; }); });
} }
}
}
} }
}
} }
}
{ double y_9740 = Jmax(0.0, (-Y0_9700));
for (; ((y_9740 < h4_9702) && ((y_9740 + Y0_9700) < H7_9689)); (y_9740 = (y_9740 + 1.0))) {
{ double x_9741 = Jmax(0.0, (-X0_9699));
for (; ((x_9741 < w_9701) && ((x_9741 + X0_9699) < W9_9688)); (x_9741 = (x_9741 + 1.0))) {
{
Value v_9742 = element(A3_9703, ({ double t2214 = (y_9740 * w_9701); (t2214 + x_9741); }));
if (less(v_9742, Value(0.002), 1)) {
{
double o_9743 = (({ double t2215 = ((y_9740 + Y0_9700) * W9_9688); (t2215 + x_9741); }) + X0_9699);
(void)({ const double t2217 = (1.0 - ({ double t2216 = (1.0 - num(element(to2_9693, o_9743))); (t2216 * (1.0 - (num(get(f3_9687, NM(152), SITE(1011))) * num(v_9742)))); })); put(to2_9693, Value(o_9743), Value(t2217)); t2217; });
}
}
}
} }
} }
return undefined;
}
// function 19245
Value w163(const Call& c) { (void)c;   const double x02_9691 = num(c.fn->held_()[0]); const double s2_9690 = num(c.fn->held_()[1]); const Value high4_9692 = c.fn->held_()[2];  Value l_9706 = c[0]; 
return ({ const Value t2218 = l_9706; ({ const Value t2219[] = {Value(function(w164, "", 1, {Value(x02_9691), Value(s2_9690), high4_9692}, 2))}; invoke(t2218, NM(16), SITE(1013), t2219, uint32_t(1)); }); });
}
// function 19255
Value w167(const Call& c) { (void)c;     Value a2_9721 = c[0]; Value b_9722 = c[1]; 
return Value((num(a2_9721) - num(b_9722)));
}
// pic4 19660
Value f184(Value q3_9992, double w_9962, double h4_9963) { 
Value c3_9993 = ({ const Value t2668 = global(NM(5), SITE(1193)); ({ const Value t2669[] = {TX(19)}; invoke(t2668, NM(41), SITE(1194), t2669, uint32_t(1)); }); });
(void)({ const double t2670 = w_9962; set(c3_9993, NM(29), Value(t2670), SITE(1195)); t2670; });
(void)({ const double t2671 = h4_9963; set(c3_9993, NM(42), Value(t2671), SITE(1196)); t2671; });
(void)({ const Value t2674 = ({ const Value t2672 = c3_9993; ({ const Value t2673[] = {TX(20)}; invoke(t2672, NM(43), SITE(1197), t2673, uint32_t(1)); }); }); ({ const Value t2675[] = {q3_9992, Value(0.0), Value(0.0)}; invoke(t2674, NM(243), SITE(1198), t2675, uint32_t(3)); }); });
return c3_9993;
}
// function 23637
Value w271(const Call& c) { (void)c;   const Value star3_10556 = c.fn->held_()[0]; const Value f3_10596 = c.fn->held_()[1];  Value v_10599 = c[0]; Value k_10600 = c[1]; 
return ({ const Value t3703 = get(star3_10556, NM(340), SITE(1902)); const Value t3704 = element(t3703, (truthy(k_10600) ? TX(257) : TX(258))); ({ Arr* t3705 = array(1); spread(t3705, ({ const Value t3706[] = {v_10599}; call(f3_10596, undefined, t3706, uint32_t(1)); })); const Value t3705r = call(t3704, t3703, t3705->a, uint32_t(t3705->n)); keep(t3705); t3705r; }); });
}
// fillText 37925
Value w411(const Call& c) { (void)c; Value self = c.self;  const Value out10_11354 = c.fn->held_()[0]; const Value X_11351 = c.fn->held_()[1]; const Value Y_11352 = c.fn->held_()[2]; const Value own9_11355 = c.fn->held_()[3]; Box* M7_11356 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_11458 = c[0]; Value x_11459 = c[1]; Value y_11460 = c[2]; 
Value q2_11461 = f393(self, x_11459, y_11460, M7_11356);
Value e_11462 = f393(self, x_11459, add(y_11460, ({ const Value t6039 = ({ const Value t6035[] = {element(({ const Value t6038 = ({ const Value t6036 = regex(TX(497), ""); ({ const Value t6037[] = {get(self, NM(26), SITE(3645))}; invoke(t6036, NM(476), SITE(3646), t6037, uint32_t(1)); }); }); truthy(t6038) ? t6038 : listed({Value(0.0), Value(10.0)}); }), 1.0)}; call(global(NM(352), SITE(3644)), undefined, t6035, uint32_t(1)); }); truthy(t6039) ? t6039 : Value(10.0); })), M7_11356);
(void)({ const Value t6042 = ({ const Value t6041 = out10_11354; Value t6040 = get(t6041, NM(477), SITE(3647)); if (!truthy(t6040)) { t6040 = Value(array()); set(t6041, NM(477), t6040, SITE(3648)); } t6040; }); ({ const Value t6043[] = {listed({({ const Value t6044[] = {element(q2_11461, 0.0)}; call(X_11351, undefined, t6044, uint32_t(1)); }), ({ const Value t6045[] = {element(q2_11461, 1.0)}; call(Y_11352, undefined, t6045, uint32_t(1)); }), Value(std::fabs(({ Value t6048 = ({ const Value t6046[] = {element(e_11462, 1.0)}; call(Y_11352, undefined, t6046, uint32_t(1)); }); (num(t6048) - num(({ const Value t6047[] = {element(q2_11461, 1.0)}; call(Y_11352, undefined, t6047, uint32_t(1)); }))); })))})}; invoke(t6042, NM(2), SITE(3649), t6043, uint32_t(1)); }); });
(void)({ const Value t6049 = get(own9_11355, NM(33), SITE(3650)); ({ const Value t6050[] = {self, argumentsOf(c)}; invoke(t6049, NM(469), SITE(3651), t6050, uint32_t(2)); }); });
return undefined;
}
// faces 38352
Value f451(Value K2_11727, Value n3_11728, Value z_11729, Value i0_11730, Value N8_11731, Value x02_11732, Value dx_11733, Value SP_11734, Value Y_11735, Value o_11736) { Globals& G = *now_; 
const Value t6467 = K2_11727; needObject(t6467); Value c2_11737 = get(t6467, NM(186), SITE(3862)); Value css12_11738 = get(t6467, NM(479), SITE(3863)); Value mixc18_11739 = get(t6467, NM(480), SITE(3864)); Value L5_11740 = get(t6467, NM(207), SITE(3865)); Value world_11741 = get(t6467, NM(515), SITE(3866)); Value tone3_11742 = get(t6467, NM(372), SITE(3867)); Value sd_11743 = ({ Value t6469 = get(world_11741, NM(516), SITE(3868)); add(t6469, ({ const Value t6468 = get(o_11736, NM(221), SITE(3869)); truthy(t6468) ? t6468 : Value(0.0); })); }); double m3_11744 = ({ Value t6470 = get(K2_11727, NM(116), SITE(3870)); (num(t6470) / num(add(z_11729, get(K2_11727, NM(517), SITE(3871))))); }); Value l_11745 = Value(array());
bool any2_11746 = false;
{ double i_11751 = 0.0;
for (; less(Value(i_11751), N8_11731, 0); (i_11751 = (i_11751 + 1.0))) {
{
double X_11752 = (num(add(i0_11730, Value(i_11751))) * num(dx_11733)); Value q2_11753 = ({ const Value t6472 = o_11736; ({ const Value t6473[] = {Value(X_11752), z_11729}; invoke(t6472, NM(87), SITE(3872), t6473, uint32_t(2)); }); }); double d_11754 = (less(q2_11753, Value(0.01), 2) ? 0.0 : ({ double t6477 = ((num(q2_11753) * num(get(o_11736, NM(64), SITE(3873)))) * m3_11744); (t6477 * ({ double t6476 = (0.72 + (0.5 * num(({ const Value t6474[] = {sd_11743, add(Value(1610.0), n3_11728), Value((X_11752 / ((num(z_11729) * 0.09) + 20.0)))}; call(G.noise_269, undefined, t6474, uint32_t(3)); })))); (t6476 + (0.3 * (num(({ const Value t6475[] = {sd_11743, Value(1611.0), add(i0_11730, Value(i_11751))}; call(G.hash_268, undefined, t6475, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t6478 = l_11745; ({ const Value t6479[] = {Value(Jmax(0.0, d_11754))}; invoke(t6478, NM(2), SITE(3874), t6479, uint32_t(1)); }); });
if ((d_11754 > 2.0)) {
(void)(any2_11746 = true);
}
}
} }
if (!any2_11746) {
return undefined;
}
Value base11_11747 = ({ const Value t6480 = L5_11740; ({ const Value t6481[] = {(equal(Value(kindOf(get(o_11736, NM(178), SITE(3877)))), TX(505)) ? ({ const Value t6482 = o_11736; ({ const Value t6483[] = {z_11729}; invoke(t6482, NM(178), SITE(3875), t6483, uint32_t(1)); }); }) : get(o_11736, NM(178), SITE(3876)))}; invoke(t6480, NM(193), SITE(3878), t6481, uint32_t(1)); }); }); Value rock3_11748 = ({ const Value t6484[] = {z_11729, ({ const Value t6485 = K2_11727; ({ const Value t6486[] = {base11_11747, Value(0.3)}; invoke(t6485, NM(512), SITE(3879), t6486, uint32_t(2)); }); })}; call(tone3_11742, undefined, t6484, uint32_t(2)); }); Value sideY_11749 = listed({({ const Value t6487 = global(NM(14), SITE(3880)); ({ Arr* t6488 = array(1); spread(t6488, ({ const Value t6489 = Y_11735; ({ const Value t6490[] = {Value(0.0), N8_11731}; invoke(t6489, NM(237), SITE(3881), t6490, uint32_t(2)); }); })); const Value t6488r = invoke(t6487, NM(134), SITE(3882), t6488->a, uint32_t(t6488->n)); keep(t6488); t6488r; }); }), ({ const Value t6491 = global(NM(14), SITE(3883)); ({ Arr* t6492 = array(1); spread(t6492, ({ const Value t6493 = global(NM(122), SITE(3884)); ({ const Value t6494[] = {l_11745, Value(function(w452, "", 2, {Y_11735}, 2))}; invoke(t6493, NM(123), SITE(3885), t6494, uint32_t(2)); }); })); const Value t6492r = invoke(t6491, NM(130), SITE(3886), t6492->a, uint32_t(t6492->n)); keep(t6492); t6492r; }); })});
double a2_11750 = (-1.0);
{ double i_11757 = 0.0;
for (; less(Value(i_11757), N8_11731, 2); (i_11757 = (i_11757 + 1.0))) {
{
bool on14_11758 = (less(Value(i_11757), N8_11731, 0) && less(element(l_11745, i_11757), Value(1.2), 1));
if ((on14_11758 && (a2_11750 < 0.0))) {
(void)(a2_11750 = i_11757);
}
if ((on14_11758 || (a2_11750 < 0.0))) {
continue;
}
double b_11759 = (i_11757 - 1.0);
if (((b_11759 - a2_11750) > 1.0)) {
{
(void)({ const Value t6496 = c2_11737; invoke(t6496, NM(119), SITE(3887), nullptr, uint32_t(0)); });
{ double e_11762 = a2_11750;
for (; (e_11762 <= b_11759); (e_11762 = (e_11762 + 1.0))) {
(void)({ const Value t6498 = c2_11737; ({ const Value t6499[] = {add(x02_11732, Value((e_11762 * num(SP_11734)))), element(Y_11735, e_11762)}; invoke(t6498, NM(276), SITE(3888), t6499, uint32_t(2)); }); });
} }
{ double e_11763 = b_11759;
for (; ({ double t6501 = e_11763; (t6501 >= a2_11750); }); (e_11763 = (e_11763 - 1.0))) {
(void)({ const Value t6502 = c2_11737; ({ const Value t6503[] = {add(x02_11732, Value((e_11763 * num(SP_11734)))), ({ Value t6504 = element(Y_11735, e_11763); add(t6504, element(l_11745, e_11763)); })}; invoke(t6502, NM(276), SITE(3889), t6503, uint32_t(2)); }); });
} }
(void)({ const Value t6505 = c2_11737; invoke(t6505, NM(277), SITE(3890), nullptr, uint32_t(0)); });
Value g_11760 = ({ const Value t6506 = c2_11737; ({ const Value t6507[] = {Value(0.0), element(sideY_11749, 0.0), Value(0.0), element(sideY_11749, 1.0)}; invoke(t6506, NM(301), SITE(3891), t6507, uint32_t(4)); }); });
(void)({ const Value t6508 = g_11760; ({ const Value t6509[] = {Value(0.0), ({ const Value t6510[] = {({ const Value t6511[] = {rock3_11748, (less(get(L5_11740, NM(502), SITE(3893)), Value(0.3), 1) ? ({ const Value t6512 = L5_11740; ({ const Value t6513[] = {base11_11747}; invoke(t6512, NM(66), SITE(3892), t6513, uint32_t(1)); }); }) : rock3_11748), Value((0.35 * num(get(L5_11740, NM(513), SITE(3894)))))}; call(mixc18_11739, undefined, t6511, uint32_t(3)); })}; call(css12_11738, undefined, t6510, uint32_t(1)); })}; invoke(t6508, NM(45), SITE(3895), t6509, uint32_t(2)); }); });
(void)({ const Value t6514 = g_11760; ({ const Value t6515[] = {Value(1.0), ({ const Value t6516[] = {({ const Value t6517[] = {rock3_11748, get(L5_11740, NM(104), SITE(3896)), Value(0.22)}; call(mixc18_11739, undefined, t6517, uint32_t(3)); })}; call(css12_11738, undefined, t6516, uint32_t(1)); })}; invoke(t6514, NM(45), SITE(3897), t6515, uint32_t(2)); }); });
(void)({ const Value t6518 = g_11760; set(c2_11737, NM(27), t6518, SITE(3898)); t6518; });
(void)({ const Value t6519 = c2_11737; invoke(t6519, NM(204), SITE(3899), nullptr, uint32_t(0)); });
if (truthy(get(o_11736, NM(518), SITE(3900)))) {
{
(void)({ const Value t6520 = c2_11737; invoke(t6520, NM(35), SITE(3901), nullptr, uint32_t(0)); });
(void)({ const Value t6521 = c2_11737; invoke(t6521, NM(121), SITE(3902), nullptr, uint32_t(0)); });
{ double q2_11764 = 1.0;
for (; ({ double t6523 = q2_11764; less(Value(t6523), get(o_11736, NM(518), SITE(3903)), 0); }); (q2_11764 = (q2_11764 + 1.0))) {
{
double up6_11765 = (({ double t6525 = ({ double t6524 = q2_11764; (t6524 / num(get(o_11736, NM(518), SITE(3904)))); }); (t6525 * num(get(o_11736, NM(64), SITE(3905)))); }) * m3_11744); Value tint4_11766 = ({ const Value t6529 = ({ const Value t6528 = get(o_11736, NM(168), SITE(3906)); !truthy(t6528) ? t6528 : ({ Value t6527 = get(o_11736, NM(168), SITE(3907)); element(t6527, ({ double t6526 = q2_11764; Jmod(t6526, num(lengthOf(get(o_11736, NM(168), SITE(3908)), SITE(3909)))); })); }); }); truthy(t6529) ? t6529 : null; });
(void)({ const Value t6530 = c2_11737; invoke(t6530, NM(119), SITE(3910), nullptr, uint32_t(0)); });
{ double e_11767 = a2_11750;
for (; (e_11767 <= b_11759); (e_11767 = (e_11767 + 1.0))) {
(void)({ const Value t6532 = c2_11737; ({ const Value t6533[] = {add(x02_11732, Value((e_11767 * num(SP_11734)))), ({ Value t6535 = add(element(Y_11735, e_11767), Value(up6_11765)); add(t6535, Value((1.6 * num(({ const Value t6534[] = {sd_11743, Value((1612.0 + q2_11764)), Value((num(add(i0_11730, Value(e_11767))) / 5.0))}; call(G.noise_269, undefined, t6534, uint32_t(3)); }))))); })}; invoke(t6532, NM(276), SITE(3911), t6533, uint32_t(2)); }); });
} }
if (truthy(tint4_11766)) {
{
double th2_11768 = (({ double t6536 = (num(get(o_11736, NM(64), SITE(3912))) * m3_11744); (t6536 / num(get(o_11736, NM(518), SITE(3913)))); }) * 0.8);
{ double e_11769 = b_11759;
for (; ({ double t6538 = e_11769; (t6538 >= a2_11750); }); (e_11769 = (e_11769 - 1.0))) {
(void)({ const Value t6539 = c2_11737; ({ const Value t6540[] = {add(x02_11732, Value((e_11769 * num(SP_11734)))), add(add(element(Y_11735, e_11769), Value(up6_11765)), Value(th2_11768))}; invoke(t6539, NM(276), SITE(3914), t6540, uint32_t(2)); }); });
} }
(void)({ const Value t6547 = ({ const Value t6541[] = {({ const Value t6542[] = {z_11729, ({ const Value t6543 = K2_11727; ({ const Value t6544[] = {({ const Value t6545 = L5_11740; ({ const Value t6546[] = {tint4_11766}; invoke(t6545, NM(193), SITE(3915), t6546, uint32_t(1)); }); }), Value(0.3)}; invoke(t6543, NM(512), SITE(3916), t6544, uint32_t(2)); }); })}; call(tone3_11742, undefined, t6542, uint32_t(2)); }), Value(0.8)}; call(css12_11738, undefined, t6541, uint32_t(2)); }); set(c2_11737, NM(27), t6547, SITE(3917)); t6547; });
(void)({ const Value t6548 = c2_11737; invoke(t6548, NM(204), SITE(3918), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t6553 = ({ const Value t6549[] = {({ const Value t6550[] = {rock3_11748, G.BLACK3_1032, Value(0.5)}; call(mixc18_11739, undefined, t6550, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t6551 = K2_11727; ({ const Value t6552[] = {z_11729}; invoke(t6551, NM(519), SITE(3919), t6552, uint32_t(1)); }); })))))}; call(css12_11738, undefined, t6549, uint32_t(2)); }); set(c2_11737, NM(289), t6553, SITE(3920)); t6553; });
(void)({ const double t6554 = 0.8; set(c2_11737, NM(290), Value(t6554), SITE(3921)); t6554; });
(void)({ const Value t6555 = c2_11737; invoke(t6555, NM(291), SITE(3922), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t6556 = c2_11737; invoke(t6556, NM(40), SITE(3923), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6557 = c2_11737; invoke(t6557, NM(119), SITE(3924), nullptr, uint32_t(0)); });
double G23_11761 = Jmax(1.0, Jround((num(({ const Value t6558 = get(o_11736, NM(520), SITE(3925)); truthy(t6558) ? t6558 : Value(14.0); })) / num(dx_11733))));
{ double e_11770 = (a2_11750 + 1.0);
for (; (e_11770 < b_11759); (e_11770 = (e_11770 + 1.0))) {
if (((Jmod(num(add(i0_11730, Value(e_11770))), G23_11761) == 0.0) || less(({ const Value t6560[] = {sd_11743, Value(1613.0), add(i0_11730, Value(e_11770))}; call(G.hash_268, undefined, t6560, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_11771 = ({ const Value t6561[] = {sd_11743, Value(1614.0), add(i0_11730, Value(e_11770))}; call(G.hash_268, undefined, t6561, uint32_t(3)); }); Value x_11772 = ({ Value t6562 = add(x02_11732, Value((e_11770 * num(SP_11734)))); add(t6562, Value(((num(h4_11771) - 0.5) * num(SP_11734)))); });
(void)({ const Value t6563 = c2_11737; ({ const Value t6564[] = {x_11772, ({ Value t6565 = element(Y_11735, e_11770); add(t6565, Value((num(element(l_11745, e_11770)) * 0.06))); })}; invoke(t6563, NM(326), SITE(3926), t6564, uint32_t(2)); }); });
(void)({ const Value t6566 = c2_11737; ({ const Value t6567[] = {add(x_11772, Value(((num(({ const Value t6568[] = {sd_11743, Value(1615.0), add(i0_11730, Value(e_11770))}; call(G.hash_268, undefined, t6568, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t6570 = element(Y_11735, e_11770); add(t6570, Value(({ Value t6569 = element(l_11745, e_11770); (num(t6569) * (0.45 + (0.5 * num(h4_11771)))); }))); })}; invoke(t6566, NM(276), SITE(3927), t6567, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t6576 = ({ const Value t6571[] = {({ const Value t6572[] = {rock3_11748, G.BLACK3_1032, Value(0.6)}; call(mixc18_11739, undefined, t6572, uint32_t(3)); }), Value(({ double t6575 = (0.42 * (1.0 - num(({ const Value t6573 = K2_11727; ({ const Value t6574[] = {z_11729}; invoke(t6573, NM(519), SITE(3928), t6574, uint32_t(1)); }); })))); (t6575 * (0.4 + (0.6 * num(get(L5_11740, NM(502), SITE(3929)))))); }))}; call(css12_11738, undefined, t6571, uint32_t(2)); }); set(c2_11737, NM(289), t6576, SITE(3930)); t6576; });
(void)({ const double t6577 = (less(z_11729, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_11737, NM(290), Value(t6577), SITE(3931)); t6577; });
(void)({ const Value t6578 = c2_11737; invoke(t6578, NM(291), SITE(3932), nullptr, uint32_t(0)); });
(void)({ const Value t6579 = c2_11737; invoke(t6579, NM(119), SITE(3933), nullptr, uint32_t(0)); });
{ double e_11773 = (a2_11750 + 1.0);
for (; (e_11773 < b_11759); (e_11773 = (e_11773 + 1.0))) {
if ((less(({ const Value t6581[] = {sd_11743, Value(1616.0), add(i0_11730, Value(e_11773))}; call(G.hash_268, undefined, t6581, uint32_t(3)); }), Value(0.3), 0) && less(element(l_11745, e_11773), Value(5.0), 1))) {
{
Value x_11774 = add(x02_11732, Value((e_11773 * num(SP_11734)))); double w_11775 = (num(SP_11734) * (1.0 + (2.0 * num(({ const Value t6582[] = {sd_11743, Value(1617.0), add(i0_11730, Value(e_11773))}; call(G.hash_268, undefined, t6582, uint32_t(3)); })))));
(void)({ const Value t6583 = c2_11737; ({ const Value t6584[] = {x_11774, add(element(Y_11735, e_11773), Value(1.0))}; invoke(t6583, NM(326), SITE(3934), t6584, uint32_t(2)); }); });
(void)({ const Value t6585 = c2_11737; ({ const Value t6586[] = {add(x_11774, Value((w_11775 * 0.8))), add(element(Y_11735, Jmin(b_11759, (e_11773 + 1.0))), Value(1.0))}; invoke(t6585, NM(276), SITE(3935), t6586, uint32_t(2)); }); });
(void)({ const Value t6587 = c2_11737; ({ const Value t6588[] = {add(x_11774, Value((w_11775 * 0.6))), ({ Value t6589 = element(Y_11735, e_11773); add(t6589, Value((num(element(l_11745, e_11773)) * 0.8))); })}; invoke(t6587, NM(276), SITE(3936), t6588, uint32_t(2)); }); });
(void)({ const Value t6590 = c2_11737; ({ const Value t6591[] = {add(x_11774, Value((w_11775 * 0.1))), ({ Value t6592 = element(Y_11735, e_11773); add(t6592, Value((num(element(l_11745, e_11773)) * 0.9))); })}; invoke(t6590, NM(276), SITE(3937), t6591, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t6597 = ({ const Value t6593[] = {G.BLACK3_1032, Value(({ double t6596 = (0.14 * (1.0 - num(({ const Value t6594 = K2_11727; ({ const Value t6595[] = {z_11729}; invoke(t6594, NM(519), SITE(3938), t6595, uint32_t(1)); }); })))); (t6596 * (0.3 + (0.7 * num(get(L5_11740, NM(502), SITE(3939)))))); }))}; call(css12_11738, undefined, t6593, uint32_t(2)); }); set(c2_11737, NM(27), t6597, SITE(3940)); t6597; });
(void)({ const Value t6598 = c2_11737; invoke(t6598, NM(204), SITE(3941), nullptr, uint32_t(0)); });
}
}
(void)(a2_11750 = (-1.0));
}
} }
return undefined;
}
// planted 38440
Value f454(Value K2_11795, Value o_11796) { Globals& G = *now_; 
if (truthy(({ const Value t6627 = get(K2_11795, NM(382), SITE(3959)); !truthy(t6627) ? t6627 : Value(({ Value t6626 = get(K2_11795, NM(382), SITE(3960)); !equal(t6626, get(o_11796, NM(522), SITE(3961))); })); }))) {
return undefined;
}
const Value t6628 = K2_11795; needObject(t6628); Value world_11797 = get(t6628, NM(515), SITE(3962)); Value land2_11798 = get(t6628, NM(104), SITE(3963)); Value PX_11799 = get(t6628, NM(523), SITE(3964)); Value PY_11800 = get(t6628, NM(524), SITE(3965)); Value f3_11801 = get(t6628, NM(116), SITE(3966)); Value dz_11802 = get(t6628, NM(517), SITE(3967)); double m3_11803 = (num(f3_11801) / num(add(get(o_11796, NM(522), SITE(3968)), dz_11802))); Value G23_11804 = ({ const Value t6629 = get(o_11796, NM(525), SITE(3969)); truthy(t6629) ? t6629 : Value(90.0); }); Value sd_11805 = ({ Value t6631 = get(world_11797, NM(516), SITE(3970)); add(t6631, ({ const Value t6630 = get(o_11796, NM(221), SITE(3971)); truthy(t6630) ? t6630 : Value(0.0); })); }); double x02_11806 = ({ Value t6636 = ({ Value t6634 = get(K2_11795, NM(103), SITE(3972)); add(t6634, Value((({ double t6633 = (num(get(get(K2_11795, NM(488), SITE(3973)), NM(7), SITE(3974))) - 40.0); (t6633 - num(({ const Value t6632[] = {get(K2_11795, NM(103), SITE(3975)), get(o_11796, NM(522), SITE(3976))}; call(PX_11799, undefined, t6632, uint32_t(2)); }))); }) / m3_11803))); }); (num(t6636) - num(({ const Value t6635 = get(o_11796, NM(62), SITE(3977)); truthy(t6635) ? t6635 : Value(0.0); }))); }); Value x12_11807 = ({ Value t6641 = ({ Value t6639 = get(K2_11795, NM(103), SITE(3978)); add(t6639, Value((({ Value t6638 = add(get(K2_11795, NM(526), SITE(3979)), Value(40.0)); (num(t6638) - num(({ const Value t6637[] = {get(K2_11795, NM(103), SITE(3980)), get(o_11796, NM(522), SITE(3981))}; call(PX_11799, undefined, t6637, uint32_t(2)); }))); }) / m3_11803))); }); add(t6641, ({ const Value t6640 = get(o_11796, NM(62), SITE(3982)); truthy(t6640) ? t6640 : Value(0.0); })); });
{ Box* g_11808 = box(Value(std::floor((x02_11806 / num(G23_11804)))));
for (bool t6642 = false;; t6642 = true) { if (t6642) { g_11808 = box(g_11808->v); (g_11808->v = Value((num(g_11808->v) + 1.0)));
 } if (!less(Value((num(g_11808->v) * num(G23_11804))), x12_11807, 2)) break;
{
double A3_11809 = (num(g_11808->v) * num(G23_11804)); double mid6_11810 = (A3_11809 + (num(G23_11804) / 2.0));
if (truthy(({ const bool t6653 = ((({ Value t6645 = ({ const Value t6643[] = {sd_11805, Value(1650.0), g_11808->v}; call(G.hash_268, undefined, t6643, uint32_t(3)); }); less(t6645, ({ const Value t6644 = get(o_11796, NM(87), SITE(3983)); !t6644.none() ? t6644 : Value(0.7); }), 1); }) && !truthy(({ Value t6647; t6647 = ({ const Value t6648 = o_11796; const Value t6649 = get(t6648, NM(527), SITE(3984)); if (t6649.none()) goto L6646; ({ const Value t6650[] = {g_11808->v}; call(t6649, t6648, t6650, uint32_t(1)); }); }); L6646: t6647; }))) || less(({ const Value t6651 = world_11797; ({ const Value t6652[] = {Value(mid6_11810), Value(function(w455, "", 1, {o_11796}, 2))}; invoke(t6651, NM(267), SITE(3985), t6652, uint32_t(2)); }); }), Value(0.8), 0)); t6653 ? Value(t6653) : get(K2_11795, NM(528), SITE(3986)); }))) {
continue;
}
if (truthy(({ const bool t6656 = !truthy(get(o_11796, NM(462), SITE(3987))); !t6656 ? Value(t6656) : ({ const Value t6654 = get(K2_11795, NM(450), SITE(3988)); ({ const Value t6655[] = {Value(function(w456, "", 1, {Value(A3_11809), G23_11804}, 2))}; invoke(t6654, NM(73), SITE(3989), t6655, uint32_t(1)); }); }); }))) {
continue;
}
double n3_11811 = std::floor(({ double t6658 = (num(G23_11804) - num(({ const Value t6657 = get(o_11796, NM(359), SITE(3990)); !t6657.none() ? t6657 : Value(8.0); }))); (t6658 / num(get(o_11796, NM(529), SITE(3991)))); })); Value l_11812 = Value(array()); Value y02_11813 = ({ const Value t6659 = land2_11798; ({ const Value t6660[] = {Value(A3_11809), get(o_11796, NM(522), SITE(3992))}; invoke(t6659, NM(81), SITE(3993), t6660, uint32_t(2)); }); }); Value y12_11814 = ({ const Value t6661 = land2_11798; ({ const Value t6662[] = {Value(mid6_11810), get(o_11796, NM(522), SITE(3994))}; invoke(t6661, NM(81), SITE(3995), t6662, uint32_t(2)); }); }); Value y2_11815 = ({ const Value t6663 = land2_11798; ({ const Value t6664[] = {add(Value(A3_11809), G23_11804), get(o_11796, NM(522), SITE(3996))}; invoke(t6663, NM(81), SITE(3997), t6664, uint32_t(2)); }); });
{ double e_11818 = 0.0;
for (; (e_11818 < n3_11811); (e_11818 = (e_11818 + 1.0))) {
{
double X_11819 = ({ double t6668 = (A3_11809 + (num(({ const Value t6666 = get(o_11796, NM(359), SITE(3998)); !t6666.none() ? t6666 : Value(8.0); })) / 2.0)); (t6668 + ({ double t6667 = (e_11818 + 0.5); (t6667 * num(get(o_11796, NM(529), SITE(3999)))); })); }); Value x_11820 = ({ const Value t6669[] = {Value(X_11819), get(o_11796, NM(522), SITE(4000))}; call(PX_11799, undefined, t6669, uint32_t(2)); });
if ((((less(x_11820, Value(({ double t6671 = (num(get(get(K2_11795, NM(488), SITE(4001)), NM(7), SITE(4002))) - 30.0); (t6671 - (num(({ const Value t6670 = get(o_11796, NM(62), SITE(4003)); truthy(t6670) ? t6670 : Value(12.0); })) * m3_11803)); })), 0) || less(x_11820, ({ Value t6673 = add(get(K2_11795, NM(526), SITE(4004)), Value(30.0)); add(t6673, Value((num(({ const Value t6672 = get(o_11796, NM(62), SITE(4005)); truthy(t6672) ? t6672 : Value(12.0); })) * m3_11803))); }), 1)) || (less(get(o_11796, NM(522), SITE(4006)), Value(100.0), 0) && !truthy(({ const Value t6674 = K2_11795; ({ const Value t6675[] = {Value(X_11819), Value(26.0)}; invoke(t6674, NM(530), SITE(4007), t6675, uint32_t(2)); }); })))) || less(({ const Value t6676 = land2_11798; ({ const Value t6677[] = {Value(X_11819), get(o_11796, NM(522), SITE(4008))}; invoke(t6676, NM(531), SITE(4009), t6677, uint32_t(2)); }); }), Value(1.5), 1))) {
continue;
}
double u_11821 = ((X_11819 - A3_11809) / num(G23_11804)); Value H7_11822 = ((u_11821 < 0.5) ? ({ const Value t6678[] = {y02_11813, y12_11814, Value((u_11821 * 2.0))}; call(G.mix3_265, undefined, t6678, uint32_t(3)); }) : ({ const Value t6679[] = {y12_11814, y2_11815, Value(((u_11821 * 2.0) - 1.0))}; call(G.mix3_265, undefined, t6679, uint32_t(3)); }));
(void)({ const Value t6680 = l_11812; ({ const Value t6681[] = {made(SHAPE(59), {x_11820, add(({ const Value t6682[] = {H7_11822, get(o_11796, NM(522), SITE(4010))}; call(PY_11800, undefined, t6682, uint32_t(2)); }), Value(1.5)), Value(X_11819), Value(e_11818), ({ const Value t6683[] = {sd_11805, g_11808->v, Value(e_11818)}; call(G.hash_268, undefined, t6683, uint32_t(3)); })})}; invoke(t6680, NM(2), SITE(4011), t6681, uint32_t(1)); }); });
}
} }
if (truthy(lengthOf(l_11812, SITE(4012)))) {
(void)({ const Value t6684 = o_11796; ({ const Value t6685[] = {K2_11795, l_11812, made(SHAPE(60), {Value(m3_11803), get(o_11796, NM(522), SITE(4013)), g_11808->v, Value(function(w457, "r", 1, {sd_11805, Value(reinterpret_cast<uint64_t>(g_11808), 0)}, 2)), ({ const Value t6686 = K2_11795; ({ const Value t6687[] = {({ const Value t6688 = K2_11795; ({ const Value t6689[] = {get(K2_11795, NM(49), SITE(4014)), get(get(K2_11795, NM(207), SITE(4015)), NM(506), SITE(4016)), ({ const Value t6690 = K2_11795; ({ const Value t6691[] = {get(o_11796, NM(522), SITE(4017))}; invoke(t6690, NM(519), SITE(4018), t6691, uint32_t(1)); }); })}; invoke(t6688, NM(480), SITE(4019), t6689, uint32_t(3)); }); }), Value(0.5)}; invoke(t6686, NM(479), SITE(4020), t6687, uint32_t(2)); }); }), Value(function(w458, "fill", 1, {K2_11795, o_11796}, 2))})}; invoke(t6684, NM(451), SITE(4021), t6685, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// lane2 39062
Value f466(Value K2_11871) { Globals& G = *now_; 
if (truthy(get(K2_11871, NM(543), SITE(4108)))) {
return get(K2_11871, NM(543), SITE(4109));
}
const Value t6800 = K2_11871; needObject(t6800); Value sky3_11872 = get(t6800, NM(544), SITE(4110)); Value here3_11873 = get(t6800, NM(504), SITE(4111)); Value L5_11874 = get(t6800, NM(207), SITE(4112)); Value box11_11875 = get(t6800, NM(488), SITE(4113)); Value right2_11876 = get(t6800, NM(526), SITE(4114)); Value f3_11877 = get(t6800, NM(116), SITE(4115)); Value view10_11878 = get(t6800, NM(545), SITE(4116)); Value sunEl_11879 = get(t6800, NM(546), SITE(4117)); double w_11880 = (num(right2_11876) - num(get(box11_11875, NM(7), SITE(4118)))); Value s2_11882 = ({ Value t6803 = get(sky3_11872, NM(501), SITE(4119)); f467(t6803, (0.8 * num(({ const Value t6801[] = {Value(({ Value t6802 = get(get(sky3_11872, NM(501), SITE(4120)), NM(547), SITE(4121)); (num(t6802) / G.RAD3_1090); })), Value((-0.6)), Value(1.0)}; call(G.ease_267, undefined, t6801, uint32_t(3)); }))), view10_11878, box11_11875, w_11880, f3_11877, K2_11871, here3_11873); }); Value m3_11883 = ({ Value t6807 = get(sky3_11872, NM(548), SITE(4122)); f467(t6807, ({ double t6806 = ({ Value t6804 = get(get(sky3_11872, NM(548), SITE(4123)), NM(66), SITE(4124)); (num(t6804) * num(get(L5_11874, NM(549), SITE(4125)))); }); (t6806 * num(({ const Value t6805[] = {get(get(sky3_11872, NM(548), SITE(4126)), NM(547), SITE(4127)), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t6805, uint32_t(3)); }))); }), view10_11878, box11_11875, w_11880, f3_11877, K2_11871, here3_11873); });
return ({ const Value t6808 = made(SHAPE(62), {s2_11882, m3_11883}); set(K2_11871, NM(543), t6808, SITE(4128)); t6808; });
}
// ride 42489
Value f547(Value K2_12591, Value i_12592, Value T6_12593, double chair4_12594) { Globals& G = *now_; 
const Value t8341 = K2_12591; needObject(t8341); Value c2_12595 = get(t8341, NM(186), SITE(5109)); Value css12_12596 = get(t8341, NM(479), SITE(5110)); Value L5_12597 = get(t8341, NM(207), SITE(5111)); const Value t8342 = T6_12593; needObject(t8342); Value m3_12598 = get(t8342, NM(302), SITE(5112)); Value X_12599 = get(t8342, NM(481), SITE(5113)); Value y_12600 = get(t8342, NM(8), SITE(5114)); Value r4_12601 = get(t8342, NM(61), SITE(5115)); double d_12602 = (less(({ const Value t8343[] = {Value(1.0)}; call(r4_12601, undefined, t8343, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_12603 = 5.0; double W9_12604 = 430.0; double H7_12605 = (95.0 + (55.0 * num(({ const Value t8344[] = {Value(2.0)}; call(r4_12601, undefined, t8344, uint32_t(1)); })))); bool stop2_12607 = less(get(L5_12597, NM(577), SITE(5116)), Value((-4.0)), 0); Value ti_12608 = ({ const Value t8345 = K2_12591; ({ const Value t8346[] = {TX(537), Value((stop2_12607 ? 0.0 : 1.0))}; invoke(t8345, NM(610), SITE(5117), t8346, uint32_t(2)); }); });
Value base11_12611 = ({ const Value t8347 = K2_12591; ({ const Value t8348[] = {Value((num(({ const Value t8349 = get(K2_12591, NM(104), SITE(5118)); ({ const Value t8350[] = {get(i_12592, NM(103), SITE(5119)), get(i_12592, NM(522), SITE(5120))}; invoke(t8349, NM(81), SITE(5121), t8350, uint32_t(2)); }); })) - 14.0)), get(i_12592, NM(522), SITE(5122))}; invoke(t8347, NM(524), SITE(5123), t8348, uint32_t(2)); }); });
(void)({ const Value t8351 = c2_12595; invoke(t8351, NM(119), SITE(5124), nullptr, uint32_t(0)); });
(void)f550((-0.02), 2.5, Value(function(w551, "", 0, {}, 2)), c2_12595, X_12599, d_12602, W9_12604, m3_12598, y_12600, H7_12605, i_12592);
(void)({ const Value t8352 = c2_12595; ({ const Value t8353[] = {add(X_12599, Value((((d_12602 * W9_12604) * 2.5) * num(m3_12598)))), base11_12611}; invoke(t8352, NM(276), SITE(5125), t8353, uint32_t(2)); }); });
(void)({ const Value t8354 = c2_12595; ({ const Value t8355[] = {Value((num(X_12599) - (((d_12602 * W9_12604) * 0.02) * num(m3_12598)))), base11_12611}; invoke(t8354, NM(276), SITE(5126), t8355, uint32_t(2)); }); });
(void)({ const Value t8356 = c2_12595; invoke(t8356, NM(277), SITE(5127), nullptr, uint32_t(0)); });
(void)({ const Value t8360 = ({ const Value t8357[] = {({ const Value t8358 = K2_12591; ({ const Value t8359[] = {get(K2_12591, NM(611), SITE(5128)), get(L5_12597, NM(506), SITE(5129)), get(T6_12593, NM(612), SITE(5130))}; invoke(t8358, NM(480), SITE(5131), t8359, uint32_t(3)); }); })}; call(css12_12596, undefined, t8357, uint32_t(1)); }); set(c2_12595, NM(27), t8360, SITE(5132)); t8360; });
(void)({ const Value t8361 = c2_12595; invoke(t8361, NM(204), SITE(5133), nullptr, uint32_t(0)); });
(void)({ const Value t8362 = get(T6_12593, NM(49), SITE(5134)); set(c2_12595, NM(289), t8362, SITE(5135)); t8362; });
(void)({ const double t8363 = 0.7; set(c2_12595, NM(290), Value(t8363), SITE(5136)); t8363; });
(void)({ const Value t8364 = c2_12595; invoke(t8364, NM(291), SITE(5137), nullptr, uint32_t(0)); });
Value wood5_12612 = ({ const Value t8365 = T6_12593; ({ const Value t8366[] = {(less(get(K2_12591, NM(559), SITE(5138)), Value(0.6), 1) ? listed({Value(104.0), Value(122.0), Value(116.0)}) : listed({Value(58.0), Value(72.0), Value(49.0)}))}; invoke(t8365, NM(484), SITE(5139), t8366, uint32_t(1)); }); });
(void)({ const Value t8367 = wood5_12612; set(c2_12595, NM(27), t8367, SITE(5140)); t8367; });
(void)({ const Value t8368 = c2_12595; invoke(t8368, NM(119), SITE(5141), nullptr, uint32_t(0)); });
{ double e_12623 = 0.0;
for (; (e_12623 < 70.0); (e_12623 = (e_12623 + 1.0))) {
{
double u_12624 = (0.1 + (2.1 * num(({ const Value t8370[] = {Value(31.0), Value(e_12623)}; call(r4_12601, undefined, t8370, uint32_t(2)); })))); double v_12625 = ((u_12624 < 1.04) ? (0.1 + (0.56 * num(({ const Value t8371[] = {Value(32.0), Value(e_12623)}; call(r4_12601, undefined, t8371, uint32_t(2)); })))) : (0.15 + (0.8 * num(({ const Value t8372[] = {Value(32.0), Value(e_12623)}; call(r4_12601, undefined, t8372, uint32_t(2)); }))))); double hh_12626 = (11.0 + (8.0 * num(({ const Value t8373[] = {Value(33.0), Value(e_12623)}; call(r4_12601, undefined, t8373, uint32_t(2)); })))); Value x_12627 = add(X_12599, Value((((d_12602 * W9_12604) * u_12624) * num(m3_12598)))); double yy_12628 = (num(y_12600) - ((f549(u_12624, H7_12605, i_12592) * v_12625) * num(m3_12598)));
if ((((f549(u_12624, H7_12605, i_12592) * (1.0 - v_12625)) < 14.0) && (u_12624 < 1.05))) {
continue;
}
(void)({ const Value t8374 = c2_12595; ({ const Value t8375[] = {Value((num(x_12627) - ((hh_12626 * 0.2) * num(m3_12598)))), Value(yy_12628)}; invoke(t8374, NM(326), SITE(5142), t8375, uint32_t(2)); }); });
(void)({ const Value t8376 = c2_12595; ({ const Value t8377[] = {x_12627, Value((yy_12628 - (hh_12626 * num(m3_12598))))}; invoke(t8376, NM(276), SITE(5143), t8377, uint32_t(2)); }); });
(void)({ const Value t8378 = c2_12595; ({ const Value t8379[] = {add(x_12627, Value(((hh_12626 * 0.2) * num(m3_12598)))), Value(yy_12628)}; invoke(t8378, NM(276), SITE(5144), t8379, uint32_t(2)); }); });
}
} }
(void)({ const Value t8380 = c2_12595; invoke(t8380, NM(204), SITE(5145), nullptr, uint32_t(0)); });
(void)({ const Value t8381 = get(T6_12593, NM(49), SITE(5146)); set(c2_12595, NM(289), t8381, SITE(5147)); t8381; });
(void)({ const double t8382 = 0.7; set(c2_12595, NM(290), Value(t8382), SITE(5148)); t8382; });
(void)({ const Value t8383 = c2_12595; invoke(t8383, NM(119), SITE(5149), nullptr, uint32_t(0)); });
{ double e_12629 = 0.0;
for (; (e_12629 < n3_12603); (e_12629 = (e_12629 + 1.0))) {
{
Value a2_12630 = f548((e_12629 / n3_12603), X_12599, d_12602, W9_12604, m3_12598, y_12600, H7_12605); Value b_12631 = f548(((e_12629 + 1.0) / n3_12603), X_12599, d_12602, W9_12604, m3_12598, y_12600, H7_12605);
for (Walk t8385(listed({Value(0.0), Value((2.2 * num(m3_12598)))})); t8385.next();) { Value o_12632 = t8385.now();
{
(void)({ const Value t8386 = c2_12595; ({ const Value t8387[] = {element(a2_12630, 0.0), add(element(a2_12630, 1.0), o_12632)}; invoke(t8386, NM(326), SITE(5150), t8387, uint32_t(2)); }); });
(void)({ const Value t8388 = c2_12595; ({ const Value t8389[] = {Value((num(({ Value t8390 = element(a2_12630, 0.0); add(t8390, element(b_12631, 0.0)); })) / 2.0)), add(Value(({ double t8392 = (num(({ Value t8391 = element(a2_12630, 1.0); add(t8391, element(b_12631, 1.0)); })) / 2.0); (t8392 + (5.0 * num(m3_12598))); })), o_12632), element(b_12631, 0.0), add(element(b_12631, 1.0), o_12632)}; invoke(t8388, NM(327), SITE(5151), t8389, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t8393 = c2_12595; invoke(t8393, NM(291), SITE(5152), nullptr, uint32_t(0)); });
(void)({ const double t8394 = Jmax(1.0, (0.8 * num(m3_12598))); set(c2_12595, NM(290), Value(t8394), SITE(5153)); t8394; });
(void)({ const Value t8395 = c2_12595; invoke(t8395, NM(119), SITE(5154), nullptr, uint32_t(0)); });
{ double e_12633 = 1.0;
for (; (e_12633 <= n3_12603); (e_12633 = (e_12633 + 1.0))) {
{
Value a2_12634 = f548((e_12633 / n3_12603), X_12599, d_12602, W9_12604, m3_12598, y_12600, H7_12605);
(void)({ const Value t8397 = c2_12595; ({ const Value t8398[] = {element(a2_12634, 0.0), ({ Value t8399 = element(a2_12634, 1.0); add(t8399, Value((12.5 * num(m3_12598)))); })}; invoke(t8397, NM(326), SITE(5155), t8398, uint32_t(2)); }); });
(void)({ const Value t8400 = c2_12595; ({ const Value t8401[] = {element(a2_12634, 0.0), Value((num(element(a2_12634, 1.0)) - num(m3_12598)))}; invoke(t8400, NM(276), SITE(5156), t8401, uint32_t(2)); }); });
(void)({ const Value t8402 = c2_12595; ({ const Value t8403[] = {Value(({ Value t8404 = element(a2_12634, 0.0); (num(t8404) - (2.2 * num(m3_12598))); })), Value(({ Value t8405 = element(a2_12634, 1.0); (num(t8405) - (0.6 * num(m3_12598))); }))}; invoke(t8402, NM(326), SITE(5157), t8403, uint32_t(2)); }); });
(void)({ const Value t8406 = c2_12595; ({ const Value t8407[] = {({ Value t8408 = element(a2_12634, 0.0); add(t8408, Value((2.2 * num(m3_12598)))); }), Value(({ Value t8409 = element(a2_12634, 1.0); (num(t8409) - (0.6 * num(m3_12598))); }))}; invoke(t8406, NM(276), SITE(5158), t8407, uint32_t(2)); }); });
}
} }
(void)({ const Value t8410 = c2_12595; invoke(t8410, NM(291), SITE(5159), nullptr, uint32_t(0)); });
Value col_12613 = ({ const Value t8411 = T6_12593; ({ const Value t8412[] = {({ Value t8415 = ({ const Value t8413 = listed({TX(538), TX(539), TX(540), TX(541)}); ({ const Value t8414[] = {G.hex3_1289}; invoke(t8413, NM(16), SITE(5160), t8414, uint32_t(1)); }); }); element(t8415, Jmod(num(get(i_12592, NM(516), SITE(5161))), 4.0)); })}; invoke(t8411, NM(484), SITE(5162), t8412, uint32_t(1)); }); }); double N8_12614 = 11.0;
{ double j_12635 = 0.0;
for (; (j_12635 < (N8_12614 * 2.0)); (j_12635 = (j_12635 + 1.0))) {
{
bool back6_12636 = (j_12635 >= N8_12614); double t_12637 = Jmod(({ double t8417 = ((num(ti_12608) * 5.0) / W9_12604); (t8417 + (Jmod(j_12635, N8_12614) / N8_12614)); }), 1.0); double q2_12638 = (back6_12636 ? (1.0 - t_12637) : t_12637); double e_12639 = Jmin((n3_12603 - 1.0), double(i32((q2_12638 * n3_12603)) | i32(0.0))); double g_12640 = ((q2_12638 * n3_12603) - e_12639); Value a2_12641 = f548((e_12639 / n3_12603), X_12599, d_12602, W9_12604, m3_12598, y_12600, H7_12605); Value b_12642 = f548(((e_12639 + 1.0) / n3_12603), X_12599, d_12602, W9_12604, m3_12598, y_12600, H7_12605); double x_12643 = ({ double t8420 = ({ double t8419 = (Jpow((1.0 - g_12640), 2.0) * num(element(a2_12641, 0.0))); (t8419 + ((((2.0 * g_12640) * (1.0 - g_12640)) * num(({ Value t8418 = element(a2_12641, 0.0); add(t8418, element(b_12642, 0.0)); }))) / 2.0)); }); (t8420 + ((g_12640 * g_12640) * num(element(b_12642, 0.0)))); }); double yy_12644 = ({ double t8425 = ({ double t8424 = ({ double t8423 = (Jpow((1.0 - g_12640), 2.0) * num(element(a2_12641, 1.0))); (t8423 + (((2.0 * g_12640) * (1.0 - g_12640)) * ({ double t8422 = (num(({ Value t8421 = element(a2_12641, 1.0); add(t8421, element(b_12642, 1.0)); })) / 2.0); (t8422 + (5.0 * num(m3_12598))); }))); }); (t8424 + ((g_12640 * g_12640) * num(element(b_12642, 1.0)))); }); (t8425 + (back6_12636 ? (2.2 * num(m3_12598)) : 0.0)); }); double k_12645 = Jmax(num(m3_12598), 0.8);
if (((x_12643 < (num(get(get(K2_12591, NM(488), SITE(5163)), NM(7), SITE(5164))) - 5.0)) || less(Value(x_12643), add(get(K2_12591, NM(526), SITE(5165)), Value(5.0)), 1))) {
continue;
}
(void)({ const double t8426 = 0.7; set(c2_12595, NM(290), Value(t8426), SITE(5166)); t8426; });
(void)({ const Value t8427 = get(T6_12593, NM(49), SITE(5167)); set(c2_12595, NM(289), t8427, SITE(5168)); t8427; });
(void)({ const Value t8428 = c2_12595; invoke(t8428, NM(119), SITE(5169), nullptr, uint32_t(0)); });
(void)({ const Value t8429 = c2_12595; ({ const Value t8430[] = {Value(x_12643), Value(yy_12644)}; invoke(t8429, NM(326), SITE(5170), t8430, uint32_t(2)); }); });
(void)({ const Value t8431 = c2_12595; ({ const Value t8432[] = {Value(x_12643), Value((yy_12644 + (1.6 * k_12645)))}; invoke(t8431, NM(276), SITE(5171), t8432, uint32_t(2)); }); });
(void)({ const Value t8433 = c2_12595; invoke(t8433, NM(291), SITE(5172), nullptr, uint32_t(0)); });
if (truthy(chair4_12594)) {
{
(void)({ const Value t8434 = c2_12595; invoke(t8434, NM(119), SITE(5173), nullptr, uint32_t(0)); });
(void)({ const Value t8435 = c2_12595; ({ const Value t8436[] = {Value((x_12643 - (1.2 * k_12645))), Value((yy_12644 + (1.6 * k_12645)))}; invoke(t8435, NM(326), SITE(5174), t8436, uint32_t(2)); }); });
(void)({ const Value t8437 = c2_12595; ({ const Value t8438[] = {Value((x_12643 - (1.2 * k_12645))), Value((yy_12644 + (2.9 * k_12645)))}; invoke(t8437, NM(276), SITE(5175), t8438, uint32_t(2)); }); });
(void)({ const Value t8439 = c2_12595; ({ const Value t8440[] = {Value((x_12643 + (1.0 * k_12645))), Value((yy_12644 + (2.9 * k_12645)))}; invoke(t8439, NM(276), SITE(5176), t8440, uint32_t(2)); }); });
(void)({ const Value t8441 = c2_12595; invoke(t8441, NM(291), SITE(5177), nullptr, uint32_t(0)); });
if (((!back6_12636 && less(get(K2_12591, NM(559), SITE(5178)), Value(0.3), 1)) || less(({ const Value t8442[] = {Value(5.0), Value(j_12635)}; call(r4_12601, undefined, t8442, uint32_t(2)); }), Value(0.2), 0))) {
{
(void)({ const Value t8443 = col_12613; set(c2_12595, NM(27), t8443, SITE(5179)); t8443; });
(void)({ const Value t8444 = c2_12595; ({ const Value t8445[] = {Value((x_12643 - (0.8 * k_12645))), Value((yy_12644 + (1.7 * k_12645))), Value((1.3 * k_12645)), Value((1.2 * k_12645))}; invoke(t8444, NM(46), SITE(5180), t8445, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t8446 = col_12613; set(c2_12595, NM(27), t8446, SITE(5181)); t8446; });
(void)({ const Value t8447 = c2_12595; invoke(t8447, NM(119), SITE(5182), nullptr, uint32_t(0)); });
(void)({ const Value t8448 = c2_12595; ({ const Value t8449[] = {Value((x_12643 - (1.1 * k_12645))), Value((yy_12644 + (1.6 * k_12645))), Value((2.2 * k_12645)), Value((2.1 * k_12645))}; invoke(t8448, NM(120), SITE(5183), t8449, uint32_t(4)); }); });
(void)({ const Value t8450 = c2_12595; invoke(t8450, NM(204), SITE(5184), nullptr, uint32_t(0)); });
(void)({ const Value t8451 = c2_12595; invoke(t8451, NM(291), SITE(5185), nullptr, uint32_t(0)); });
(void)({ const Value t8456 = ({ const Value t8452[] = {({ const Value t8453[] = {K2_12591, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((0.8 * num(({ const Value t8454 = L5_12597; ({ const Value t8455[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8454, NM(220), SITE(5186), t8455, uint32_t(4)); }); }))))}; call(G.lamp2_1290, undefined, t8453, uint32_t(3)); })}; call(css12_12596, undefined, t8452, uint32_t(1)); }); set(c2_12595, NM(27), t8456, SITE(5187)); t8456; });
(void)({ const Value t8457 = c2_12595; ({ const Value t8458[] = {Value((x_12643 - (0.8 * k_12645))), Value((yy_12644 + (1.9 * k_12645))), Value((1.6 * k_12645)), Value((0.8 * k_12645))}; invoke(t8457, NM(46), SITE(5188), t8458, uint32_t(4)); }); });
}
}
}
} }
{
Value a2_12646 = f548(1.0, X_12599, d_12602, W9_12604, m3_12598, y_12600, H7_12605); Value at19_12647 = Value(function(w552, "at19", 2, {a2_12646, Value(d_12602), m3_12598}, 2));
(void)({ const Value t8459 = get(T6_12593, NM(49), SITE(5189)); set(c2_12595, NM(289), t8459, SITE(5190)); t8459; });
(void)({ const double t8460 = 0.8; set(c2_12595, NM(290), Value(t8460), SITE(5191)); t8460; });
(void)({ Value t8463 = listed({listed({Value((-3.0)), Value(f553((-3.0), a2_12646, y_12600, W9_12604, m3_12598, H7_12605, i_12592))}), listed({Value((-3.0)), Value(3.0)}), listed({Value(19.0), Value(1.4)}), listed({Value(19.0), Value(f553(19.0, a2_12646, y_12600, W9_12604, m3_12598, H7_12605, i_12592))}), listed({Value(8.0), Value(f553(8.0, a2_12646, y_12600, W9_12604, m3_12598, H7_12605, i_12592))})}); f554(t8463, ({ const Value t8461 = T6_12593; ({ const Value t8462[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t8461, NM(484), SITE(5192), t8462, uint32_t(1)); }); }), c2_12595, at19_12647); });
(void)({ const Value t8464 = c2_12595; invoke(t8464, NM(291), SITE(5193), nullptr, uint32_t(0)); });
(void)({ Value t8467 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value((-3.0)), Value(2.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value((-4.0))})}); f554(t8467, ({ const Value t8465 = T6_12593; ({ const Value t8466[] = {listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t8465, NM(484), SITE(5194), t8466, uint32_t(1)); }); }), c2_12595, at19_12647); });
(void)({ Value t8470 = listed({listed({Value((-5.5)), Value(3.0)}), listed({Value((-5.5)), Value(4.4)}), listed({Value(21.0), Value(2.4)}), listed({Value(21.0), Value(1.0)})}); f554(t8470, ({ const Value t8468 = T6_12593; ({ const Value t8469[] = {(less(get(K2_12591, NM(559), SITE(5195)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(80.0), Value(70.0)}))}; invoke(t8468, NM(484), SITE(5196), t8469, uint32_t(1)); }); }), c2_12595, at19_12647); });
(void)({ const Value t8471 = c2_12595; invoke(t8471, NM(291), SITE(5197), nullptr, uint32_t(0)); });
(void)({ const Value t8476 = ({ const Value t8472[] = {({ const Value t8473[] = {K2_12591, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t8474 = L5_12597; ({ const Value t8475[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8474, NM(220), SITE(5198), t8475, uint32_t(4)); }); }))))}; call(G.lamp2_1290, undefined, t8473, uint32_t(3)); })}; call(css12_12596, undefined, t8472, uint32_t(1)); }); set(c2_12595, NM(27), t8476, SITE(5199)); t8476; });
{ double e_12656 = 0.0;
for (; (e_12656 < 4.0); (e_12656 = (e_12656 + 1.0))) {
{
Value p_12657 = ({ const Value t8478[] = {Value(((d_12602 > 0.0) ? (4.4 + (e_12656 * 3.5)) : (6.9 + (e_12656 * 3.5)))), Value((-1.0))}; call(at19_12647, undefined, t8478, uint32_t(2)); });
(void)({ const Value t8479 = c2_12595; ({ const Value t8480[] = {element(p_12657, 0.0), element(p_12657, 1.0), Value((2.5 * num(m3_12598))), Value((2.2 * num(m3_12598)))}; invoke(t8479, NM(46), SITE(5200), t8480, uint32_t(4)); }); });
}
} }
}
double w_12615 = 15.0;
(void)({ const Value t8481 = get(T6_12593, NM(49), SITE(5201)); set(c2_12595, NM(289), t8481, SITE(5202)); t8481; });
(void)({ const double t8482 = 0.8; set(c2_12595, NM(290), Value(t8482), SITE(5203)); t8482; });
(void)({ const Value t8483 = c2_12595; invoke(t8483, NM(119), SITE(5204), nullptr, uint32_t(0)); });
(void)({ const Value t8484 = c2_12595; ({ const Value t8485[] = {Value((num(X_12599) - ((d_12602 * w_12615) * num(m3_12598)))), add(y_12600, Value(1.0))}; invoke(t8484, NM(326), SITE(5205), t8485, uint32_t(2)); }); });
(void)({ const Value t8486 = c2_12595; ({ const Value t8487[] = {Value((num(X_12599) - ((d_12602 * w_12615) * num(m3_12598)))), Value((num(y_12600) - (7.0 * num(m3_12598))))}; invoke(t8486, NM(276), SITE(5206), t8487, uint32_t(2)); }); });
(void)({ const Value t8488 = c2_12595; ({ const Value t8489[] = {add(X_12599, Value(((d_12602 * 4.0) * num(m3_12598)))), Value((num(y_12600) - (12.0 * num(m3_12598))))}; invoke(t8488, NM(276), SITE(5207), t8489, uint32_t(2)); }); });
(void)({ const Value t8490 = c2_12595; ({ const Value t8491[] = {add(X_12599, Value(((d_12602 * 4.0) * num(m3_12598)))), add(y_12600, Value(1.0))}; invoke(t8490, NM(276), SITE(5208), t8491, uint32_t(2)); }); });
(void)({ const Value t8492 = c2_12595; invoke(t8492, NM(277), SITE(5209), nullptr, uint32_t(0)); });
(void)({ const Value t8495 = ({ const Value t8493 = T6_12593; ({ const Value t8494[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t8493, NM(484), SITE(5210), t8494, uint32_t(1)); }); }); set(c2_12595, NM(27), t8495, SITE(5211)); t8495; });
(void)({ const Value t8496 = c2_12595; invoke(t8496, NM(204), SITE(5212), nullptr, uint32_t(0)); });
(void)({ const Value t8497 = c2_12595; invoke(t8497, NM(291), SITE(5213), nullptr, uint32_t(0)); });
(void)({ const Value t8502 = ({ const Value t8498[] = {({ const Value t8499[] = {K2_12591, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t8500 = L5_12597; ({ const Value t8501[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8500, NM(220), SITE(5214), t8501, uint32_t(4)); }); }))))}; call(G.lamp2_1290, undefined, t8499, uint32_t(3)); })}; call(css12_12596, undefined, t8498, uint32_t(1)); }); set(c2_12595, NM(27), t8502, SITE(5215)); t8502; });
(void)({ const Value t8503 = c2_12595; ({ const Value t8504[] = {Value(({ double t8505 = (num(X_12599) - ((d_12602 * (w_12615 - 2.0)) * num(m3_12598))); Jmin(t8505, (num(X_12599) - ((d_12602 * 2.0) * num(m3_12598)))); })), Value((num(y_12600) - (5.0 * num(m3_12598)))), Value(((w_12615 - 4.0) * num(m3_12598))), Value((2.6 * num(m3_12598)))}; invoke(t8503, NM(46), SITE(5216), t8504, uint32_t(4)); }); });
return undefined;
}
// function 47787
Value w638(const Call& c) { (void)c;     Value o_13342 = c[0]; 
return get(o_13342, NM(418), SITE(6120));
}
// turnOf4 47836
double f646(Value i_13390, Value towny_13250, Value c2_13201, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132, Box* REG_13135) { 
return (truthy(towny_13250) ? Jmod(num(add(({ const Value t10096 = f699(get(c2_13201, NM(580), SITE(6156)), journeys9_13142, JOURNEYS_13136, seed2_13132); ({ const Value t10097[] = {Value(function(w647, "", 2, {c2_13201, Value(reinterpret_cast<uint64_t>(REG_13135), 0)}, 2)), get(c2_13201, NM(580), SITE(6157))}; invoke(t10096, NM(132), SITE(6158), t10097, uint32_t(2)); }); }), i_13390)), 2.0) : (truthy(({ const Value t10100 = ({ const Value t10099 = ({ const Value t10098 = i_13390; truthy(t10098) ? t10098 : Value((Jmod(num(get(c2_13201, NM(532), SITE(6159))), 2.0) == 0.0)); }); truthy(t10099) ? t10099 : f693(f707(c2_13201, journeys9_13142, JOURNEYS_13136, seed2_13132), TX(486), REG_13135); }); truthy(t10100) ? t10100 : f693(f706(c2_13201, journeys9_13142, JOURNEYS_13136, seed2_13132), TX(486), REG_13135); })) ? 1.0 : 0.0));
}
// half6 50156
Value f865(Value l_14435) { 
Value r4_14436 = Value(array());
for (Walk t11446(l_14435); t11446.next();) { Value q2_14437 = t11446.now();
{
while ((less(lengthOf(r4_14436, SITE(7233)), Value(1.0), 1) && (({ Value t11447 = element(r4_14436, (num(lengthOf(r4_14436, SITE(7234))) - 2.0)); f864(t11447, element(r4_14436, (num(lengthOf(r4_14436, SITE(7235))) - 1.0)), q2_14437); }) <= 0.0))) {
(void)({ const Value t11448 = r4_14436; invoke(t11448, NM(79), SITE(7236), nullptr, uint32_t(0)); });
}
(void)({ const Value t11449 = r4_14436; ({ const Value t11450[] = {q2_14437}; invoke(t11449, NM(2), SITE(7237), t11450, uint32_t(1)); }); });
}
}
(void)({ const Value t11451 = r4_14436; invoke(t11451, NM(79), SITE(7238), nullptr, uint32_t(0)); });
return r4_14436;
}
// drawVehicle 50923
Value f893(Value c2_14717, Value o_14718, Value X_14719, Value Y_14720, double m3_14721, Value H7_14722) { Globals& G = *now_; 
Value tone3_14723 = get(o_14718, NM(65), SITE(7631)); Value list5_14724 = ({ Value t12021 = get(o_14718, NM(152), SITE(7632)); Value t12022 = get(o_14718, NM(148), SITE(7633)); Value t12023 = get(o_14718, NM(103), SITE(7634)); f886(t12021, t12022, t12023, get(o_14718, NM(370), SITE(7635)), H7_14722); }); Value roll6_14725 = ({ const Value t12024 = get(o_14718, NM(374), SITE(7636)); truthy(t12024) ? t12024 : Value(0.0); }); bool big4_14726 = (m3_14721 > 7.0);
(void)({ const Value t12025 = c2_14717; invoke(t12025, NM(35), SITE(7637), nullptr, uint32_t(0)); });
(void)({ const Value t12027 = ({ const Value t12026 = TX(225); set(c2_14717, NM(325), t12026, SITE(7638)); t12026; }); set(c2_14717, NM(303), t12027, SITE(7639)); t12027; });
{ double n3_14727 = (num(lengthOf(list5_14724, SITE(7640))) - 1.0);
for (; (n3_14727 >= 0.0); (n3_14727 = (n3_14727 - 1.0))) {
{
if ((({ Value t12029 = get(o_14718, NM(382), SITE(7641)); !equal(t12029, ({ 0.0; undefined; })); }) && ({ Value t12030 = get(o_14718, NM(382), SITE(7642)); !equal(t12030, Value(n3_14727)); }))) {
continue;
}
const Value t12031 = element(list5_14724, n3_14727); needObject(t12031); Value q2_14728 = get(t12031, NM(780), SITE(7643)); Value x02_14729 = get(t12031, NM(481), SITE(7644)); Value h4_14730 = get(t12031, NM(140), SITE(7645)); Value a2_14731 = get(t12031, NM(60), SITE(7646)); double w_14732 = (num(({ const Value t12032 = get(o_14718, NM(4), SITE(7647)); truthy(t12032) ? t12032 : Value(1.1); })) / m3_14721); Value pin_14733 = (truthy(n3_14727) ? get(get(element(list5_14724, 0.0), NM(780), SITE(7648)), NM(418), SITE(7649)) : null);
(void)({ const Value t12033 = c2_14717; invoke(t12033, NM(35), SITE(7650), nullptr, uint32_t(0)); });
(void)({ const Value t12034 = c2_14717; ({ const Value t12035[] = {({ const Value t12036[] = {x02_14729}; call(X_14719, undefined, t12036, uint32_t(1)); }), ({ const Value t12037[] = {h4_14730}; call(Y_14720, undefined, t12037, uint32_t(1)); })}; invoke(t12034, NM(187), SITE(7651), t12035, uint32_t(2)); }); });
(void)({ const Value t12038 = c2_14717; ({ const Value t12039[] = {Value((-num(a2_14731)))}; invoke(t12038, NM(279), SITE(7652), t12039, uint32_t(1)); }); });
(void)({ const Value t12040 = c2_14717; ({ const Value t12041[] = {Value((num(get(o_14718, NM(370), SITE(7653))) * m3_14721)), Value((-m3_14721))}; invoke(t12040, NM(188), SITE(7654), t12041, uint32_t(2)); }); });
(void)({ const Value t12042 = get(o_14718, NM(49), SITE(7655)); set(c2_14717, NM(289), t12042, SITE(7656)); t12042; });
(void)({ const double t12043 = w_14732; set(c2_14717, NM(290), Value(t12043), SITE(7657)); t12043; });
Value al_14734 = get(c2_14717, NM(30), SITE(7658));
Value night_2_14736 = ({ const Value t12044 = get(o_14718, NM(372), SITE(7659)); truthy(t12044) ? t12044 : Value(function(w895, "", 1, {}, 2)); }); Value low9_14737 = ({ const Value t12046 = get(o_14718, NM(191), SITE(7660)); truthy(t12046) ? t12046 : ({ const Value t12045[] = {TX(696)}; call(night_2_14736, undefined, t12045, uint32_t(1)); }); }); Value rub3_14738 = ({ const Value t12047[] = {TX(697)}; call(night_2_14736, undefined, t12047, uint32_t(1)); }); Value side8_14739 = ({ const Value t12048 = c2_14717; ({ const Value t12049[] = {Value(0.0), ({ const Value t12050 = get(q2_14728, NM(227), SITE(7661)); truthy(t12050) ? t12050 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t12048, NM(301), SITE(7662), t12049, uint32_t(4)); }); });
(void)({ const Value t12051 = side8_14739; ({ const Value t12052[] = {Value(0.0), get(o_14718, NM(49), SITE(7663))}; invoke(t12051, NM(45), SITE(7664), t12052, uint32_t(2)); }); });
(void)({ const Value t12053 = side8_14739; ({ const Value t12054[] = {Value(0.45), get(o_14718, NM(49), SITE(7665))}; invoke(t12053, NM(45), SITE(7666), t12054, uint32_t(2)); }); });
(void)({ const Value t12055 = side8_14739; ({ const Value t12056[] = {Value(0.85), low9_14737}; invoke(t12055, NM(45), SITE(7667), t12056, uint32_t(2)); }); });
(void)({ const Value t12057 = side8_14739; ({ const Value t12058[] = {Value(1.0), low9_14737}; invoke(t12057, NM(45), SITE(7668), t12058, uint32_t(2)); }); });
(void)({ pin_14733; undefined; });
(void)({ const Value t12059 = low9_14737; set(c2_14717, NM(289), t12059, SITE(7669)); t12059; });
(void)f894(get(q2_14728, NM(823), SITE(7670)), tone3_14723, 0.7, 0.7, c2_14717, al_14734, w_14732);
Value metal_14740 = ({ const Value t12060 = get(o_14718, NM(824), SITE(7671)); truthy(t12060) ? t12060 : get(o_14718, NM(49), SITE(7672)); });
if ((m3_14721 > 4.0)) {
{
(void)f873(c2_14717, q2_14728, night_2_14736, get(o_14718, NM(152), SITE(7673)));
(void)({ const Value t12061 = low9_14737; set(c2_14717, NM(289), t12061, SITE(7674)); t12061; });
}
}
if (truthy(get(q2_14728, NM(815), SITE(7675)))) {
{
for (Walk t12062(get(q2_14728, NM(815), SITE(7676))); t12062.next();) { const Value t12063 = listOf(t12062.now()); Value p_14748 = element(t12063, 0.0); Value col_14749 = element(t12063, 1.0); Value back6_14750 = element(t12063, 2.0);
if (truthy(back6_14750)) {
{
(void)({ const Value t12065 = ({ const Value t12064[] = {col_14749}; call(night_2_14736, undefined, t12064, uint32_t(1)); }); set(c2_14717, NM(27), t12065, SITE(7677)); t12065; });
(void)({ const Value t12066 = c2_14717; ({ const Value t12067[] = {p_14748}; invoke(t12066, NM(204), SITE(7678), t12067, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t12068(get(q2_14728, NM(4), SITE(7679))); t12068.next();) { const Value t12069 = listOf(t12068.now()); Value x_14751 = element(t12069, 0.0); Value r4_14752 = element(t12069, 1.0);
{
(void)f874(c2_14717, o_14718, q2_14728, x_14751, r4_14752, Value(m3_14721), Value(w_14732), night_2_14736, metal_14740, roll6_14725);
(void)({ const Value t12070 = rub3_14738; set(c2_14717, NM(289), t12070, SITE(7680)); t12070; });
(void)({ const double t12071 = (num(al_14734) * 0.7); set(c2_14717, NM(30), Value(t12071), SITE(7681)); t12071; });
(void)({ const double t12072 = (w_14732 * 0.7); set(c2_14717, NM(290), Value(t12072), SITE(7682)); t12072; });
if ((!truthy(get(q2_14728, NM(162), SITE(7683))) && big4_14726)) {
{
(void)({ const Value t12073 = c2_14717; invoke(t12073, NM(119), SITE(7684), nullptr, uint32_t(0)); });
(void)({ const Value t12074 = c2_14717; ({ const Value t12075[] = {x_14751, r4_14752, r4_14752, Value(0.0), Value(G.TAU14_1667)}; invoke(t12074, NM(275), SITE(7685), t12075, uint32_t(5)); }); });
(void)({ const Value t12076 = c2_14717; invoke(t12076, NM(291), SITE(7686), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12077 = al_14734; set(c2_14717, NM(30), t12077, SITE(7687)); t12077; });
}
}
if (((m3_14721 > 5.0) && !truthy(n3_14727))) {
(void)f879(c2_14717, o_14718, q2_14728, night_2_14736, m3_14721);
}
if (truthy(({ const Value t12078 = get(q2_14728, NM(825), SITE(7688)); !truthy(t12078) ? t12078 : Value((m3_14721 > 4.0)); }))) {
(void)({ const Value t12079 = get(q2_14728, NM(825), SITE(7689)); ({ const Value t12080[] = {Value(function(w896, "", 2, {c2_14717, o_14718, Value(m3_14721), Value(w_14732), night_2_14736}, 2))}; invoke(t12079, NM(21), SITE(7690), t12080, uint32_t(1)); }); });
}
if (truthy(({ const Value t12083 = get(q2_14728, NM(268), SITE(7691)); truthy(t12083) ? t12083 : ({ const bool t12082 = !truthy(n3_14727); !t12082 ? Value(t12082) : ({ Value t12081 = G.POSTS_1666; element(t12081, get(o_14718, NM(152), SITE(7692))); }); }); }))) {
(void)({ Value t12086 = ({ const Value t12085 = get(q2_14728, NM(268), SITE(7693)); truthy(t12085) ? t12085 : ({ Value t12084 = G.POSTS_1666; element(t12084, get(o_14718, NM(152), SITE(7694))); }); }); f883(c2_14717, t12086, night_2_14736, get(o_14718, NM(204), SITE(7695)), Value(w_14732)); });
}
(void)({ const Value t12087 = side8_14739; set(c2_14717, NM(289), t12087, SITE(7696)); t12087; });
if (truthy(({ const Value t12088 = get(q2_14728, NM(284), SITE(7697)); !truthy(t12088) ? t12088 : get(o_14718, NM(458), SITE(7698)); }))) {
{
(void)({ Value t12089 = get(q2_14728, NM(284), SITE(7699)); f894(t12089, get(o_14718, NM(204), SITE(7700)), MISSING, MISSING, c2_14717, al_14734, w_14732); });
(void)f894(get(q2_14728, NM(340), SITE(7701)), null, 0.7, 0.5, c2_14717, al_14734, w_14732);
}
}
(void)({ Value t12091 = get(q2_14728, NM(129), SITE(7702)); f894(t12091, (truthy(n3_14727) ? ({ const Value t12090 = get(o_14718, NM(826), SITE(7703)); truthy(t12090) ? t12090 : get(o_14718, NM(204), SITE(7704)); }) : get(o_14718, NM(204), SITE(7705))), MISSING, MISSING, c2_14717, al_14734, w_14732); });
if (truthy(get(q2_14728, NM(815), SITE(7706)))) {
{
for (Walk t12092(get(q2_14728, NM(815), SITE(7707))); t12092.next();) { const Value t12093 = listOf(t12092.now()); Value p_14755 = element(t12093, 0.0); Value col_14756 = element(t12093, 1.0); Value back6_14757 = element(t12093, 2.0);
if (!truthy(back6_14757)) {
{
(void)({ const Value t12095 = ({ const Value t12094[] = {col_14756}; call(night_2_14736, undefined, t12094, uint32_t(1)); }); set(c2_14717, NM(27), t12095, SITE(7708)); t12095; });
(void)({ const Value t12096 = c2_14717; ({ const Value t12097[] = {p_14755}; invoke(t12096, NM(204), SITE(7709), t12097, uint32_t(1)); }); });
if ((m3_14721 > 6.0)) {
{
(void)({ const Value t12098 = low9_14737; set(c2_14717, NM(289), t12098, SITE(7710)); t12098; });
(void)({ const double t12099 = (num(al_14734) * 0.6); set(c2_14717, NM(30), Value(t12099), SITE(7711)); t12099; });
(void)({ const double t12100 = (w_14732 * 0.7); set(c2_14717, NM(290), Value(t12100), SITE(7712)); t12100; });
(void)({ const Value t12101 = c2_14717; ({ const Value t12102[] = {p_14755}; invoke(t12101, NM(291), SITE(7713), t12102, uint32_t(1)); }); });
(void)({ const Value t12103 = al_14734; set(c2_14717, NM(30), t12103, SITE(7714)); t12103; });
}
}
}
}
}
}
}
if (truthy(({ const Value t12105 = ({ const Value t12104 = get(o_14718, NM(544), SITE(7715)); !truthy(t12104) ? t12104 : get(q2_14728, NM(129), SITE(7716)); }); !truthy(t12105) ? t12105 : Value((m3_14721 > 4.0)); }))) {
{
Value T6_14758 = ({ const Value t12106 = get(q2_14728, NM(227), SITE(7717)); truthy(t12106) ? t12106 : Value(1.5); }); bool box11_14759 = less(T6_14758, Value(2.6), 1); Value g_14760 = ({ const Value t12107 = c2_14717; ({ const Value t12108[] = {Value(0.0), T6_14758, Value(0.0), Value(0.25)}; invoke(t12107, NM(301), SITE(7718), t12108, uint32_t(4)); }); });
for (Walk t12109((box11_14759 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t12109.next();) { const Value t12110 = listOf(t12109.now()); Value t_14761 = element(t12110, 0.0); Value a3_14762 = element(t12110, 1.0);
(void)({ const Value t12111 = g_14760; ({ const Value t12112[] = {t_14761, glue({TX(218), get(o_14718, NM(544), SITE(7719)), TX(1), a3_14762, TX(22)})}; invoke(t12111, NM(45), SITE(7720), t12112, uint32_t(2)); }); });
}
for (Walk t12113((box11_14759 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t12113.next();) { const Value t12114 = listOf(t12113.now()); Value t_14763 = element(t12114, 0.0); Value a3_14764 = element(t12114, 1.0);
(void)({ const Value t12115 = g_14760; ({ const Value t12116[] = {t_14763, glue({TX(363), a3_14764, TX(22)})}; invoke(t12115, NM(45), SITE(7721), t12116, uint32_t(2)); }); });
}
(void)({ const Value t12117 = g_14760; set(c2_14717, NM(27), t12117, SITE(7722)); t12117; });
(void)({ const Value t12118 = c2_14717; ({ const Value t12119[] = {get(q2_14728, NM(129), SITE(7723))}; invoke(t12118, NM(204), SITE(7724), t12119, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t12121 = ({ const Value t12120 = get(o_14718, NM(827), SITE(7725)); !truthy(t12120) ? t12120 : get(q2_14728, NM(129), SITE(7726)); }); !truthy(t12121) ? t12121 : Value((m3_14721 > 4.0)); }))) {
for (Walk t12122((truthy(n3_14727) ? ({ const Value t12123 = get(o_14718, NM(828), SITE(7727)); truthy(t12123) ? t12123 : get(o_14718, NM(827), SITE(7728)); }) : get(o_14718, NM(827), SITE(7729)))); t12122.next();) { Value l_14765 = t12122.now();
(void)({ Value t12125 = get(q2_14728, NM(129), SITE(7730)); double t12126 = ({ Value t12124 = get(l_14765, NM(7), SITE(7731)); (num(t12124) * num((truthy(get(l_14765, NM(544), SITE(7733))) ? Value(1.0) : get(o_14718, NM(370), SITE(7732))))); }); Value t12127 = get(l_14765, NM(8), SITE(7734)); Value t12128 = get(l_14765, NM(186), SITE(7735)); f153(c2_14717, t12125, (w_14732 * 1.5), Value(t12126), t12127, t12128, (num(al_14734) * num(get(l_14765, NM(152), SITE(7736))))); });
}
}
(void)({ const Value t12129 = side8_14739; set(c2_14717, NM(289), t12129, SITE(7737)); t12129; });
if (truthy(({ const Value t12130 = get(o_14718, NM(827), SITE(7738)); !truthy(t12130) ? t12130 : Value((m3_14721 > 4.0)); }))) {
(void)f894(get(q2_14728, NM(129), SITE(7739)), null, 0.8, MISSING, c2_14717, al_14734, w_14732);
}
if (truthy(({ const Value t12131 = get(o_14718, NM(829), SITE(7740)); !truthy(t12131) ? t12131 : Value(!truthy(n3_14727)); }))) {
(void)f899(c2_14717, o_14718, q2_14728, al_14734, w_14732);
}
if (truthy(({ const Value t12132 = get(q2_14728, NM(830), SITE(7741)); !truthy(t12132) ? t12132 : Value(!truthy(get(q2_14728, NM(294), SITE(7742)))); }))) {
(void)f894(get(q2_14728, NM(830), SITE(7743)), tone3_14723, 0.8, MISSING, c2_14717, al_14734, w_14732);
}
if (truthy(get(q2_14728, NM(831), SITE(7744)))) {
{
(void)({ const Value t12133 = c2_14717; invoke(t12133, NM(35), SITE(7745), nullptr, uint32_t(0)); });
(void)({ const Value t12134 = c2_14717; ({ const Value t12135[] = {get(q2_14728, NM(129), SITE(7746))}; invoke(t12134, NM(121), SITE(7747), t12135, uint32_t(1)); }); });
(void)({ const Value t12137 = ({ const Value t12136 = get(o_14718, NM(826), SITE(7748)); truthy(t12136) ? t12136 : metal_14740; }); set(c2_14717, NM(27), t12137, SITE(7749)); t12137; });
(void)({ const double t12138 = (num(al_14734) * 0.8); set(c2_14717, NM(30), Value(t12138), SITE(7750)); t12138; });
(void)({ const Value t12139 = c2_14717; ({ const Value t12140[] = {get(q2_14728, NM(831), SITE(7751))}; invoke(t12139, NM(204), SITE(7752), t12140, uint32_t(1)); }); });
if (truthy(get(q2_14728, NM(832), SITE(7753)))) {
{
(void)({ const Value t12141 = metal_14740; set(c2_14717, NM(27), t12141, SITE(7754)); t12141; });
(void)({ const double t12142 = (num(al_14734) * 0.4); set(c2_14717, NM(30), Value(t12142), SITE(7755)); t12142; });
(void)({ const Value t12143 = c2_14717; ({ const Value t12144[] = {get(q2_14728, NM(832), SITE(7756))}; invoke(t12143, NM(204), SITE(7757), t12144, uint32_t(1)); }); });
}
}
(void)({ const Value t12145 = c2_14717; invoke(t12145, NM(40), SITE(7758), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14728, NM(417), SITE(7759)))) {
{
(void)({ const Value t12146 = c2_14717; invoke(t12146, NM(35), SITE(7760), nullptr, uint32_t(0)); });
if (truthy(get(q2_14728, NM(129), SITE(7761)))) {
(void)({ const Value t12147 = c2_14717; ({ const Value t12148[] = {get(q2_14728, NM(129), SITE(7762))}; invoke(t12147, NM(121), SITE(7763), t12148, uint32_t(1)); }); });
}
(void)({ const Value t12150 = ({ const Value t12149 = get(o_14718, NM(417), SITE(7764)); truthy(t12149) ? t12149 : metal_14740; }); set(c2_14717, NM(27), t12150, SITE(7765)); t12150; });
(void)({ const double t12151 = (num(al_14734) * (truthy(get(o_14718, NM(417), SITE(7766))) ? 1.0 : 0.35)); set(c2_14717, NM(30), Value(t12151), SITE(7767)); t12151; });
(void)({ const Value t12152 = c2_14717; ({ const Value t12153[] = {get(q2_14728, NM(417), SITE(7768))}; invoke(t12152, NM(204), SITE(7769), t12153, uint32_t(1)); }); });
(void)({ const Value t12154 = c2_14717; invoke(t12154, NM(40), SITE(7770), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12159 = ({ const Value t12156 = get(q2_14728, NM(311), SITE(7771)); !truthy(t12156) ? t12156 : Value(!({ Value t12155 = get(o_14718, NM(152), SITE(7772)); isIn(t12155, G.RIDER_1658); })); }); !truthy(t12159) ? t12159 : Value(!truthy(({ const Value t12157 = G.FOLK_1689; ({ const Value t12158[] = {get(o_14718, NM(152), SITE(7773))}; invoke(t12157, NM(84), SITE(7774), t12158, uint32_t(1)); }); }))); }))) {
(void)({ Value t12161 = get(q2_14728, NM(311), SITE(7775)); f894(t12161, ({ const Value t12160 = get(o_14718, NM(826), SITE(7776)); truthy(t12160) ? t12160 : tone3_14723; }), 0.9, MISSING, c2_14717, al_14734, w_14732); });
}
if (truthy(({ const Value t12162 = get(q2_14728, NM(830), SITE(7777)); !truthy(t12162) ? t12162 : get(q2_14728, NM(294), SITE(7778)); }))) {
(void)f894(get(q2_14728, NM(830), SITE(7779)), tone3_14723, 0.6, MISSING, c2_14717, al_14734, w_14732);
}
if (truthy(({ const Value t12163 = get(q2_14728, NM(127), SITE(7780)); !truthy(t12163) ? t12163 : Value((m3_14721 > 4.0)); }))) {
{
Value S44_14766 = ({ const bool t12167 = (!truthy(n3_14727) && !truthy(({ const Value t12164[] = {get(o_14718, NM(152), SITE(7781))}; call(G.manned_1657, undefined, t12164, uint32_t(1)); }))); !t12167 ? Value(t12167) : ({ const Value t12165[] = {({ const Value t12166[] = {q2_14728, get(o_14718, NM(152), SITE(7782))}; call(G.nameOf_1687, undefined, t12166, uint32_t(2)); }), q2_14728}; call(G.closed_654, undefined, t12165, uint32_t(2)); }); }); Value T6_14767 = (truthy(S44_14766) ? Value(({ Value t12168 = get(q2_14728, NM(227), SITE(7783)); Jmin(num(t12168), (num(add((truthy(element(S44_14766, 7.0)) ? element(element(S44_14766, 7.0), 0.0) : element(S44_14766, 1.0)), Value(95.0))) / 100.0)); })) : ({ const Value t12169 = get(q2_14728, NM(227), SITE(7784)); truthy(t12169) ? t12169 : Value(1.5); })); Value g_14768 = ({ const Value t12170 = c2_14717; ({ const Value t12171[] = {Value(0.0), T6_14767, Value(0.0), Value((truthy(S44_14766) ? (num(T6_14767) - 0.73) : (num(T6_14767) * 0.5)))}; invoke(t12170, NM(301), SITE(7785), t12171, uint32_t(4)); }); });
for (Walk t12172(G.PANE_711); t12172.next();) { const Value t12173 = listOf(t12172.now()); Value t_14769 = element(t12173, 0.0); Value h5_14770 = element(t12173, 1.0);
(void)({ const Value t12174 = g_14768; ({ const Value t12175[] = {t_14769, ({ const Value t12176[] = {h5_14770}; call(night_2_14736, undefined, t12176, uint32_t(1)); })}; invoke(t12174, NM(45), SITE(7786), t12175, uint32_t(2)); }); });
}
(void)({ const Value t12177 = g_14768; set(c2_14717, NM(27), t12177, SITE(7787)); t12177; });
(void)({ const Value t12178 = c2_14717; ({ const Value t12179[] = {get(q2_14728, NM(127), SITE(7788))}; invoke(t12178, NM(204), SITE(7789), t12179, uint32_t(1)); }); });
if (truthy(({ const Value t12181 = ({ const Value t12180 = S44_14766; !truthy(t12180) ? t12180 : Value((m3_14721 > 14.0)); }); !truthy(t12181) ? t12181 : Value(!truthy(get(o_14718, NM(172), SITE(7790)))); }))) {
(void)({ Value t12183 = get(q2_14728, NM(127), SITE(7791)); f220(c2_14717, t12183, ({ const Value t12182[] = {get(q2_14728, NM(833), SITE(7792)), S44_14766, Value(false)}; call(G.fromSide_666, undefined, t12182, uint32_t(3)); }), 1.0, 0.01, undefined); });
}
}
}
if ((m3_14721 > 8.0)) {
{
(void)f876(c2_14717, q2_14728, night_2_14736, o_14718);
if (!truthy(n3_14727)) {
(void)({ Value t12184 = get(o_14718, NM(152), SITE(7793)); Value t12185 = get(o_14718, NM(204), SITE(7794)); f877(c2_14717, t12184, night_2_14736, t12185, w_14732, equal(q2_14728, G.CAB_1671)); });
}
}
}
if ((!truthy(n3_14727) && ({ Value t12186 = get(o_14718, NM(152), SITE(7795)); isIn(t12186, G.RIDER_1658); }))) {
(void)f882(c2_14717, o_14718, night_2_14736, low9_14737, w_14732, m3_14721);
}
if (truthy(({ const Value t12187 = get(q2_14728, NM(117), SITE(7796)); !truthy(t12187) ? t12187 : Value((m3_14721 > 5.0)); }))) {
(void)f894(get(q2_14728, NM(117), SITE(7797)), null, 0.7, 0.5, c2_14717, al_14734, w_14732);
}
if (truthy(({ const Value t12192 = ({ const Value t12190 = ({ const bool t12188 = !truthy(n3_14727); !t12188 ? Value(t12188) : get(o_14718, NM(834), SITE(7798)); }); !truthy(t12190) ? t12190 : ({ const Value t12189 = get(q2_14728, NM(835), SITE(7799)); truthy(t12189) ? t12189 : get(q2_14728, NM(491), SITE(7800)); }); }); !truthy(t12192) ? t12192 : ({ Value t12191 = G.LOADS_1686; element(t12191, get(o_14718, NM(834), SITE(7801))); }); }))) {
{
(void)({ const Value t12193 = c2_14717; invoke(t12193, NM(119), SITE(7802), nullptr, uint32_t(0)); });
Value R6_14771 = ({ const Value t12194 = get(q2_14728, NM(835), SITE(7803)); truthy(t12194) ? t12194 : get(q2_14728, NM(491), SITE(7804)); }); Value solid3_14772 = ({ const Value t12195 = G.LOADS_1686; const Value t12196 = element(t12195, get(o_14718, NM(834), SITE(7805))); ({ const Value t12197[] = {c2_14717, element(R6_14771, 0.0), element(R6_14771, 1.0), ({ const Value t12198 = element(R6_14771, 2.0); !t12198.none() ? t12198 : get(q2_14728, NM(227), SITE(7806)); })}; call(t12196, t12195, t12197, uint32_t(4)); }); });
if (truthy(solid3_14772)) {
{
(void)({ const Value t12199 = (equal(get(o_14718, NM(834), SITE(7807)), TX(699)) ? TX(698) : tone3_14723); set(c2_14717, NM(27), t12199, SITE(7808)); t12199; });
(void)({ const Value t12200 = c2_14717; invoke(t12200, NM(204), SITE(7809), nullptr, uint32_t(0)); });
}
}
(void)({ const double t12201 = (w_14732 * 0.85); set(c2_14717, NM(290), Value(t12201), SITE(7810)); t12201; });
(void)({ const Value t12202 = get(o_14718, NM(49), SITE(7811)); set(c2_14717, NM(289), t12202, SITE(7812)); t12202; });
(void)({ const double t12203 = (num(al_14734) * 0.9); set(c2_14717, NM(30), Value(t12203), SITE(7813)); t12203; });
(void)({ const Value t12204 = c2_14717; invoke(t12204, NM(291), SITE(7814), nullptr, uint32_t(0)); });
(void)({ const Value t12205 = al_14734; set(c2_14717, NM(30), t12205, SITE(7815)); t12205; });
}
}
double px3_14741 = (1.0 / m3_14721);
if (truthy(({ const Value t12209 = ({ const Value t12208 = ({ const Value t12206 = get(o_14718, NM(489), SITE(7816)); !truthy(t12206) ? t12206 : Value((m3_14721 > 5.0)); }); !truthy(t12208) ? t12208 : Value((({ Value t12207 = get(q2_14728, NM(166), SITE(7817)); (num(t12207) - num(get(q2_14728, NM(158), SITE(7818)))); }) > 6.4)); }); !truthy(t12209) ? t12209 : Value(!truthy(get(q2_14728, NM(162), SITE(7819)))); }))) {
{ Value e_14778 = add(get(q2_14728, NM(158), SITE(7820)), Value(1.1)); double k_14779 = Jround(((({ Value t12211 = get(q2_14728, NM(166), SITE(7821)); (num(t12211) - num(get(q2_14728, NM(158), SITE(7822)))); }) - 2.2) / 2.9)); double j_14780 = 0.0;
for (; (j_14780 <= k_14779); (j_14780 = (j_14780 + 1.0))) {
(void)f897(add(e_14778, Value((({ double t12213 = j_14780; (t12213 * (({ Value t12212 = get(q2_14728, NM(166), SITE(7823)); (num(t12212) - num(get(q2_14728, NM(158), SITE(7824)))); }) - 2.2)); }) / k_14779))), Value(1.02), TX(700), 1.8, 1.4, c2_14717, px3_14741);
} }
}
if (truthy(({ const Value t12215 = get(q2_14728, NM(394), SITE(7825)); !truthy(t12215) ? t12215 : Value(({ double t12214 = n3_14727; (t12214 == (num(lengthOf(list5_14724, SITE(7826))) - 1.0)); })); }))) {
{
if (truthy(get(o_14718, NM(392), SITE(7827)))) {
(void)({ Value t12216 = element(get(q2_14728, NM(394), SITE(7828)), 0.0); f892(c2_14717, t12216, element(get(q2_14728, NM(394), SITE(7829)), 1.0), Jmax(0.3, (8.5 / m3_14721)), TX(701)); });
}
if (truthy(({ const Value t12220 = ({ const Value t12217 = get(o_14718, NM(392), SITE(7830)); truthy(t12217) ? t12217 : get(o_14718, NM(489), SITE(7831)); }); truthy(t12220) ? t12220 : Value(!truthy(({ const bool t12219 = (m3_14721 > 8.0); !t12219 ? Value(t12219) : ({ const Value t12218[] = {q2_14728}; call(G.glazed_1642, undefined, t12218, uint32_t(1)); }); }))); }))) {
(void)({ Value t12221 = add(element(get(q2_14728, NM(394), SITE(7832)), 0.0), Value(px3_14741)); Value t12222 = element(get(q2_14728, NM(394), SITE(7833)), 1.0); Value t12223 = (truthy(get(o_14718, NM(392), SITE(7835))) ? TX(349) : (truthy(get(o_14718, NM(489), SITE(7834))) ? TX(702) : TX(703))); double t12224 = (truthy(get(o_14718, NM(392), SITE(7836))) ? 2.8 : 2.0); f897(t12221, t12222, t12223, t12224, Jmax((truthy(get(o_14718, NM(392), SITE(7837))) ? 3.4 : 2.0), (0.16 * m3_14721)), c2_14717, px3_14741); });
}
if (truthy(get(o_14718, NM(836), SITE(7838)))) {
{
Value y_14781 = ({ Value t12227 = element(get(q2_14728, NM(394), SITE(7839)), 1.0); add(t12227, Value((truthy(({ const Value t12226 = get(q2_14728, NM(129), SITE(7840)); !truthy(t12226) ? t12226 : ({ const Value t12225[] = {q2_14728}; call(G.glazed_1642, undefined, t12225, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f892(c2_14717, element(get(q2_14728, NM(394), SITE(7841)), 0.0), y_14781, Jmax(0.22, (6.0 / m3_14721)), TX(704));
(void)f897(add(element(get(q2_14728, NM(394), SITE(7842)), 0.0), Value(px3_14741)), y_14781, TX(705), 3.0, 2.8, c2_14717, px3_14741);
}
}
if (truthy(get(o_14718, NM(136), SITE(7843)))) {
(void)({ Value t12228 = add(element(get(q2_14728, NM(394), SITE(7844)), 0.0), Value((px3_14741 * 0.6))); double t12229 = Jmax(0.45, (num(element(get(q2_14728, NM(394), SITE(7845)), 1.0)) - 0.28)); f897(t12228, Value(t12229), get(o_14718, NM(136), SITE(7846)), 1.6, 2.4, c2_14717, px3_14741); });
}
}
}
if (truthy(({ const bool t12230 = !truthy(n3_14727); !t12230 ? Value(t12230) : get(q2_14728, NM(133), SITE(7847)); }))) {
{
if (truthy(get(o_14718, NM(399), SITE(7848)))) {
(void)({ Value t12231 = element(get(q2_14728, NM(133), SITE(7849)), 0.0); f892(c2_14717, t12231, element(get(q2_14728, NM(133), SITE(7850)), 1.0), Jmax(0.55, (13.0 / m3_14721)), TX(706)); });
}
if (truthy(({ const Value t12232 = get(o_14718, NM(489), SITE(7851)); truthy(t12232) ? t12232 : get(o_14718, NM(399), SITE(7852)); }))) {
(void)({ Value t12233 = element(get(q2_14728, NM(133), SITE(7853)), 0.0); Value t12234 = element(get(q2_14728, NM(133), SITE(7854)), 1.0); Value t12235 = (truthy(get(o_14718, NM(399), SITE(7855))) ? TX(309) : TX(707)); double t12236 = (truthy(get(o_14718, NM(399), SITE(7856))) ? 4.0 : 2.6); f897(t12233, t12234, t12235, t12236, (truthy(get(o_14718, NM(399), SITE(7857))) ? 4.0 : 2.8), c2_14717, px3_14741); });
}
if (truthy(get(o_14718, NM(836), SITE(7858)))) {
{
(void)({ double t12237 = (num(element(get(q2_14728, NM(133), SITE(7859)), 0.0)) - 0.12); f892(c2_14717, Value(t12237), Value((num(element(get(q2_14728, NM(133), SITE(7860)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_14721)), TX(704)); });
(void)({ double t12238 = (num(element(get(q2_14728, NM(133), SITE(7861)), 0.0)) - 0.12); f897(Value(t12238), Value((num(element(get(q2_14728, NM(133), SITE(7862)), 1.0)) - 0.14)), TX(705), 3.0, 2.8, c2_14717, px3_14741); });
}
}
if (truthy(get(q2_14728, NM(396), SITE(7863)))) {
(void)({ Value t12239 = element(get(q2_14728, NM(396), SITE(7864)), 0.0); Value t12240 = element(get(q2_14728, NM(396), SITE(7865)), 1.0); f897(t12239, t12240, ((Jmod((num(get(o_14718, NM(507), SITE(7866))) * 2.0), 1.0) < 0.4) ? TX(708) : TX(709)), 3.2, 2.6, c2_14717, px3_14741); });
}
}
}
(void)({ const Value t12241 = c2_14717; invoke(t12241, NM(40), SITE(7867), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t12242 = c2_14717; invoke(t12242, NM(40), SITE(7868), nullptr, uint32_t(0)); });
return undefined;
}
// foil 57963
Value w991(const Call& c) { (void)c;   const Value area6_15491 = c.fn->held_()[0]; const Value x_15496 = c.fn->held_()[1]; const Value y_15497 = c.fn->held_()[2]; const Value tint4_15488 = c.fn->held_()[3]; const Value it_15498 = c.fn->held_()[4]; const Value S44_15493 = c.fn->held_()[5]; const Value c2_15485 = c.fn->held_()[6]; const Value w_15486 = c.fn->held_()[7]; const Value line10_15489 = c.fn->held_()[8];   
(void)({ const Value t14086[] = {listed({listed({Value((num(x_15496) - 0.06)), Value((num(y_15497) - 0.05))}), listed({add(x_15496, Value(0.1)), Value((num(y_15497) - 0.06))}), listed({add(x_15496, Value(0.09)), add(y_15497, Value(0.07))}), listed({Value((num(x_15496) - 0.05)), add(y_15497, Value(0.08))})}), ({ const Value t14087[] = {TX(803)}; call(tint4_15488, undefined, t14087, uint32_t(1)); })}; call(area6_15491, undefined, t14086, uint32_t(2)); });
(void)({ double t14088 = (num(x_15496) - 0.035); f983(Value(t14088), Value((num(y_15497) - 0.02)), 0.1, 0.055, it_15498, Value(false), area6_15491); });
(void)({ Value t14089 = add(x_15496, Value(0.03)); f986(t14089, add(y_15497, Value(0.07)), S44_15493, tint4_15488, c2_15485, w_15486, line10_15489); });
return undefined;
}
// accordion 58195
Value w1052(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_15493 = c.fn->held_()[0]; const Value L5_15484 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value area6_15491 = c.fn->held_()[3];   
Value a2_15550 = listed({add(element(S44_15493, 0.0), Value(0.06)), Value((num(element(S44_15493, 1.0)) - 0.44))}); Value W9_15551 = ({ const Value t14357[] = {Value(0.18), Value(({ Value t14358 = element(L5_15484, 0.0); (num(t14358) - num(element(a2_15550, 0.0))); }))}; call(G.max3_1890, undefined, t14357, uint32_t(2)); });
{ double i_15552 = 0.0;
for (; (i_15552 < 5.0); (i_15552 = (i_15552 + 1.0))) {
(void)({ Value t14363 = ({ Value t14361 = add(element(a2_15550, 0.0), Value(0.06)); add(t14361, Value((({ double t14360 = i_15552; (t14360 * (num(W9_15551) - 0.06)); }) / 5.0))); }); Value t14364 = add(element(a2_15550, 1.0), Value(0.02)); double t14365 = ((num(W9_15551) - 0.06) / 5.0); f983(t14363, t14364, t14365, 0.3, ({ const Value t14362[] = {(truthy(double(i32(i_15552) & i32(1.0))) ? TX(872) : TX(873))}; call(tint4_15488, undefined, t14362, uint32_t(1)); }), Value(false), area6_15491); });
} }
(void)({ Value t14367 = element(a2_15550, 0.0); Value t14368 = element(a2_15550, 1.0); f983(t14367, t14368, 0.08, 0.34, ({ const Value t14366[] = {TX(648)}; call(tint4_15488, undefined, t14366, uint32_t(1)); }), undefined, area6_15491); });
(void)({ Value t14370 = add(element(a2_15550, 0.0), W9_15551); Value t14371 = element(a2_15550, 1.0); f983(t14370, t14371, 0.08, 0.34, ({ const Value t14369[] = {TX(648)}; call(tint4_15488, undefined, t14369, uint32_t(1)); }), undefined, area6_15491); });
return undefined;
}
// drum 58257
Value w1068(const Call& c) { (void)c;   const Value area6_15491 = c.fn->held_()[0]; const Value tint4_15488 = c.fn->held_()[1];   
return ({ const Value t14443[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t14444[] = {TX(656)}; call(tint4_15488, undefined, t14444, uint32_t(1)); })}; call(area6_15491, undefined, t14443, uint32_t(2)); });
}
// necks 59071
Value f1108(Box* c2_15577, Value nc_15666, Value N8_15644, Value W9_15638, Value C7_15639, Value q2_15583, bool young2_15588, Value eat_15616, Value R6_15632, Value crest3_15646) { 
(void)({ const Value t15446 = c2_15577->v; invoke(t15446, NM(119), SITE(9822), nullptr, uint32_t(0)); });
(void)f1085(N8_15644, W9_15638, C7_15639, q2_15583, young2_15588, eat_15616, R6_15632, crest3_15646, c2_15577);
(void)({ const Value t15447 = nc_15666; set(c2_15577->v, NM(27), t15447, SITE(9823)); t15447; });
(void)({ const Value t15448 = c2_15577->v; invoke(t15448, NM(204), SITE(9824), nullptr, uint32_t(0)); });
return undefined;
}
// fill 60275
Value w1137(const Call& c) { (void)c;   Box* c2_16116 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_16135 = c[0]; 
(void)({ const Value t16857 = col_16135; set(c2_16116->v, NM(27), t16857, SITE(10704)); t16857; });
(void)({ const Value t16858 = c2_16116->v; invoke(t16858, NM(204), SITE(10705), nullptr, uint32_t(0)); });
return undefined;
}
// veil 60285
Value w1139(const Call& c) { (void)c;   const bool fine2_16129 = truthy(c.fn->held_()[0]); Box* c2_16116 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top3_16138 = c[0]; Value t16864 = c[1]; if (t16864.undef()) t16864 = Value(0.26); Value low9_16139 = t16864; Value t16865 = c[2]; if (t16865.undef()) t16865 = Value(0.0); Value hi_16140 = t16865; 
if (!fine2_16129) {
return undefined;
}
Value g_16141 = ({ const Value t16866 = c2_16116->v; ({ const Value t16867[] = {Value(0.0), top3_16138, Value(0.0), Value(0.0)}; invoke(t16866, NM(301), SITE(10709), t16867, uint32_t(4)); }); });
(void)({ const Value t16868 = g_16141; ({ const Value t16869[] = {Value(0.0), glue({TX(1021), hi_16140, TX(22)})}; invoke(t16868, NM(45), SITE(10710), t16869, uint32_t(2)); }); });
(void)({ const Value t16870 = g_16141; ({ const Value t16871[] = {Value(0.34), TX(956)}; invoke(t16870, NM(45), SITE(10711), t16871, uint32_t(2)); }); });
(void)({ const Value t16872 = g_16141; ({ const Value t16873[] = {Value(0.45), TX(920)}; invoke(t16872, NM(45), SITE(10712), t16873, uint32_t(2)); }); });
(void)({ const Value t16874 = g_16141; ({ const Value t16875[] = {Value(1.0), glue({TX(1022), low9_16139, TX(22)})}; invoke(t16874, NM(45), SITE(10713), t16875, uint32_t(2)); }); });
(void)({ const Value t16876 = g_16141; set(c2_16116->v, NM(27), t16876, SITE(10714)); t16876; });
(void)({ const Value t16877 = c2_16116->v; invoke(t16877, NM(204), SITE(10715), nullptr, uint32_t(0)); });
return undefined;
}
// function 60436
Value w1148(const Call& c) { (void)c;   const Value base11_16157 = c.fn->held_()[0]; Box* c2_16147 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_16181 = c.fn->held_()[2]; const Value fine2_16160 = c.fn->held_()[3]; const double walks2_16153 = num(c.fn->held_()[4]);   
(void)({ const Value t17137 = base11_16157; set(c2_16147->v, NM(27), t17137, SITE(10839)); t17137; });
(void)({ const Value t17138 = c2_16147->v; ({ const Value t17139[] = {body3_16181}; invoke(t17138, NM(204), SITE(10840), t17139, uint32_t(1)); }); });
if (truthy(fine2_16160)) {
{
Value g_16229 = ({ const Value t17140 = c2_16147->v; ({ const Value t17141[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks2_16153) ? 0.24 : 0.0))}; invoke(t17140, NM(301), SITE(10841), t17141, uint32_t(4)); }); });
(void)({ const Value t17142 = g_16229; ({ const Value t17143[] = {Value(0.0), TX(1036)}; invoke(t17142, NM(45), SITE(10842), t17143, uint32_t(2)); }); });
(void)({ const Value t17144 = g_16229; ({ const Value t17145[] = {Value(0.4), TX(956)}; invoke(t17144, NM(45), SITE(10843), t17145, uint32_t(2)); }); });
(void)({ const Value t17146 = g_16229; ({ const Value t17147[] = {Value(1.0), TX(1037)}; invoke(t17146, NM(45), SITE(10844), t17147, uint32_t(2)); }); });
(void)({ const Value t17148 = g_16229; set(c2_16147->v, NM(27), t17148, SITE(10845)); t17148; });
(void)({ const Value t17149 = c2_16147->v; ({ const Value t17150[] = {body3_16181}; invoke(t17149, NM(204), SITE(10846), t17150, uint32_t(1)); }); });
}
}
return undefined;
}
// natural 61356
Value f1170(Value o_16481, Value dry6_16482) { Globals& G = *now_; 
Value r4_16483 = ({ const Value t18075[] = {element(o_16481, 0.0)}; call(G.lin_2008, undefined, t18075, uint32_t(1)); }); Value g_16484 = ({ const Value t18076[] = {element(o_16481, 1.0)}; call(G.lin_2008, undefined, t18076, uint32_t(1)); }); Value b_16485 = ({ const Value t18077[] = {element(o_16481, 2.0)}; call(G.lin_2008, undefined, t18077, uint32_t(1)); }); double l_16486 = Jcbrt(({ double t18079 = ({ double t18078 = (0.4122214708 * num(r4_16483)); (t18078 + (0.5363325363 * num(g_16484))); }); (t18079 + (0.0514459929 * num(b_16485))); })); double m3_16487 = Jcbrt(({ double t18081 = ({ double t18080 = (0.2119034982 * num(r4_16483)); (t18080 + (0.6806995451 * num(g_16484))); }); (t18081 + (0.1073969566 * num(b_16485))); })); double s2_16488 = Jcbrt(({ double t18083 = ({ double t18082 = (0.0883024619 * num(r4_16483)); (t18082 + (0.2817188376 * num(g_16484))); }); (t18083 + (0.6299787005 * num(b_16485))); }));
double L5_16489 = (((0.2104542553 * l_16486) + (0.793617785 * m3_16487)) - (0.0040720468 * s2_16488)); double A3_16490 = (((1.9779984951 * l_16486) - (2.428592205 * m3_16487)) + (0.4505937099 * s2_16488)); double B14_16491 = (((0.0259040371 * l_16486) + (0.7827717662 * m3_16487)) - (0.808675766 * s2_16488)); double C7_16492 = Jhypot(A3_16490, B14_16491);
if (((L5_16489 < 0.05) || (C7_16492 < 0.004))) {
return o_16481;
}
double h4_16493 = (std::atan2(B14_16491, A3_16490) / G.DEG_2012);
if ((h4_16493 < 0.0)) {
(void)(h4_16493 = (h4_16493 + 360.0));
}
double green5_16494 = ({ Value t18086 = ({ const Value t18084[] = {Value(h4_16493), Value(102.0), Value(112.0)}; call(G.step_2010, undefined, t18084, uint32_t(3)); }); (num(t18086) * (1.0 - num(({ const Value t18085[] = {Value(h4_16493), Value(152.0), Value(170.0)}; call(G.step_2010, undefined, t18085, uint32_t(3)); })))); }); double wan_16495 = (truthy(dry6_16482) ? ({ Value t18089 = ({ const Value t18087[] = {Value(h4_16493), Value(66.0), Value(78.0)}; call(G.step_2010, undefined, t18087, uint32_t(3)); }); (num(t18089) * (1.0 - num(({ const Value t18088[] = {Value(h4_16493), Value(102.0), Value(112.0)}; call(G.step_2010, undefined, t18088, uint32_t(3)); })))); }) : 0.0);
if (((green5_16494 + wan_16495) < 0.002)) {
return o_16481;
}
double q2_16496 = (C7_16492 / L5_16489); double q22_16497 = ({ double t18092 = (q2_16496 + ((num(({ const Value t18090[] = {Value(q2_16496), Value(0.095), Value(0.42)}; call(G.knee_2011, undefined, t18090, uint32_t(3)); })) - q2_16496) * green5_16494)); (t18092 + ((num(({ const Value t18091[] = {Value(q2_16496), Value(0.075), Value(0.45)}; call(G.knee_2011, undefined, t18091, uint32_t(3)); })) - q2_16496) * wan_16495)); }); double h22_16498 = ((h4_16493 > 124.0) ? ({ double t18094 = h4_16493; (t18094 + (({ double t18093 = (124.0 + ((h4_16493 - 124.0) * 0.35)); (t18093 - h4_16493); }) * green5_16494)); }) : h4_16493); double a2_16499 = ((q22_16497 * L5_16489) * std::cos((h22_16498 * G.DEG_2012))); double e_16500 = ((q22_16497 * L5_16489) * std::sin((h22_16498 * G.DEG_2012)));
double l1_16501 = Jpow(((L5_16489 + (0.3963377774 * a2_16499)) + (0.2158037573 * e_16500)), 3.0); double m1_16502 = Jpow(((L5_16489 - (0.1055613458 * a2_16499)) - (0.0638541728 * e_16500)), 3.0); double s1_16503 = Jpow(((L5_16489 - (0.0894841775 * a2_16499)) - (1.291485548 * e_16500)), 3.0);
return listed({({ const Value t18095[] = {Value((((4.0767416621 * l1_16501) - (3.3077115913 * m1_16502)) + (0.2309699292 * s1_16503)))}; call(G.out2_2009, undefined, t18095, uint32_t(1)); }), ({ const Value t18096[] = {Value(((((-1.2684380046) * l1_16501) + (2.6097574011 * m1_16502)) - (0.3413193965 * s1_16503)))}; call(G.out2_2009, undefined, t18096, uint32_t(1)); }), ({ const Value t18097[] = {Value(((((-0.0041960863) * l1_16501) - (0.7034186147 * m1_16502)) + (1.707614701 * s1_16503)))}; call(G.out2_2009, undefined, t18097, uint32_t(1)); })});
}
// function 61718
Value w1193(const Call& c) { (void)c;     Value u2_16638 = c[0]; 
return Value(equal(get(u2_16638, NM(152), SITE(11667)), TX(567)));
}
// function 64352
static Sleeper g1373(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_17546 = c.fn->held_()[0]; const Value S44_17540 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20941 = a2_17546; ({ const Value t20942[] = {TX(1412), ({ const Value t20943 = S44_17540; ({ const Value t20944[] = {Value(8.0), Value(14.0)}; invoke(t20943, NM(126), SITE(13226), t20944, uint32_t(2)); }); })}; invoke(t20941, NM(1140), SITE(13227), t20942, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20945 = a2_17546; ({ const Value t20946[] = {Value(1.0)}; invoke(t20945, NM(143), SITE(13228), t20946, uint32_t(1)); }); })});
co_return undefined;
}
Value w1373(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1373(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64532
Value w1411(const Call& c) { (void)c;     Value a2_17615 = c[0]; 
return ({ const Value t21317 = a2_17615; ({ const Value t21318[] = {Value(1.0)}; invoke(t21317, NM(143), SITE(13476), t21318, uint32_t(1)); }); });
}
// function 65454
static Sleeper g1568(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17935 = c.fn->held_()[0]; const Value o_17936 = c.fn->held_()[1]; const Value x_17939 = c.fn->held_()[2]; Box* i_17938 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t23433 = S44_17935; ({ const Value t23434[] = {Value(0.4)}; invoke(t23433, NM(1079), SITE(14889), t23434, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23435 = o_17936; ({ const Value t23436[] = {add(x_17939, Value((truthy(double(i32(num(i_17938->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S44_17935, NM(522), SITE(14890)), made(SHAPE(282), {Value(true)})}; invoke(t23435, NM(1136), SITE(14891), t23436, uint32_t(3)); }); })});
co_return undefined;
}
Value w1568(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1568(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65866
Value w1617(const Call& c) { (void)c;     Value a2_18056 = c[0]; 
return ({ const Value t24269 = a2_18056; ({ const Value t24270[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t24269, NM(143), SITE(15483), t24270, uint32_t(2)); }); });
}
// function 66451
Value w1672(const Call& c) { (void)c;     Value a2_18178 = c[0]; 
return get(a2_18178, NM(1144), SITE(16332));
}
// function 66813
static Sleeper g1711(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18286 = c[0]; 
Value l_18287 = ({ const Value t26104 = global(NM(122), SITE(16716)); ({ const Value t26105[] = {made(SHAPE(6), {({ const Value t26106 = S44_18286; ({ const Value t26107[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t26106, NM(1137), SITE(16717), t26107, uint32_t(3)); }); })}), Value(function(w1712, "", 2, {S44_18286}, 2))}; invoke(t26104, NM(123), SITE(16718), t26105, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26108 = S44_18286; ({ Arr* t26109 = array(1); spread(t26109, ({ const Value t26110 = l_18287; ({ const Value t26111[] = {Value(function(w1713, "", 2, {}, 2))}; invoke(t26110, NM(16), SITE(16719), t26111, uint32_t(1)); }); })); const Value t26109r = invoke(t26108, NM(292), SITE(16720), t26109->a, uint32_t(t26109->n)); keep(t26109); t26109r; }); })});
(void)({ const Value t26112 = l_18287; ({ const Value t26113[] = {Value(function(w1714, "", 2, {}, 2))}; invoke(t26112, NM(21), SITE(16721), t26113, uint32_t(1)); }); });
{ double i_18294 = 0.0;
for (; (i_18294 < 3.0); (i_18294 = (i_18294 + 1.0))) {
{
(void)(co_await Each{({ const Value t26115 = S44_18286; ({ Arr* t26116 = array(1); spread(t26116, ({ const Value t26117 = l_18287; ({ const Value t26118[] = {Value(function(w1715, "", 2, {S44_18286}, 2))}; invoke(t26117, NM(16), SITE(16722), t26118, uint32_t(1)); }); })); const Value t26116r = invoke(t26115, NM(292), SITE(16723), t26116->a, uint32_t(t26116->n)); keep(t26116); t26116r; }); })});
}
} }
(void)(co_await Each{({ const Value t26119 = S44_18286; ({ Arr* t26120 = array(1); spread(t26120, ({ const Value t26121 = l_18287; ({ const Value t26122[] = {Value(function(w1716, "", 1, {}, 2))}; invoke(t26121, NM(16), SITE(16724), t26122, uint32_t(1)); }); })); const Value t26120r = invoke(t26119, NM(292), SITE(16725), t26120->a, uint32_t(t26120->n)); keep(t26120); t26120r; }); })});
co_return undefined;
}
Value w1711(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1711(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67508
Value w1791(const Call& c) { (void)c;   const Value S44_18528 = c.fn->held_()[0];  Value a2_18535 = c[0]; Value k_18536 = c[1]; 
return ({ const Value t27639 = a2_18535; ({ const Value t27640[] = {({ const Value t27641 = S44_18528; ({ const Value t27642[] = {TX(1132), TX(928), TX(1212), TX(1384)}; invoke(t27641, NM(1137), SITE(17706), t27642, uint32_t(4)); }); }), ({ const Value t27643 = S44_18528; ({ const Value t27644[] = {Value(3.0), Value(6.0)}; invoke(t27643, NM(126), SITE(17707), t27644, uint32_t(2)); }); }), made(SHAPE(182), {(truthy(k_18536) ? ({ 0.0; undefined; }) : ({ const Value t27645 = S44_18528; ({ const Value t27646[] = {({ 0.0; undefined; }), TX(1666)}; invoke(t27645, NM(1137), SITE(17708), t27646, uint32_t(2)); }); }))})}; invoke(t27639, NM(1140), SITE(17709), t27640, uint32_t(3)); }); });
}
// function 67656
static Sleeper g1816(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18590 = c[0]; 
Value T6_18591 = ({ const Value t28047 = get(S44_18590, NM(1093), SITE(17955)); ({ const Value t28048[] = {S44_18590, get(S44_18590, NM(7), SITE(17956))}; invoke(t28047, NM(1174), SITE(17957), t28048, uint32_t(2)); }); });
if (!truthy(T6_18591)) {
co_return undefined;
}
Value v_18592 = ({ const Value t28049 = S44_18590; ({ const Value t28050[] = {({ Obj* t28051 = object(6); copyInto(t28051, ({ const Value t28052 = S44_18590; ({ const Value t28053[] = {TX(1122)}; invoke(t28052, NM(425), SITE(17958), t28053, uint32_t(1)); }); })); t28051->put(NM(297), Value(0.0)); t28051->put(NM(786), Value(0.0)); t28051->put(NM(787), Value(0.0)); t28051->put(NM(152), Value(0.84)); t28051->put(NM(1185), Value(1.0)); Value{t28051}; }), TX(9), Value((G.TZ_2128 + 0.1))}; invoke(t28049, NM(1138), SITE(17959), t28050, uint32_t(3)); }); }); const Value t28055 = listOf(({ const Value t28054[] = {T6_18591}; call(G.seats2_2161, undefined, t28054, uint32_t(1)); })); Value p_18593 = element(t28055, 0.0); Value q2_18594 = element(t28055, 1.0);
(void)({ const Value t28056 = ({ 0.0; undefined; }); set(v_18592, NM(84), t28056, SITE(17960)); t28056; });
(void)(co_await Each{({ const Value t28057 = v_18592; ({ const Value t28058[] = {element(q2_18594, 0.0), element(q2_18594, 1.0), made(SHAPE(271), {Value(0.5)})}; invoke(t28057, NM(1136), SITE(17961), t28058, uint32_t(3)); }); })});
(void)({ const Value t28059 = element(q2_18594, 2.0); set(v_18592, NM(370), t28059, SITE(17962)); t28059; });
(void)({ const Value t28061 = ({ const Value t28060 = TX(1323); set(v_18592, NM(361), t28060, SITE(17963)); t28060; }); set(v_18592, NM(698), t28061, SITE(17964)); t28061; });
(void)(co_await Each{({ const Value t28062 = S44_18590; ({ const Value t28063[] = {Value(6.0)}; invoke(t28062, NM(1079), SITE(17965), t28063, uint32_t(1)); }); })});
Value a2_18595 = ({ const Value t28064 = S44_18590; ({ const Value t28065[] = {({ const Value t28066 = S44_18590; ({ const Value t28067[] = {TX(53), TX(1138), TX(1171)}; invoke(t28066, NM(1137), SITE(17966), t28067, uint32_t(3)); }); }), TX(13)}; invoke(t28064, NM(1138), SITE(17967), t28065, uint32_t(2)); }); });
(void)({ const Value t28068 = ({ 0.0; undefined; }); set(a2_18595, NM(84), t28068, SITE(17968)); t28068; });
(void)(co_await Each{({ const Value t28069 = a2_18595; ({ const Value t28070[] = {Value((num(get(T6_18591, NM(7), SITE(17969))) - 2.4)), Value(24.3), G.slow2_2167}; invoke(t28069, NM(1136), SITE(17970), t28070, uint32_t(3)); }); })});
(void)({ const double t28071 = 1.0; set(a2_18595, NM(370), Value(t28071), SITE(17971)); t28071; });
(void)(co_await Each{({ const Value t28072 = a2_18595; ({ const Value t28073[] = {TX(1132), Value(2.4)}; invoke(t28072, NM(1140), SITE(17972), t28073, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28074 = a2_18595; ({ const Value t28075[] = {element(p_18593, 0.0), element(p_18593, 1.0), G.slow2_2167}; invoke(t28074, NM(1136), SITE(17973), t28075, uint32_t(3)); }); })});
(void)({ const Value t28076 = element(p_18593, 2.0); set(a2_18595, NM(370), t28076, SITE(17974)); t28076; });
(void)({ const Value t28078 = ({ const Value t28077 = TX(1323); set(a2_18595, NM(361), t28077, SITE(17975)); t28077; }); set(a2_18595, NM(698), t28078, SITE(17976)); t28078; });
(void)(co_await Each{({ const Value t28079 = a2_18595; ({ const Value t28080[] = {TX(1467), Value(4.0)}; invoke(t28079, NM(1140), SITE(17977), t28080, uint32_t(2)); }); })});
Value k_18596 = ({ const Value t28081 = S44_18590; ({ const Value t28082[] = {TX(1723), Value((num(get(T6_18591, NM(7), SITE(17978))) - 0.3)), Value((G.TZ_2128 - 0.06)), made(SHAPE(295), {Value(0.77), TX(1724)})}; invoke(t28081, NM(411), SITE(17979), t28082, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t28083 = S44_18590; ({ const Value t28084[] = {Value(2.0)}; invoke(t28083, NM(1079), SITE(17980), t28084, uint32_t(1)); }); })});
double t_18597 = 0.0;
while ((t_18597 < 1.0)) {
{
(void)(t_18597 = ({ double t28085 = t_18597; (t28085 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t28087 = ({ double t28086 = (num(get(T6_18591, NM(7), SITE(17981))) - 0.3); (t28086 + (0.55 * Jmin(1.0, t_18597))); }); set(k_18596, NM(7), Value(t28087), SITE(17982)); t28087; });
}
}
(void)(co_await Each{({ const Value t28088 = S44_18590; ({ const Value t28089[] = {Value(2.0)}; invoke(t28088, NM(1079), SITE(17983), t28089, uint32_t(1)); }); })});
(void)({ const bool t28090 = true; set(k_18596, NM(1167), Value(t28090), SITE(17984)); t28090; });
(void)(co_await Each{({ const Value t28091 = v_18592; ({ const Value t28092[] = {TX(1466), Value(6.0), made(SHAPE(185), {TX(1143), TX(1724)})}; invoke(t28091, NM(1140), SITE(17985), t28092, uint32_t(3)); }); })});
(void)({ const double t28093 = 0.0; set(v_18592, NM(698), Value(t28093), SITE(17986)); t28093; });
(void)({ const Value t28094 = TX(509); set(v_18592, NM(361), t28094, SITE(17987)); t28094; });
(void)({ const bool t28095 = true; set(k_18596, NM(1144), Value(t28095), SITE(17988)); t28095; });
Value g_18598 = ({ const Value t28096 = S44_18590; ({ const Value t28097[] = {TX(25), add(get(T6_18591, NM(7), SITE(17989)), Value(0.1)), Value((G.TZ_2128 - 0.07)), made(SHAPE(358), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t28096, NM(411), SITE(17990), t28097, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t28098 = v_18592; ({ const Value t28099[] = {TX(1367), Value(2.4)}; invoke(t28098, NM(1140), SITE(17991), t28099, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28100 = v_18592; ({ const Value t28101[] = {add(element(get(S44_18590, NM(545), SITE(17992)), 1.0), Value(3.0)), Value((G.TZ_2128 + 0.3)), made(SHAPE(271), {Value(0.8)})}; invoke(t28100, NM(1136), SITE(17993), t28101, uint32_t(3)); }); })});
(void)({ const bool t28102 = true; set(v_18592, NM(1144), Value(t28102), SITE(17994)); t28102; });
(void)(co_await Each{({ const Value t28103 = a2_18595; ({ const Value t28104[] = {TX(1323), Value(4.0)}; invoke(t28103, NM(1140), SITE(17995), t28104, uint32_t(2)); }); })});
(void)({ const double t28105 = 0.0; set(a2_18595, NM(698), Value(t28105), SITE(17996)); t28105; });
(void)(co_await Each{({ const Value t28106 = a2_18595; ({ const Value t28107[] = {TX(117), Value(2.0)}; invoke(t28106, NM(1140), SITE(17997), t28107, uint32_t(2)); }); })});
(void)({ const bool t28108 = true; set(g_18598, NM(1144), Value(t28108), SITE(17998)); t28108; });
(void)(co_await Each{({ const Value t28109 = a2_18595; ({ const Value t28110[] = {TX(1132), Value(4.0), made(SHAPE(273), {Value(1.0)})}; invoke(t28109, NM(1140), SITE(17999), t28110, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28111 = a2_18595; ({ const Value t28112[] = {TX(286), Value(3.0)}; invoke(t28111, NM(1140), SITE(18000), t28112, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28113 = a2_18595; ({ const Value t28114[] = {Value((-1.0)), G.slow2_2167}; invoke(t28113, NM(143), SITE(18001), t28114, uint32_t(2)); }); })});
co_return undefined;
}
Value w1816(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1816(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69151
static Sleeper g1843(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18736 = c[0]; 
Value l_18737 = ({ const Value t28889[] = {S44_18736, listed({TX(1122), TX(1345), TX(1402), TX(53)}), Value(4.0)}; call(G.group5_2186, undefined, t28889, uint32_t(3)); }); Value c2_18738 = element(l_18737, 0.0);
(void)(co_await Each{({ const Value t28890 = S44_18736; ({ Arr* t28891 = array(1); spread(t28891, ({ const Value t28892 = l_18737; ({ const Value t28893[] = {Value(function(w1844, "", 2, {S44_18736}, 2))}; invoke(t28892, NM(16), SITE(18521), t28893, uint32_t(1)); }); })); const Value t28891r = invoke(t28890, NM(292), SITE(18522), t28891->a, uint32_t(t28891->n)); keep(t28891); t28891r; }); })});
(void)({ const double t28894 = 1.0; set(c2_18738, NM(370), Value(t28894), SITE(18523)); t28894; });
(void)({ const Value t28897 = ({ const Value t28895 = l_18737; ({ const Value t28896[] = {Value(1.0)}; invoke(t28895, NM(74), SITE(18524), t28896, uint32_t(1)); }); }); ({ const Value t28898[] = {Value(function(w1845, "", 1, {}, 2))}; invoke(t28897, NM(21), SITE(18525), t28898, uint32_t(1)); }); });
{ double i_18742 = 0.0;
for (; (i_18742 < 3.0); (i_18742 = (i_18742 + 1.0))) {
(void)(co_await Each{({ const Value t28900 = S44_18736; ({ Arr* t28901 = array(2); t28901->push(({ const Value t28902 = c2_18738; ({ const Value t28903[] = {TX(1074), Value(2.6), made(SHAPE(182), {TX(1078)})}; invoke(t28902, NM(1140), SITE(18526), t28903, uint32_t(3)); }); })); spread(t28901, ({ const Value t28906 = ({ const Value t28904 = l_18737; ({ const Value t28905[] = {Value(1.0)}; invoke(t28904, NM(74), SITE(18527), t28905, uint32_t(1)); }); }); ({ const Value t28907[] = {Value(function(w1846, "", 1, {S44_18736}, 2))}; invoke(t28906, NM(16), SITE(18528), t28907, uint32_t(1)); }); })); const Value t28901r = invoke(t28900, NM(292), SITE(18529), t28901->a, uint32_t(t28901->n)); keep(t28901); t28901r; }); })});
} }
(void)(co_await Each{({ const Value t28908 = S44_18736; ({ Arr* t28909 = array(2); t28909->push(({ const Value t28910 = c2_18738; ({ const Value t28911[] = {TX(928), Value(2.4)}; invoke(t28910, NM(1140), SITE(18530), t28911, uint32_t(2)); }); })); spread(t28909, ({ const Value t28914 = ({ const Value t28912 = l_18737; ({ const Value t28913[] = {Value(1.0)}; invoke(t28912, NM(74), SITE(18531), t28913, uint32_t(1)); }); }); ({ const Value t28915[] = {Value(function(w1847, "", 1, {}, 2))}; invoke(t28914, NM(16), SITE(18532), t28915, uint32_t(1)); }); })); const Value t28909r = invoke(t28908, NM(292), SITE(18533), t28909->a, uint32_t(t28909->n)); keep(t28909); t28909r; }); })});
(void)(co_await Each{({ const Value t28916 = S44_18736; ({ Arr* t28917 = array(1); spread(t28917, ({ const Value t28918 = l_18737; ({ const Value t28919[] = {Value(function(w1848, "", 1, {}, 2))}; invoke(t28918, NM(16), SITE(18534), t28919, uint32_t(1)); }); })); const Value t28917r = invoke(t28916, NM(292), SITE(18535), t28917->a, uint32_t(t28917->n)); keep(t28917); t28917r; }); })});
co_return undefined;
}
Value w1843(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1843(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69387
static Sleeper g1885(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18830 = c[0]; 
Value g_18831 = ({ const Value t29467 = S44_18830; ({ const Value t29468[] = {TX(1121), TX(13)}; invoke(t29467, NM(1138), SITE(18909), t29468, uint32_t(2)); }); }); Value l_18832 = ({ const Value t29469[] = {S44_18830, listed({TX(1122), TX(1345), TX(53), TX(1168), TX(1371)}), Value(4.0)}; call(G.group5_2186, undefined, t29469, uint32_t(3)); });
(void)({ const Value t29470 = TX(1392); set(g_18831, NM(84), t29470, SITE(18910)); t29470; });
(void)({ const Value t29471 = l_18832; ({ const Value t29472[] = {Value(function(w1886, "", 1, {}, 2))}; invoke(t29471, NM(21), SITE(18911), t29472, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29473 = S44_18830; ({ Arr* t29474 = array(2); t29474->push(({ const Value t29475 = g_18831; ({ const Value t29476[] = {add(get(S44_18830, NM(7), SITE(18912)), Value(2.4)), get(S44_18830, NM(522), SITE(18913))}; invoke(t29475, NM(1136), SITE(18914), t29476, uint32_t(2)); }); })); spread(t29474, ({ const Value t29477 = l_18832; ({ const Value t29478[] = {Value(function(w1887, "", 2, {S44_18830}, 2))}; invoke(t29477, NM(16), SITE(18915), t29478, uint32_t(1)); }); })); const Value t29474r = invoke(t29473, NM(292), SITE(18916), t29474->a, uint32_t(t29474->n)); keep(t29474); t29474r; }); })});
(void)({ const double t29479 = (-1.0); set(g_18831, NM(370), Value(t29479), SITE(18917)); t29479; });
(void)(co_await Each{({ const Value t29480 = S44_18830; ({ Arr* t29481 = array(2); t29481->push(({ const Value t29482 = g_18831; ({ const Value t29483[] = {TX(286), Value(3.0)}; invoke(t29482, NM(1140), SITE(18918), t29483, uint32_t(2)); }); })); spread(t29481, ({ const Value t29484 = l_18832; ({ const Value t29485[] = {Value(function(w1888, "", 1, {}, 2))}; invoke(t29484, NM(16), SITE(18919), t29485, uint32_t(1)); }); })); const Value t29481r = invoke(t29480, NM(292), SITE(18920), t29481->a, uint32_t(t29481->n)); keep(t29481); t29481r; }); })});
(void)(co_await Each{({ const Value t29486 = S44_18830; ({ Arr* t29487 = array(2); t29487->push(({ const Value t29488 = g_18831; ({ const Value t29489[] = {TX(634), Value(7.0)}; invoke(t29488, NM(1140), SITE(18921), t29489, uint32_t(2)); }); })); spread(t29487, ({ const Value t29490 = l_18832; ({ const Value t29491[] = {Value(function(w1889, "", 2, {}, 2))}; invoke(t29490, NM(16), SITE(18922), t29491, uint32_t(1)); }); })); const Value t29487r = invoke(t29486, NM(292), SITE(18923), t29487->a, uint32_t(t29487->n)); keep(t29487); t29487r; }); })});
(void)(co_await Each{({ const Value t29492 = S44_18830; ({ Arr* t29493 = array(2); t29493->push(({ const Value t29494 = g_18831; ({ const Value t29495[] = {TX(928), Value(3.0)}; invoke(t29494, NM(1140), SITE(18924), t29495, uint32_t(2)); }); })); spread(t29493, ({ const Value t29496 = l_18832; ({ const Value t29497[] = {Value(function(w1890, "", 1, {S44_18830}, 2))}; invoke(t29496, NM(16), SITE(18925), t29497, uint32_t(1)); }); })); const Value t29493r = invoke(t29492, NM(292), SITE(18926), t29493->a, uint32_t(t29493->n)); keep(t29493); t29493r; }); })});
(void)(co_await Each{({ const Value t29498 = S44_18830; ({ Arr* t29499 = array(2); t29499->push(({ const Value t29500 = g_18831; ({ const Value t29501[] = {Value(1.0)}; invoke(t29500, NM(143), SITE(18927), t29501, uint32_t(1)); }); })); spread(t29499, ({ const Value t29502 = l_18832; ({ const Value t29503[] = {Value(function(w1891, "", 1, {}, 2))}; invoke(t29502, NM(16), SITE(18928), t29503, uint32_t(1)); }); })); const Value t29499r = invoke(t29498, NM(292), SITE(18929), t29499->a, uint32_t(t29499->n)); keep(t29499); t29499r; }); })});
co_return undefined;
}
Value w1885(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1885(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// side8 69582
Value f1919(Value q2_18931) { Globals& G = *now_; 
return (less(q2_18931, Value((num(({ Value t29790 = get(G.H_2202, NM(60), SITE(19119)); add(t29790, get(G.H_2202, NM(129), SITE(19120))); })) / 2.0)), 0) ? get(G.H_2202, NM(60), SITE(19117)) : get(G.H_2202, NM(129), SITE(19118)));
}
// tail4 72162
Value f1951(double T6_19195, Value q2_19123, Value c2_19117, double swing3_19144, Value run9_19131, bool moving_19130, Value o_19122) { 
if (truthy(get(q2_19123, NM(1215), SITE(19679)))) {
{
const Value t30415 = listOf(get(q2_19123, NM(1215), SITE(19680))); Value a2_19201 = element(t30415, 0.0); Value b_19202 = element(t30415, 1.0);
(void)({ const Value t30416 = c2_19117; invoke(t30416, NM(119), SITE(19681), nullptr, uint32_t(0)); });
(void)({ const Value t30417 = c2_19117; ({ const Value t30418[] = {a2_19201, b_19202}; invoke(t30417, NM(326), SITE(19682), t30418, uint32_t(2)); }); });
(void)({ const Value t30419 = c2_19117; ({ const Value t30420[] = {Value((num(a2_19201) - 0.1)), add(b_19202, Value(0.22)), Value((num(a2_19201) - 0.24)), add(b_19202, Value(0.1))}; invoke(t30419, NM(327), SITE(19683), t30420, uint32_t(4)); }); });
(void)({ const Value t30421 = c2_19117; ({ const Value t30422[] = {Value(((num(a2_19201) - 0.32) - (0.02 * swing3_19144))), Value((num(b_19202) - 0.32))}; invoke(t30421, NM(276), SITE(19684), t30422, uint32_t(2)); }); });
(void)({ const double t30423 = (0.045 + T6_19195); set(c2_19117, NM(290), Value(t30423), SITE(19685)); t30423; });
(void)({ const Value t30424 = c2_19117; invoke(t30424, NM(291), SITE(19686), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_19123, NM(174), SITE(19687)))) {
return undefined;
}
const Value t30425 = listOf(get(q2_19123, NM(174), SITE(19688))); Value X_19196 = element(t30425, 0.0); Value Y_19197 = element(t30425, 1.0); Value dx_19198 = element(t30425, 2.0); Value dy_19199 = element(t30425, 3.0); Value t_19200 = element(t30425, 4.0);
(void)({ const Value t30426 = c2_19117; invoke(t30426, NM(119), SITE(19689), nullptr, uint32_t(0)); });
(void)({ const Value t30427 = c2_19117; ({ const Value t30428[] = {X_19196, Y_19197}; invoke(t30427, NM(326), SITE(19690), t30428, uint32_t(2)); }); });
if (truthy(({ const Value t30430 = get(q2_19123, NM(145), SITE(19691)); !truthy(t30430) ? t30430 : ({ const Value t30429 = run9_19131; truthy(t30429) ? t30429 : Value((moving_19130 && !equal(get(o_19122, NM(381), SITE(19692)), Value(false)))); }); }))) {
{
(void)({ const Value t30431 = c2_19117; ({ const Value t30432[] = {add(X_19196, Value((num(element(get(q2_19123, NM(145), SITE(19693)), 0.0)) * 0.6))), add(Y_19197, Value((num(element(get(q2_19123, NM(145), SITE(19694)), 1.0)) * 0.8)))}; invoke(t30431, NM(276), SITE(19695), t30432, uint32_t(2)); }); });
(void)({ const Value t30433 = c2_19117; ({ const Value t30434[] = {add(X_19196, element(get(q2_19123, NM(145), SITE(19696)), 0.0)), add(Y_19197, element(get(q2_19123, NM(145), SITE(19697)), 1.0))}; invoke(t30433, NM(276), SITE(19698), t30434, uint32_t(2)); }); });
}
} else {
if (truthy(run9_19131)) {
(void)({ const Value t30435 = c2_19117; ({ const Value t30436[] = {Value((num(X_19196) - (0.2 * num(get(q2_19123, NM(227), SITE(19699)))))), add(Y_19197, Value(0.06)), Value((num(X_19196) - (0.42 * num(get(q2_19123, NM(227), SITE(19700)))))), Value((num(Y_19197) - (0.14 * num(get(q2_19123, NM(227), SITE(19701))))))}; invoke(t30435, NM(327), SITE(19702), t30436, uint32_t(4)); }); });
} else {
(void)({ const Value t30437 = c2_19117; ({ const Value t30438[] = {add(X_19196, Value((num(dx_19198) * 1.2))), add(Y_19197, Value((num(dy_19199) * 0.4))), add(add(X_19196, dx_19198), Value(((swing3_19144 * 0.16) * std::fabs(num(dy_19199))))), add(Y_19197, dy_19199)}; invoke(t30437, NM(327), SITE(19703), t30438, uint32_t(4)); }); });
}
}
(void)({ const Value t30439 = add(t_19200, Value(T6_19195)); set(c2_19117, NM(290), t30439, SITE(19704)); t30439; });
(void)({ const Value t30440 = c2_19117; invoke(t30440, NM(291), SITE(19705), nullptr, uint32_t(0)); });
return undefined;
}
// f3 73674
Value w1987(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19642 = c.fn->held_()[0]; const double W9_19613 = num(c.fn->held_()[1]); const double e_19643 = num(c.fn->held_()[2]); const Value kind3_19606 = c.fn->held_()[3];  Value x_19644 = c[0]; Value y_19645 = c[1]; 
(void)({ const Value t31373[] = {x_19644, y_19645}; call(q2_19642, undefined, t31373, uint32_t(2)); });
(void)(G.A_2288 = Value(({ Value t31379 = G.A_2288; (num(t31379) * ({ double t31378 = ({ Value t31376 = ({ const Value t31374[] = {Value(Jmin(num(x_19644), (W9_19613 - num(x_19644)))), Value(0.0), Value((e_19643 * W9_19613))}; call(G.ease_267, undefined, t31374, uint32_t(3)); }); (num(t31376) * (1.0 - num(({ const Value t31375[] = {y_19645, Value(0.9), Value(0.995)}; call(G.ease_267, undefined, t31375, uint32_t(3)); })))); }); (t31378 * num((((equal(kind3_19606, TX(1799)) || equal(kind3_19606, TX(1800))) || equal(kind3_19606, TX(807))) ? Value(1.0) : ({ const Value t31377[] = {y_19645, Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t31377, uint32_t(3)); })))); })); })));
return undefined;
}
// function 76915
Value w2048(const Call& c) { (void)c;     Value p_20491 = c[0]; 
return element(p_20491, 1.0);
}
// pt 79286
Value f2092(Value X_20734, Value v_20735, Value PX_20682, Value z_20688, Value m3_20689, Value PY_20683, Value world_20684) { 
return listed({({ const Value t33671[] = {X_20734, z_20688}; call(PX_20682, undefined, t33671, uint32_t(2)); }), Value(({ Value t33672 = f2083(X_20734, PY_20683, world_20684, z_20688); (num(t33672) - (num(v_20735) * num(m3_20689))); }))});
}
// thick 79301
double f2096(Value X_20755, Value sd_20699, Box* e_20753) { Globals& G = *now_; 
return Jmax(0.0, ({ double t33688 = (0.08 + (0.24 * num(({ const Value t33684[] = {sd_20699, Value((1094.0 + double(i32(num(e_20753->v)) & i32(3.0)))), Value(({ double t33685 = (num(X_20755) / 5.5); (t33685 + (num(e_20753->v) * 2.0)); }))}; call(G.noise_269, undefined, t33684, uint32_t(3)); })))); (t33688 + (0.05 * num(({ const Value t33686[] = {sd_20699, Value(1098.0), ({ double t33687 = (num(X_20755) / 0.9); add(Value(t33687), e_20753->v); })}; call(G.noise_269, undefined, t33686, uint32_t(3)); })))); }));
}
// h4 80228
Value f2165(double e_21282, Value hash3_21233, Value sd_21238, Box* i_21276) { 
return ({ const Value t34420[] = {sd_21238, Value((1762.0 + e_21282)), i_21276->v}; call(hash3_21233, undefined, t34420, uint32_t(3)); });
}
// dashes 80285
Value f2174(Value z_21362, Value k_21363, double a2_21364, Value on14_21365, double w_21366, double lag_21367, Value kinds4_21317, Value parts5_21313, Value smear_21294, Value v_21296, Value c2_21285, Value at19_21310, Value X0_21299, Value dX_21301, Value M7_21298, Value bare6_21311, Value world_21288, Value PX_21286, Value PY_21287, Value H7_21303, Value css12_21289, Value A_3_21312, Value Q6_21297, Value mixc18_21290, Value WHITE36_21292, Value L5_21291, Value BLACK23_21293, Value white2_21308) { Globals& G = *now_; if (missing(w_21366)) w_21366 = 1.0; if (missing(lag_21367)) lag_21367 = 0.0; 
for (Walk t34562(kinds4_21317); t34562.next();) { Value kind3_21368 = t34562.now();
for (Walk t34563(parts5_21313); t34563.next();) { Value u_21369 = t34563.now();
{
if (truthy(({ const bool t34565 = equal(get(get(u_21369, NM(152), SITE(22261)), NM(83), SITE(22262)), TX(42)); t34565 ? Value(t34565) : ({ const double t34564 = lag_21367; !truthy(t34564) ? Value(t34564) : Value(!equal(get(get(u_21369, NM(152), SITE(22263)), NM(83), SITE(22264)), TX(46))); }); }))) {
continue;
}
const Value t34566 = listOf(((w_21366 == 1.0) ? get(kind3_21368, NM(58), SITE(22265)) : get(kind3_21368, NM(753), SITE(22266)))); Value on__21370 = element(t34566, 0.0); Value off__21371 = element(t34566, 1.0); Value per_21372 = add(on__21370, off__21371); double soft9_21373 = (num(smear_21294) * 0.8); double thin4_21374 = ({ double t34568 = (num(on__21370) / num(add(on__21370, Value((soft9_21373 * 1.4))))); (t34568 * (1.0 - (0.45 * num(({ const Value t34567[] = {Value((num(v_21296) / 95.0))}; call(G.clamp12_2557, undefined, t34567, uint32_t(1)); }))))); }); Value l_21375 = ({ double t34569 = (num(get(u_21369, NM(60), SITE(22267))) - num(on__21370)); f2171(w_21366, Value(t34569), add(get(u_21369, NM(129), SITE(22268)), on__21370), smear_21294, A_3_21312); });
bool any2_21376 = false;
(void)({ const Value t34570 = c2_21285; invoke(t34570, NM(119), SITE(22269), nullptr, uint32_t(0)); });
{ double j_21377 = std::floor((num(get(u_21369, NM(60), SITE(22270))) / num(per_21372)));
for (; ({ double t34572 = (j_21377 * num(per_21372)); less(Value(t34572), get(u_21369, NM(129), SITE(22271)), 0); }); (j_21377 = (j_21377 + 1.0))) {
{
Value X_21378 = add(Value((j_21377 * num(per_21372))), (truthy(lag_21367) ? on__21370 : Value(0.0))); Value mid__21379 = add(X_21378, Value((num(on__21370) / 2.0)));
if ((less(mid__21379, get(u_21369, NM(60), SITE(22272)), 0) || less(mid__21379, get(u_21369, NM(129), SITE(22273)), 3))) {
continue;
}
Value A3_21380 = f2169(mid__21379, Q6_21297, X0_21299, dX_21301, M7_21298); Value i_21381 = ({ const Value t34573[] = {Value(Jround(((num(mid__21379) - num(X0_21299)) / num(dX_21301)))), Value(0.0), M7_21298}; call(G.clamp12_2557, undefined, t34573, uint32_t(3)); });
if (truthy(({ const Value t34576 = ({ const Value t34574 = element(bare6_21311, i_21381); truthy(t34574) ? t34574 : Value((less(lengthOf(kinds4_21317, SITE(22274)), Value(1.0), 1) && !equal(f785(world_21288, mid__21379), kind3_21368))); }); truthy(t34576) ? t34576 : Value(!truthy(({ const Value t34575[] = {A3_21380, i_21381}; call(on14_21365, undefined, t34575, uint32_t(2)); }))); }))) {
continue;
}
Value Z7_21382 = ({ const Value t34577[] = {A3_21380}; call(z_21362, undefined, t34577, uint32_t(1)); });
double from4_21383 = (num(X_21378) - soft9_21373);
for (Walk t34578(({ Arr* t34580 = array(2); spread(t34580, l_21375); t34580->push(listed({add(add(X_21378, on__21370), Value(soft9_21373)), Value(1000000000000.0)})); Value{t34580}; })); t34578.next();) { const Value t34579 = listOf(t34578.now()); Value g0_21384 = element(t34579, 0.0); Value g1_21385 = element(t34579, 1.0);
{
if ((less(g1_21385, Value(from4_21383), 2) || less(g0_21384, add(add(X_21378, on__21370), Value(soft9_21373)), 1))) {
continue;
}
if (less(g0_21384, Value((from4_21383 + 0.1)), 1)) {
{
(void)({ const Value t34581 = c2_21285; ({ const Value t34582[] = {({ const Value t34583[] = {Value(from4_21383), Z7_21382}; call(PX_21286, undefined, t34583, uint32_t(2)); }), ({ const Value t34584[] = {({ const Value t34585[] = {Value(from4_21383)}; call(H7_21303, undefined, t34585, uint32_t(1)); }), Z7_21382}; call(PY_21287, undefined, t34584, uint32_t(2)); })}; invoke(t34581, NM(326), SITE(22275), t34582, uint32_t(2)); }); });
(void)({ const Value t34586 = c2_21285; ({ const Value t34587[] = {({ const Value t34588[] = {g0_21384, Z7_21382}; call(PX_21286, undefined, t34588, uint32_t(2)); }), ({ const Value t34589[] = {({ const Value t34590[] = {g0_21384}; call(H7_21303, undefined, t34590, uint32_t(1)); }), Z7_21382}; call(PY_21287, undefined, t34589, uint32_t(2)); })}; invoke(t34586, NM(276), SITE(22276), t34587, uint32_t(2)); }); });
(void)(any2_21376 = true);
}
}
(void)(from4_21383 = Jmax(from4_21383, num(g1_21385)));
}
}
}
} }
if (!any2_21376) {
continue;
}
(void)({ const Value t34592 = ({ const Value t34591[] = {f2168(k_21363, mixc18_21290, WHITE36_21292, L5_21291, BLACK23_21293, white2_21308), Value(((a2_21364 * thin4_21374) * f2170(get(get(u_21369, NM(152), SITE(22277)), NM(193), SITE(22278)))))}; call(css12_21289, undefined, t34591, uint32_t(2)); }); set(c2_21285, NM(289), t34592, SITE(22279)); t34592; });
(void)({ const double t34593 = 1.5; set(c2_21285, NM(290), Value(t34593), SITE(22280)); t34593; });
(void)({ const Value t34594 = c2_21285; invoke(t34594, NM(291), SITE(22281), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// paintSky 81119
Value f2264(Value c2_21963, Value L5_21964, Value x_21965, Value y_21966, Value w_21967, double h4_21968, Value fine2_21969) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value k_21970 = ({ const Value t35629 = G.cans_2621; ({ const Value t35630[] = {get(L5_21964, NM(1442), SITE(22652))}; invoke(t35629, NM(75), SITE(22653), t35630, uint32_t(1)); }); });
if (!truthy(k_21970)) {
(void)({ const Value t35631 = G.cans_2621; ({ const Value t35632[] = {get(L5_21964, NM(1442), SITE(22654)), (k_21970 = Value(object()))}; invoke(t35631, NM(76), SITE(22655), t35632, uint32_t(2)); }); });
}
double W9_21971 = (truthy(fine2_21969) ? Jmax(1.0, Jround(num(w_21967))) : (G.TX_2607 * 6.0)); double H7_21972 = (truthy(fine2_21969) ? Jmax(1.0, Jround(h4_21968)) : (G.TY_2608 * 6.0));
Value q2_21973 = (truthy(fine2_21969) ? get(k_21970, NM(285), SITE(22656)) : get(k_21970, NM(589), SITE(22657)));
if (((!truthy(q2_21973) || !equal(get(q2_21973, NM(1008), SITE(22658)), Value(W9_21971))) || !equal(get(q2_21973, NM(552), SITE(22659)), Value(H7_21972)))) {
{
const Value t35633 = f1990(Value(W9_21971), Value(H7_21972), undefined, undefined); needObject(t35633); Value el2_21975 = get(t35633, NM(918), SITE(22660)); Value g_21976 = get(t35633, NM(127), SITE(22661));
(void)(q2_21973 = made(SHAPE(419), {el2_21975, g_21976, Value(W9_21971), Value(H7_21972), ({ const Value t35634 = g_21976; ({ const Value t35635[] = {Value(W9_21971), Value(H7_21972)}; invoke(t35634, NM(882), SITE(22662), t35635, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine2_21969)) {
(void)({ Value t35637 = k_21970; ({ const Value t35636 = q2_21973; set(t35637, NM(285), t35636, SITE(22663)); t35636; }); });
} else {
(void)({ Value t35639 = k_21970; ({ const Value t35638 = q2_21973; set(t35639, NM(589), t35638, SITE(22664)); t35638; }); });
}
}
}
if (!truthy(get(q2_21973, NM(1257), SITE(22665)))) {
return undefined;
}
if ((({ Value t35640 = get(q2_21973, NM(126), SITE(22666)); !equal(t35640, get(L5_21964, NM(126), SITE(22667))); }) || ({ Value t35641 = get(L5_21964, NM(126), SITE(22668)); equal(t35641, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t35643 = q2_21973; ({ const Value t35642 = get(L5_21964, NM(126), SITE(22669)); set(t35643, NM(126), t35642, SITE(22670)); t35642; }); });
(void)({ Value t35644 = get(L5_21964, NM(1442), SITE(22671)); f2262(t35644, get(get(q2_21973, NM(1257), SITE(22672)), NM(235), SITE(22673)), W9_21971, H7_21972); });
if (truthy(get(q2_21973, NM(555), SITE(22674)))) {
(void)({ const Value t35645 = ({ Value t35649 = get(q2_21973, NM(547), SITE(22679)); f1990(Value(W9_21971), Value(H7_21972), t35649, get(q2_21973, NM(127), SITE(22680))); }); const Value t35646 = t35645; needObject(t35646); ({ const Value t35647 = get(t35646, NM(918), SITE(22675)); set(q2_21973, NM(547), t35647, SITE(22676)); t35647; }); ({ const Value t35648 = get(t35646, NM(127), SITE(22677)); set(q2_21973, NM(127), t35648, SITE(22678)); t35648; }); t35645; });
}
(void)({ const bool t35650 = true; set(q2_21973, NM(555), Value(t35650), SITE(22681)); t35650; });
(void)({ const Value t35651 = get(q2_21973, NM(127), SITE(22682)); ({ const Value t35652[] = {get(q2_21973, NM(1257), SITE(22683)), Value(0.0), Value(0.0)}; invoke(t35651, NM(243), SITE(22684), t35652, uint32_t(3)); }); });
}
}
(void)({ const bool t35653 = true; set(c2_21963, NM(1263), Value(t35653), SITE(22685)); t35653; });
if (truthy(fine2_21969)) {
{
(void)({ const Value t35654 = c2_21963; ({ const Value t35655[] = {get(q2_21973, NM(547), SITE(22686)), x_21965, y_21966, w_21967, Value(h4_21968)}; invoke(t35654, NM(47), SITE(22687), t35655, uint32_t(5)); }); });
return undefined;
}
}
Value n3_21974 = ({ const bool t35657 = equal(get(c2_21963, NM(30), SITE(22688)), Value(1.0)); !t35657 ? Value(t35657) : ({ const Value t35656[] = {c2_21963}; call(G.speck_2623, undefined, t35656, uint32_t(1)); }); });
if (truthy(n3_21974)) {
{
Value m3_21977 = ({ Value t35659; t35659 = ({ const Value t35660 = c2_21963; const Value t35661 = get(t35660, NM(471), SITE(22689)); if (t35661.none()) goto L35658; call(t35661, t35660, nullptr, uint32_t(0)); }); L35658: t35659; });
if (truthy(({ const Value t35665 = ({ Value t35663; t35663 = ({ const Value t35664 = m3_21977; if (t35664.none()) goto L35662; get(t35664, NM(60), SITE(22690)); }); L35662: t35663; }); !truthy(t35665) ? t35665 : get(n3_21974, NM(118), SITE(22691)); }))) {
(void)({ const Value t35666 = n3_21974; ({ const Value t35667[] = {made(SHAPE(420), {Value((1.0 / num(get(m3_21977, NM(60), SITE(22692))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_21977, NM(473), SITE(22693))))), Value(0.0), Value(0.0)})}; invoke(t35666, NM(118), SITE(22694), t35667, uint32_t(1)); }); });
}
(void)({ const Value t35668 = n3_21974; set(c2_21963, NM(27), t35668, SITE(22695)); t35668; });
(void)({ const Value t35669 = c2_21963; ({ const Value t35670[] = {x_21965, y_21966, w_21967, Value(h4_21968)}; invoke(t35669, NM(46), SITE(22696), t35670, uint32_t(4)); }); });
(void)({ const double t35671 = (254.0 / 255.0); set(c2_21963, NM(30), Value(t35671), SITE(22697)); t35671; });
}
}
(void)({ const Value t35672 = c2_21963; ({ const Value t35673[] = {get(q2_21973, NM(547), SITE(22698)), Value(0.5), Value(0.5), Value((W9_21971 - 1.0)), Value((H7_21972 - 1.0)), x_21965, y_21966, w_21967, Value(h4_21968)}; invoke(t35672, NM(47), SITE(22699), t35673, uint32_t(9)); }); });
if (truthy(n3_21974)) {
(void)({ const double t35674 = 1.0; set(c2_21963, NM(30), Value(t35674), SITE(22700)); t35674; });
}
return undefined;
}
// H7 83490
Value f2335(double q2_22922, Box* PY_22195, Box* land2_22176, Value z_22907, Value z2_22909, double u_22915, Box* yh_22191, Box* H0_22188, Box* f3_22179, Box* dz_22171) { Globals& G = *now_; 
return ({ const Value t38327[] = {Value(f2591(({ const Value t38328 = land2_22176->v; ({ const Value t38329[] = {Value(q2_22922), z_22907}; invoke(t38328, NM(81), SITE(24502), t38329, uint32_t(2)); }); }), z_22907, yh_22191, H0_22188, f3_22179, dz_22171)), Value(f2591(({ const Value t38330 = land2_22176->v; ({ const Value t38331[] = {Value(q2_22922), z2_22909}; invoke(t38330, NM(81), SITE(24503), t38331, uint32_t(2)); }); }), z2_22909, yh_22191, H0_22188, f3_22179, dz_22171)), Value(u_22915)}; call(G.mix3_265, undefined, t38327, uint32_t(3)); });
}
// p 83515
Value f2338(double d_22937, Value z_22938, Value H7_22939, Box* PX_22194, Value X_22931, Box* PY_22195, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Box* yh_22191, Box* H0_22188) { 
return listed({f2590(add(X_22931, Value(d_22937)), z_22938, carX_22189, s2_22181, f3_22179, dz_22171), Value(f2591(H7_22939, z_22938, yh_22191, H0_22188, f3_22179, dz_22171))});
}
// at19 83836
Value f2366(Value p_23174, Value t_23175, Value E2_23146, Value n3_23137, Box* land2_22176, Value b_23142, double turn9_23150, Box* f3_22179, Box* dz_22171, Box* WX_22217, Value FRONT5_22308) { Globals& G = *now_; 
Value A4_23176 = element(E2_23146, ((num(p_23174) - num(n3_23137)) + 1.0)); Value B15_23177 = element(E2_23146, ((num(p_23174) - num(n3_23137)) + 2.0));
if ((!truthy(A4_23176) || !truthy(B15_23177))) {
return null;
}
Value za_23178 = f2361(p_23174, FRONT5_22308); Value zb_23179 = f2361(add(p_23174, Value(1.0)), FRONT5_22308); Value zz_23180 = ({ const Value t38930[] = {za_23178, zb_23179, t_23175}; call(G.mix3_265, undefined, t38930, uint32_t(3)); });
return listed({({ Value t38936 = ({ Value t38932 = ({ const Value t38931[] = {element(A4_23176, 0.0), element(B15_23177, 0.0), t_23175}; call(G.mix3_265, undefined, t38931, uint32_t(3)); }); add(t38932, Value((((turn9_23150 * std::sin((std::log(num(zz_23180)) * 3.4))) * num(f3_22179->v)) / num(zz_23180)))); }); add(t38936, Value(({ double t38935 = ((less(zz_23180, Value(53.0), 0) ? 0.0 : ({ Value t38934 = f2367(zz_23180, land2_22176, b_23142); (num(t38934) - num(({ const Value t38933[] = {f2367(za_23178, land2_22176, b_23142), f2367(zb_23179, land2_22176, b_23142), t_23175}; call(G.mix3_265, undefined, t38933, uint32_t(3)); }))); })) * num(f3_22179->v)); (t38935 / num(add(zz_23180, dz_22171->v))); }))); }), ({ const Value t38937[] = {element(A4_23176, 1.0), element(B15_23177, 1.0), t_23175}; call(G.mix3_265, undefined, t38937, uint32_t(3)); }), Value(({ double t38938 = ((4.0 * num((truthy(WX_22217->v) ? get(WX_22217->v, NM(1543), SITE(24764)) : Value(1.0)))) * num(f3_22179->v)); (t38938 / num(add(zz_23180, dz_22171->v))); }))});
}
// homes 83916
Value f2377(double n3_23225, Value z_23226, double dx_23227, double i0_23228, double N8_23229, Value x02_23230, Box* f3_22179, Box* dz_22171, Value world_22160, Box* land2_22176, Box* B14_22327, Box* Y_22326, Box* PY_22195, Box* water5_22275, Value seaAt_22272, Value rill_22240, Box* win3_22238, Box* airy2_22257, Box* PX_22194, Box* keep4_22270, Box* c2_22158, Box* tone3_22259, Box* L5_22216, Box* white2_22210, Box* line10_22255, Box* yh_22191, Box* H0_22188, Value st6_22161, Box* here3_22186, Box* carX_22189, Box* s2_22181, Value STILL2_22268, Value still_2_22269, Value box11_22159, Box* ground8_22252, Box* RG_22172, Box* big4_22263, Box* turn8_22175, Box* sunX_22200, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Box* right2_22193, Box* v_22168, Box* vel_22167, Box* k_22178, Box* bot_22192, Box* X0_22294, Box* X1_22295, Box* pale2_22254, Box* here__22214, Box* time_22173, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* glare2_22233, Box* thick_22235, Box* hour_22234, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* now4_22241, Box* own9_22166, Box* len3_22177, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* across4_22342, Box* frost_22249, Box* dry6_22250, Box* rock3_22253, Box* smear_22260, Box* ride6_22429, Box* veh_22431, Box* folk4_22383, Box* lives_22379, Box* herd_22387, Box* animal_22385, Box* stroll2_22384, Box* looks_22382, Box* dust2_22388, Box* blinkOn_22389, Box* headlamp_22433, Box* near14_22310, Box* clearOf_22317, Box* kit__22266) { Globals& G = *now_; 
double every2_23231 = 6.0; double m3_23232 = (num(f3_22179->v) / num(add(z_23226, dz_22171->v))); bool solid3_23233 = less(z_23226, Value(1000.0), 0); double G23_23234 = (((every2_23231 * G.STEP8_2647) * num(z_23226)) / 600.0); double wide4_23235 = (solid3_23233 ? std::ceil((42.0 / G23_23234)) : 0.0);
{ Box* i_23236 = box(Value((std::floor(((i0_23228 * dx_23227) / G23_23234)) - wide4_23235)));
for (bool t38976 = false;; t38976 = true) { if (t38976) { i_23236 = box(i_23236->v); (i_23236->v = Value((num(i_23236->v) + 1.0)));
 } if (!((num(i_23236->v) * G23_23234) < ((i0_23228 + N8_23229) * dx_23227))) break;
{
double X_23237 = (num(i_23236->v) * G23_23234); Value r4_23238 = ({ const Value t38977[] = {get(world_22160, NM(516), SITE(24781)), Value((760.0 + n3_23225)), i_23236->v}; call(G.hash_268, undefined, t38977, uint32_t(3)); });
if (less(r4_23238, Value(0.85), 1)) {
continue;
}
double p_23239 = ({ Value t38980 = ({ const Value t38978 = world_22160; ({ const Value t38979[] = {Value(X_23237), Value(function(w2378, "", 1, {}, 2))}; invoke(t38978, NM(267), SITE(24782), t38979, uint32_t(2)); }); }); (num(t38980) * (less(z_23226, Value(3000.0), 1) ? 1.7 : (solid3_23233 ? 0.8 : 1.0))); });
if ((less(r4_23238, Value(p_23239), 1) || (solid3_23233 && !truthy(({ const Value t38981 = land2_22176->v; ({ const Value t38982[] = {Value(X_23237), z_23226}; invoke(t38981, NM(1544), SITE(24783), t38982, uint32_t(2)); }); }))))) {
continue;
}
double j_23240 = (std::floor((X_23237 / dx_23227)) - i0_23228);
if ((((j_23240 >= N8_23229) || ((j_23240 < 0.0) && !solid3_23233)) || (!solid3_23233 && (({ Value t38983 = element(B14_22327->v, j_23240); (num(t38983) - num(element(Y_22326->v, j_23240))); }) < 1.0)))) {
continue;
}
Value R6_23241 = element(get(land2_22176->v, NM(866), SITE(24784)), n3_23225); Value q0_23242 = ({ const Value t38984 = land2_22176->v; ({ const Value t38985[] = {Value(n3_23225), f3_22179->v, Value((i0_23228 + j_23240))}; invoke(t38984, NM(1502), SITE(24785), t38985, uint32_t(3)); }); }); Value y02_23243 = ((j_23240 < 0.0) ? Value(f2591(element(get(R6_23241, NM(140), SITE(24786)), q0_23242), z_23226, yh_22191, H0_22188, f3_22179, dz_22171)) : element(Y_22326->v, j_23240));
if (truthy(({ const Value t38992 = ({ const bool t38989 = solid3_23233; !t38989 ? Value(t38989) : ({ const Value t38988 = element(get(R6_23241, NM(699), SITE(24787)), q0_23242); truthy(t38988) ? t38988 : ({ const Value t38987 = ({ const Value t38986 = water5_22275->v; !truthy(t38986) ? t38986 : Value(less(z_23226, Value(200.0), 1)); }); !truthy(t38987) ? t38987 : Value(f2629(Value(X_23237), land2_22176, world_22160, RG_22172)); }); }); }); !truthy(t38992) ? t38992 : Value(((({ Value t38991 = element(get(R6_23241, NM(140), SITE(24788)), q0_23242); (num(t38991) - num(({ const Value t38990 = rill_22240; truthy(t38990) ? t38990 : Value(0.0); }))); }) * m3_23232) < 1.0)); }))) {
continue;
}
if (truthy(({ const Value t38993 = get(land2_22176->v, NM(561), SITE(24789)); ({ const Value t38994[] = {Value(X_23237), z_23226}; invoke(t38993, NM(729), SITE(24790), t38994, uint32_t(2)); }); }))) {
continue;
}
double on14_23244 = ({ double t38999 = ({ Value t38998 = ({ const Value t38995[] = {({ const Value t38996[] = {get(world_22160, NM(516), SITE(24791)), Value(761.0), i_23236->v, Value(n3_23225)}; call(G.hash_268, undefined, t38996, uint32_t(4)); }), ({ const Value t38997[] = {get(world_22160, NM(516), SITE(24792)), Value(759.0), i_23236->v, Value(n3_23225)}; call(G.hash_268, undefined, t38997, uint32_t(4)); })}; call(win3_22238->v, undefined, t38995, uint32_t(2)); }); (num(t38998) * (0.9 - (0.6 * f2609(z_23226, st6_22161, here3_22186)))); }); (t38999 * (0.55 + ((0.45 * num(r4_23238)) / p_23239))); }); bool awake_23245 = (on14_23244 > 0.01); Value sz_23246 = ({ const Value t39000[] = {Value((1.6 * m3_23232)), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t39000, uint32_t(3)); }); Value x12_23247 = f2590(Value(X_23237), z_23226, carX_22189, s2_22181, f3_22179, dz_22171);
if (solid3_23233) {
{
if (less(({ const Value t39001 = land2_22176->v; ({ const Value t39002[] = {Value(X_23237), z_23226}; invoke(t39001, NM(531), SITE(24793), t39002, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
double yj_23250 = Jmax(num(y02_23243), f2591(({ double t39003 = (truthy(get(get(world_22160, NM(104), SITE(24794)), NM(1545), SITE(24795))) ? (-14.0) : 0.0); f2381(n3_23225, dx_23227, X_23237, t39003, (truthy(get(get(world_22160, NM(104), SITE(24796)), NM(1545), SITE(24797))) ? 27.0 : 33.0), land2_22176, f3_22179, rill_22240); }), z_23226, yh_22191, H0_22188, f3_22179, dz_22171));
if (truthy(get(get(world_22160, NM(104), SITE(24798)), NM(1545), SITE(24799)))) {
{
(void)({ Value t39004 = add(Value((n3_23225 * 1000000.0)), i_23236->v); Value t39005 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2624(t39004, x12_23247, Value((yj_23250 + 1.5)), Value(m3_23232), t39005, Value(function(w2379, "", 1, {world_22160, x12_23247, Value(yj_23250), Value(m3_23232), Value(reinterpret_cast<uint64_t>(i_23236), 0), Value(n3_23225), z_23226, Value(X_23237), Value(awake_23245), Value(on14_23244), r4_23238, Value(p_23239)}, 2)), undefined, STILL2_22268, c2_22158, still_2_22269, box11_22159, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); });
continue;
}
}
double W9_23251 = ((9.0 + (5.0 * num(({ const Value t39006[] = {get(world_22160, NM(516), SITE(24800)), Value(763.0), i_23236->v}; call(G.hash_268, undefined, t39006, uint32_t(3)); })))) * m3_23232); double H7_23252 = (5.0 * m3_23232); double y_23253 = (yj_23250 + 1.5);
(void)({ const Value t39007 = c2_22158->v; invoke(t39007, NM(119), SITE(24801), nullptr, uint32_t(0)); });
(void)({ const Value t39008 = c2_22158->v; ({ const Value t39009[] = {x12_23247, Value(y_23253)}; invoke(t39008, NM(326), SITE(24802), t39009, uint32_t(2)); }); });
(void)({ const Value t39010 = c2_22158->v; ({ const Value t39011[] = {x12_23247, Value((y_23253 - H7_23252))}; invoke(t39010, NM(276), SITE(24803), t39011, uint32_t(2)); }); });
(void)({ const Value t39012 = c2_22158->v; ({ const Value t39013[] = {add(x12_23247, Value((W9_23251 * 0.5))), Value(((y_23253 - H7_23252) - (3.4 * m3_23232)))}; invoke(t39012, NM(276), SITE(24804), t39013, uint32_t(2)); }); });
(void)({ const Value t39014 = c2_22158->v; ({ const Value t39015[] = {add(x12_23247, Value(W9_23251)), Value((y_23253 - H7_23252))}; invoke(t39014, NM(276), SITE(24805), t39015, uint32_t(2)); }); });
(void)({ const Value t39016 = c2_22158->v; ({ const Value t39017[] = {add(x12_23247, Value(W9_23251)), Value(y_23253)}; invoke(t39016, NM(276), SITE(24806), t39017, uint32_t(2)); }); });
if (less(r4_23238, Value((p_23239 * 0.5)), 0)) {
{
(void)({ const Value t39018 = c2_22158->v; ({ const Value t39019[] = {add(x12_23247, Value((W9_23251 * 1.12))), Value(y_23253)}; invoke(t39018, NM(276), SITE(24807), t39019, uint32_t(2)); }); });
(void)({ const Value t39020 = c2_22158->v; ({ const Value t39021[] = {add(x12_23247, Value((W9_23251 * 1.12))), Value((y_23253 - (H7_23252 * 0.8)))}; invoke(t39020, NM(276), SITE(24808), t39021, uint32_t(2)); }); });
(void)({ const Value t39022 = c2_22158->v; ({ const Value t39023[] = {add(x12_23247, Value((W9_23251 * 2.4))), Value((y_23253 - (H7_23252 * 0.8)))}; invoke(t39022, NM(276), SITE(24809), t39023, uint32_t(2)); }); });
(void)({ const Value t39024 = c2_22158->v; ({ const Value t39025[] = {add(x12_23247, Value((W9_23251 * 2.4))), Value(y_23253)}; invoke(t39024, NM(276), SITE(24810), t39025, uint32_t(2)); }); });
}
}
(void)({ const Value t39026 = c2_22158->v; invoke(t39026, NM(277), SITE(24811), nullptr, uint32_t(0)); });
Value q2_23254 = ({ const Value t39027[] = {get(world_22160, NM(516), SITE(24812)), Value(764.0), i_23236->v}; call(G.hash_268, undefined, t39027, uint32_t(3)); }); Value wall6_23255 = (less(q2_23254, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_23254, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t39029 = c2_22158->v; ({ const Value t39028 = f2380(wall6_23255, tone3_22259, z_23226, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186); set(t39029, NM(27), t39028, SITE(24813)); t39028; }); });
(void)({ const Value t39030 = c2_22158->v; invoke(t39030, NM(204), SITE(24814), nullptr, uint32_t(0)); });
if (less(get(L5_22216->v, NM(502), SITE(24815)), Value(0.1), 1)) {
{
(void)({ const Value t39031 = c2_22158->v; invoke(t39031, NM(119), SITE(24816), nullptr, uint32_t(0)); });
(void)({ const Value t39032 = c2_22158->v; ({ const Value t39033[] = {x12_23247, Value((y_23253 - H7_23252))}; invoke(t39032, NM(326), SITE(24817), t39033, uint32_t(2)); }); });
(void)({ const Value t39034 = c2_22158->v; ({ const Value t39035[] = {add(x12_23247, Value((W9_23251 * 0.5))), Value(((y_23253 - H7_23252) - (3.4 * m3_23232)))}; invoke(t39034, NM(276), SITE(24818), t39035, uint32_t(2)); }); });
(void)({ const Value t39036 = c2_22158->v; ({ const Value t39037[] = {add(x12_23247, Value(W9_23251)), Value((y_23253 - H7_23252))}; invoke(t39036, NM(276), SITE(24819), t39037, uint32_t(2)); }); });
(void)({ const Value t39038 = c2_22158->v; invoke(t39038, NM(277), SITE(24820), nullptr, uint32_t(0)); });
if (less(r4_23238, Value((p_23239 * 0.5)), 0)) {
{
(void)({ const Value t39039 = c2_22158->v; ({ const Value t39040[] = {add(x12_23247, Value((W9_23251 * 1.12))), Value((y_23253 - (H7_23252 * 0.8))), Value((W9_23251 * 1.28)), Value((H7_23252 * 0.3))}; invoke(t39039, NM(120), SITE(24821), t39040, uint32_t(4)); }); });
}
}
(void)({ Value t39049 = c2_22158->v; ({ const Value t39048 = (less(white2_22210->v, Value(0.3), 1) ? ({ const Value t39041[] = {({ const Value t39042[] = {f2611(z_23226, ({ const Value t39043[] = {get(L5_22216->v, NM(104), SITE(24822)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L5_22216->v, NM(502), SITE(24823))))))}; call(G.mixc3_2577, undefined, t39043, uint32_t(3)); }), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), get(L5_22216->v, NM(104), SITE(24824)), Value((0.3 * (1.0 - num(get(L5_22216->v, NM(502), SITE(24825))))))}; call(G.mixc3_2577, undefined, t39042, uint32_t(3)); })}; call(G.css2_2576, undefined, t39041, uint32_t(1)); }) : ({ const Value t39044[] = {({ const Value t39045[] = {f2611(z_23226, ({ const Value t39046 = L5_22216->v; ({ const Value t39047[] = {(less(q2_23254, Value(0.7), 0) ? G.ROOF2_2659 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t39046, NM(624), SITE(24826), t39047, uint32_t(1)); }); }), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), get(L5_22216->v, NM(104), SITE(24827)), Value((0.2 + (0.5 * (1.0 - num(get(L5_22216->v, NM(502), SITE(24828)))))))}; call(G.mixc3_2577, undefined, t39045, uint32_t(3)); })}; call(G.css2_2576, undefined, t39044, uint32_t(1)); })); set(t39049, NM(27), t39048, SITE(24829)); t39048; }); });
(void)({ const Value t39050 = c2_22158->v; invoke(t39050, NM(204), SITE(24830), nullptr, uint32_t(0)); });
(void)({ const Value t39051 = c2_22158->v; invoke(t39051, NM(119), SITE(24831), nullptr, uint32_t(0)); });
(void)({ const Value t39052 = c2_22158->v; ({ const Value t39053[] = {x12_23247, Value(y_23253)}; invoke(t39052, NM(326), SITE(24832), t39053, uint32_t(2)); }); });
(void)({ const Value t39054 = c2_22158->v; ({ const Value t39055[] = {x12_23247, Value((y_23253 - H7_23252))}; invoke(t39054, NM(276), SITE(24833), t39055, uint32_t(2)); }); });
(void)({ const Value t39056 = c2_22158->v; ({ const Value t39057[] = {add(x12_23247, Value((W9_23251 * 0.5))), Value(((y_23253 - H7_23252) - (3.4 * m3_23232)))}; invoke(t39056, NM(276), SITE(24834), t39057, uint32_t(2)); }); });
(void)({ const Value t39058 = c2_22158->v; ({ const Value t39059[] = {add(x12_23247, Value(W9_23251)), Value((y_23253 - H7_23252))}; invoke(t39058, NM(276), SITE(24835), t39059, uint32_t(2)); }); });
(void)({ const Value t39060 = c2_22158->v; ({ const Value t39061[] = {add(x12_23247, Value(W9_23251)), Value(y_23253)}; invoke(t39060, NM(276), SITE(24836), t39061, uint32_t(2)); }); });
}
}
(void)({ Value t39065 = c2_22158->v; ({ const Value t39064 = ({ const Value t39062[] = {({ const Value t39063[] = {line10_22255->v, get(L5_22216->v, NM(506), SITE(24837)), Value(f2609(z_23226, st6_22161, here3_22186))}; call(G.mixc3_2577, undefined, t39063, uint32_t(3)); }), Value(0.5)}; call(G.css2_2576, undefined, t39062, uint32_t(2)); }); set(t39065, NM(289), t39064, SITE(24838)); t39064; }); });
(void)({ const double t39066 = 0.8; set(c2_22158->v, NM(290), Value(t39066), SITE(24839)); t39066; });
(void)({ const Value t39067 = c2_22158->v; invoke(t39067, NM(291), SITE(24840), nullptr, uint32_t(0)); });
if (awake_23245) {
{
(void)({ Value t39070 = c2_22158->v; ({ const Value t39069 = ({ const Value t39068[] = {G.WARM11_2652, Value(on14_23244)}; call(G.css2_2576, undefined, t39068, uint32_t(2)); }); set(t39070, NM(27), t39069, SITE(24841)); t39069; }); });
(void)({ const Value t39071 = c2_22158->v; ({ const Value t39072[] = {add(x12_23247, Value((W9_23251 * 0.22))), Value((y_23253 - (H7_23252 * 0.62))), sz_23246, Value((num(sz_23246) * 1.1))}; invoke(t39071, NM(46), SITE(24842), t39072, uint32_t(4)); }); });
if (less(r4_23238, Value((p_23239 * 0.6)), 0)) {
(void)({ const Value t39073 = c2_22158->v; ({ const Value t39074[] = {add(x12_23247, Value((W9_23251 * 0.6))), Value((y_23253 - (H7_23252 * 0.62))), sz_23246, Value((num(sz_23246) * 1.1))}; invoke(t39073, NM(46), SITE(24843), t39074, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_23245) {
continue;
}
(void)({ Value t39077 = c2_22158->v; ({ const Value t39076 = ({ const Value t39075[] = {G.WARM11_2652, Value(on14_23244)}; call(G.css2_2576, undefined, t39075, uint32_t(2)); }); set(t39077, NM(27), t39076, SITE(24844)); t39076; }); });
Value y12_23248 = ({ Value t39081 = add(element(Y_22326->v, j_23240), Value(1.0)); add(t39081, Value(({ double t39080 = Jmin(14.0, (({ Value t39078 = element(B14_22327->v, j_23240); (num(t39078) - num(element(Y_22326->v, j_23240))); }) * 0.3)); (t39080 * num(({ const Value t39079[] = {get(world_22160, NM(516), SITE(24845)), Value(762.0), i_23236->v}; call(G.hash_268, undefined, t39079, uint32_t(3)); }))); }))); });
(void)({ const Value t39082 = c2_22158->v; ({ const Value t39083[] = {x12_23247, y12_23248, sz_23246, sz_23246}; invoke(t39082, NM(46), SITE(24846), t39083, uint32_t(4)); }); });
if (less(r4_23238, Value((p_23239 * 0.35)), 0)) {
(void)({ const Value t39084 = c2_22158->v; ({ const Value t39085[] = {add(x12_23247, Value((num(sz_23246) * 2.4))), add(y12_23248, Value(0.4)), sz_23246, sz_23246}; invoke(t39084, NM(46), SITE(24847), t39085, uint32_t(4)); }); });
}
if (less(r4_23238, Value((p_23239 * 0.15)), 0)) {
(void)({ const Value t39086 = c2_22158->v; ({ const Value t39087[] = {add(x12_23247, Value((num(sz_23246) * 6.0))), add(y12_23248, sz_23246), sz_23246, sz_23246}; invoke(t39086, NM(46), SITE(24848), t39087, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// along4 85341
Value f2476(Value a2_24017, Value b_24018, Value d_24019) { 
Value l_24020 = listed({a2_24017});
{ double i_24021 = (std::floor((num(a2_24017) / num(d_24019))) + 1.0);
for (; ({ double t41254 = (i_24021 * num(d_24019)); (t41254 < (num(b_24018) - 0.01)); }); (i_24021 = (i_24021 + 1.0))) {
if (({ double t41255 = (i_24021 * num(d_24019)); less(Value(t41255), add(a2_24017, Value(0.01)), 1); })) {
(void)({ const Value t41256 = l_24020; ({ const Value t41257[] = {Value((i_24021 * num(d_24019)))}; invoke(t41256, NM(2), SITE(26143), t41257, uint32_t(1)); }); });
}
} }
(void)({ const Value t41258 = l_24020; ({ const Value t41259[] = {b_24018}; invoke(t41258, NM(2), SITE(26144), t41259, uint32_t(1)); }); });
return l_24020;
}
Value w2476(const Call& c) { (void)c;  return Value(f2476(c[0], c[1], c[2])); }
// at19 85719
Value f2495(Value X_24122, Box* PX_22194, Value zf_24114, Box* PY_22195, Value world_22160, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Box* yh_22191, Box* H0_22188) { 
return listed({f2590(X_24122, ({ const Value t41581[] = {X_24122}; call(zf_24114, undefined, t41581, uint32_t(1)); }), carX_22189, s2_22181, f3_22179, dz_22171), Value(({ Value t41585 = ({ const Value t41582 = world_22160; ({ const Value t41583[] = {X_24122}; invoke(t41582, NM(42), SITE(26341), t41583, uint32_t(1)); }); }); f2591(t41585, ({ const Value t41584[] = {X_24122}; call(zf_24114, undefined, t41584, uint32_t(1)); }), yh_22191, H0_22188, f3_22179, dz_22171); }))});
}
// function 83032
Value w2675(const Call& c) { (void)c;   const Value R6_25039 = c.fn->held_()[0]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_25033 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_25036 = num(c.fn->held_()[4]); const double u2_25074 = num(c.fn->held_()[5]); const double q2_25075 = num(c.fn->held_()[6]);  Value k2_25089 = c[0]; Value way4_25090 = c[1]; 
return (truthy(f2670(k2_25089, R6_25039, land2_22176, n3_25033, f3_22179, i0_25036)) ? Value(1.0) : f2673(k2_25089, way4_25090, u2_25074, q2_25075));
}
// h4 88559
Value f2754(double q2_25558, Value K2_25535, Value o_25539) { Globals& G = *now_; 
return ({ const Value t44423[] = {get(get(K2_25535, NM(515), SITE(28165)), NM(516), SITE(28166)), Value((763.0 + q2_25558)), get(o_25539, NM(532), SITE(28167)), get(o_25539, NM(126), SITE(28168))}; call(G.hash_268, undefined, t44423, uint32_t(4)); });
}
// dim15 88559
Value f2755(Value q2_25559, Value css12_25541, Value mixc18_25542, Value K2_25535, Value o_25539, Value L5_25543) { 
return ({ const Value t44424[] = {({ const Value t44425[] = {({ const Value t44426 = K2_25535; ({ const Value t44427[] = {get(o_25539, NM(522), SITE(28169)), ({ const Value t44428 = L5_25543; ({ const Value t44429[] = {q2_25559}; invoke(t44428, NM(193), SITE(28170), t44429, uint32_t(1)); }); })}; invoke(t44426, NM(372), SITE(28171), t44427, uint32_t(2)); }); }), get(L5_25543, NM(104), SITE(28172)), Value((0.2 + (0.5 * (1.0 - num(get(L5_25543, NM(502), SITE(28173)))))))}; call(mixc18_25542, undefined, t44425, uint32_t(3)); })}; call(css12_25541, undefined, t44424, uint32_t(1)); });
}
Value w2755(const Call& c) { (void)c; const Value css12_25541 = c.fn->held_()[0]; const Value mixc18_25542 = c.fn->held_()[1]; const Value K2_25535 = c.fn->held_()[2]; const Value o_25539 = c.fn->held_()[3]; const Value L5_25543 = c.fn->held_()[4]; return Value(f2755(c[0], css12_25541, mixc18_25542, K2_25535, o_25539, L5_25543)); }
// rough 90229
Value f2786(Value a2_25697, Value i_25698, Value o_25673) { Globals& G = *now_; 
return add(a2_25697, Value((0.016 * (num(({ const Value t44749[] = {get(o_25673, NM(516), SITE(28410)), add(Value(20.0), i_25698)}; call(G.hash_268, undefined, t44749, uint32_t(2)); })) - 0.5))));
}
// function 90508
Value w2814(const Call& c) { (void)c;   const Value c2_25877 = c.fn->held_()[0];  Value p_25906 = c[0]; Value e_25907 = c[1]; 
return ({ const Value t45098 = c2_25877; const Value t45099 = element(t45098, (truthy(e_25907) ? TX(257) : TX(258))); ({ const Value t45100[] = {element(p_25906, 0.0), element(p_25906, 1.0)}; call(t45099, t45098, t45100, uint32_t(2)); }); });
}
// function 92306
Value w2883(const Call& c) { (void)c;   const Value W9_26402 = c.fn->held_()[0]; const Value H7_26403 = c.fn->held_()[1];  Value u_26424 = c[0]; 
return listed({listed({Value((num(W9_26402) * num(u_26424))), Value(0.0)}), listed({Value((num(W9_26402) * num(u_26424))), Value((num(H7_26403) * (0.9 + (0.1 * std::sin((M_PI * num(u_26424)))))))})});
}
// r 92381
Value w2888(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26457 = c.fn->held_()[0];  Value n3_26461 = c[0]; 
return ({ const Value t46207[] = {get(q2_26457, NM(516), SITE(29278)), n3_26461}; call(G.hash_268, undefined, t46207, uint32_t(2)); });
}
// function 97342
Value w2985(const Call& c) { (void)c;   const Value K2_27044 = c.fn->held_()[0];  Value X_27072 = c[0]; 
return listed({Value((num(X_27072) - num(get(K2_27044, NM(103), SITE(30134))))), Value((({ double t47638 = f2982(X_27072, K2_27044); (t47638 + f2980(X_27072, K2_27044)); }) - 1.5))});
}
// door5 99681
Value f3023(double a2_27341, Value P15_27317, Value mat5_27319, Value col_27324) { 
return ({ const Value t48275 = P15_27317; ({ const Value t48276[] = {Value(a2_27341), Value(0.0), Value(1.0), Value(2.1), ({ const Value t48277[] = {(f3020(col_27324) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_27319, undefined, t48277, uint32_t(1)); })}; invoke(t48275, NM(488), SITE(30473), t48276, uint32_t(5)); }); });
}
// function 101408
Value w3110(const Call& c) { (void)c;   const Value c2_27946 = c.fn->held_()[0]; const Value x_27941 = c.fn->held_()[1]; const double w_27943 = num(c.fn->held_()[2]); const Value y_27942 = c.fn->held_()[3]; const Value h4_27944 = c.fn->held_()[4]; const Value css12_27948 = c.fn->held_()[5]; const Value mixc18_27949 = c.fn->held_()[6]; const Value L5_27947 = c.fn->held_()[7]; const double hard_27961 = num(c.fn->held_()[8]); const double air_27951 = num(c.fn->held_()[9]);  Value d_27979 = c[0]; Value share9_27980 = c[1]; 
(void)({ const Value t49516 = c2_27946; invoke(t49516, NM(119), SITE(31266), nullptr, uint32_t(0)); });
(void)({ const Value t49517 = c2_27946; ({ const Value t49518[] = {Value((num(x_27941) - ((num(d_27979) * w_27943) * 0.02))), Value((num(y_27942) - (num(h4_27944) * 1.1)))}; invoke(t49517, NM(326), SITE(31267), t49518, uint32_t(2)); }); });
(void)({ const Value t49519 = c2_27946; ({ const Value t49520[] = {Value((num(x_27941) - ((num(d_27979) * w_27943) * 0.1))), Value((num(y_27942) - (num(h4_27944) * 0.6)))}; invoke(t49519, NM(276), SITE(31268), t49520, uint32_t(2)); }); });
(void)({ const Value t49521 = c2_27946; ({ const Value t49522[] = {Value((num(x_27941) - ((num(d_27979) * w_27943) * 0.04))), Value((num(y_27942) - (num(h4_27944) * 0.3)))}; invoke(t49521, NM(276), SITE(31269), t49522, uint32_t(2)); }); });
(void)({ const Value t49523 = c2_27946; ({ const Value t49524[] = {Value((num(x_27941) - ((num(d_27979) * w_27943) * 0.12))), add(y_27942, Value(2.0))}; invoke(t49523, NM(276), SITE(31270), t49524, uint32_t(2)); }); });
(void)({ const Value t49525 = c2_27946; ({ const Value t49526[] = {Value((num(x_27941) - (num(d_27979) * w_27943))), add(y_27942, Value(2.0))}; invoke(t49525, NM(276), SITE(31271), t49526, uint32_t(2)); }); });
(void)({ const Value t49527 = c2_27946; ({ const Value t49528[] = {Value((num(x_27941) - (num(d_27979) * w_27943))), Value((num(y_27942) - (num(h4_27944) * 1.1)))}; invoke(t49527, NM(276), SITE(31272), t49528, uint32_t(2)); }); });
(void)({ const Value t49529 = c2_27946; invoke(t49529, NM(277), SITE(31273), nullptr, uint32_t(0)); });
(void)({ const Value t49532 = ({ const Value t49530[] = {({ const Value t49531[] = {f3107(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc18_27949, L5_27947, air_27951), get(L5_27947, NM(104), SITE(31274)), Value(0.2)}; call(mixc18_27949, undefined, t49531, uint32_t(3)); }), Value((hard_27961 * num(share9_27980)))}; call(css12_27948, undefined, t49530, uint32_t(2)); }); set(c2_27946, NM(27), t49532, SITE(31275)); t49532; });
(void)({ const Value t49533 = c2_27946; invoke(t49533, NM(204), SITE(31276), nullptr, uint32_t(0)); });
return undefined;
}
// function 111555
Value w3313(const Call& c) { (void)c;   const Value dim15_29929 = c.fn->held_()[0]; const Value c2_29928 = c.fn->held_()[1];  Value p_29932 = c[0]; Value v_29933 = c[1]; Value t53644 = c[2]; if (t53644.undef()) t53644 = Value(true); Value s2_29934 = t53644; 
(void)({ const Value t53646 = ({ const Value t53645[] = {v_29933}; call(dim15_29929, undefined, t53645, uint32_t(1)); }); set(c2_29928, NM(27), t53646, SITE(33596)); t53646; });
(void)({ const Value t53647 = c2_29928; ({ const Value t53648[] = {p_29932}; invoke(t53647, NM(204), SITE(33597), t53648, uint32_t(1)); }); });
if (truthy(s2_29934)) {
(void)({ const Value t53649 = c2_29928; ({ const Value t53650[] = {p_29932}; invoke(t53649, NM(291), SITE(33598), t53650, uint32_t(1)); }); });
}
return undefined;
}
// t 117990
Value f3543(Value q2_31604, Value K2_31586) { 
return ({ const Value t57682 = K2_31586; ({ const Value t57683[] = {({ const Value t57684 = K2_31586; ({ const Value t57685[] = {({ const Value t57686 = get(K2_31586, NM(207), SITE(35944)); ({ const Value t57687[] = {q2_31604}; invoke(t57686, NM(193), SITE(35945), t57687, uint32_t(1)); }); }), get(get(K2_31586, NM(207), SITE(35946)), NM(104), SITE(35947)), Value(0.1)}; invoke(t57684, NM(480), SITE(35948), t57685, uint32_t(3)); }); })}; invoke(t57682, NM(479), SITE(35949), t57683, uint32_t(1)); }); });
}
// function 118612
Value w3600(const Call& c) { (void)c;   const Value q2_32026 = c.fn->held_()[0];  Value v_32037 = c[0]; Value i2_32038 = c[1]; 
return Value((num(add(v_32037, element(q2_32026, i2_32038))) / 2.0));
}
// function 118797
Value w3635(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t58978[] = {Value(0.014)}; call(G.space_3753, undefined, t58978, uint32_t(1)); });
}
// lockhouse 120685
Value f3703(Value K2_32790, Value B14_32791, Value look7_32792, Value P15_32793, Value warm16_32794, Value i_32795, Value WC2_32796) { Globals& G = *now_; 
const Value t60255 = K2_32790; needObject(t60255); Value c2_32797 = get(t60255, NM(186), SITE(37546)); Value L5_32798 = get(t60255, NM(207), SITE(37547)); const Value t60256 = WC2_32796; needObject(t60256); Value a2_32799 = get(t60256, NM(60), SITE(37548)); Value b_32800 = get(t60256, NM(129), SITE(37549)); Value m3_32801 = get(B14_32791, NM(302), SITE(37550)); Value n3_32802 = get(L5_32798, NM(65), SITE(37551)); Value state4_32803 = ({ const Value t60257[] = {K2_32790, i_32795}; call(G.doors2_3842, undefined, t60257, uint32_t(2)); }); double H7_32804 = 2.75;
for (Walk t60258(listed({add(a2_32799, Value(0.5)), Value((num(b_32800) - 0.5))})); t60258.next();) { Value x_32806 = t60258.now();
(void)({ const Value t60259 = B14_32791; ({ const Value t60260[] = {Value((num(x_32806) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t60261[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P15_32793, undefined, t60261, uint32_t(1)); })}; invoke(t60259, NM(120), SITE(37552), t60260, uint32_t(5)); }); });
}
(void)({ const Value t60262 = B14_32791; ({ const Value t60263[] = {listed({listed({add(a2_32799, Value(0.2)), Value(0.24)}), listed({a2_32799, Value(0.6)}), listed({a2_32799, Value(2.2)}), listed({add(a2_32799, Value(0.3)), Value((H7_32804 - 0.1))}), listed({Value((num(b_32800) - 0.3)), Value((H7_32804 - 0.1))}), listed({b_32800, Value(2.2)}), listed({b_32800, Value(0.6)}), listed({Value((num(b_32800) - 0.2)), Value(0.24)})}), ({ const Value t60264[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_32793, undefined, t60264, uint32_t(1)); })}; invoke(t60262, NM(509), SITE(37553), t60263, uint32_t(2)); }); });
(void)({ const Value t60265 = B14_32791; ({ const Value t60266[] = {a2_32799, Value(0.24), Value((num(b_32800) - num(a2_32799))), Value(0.4), ({ const Value t60267[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P15_32793, undefined, t60267, uint32_t(1)); }), Value(false)}; invoke(t60265, NM(120), SITE(37554), t60266, uint32_t(6)); }); });
(void)({ const Value t60268 = B14_32791; ({ const Value t60269[] = {add(a2_32799, Value(0.02)), Value(1.98), Value(((num(b_32800) - num(a2_32799)) - 0.04)), Value(0.13), ({ const Value t60270[] = {get(look7_32792, NM(417), SITE(37555))}; call(P15_32793, undefined, t60270, uint32_t(1)); }), Value(false)}; invoke(t60268, NM(120), SITE(37556), t60269, uint32_t(6)); }); });
(void)({ const Value t60271 = B14_32791; ({ const Value t60272[] = {({ const Value t60273 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t60274[] = {Value(function(w3704, "", 1, {a2_32799, b_32800, Value(H7_32804)}, 2))}; invoke(t60273, NM(16), SITE(37557), t60274, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t60271, NM(210), SITE(37558), t60272, uint32_t(3)); }); });
double N8_32805 = 11.0;
(void)({ const Value t60275[] = {B14_32791, P15_32793, ({ const Value t60276 = global(NM(122), SITE(37559)); ({ const Value t60277[] = {made(SHAPE(6), {Value(N8_32805)}), Value(function(w3705, "", 2, {Value(N8_32805), a2_32799, b_32800, Value(H7_32804)}, 2))}; invoke(t60276, NM(123), SITE(37560), t60277, uint32_t(2)); }); }), Value(0.62), ({ const Value t60278 = get(i_32795, NM(516), SITE(37561)); truthy(t60278) ? t60278 : Value(1.0); })}; call(G.sacks_3841, undefined, t60275, uint32_t(5)); });
for (Walk t60279(listed({listed({Value((num(get(WC2_32796, NM(1083), SITE(37562))) - 0.5)), Value(0.0)}), listed({add(get(WC2_32796, NM(1083), SITE(37563)), Value(1.6)), Value(1.0)})})); t60279.next();) { const Value t60280 = listOf(t60279.now()); Value x_32811 = element(t60280, 0.0); Value who3_32812 = element(t60280, 1.0);
{
const Value t60282 = listOf(({ const Value t60281[] = {add(x_32811, Value(0.5))}; call(state4_32803, undefined, t60281, uint32_t(1)); })); Value open11_32813 = element(t60282, 0.0); Value busy3_32814 = element(t60282, 1.0); double r4_32815 = 0.16;
(void)({ const Value t60283 = B14_32791; ({ const Value t60284[] = {f3706(0.1, 0.02, 2.24, x_32811, r4_32815), ({ const Value t60285[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P15_32793, undefined, t60285, uint32_t(1)); })}; invoke(t60283, NM(509), SITE(37564), t60284, uint32_t(2)); }); });
(void)({ const Value t60286 = B14_32791; ({ const Value t60287[] = {f3706(0.0, 0.06, 2.14, x_32811, r4_32815), (less(open11_32813, Value(0.02), 1) ? ({ const Value t60288 = K2_32790; ({ const Value t60289[] = {({ const Value t60290[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P15_32793, undefined, t60290, uint32_t(1)); }), G.WARM23_3836, Value(0.5)}; invoke(t60288, NM(480), SITE(37565), t60289, uint32_t(3)); }); }) : ({ const Value t60291[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P15_32793, undefined, t60291, uint32_t(1)); }))}; invoke(t60286, NM(509), SITE(37566), t60287, uint32_t(2)); }); });
if (less(open11_32813, Value(0.02), 1)) {
{
(void)({ const Value t60292 = B14_32791; ({ const Value t60293[] = {listed({listed({listed({add(x_32811, Value(0.16)), Value(0.5)}), listed({add(x_32811, Value(0.16)), Value(1.7)})}), listed({listed({add(x_32811, Value(0.84)), Value(0.5)}), listed({add(x_32811, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t60292, NM(210), SITE(37567), t60293, uint32_t(3)); }); });
(void)({ const Value t60294 = B14_32791; ({ const Value t60295[] = {add(x_32811, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t60296[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P15_32793, undefined, t60296, uint32_t(1)); }), Value(false)}; invoke(t60294, NM(120), SITE(37568), t60295, uint32_t(6)); }); });
}
}
double w_32817 = (1.0 - num(open11_32813));
if ((w_32817 > 0.03)) {
{
(void)({ const Value t60297 = B14_32791; ({ const Value t60298[] = {listed({listed({add(x_32811, open11_32813), Value(0.06)}), listed({add(x_32811, open11_32813), Value((2.14 - (less(open11_32813, Value(0.1), 0) ? r4_32815 : 0.0)))}), listed({add(add(x_32811, open11_32813), Value(Jmin(r4_32815, (w_32817 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_32811, Value(1.0))) - Jmin(r4_32815, (w_32817 * 0.4)))), Value(2.14)}), listed({add(x_32811, Value(1.0)), Value((2.14 - r4_32815))}), listed({add(x_32811, Value(1.0)), Value(0.06)})}), ({ const Value t60299[] = {(truthy(who3_32812) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P15_32793, undefined, t60299, uint32_t(1)); })}; invoke(t60297, NM(509), SITE(37569), t60298, uint32_t(2)); }); });
if ((w_32817 > 0.6)) {
{
Value X2_32824 = add(add(x_32811, open11_32813), Value((w_32817 / 2.0)));
(void)({ const Value t60300 = B14_32791; ({ const Value t60301[] = {X2_32824, Value(1.56), Value(0.15), ({ const Value t60302 = K2_32790; ({ const Value t60303[] = {({ const Value t60304 = K2_32790; ({ const Value t60305[] = {({ const Value t60306[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P15_32793, undefined, t60306, uint32_t(1)); }), G.WARM23_3836, Value((0.35 + (0.6 * num(n3_32802))))}; invoke(t60304, NM(480), SITE(37570), t60305, uint32_t(3)); }); })}; invoke(t60302, NM(479), SITE(37571), t60303, uint32_t(1)); }); })}; invoke(t60300, NM(349), SITE(37572), t60301, uint32_t(4)); }); });
(void)({ const Value t60307 = B14_32791; ({ const Value t60308[] = {X2_32824, Value(0.98), Value(0.075), ({ const Value t60309 = K2_32790; ({ const Value t60310[] = {G.WHITE23_3838, Value(0.9)}; invoke(t60309, NM(479), SITE(37573), t60310, uint32_t(2)); }); })}; invoke(t60307, NM(349), SITE(37574), t60308, uint32_t(4)); }); });
(void)({ const Value t60311 = B14_32791; ({ const Value t60312[] = {(truthy(who3_32812) ? listed({listed({X2_32824, Value(0.9)}), listed({Value((num(X2_32824) - 0.15)), Value(0.52)}), listed({add(X2_32824, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_32824) - 0.12)), Value(0.88)}), listed({add(X2_32824, Value(0.12)), Value(0.88)}), listed({add(X2_32824, Value(0.07)), Value(0.52)}), listed({Value((num(X2_32824) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t60311, NM(509), SITE(37575), t60312, uint32_t(3)); }); });
}
}
}
}
Value X_32818 = ({ const Value t60313 = B14_32791; ({ const Value t60314[] = {add(x_32811, Value(0.5))}; invoke(t60313, NM(481), SITE(37576), t60314, uint32_t(1)); }); }); Value Y_32819 = ({ const Value t60315 = B14_32791; ({ const Value t60316[] = {Value(2.34), x_32811}; invoke(t60315, NM(485), SITE(37577), t60316, uint32_t(2)); }); }); Value q2_32820 = (truthy(busy3_32814) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t60319 = ({ const Value t60317 = K2_32790; ({ const Value t60318[] = {q2_32820}; invoke(t60317, NM(479), SITE(37578), t60318, uint32_t(1)); }); }); set(c2_32797, NM(27), t60319, SITE(37579)); t60319; });
(void)({ const Value t60320 = c2_32797; ({ const Value t60321[] = {Value((num(X_32818) - (0.16 * num(m3_32801)))), Value((num(Y_32819) - (0.04 * num(m3_32801)))), Value((0.32 * num(m3_32801))), Value(Jmax(1.6, (0.07 * num(m3_32801))))}; invoke(t60320, NM(46), SITE(37580), t60321, uint32_t(4)); }); });
if (less(n3_32802, Value(0.02), 1)) {
(void)({ const Value t60322[] = {K2_32790, X_32818, Y_32819, Value((0.8 * num(m3_32801))), q2_32820, Value((0.32 * num(n3_32802)))}; call(G.glowAt_3840, undefined, t60322, uint32_t(6)); });
}
}
}
for (Walk t60323(listed({add(a2_32799, Value(0.34)), Value((num(b_32800) - 0.98))})); t60323.next();) { Value x_32825 = t60323.now();
{
(void)({ const Value t60324 = B14_32791; ({ const Value t60325[] = {x_32825, Value(1.14), Value(0.62), Value(0.62), ({ const Value t60326 = K2_32790; ({ const Value t60327[] = {({ const Value t60328 = K2_32790; ({ const Value t60329[] = {({ const Value t60330[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P15_32793, undefined, t60330, uint32_t(1)); }), G.WARM23_3836, Value((0.16 + (0.7 * num(n3_32802))))}; invoke(t60328, NM(480), SITE(37581), t60329, uint32_t(3)); }); })}; invoke(t60326, NM(479), SITE(37582), t60327, uint32_t(1)); }); })}; invoke(t60324, NM(120), SITE(37583), t60325, uint32_t(5)); }); });
(void)({ const Value t60331 = B14_32791; ({ const Value t60332[] = {listed({listed({listed({add(x_32825, Value(0.31)), Value(1.14)}), listed({add(x_32825, Value(0.31)), Value(1.76)})})})}; invoke(t60331, NM(210), SITE(37584), t60332, uint32_t(1)); }); });
if (less(n3_32802, Value(0.02), 1)) {
(void)({ const Value t60333[] = {K2_32790, ({ const Value t60334 = B14_32791; ({ const Value t60335[] = {add(x_32825, Value(0.31))}; invoke(t60334, NM(481), SITE(37585), t60335, uint32_t(1)); }); }), ({ const Value t60336 = B14_32791; ({ const Value t60337[] = {Value(1.45), x_32825}; invoke(t60336, NM(485), SITE(37586), t60337, uint32_t(2)); }); }), Value((1.5 * num(m3_32801))), G.WARM23_3836, Value((0.2 * num(n3_32802)))}; call(G.glowAt_3840, undefined, t60333, uint32_t(6)); });
}
}
}
(void)({ const Value t60338 = B14_32791; ({ const Value t60339[] = {Value((num(add(a2_32799, Value(((num(b_32800) - num(a2_32799)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t60340 = K2_32790; ({ const Value t60341[] = {({ const Value t60342[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P15_32793, undefined, t60342, uint32_t(1)); })}; invoke(t60340, NM(479), SITE(37587), t60341, uint32_t(1)); }); })}; invoke(t60338, NM(120), SITE(37588), t60339, uint32_t(5)); }); });
(void)({ const Value t60343 = B14_32791; ({ const Value t60344[] = {TX(2383), add(a2_32799, Value(((num(b_32800) - num(a2_32799)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t60345 = K2_32790; ({ const Value t60346[] = {({ const Value t60347 = K2_32790; ({ const Value t60348[] = {({ const Value t60349[] = {G.WHITE23_3838}; call(P15_32793, undefined, t60349, uint32_t(1)); }), G.COOL4_3837, Value(0.6)}; invoke(t60347, NM(480), SITE(37589), t60348, uint32_t(3)); }); }), Value(0.95)}; invoke(t60345, NM(479), SITE(37590), t60346, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t60343, NM(39), SITE(37591), t60344, uint32_t(7)); }); });
for (Walk t60350(listed({listed({add(b_32800, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_32800, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t60350.next();) { const Value t60351 = listOf(t60350.now()); Value x_32826 = element(t60351, 0.0); Value q2_32827 = element(t60351, 1.0);
(void)({ const Value t60352 = B14_32791; ({ const Value t60353[] = {listed({listed({Value((num(x_32826) - 0.11)), Value(0.0)}), listed({Value((num(x_32826) - 0.11)), Value(1.05)}), listed({Value((num(x_32826) - 0.05)), Value(1.18)}), listed({add(x_32826, Value(0.05)), Value(1.18)}), listed({add(x_32826, Value(0.11)), Value(1.05)}), listed({add(x_32826, Value(0.11)), Value(0.0)})}), ({ const Value t60354[] = {q2_32827}; call(P15_32793, undefined, t60354, uint32_t(1)); })}; invoke(t60352, NM(509), SITE(37592), t60353, uint32_t(2)); }); });
}
(void)({ const Value t60355 = B14_32791; ({ const Value t60356[] = {add(b_32800, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t60357[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P15_32793, undefined, t60357, uint32_t(1)); })}; invoke(t60355, NM(120), SITE(37593), t60356, uint32_t(5)); }); });
(void)({ const Value t60358 = B14_32791; ({ const Value t60359[] = {listed({listed({listed({add(b_32800, Value(0.87)), Value(1.0)}), listed({add(b_32800, Value(1.16)), Value(0.8)}), listed({add(b_32800, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_32801)))), Value(1.0), ({ const Value t60360[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P15_32793, undefined, t60360, uint32_t(1)); })}; invoke(t60358, NM(210), SITE(37594), t60359, uint32_t(4)); }); });
(void)({ const Value t60361 = B14_32791; ({ const Value t60362[] = {TX(2384), add(b_32800, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t60363 = K2_32790; ({ const Value t60364[] = {({ const Value t60365[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P15_32793, undefined, t60365, uint32_t(1)); })}; invoke(t60363, NM(479), SITE(37595), t60364, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t60361, NM(39), SITE(37596), t60362, uint32_t(7)); }); });
if (less(n3_32802, Value(0.01), 1)) {
(void)({ const Value t60366[] = {K2_32790, ({ const Value t60367 = B14_32791; ({ const Value t60368[] = {add(get(WC2_32796, NM(1083), SITE(37597)), Value(0.8))}; invoke(t60367, NM(481), SITE(37598), t60368, uint32_t(1)); }); }), ({ const Value t60369 = B14_32791; ({ const Value t60370[] = {Value(2.3), get(WC2_32796, NM(1083), SITE(37599))}; invoke(t60369, NM(485), SITE(37600), t60370, uint32_t(2)); }); }), Value((3.4 * num(m3_32801))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_32802)))}; call(G.glowAt_3840, undefined, t60366, uint32_t(6)); });
}
return undefined;
}
Value w3703(const Call& c) { (void)c;  return Value(f3703(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// rubble 121772
Value f3766(Value s2_33258, double flat__33259) { Globals& G = *now_; 
Value l_33260 = Value(array());
{ double i_33261 = 0.0;
for (; (i_33261 <= 7.0); (i_33261 = (i_33261 + 1.0))) {
{
double a2_33262 = (M_PI * (1.0 - (i_33261 / 7.0))); double r4_33263 = (0.74 + (0.36 * num(({ const Value t61256[] = {s2_33258, Value(i_33261), Value(3.0)}; call(G.hash_268, undefined, t61256, uint32_t(3)); }))));
(void)({ const Value t61257 = l_33260; ({ const Value t61258[] = {listed({Value(((std::cos(a2_33262) * r4_33263) * (0.8 + (0.4 * num(({ const Value t61259[] = {s2_33258, Value(20.0)}; call(G.hash_268, undefined, t61259, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_33262), 0.7) * r4_33263) * flat__33259)))})}; invoke(t61257, NM(2), SITE(38165), t61258, uint32_t(1)); }); });
}
} }
return l_33260;
}
// up6 123799
Value f3895(double d_34222, double H7_34167, Value a0_34190, Value b0_34191) { 
return Value(function(w3896, "", 1, {Value(d_34222), Value(H7_34167), a0_34190, b0_34191}, 2));
}
// lampfall 126246
Value f4022(Value K2_35236) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66324 = get(K2_35236, NM(619), SITE(40719)); element(t66324, get(K2_35236, NM(620), SITE(40720))); }), NM(1253), SITE(40721))) && !truthy(get(({ Value t66325 = get(K2_35236, NM(619), SITE(40722)); element(t66325, get(K2_35236, NM(622), SITE(40723))); }), NM(1253), SITE(40724))))) {
return undefined;
}
Value n3_35237 = ({ const Value t66326[] = {K2_35236}; call(G.eve3_3926, undefined, t66326, uint32_t(1)); });
if (less(n3_35237, Value(0.04), 0)) {
return undefined;
}
const Value t66327 = K2_35236; needObject(t66327); Value c2_35238 = get(t66327, NM(186), SITE(40725)); Value f3_35239 = get(t66327, NM(116), SITE(40726)); Value dz_35240 = get(t66327, NM(517), SITE(40727)); Value PX_35241 = get(t66327, NM(523), SITE(40728)); Value PY_35242 = get(t66327, NM(524), SITE(40729)); Value world_35243 = get(t66327, NM(515), SITE(40730)); Value sm_35244 = ({ const Value t66328[] = {get(K2_35236, NM(618), SITE(40731)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t66328, uint32_t(3)); });
(void)({ const Value t66329 = c2_35238; invoke(t66329, NM(35), SITE(40732), nullptr, uint32_t(0)); });
(void)({ const Value t66330 = TX(750); set(c2_35238, NM(468), t66330, SITE(40733)); t66330; });
for (Walk t66331(({ double t66332 = (num(get(K2_35236, NM(613), SITE(40734))) - 30.0); f796(world_35243, Value(t66332), add(get(K2_35236, NM(614), SITE(40735)), Value(30.0)), undefined); })); t66331.next();) { Value e_35245 = t66331.now();
{
Value q2_35246 = ({ const Value t66333 = world_35243; ({ const Value t66334[] = {get(e_35245, NM(103), SITE(40736))}; invoke(t66333, NM(661), SITE(40737), t66334, uint32_t(1)); }); }); Value edge8_35247 = (less(get(e_35245, NM(271), SITE(40738)), Value(0.0), 0) ? ({ const Value t66335[] = {q2_35246}; call(G.farOf_299, undefined, t66335, uint32_t(1)); }) : ({ const Value t66336[] = {q2_35246}; call(G.nearOf_298, undefined, t66336, uint32_t(1)); })); Value z_35248 = add(edge8_35247, Value(({ Value t66338 = get(e_35245, NM(271), SITE(40739)); (num(t66338) * (({ Value t66337 = get(G.MAST_1462, NM(270), SITE(40740)); (num(t66337) - num(get(G.MAST_1462, NM(442), SITE(40741)))); }) + 1.4)); }))); double m3_35249 = (num(f3_35239) / num(add(z_35248, dz_35240))); Value H7_35250 = ({ const Value t66339 = world_35243; ({ const Value t66340[] = {get(e_35245, NM(103), SITE(40742))}; invoke(t66339, NM(42), SITE(40743), t66340, uint32_t(1)); }); }); Value x_35251 = ({ const Value t66341[] = {get(e_35245, NM(103), SITE(40744)), z_35248}; call(PX_35241, undefined, t66341, uint32_t(2)); }); Value y_35252 = ({ const Value t66342[] = {H7_35250, z_35248}; call(PY_35242, undefined, t66342, uint32_t(2)); }); double R6_35253 = (10.0 * m3_35249); Value col_35254 = (truthy(get(e_35245, NM(559), SITE(40745))) ? G.PALE2_1466 : G.SODIUM_1465);
(void)({ const Value t66343 = c2_35238; invoke(t66343, NM(35), SITE(40746), nullptr, uint32_t(0)); });
(void)({ const Value t66344 = c2_35238; invoke(t66344, NM(119), SITE(40747), nullptr, uint32_t(0)); });
double a2_35256 = (std::floor(((num(get(e_35245, NM(103), SITE(40748))) - 20.0) / 10.0)) * 10.0);
{ double X_35262 = a2_35256;
for (; (X_35262 <= (a2_35256 + 50.0)); (void)(X_35262 = (X_35262 + 10.0))) {
(void)({ const Value t66346 = c2_35238; ({ const Value t66347[] = {({ const Value t66348[] = {Value(X_35262), ({ const Value t66349[] = {q2_35246}; call(G.farOf_299, undefined, t66349, uint32_t(1)); })}; call(PX_35241, undefined, t66348, uint32_t(2)); }), ({ const Value t66350[] = {({ const Value t66351 = world_35243; ({ const Value t66352[] = {Value(X_35262)}; invoke(t66351, NM(42), SITE(40749), t66352, uint32_t(1)); }); }), ({ const Value t66353[] = {q2_35246}; call(G.farOf_299, undefined, t66353, uint32_t(1)); })}; call(PY_35242, undefined, t66350, uint32_t(2)); })}; invoke(t66346, NM(276), SITE(40750), t66347, uint32_t(2)); }); });
} }
{ double X_35263 = (a2_35256 + 50.0);
for (; (X_35263 >= a2_35256); (void)(X_35263 = (X_35263 - 10.0))) {
(void)({ const Value t66355 = c2_35238; ({ const Value t66356[] = {({ const Value t66357[] = {Value(X_35263), ({ const Value t66358[] = {q2_35246}; call(G.nearOf_298, undefined, t66358, uint32_t(1)); })}; call(PX_35241, undefined, t66357, uint32_t(2)); }), ({ const Value t66359[] = {({ const Value t66360 = world_35243; ({ const Value t66361[] = {Value(X_35263)}; invoke(t66360, NM(42), SITE(40751), t66361, uint32_t(1)); }); }), ({ const Value t66362[] = {q2_35246}; call(G.nearOf_298, undefined, t66362, uint32_t(1)); })}; call(PY_35242, undefined, t66359, uint32_t(2)); })}; invoke(t66355, NM(276), SITE(40752), t66356, uint32_t(2)); }); });
} }
(void)({ const Value t66363 = c2_35238; invoke(t66363, NM(277), SITE(40753), nullptr, uint32_t(0)); });
(void)({ const Value t66364 = c2_35238; invoke(t66364, NM(121), SITE(40754), nullptr, uint32_t(0)); });
(void)({ double t66365 = (1.0 + (0.25 * num(sm_35244))); f4023(x_35251, y_35252, t66365, 0.42, (less(get(e_35245, NM(271), SITE(40755)), Value(0.0), 0) ? 0.34 : 0.2), c2_35238, K2_35236, R6_35253, col_35254, n3_35237); });
(void)({ const Value t66366 = c2_35238; invoke(t66366, NM(40), SITE(40756), nullptr, uint32_t(0)); });
if (less(get(e_35245, NM(271), SITE(40757)), Value(0.0), 0)) {
{
Value zw_35264 = add(edge8_35247, get(G.WALL_1463, NM(442), SITE(40758))); double mw_35265 = (num(f3_35239) / num(add(zw_35264, dz_35240))); Value up6_35266 = (truthy(({ const Value t66367[] = {world_35243, get(e_35245, NM(103), SITE(40761))}; call(G.noiseAt_1472, undefined, t66367, uint32_t(2)); })) ? get(G.WALL_1463, NM(1423), SITE(40759)) : get(G.WALL_1463, NM(227), SITE(40760)));
(void)({ const Value t66368 = c2_35238; invoke(t66368, NM(35), SITE(40762), nullptr, uint32_t(0)); });
(void)({ const Value t66369 = c2_35238; invoke(t66369, NM(119), SITE(40763), nullptr, uint32_t(0)); });
(void)({ const Value t66370 = c2_35238; ({ const Value t66371[] = {Value((num(({ const Value t66372[] = {get(e_35245, NM(103), SITE(40764)), zw_35264}; call(PX_35241, undefined, t66372, uint32_t(2)); })) - (12.0 * mw_35265))), ({ const Value t66373[] = {add(H7_35250, up6_35266), zw_35264}; call(PY_35242, undefined, t66373, uint32_t(2)); }), Value((24.0 * mw_35265)), Value((num(up6_35266) * mw_35265))}; invoke(t66370, NM(120), SITE(40765), t66371, uint32_t(4)); }); });
(void)({ const Value t66374 = c2_35238; invoke(t66374, NM(121), SITE(40766), nullptr, uint32_t(0)); });
(void)({ Value t66377 = ({ const Value t66375[] = {get(e_35245, NM(103), SITE(40767)), zw_35264}; call(PX_35241, undefined, t66375, uint32_t(2)); }); Value t66378 = ({ const Value t66376[] = {add(add(H7_35250, up6_35266), Value(1.0)), zw_35264}; call(PY_35242, undefined, t66376, uint32_t(2)); }); f4023(t66377, t66378, (0.9 + (0.2 * num(sm_35244))), 0.5, 0.5, c2_35238, K2_35236, R6_35253, col_35254, n3_35237); });
(void)({ const Value t66379 = c2_35238; invoke(t66379, NM(40), SITE(40768), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t66380 = c2_35238; invoke(t66380, NM(40), SITE(40769), nullptr, uint32_t(0)); });
return undefined;
}
// function 129441
Value w4056(const Call& c) { (void)c;     Value q2_35543 = c[0]; 
return ({ const Value t66944 = get(q2_35543, NM(1118), SITE(41058)); truthy(t66944) ? t66944 : Value(0.0); });
}
// V5 129965
Value f4131(Value x_36177, Value y_36178, Value sc_36102, Value side8_36105) { 
return ({ const Value t68002 = get(sc_36102, NM(104), SITE(41749)); ({ const Value t68003[] = {x_36177, y_36178, side8_36105}; invoke(t68002, NM(531), SITE(41750), t68003, uint32_t(3)); }); });
}
// soft9 130026
double f4134(Value A3_36192, Value i_36193, Value j_36194, Value N8_36111) { 
Value q2_36195 = element(A3_36192, i_36193); double v_36196 = ({ double t68005 = (0.5 * num(element(q2_36195, j_36194))); (t68005 + (0.25 * num(({ Value t68004 = element(q2_36195, (num(j_36194) - 1.0)); add(t68004, element(q2_36195, add(j_36194, Value(1.0)))); })))); });
if ((!truthy(i_36193) || equal(i_36193, Value((num(N8_36111) - 1.0))))) {
return v_36196;
}
Value a2_36197 = element(A3_36192, (num(i_36193) - 1.0)); Value b_36198 = element(A3_36192, add(i_36193, Value(1.0)));
return ({ double t68010 = ((0.5 * v_36196) + (0.0625 * num(({ Value t68008 = ({ Value t68007 = ({ Value t68006 = element(a2_36197, (num(j_36194) - 1.0)); add(t68006, element(a2_36197, add(j_36194, Value(1.0)))); }); add(t68007, element(b_36198, (num(j_36194) - 1.0))); }); add(t68008, element(b_36198, add(j_36194, Value(1.0)))); })))); (t68010 + (0.125 * num(({ Value t68009 = element(a2_36197, j_36194); add(t68009, element(b_36198, j_36194)); })))); });
}
// function 130113
Value w4161(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36257 = c.fn->held_()[0];  Value e_36287 = c[0]; 
return ({ const Value t68190[] = {sc_36257, get(e_36287, NM(1204), SITE(41954))}; call(G.G__4232, undefined, t68190, uint32_t(2)); });
}
// function 132397
Value w4409(const Call& c) { (void)c;     Value u_38135 = c[0]; 
return u_38135;
}
// x 134957
double f4479(double k_38707) { 
return ((0.13 * std::sin((k_38707 * 1.7))) - 0.05);
}
// function 135003
Value w4488(const Call& c) { (void)c;   const Value out10_38527 = c.fn->held_()[0];  Value i_38749 = c[0]; Value X_38750 = c[1]; 
if ((less(X_38750, Value(6.0), 0) && less(X_38750, Value((-8.0)), 1))) {
return undefined;
}
for (Walk t72059(listed({listed({Value((-3.7)), Value(1.0)}), listed({Value(0.0), Value(1.0)})})); t72059.next();) { const Value t72060 = listOf(t72059.now()); Value o_38751 = element(t72060, 0.0); Value g_38752 = element(t72060, 1.0);
{
Value c2_38753 = listed({Value(172.0), Value(172.0), Value(160.0)}); Value x_38754 = add(X_38750, Value(9.0));
(void)({ const Value t72061 = out10_38527; ({ const Value t72062[] = {made(SHAPE(682), {listed({listed({x_38754, Value((num(o_38751) - 0.09))}), listed({add(x_38754, Value(1.9)), Value((num(o_38751) - 0.09))}), listed({add(x_38754, Value(1.9)), add(o_38751, Value(0.09))}), listed({x_38754, add(o_38751, Value(0.09))})}), c2_38753})}; invoke(t72061, NM(2), SITE(44247), t72062, uint32_t(1)); }); });
(void)({ const Value t72063 = out10_38527; ({ const Value t72064[] = {made(SHAPE(682), {listed({listed({add(x_38754, Value(1.9)), Value((num(o_38751) - 0.32))}), listed({add(x_38754, Value(3.0)), o_38751}), listed({add(x_38754, Value(3.0)), o_38751}), listed({add(x_38754, Value(1.9)), add(o_38751, Value(0.32))})}), c2_38753})}; invoke(t72063, NM(2), SITE(44248), t72064, uint32_t(1)); }); });
(void)({ g_38752; undefined; });
}
}
return undefined;
}
// below4 135328
Value f4526(Value sc_38984, Value X_38985, Value o_38986, Value h4_38987, Value side8_38988) { Globals& G = *now_; 
if (truthy(({ const bool t72369 = (less(o_38986, Value(110.0), 0) || !equal(get(get(get(sc_38984, NM(4), SITE(44380)), NM(104), SITE(44381)), NM(80), SITE(44382)), TX(48))); t72369 ? Value(t72369) : get(get(sc_38984, NM(4), SITE(44383)), NM(457), SITE(44384)); }))) {
return h4_38987;
}
double k_38989 = ({ double t72374 = ({ Value t72372 = ({ const Value t72370[] = {get(sc_38984, NM(4), SITE(44385)), X_38985}; call(G.rimAt_4444, undefined, t72370, uint32_t(2)); }); (num(t72372) * num(({ const Value t72371[] = {o_38986, Value(110.0), Value(190.0)}; call(G.ease_267, undefined, t72371, uint32_t(3)); }))); }); (t72374 * (1.0 - num(({ const Value t72373[] = {get(sc_38984, NM(4), SITE(44386)), X_38985, side8_38988}; call(G.plateauAt_1487, undefined, t72373, uint32_t(3)); })))); });
return ((k_38989 > 0.0) ? ({ const Value t72375[] = {h4_38987, Value(Jmin(num(h4_38987), (num(({ const Value t72376 = get(sc_38984, NM(4), SITE(44387)); ({ const Value t72377[] = {X_38985}; invoke(t72376, NM(42), SITE(44388), t72377, uint32_t(1)); }); })) - 420.0))), Value(k_38989)}; call(G.mix3_265, undefined, t72375, uint32_t(3)); }) : h4_38987);
}
// temples 135391
Value f4535(Value sc_39071, Value L5_39072, double S03_39073, Value len3_39074, Value line10_39075, Value at19_39076) { Globals& G = *now_; 
Value w_39077 = get(sc_39071, NM(4), SITE(44452)); Value sd_39078 = get(w_39077, NM(516), SITE(44453)); Value snow2_39079 = get(sc_39071, NM(559), SITE(44454));
for (Walk t72496(listed({Value((-1.0)), Value(1.0)})); t72496.next();) { Value side8_39080 = t72496.now();
{ double i_39081 = std::floor(({ double t72498 = (S03_39073 - G.CELL15_4437); (t72498 / G.CELL15_4437); }));
for (; ({ double t72500 = ({ double t72499 = i_39081; (t72499 * G.CELL15_4437); }); less(Value(t72500), add(Value(S03_39073), len3_39074), 0); }); (i_39081 = (i_39081 + 1.0))) {
{
double n3_39082 = ({ double t72501 = i_39081; (t72501 + (less(side8_39080, Value(0.0), 1) ? 40009.0 : 0.0)); }); double X_39084 = ({ double t72503 = ({ double t72502 = (i_39081 + 0.1); (t72502 + (0.8 * num(f4536(1.0, undefined, sd_39078, n3_39082)))); }); (t72503 * G.CELL15_4437); });
if ((((((X_39084 < S03_39073) || less(Value(X_39084), add(Value(S03_39073), len3_39074), 3)) || less(f4536(0.0, undefined, sd_39078, n3_39082), Value(0.66), 1)) || less(({ const Value t72504[] = {w_39077, Value(X_39084)}; call(G.rimAt_4444, undefined, t72504, uint32_t(2)); }), Value(0.9), 0)) || less(({ const Value t72505[] = {w_39077, Value(X_39084), side8_39080}; call(G.plateauAt_1487, undefined, t72505, uint32_t(3)); }), Value(0.02), 1))) {
continue;
}
Value p_39085 = ({ const Value t72506[] = {Value(X_39084)}; call(line10_39075, undefined, t72506, uint32_t(1)); }); double o_39086 = (640.0 + (230.0 * num(f4536(2.0, undefined, sd_39078, n3_39082)))); double v_39087 = std::fabs(num(({ const Value t72507[] = {p_39085, Value((num(side8_39080) * o_39086))}; call(G.bow2_4173, undefined, t72507, uint32_t(2)); }))); double k_39088 = ((0.17 * v_39087) / 760.0); Value q__39089 = ({ Value t72514 = ({ Value t72510 = ({ Value t72509 = get(p_39085, NM(7), SITE(44455)); add(t72509, element(({ const Value t72508[] = {p_39085, Value((num(side8_39080) * v_39087))}; call(G.aside_4170, undefined, t72508, uint32_t(2)); }), 0.0)); }); add(t72510, get(sc_39071, NM(1860), SITE(44456))); }); f4527(sc_39071, t72514, ({ Value t72513 = ({ Value t72512 = get(p_39085, NM(522), SITE(44457)); add(t72512, element(({ const Value t72511[] = {p_39085, Value((num(side8_39080) * v_39087))}; call(G.aside_4170, undefined, t72511, uint32_t(2)); }), 1.0)); }); add(t72513, get(sc_39071, NM(1861), SITE(44458))); }), Value(X_39084), v_39087); }); Value H7_39090 = get(q__39089, NM(140), SITE(44459));
if (less(get(q__39089, NM(61), SITE(44460)), Value(0.9), 0)) {
continue;
}
bool pale2_39091 = less(f4536(3.0, undefined, sd_39078, n3_39082), Value(0.5), 0); double first4_39092 = (pale2_39091 ? 0.0 : 3.0); double top3_39093 = (pale2_39091 ? (2200.0 - (60.0 * num(f4536(4.0, undefined, sd_39078, n3_39082)))) : (1960.0 - (70.0 * num(f4536(4.0, undefined, sd_39078, n3_39082))))); double wide4_39094 = ((pale2_39091 ? 26.0 : 60.0) + (50.0 * num(f4536(5.0, undefined, sd_39078, n3_39082)))); double long4_39095 = (1.0 + (0.9 * num(f4536(6.0, undefined, sd_39078, n3_39082)))); double size2_39096 = (v_39087 / 760.0); double turn8_39097 = (num(f4536(7.0, undefined, sd_39078, n3_39082)) * 3.14); Value rings4_39098 = Value(array());
{ Box* j_39101 = box(Value(first4_39092));
for (bool t72515 = false;; t72515 = true) { if (t72515) { j_39101 = box(j_39101->v); (j_39101->v = Value((num(j_39101->v) + 1.0)));
 } if (!({ Value t72516 = j_39101->v; less(t72516, lengthOf(G.BEDS_4440, SITE(44461)), 0); })) break;
{
double h4_39102 = (equal(j_39101->v, Value(first4_39092)) ? top3_39093 : ({ double t72518 = (top3_39093 - (8.0 * (num(j_39101->v) - first4_39092))); Jmin(t72518, num(element(({ Value t72517 = G.BEDS_4440; element(t72517, j_39101->v); }), 0.0))); })); double out10_39103 = (wide4_39094 + (({ Value t72520 = element(({ Value t72519 = G.BEDS_4440; element(t72519, j_39101->v); }), 1.0); (num(t72520) - num(element(element(G.BEDS_4440, first4_39092), 1.0))); }) * 0.62));
(void)({ const Value t72521 = rings4_39098; ({ const Value t72522[] = {({ const Value t72523 = global(NM(122), SITE(44462)); ({ const Value t72524[] = {made(SHAPE(6), {Value(G.SIDES3_4438)}), Value(function(w4537, "", 2, {Value(out10_39103), Value(size2_39096), Value(long4_39095), H7_39090, Value(h4_39102), Value(k_39088), Value(turn8_39097), at19_39076, p_39085, side8_39080, Value(o_39086), sc_39071, Value(n3_39082), Value(reinterpret_cast<uint64_t>(j_39101), 0), sd_39078}, 2))}; invoke(t72523, NM(123), SITE(44463), t72524, uint32_t(2)); }); })}; invoke(t72521, NM(2), SITE(44464), t72522, uint32_t(1)); }); });
}
} }
{ double j_39114 = 0.0;
for (; ({ double t72526 = (j_39114 + 1.0); less(Value(t72526), lengthOf(rings4_39098, SITE(44465)), 0); }); (j_39114 = (j_39114 + 1.0))) {
{ double c2_39115 = 0.0;
for (; ({ double t72528 = c2_39115; (t72528 < G.SIDES3_4438); }); (c2_39115 = (c2_39115 + 1.0))) {
{
double e_39116 = ({ double t72529 = (c2_39115 + 1.0); Jmod(t72529, G.SIDES3_4438); }); double flat12_39117 = double(i32((j_39114 + first4_39092)) & i32(1.0)); Value q2_39118 = listed({listed({Value(j_39114), Value(c2_39115), Value(0.0)}), listed({Value(j_39114), Value(e_39116), Value(1.0)}), listed({Value((j_39114 + 1.0)), Value(e_39116), Value(1.0)}), listed({Value(j_39114), Value(c2_39115), Value(0.0)}), listed({Value((j_39114 + 1.0)), Value(e_39116), Value(1.0)}), listed({Value((j_39114 + 1.0)), Value(c2_39115), Value(0.0)})});
for (Walk t72530(q2_39118); t72530.next();) { const Value t72531 = listOf(t72530.now()); Value y_39119 = element(t72531, 0.0); Value x_39120 = element(t72531, 1.0); Value last4_39121 = element(t72531, 2.0);
{
Value g_39122 = element(element(rings4_39098, y_39119), x_39120); double s2_39123 = (0.76 + ({ double t72532 = (0.3 * num(get(g_39122, NM(174), SITE(44466)))); (t72532 / (std::fabs(num(get(g_39122, NM(174), SITE(44467)))) + 40.0)); }));
(void)({ const Value t72533 = L5_39072; ({ const Value t72534[] = {get(g_39122, NM(124), SITE(44468)), ({ const Value t72535[] = {sc_39071, Value((s2_39123 * num(get(g_39122, NM(129), SITE(44469))))), Value((truthy(flat12_39117) ? 0.8 : 0.15))}; call(G.grey_4446, undefined, t72535, uint32_t(3)); }), Value(6.0), (truthy(({ const Value t72536 = last4_39121; !truthy(t72536) ? t72536 : Value((e_39116 == 0.0)); })) ? add(get(g_39122, NM(4), SITE(44470)), Value(565.0)) : get(g_39122, NM(4), SITE(44471))), get(g_39122, NM(296), SITE(44472)), G.WHITE28_4447, Value((less(snow2_39079, Value(0.02), 1) ? (1.0 - (num(snow2_39079) * (truthy(flat12_39117) ? 0.62 : 0.2))) : 1.0))}; invoke(t72533, NM(691), SITE(44473), t72534, uint32_t(7)); }); });
}
}
}
} }
} }
}
} }
}
return undefined;
}
// bf 137934
double f4628(Value y_39784, Box* B14_39756, Value o_39771, Value r5_39765, Value rise_39772, Value back6_39773) { Globals& G = *now_; 
return ({ double t74132 = (num(B14_39756->v) - num(o_39771)); (t74132 + (num(({ const Value t74131[] = {Value(((num(y_39784) - num(get(r5_39765, NM(368), SITE(45860)))) / num(rise_39772)))}; call(G.clamp4_264, undefined, t74131, uint32_t(1)); })) * num(back6_39773))); });
}
Value w4628(const Call& c) { (void)c; Box* B14_39756 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_39771 = c.fn->held_()[1]; const Value r5_39765 = c.fn->held_()[2]; const Value rise_39772 = c.fn->held_()[3]; const Value back6_39773 = c.fn->held_()[4]; return Value(f4628(c[0], B14_39756, o_39771, r5_39765, rise_39772, back6_39773)); }
// function 138686
Value w4765(const Call& c) { (void)c;   const Value t_40545 = c.fn->held_()[0];  Value v_40557 = c[0]; Value k_40558 = c[1]; 
return Value(({ double t75053 = (num(v_40557) * 0.55); (t75053 + (num(element(get(t_40545, NM(1113), SITE(46606)), k_40558)) * 0.25)); }));
}
// function 138709
Value w4770(const Call& c) { (void)c;   const Value at19_40582 = c.fn->held_()[0]; const Value x_40577 = c.fn->held_()[1]; const Value q2_40576 = c.fn->held_()[2];  const Value t75090 = listOf(c[0]); Value b_40593 = element(t75090, 0.0); Value h4_40594 = element(t75090, 1.0); 
return ({ const Value t75091[] = {add(x_40577, get(q2_40576, NM(522), SITE(46664))), h4_40594, b_40593}; call(at19_40582, undefined, t75091, uint32_t(3)); });
}
// aside4 139499
Value f4806(Value c2_40841, Value V5_40842, Value F6_40843, Value week2_40844) { Globals& G = *now_; 
Value key7_40845 = add(F6_40843, week2_40844);
Value l_40846 = ({ const Value t75694 = G.kept13_4596; ({ const Value t75695[] = {key7_40845}; invoke(t75694, NM(75), SITE(47109), t75695, uint32_t(1)); }); });
if (!truthy(l_40846)) {
{
if (less(get(G.kept13_4596, NM(111), SITE(47110)), Value(6.0), 1)) {
(void)({ const Value t75696 = G.kept13_4596; invoke(t75696, NM(478), SITE(47111), nullptr, uint32_t(0)); });
}
(void)(l_40846 = Value(array()));
for (Walk t75697(f4795(made(SHAPE(718), {F6_40843}), week2_40844)); t75697.next();) { Value q2_40847 = t75697.now();
{
Value K2_40848 = ({ const Value t75698[] = {Value(std::floor(({ Value t75699 = add(get(q2_40847, NM(481), SITE(47112)), Value(5.0)); (num(t75699) / G.G13_4388); }))), Value((-1.0)), made(SHAPE(719), {Value(0.0)})}; construct(G.Kit_4398, t75698, uint32_t(3)); });
(void)({ const Value t75700 = q2_40847; ({ const Value t75701[] = {K2_40848, q2_40847}; invoke(t75700, NM(691), SITE(47113), t75701, uint32_t(2)); }); });
(void)({ const Value t75702 = get(K2_40848, NM(116), SITE(47114)); ({ const Value t75703[] = {Value(function(w4807, "", 2, {}, 2))}; invoke(t75702, NM(21), SITE(47115), t75703, uint32_t(1)); }); });
(void)({ const Value t75704 = l_40846; ({ const Value t75705[] = {made(SHAPE(720), {get(q2_40847, NM(481), SITE(47116)), get(q2_40847, NM(473), SITE(47117)), ({ const Value t75706 = get(K2_40848, NM(116), SITE(47118)); ({ const Value t75707[] = {Value(function(w4808, "", 2, {}, 2))}; invoke(t75706, NM(78), SITE(47119), t75707, uint32_t(1)); }); })})}; invoke(t75704, NM(2), SITE(47120), t75705, uint32_t(1)); }); });
}
}
(void)({ const Value t75708 = l_40846; ({ const Value t75709[] = {Value(function(w4809, "", 2, {}, 2))}; invoke(t75708, NM(78), SITE(47121), t75709, uint32_t(1)); }); });
(void)({ const Value t75710 = G.kept13_4596; ({ const Value t75711[] = {key7_40845, l_40846}; invoke(t75710, NM(76), SITE(47122), t75711, uint32_t(2)); }); });
}
}
for (Walk t75712(l_40846); t75712.next();) { Value q2_40855 = t75712.now();
{
Value x02_40856 = ({ const Value t75713 = V5_40842; ({ const Value t75714[] = {get(q2_40855, NM(481), SITE(47123))}; invoke(t75713, NM(481), SITE(47124), t75714, uint32_t(1)); }); });
if ((less(x02_40856, add(get(V5_40842, NM(526), SITE(47125)), Value(20.0)), 1) || less(x02_40856, Value(({ Value t75715 = get(V5_40842, NM(12), SITE(47126)); (num(t75715) - (9.0 * num(get(V5_40842, NM(302), SITE(47127))))); })), 0))) {
continue;
}

Value col_40860 = TX(2);
for (Walk t75716(get(q2_40855, NM(116), SITE(47128))); t75716.next();) { Value f3_40866 = t75716.now();
{
Value p_40867 = get(f3_40866, NM(124), SITE(47129)); Value k_40868 = ({ const Value t75717 = V5_40842; ({ const Value t75718[] = {get(f3_40866, NM(186), SITE(47130)), Value((less(get(q2_40855, NM(473), SITE(47131)), Value(8.0), 1) ? 0.12 : 0.0))}; invoke(t75717, NM(372), SITE(47132), t75718, uint32_t(2)); }); });
if (!equal(k_40868, col_40860)) {
{
if (truthy(col_40860)) {
(void)({ const Value t75719 = c2_40841; invoke(t75719, NM(204), SITE(47133), nullptr, uint32_t(0)); });
}
(void)({ const Value t75720 = (col_40860 = k_40868); set(c2_40841, NM(27), t75720, SITE(47134)); t75720; });
(void)({ const Value t75721 = c2_40841; invoke(t75721, NM(119), SITE(47135), nullptr, uint32_t(0)); });
}
}
if (truthy(get(f3_40866, NM(171), SITE(47136)))) {
{
double r4_40869 = ({ double t75724 = ({ double t75723 = (({ Value t75722 = element(element(p_40867, 1.0), 0.0); (num(t75722) - num(element(element(p_40867, 0.0), 0.0))); }) / 2.0); (t75723 * num(get(V5_40842, NM(302), SITE(47137)))); }); (t75724 * f4810(get(f3_40866, NM(473), SITE(47138)))); }); Value x_40870 = ({ double t75726 = (num(({ Value t75725 = element(element(p_40867, 0.0), 0.0); add(t75725, element(element(p_40867, 1.0), 0.0)); })) / 2.0); f4812(Value(t75726), get(f3_40866, NM(473), SITE(47139)), V5_40842, q2_40855); }); double y_40871 = ({ double t75728 = (num(({ Value t75727 = element(element(p_40867, 0.0), 1.0); add(t75727, element(element(p_40867, 2.0), 1.0)); })) / 2.0); f4811(Value(t75728), get(f3_40866, NM(473), SITE(47140)), V5_40842); });
(void)({ const Value t75729 = c2_40841; ({ const Value t75730[] = {add(x_40870, Value(r4_40869)), Value(y_40871)}; invoke(t75729, NM(326), SITE(47141), t75730, uint32_t(2)); }); });
(void)({ const Value t75731 = c2_40841; ({ const Value t75732[] = {x_40870, Value(y_40871), Value(r4_40869), Value(0.0), Value((M_PI * 2.0))}; invoke(t75731, NM(275), SITE(47142), t75732, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t75733 = p_40867; ({ const Value t75734[] = {Value(function(w4813, "", 2, {c2_40841, V5_40842, q2_40855}, 2))}; invoke(t75733, NM(21), SITE(47143), t75734, uint32_t(1)); }); });
(void)({ const Value t75735 = c2_40841; invoke(t75735, NM(277), SITE(47144), nullptr, uint32_t(0)); });
}
}
if (truthy(col_40860)) {
(void)({ const Value t75736 = c2_40841; invoke(t75736, NM(204), SITE(47145), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// box11 139847
Value f4859(double X0_41088, Value X1_41089, double o0_41090, Value o1_41091, double y02_41092, double y12_41093, Value c2_41094, double k_41095, Value L5_40944, Value out10_40945, Value cache2_40950, Value sc_40943, Value S03_40947) { Globals& G = *now_; if (missing(k_41095)) k_41095 = 3.0; 
double s2_41096 = ({ const double t76367 = Jsign(({ double t76366 = (num(add(Value(o0_41090), o1_41091)) / 2.0); (t76366 - G.MID3_4617); })); truthy(t76367) ? t76367 : 1.0; }); double i_41097 = ((s2_41096 > 0.0) ? Jmin(o0_41090, num(o1_41091)) : Jmax(o0_41090, num(o1_41091)));
(void)f4857(Value(X0_41088), Value(X0_41088), o0_41090, o1_41091, y02_41092, Value(y12_41093), f4854(c2_41094, 0.86), k_41095, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947);
(void)f4857(Value(X0_41088), X1_41089, i_41097, Value(i_41097), y02_41092, Value(y12_41093), f4854(c2_41094, 0.76), k_41095, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947);
(void)f4858(Value(X0_41088), X1_41089, o0_41090, o1_41091, Value(y12_41093), f4854(c2_41094, 1.05), k_41095, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947);
if ((y02_41092 > 1.7)) {
(void)f4858(Value(X0_41088), X1_41089, o0_41090, o1_41091, Value(y02_41092), f4854(c2_41094, 0.5), k_41095, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947);
}
return undefined;
}
// add11 144231
Value f5040(double i_42302, Value w_42303, Value d_42304, Value n3_42305, Value p_42306, Value more8_42307, double least_42308, Value one11_42217, Value D11_42205) { if (missing(more8_42307)) more8_42307 = one11_42217; if (missing(least_42308)) least_42308 = 0.16; 
if ((less(w_42303, Value(0.01), 0) || less(element(D11_42205, (i_42302 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_42309 = (f5028(Value(i_42302), p_42306, Value(least_42308), D11_42205) * num(w_42303));
if ((k_42309 < 0.01)) {
return undefined;
}
double x_42310 = (num(element(element(d_42304, 0.0), n3_42305)) * k_42309); double y_42311 = (num(element(element(d_42304, 1.0), n3_42305)) * k_42309); double z_42312 = (num(element(element(d_42304, 2.0), n3_42305)) * k_42309);
{ double e_42313 = 0.0;
for (; ({ double t78068 = e_42313; less(Value(t78068), lengthOf(more8_42307, SITE(48494)), 0); }); (e_42313 = (e_42313 + 1.0))) {
{
Value o_42314 = add(Value(i_42302), element(more8_42307, e_42313));
(void)({ const Value t78069 = D11_42205; const Value t78070 = o_42314; const Value t78071 = element(t78069, t78070); const Value t78072 = add(t78071, Value(x_42310)); put(t78069, t78070, t78072); t78072; });
(void)({ const Value t78073 = D11_42205; const Value t78074 = add(o_42314, Value(1.0)); const Value t78075 = element(t78073, t78074); const Value t78076 = add(t78075, Value(y_42311)); put(t78073, t78074, t78076); t78076; });
(void)({ const Value t78077 = D11_42205; const Value t78078 = add(o_42314, Value(2.0)); const Value t78079 = element(t78077, t78078); const Value t78080 = add(t78079, Value(z_42312)); put(t78077, t78078, t78080); t78080; });
}
} }
return undefined;
}
// function 144684
Value w5114(const Call& c) { (void)c;   const Value P05_42713 = c.fn->held_()[0];  Value a2_42724 = c[0]; Value i_42725 = c[1]; 
return Value(std::fabs((num(a2_42724) - num(element(P05_42713, i_42725)))));
}
// U2 144717
Value f5119(Value p_42767, double dir_42759, double r4_42758, double tw_42545, double kE_42547, double S44_42535, double sideY_42544, double th2_42546, double TT_42537) { 
return ({ double t79354 = (dir_42759 * num(element(p_42767, 0.0))); f5116(Value(t79354), element(p_42767, 1.0), Value(r4_42758), tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537); });
}
// pools3 147871
Value f5315(Value A3_43892, Value s2_43893, double from4_43894, double rain2_43895, Value L5_43896) { Globals& G = *now_; 
Value X_43897 = get(get(A3_43892, NM(4), SITE(49853)), NM(668), SITE(49854));
if (truthy(({ const Value t80446 = ({ const bool t80445 = !truthy(({ Value t80443; t80443 = ({ const Value t80444 = X_43897; if (t80444.none()) goto L80442; get(t80444, NM(1978), SITE(49855)); }); L80442: t80443; })); t80445 ? Value(t80445) : get(get(A3_43892, NM(4), SITE(49856)), NM(457), SITE(49857)); }); truthy(t80446) ? t80446 : get(A3_43892, NM(548), SITE(49858)); }))) {
return undefined;
}
Value l_43898 = ({ const Value t80447 = X_43897; ({ const Value t80448[] = {Value(from4_43894), add(s2_43893, Value(G.SEEN5_4894))}; invoke(t80447, NM(1978), SITE(49859), t80448, uint32_t(2)); }); }); Value f3_43899 = ({ const Value t80449 = X_43897; ({ const Value t80450[] = {Value(from4_43894), add(s2_43893, Value(G.SEEN5_4894))}; invoke(t80449, NM(1979), SITE(49860), t80450, uint32_t(2)); }); }); Value gl_43900 = get(A3_43892, NM(537), SITE(49861)); Value g_43901 = get(gl_43900, NM(127), SITE(49862)); Value T6_43902 = get(A3_43892, NM(1565), SITE(49863)); Value E2_43903 = get(A3_43892, NM(287), SITE(49864));
(void)({ const Value t80451 = l_43898; set(A3_43892, NM(1980), t80451, SITE(49865)); t80451; });
if ((!truthy(lengthOf(l_43898, SITE(49866))) && !truthy(lengthOf(f3_43899, SITE(49867))))) {
return undefined;
}
Box* n3_43904 = box(Value(0.0));


for (Walk t80452(l_43898); t80452.next();) { Value p_43934 = t80452.now();
{
Value L6_43935 = ({ Value t80453 = get(p_43934, NM(85), SITE(49868)); add(t80453, Value(G.MORE3_4898)); }); double m3_43936 = Jmax(1.0, std::ceil(({ double t80454 = (2.0 * num(L6_43935)); (t80454 / G.STEP13_4895); })));
if (({ Value t80456 = ({ Value t80455 = n3_43904->v; add(t80455, Value(((m3_43936 * 6.0) * G.V3_4897))); }); less(t80456, lengthOf(G.B13_4900, SITE(49869)), 1); })) {
break;
}
{ double i_43937 = 0.0;
for (; (i_43937 < m3_43936); (i_43937 = (i_43937 + 1.0))) {
{
double a2_43938 = ({ double t80459 = (num(get(p_43934, NM(103), SITE(49870))) - num(L6_43935)); (t80459 + (({ double t80458 = (2.0 * num(L6_43935)); (t80458 * i_43937); }) / m3_43936)); }); double b_43939 = ({ double t80461 = (num(get(p_43934, NM(103), SITE(49871))) - num(L6_43935)); (t80461 + (({ double t80460 = (2.0 * num(L6_43935)); (t80460 * (i_43937 + 1.0)); }) / m3_43936)); });
(void)({ Value t80467 = get(p_43934, NM(7), SITE(49872)); Value t80468 = ({ Value t80462 = get(p_43934, NM(4), SITE(49873)); add(t80462, Value(G.MORE3_4898)); }); Value t80469 = ({ const Value t80463 = get(A3_43892, NM(4), SITE(49874)); ({ const Value t80464[] = {Value(a2_43938)}; invoke(t80463, NM(42), SITE(49875), t80464, uint32_t(1)); }); }); Value t80470 = ({ const Value t80465 = get(A3_43892, NM(4), SITE(49876)); ({ const Value t80466[] = {Value(b_43939)}; invoke(t80465, NM(42), SITE(49877), t80466, uint32_t(1)); }); }); Value t80471 = get(p_43934, NM(460), SITE(49878)); Value t80472 = get(p_43934, NM(85), SITE(49879)); Value t80473 = get(p_43934, NM(516), SITE(49880)); Value t80474 = get(p_43934, NM(280), SITE(49881)); Value t80475 = get(p_43934, NM(280), SITE(49882)); Value t80476 = get(p_43934, NM(103), SITE(49883)); f5317(Value(a2_43938), Value(b_43939), t80467, t80468, t80469, t80470, t80471, t80472, t80473, t80474, t80475, t80476, get(p_43934, NM(129), SITE(49884)), T6_43902, E2_43903, n3_43904); });
}
} }
}
}
double low9_43907 = ((1.05 + ({ double t80477 = (1.1 * num(get(L5_43896, NM(502), SITE(49885)))); (t80477 * (1.0 - num(get(L5_43896, NM(502), SITE(49886))))); })) / 255.0);
(void)({ const Value t80478 = g_43901; ({ const Value t80479[] = {get(g_43901, NM(1981), SITE(49887))}; invoke(t80478, NM(1827), SITE(49888), t80479, uint32_t(1)); }); });
(void)({ const Value t80480 = g_43901; ({ const Value t80481[] = {Value((-1.0)), Value((-3.0))}; invoke(t80480, NM(1982), SITE(49889), t80481, uint32_t(2)); }); });
(void)({ const Value t80482 = g_43901; ({ const Value t80483[] = {Value(false)}; invoke(t80482, NM(1828), SITE(49890), t80483, uint32_t(1)); }); });
(void)({ const Value t80484 = gl_43900; ({ const Value t80485[] = {TX(2766), made(SHAPE(787), {({ const Value t80486[] = {Value((rain2_43895 * 1.6))}; call(G.clamp4_264, undefined, t80486, uint32_t(1)); }), Value((0.26 * num(get(L5_43896, NM(502), SITE(49891))))), listed({Value((num(element(get(L5_43896, NM(506), SITE(49892)), 0.0)) * low9_43907)), Value((num(element(get(L5_43896, NM(506), SITE(49893)), 1.0)) * low9_43907)), Value((num(element(get(L5_43896, NM(506), SITE(49894)), 2.0)) * low9_43907))})})}; invoke(t80484, NM(855), SITE(49895), t80485, uint32_t(2)); }); });
(void)({ const Value t80487 = gl_43900; ({ const Value t80488[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80487, NM(76), SITE(49896), t80488, uint32_t(2)); }); });
if (truthy(n3_43904->v)) {
(void)({ const Value t80489 = gl_43900; ({ const Value t80490[] = {TX(2766), G.B13_4900, n3_43904->v}; invoke(t80489, NM(779), SITE(49897), t80490, uint32_t(3)); }); });
}
(void)(n3_43904->v = Value(0.0));
for (Walk t80491(f3_43899); t80491.next();) { Value q2_43940 = t80491.now();
{
Value w_43941 = ({ const Value t80492 = get(A3_43892, NM(4), SITE(49898)); ({ const Value t80493[] = {get(q2_43940, NM(103), SITE(49899))}; invoke(t80492, NM(661), SITE(49900), t80493, uint32_t(1)); }); }); double r4_43942 = ({ double t80495 = G.OURS_289; (t80495 - num(({ const Value t80494[] = {w_43941}; call(G.nearOf_298, undefined, t80494, uint32_t(1)); }))); }); double left_43943 = ({ double t80497 = G.OURS_289; (t80497 - num(({ const Value t80496[] = {w_43941}; call(G.farOf_299, undefined, t80496, uint32_t(1)); }))); }); double mid6_43944 = ((r4_43942 + left_43943) / 2.0); double half6_43945 = (((r4_43942 - left_43943) / 2.0) + 12.0); double a0_43946 = Jmax(num(get(q2_43940, NM(123), SITE(49901))), from4_43894); double b0_43947 = ({ Value t80498 = get(q2_43940, NM(428), SITE(49902)); Jmin(num(t80498), num(add(s2_43893, Value(G.SEEN5_4894)))); }); double m3_43948 = Jmax(1.0, std::ceil(((b0_43947 - a0_43946) / 8.0)));
if (((b0_43947 <= a0_43946) || ({ Value t80500 = ({ Value t80499 = n3_43904->v; add(t80499, Value(((m3_43948 * 6.0) * G.V3_4897))); }); less(t80500, lengthOf(G.B13_4900, SITE(49903)), 1); }))) {
continue;
}
{ double i_43949 = 0.0;
for (; (i_43949 < m3_43948); (i_43949 = (i_43949 + 1.0))) {
{
Value a2_43950 = ({ const Value t80502[] = {Value(a0_43946), Value(b0_43947), Value((i_43949 / m3_43948))}; call(G.mix3_265, undefined, t80502, uint32_t(3)); }); Value b_43951 = ({ const Value t80503[] = {Value(a0_43946), Value(b0_43947), Value(((i_43949 + 1.0) / m3_43948))}; call(G.mix3_265, undefined, t80503, uint32_t(3)); });
(void)({ Value t80510 = get(q2_43940, NM(13), SITE(49904)); Value t80511 = get(q2_43940, NM(13), SITE(49905)); double t80512 = ({ Value t80506 = get(q2_43940, NM(13), SITE(49906)); (num(t80506) - num(({ const Value t80504 = get(A3_43892, NM(4), SITE(49907)); ({ const Value t80505[] = {a2_43950}; invoke(t80504, NM(42), SITE(49908), t80505, uint32_t(1)); }); }))); }); double t80513 = ({ Value t80509 = get(q2_43940, NM(13), SITE(49909)); (num(t80509) - num(({ const Value t80507 = get(A3_43892, NM(4), SITE(49910)); ({ const Value t80508[] = {b_43951}; invoke(t80507, NM(42), SITE(49911), t80508, uint32_t(1)); }); }))); }); double t80514 = (std::floor((num(get(q2_43940, NM(103), SITE(49912))) / 1000.0)) * 1000.0); f5317(a2_43950, b_43951, Value(mid6_43944), Value(half6_43945), t80510, t80511, Value(half6_43945), Value(1.0), Value((-1.0)), Value(t80512), Value(t80513), Value(t80514), G.NONE8_4899, T6_43902, E2_43903, n3_43904); });
}
} }
}
}
if (truthy(n3_43904->v)) {
{
(void)({ const Value t80515 = g_43901; ({ const Value t80516[] = {Value(true)}; invoke(t80515, NM(1828), SITE(49913), t80516, uint32_t(1)); }); });
(void)({ const Value t80517 = gl_43900; ({ const Value t80518[] = {TX(2766), G.B13_4900, n3_43904->v}; invoke(t80517, NM(779), SITE(49914), t80518, uint32_t(3)); }); });
}
}
(void)({ const Value t80519 = g_43901; ({ const Value t80520[] = {get(g_43901, NM(1981), SITE(49915))}; invoke(t80519, NM(1984), SITE(49916), t80520, uint32_t(1)); }); });
(void)({ const Value t80521 = g_43901; ({ const Value t80522[] = {Value(true)}; invoke(t80521, NM(1828), SITE(49917), t80522, uint32_t(1)); }); });
return undefined;
}
// table11 155974
Value w5394(const Call& c) { (void)c;     Value t_44613 = c[0]; Value r4_44614 = restArgs(c, 1); 
Value s2_44615 = ({ const Value t82092 = r4_44614; ({ const Value t82093[] = {TX(2)}; invoke(t82092, NM(17), SITE(51052), t82093, uint32_t(1)); }); });
return (truthy(s2_44615) ? glue({TX(2858), t_44613, TX(2859), s2_44615, TX(2860)}) : TX(2));
}
// rub 156915
Value f5444(Value o_44895, Value foe_44896, double x_44897) { Globals& G = *now_; 
if ((({ Value t82586 = get(o_44895, NM(2034), SITE(51352)); equal(t82586, ({ 0.0; undefined; })); }) || less(get(o_44895, NM(507), SITE(51353)), Value(0.0), 1))) {
return undefined;
}
if ((!equal(get(o_44895, NM(2043), SITE(51354)), foe_44896) || (({ Value t82587 = G.T4_5211; (num(t82587) - num(get(o_44895, NM(2044), SITE(51355)))); }) > 5.0))) {
{
(void)({ const Value t82588 = foe_44896; set(o_44895, NM(2043), t82588, SITE(51356)); t82588; });
(void)({ const double t82589 = 0.0; set(o_44895, NM(2045), Value(t82589), SITE(51357)); t82589; });
}
}
(void)({ const Value t82590 = G.T4_5211; set(o_44895, NM(2044), t82590, SITE(51358)); t82590; });
(void)(x_44897 = ({ double t82591 = x_44897; Jmin(t82591, (3.0 - num(get(o_44895, NM(2045), SITE(51359))))); }));
if ((x_44897 > 0.0)) {
{
(void)({ const Value t82592 = o_44895; const Value t82594 = get(t82592, NM(2045), SITE(51360)); const Value t82595 = add(t82594, Value(x_44897)); set(t82592, NM(2045), t82595, SITE(51361)); t82595; });
(void)({ const double t82597 = Jmax(0.0, ({ Value t82596 = get(o_44895, NM(2034), SITE(51362)); (num(t82596) - x_44897); })); set(o_44895, NM(2034), Value(t82597), SITE(51363)); t82597; });
}
}
return undefined;
}
// cheese2 172969
Value f5681(Value s2_46108, Value x_46109, Value D11_46055) { 
Value r4_46110 = get(get(x_46109, NM(116), SITE(53712)), NM(90), SITE(53713));
(void)({ const double t85119 = 0.0; set(get(x_46109, NM(116), SITE(53714)), NM(2225), Value(t85119), SITE(53715)); t85119; });
if (equal(r4_46110, ({ 0.0; undefined; }))) {
(void)({ const Value t85120 = D11_46055; ({ const Value t85121[] = {s2_46108, TX(3253)}; invoke(t85120, NM(717), SITE(53716), t85121, uint32_t(2)); }); });
} else {
if (less(r4_46110, Value(0.0), 1)) {
{
(void)({ const Value t85122 = D11_46055; ({ const Value t85123[] = {s2_46108, TX(3254), TX(3255)}; invoke(t85122, NM(1152), SITE(53717), t85123, uint32_t(3)); }); });
(void)({ const Value t85124 = D11_46055; ({ const Value t85125[] = {s2_46108, TX(3256), TX(3062)}; invoke(t85124, NM(717), SITE(53718), t85125, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t85126 = D11_46055; ({ const Value t85127[] = {s2_46108, Value((-18.0)), TX(3051)}; invoke(t85126, NM(1085), SITE(53719), t85127, uint32_t(3)); }); });
(void)({ const Value t85128 = D11_46055; ({ const Value t85129[] = {s2_46108, TX(3257), TX(3031)}; invoke(t85128, NM(717), SITE(53720), t85129, uint32_t(3)); }); });
}
}
}
return undefined;
}
// may 173113
Value f5720(Value s2_46242, Value c2_46243, Value D11_46197, Value stamp3_46200, Value ready7_46210) { Globals& G = *now_; 
return (!truthy(c2_46243) ? TX(3285) : (!truthy(({ const Value t85330 = D11_46197; ({ const Value t85331[] = {get(c2_46243, NM(532), SITE(53949))}; invoke(t85330, NM(2247), SITE(53950), t85331, uint32_t(1)); }); })) ? TX(3286) : (!truthy(({ Value t85329 = G.SPEED3_5718; element(t85329, ({ const Value t85328[] = {get(c2_46243, NM(532), SITE(53948))}; call(G.bodyOf_127, undefined, t85328, uint32_t(1)); })); })) ? TX(3287) : (({ Value t85327 = get(c2_46243, NM(143), SITE(53947)); less(t85327, ({ const Value t85326[] = {s2_46242}; call(stamp3_46200, undefined, t85326, uint32_t(1)); }), 1); }) ? TX(3141) : (truthy(get(c2_46243, NM(2148), SITE(53946))) ? TX(3288) : (truthy(get(c2_46243, NM(2161), SITE(53945))) ? TX(3289) : (less(get(c2_46243, NM(1628), SITE(53944)), Value(800.0), 0) ? TX(3290) : (!truthy(({ const Value t85325[] = {s2_46242, c2_46243}; call(ready7_46210, undefined, t85325, uint32_t(2)); })) ? TX(3220) : (((less(get(c2_46243, NM(2001), SITE(53941)), Value(16.0), 0) || less(get(c2_46243, NM(2008), SITE(53942)), Value(16.0), 0)) || less(get(c2_46243, NM(2152), SITE(53943)), Value(10.0), 0)) ? TX(3291) : (less(get(get(c2_46243, NM(1845), SITE(53939)), NM(12), SITE(53940)), Value(12.0), 2) ? TX(3292) : TX(2)))))))))));
}
Value w5720(const Call& c) { (void)c; const Value D11_46197 = c.fn->held_()[0]; const Value stamp3_46200 = c.fn->held_()[1]; const Value ready7_46210 = c.fn->held_()[2]; return Value(f5720(c[0], c[1], D11_46197, stamp3_46200, ready7_46210)); }
// function 173153
Value w5737(const Call& c) { (void)c;   const Value land2_46281 = c.fn->held_()[0];  Value c2_46289 = c[0]; 
return Value(equal(get(c2_46289, NM(104), SITE(54032)), land2_46281));
}
// within4 174078
Value f5826(Value l_46624, double most2_46625) { 
Value c2_46626 = get(l_46624, NM(1146), SITE(55026));
while ((((f5778(c2_46626) * 1.06) > most2_46625) && less(get(c2_46626, NM(6), SITE(55027)), Value(40.0), 1))) {
(void)({ const Value t86567 = c2_46626; const Value t86569 = get(t86567, NM(6), SITE(55028)); const double t86570 = (num(t86569) - 4.0); set(t86567, NM(6), Value(t86570), SITE(55029)); t86570; });
}
while ((((f5778(c2_46626) * 1.06) > most2_46625) && less(get(c2_46626, NM(2008), SITE(55030)), Value(30.0), 1))) {
(void)({ const Value t86571 = c2_46626; const Value t86573 = get(t86571, NM(2008), SITE(55031)); const double t86574 = (num(t86573) - 4.0); set(t86571, NM(2008), Value(t86574), SITE(55032)); t86574; });
}
while ((((f5778(c2_46626) * 1.06) > most2_46625) && less(get(c2_46626, NM(2001), SITE(55033)), Value(30.0), 1))) {
(void)({ const Value t86575 = c2_46626; const Value t86577 = get(t86575, NM(2001), SITE(55034)); const double t86578 = (num(t86577) - 4.0); set(t86575, NM(2001), Value(t86578), SITE(55035)); t86578; });
}
(void)({ const double t86579 = Jmin(num(get(l_46624, NM(751), SITE(55036))), most2_46625); set(l_46624, NM(751), Value(t86579), SITE(55037)); t86579; });
return l_46624;
}
// function 174135
Value w5837(const Call& c) { (void)c;   Box* i_46650 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_46652 = c[0]; 
return Value(({ Value t86697 = get(get(l_46652, NM(1146), SITE(55141)), NM(532), SITE(55142)); equal(t86697, i_46650->v); }));
}
// function 174216
Value w5850(const Call& c) { (void)c;   const Value s2_46690 = c.fn->held_()[0];  Value n3_46696 = c[0]; 
return Value((!truthy(({ Value t86781 = get(s2_46690, NM(2158), SITE(55214)); element(t86781, add(TX(3059), n3_46696)); })) && !truthy(({ const Value t86782 = get(s2_46690, NM(2160), SITE(55215)); ({ const Value t86783[] = {Value(function(w5851, "", 1, {n3_46696}, 2))}; invoke(t86782, NM(73), SITE(55216), t86783, uint32_t(1)); }); }))));
}
// function 175537
Value w5908(const Call& c) { (void)c;   const Value car3_46895 = c.fn->held_()[0];  Value q2_46900 = c[0]; 
return Value(({ Value t87559 = get(q2_46900, NM(80), SITE(55975)); equal(t87559, get(car3_46895, NM(80), SITE(55976))); }));
}
// function 176237
Value w5963(const Call& c) { Globals& G = *now_; (void)c;     Value l_47129 = c[0]; 
return Value(!truthy(({ const Value t88693 = G.GONE2_5139; ({ const Value t88694[] = {get(get(l_47129, NM(1146), SITE(57195)), NM(532), SITE(57196))}; invoke(t88693, NM(84), SITE(57197), t88694, uint32_t(1)); }); })));
}
// function 176294
Value w5983(const Call& c) { (void)c;     Value x_47174 = c[0]; Value y_47175 = c[1]; 
return Value(({ const double t88930 = ({ bool t88928 = !!truthy(get(x_47174, NM(442), SITE(57389))); (double(t88928) - double(!!truthy(get(y_47175, NM(442), SITE(57390))))); }); truthy(t88930) ? t88930 : ({ Value t88929 = get(y_47175, NM(2404), SITE(57391)); (num(t88929) - num(get(x_47174, NM(2404), SITE(57392)))); }); }));
}
// function 177514
Value w6086(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47504 = c[0]; 
return ({ const Value t89694[] = {p2_47504, Value(0.14), TX(1866)}; call(G.spanner_2461, undefined, t89694, uint32_t(3)); });
}
// function 178022
Value w6111(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47613 = c[0]; 
return ({ const Value t89921 = p2_47613; ({ const Value t89922[] = {get(G.FIRES_2444, NM(2422), SITE(58091)), Value(0.42), Value(0.9), Value(0.045), TX(4221)}; invoke(t89921, NM(174), SITE(58092), t89922, uint32_t(5)); }); });
}
// at19 178733
Value f6166(Value id_47844, Value P15_47788) { 
return element(get(P15_47788, NM(81), SITE(58342)), id_47844);
}
// act3 179298
Value f6227(Value id_48033, Value c2_48034, Value ACTS3_48035) { Globals& G = *now_; 
Value G23_48036 = get(c2_48034, NM(678), SITE(58578));
if (truthy(get(G23_48036, NM(589), SITE(58579)))) {
return null;
}
if (!truthy(({ const Value t90834[] = {G23_48036}; call(G.fits_6103, undefined, t90834, uint32_t(1)); }))) {
return f6117(id_48033, c2_48034, ACTS3_48035);
}
Value up6_48037 = ({ const Value t90835[] = {G23_48036}; call(G.raised_6136, undefined, t90835, uint32_t(1)); }); Value on__48038 = ({ Obj* t90836 = object(2); copyInto(t90836, c2_48034); t90836->put(NM(678), up6_48037); Value{t90836}; });
if ((equal(id_48033, TX(3006)) || equal(id_48033, TX(3007)))) {
return f6216(c2_48034, id_48033);
}
if ((equal(id_48033, TX(1566)) || equal(id_48033, TX(3020)))) {
return (truthy(get(G23_48036, NM(1934), SITE(58580))) ? ({ const Value t90837[] = {({ const Value t90838 = ACTS3_48035; const Value t90839 = element(t90838, id_48033); ({ const Value t90840[] = {({ Obj* t90841 = object(2); copyInto(t90841, c2_48034); t90841->put(NM(425), TX(3161)); Value{t90841}; })}; call(t90839, t90838, t90840, uint32_t(1)); }); })}; call(G.mine4_6137, undefined, t90837, uint32_t(1)); }) : ({ const Value t90842 = (equal(id_48033, TX(1566)) ? G.engine2_8379 : G.swap2_8380); ({ const Value t90843[] = {c2_48034}; call(t90842, undefined, t90843, uint32_t(1)); }); }));
}
if (equal(id_48033, TX(4240))) {
{
Value a2_48039 = ({ const Value t90844[] = {({ const Value t90845 = ACTS3_48035; ({ const Value t90846[] = {({ Obj* t90847 = object(3); copyInto(t90847, c2_48034); t90847->put(NM(425), TX(3161)); t90847->put(NM(678), ({ Obj* t90848 = object(2); copyInto(t90848, G23_48036); t90848->put(NM(2419), ({ Value t90849 = get(G23_48036, NM(2419), SITE(58581)); add(t90849, Value(G.DECK3_6094)); })); Value{t90848}; })); Value{t90847}; })}; invoke(t90845, NM(2430), SITE(58582), t90846, uint32_t(1)); }); })}; call(G.mine4_6137, undefined, t90844, uint32_t(1)); });
return a2_48039;
}
}
if (equal(id_48033, TX(4241))) {
return ({ const Value t90850[] = {({ const Value t90851 = ACTS3_48035; ({ const Value t90852[] = {({ Obj* t90853 = object(2); copyInto(t90853, c2_48034); t90853->put(NM(425), TX(3161)); Value{t90853}; })}; invoke(t90851, NM(313), SITE(58583), t90852, uint32_t(1)); }); })}; call(G.mine4_6137, undefined, t90850, uint32_t(1)); });
}
if ((equal(id_48033, TX(3303)) || equal(id_48033, TX(4395)))) {
return ({ const Value t90854[] = {({ const Value t90855 = ACTS3_48035; const Value t90856 = element(t90855, id_48033); ({ const Value t90857[] = {({ Obj* t90858 = object(3); copyInto(t90858, c2_48034); t90858->put(NM(425), TX(3161)); t90858->put(NM(145), Value(0.6)); Value{t90858}; })}; call(t90856, t90855, t90857, uint32_t(1)); }); }), made(SHAPE(1033), {Value(0.5)})}; call(G.mine4_6137, undefined, t90854, uint32_t(2)); });
}
if (equal(id_48033, TX(916))) {
{
double h4_48040 = 0.45; Value a2_48041 = ({ const Value t90859 = ACTS3_48035; ({ const Value t90860[] = {({ Obj* t90861 = object(2); copyInto(t90861, c2_48034); t90861->put(NM(678), ({ Obj* t90862 = object(2); copyInto(t90862, G23_48036); t90862->put(NM(813), add(get(G23_48036, NM(813), SITE(58584)), Value(h4_48040))); Value{t90862}; })); Value{t90861}; })}; invoke(t90859, NM(906), SITE(58585), t90860, uint32_t(1)); }); });
return ({ Obj* t90863 = object(2); copyInto(t90863, a2_48041); t90863->put(NM(81), Value(function(w6228, "at", 1, {a2_48041, Value(h4_48040)}, 2))); Value{t90863}; });
}
}
return (truthy(element(ACTS3_48035, id_48033)) ? ({ const Value t90864 = ACTS3_48035; const Value t90865 = element(t90864, id_48033); ({ const Value t90866[] = {on__48038}; call(t90865, t90864, t90866, uint32_t(1)); }); }) : null);
}
Value w6227(const Call& c) { (void)c;  return Value(f6227(c[0], c[1], c[2])); }
// function 179689
Value w6253(const Call& c) { (void)c;   const Value dim15_48076 = c.fn->held_()[0];  Value p2_48147 = c[0]; 
(void)({ const Value t91196 = p2_48147; ({ const Value t91197[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t91196, NM(239), SITE(58784), t91197, uint32_t(3)); }); });
(void)({ const Value t91198 = p2_48147; ({ const Value t91199[] = {TX(4431), ({ const Value t91200 = p2_48147; ({ const Value t91201[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t91202[] = {TX(4432)}; call(dim15_48076, undefined, t91202, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t91203[] = {TX(4433)}; call(dim15_48076, undefined, t91203, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t91204[] = {TX(4291)}; call(dim15_48076, undefined, t91204, uint32_t(1)); })})}; invoke(t91200, NM(127), SITE(58785), t91201, uint32_t(7)); }); })}; invoke(t91198, NM(473), SITE(58786), t91199, uint32_t(2)); }); });
(void)({ const Value t91205 = p2_48147; ({ const Value t91206[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t91207[] = {TX(1902)}; call(dim15_48076, undefined, t91207, uint32_t(1)); })}; invoke(t91205, NM(61), SITE(58787), t91206, uint32_t(5)); }); });
return undefined;
}
// function 179706
Value w6255(const Call& c) { (void)c;   const double W9_48088 = num(c.fn->held_()[0]); const Value dim15_48076 = c.fn->held_()[1]; const Value D11_48074 = c.fn->held_()[2];  Value p2_48155 = c[0]; 
(void)({ const Value t91225 = p2_48155; ({ const Value t91226[] = {Value((-0.7)), Value(0.0), Value((W9_48088 + 1.4)), Value(2.62), ({ const Value t91227[] = {get(D11_48074, NM(568), SITE(58792))}; call(dim15_48076, undefined, t91227, uint32_t(1)); })}; invoke(t91225, NM(61), SITE(58793), t91226, uint32_t(5)); }); });
(void)({ const Value t91228 = p2_48155; ({ const Value t91229[] = {Value((-0.8)), Value(2.62), Value((W9_48088 + 1.6)), Value(0.14), ({ const Value t91230[] = {TX(4436)}; call(dim15_48076, undefined, t91230, uint32_t(1)); })}; invoke(t91228, NM(61), SITE(58794), t91229, uint32_t(5)); }); });
for (Walk t91231(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t91231.next();) { const Value t91232 = listOf(t91231.now()); Value n3_48156 = element(t91232, 0.0); Value a2_48157 = element(t91232, 1.0);
{
(void)({ const Value t91233 = p2_48155; ({ const Value t91234[] = {Value((num(a2_48157) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t91235[] = {TX(4437)}; call(dim15_48076, undefined, t91235, uint32_t(1)); })}; invoke(t91233, NM(61), SITE(58795), t91234, uint32_t(5)); }); });
(void)({ const Value t91236 = p2_48155; ({ const Value t91237[] = {a2_48157, Value(0.02), Value(1.66), Value(2.03), ({ const Value t91238[] = {element(listed({TX(4438), get(D11_48074, NM(1083), SITE(58796)), TX(4439)}), n3_48156)}; call(dim15_48076, undefined, t91238, uint32_t(1)); })}; invoke(t91236, NM(61), SITE(58797), t91237, uint32_t(5)); }); });
{ double y_48158 = 0.16;
for (; (y_48158 < 2.0); (void)(y_48158 = (y_48158 + 0.16))) {
(void)({ const Value t91240 = p2_48155; ({ const Value t91241[] = {listed({listed({a2_48157, Value(y_48158)}), listed({add(a2_48157, Value(1.66)), Value(y_48158)})}), TX(4440), Value(0.012)}; invoke(t91240, NM(117), SITE(58798), t91241, uint32_t(3)); }); });
} }
(void)({ const Value t91242 = p2_48155; ({ const Value t91243[] = {add(a2_48157, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t91244[] = {TX(1866)}; call(dim15_48076, undefined, t91244, uint32_t(1)); })}; invoke(t91242, NM(61), SITE(58799), t91243, uint32_t(5)); }); });
if (!equal(n3_48156, Value(1.0))) {
(void)({ const Value t91245 = p2_48155; ({ const Value t91246[] = {Value(toStr(add(Value(16.0), n3_48156))), add(a2_48157, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t91247[] = {TX(2721)}; call(dim15_48076, undefined, t91247, uint32_t(1)); })}; invoke(t91245, NM(174), SITE(58800), t91246, uint32_t(5)); }); });
}
}
}
(void)({ const Value t91248 = p2_48155; ({ const Value t91249[] = {TX(4441), Value(2.4), Value(1.62), Value(0.1), ({ const Value t91250[] = {TX(2721)}; call(dim15_48076, undefined, t91250, uint32_t(1)); })}; invoke(t91248, NM(174), SITE(58801), t91249, uint32_t(5)); }); });
(void)({ const Value t91251 = p2_48155; ({ const Value t91252[] = {TX(4442), Value(2.4), Value(1.5), Value(0.1), ({ const Value t91253[] = {TX(4443)}; call(dim15_48076, undefined, t91253, uint32_t(1)); })}; invoke(t91251, NM(174), SITE(58802), t91252, uint32_t(5)); }); });
return undefined;
}
// function 180418
Value w6292(const Call& c) { (void)c;   const Value s2_48225 = c.fn->held_()[0];  Value p3_48282 = c[0]; 
(void)({ Value t91768 = ({ const Value t91767 = get(s2_48225, NM(2412), SITE(59063)); !t91767.none() ? t91767 : Value(0.0); }); f6013(p3_48282, t91768, made(SHAPE(1039), {get(s2_48225, NM(2458), SITE(59064))})); });
return undefined;
}
// function 180424
Value w6296(const Call& c) { (void)c;     Value p2_48288 = c[0]; 
(void)({ const Value t91780 = p2_48288; ({ const Value t91781[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1912), Value(0.0)}; invoke(t91780, NM(61), SITE(59070), t91781, uint32_t(6)); }); });
(void)({ const Value t91782 = p2_48288; ({ const Value t91783[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(4426), Value(1.0), Value(0.004)}; invoke(t91782, NM(61), SITE(59071), t91783, uint32_t(7)); }); });
(void)({ const Value t91784 = p2_48288; ({ const Value t91785[] = {TX(4550), Value(0.05), Value(0.055), Value(0.06), TX(4551)}; invoke(t91784, NM(174), SITE(59072), t91785, uint32_t(5)); }); });
(void)({ const Value t91786 = p2_48288; ({ const Value t91787[] = {TX(4552), Value(0.05), Value(0.015), Value(0.04), TX(4551)}; invoke(t91786, NM(174), SITE(59073), t91787, uint32_t(5)); }); });
return undefined;
}
// function 181606
Value w6381(const Call& c) { (void)c;   const Value t_48490 = c.fn->held_()[0]; const Value X_48484 = c.fn->held_()[1]; const Value u_48491 = c.fn->held_()[2];  Value p_48495 = c[0]; 
if (less(t_48490, Value(13.1), 1)) {
(void)({ const Value t92444 = p_48495; ({ const Value t92445[] = {add(X_48484, Value(1.65)), Value(0.0), Value(function(w6382, "", 1, {}, 2))}; invoke(t92444, NM(638), SITE(59396), t92445, uint32_t(3)); }); });
} else {
(void)({ const Value t92446 = p_48495; ({ const Value t92447[] = {X_48484, Value(0.02), Value(function(w6383, "", 1, {u_48491, t_48490}, 2))}; invoke(t92446, NM(638), SITE(59397), t92447, uint32_t(3)); }); });
}
return undefined;
}
// slide4 181896
Value f6455(Value t_48732, double x02_48727, Value G23_48724, double t0_48726) { Globals& G = *now_; 
return ({ const Value t92822[] = {Value(x02_48727), Value((num(get(G23_48724, NM(394), SITE(59660))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_48732) - t0_48726))) * 1.8))))}; call(G.mix24_6219, undefined, t92822, uint32_t(3)); });
}
// function 182285
Value w6551(const Call& c) { (void)c;   const Value wx_49061 = c.fn->held_()[0];  Value p3_49079 = c[0]; 
(void)({ const Value t93495 = p3_49079; ({ const Value t93496[] = {wx_49061, Value(1.12), Value(0.8), Value(0.82), ({ const Value t93497 = p3_49079; ({ const Value t93498[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4797)}), listed({Value(1.0), TX(4798)})}; invoke(t93497, NM(127), SITE(60143), t93498, uint32_t(6)); }); }), Value(0.0)}; invoke(t93495, NM(61), SITE(60144), t93496, uint32_t(6)); }); });
return undefined;
}
// live 191152
Value w6800(const Call& c) { Globals& G = *now_; (void)c;   const double go4_50109 = num(c.fn->held_()[0]);  Value p_50113 = c[0]; Value t_50114 = c[1]; Value q2_50115 = c[2]; 
if ((go4_50109 > 1.0)) {
{
Value away3_50119 = ({ const Value t95415 = q2_50115; ({ const Value t95416[] = {TX(2744)}; invoke(t95415, NM(2055), SITE(61476), t95416, uint32_t(1)); }); }); double x_50120 = (4.6 + (less(away3_50119, Value(0.0), 0) ? 0.0 : (2.4 * num(({ const Value t95417[] = {away3_50119, Value(0.0), Value(7.0)}; call(G.st5_6506, undefined, t95417, uint32_t(3)); })))));
if (less(away3_50119, Value(0.0), 0)) {
(void)({ const Value t95418[] = {p_50113, made(SHAPE(1201), {Value(59.0), Value(0.0)}), Value(x_50120), Value(1.0), listed({listed({Value(1.17), TX(2652), made(SHAPE(1202), {t_50114, TX(2386)})})}), made(SHAPE(637), {Value(1.0)})}; call(G.inside12_6632, undefined, t95418, uint32_t(6)); });
} else {
{
(void)({ const Value t95419[] = {p_50113, made(SHAPE(1201), {Value(59.0), Value(0.0)}), Value(x_50120), Value(1.0), made(SHAPE(1203), {Value((x_50120 * 3.0)), Value(1.0)})}; call(G.auto_6563, undefined, t95419, uint32_t(5)); });
(void)({ const Value t95420 = q2_50115; ({ const Value t95421[] = {p_50113, t_50114, TX(2652), Value(3.35), made(SHAPE(1196), {TX(4998), Value(1.0)})}; invoke(t95420, NM(2205), SITE(61477), t95421, uint32_t(5)); }); });
}
}
(void)({ const Value t95422[] = {p_50113, Value(x_50120), t_50114}; call(G.chalk_6640, undefined, t95422, uint32_t(3)); });
(void)({ const Value t95423 = q2_50115; ({ const Value t95424[] = {p_50113, t_50114, TX(3493), Value(1.0), made(SHAPE(1196), {TX(1384), Value(1.0)})}; invoke(t95423, NM(2205), SITE(61478), t95424, uint32_t(5)); }); });
(void)({ const Value t95425 = q2_50115; ({ const Value t95426[] = {p_50113, t_50114, TX(3052), Value(2.0), made(SHAPE(1196), {TX(1399), Value(1.0)})}; invoke(t95425, NM(2205), SITE(61479), t95426, uint32_t(5)); }); });
if (equal(get(q2_50115, NM(1137), SITE(61480)), TX(5042))) {
(void)({ const Value t95427[] = {p_50113, t_50114, Value(2.4), Value(0.1), Value(9.0), Value(0.8), Value(0.4), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.5)}; call(G.smoke5_6566, undefined, t95427, uint32_t(11)); });
}
return undefined;
}
}
double u_50116 = (truthy(go4_50109) ? Jmin(1.0, (Jmax(0.0, (num(t_50114) - 1.0)) / 2.6)) : 0.0); double a2_50117 = (3.6 + ((9.0 * u_50116) * u_50116)); double z_50118 = (truthy(({ const double t95428 = go4_50109; !truthy(t95428) ? Value(t95428) : Value(less(t_50114, Value(0.4), 1)); })) ? 1.0 : 0.0);
if (truthy(({ const double t95429 = z_50118; !truthy(t95429) ? Value(t95429) : Value((u_50116 < 1.0)); }))) {
(void)({ const Value t95430[] = {p_50113, t_50114, Value((Jmin(a2_50117, 6.0) - 1.6)), Value(0.12), Value(12.0), Value(1.2), Value(0.5), listed({Value(226.0), Value(220.0), Value(216.0)}), Value((0.4 * (1.0 - u_50116))), Value((-0.9)), Value(0.7)}; call(G.smoke5_6566, undefined, t95430, uint32_t(11)); });
}
if ((a2_50117 < 11.0)) {
{
(void)({ const Value t95431[] = {p_50113, made(SHAPE(1201), {Value(59.0), Value(0.0)}), Value(a2_50117), Value(1.0), (truthy(({ const double t95434 = go4_50109; truthy(t95434) ? Value(t95434) : ({ const Value t95432 = get(q2_50115, NM(504), SITE(61481)); ({ const Value t95433[] = {TX(3438)}; invoke(t95432, NM(84), SITE(61482), t95433, uint32_t(1)); }); }); })) ? listed({listed({Value(1.17), TX(2652), made(SHAPE(1204), {t_50114, TX(2386), Value(1.0)})})}) : Value(array())), made(SHAPE(1205), {Value((a2_50117 * 3.0)), Value(1.0), Value((truthy(go4_50109) ? (0.03 * num(({ const Value t95435[] = {t_50114, Value(0.9), Value(1.2)}; call(G.st5_6506, undefined, t95435, uint32_t(3)); }))) : 0.0))})}; call(G.inside12_6632, undefined, t95431, uint32_t(6)); });
if ((!truthy(go4_50109) || less(t_50114, Value(1.0), 0))) {
(void)({ const Value t95436[] = {p_50113, Value(a2_50117), t_50114}; call(G.chalk_6640, undefined, t95436, uint32_t(3)); });
}
if (truthy(({ const Value t95437 = get(q2_50115, NM(504), SITE(61483)); ({ const Value t95438[] = {TX(3438)}; invoke(t95437, NM(84), SITE(61484), t95438, uint32_t(1)); }); }))) {
{
(void)({ const Value t95439[] = {p_50113, t_50114, Value((a2_50117 - 2.4)), Value(0.16), Value(7.0), Value(0.7), Value(0.3), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.4)}; call(G.smoke5_6566, undefined, t95439, uint32_t(11)); });
(void)({ const Value t95440 = p_50113; ({ const Value t95441[] = {Value((a2_50117 + 2.5)), Value(0.62), Value(1.2), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t95440, NM(470), SITE(61485), t95441, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const double t95442 = go4_50109; !truthy(t95442) ? Value(t95442) : Value((u_50116 >= 1.0)); }))) {
(void)({ const Value t95443 = p_50113; ({ const Value t95444[] = {Value(7.1), Value(0.72), Value(0.02), TX(5043), Value(0.0)}; invoke(t95443, NM(171), SITE(61486), t95444, uint32_t(5)); }); });
}
(void)({ const Value t95445 = q2_50115; ({ const Value t95446[] = {p_50113, t_50114, TX(3052), Value(1.35), made(SHAPE(1196), {(truthy(go4_50109) ? TX(1399) : TX(1378)), Value(1.0)})}; invoke(t95445, NM(2205), SITE(61487), t95446, uint32_t(5)); }); });
(void)({ const Value t95447 = q2_50115; ({ const Value t95448[] = {p_50113, t_50114, TX(3493), Value((truthy(go4_50109) ? 2.1 : 0.6)), made(SHAPE(1196), {(truthy(go4_50109) ? TX(1384) : TX(636)), Value(1.0)})}; invoke(t95447, NM(2205), SITE(61488), t95448, uint32_t(5)); }); });
if ((!truthy(go4_50109) && !truthy(({ const Value t95449 = get(q2_50115, NM(504), SITE(61489)); ({ const Value t95450[] = {TX(3438)}; invoke(t95449, NM(84), SITE(61490), t95450, uint32_t(1)); }); })))) {
(void)({ const Value t95451 = q2_50115; ({ const Value t95452[] = {p_50113, t_50114, TX(2652), Value(6.3), made(SHAPE(1206), {Value((-1.0)), TX(636), Value(1.0)})}; invoke(t95451, NM(2205), SITE(61491), t95452, uint32_t(5)); }); });
}
return undefined;
}
// loadCar 194351
Value f6825(Value car3_50188) { Globals& G = *now_; 
Value t_50189 = get(G.host4_6773, NM(219), SITE(61674)); bool on14_50190 = ((({ Value t95634 = get(G.S43_6792, NM(2542), SITE(61675)); equal(t95634, get(G.S43_6792, NM(532), SITE(61676))); }) && less(get(t_50189, NM(2543), SITE(61677)), Value(0.0), 1)) && less(get(t_50189, NM(2001), SITE(61678)), Value(0.0), 1));
if (truthy(({ const bool t95636 = ({ Value t95635 = get(G.S43_6792, NM(2542), SITE(61679)); !equal(t95635, ({ 0.0; undefined; })); }); !t95636 ? Value(t95636) : get(t_50189, NM(2544), SITE(61680)); }))) {
(void)({ Value t95639 = get(G.S43_6792, NM(2541), SITE(61684)); Value t95640 = get(G.S43_6792, NM(2542), SITE(61685)); ({ const Value t95638 = listed({get(t_50189, NM(2544), SITE(61681)), ({ const Value t95637 = global(NM(745), SITE(61682)); invoke(t95637, NM(219), SITE(61683), nullptr, uint32_t(0)); })}); put(t95639, t95640, t95638); t95638; }); });
}
(void)f6829();
(void)({ const Value t95642 = ({ const Value t95641[] = {call(G.ruled2_6876, undefined, nullptr, uint32_t(0))}; call(G.toSim_4813, undefined, t95641, uint32_t(1)); }); ({ const Value t95643[] = {Value(function(w6826, "", 1, {}, 2))}; invoke(t95642, NM(21), SITE(61686), t95643, uint32_t(1)); }); });
(void)({ const Value t95644 = G.host4_6773; ({ const Value t95645[] = {TX(3303), made(SHAPE(1208), {get(get(car3_50188, NM(2359), SITE(61687)), NM(990), SITE(61688)), get(get(car3_50188, NM(2359), SITE(61689)), NM(62), SITE(61690))})}; invoke(t95644, NM(2539), SITE(61691), t95645, uint32_t(2)); }); });
bool out10_50191 = equal(get(G.S43_6792, NM(1230), SITE(61692)), TX(3063)); Value full_50192 = ((out10_50191 && !truthy(get(G.S43_6792, NM(654), SITE(61695)))) ? ({ Obj* t95646 = object(2); copyInto(t95646, get(car3_50188, NM(2359), SITE(61693))); t95646->put(NM(685), ({ const Value t95647[] = {car3_50188}; call(G.tankful_6816, undefined, t95647, uint32_t(1)); })); Value{t95646}; }) : get(car3_50188, NM(2359), SITE(61694)));
(void)({ const Value t95648 = G.host4_6773; ({ const Value t95649[] = {TX(5052), made(SHAPE(1210), {get(G.S43_6792, NM(532), SITE(61696)), Value(equal(get(G.S43_6792, NM(1230), SITE(61697)), TX(52))), ((out10_50191 && !truthy(get(G.S43_6792, NM(654), SITE(61699)))) ? full_50192 : get(car3_50188, NM(2359), SITE(61698))), get(car3_50188, NM(752), SITE(61700)), get(car3_50188, NM(2069), SITE(61701)), get(car3_50188, NM(1565), SITE(61702)), f6824(get(G.S43_6792, NM(532), SITE(61703)))})}; invoke(t95648, NM(2539), SITE(61704), t95649, uint32_t(2)); }); });
(void)({ const Value t95650 = G.host4_6773; ({ const Value t95651[] = {TX(3010), made(SHAPE(1211), {Value(46.0), Value(double((equal(get(G.S43_6792, NM(1230), SITE(61705)), TX(2386)) && !truthy(get(G.S43_6792, NM(654), SITE(61706))))))})}; invoke(t95650, NM(2539), SITE(61707), t95651, uint32_t(2)); }); });
(void)({ const bool t95652 = false; set(G.S43_6792, NM(2545), Value(t95652), SITE(61708)); t95652; });
if (truthy(({ const bool t95657 = on14_50190; t95657 ? Value(t95657) : ({ const Value t95656 = ({ Value t95654; t95654 = ({ const Value t95655 = get(G.S43_6792, NM(654), SITE(61709)); if (t95655.none()) goto L95653; get(t95655, NM(563), SITE(61710)); }); L95653: t95654; }); !truthy(t95656) ? t95656 : Value(!truthy(get(get(get(G.S43_6792, NM(654), SITE(61711)), NM(563), SITE(61712)), NM(177), SITE(61713)))); }); }))) {
(void)({ const Value t95658 = G.host4_6773; ({ const Value t95659[] = {TX(3503), made(SHAPE(1212), {Value(false)})}; invoke(t95658, NM(2539), SITE(61714), t95659, uint32_t(2)); }); });
} else {
if (({ Value t95660 = get(G.S43_6792, NM(2542), SITE(61715)); !equal(t95660, get(G.S43_6792, NM(532), SITE(61716))); })) {
(void)({ const Value t95661 = G.host4_6773; ({ const Value t95662[] = {TX(2824), made(SHAPE(107), {Value(false)})}; invoke(t95661, NM(2539), SITE(61717), t95662, uint32_t(2)); }); });
}
}
(void)({ Value t95664 = G.S43_6792; ({ const Value t95663 = get(G.S43_6792, NM(532), SITE(61718)); set(t95664, NM(2542), t95663, SITE(61719)); t95663; }); });
(void)({ Value t95667 = G.S43_6792; ({ const Value t95666 = ({ const Value t95665 = global(NM(218), SITE(61720)); invoke(t95665, NM(219), SITE(61721), nullptr, uint32_t(0)); }); set(t95667, NM(2546), t95666, SITE(61722)); t95666; }); });
(void)({ const Value t95669 = ({ const Value t95668 = G.runs4_7117; invoke(t95668, NM(2547), SITE(61723), nullptr, uint32_t(0)); }); ({ const Value t95670[] = {Value(function(w6827, "", 1, {}, 2))}; invoke(t95669, NM(21), SITE(61724), t95670, uint32_t(1)); }); });
Value w_50193 = (truthy(get(G.S43_6792, NM(654), SITE(61730))) ? ({ const Value t95671 = G.runs4_7117; invoke(t95671, NM(785), SITE(61725), nullptr, uint32_t(0)); }) : ({ const bool t95673 = equal(get(get(G.S43_6792, NM(2548), SITE(61726)), NM(2549), SITE(61727)), Value(2.0)); !t95673 ? Value(t95673) : ({ Value t95672 = get(G.S43_6792, NM(785), SITE(61728)); element(t95672, get(G.S43_6792, NM(532), SITE(61729))); }); }));
if (truthy(w_50193)) {
(void)({ const Value t95674 = w_50193; ({ const Value t95675[] = {Value(function(w6828, "", 2, {}, 2))}; invoke(t95674, NM(21), SITE(61731), t95675, uint32_t(1)); }); });
}
return undefined;
}
// called2 194825
Value f6843(Value et_50237, Value v_50238) { Globals& G = *now_; 
Value t_50239 = get(G.host4_6773, NM(219), SITE(61993)); Value rv_50240 = get(G.S43_6792, NM(2562), SITE(61994)); Value mine7_50241 = add(get(t_50239, NM(1600), SITE(61995)), et_50237); Value b_50242 = ({ const Value t95881[] = {get(G.S43_6792, NM(532), SITE(61996))}; call(G.best_6823, undefined, t95881, uint32_t(1)); }); bool foul_50243 = less(get(t_50239, NM(1911), SITE(61997)), Value(0.0), 1); Value won_50244 = (truthy(({ Value t95887; t95887 = get(({ const Value t95888 = get(G.S43_6792, NM(654), SITE(62000)); if (t95888.none()) goto L95886; get(t95888, NM(563), SITE(62001)); }), NM(2211), SITE(62002)); L95886: t95887; })) ? ({ const Value t95882 = G.runs4_7117; ({ const Value t95883[] = {({ const Value t95884 = G.runs4_7117; ({ const Value t95885[] = {t_50239}; invoke(t95884, NM(2087), SITE(61998), t95885, uint32_t(1)); }); })}; invoke(t95882, NM(2235), SITE(61999), t95883, uint32_t(1)); }); }) : null); Value d_50245 = (truthy(won_50244) ? Value(({ double t95889 = (truthy(get(won_50244, NM(154), SITE(62003))) ? 1.0 : (-1.0)); (t95889 * num((equal(get(won_50244, NM(2307), SITE(62005)), TX(968)) ? get(won_50244, NM(2308), SITE(62004)) : Value(0.5)))); })) : (truthy(({ const Value t95890 = rv_50240; !truthy(t95890) ? t95890 : Value(!looseEqual(get(rv_50240, NM(707), SITE(62007)), null)); })) ? Value((num(get(rv_50240, NM(707), SITE(62006))) - num(mine7_50241))) : null)); bool rec_50246 = ((!foul_50243 && !truthy(get(get(G.S43_6792, NM(563), SITE(62008)), NM(729), SITE(62009)))) && (!truthy(b_50242) || less(et_50237, get(b_50242, NM(2105), SITE(62010)), 0))); Value out10_50247 = Value(array());
if (truthy(({ const Value t95892 = ({ const bool t95891 = !foul_50243; t95891 ? Value(t95891) : won_50244; }); !truthy(t95892) ? t95892 : Value(!looseEqual(d_50245, null)); }))) {
{
if (((std::fabs(num(d_50245)) < 0.06) && !foul_50243)) {
(void)({ const Value t95893 = out10_50247; ({ const Value t95894[] = {TX(1074), Value(0.1)}; invoke(t95893, NM(2), SITE(62011), t95894, uint32_t(2)); }); });
}
(void)({ const Value t95895 = out10_50247; ({ const Value t95896[] = {add((less(d_50245, Value(0.0), 1) ? TX(264) : TX(5062)), ((std::fabs(num(d_50245)) < 0.06) ? TX(209) : ((std::fabs(num(d_50245)) > 1.5) ? TX(3785) : TX(2)))), Value(0.12)}; invoke(t95895, NM(2), SITE(62012), t95896, uint32_t(2)); }); });
}
} else {
if ((foul_50243 && !looseEqual(d_50245, null))) {
(void)({ const Value t95897 = out10_50247; ({ const Value t95898[] = {TX(5062), Value(0.12)}; invoke(t95897, NM(2), SITE(62013), t95898, uint32_t(2)); }); });
} else {
if (!foul_50243) {
(void)({ const Value t95899 = out10_50247; ({ const Value t95900[] = {TX(5063), Value(0.15)}; invoke(t95899, NM(2), SITE(62014), t95900, uint32_t(2)); }); });
}
}
}
(void)({ const Value t95901 = out10_50247; ({ const Value t95902[] = {({ const Value t95903 = G.pa_6774; ({ const Value t95904[] = {et_50237, v_50238, Value((less(d_50245, Value(0.0), 1) || (rec_50246 && !!truthy(b_50242)))), Value((less(d_50245, Value(0.0), 0) && !truthy(({ const bool t95905 = rec_50246; !t95905 ? Value(t95905) : b_50242; }))))}; invoke(t95903, NM(2567), SITE(62015), t95904, uint32_t(4)); }); })}; invoke(t95901, NM(2), SITE(62016), t95902, uint32_t(1)); }); });
if (truthy(({ const bool t95906 = rec_50246; !t95906 ? Value(t95906) : b_50242; }))) {
(void)({ const Value t95907 = out10_50247; ({ const Value t95908[] = {Value(0.2), TX(3552)}; invoke(t95907, NM(2), SITE(62017), t95908, uint32_t(2)); }); });
}
(void)({ const Value t95909 = G.pa_6774; ({ const Value t95910[] = {Value(2.0), out10_50247}; invoke(t95909, NM(1182), SITE(62018), t95910, uint32_t(2)); }); });
if (((!foul_50243 && !truthy(get(get(G.S43_6792, NM(563), SITE(62019)), NM(729), SITE(62020)))) && less(et_50237, Value((num(get(({ Value t95912 = get(({ Value t95911 = G.cars5_6770; element(t95911, get(G.S43_6792, NM(532), SITE(62021))); }), NM(1458), SITE(62022)); element(t95912, get(G.S43_6792, NM(1458), SITE(62023))); }), NM(2022), SITE(62024))) * 1.35)), 1))) {
(void)({ const Value t95913 = G.pa_6774; ({ const Value t95914[] = {Value(0.0), Value(0.3), TX(5064)}; invoke(t95913, NM(1182), SITE(62025), t95914, uint32_t(3)); }); });
}
(void)({ const Value t95915 = G.stand8_6775; ({ const Value t95916[] = {TX(5065), made(SHAPE(1225), {et_50237, v_50238, (foul_50243 ? null : d_50245), Value((rec_50246 && !!truthy(b_50242))), ({ Value t95918; t95918 = ({ const Value t95919 = b_50242; if (t95919.none()) goto L95917; get(t95919, NM(2105), SITE(62026)); }); L95917: t95918; }), Value(foul_50243)})}; invoke(t95915, NM(220), SITE(62027), t95916, uint32_t(2)); }); });
(void)({ const Value t95920[] = {Value(23.0), Value((truthy(({ const bool t95921 = rec_50246; !t95921 ? Value(t95921) : b_50242; })) ? 1.1 : ((looseEqual(d_50245, null) || less(d_50245, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd5_6836, undefined, t95920, uint32_t(2)); });
return undefined;
}
// look6 196057
Value f6868() { Globals& G = *now_; 
(void)({ const Value t96277 = get(G.body2_6766, NM(18), SITE(62397)); ({ const Value t96278[] = {TX(5050), Value(!truthy(get(get(G.S43_6792, NM(233), SITE(62398)), NM(91), SITE(62399))))}; invoke(t96277, NM(19), SITE(62400), t96278, uint32_t(2)); }); });
(void)({ const Value t96279[] = {get(G.S43_6792, NM(233), SITE(62401))}; call(G.speedSet_329, undefined, t96279, uint32_t(1)); });
(void)({ const Value t96280 = get(G.strip5_6784, NM(2217), SITE(62402)); ({ const Value t96281[] = {made(SHAPE(1226), {get(get(G.S43_6792, NM(233), SITE(62403)), NM(2584), SITE(62404))})}; invoke(t96280, NM(2585), SITE(62405), t96281, uint32_t(1)); }); });
(void)({ const Value t96282 = get(G.tour_7109, NM(2217), SITE(62406)); ({ const Value t96283[] = {made(SHAPE(1226), {get(get(G.S43_6792, NM(233), SITE(62407)), NM(2584), SITE(62408))})}; invoke(t96282, NM(2585), SITE(62409), t96283, uint32_t(1)); }); });
(void)({ const Value t96284 = get(G.stage_6785, NM(2217), SITE(62410)); ({ const Value t96285[] = {made(SHAPE(1226), {get(get(G.S43_6792, NM(233), SITE(62411)), NM(2584), SITE(62412))})}; invoke(t96284, NM(2585), SITE(62413), t96285, uint32_t(1)); }); });
(void)({ const Value t96286 = G.U_21; ({ const Value t96287[] = {get(get(G.S43_6792, NM(233), SITE(62414)), NM(1087), SITE(62415)), ({ Value t96288 = G.cars5_6770; element(t96288, get(G.S43_6792, NM(532), SITE(62416))); })}; invoke(t96286, NM(76), SITE(62417), t96287, uint32_t(2)); }); });
(void)({ Value t96290 = G.tach_6778; ({ const bool t96289 = !!truthy(get(get(G.S43_6792, NM(233), SITE(62418)), NM(424), SITE(62419))); set(t96290, NM(424), Value(t96289), SITE(62420)); t96289; }); });
(void)({ Value t96297 = G.tach_6778; ({ const Value t96296 = ({ const Value t96295 = ({ Value t96292; t96292 = ({ const Value t96294 = ({ Value t96293 = G.EXTRA_176; element(t96293, (num(get(get(G.S43_6792, NM(233), SITE(62421)), NM(2306), SITE(62422))) - 1.0)); }); if (t96294.none()) goto L96291; get(t96294, NM(80), SITE(62423)); }); L96291: t96292; }); truthy(t96295) ? t96295 : null; }); set(t96297, NM(830), t96296, SITE(62424)); t96296; }); });
(void)({ const Value t96298 = get(G.body2_6766, NM(18), SITE(62425)); ({ const Value t96299[] = {TX(5131), Value(!!truthy(get(get(G.S43_6792, NM(2577), SITE(62426)), NM(12), SITE(62427))))}; invoke(t96298, NM(19), SITE(62428), t96299, uint32_t(2)); }); });
(void)({ const Value t96300 = get(G.body2_6766, NM(18), SITE(62429)); ({ const Value t96301[] = {TX(1128), Value(!!truthy(get(get(G.S43_6792, NM(2577), SITE(62430)), NM(450), SITE(62431))))}; invoke(t96300, NM(19), SITE(62432), t96301, uint32_t(2)); }); });
(void)({ Value t96303 = get(G.body2_6766, NM(105), SITE(62435)); ({ const Value t96302 = get(get(G.S43_6792, NM(2577), SITE(62433)), NM(227), SITE(62434)); set(t96303, NM(227), t96302, SITE(62436)); t96302; }); });
(void)({ Value t96305 = G.mini_6780; ({ const Value t96304 = call(G.sideWant_7008, undefined, nullptr, uint32_t(0)); set(t96305, NM(2537), t96304, SITE(62437)); t96304; }); });
(void)({ const Value t96306 = get(G.body2_6766, NM(22), SITE(62438)); ({ const Value t96307[] = {TX(5132), ({ Value t96308 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t96308, get(get(G.S43_6792, NM(2577), SITE(62439)), NM(111), SITE(62440))); })}; invoke(t96306, NM(23), SITE(62441), t96307, uint32_t(2)); }); });
(void)({ const Value t96309 = get(G.body2_6766, NM(22), SITE(62442)); ({ const Value t96310[] = {TX(5133), ({ Value t96311 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t96311, get(get(G.S43_6792, NM(2577), SITE(62443)), NM(62), SITE(62444))); })}; invoke(t96309, NM(23), SITE(62445), t96310, uint32_t(2)); }); });
(void)({ Value t96313 = get(G.body2_6766, NM(105), SITE(62448)); ({ const Value t96312 = get(get(G.S43_6792, NM(2577), SITE(62446)), NM(62), SITE(62447)); set(t96313, NM(62), t96312, SITE(62449)); t96312; }); });
(void)({ Value t96315 = get(G.body2_6766, NM(105), SITE(62452)); ({ const Value t96314 = get(get(G.S43_6792, NM(2577), SITE(62450)), NM(111), SITE(62451)); set(t96315, NM(111), t96314, SITE(62453)); t96314; }); });
if (truthy(get(G.S43_6792, NM(1146), SITE(62454)))) {
{
for (Walk t96316(listed({G.tach_6778, G.mini_6780, G.chan_6779, G.traces2_6781})); t96316.next();) { Value g_50342 = t96316.now();
(void)({ const Value t96317 = g_50342; ({ const Value t96318[] = {get(G.S43_6792, NM(1146), SITE(62455)), get(get(get(G.S43_6792, NM(1146), SITE(62456)), NM(2359), SITE(62457)), NM(2007), SITE(62458))}; invoke(t96317, NM(2538), SITE(62459), t96318, uint32_t(2)); }); });
}
(void)({ Value t96320 = G.chan_6779; ({ const Value t96319 = (truthy(get(get(G.mini_6780, NM(103), SITE(62461)), NM(4), SITE(62462))) ? get(G.mini_6780, NM(112), SITE(62460)) : null); set(t96320, NM(432), t96319, SITE(62463)); t96319; }); });
}
}
return undefined;
}
Value w6868(const Call& c) { (void)c;  return Value(f6868()); }
// contains 10
Value w6934(const Call& c) { (void)c;      
return Value(false);
}
// function 343
Value w6982(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t98256 = self; invoke(t98256, NM(1961), SITE(64538), nullptr, uint32_t(0)); });
}
// draw 594
Value w7016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50754 = c[0]; Value dt_50755 = c[1]; 
Value x_50756 = ({ const Value t98526 = get(self, NM(103), SITE(64816)); invoke(t98526, NM(1293), SITE(64817), nullptr, uint32_t(0)); });
if ((!truthy(x_50756) || !truthy(get(self, NM(127), SITE(64818))))) {
return undefined;
}
if (truthy(({ const Value t98527 = get(get(self, NM(103), SITE(64819)), NM(2580), SITE(64820)); truthy(t98527) ? t98527 : Value(!truthy(get(self, NM(124), SITE(64821)))); }))) {
(void)({ const Value t98529 = ({ const Value t98528 = self; invoke(t98528, NM(142), SITE(64822), nullptr, uint32_t(0)); }); set(self, NM(124), t98529, SITE(64823)); t98529; });
}
const Value t98530 = get(self, NM(124), SITE(64824)); needObject(t98530); Value cw_50757 = get(t98530, NM(874), SITE(64825)); Value row9_50758 = get(t98530, NM(1502), SITE(64826)); Value out10_50759 = get(t98530, NM(143), SITE(64827)); double pad3_50760 = 8.0; bool tight2_50761 = less(row9_50758, Value(27.0), 0); Value big4_50762 = (tight2_50761 ? ({ const Value t98531[] = {Value((num(row9_50758) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp_34, undefined, t98531, uint32_t(3)); }) : Value(17.0)); Value small11_50763 = (tight2_50761 ? ({ const Value t98532[] = {Value((num(row9_50758) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp_34, undefined, t98532, uint32_t(3)); }) : Value(12.5)); double foot8_50764 = (tight2_50761 ? 4.0 : 6.0); double base11_50765 = (foot8_50764 + (tight2_50761 ? 3.5 : 5.0));
(void)({ const Value t98533 = get(self, NM(103), SITE(64828)); ({ const Value t98534[] = {Value(function(w7017, "", 1, {out10_50759, cw_50757, Value(pad3_50760), row9_50758, Value(base11_50765), small11_50763, Value(foot8_50764)}, 2))}; invoke(t98533, NM(1964), SITE(64829), t98534, uint32_t(1)); }); });
for (Walk t98535(out10_50759); t98535.next();) { Value i_50772 = t98535.now();
if (truthy(get(i_50772, NM(186), SITE(64830)))) {
{
const Value t98536 = listOf(get(i_50772, NM(186), SITE(64831))); Value k_50773 = element(t98536, 0.0); Value unit5_50774 = element(t98536, 2.0); Value dec_50775 = element(t98536, 3.0); Value top3_50776 = element(t98536, 4.0); Value warn_50777 = element(t98536, 5.0); Value alarm_50778 = element(t98536, 6.0); Value t98537 = element(t98536, 7.0); if (t98537.undef()) t98537 = Value(0.0); Value low9_50779 = t98537; Value t98538 = element(t98536, 8.0); if (t98538.undef()) t98538 = Value(1.0); Value mul3_50780 = t98538; Value t98539 = element(t98536, 9.0); if (t98539.undef()) t98539 = Value(0.0); Value plus2_50781 = t98539; Value v_50782 = add(Value((num(({ const Value t98540 = element(t_50754, k_50773); !t98540.none() ? t98540 : Value(0.0); })) * num(mul3_50780))), plus2_50781); double px3_50783 = ((num(get(i_50772, NM(178), SITE(64832))) * num(cw_50757)) + pad3_50760); double W9_50784 = (num(cw_50757) - (pad3_50760 * 2.0)); double y_50785 = (num(add(get(i_50772, NM(8), SITE(64833)), row9_50758)) - foot8_50764); double p_50787 = f7018(v_50782, low9_50779, top3_50776, W9_50784); double z_50788 = f7018((less(Value(0.0), low9_50779, 1) ? Value(0.0) : low9_50779), low9_50779, top3_50776, W9_50784);
Value c2_50789 = ({ const Value t98541[] = {k_50773, v_50782, warn_50777, alarm_50778}; call(G.worry_119, undefined, t98541, uint32_t(4)); });
Value pk_50790 = ({ const Value t98542 = element(get(self, NM(2708), SITE(64834)), k_50773); !t98542.none() ? t98542 : Value(p_50787); });
(void)(pk_50790 = (less(Value(p_50787), pk_50790, 1) ? Value(p_50787) : ({ Value t98544 = pk_50790; add(t98544, Value(({ double t98543 = (p_50787 - num(pk_50790)); (t98543 * Jmin(1.0, (num(dt_50755) * 0.7))); }))); })));
(void)({ Value t98546 = get(self, NM(2708), SITE(64835)); ({ const Value t98545 = pk_50790; put(t98546, k_50773, t98545); t98545; }); });
(void)({ const Value t98547 = c2_50789; set(x_50756, NM(27), t98547, SITE(64836)); t98547; });
(void)({ const Value t98548 = x_50756; ({ const Value t98549[] = {Value((px3_50783 + Jmin(p_50787, z_50788))), Value(y_50785), Value(std::fabs((p_50787 - z_50788))), Value(2.0)}; invoke(t98548, NM(46), SITE(64837), t98549, uint32_t(4)); }); });
(void)({ const Value t98550 = get(G.C_30, NM(215), SITE(64838)); set(x_50756, NM(27), t98550, SITE(64839)); t98550; });
(void)({ const Value t98551 = x_50756; ({ const Value t98552[] = {Value((num(add(Value(px3_50783), pk_50790)) - 0.5)), Value((y_50785 - (tight2_50761 ? 1.0 : 2.0))), Value(1.0), Value((tight2_50761 ? 4.0 : 5.0))}; invoke(t98551, NM(46), SITE(64840), t98552, uint32_t(4)); }); });
(void)({ const Value t98553 = get(G.C_30, NM(39), SITE(64841)); set(x_50756, NM(27), t98553, SITE(64842)); t98553; });
(void)({ const Value t98554 = x_50756; ({ const Value t98555[] = {Value(((px3_50783 + p_50787) - 1.0)), Value((y_50785 - (tight2_50761 ? 2.0 : 3.0))), Value(2.0), Value((tight2_50761 ? 5.0 : 7.0))}; invoke(t98554, NM(46), SITE(64843), t98555, uint32_t(4)); }); });
(void)({ const Value t98557 = ({ const Value t98556[] = {Value(Jmin(11.0, num(small11_50763)))}; call(G.F_31, undefined, t98556, uint32_t(1)); }); set(x_50756, NM(26), t98557, SITE(64844)); t98557; });
Value uw_50791 = get(({ const Value t98558 = x_50756; ({ const Value t98559[] = {unit5_50774}; invoke(t98558, NM(28), SITE(64845), t98559, uint32_t(1)); }); }), NM(29), SITE(64846));
(void)({ Value t98564 = ({ const Value t98560[] = {({ const Value t98561 = get(self, NM(1000), SITE(64847)); ({ const Value t98562[] = {k_50773, v_50782, Value((num(top3_50776) - num(low9_50779))), dec_50775}; invoke(t98561, NM(81), SITE(64848), t98562, uint32_t(4)); }); }), dec_50775}; call(G.fix_32, undefined, t98560, uint32_t(2)); }); double t98565 = (((px3_50783 + W9_50784) - num(uw_50791)) - 4.0); Value t98566 = ({ const Value t98563[] = {big4_50762, Value(600.0)}; call(G.F_31, undefined, t98563, uint32_t(2)); }); f4(x_50756, t98564, Value(t98565), Value((y_50785 - (tight2_50761 ? 3.5 : 5.0))), t98566, (equal(c2_50789, get(G.C_30, NM(211), SITE(64850))) ? get(G.C_30, NM(39), SITE(64849)) : c2_50789), undefined); });
}
}
}
return undefined;
}
// live 2418
Value w7236(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51384 = c.fn->held_()[0]; const Value water5_51383 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2]; const Value clamp66_51380 = c.fn->held_()[3]; const Value SANS3_51392 = c.fn->held_()[4]; const Value SOFT11_51396 = c.fn->held_()[5]; const Value TOP17_51400 = c.fn->held_()[6]; const Value bodyOf3_51390 = c.fn->held_()[7]; const Value U2_51389 = c.fn->held_()[8];  Value p_51906 = c[0]; Value S44_51907 = c[1]; Value D11_51908 = c[2]; Value v_51909 = c[3]; 
Value t_51910 = get(v_51909, NM(174), SITE(66800)); Value N8_51911 = TX(5843); Value hub2_51912 = TX(1915);
(void)({ const Value t101185 = listed({({ const Value t101183[] = {t_51910, D11_51908}; call(fuel2_51384, undefined, t101183, uint32_t(2)); }), ({ const Value t101184[] = {t_51910}; call(water5_51383, undefined, t101184, uint32_t(1)); })}); ({ const Value t101186[] = {Value(function(w7237, "", 2, {p_51906, clk2_51378, clamp66_51380, N8_51911, hub2_51912, self}, 2))}; invoke(t101185, NM(21), SITE(66801), t101186, uint32_t(1)); }); });
(void)({ const Value t101192 = listed({listed({TX(5833), ({ const Value t101187 = get(v_51909, NM(220), SITE(66802)); !truthy(t101187) ? t101187 : Value(!truthy(get(t_51910, NM(2543), SITE(66803)))); })}), listed({TX(5833), ({ const Value t101190 = ({ const Value t101188 = get(v_51909, NM(220), SITE(66804)); !truthy(t101188) ? t101188 : get(t_51910, NM(2543), SITE(66805)); }); !truthy(t101190) ? t101190 : Value(less(({ const Value t101189 = get(t_51910, NM(2711), SITE(66806)); truthy(t101189) ? t101189 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101191 = get(v_51909, NM(220), SITE(66807)); !truthy(t101191) ? t101191 : Value(!!truthy(get(t_51910, NM(2712), SITE(66808)))); })}), listed({TX(5833), Value(!!truthy(get(t_51910, NM(1520), SITE(66809))))})}); ({ const Value t101193[] = {Value(function(w7238, "", 2, {p_51906}, 2))}; invoke(t101192, NM(21), SITE(66810), t101193, uint32_t(1)); }); });
(void)f7160(p_51906, get(v_51909, NM(1119), SITE(66811)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT11_51396);
(void)({ const Value t101194 = p_51906; ({ const Value t101195[] = {get(v_51909, NM(38), SITE(66812)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t101196 = v_51909; ({ const Value t101197[] = {TX(5836), TX(5844)}; invoke(t101196, NM(190), SITE(66813), t101197, uint32_t(2)); }); }), ({ Obj* t101198 = object(2); copyInto(t101198, SANS3_51392); t101198->put(NM(1961), Value(14.0)); Value{t101198}; })}; invoke(t101194, NM(2747), SITE(66814), t101195, uint32_t(6)); }); });
for (Walk t101199(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t101201[] = {Value(((-128.0) + (256.0 * num(f7165(v_51909, f7161(D11_51908, TOP17_51400, bodyOf3_51390), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t101201, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t101202 = p_51906; ({ const Value t101203[] = {S44_51907, get(v_51909, NM(0), SITE(66815))}; invoke(t101202, NM(1510), SITE(66816), t101203, uint32_t(2)); }); })})})); t101199.next();) { const Value t101200 = listOf(t101199.now()); Value X_51920 = element(t101200, 0.0); Value y_51921 = element(t101200, 1.0); Value L5_51922 = element(t101200, 2.0); Value w_51923 = element(t101200, 3.0);
{
(void)({ const Value t101204 = p_51906; ({ const Value t101205[] = {X_51920, y_51921, w_51923, TX(5566), L5_51922, Value(3.0), N8_51911, Value(0.0)}; invoke(t101204, NM(1520), SITE(66817), t101205, uint32_t(8)); }); });
(void)({ const Value t101206 = p_51906; ({ const Value t101207[] = {X_51920, y_51921, Value(9.0), hub2_51912}; invoke(t101206, NM(349), SITE(66818), t101207, uint32_t(4)); }); });
(void)({ const Value t101208 = p_51906; ({ const Value t101209[] = {X_51920, y_51921, Value(9.0), Value(0.9), TX(5845)}; invoke(t101208, NM(48), SITE(66819), t101209, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3178
Value w7300(const Call& c) { (void)c; Value self = c.self;  const Value clamp66_51380 = c.fn->held_()[0]; const Value volt2_51386 = c.fn->held_()[1]; const Value fuel2_51384 = c.fn->held_()[2]; const Value water5_51383 = c.fn->held_()[3]; const Value clk2_51378 = c.fn->held_()[4]; const Value SANS3_51392 = c.fn->held_()[5]; const Value U2_51389 = c.fn->held_()[6];  Value p_52390 = c[0]; Value S44_52391 = c[1]; Value D11_52392 = c[2]; Value v_52393 = c[3]; 
Value t_52394 = get(v_52393, NM(174), SITE(67484)); Value N8_52395 = TX(6038); Value H7_52396 = TX(837);
(void)({ const Value t102375 = listed({({ const Value t102366[] = {Value((num(({ const Value t102367 = get(t_52394, NM(2070), SITE(67485)); truthy(t102367) ? t102367 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp66_51380, undefined, t102366, uint32_t(3)); }), ({ const Value t102368[] = {t_52394}; call(volt2_51386, undefined, t102368, uint32_t(1)); }), ({ const Value t102369[] = {t_52394, D11_52392}; call(fuel2_51384, undefined, t102369, uint32_t(2)); }), ({ const Value t102370[] = {t_52394}; call(water5_51383, undefined, t102370, uint32_t(1)); }), ({ const Value t102371[] = {Value((num(({ const Value t102372 = get(t_52394, NM(2711), SITE(67486)); truthy(t102372) ? t102372 : Value(0.0); })) / 8.0))}; call(clamp66_51380, undefined, t102371, uint32_t(1)); }), ({ const Value t102373[] = {Value(((num(({ const Value t102374 = get(t_52394, NM(2544), SITE(67487)); !t102374.none() ? t102374 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp66_51380, undefined, t102373, uint32_t(1)); })}); ({ const Value t102376[] = {Value(function(w7301, "", 2, {p_52390, clk2_51378, clamp66_51380, N8_52395, H7_52396, self}, 2))}; invoke(t102375, NM(21), SITE(67488), t102376, uint32_t(1)); }); });
(void)({ const Value t102377 = p_52390; ({ const Value t102378[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(5620), TX(6039), Value(0.6)}; invoke(t102377, NM(154), SITE(67489), t102378, uint32_t(8)); }); });
(void)({ const Value t102379 = p_52390; ({ const Value t102380[] = {get(v_52393, NM(1119), SITE(67490)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t102381 = v_52393; ({ const Value t102382[] = {TX(6040), TX(6041)}; invoke(t102381, NM(190), SITE(67491), t102382, uint32_t(2)); }); }), ({ Obj* t102383 = object(2); copyInto(t102383, SANS3_51392); t102383->put(NM(1961), Value(24.0)); Value{t102383}; })}; invoke(t102379, NM(2747), SITE(67492), t102380, uint32_t(6)); }); });
(void)({ const Value t102384 = p_52390; ({ const Value t102385[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(5620), TX(6039), Value(0.6)}; invoke(t102384, NM(154), SITE(67493), t102385, uint32_t(8)); }); });
(void)({ const Value t102386 = p_52390; ({ const Value t102387[] = {get(v_52393, NM(38), SITE(67494)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t102388 = v_52393; ({ const Value t102389[] = {TX(6040), TX(6041)}; invoke(t102388, NM(190), SITE(67495), t102389, uint32_t(2)); }); }), ({ Obj* t102390 = object(2); copyInto(t102390, SANS3_51392); t102390->put(NM(1961), Value(12.0)); Value{t102390}; })}; invoke(t102386, NM(2747), SITE(67496), t102387, uint32_t(6)); }); });
for (Walk t102391(listed({listed({Value((-74.0)), ({ const Value t102393[] = {Value(((-90.0) + (270.0 * num(f7165(v_52393, Value(240.0), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t102393, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t102394 = p_52390; ({ const Value t102395[] = {S44_52391, get(v_52393, NM(0), SITE(67497))}; invoke(t102394, NM(1510), SITE(67498), t102395, uint32_t(2)); }); })})})); t102391.next();) { const Value t102392 = listOf(t102391.now()); Value X_52402 = element(t102392, 0.0); Value w_52403 = element(t102392, 1.0);
{
(void)({ const Value t102396 = p_52390; ({ const Value t102397[] = {X_52402, Value(8.0), w_52403, TX(5566), Value(44.0), Value(3.0), N8_52395, Value(9.0)}; invoke(t102396, NM(1520), SITE(67499), t102397, uint32_t(8)); }); });
(void)({ const Value t102398 = p_52390; ({ const Value t102399[] = {X_52402, Value(8.0), Value(6.4), H7_52396}; invoke(t102398, NM(349), SITE(67500), t102399, uint32_t(4)); }); });
(void)({ const Value t102400 = p_52390; ({ const Value t102401[] = {X_52402, Value(8.0), Value(6.4), Value(0.7), TX(6042)}; invoke(t102400, NM(48), SITE(67501), t102401, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3442
Value w7327(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_51381 = c.fn->held_()[0]; const Value fuel2_51384 = c.fn->held_()[1]; const Value oilT2_51382 = c.fn->held_()[2]; const Value water5_51383 = c.fn->held_()[3]; const Value clk2_51378 = c.fn->held_()[4]; const Value clamp66_51380 = c.fn->held_()[5]; const Value SANS3_51392 = c.fn->held_()[6]; const Value SOFT11_51396 = c.fn->held_()[7]; const Value TOP17_51400 = c.fn->held_()[8]; const Value bodyOf3_51390 = c.fn->held_()[9]; const Value U2_51389 = c.fn->held_()[10];  Value p_52560 = c[0]; Value S44_52561 = c[1]; Value D11_52562 = c[2]; Value v_52563 = c[3]; 
Value t_52564 = get(v_52563, NM(174), SITE(67721)); Value O2_52565 = TX(5562); Value hub2_52566 = TX(5595);
(void)({ const Value t102783 = listed({({ const Value t102779[] = {t_52564}; call(oilP2_51381, undefined, t102779, uint32_t(1)); }), ({ const Value t102780[] = {t_52564, D11_52562}; call(fuel2_51384, undefined, t102780, uint32_t(2)); }), ({ const Value t102781[] = {t_52564}; call(oilT2_51382, undefined, t102781, uint32_t(1)); }), ({ const Value t102782[] = {t_52564}; call(water5_51383, undefined, t102782, uint32_t(1)); })}); ({ const Value t102784[] = {Value(function(w7328, "", 2, {p_52560, clk2_51378, clamp66_51380, O2_52565, hub2_52566, self}, 2))}; invoke(t102783, NM(21), SITE(67722), t102784, uint32_t(1)); }); });
(void)({ const Value t102790 = listed({listed({TX(5833), ({ const Value t102785 = get(v_52563, NM(220), SITE(67723)); !truthy(t102785) ? t102785 : Value(!truthy(get(t_52564, NM(2543), SITE(67724)))); })}), listed({TX(5833), ({ const Value t102788 = ({ const Value t102786 = get(v_52563, NM(220), SITE(67725)); !truthy(t102786) ? t102786 : get(t_52564, NM(2543), SITE(67726)); }); !truthy(t102788) ? t102788 : Value(less(({ const Value t102787 = get(t_52564, NM(2711), SITE(67727)); truthy(t102787) ? t102787 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102789 = get(v_52563, NM(220), SITE(67728)); !truthy(t102789) ? t102789 : Value(!!truthy(get(t_52564, NM(2712), SITE(67729)))); })}), listed({TX(5833), Value(!!truthy(get(t_52564, NM(1520), SITE(67730))))})}); ({ const Value t102791[] = {Value(function(w7329, "", 2, {p_52560}, 2))}; invoke(t102790, NM(21), SITE(67731), t102791, uint32_t(1)); }); });
(void)({ const Value t102792 = p_52560; ({ const Value t102793[] = {get(v_52563, NM(38), SITE(67732)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t102794 = v_52563; ({ const Value t102795[] = {TX(6085), TX(6091)}; invoke(t102794, NM(190), SITE(67733), t102795, uint32_t(2)); }); }), ({ Obj* t102796 = object(2); copyInto(t102796, SANS3_51392); t102796->put(NM(1961), Value(14.0)); Value{t102796}; })}; invoke(t102792, NM(2747), SITE(67734), t102793, uint32_t(6)); }); });
(void)f7160(p_52560, get(v_52563, NM(1119), SITE(67735)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT11_51396);
for (Walk t102797(listed({listed({Value((-58.0)), ({ const Value t102799[] = {Value(((-128.0) + (256.0 * num(f7165(v_52563, (less(({ const Value t102800 = get(get(D11_52562, NM(1146), SITE(67736)), NM(2536), SITE(67737)); truthy(t102800) ? t102800 : Value(0.0); }), Value(215.0), 1) ? f7161(D11_52562, TOP17_51400, bodyOf3_51390) : Value(220.0)), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t102799, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t102801 = p_52560; ({ const Value t102802[] = {S44_52561, get(v_52563, NM(0), SITE(67738))}; invoke(t102801, NM(1510), SITE(67739), t102802, uint32_t(2)); }); })})})); t102797.next();) { const Value t102798 = listOf(t102797.now()); Value x_52574 = element(t102798, 0.0); Value w_52575 = element(t102798, 1.0);
{
(void)({ const Value t102803 = p_52560; ({ const Value t102804[] = {x_52574, Value((-4.0)), w_52575, TX(5537), Value(46.0), Value(4.2), O2_52565, Value(0.0)}; invoke(t102803, NM(1520), SITE(67740), t102804, uint32_t(8)); }); });
(void)({ const Value t102805 = p_52560; ({ const Value t102806[] = {x_52574, Value((-4.0)), Value(9.5), hub2_52566}; invoke(t102805, NM(349), SITE(67741), t102806, uint32_t(4)); }); });
(void)({ const Value t102807 = p_52560; ({ const Value t102808[] = {x_52574, Value((-4.0)), Value(9.5), Value(1.0), TX(5736)}; invoke(t102807, NM(48), SITE(67742), t102808, uint32_t(5)); }); });
}
}
return undefined;
}
// path 4662
Value w7391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52991 = c[0]; Value t103612 = c[1]; if (t103612.undef()) t103612 = Value(0.0); Value r4_52992 = t103612; 
Value x_52993 = get(self, NM(7), SITE(68251)); double n3_52994 = (num(lengthOf(q2_52991, SITE(68252))) / 2.0);
(void)({ const Value t103613 = x_52993; invoke(t103613, NM(119), SITE(68253), nullptr, uint32_t(0)); });
if (!truthy(r4_52992)) {
{
{ double i_52995 = 0.0;
for (; (i_52995 < n3_52994); (i_52995 = (i_52995 + 1.0))) {
(void)({ const Value t103615 = x_52993; ({ const Value t103616[] = {element(q2_52991, (i_52995 * 2.0)), element(q2_52991, ((i_52995 * 2.0) + 1.0))}; invoke(t103615, NM(276), SITE(68254), t103616, uint32_t(2)); }); });
} }
(void)({ const Value t103617 = x_52993; invoke(t103617, NM(277), SITE(68255), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t103618 = x_52993; ({ const Value t103619[] = {Value((num(({ Value t103620 = element(q2_52991, 0.0); add(t103620, element(q2_52991, ((n3_52994 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t103621 = element(q2_52991, 1.0); add(t103621, element(q2_52991, ((n3_52994 * 2.0) - 1.0))); })) / 2.0))}; invoke(t103618, NM(326), SITE(68256), t103619, uint32_t(2)); }); });
{ double i_52996 = 0.0;
for (; (i_52996 < n3_52994); (i_52996 = (i_52996 + 1.0))) {
{
double j_52997 = Jmod((i_52996 + 1.0), n3_52994);
(void)({ const Value t103623 = x_52993; ({ const Value t103624[] = {element(q2_52991, (i_52996 * 2.0)), element(q2_52991, ((i_52996 * 2.0) + 1.0)), Value((num(({ Value t103625 = element(q2_52991, (i_52996 * 2.0)); add(t103625, element(q2_52991, (j_52997 * 2.0))); })) / 2.0)), Value((num(({ Value t103626 = element(q2_52991, ((i_52996 * 2.0) + 1.0)); add(t103626, element(q2_52991, ((j_52997 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t103627 = global(NM(122), SITE(68257)); ({ const Value t103628[] = {r4_52992}; invoke(t103627, NM(773), SITE(68258), t103628, uint32_t(1)); }); })) ? element(r4_52992, i_52996) : r4_52992)}; invoke(t103623, NM(2767), SITE(68259), t103624, uint32_t(5)); }); });
}
} }
(void)({ const Value t103629 = x_52993; invoke(t103629, NM(277), SITE(68260), nullptr, uint32_t(0)); });
return undefined;
}
// A 4826
Value w7408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_53085 = c[0]; Value v_53086 = c[1]; 
(void)(v_53086 = ({ const Value t103796[] = {v_53086, Value(((-num(get(S44_53085, NM(130), SITE(68369)))) * 0.012)), Value((num(get(S44_53085, NM(130), SITE(68370))) * 1.012))}; call(G.clamp2_136, undefined, t103796, uint32_t(3)); }));
if (truthy(get(S44_53085, NM(683), SITE(68371)))) {
{
Value b_53087 = get(S44_53085, NM(683), SITE(68372));
{ double i_53088 = 1.0;
for (; ({ double t103798 = i_53088; less(Value(t103798), lengthOf(b_53087, SITE(68373)), 0); }); (i_53088 = (i_53088 + 1.0))) {
if ((({ Value t103799 = v_53086; less(t103799, element(element(b_53087, i_53088), 0.0), 2); }) || ({ double t103800 = i_53088; (t103800 == (num(lengthOf(b_53087, SITE(68374))) - 1.0)); }))) {
return ({ const Value t103801[] = {({ Value t103807 = element(element(b_53087, (i_53088 - 1.0)), 1.0); add(t103807, Value(({ double t103806 = ({ double t103804 = ({ Value t103802 = element(element(b_53087, i_53088), 1.0); (num(t103802) - num(element(element(b_53087, (i_53088 - 1.0)), 1.0))); }); (t103804 * ({ Value t103803 = v_53086; (num(t103803) - num(element(element(b_53087, (i_53088 - 1.0)), 0.0))); })); }); (t103806 / ({ Value t103805 = element(element(b_53087, i_53088), 0.0); (num(t103805) - num(element(element(b_53087, (i_53088 - 1.0)), 0.0))); })); }))); })}; call(G.clk_137, undefined, t103801, uint32_t(1)); });
}
} }
}
}
return ({ const Value t103808[] = {({ Value t103812 = get(S44_53085, NM(2745), SITE(68375)); add(t103812, Value(({ double t103811 = ({ double t103810 = ({ Value t103809 = get(S44_53085, NM(2746), SITE(68376)); (num(t103809) - num(get(S44_53085, NM(2745), SITE(68377)))); }); (t103810 * num(v_53086)); }); (t103811 / num(get(S44_53085, NM(130), SITE(68378)))); }))); })}; call(G.clk_137, undefined, t103808, uint32_t(1)); });
}
// back 5760
Value w7503(const Call& c) { Globals& G = *now_; (void)c;     Value p_53563 = c[0]; Value S44_53564 = c[1]; 
double q2_53565 = 97.0; double c2_53566 = 44.0; Value O2_53567 = listed({Value((-c2_53566)), Value((-q2_53565)), Value(c2_53566), Value((-q2_53565)), Value(q2_53565), Value((-c2_53566)), Value(q2_53565), Value(c2_53566), Value(c2_53566), Value(q2_53565), Value((-c2_53566)), Value(q2_53565), Value((-q2_53565)), Value(c2_53566), Value((-q2_53565)), Value((-c2_53566))});
(void)({ const Value t105289 = p_53563; ({ const Value t105290[] = {O2_53567, Value(7.0), TX(5824), TX(6029), Value(1.4)}; invoke(t105289, NM(509), SITE(69331), t105290, uint32_t(5)); }); });
(void)({ const Value t105291 = p_53563; ({ const Value t105292[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(6399)}; invoke(t105291, NM(2757), SITE(69332), t105292, uint32_t(5)); }); });
for (Walk t105293(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t105293.next();) { const Value t105294 = listOf(t105293.now()); Value a2_53568 = element(t105294, 0.0); Value b_53569 = element(t105294, 1.0);
{
(void)({ const Value t105295 = p_53563; ({ const Value t105296[] = {Value((num(a2_53568) * 68.0)), Value((num(b_53569) * 68.0)), Value(8.6), TX(6336)}; invoke(t105295, NM(349), SITE(69333), t105296, uint32_t(4)); }); });
(void)({ const Value t105297 = p_53563; ({ const Value t105298[] = {Value((num(a2_53568) * 68.0)), Value((num(b_53569) * 68.0)), Value(6.4), Value(((num(a2_53568) * num(b_53569)) * 0.8))}; invoke(t105297, NM(2759), SITE(69334), t105298, uint32_t(4)); }); });
}
}
(void)({ const Value t105299 = p_53563; ({ const Value t105300[] = {Value(0.0), Value(0.0), Value(87.0), TX(5516)}; invoke(t105299, NM(349), SITE(69335), t105300, uint32_t(4)); }); });
(void)({ const Value t105301 = p_53563; ({ const Value t105302[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5771)}; invoke(t105301, NM(48), SITE(69336), t105302, uint32_t(5)); }); });
(void)({ const Value t105303 = p_53563; ({ const Value t105304[] = {Value(0.0), Value(0.0), Value(83.0), TX(6400), TX(6401)}; invoke(t105303, NM(925), SITE(69337), t105304, uint32_t(5)); }); });
(void)({ const Value t105305 = p_53563; ({ const Value t105306[] = {S44_53564, Value(77.0), made(SHAPE(1357), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(6402), Value(0.0), TX(6403)})})}; invoke(t105305, NM(2748), SITE(69338), t105306, uint32_t(3)); }); });
(void)({ const Value t105307 = p_53563; ({ const Value t105308[] = {S44_53564, Value(50.0), Value(18.0), TX(6402), made(SHAPE(1313), {G.AIR2_171})}; invoke(t105307, NM(2749), SITE(69339), t105308, uint32_t(5)); }); });
(void)({ const Value t105309 = p_53563; ({ const Value t105310[] = {TX(6404), Value((-4.0)), Value(27.0), Value(10.5), TX(6402), made(SHAPE(1345), {TX(5979), Value(700.0), Value(44.0)})}; invoke(t105309, NM(39), SITE(69340), t105310, uint32_t(6)); }); });
(void)({ const Value t105311 = p_53563; ({ const Value t105312[] = {(equal(get(S44_53564, NM(2750), SITE(69341)), Value(100.0)) ? TX(6405) : TX(6406)), Value((-5.0)), Value(38.5), Value(6.4), TX(6403), made(SHAPE(1364), {TX(5979), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t105311, NM(440), SITE(69342), t105312, uint32_t(6)); }); });
(void)({ const Value t105313 = p_53563; ({ const Value t105314[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4857), TX(6407)}; invoke(t105313, NM(488), SITE(69343), t105314, uint32_t(7)); }); });
return undefined;
}
// function 7472
Value w7671(const Call& c) { (void)c;   const Value c2_54430 = c.fn->held_()[0];  Value i_54432 = c[0]; 
return ({ const Value t107703[] = {({ const Value t107704 = c2_54430; ({ const Value t107705[] = {i_54432, add(i_54432, Value(2.0))}; invoke(t107704, NM(74), SITE(71287), t107705, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(71286)), undefined, t107703, uint32_t(2)); });
}
// num 7541
Value w7691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54485 = c[0]; Value x_54486 = c[1]; Value y_54487 = c[2]; Value h4_54488 = c[3]; Value c2_54489 = c[4]; Value t107773 = c[5]; if (t107773.undef()) t107773 = G.DIN2_199; Value st6_54490 = t107773; 
return Value((({ double t107776 = (num(h4_54488) * num(get(self, NM(2789), SITE(71326)))); (t107776 < (G.LEAST2_197 * 0.98)); }) ? 0.0 : ({ ({ const Value t107774 = self; ({ const Value t107775[] = {s2_54485, x_54486, y_54487, h4_54488, c2_54489, st6_54490}; invoke(t107774, NM(2747), SITE(71325), t107775, uint32_t(6)); }); }); (1.0); })));
}
// on 7814
Value w7717(const Call& c) { Globals& G = *now_; (void)c;     Value p_54606 = c[0]; Value v_54607 = c[1]; 
(void)({ const Value t107982[] = {p_54606, v_54607, Value((-8.4)), Value((-2.9)), Value(16.4), TX(4381), TX(6736), Value(2.9)}; call(G.TEMPS_216, undefined, t107982, uint32_t(8)); });
return undefined;
}
// function 8111
Value w7758(const Call& c) { (void)c;     Value c2_54746 = c[0]; 
return Value(equal(get(c2_54746, NM(152), SITE(71795)), TX(5464)));
}
// lcd 8362
Value w7787(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54912 = c[0]; Value c2_54913 = c[1]; Value ink2_54914 = c[2]; Value on14_54915 = c[3]; 
const Value t108672 = c2_54913; needObject(t108672); Value X_54916 = get(t108672, NM(7), SITE(72146)); Value Y_54917 = get(t108672, NM(485), SITE(72147)); Value w_54918 = get(t108672, NM(4), SITE(72148)); Value h4_54919 = get(t108672, NM(140), SITE(72149));
(void)({ const Value t108673 = p_54912; ({ const Value t108674[] = {Value((num(X_54916) - (num(w_54918) / 2.0))), Value((num(Y_54917) - (num(h4_54919) / 2.0))), w_54918, h4_54919, Value(0.3), (truthy(get(c2_54913, NM(66), SITE(72153))) ? ({ const Value t108675[] = {get(c2_54913, NM(602), SITE(72150))}; call(ink2_54914, undefined, t108675, uint32_t(1)); }) : (truthy(on14_54915) ? ({ const Value t108676[] = {get(c2_54913, NM(602), SITE(72151)), get(c2_54913, NM(2798), SITE(72152))}; call(ink2_54914, undefined, t108676, uint32_t(2)); }) : ({ const Value t108677[] = {TX(6788)}; call(ink2_54914, undefined, t108677, uint32_t(1)); })))}; invoke(t108673, NM(488), SITE(72154), t108674, uint32_t(6)); }); });
(void)({ Value t108680 = get(p_54912, NM(7), SITE(72155)); ({ const Value t108679 = ({ const Value t108678[] = {TX(5517)}; call(ink2_54914, undefined, t108678, uint32_t(1)); }); set(t108680, NM(289), t108679, SITE(72156)); t108679; }); });
(void)({ const double t108681 = 0.2; set(get(p_54912, NM(7), SITE(72157)), NM(290), Value(t108681), SITE(72158)); t108681; });
(void)({ const Value t108682 = get(p_54912, NM(7), SITE(72159)); invoke(t108682, NM(291), SITE(72160), nullptr, uint32_t(0)); });
(void)({ const Value t108686 = (truthy(get(c2_54913, NM(66), SITE(72163))) ? ({ const Value t108683[] = {({ const Value t108684[] = {get(c2_54913, NM(66), SITE(72161))}; call(G.rgb_192, undefined, t108684, uint32_t(1)); })}; call(G.css_193, undefined, t108683, uint32_t(1)); }) : ({ const Value t108685[] = {get(c2_54913, NM(2802), SITE(72162))}; call(ink2_54914, undefined, t108685, uint32_t(1)); })); set(c2_54913, NM(178), t108686, SITE(72164)); t108686; });
return undefined;
}
// fault 8675
Value w7827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55078 = c[0]; Value t_55079 = c[1]; 
(void)(t_55079 = ({ const Value t109176 = Value(toStr(t_55079)); ({ const Value t109177[] = {Value(0.0), Value(900.0)}; invoke(t109176, NM(74), SITE(72666), t109177, uint32_t(2)); }); }));
Value id_55080 = ({ const Value t109178 = t_55079; ({ const Value t109179[] = {Value(0.0), Value(120.0)}; invoke(t109178, NM(74), SITE(72667), t109179, uint32_t(2)); }); }); Value n3_55081 = add(({ const Value t109182 = ({ const Value t109180 = get(self, NM(2251), SITE(72668)); ({ const Value t109181[] = {id_55080}; invoke(t109180, NM(75), SITE(72669), t109181, uint32_t(1)); }); }); truthy(t109182) ? t109182 : Value(0.0); }), Value(1.0));
(void)({ const Value t109183 = get(self, NM(2251), SITE(72670)); ({ const Value t109184[] = {id_55080, n3_55081}; invoke(t109183, NM(76), SITE(72671), t109184, uint32_t(2)); }); });
if ((((equal(n3_55081, Value(1.0)) || equal(n3_55081, Value(10.0))) || equal(n3_55081, Value(100.0))) || equal(n3_55081, Value(1000.0)))) {
(void)({ const Value t109185 = self; ({ const Value t109186[] = {k_55078, made(SHAPE(1398), {n3_55081, t_55079})}; invoke(t109185, NM(2255), SITE(72672), t109186, uint32_t(2)); }); });
}
return undefined;
}
// function 8825
Value w7847(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t109425 = false; set(self, NM(1141), Value(t109425), SITE(72916)); t109425; });
return undefined;
}
// step 8938
Value w7862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55181 = c[0]; Value dt_55182 = c[1]; 
if (truthy(({ Value t109511; t109511 = ({ const Value t109512 = q2_55181; if (t109512.none()) goto L109510; get(t109512, NM(2868), SITE(73001)); }); L109510: t109511; }))) {
(void)({ const Value t109513 = self; ({ const Value t109514[] = {get(q2_55181, NM(2868), SITE(73002))}; invoke(t109513, NM(1182), SITE(73003), t109514, uint32_t(1)); }); });
}
if (less(get(self, NM(12), SITE(73004)), Value(0.0), 1)) {
{
(void)({ const Value t109515 = self; const Value t109517 = get(t109515, NM(12), SITE(73005)); const double t109518 = (num(t109517) - num(dt_55182)); set(t109515, NM(12), Value(t109518), SITE(73006)); t109518; });
if (truthy(({ Value t109520; t109520 = ({ const Value t109521 = q2_55181; if (t109521.none()) goto L109519; get(t109521, NM(815), SITE(73007)); }); L109519: t109520; }))) {
(void)({ const double t109522 = 0.0; set(self, NM(12), Value(t109522), SITE(73008)); t109522; });
} else {
return made(SHAPE(1408), {Value(true), Value(0.0), get(self, NM(2868), SITE(73009)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t109524 = ({ const bool t109523 = !truthy(q2_55181); t109523 ? Value(t109523) : get(q2_55181, NM(220), SITE(73010)); }); truthy(t109524) ? t109524 : Value(!truthy(get(q2_55181, NM(815), SITE(73011)))); }))) {
{
if (truthy(({ const Value t109525 = get(self, NM(174), SITE(73012)); truthy(t109525) ? t109525 : get(self, NM(152), SITE(73013)); }))) {
(void)({ const Value t109526 = self; invoke(t109526, NM(442), SITE(73014), nullptr, uint32_t(0)); });
}
return made(SHAPE(1408), {Value(false), Value((truthy(({ Value t109528; t109528 = ({ const Value t109529 = q2_55181; if (t109529.none()) goto L109527; get(t109529, NM(220), SITE(73015)); }); L109527: t109528; })) ? 1.0 : 0.0)), TX(2), Value(false), Value(false)});
}
}
(void)({ const Value t109530 = self; const Value t109532 = get(t109530, NM(174), SITE(73016)); const Value t109533 = add(t109532, dt_55182); set(t109530, NM(174), t109533, SITE(73017)); t109533; });
Value l_55183 = get(q2_55181, NM(815), SITE(73018)); double k_55184 = ({ Value t109538 = ({ const Value t109534 = l_55183; ({ const Value t109535[] = {Value(function(w7863, "", 2, {}, 2)), Value(0.0)}; invoke(t109534, NM(132), SITE(73019), t109535, uint32_t(2)); }); }); (num(t109538) / num(({ const Value t109536 = l_55183; ({ const Value t109537[] = {Value(function(w7864, "", 2, {}, 2)), Value(0.0)}; invoke(t109536, NM(132), SITE(73020), t109537, uint32_t(2)); }); }))); });
if (less(Value(k_55184), add(get(self, NM(152), SITE(73021)), Value(0.0001)), 1)) {
{
(void)({ const double t109539 = Jmin(1.0, k_55184); set(self, NM(152), Value(t109539), SITE(73022)); t109539; });
(void)({ const double t109540 = 0.0; set(self, NM(757), Value(t109540), SITE(73023)); t109540; });
}
} else {
(void)({ const Value t109541 = self; const Value t109543 = get(t109541, NM(757), SITE(73024)); const Value t109544 = add(t109543, dt_55182); set(t109541, NM(757), t109544, SITE(73025)); t109544; });
}
Value i_55185 = ({ const Value t109545 = l_55183; ({ const Value t109546[] = {Value(function(w7865, "", 1, {}, 2))}; invoke(t109545, NM(686), SITE(73026), t109546, uint32_t(1)); }); });
if (less(i_55185, Value(0.0), 0)) {
(void)(i_55185 = Value((num(lengthOf(l_55183, SITE(73027))) - 1.0)));
}
(void)({ const double t109549 = ({ Value t109548 = get(self, NM(1642), SITE(73028)); Jmax(num(t109548), ({ Value t109547 = i_55185; Jmin(num(t109547), (num(lengthOf(l_55183, SITE(73029))) - 1.0)); })); }); set(self, NM(1642), Value(t109549), SITE(73030)); t109549; });
(void)({ const Value t109554 = ({ const Value t109553 = ({ Value t109551; t109551 = ({ const Value t109552 = element(l_55183, get(self, NM(1642), SITE(73031))); if (t109552.none()) goto L109550; element(t109552, 0.0); }); L109550: t109551; }); truthy(t109553) ? t109553 : TX(2); }); set(self, NM(39), t109554, SITE(73032)); t109554; });
if ((({ Value t109555 = get(self, NM(174), SITE(73033)); less(t109555, Value(G.LATE2_253), 1); }) && less(get(self, NM(152), SITE(73034)), Value(0.999), 0))) {
(void)({ const bool t109556 = true; set(self, NM(233), Value(t109556), SITE(73035)); t109556; });
}
return made(SHAPE(1409), {get(self, NM(233), SITE(73036)), get(self, NM(152), SITE(73037)), get(self, NM(39), SITE(73038)), Value(false), Value(true), Value(({ Value t109557 = get(self, NM(757), SITE(73039)); less(t109557, Value(G.GIVE_UP_254), 1); }))});
}
// function 8955
Value w7865(const Call& c) { (void)c;     Value p_55191 = c[0]; 
return Value(less(element(p_55191, 1.0), Value(0.999), 0));
}
// function 10186
Value w7946(const Call& c) { (void)c;   const Value q2_55750 = c.fn->held_()[0]; const double k_55749 = num(c.fn->held_()[1]);  Value v_55751 = c[0]; Value i_55752 = c[1]; 
double a2_55753 = ((num(element(q2_55750, i_55752)) / 255.0) * 0.8); double b_55754 = ((num(v_55751) * 1.18) * 0.8);
return Value(Jmin(1.0, (((a2_55753 + ((b_55754 - a2_55753) * k_55749)) + 0.035) / 0.8)));
}
// coats 10326
Value w7959(const Call& c) { (void)c;     Value l_55778 = c[0]; 
return ({ const Value t110696 = l_55778; ({ const Value t110697[] = {Value(function(w7960, "", 1, {}, 2))}; invoke(t110696, NM(16), SITE(73884), t110697, uint32_t(1)); }); });
}
// rungs 12119
Value w8147(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56465 = c[0]; Value x02_56466 = c[1]; Value x12_56467 = c[2]; Value y02_56468 = c[3]; Value y12_56469 = c[4]; Value t112201 = c[5]; if (t112201.undef()) t112201 = Value(6.0); Value n3_56470 = t112201; Value t112202 = c[6]; if (t112202.undef()) t112202 = TX(152); Value col_56471 = t112202; 
for (Walk t112203(listed({x02_56466, x12_56467})); t112203.next();) { Value x_56472 = t112203.now();
(void)({ const Value t112204 = P15_56465; ({ const Value t112205[] = {glue({TX(89), x_56472, TX(1), y02_56468, TX(69), x_56472, TX(1), y12_56469}), Value(2.4), col_56471, Value(1.0)}; invoke(t112204, NM(117), SITE(74389), t112205, uint32_t(4)); }); });
}
{ double i_56473 = 0.0;
for (; less(Value(i_56473), n3_56470, 0); (i_56473 = (i_56473 + 1.0))) {
{
Value y_56474 = ({ const Value t112207[] = {({ const Value t112208[] = {y02_56468, y12_56469, Value(((i_56473 + 0.5) / num(n3_56470)))}; call(G.I_443, undefined, t112208, uint32_t(3)); })}; call(G.N2_442, undefined, t112207, uint32_t(1)); });
(void)({ const Value t112209 = P15_56465; ({ const Value t112210[] = {glue({TX(89), x02_56466, TX(1), y_56474, TX(69), x12_56467, TX(1), y_56474}), Value(1.9), col_56471, Value(1.0)}; invoke(t112209, NM(117), SITE(74390), t112210, uint32_t(4)); }); });
(void)({ const Value t112211 = P15_56465; ({ const Value t112212[] = {glue({TX(89), x02_56466, TX(1), Value((num(y_56474) - 1.0)), TX(69), x12_56467, TX(1), Value((num(y_56474) - 1.0))}), Value(0.5), TX(70), Value(0.5)}; invoke(t112211, NM(117), SITE(74391), t112212, uint32_t(4)); }); });
}
} }
return undefined;
}
// first 12814
Value w8193(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56588 = c[0]; 
(void)({ const Value t113017 = P15_56588; ({ const Value t113018[] = {({ const Value t113019[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx3_445, undefined, t113019, uint32_t(5)); }), TX(152)}; invoke(t113017, NM(116), SITE(74608), t113018, uint32_t(2)); }); });
(void)({ const Value t113020 = P15_56588; ({ const Value t113021[] = {({ const Value t113022[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_444, undefined, t113022, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t113020, NM(116), SITE(74609), t113021, uint32_t(2)); }); });
for (Walk t113023(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t113023.next();) { Value x_56589 = t113023.now();
(void)({ const Value t113024 = P15_56588; ({ const Value t113025[] = {glue({TX(89), x_56589, TX(7033), ({ const Value t113026[] = {Value((num(x_56589) * 0.3))}; call(G.N2_442, undefined, t113026, uint32_t(1)); }), TX(7034)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t113024, NM(117), SITE(74610), t113025, uint32_t(4)); }); });
}
(void)({ const Value t113027 = P15_56588; ({ const Value t113028[] = {TX(7035), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t113027, NM(116), SITE(74611), t113028, uint32_t(2)); }); });
(void)({ const Value t113029 = P15_56588; ({ const Value t113030[] = {TX(7035), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t113029, NM(127), SITE(74612), t113030, uint32_t(4)); }); });
return undefined;
}
// nose 12888
Value w8200(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56600 = c[0]; 
Value d_56601 = ({ const Value t113109[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx3_445, undefined, t113109, uint32_t(5)); });
(void)({ const Value t113110[] = {P15_56600, d_56601, Value(74.0), Value(92.0)}; call(G.hole_470, undefined, t113110, uint32_t(4)); });
(void)({ const Value t113111[] = {P15_56600, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(129), Value(0.8), Value(1.2)}; call(G.slats_469, undefined, t113111, uint32_t(9)); });
(void)({ const Value t113112 = P15_56600; ({ const Value t113113[] = {d_56601, Value(1.0), TX(152), Value(0.7)}; invoke(t113112, NM(117), SITE(74636), t113113, uint32_t(4)); }); });
(void)({ const Value t113114 = P15_56600; ({ const Value t113115[] = {TX(117), ({ const Value t113116[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx3_445, undefined, t113116, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t113114, NM(133), SITE(74637), t113115, uint32_t(3)); }); });
(void)({ const Value t113117 = P15_56600; ({ const Value t113118[] = {({ const Value t113119[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx3_445, undefined, t113119, uint32_t(5)); }), Value(1.0), TX(119), Value(0.9)}; invoke(t113117, NM(128), SITE(74638), t113118, uint32_t(4)); }); });
(void)({ const Value t113120 = P15_56600; ({ const Value t113121[] = {TX(143), ({ const Value t113122[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx3_445, undefined, t113122, uint32_t(5)); })}; invoke(t113120, NM(133), SITE(74639), t113121, uint32_t(2)); }); });
for (Walk t113123(listed({Value(70.0), Value(84.0), Value(97.0)})); t113123.next();) { Value y_56602 = t113123.now();
(void)({ const Value t113124 = P15_56600; ({ const Value t113125[] = {glue({TX(7043), y_56602, TX(7044), y_56602}), Value(3.0), TX(119), Value(1.0)}; invoke(t113124, NM(117), SITE(74640), t113125, uint32_t(4)); }); });
}
for (Walk t113126(listed({Value(50.0), Value(26.0)})); t113126.next();) { Value x_56603 = t113126.now();
(void)({ const Value t113127 = P15_56600; ({ const Value t113128[] = {glue({TX(89), x_56603, TX(7045), x_56603, TX(7046)}), Value(3.2), TX(119), Value(1.0)}; invoke(t113127, NM(128), SITE(74641), t113128, uint32_t(4)); }); });
}
for (Walk t113129(listed({Value(70.6), Value(84.6), Value(97.6)})); t113129.next();) { Value y_56604 = t113129.now();
(void)({ const Value t113130 = P15_56600; ({ const Value t113131[] = {glue({TX(7043), y_56604, TX(7044), y_56604}), Value(0.6), TX(129), Value(0.6)}; invoke(t113130, NM(117), SITE(74642), t113131, uint32_t(4)); }); });
}
return undefined;
}
// function 12948
Value w8205(const Call& c) { (void)c;   const Value P15_56617 = c.fn->held_()[0]; const Value s2_56618 = c.fn->held_()[1];   
return ({ double t113213 = ((-num(s2_56618)) * 38.0); Value t113214 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t113215 = listed({Value(104.0), Value(70.0), Value(50.0)}); f108(P15_56617, Value(t113213), Value(172.0), 1.0, t113214, t113215, ({ 0.0; undefined; }), Value(true)); });
}
// first 14438
Value w8315(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56879 = c[0]; 
(void)({ const Value t114653[] = {P15_56879, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_536, undefined, t114653, uint32_t(4)); });
return undefined;
}
// first 14454
Value w8319(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56883 = c[0]; 
(void)({ const Value t114663[] = {P15_56883, Value(118.0), Value(118.0), TX(129)}; call(G.deck_529, undefined, t114663, uint32_t(4)); });
Value O2_56884 = TX(7126);
(void)({ const Value t114664 = P15_56883; ({ const Value t114665[] = {O2_56884, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t114664, NM(116), SITE(75100), t114665, uint32_t(2)); }); });
(void)({ const Value t114666[] = {P15_56883, O2_56884, Value(function(w8320, "", 0, {P15_56883, O2_56884}, 2))}; call(G.inside3_452, undefined, t114666, uint32_t(3)); });
return undefined;
}
// front 16518
Value w8478(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57324 = c[0]; 
Value B14_57325 = ({ const Value t117300[] = {G.S22_584, TX(7382)}; call(G.hull_578, undefined, t117300, uint32_t(2)); });
(void)({ const Value t117301 = P15_57324; ({ const Value t117302[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t117301, NM(150), SITE(76005), t117302, uint32_t(3)); }); });
(void)({ const Value t117303 = P15_57324; ({ const Value t117304[] = {({ const Value t117305[] = {TX(7383)}; call(G.m_577, undefined, t117305, uint32_t(1)); }), TX(70)}; invoke(t117303, NM(116), SITE(76006), t117304, uint32_t(2)); }); });
(void)({ const Value t117306 = P15_57324; ({ const Value t117307[] = {B14_57325}; invoke(t117306, NM(116), SITE(76007), t117307, uint32_t(1)); }); });
(void)({ const Value t117308[] = {P15_57324, B14_57325, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round3_581, undefined, t117308, uint32_t(6)); });
(void)({ const Value t117309 = P15_57324; ({ const Value t117310[] = {({ const Value t117311[] = {TX(7384)}; call(G.m_577, undefined, t117311, uint32_t(1)); }), TX(70)}; invoke(t117309, NM(116), SITE(76008), t117310, uint32_t(2)); }); });
(void)({ const Value t117312 = P15_57324; ({ const Value t117313[] = {({ const Value t117314[] = {TX(7385)}; call(G.m_577, undefined, t117314, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t117312, NM(127), SITE(76009), t117313, uint32_t(4)); }); });
(void)({ const Value t117315 = P15_57324; ({ const Value t117316[] = {({ const Value t117317[] = {TX(7386)}; call(G.s_576, undefined, t117317, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117315, NM(128), SITE(76010), t117316, uint32_t(4)); }); });
Value K2_57326 = ({ const Value t117318[] = {TX(7387)}; call(G.m_577, undefined, t117318, uint32_t(1)); });
(void)({ const Value t117319 = P15_57324; ({ const Value t117320[] = {K2_57326, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.22)}), listed({Value(0.35), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t117319, NM(127), SITE(76011), t117320, uint32_t(4)); }); });
(void)({ const Value t117321 = P15_57324; ({ const Value t117322[] = {({ const Value t117323[] = {TX(7388)}; call(G.s_576, undefined, t117323, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t117321, NM(135), SITE(76012), t117322, uint32_t(4)); }); });
(void)({ const Value t117324 = P15_57324; ({ const Value t117325[] = {({ const Value t117326[] = {TX(7389)}; call(G.s_576, undefined, t117326, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t117324, NM(128), SITE(76013), t117325, uint32_t(4)); }); });
(void)({ const Value t117327 = P15_57324; ({ const Value t117328[] = {({ const Value t117329[] = {TX(7390)}; call(G.s_576, undefined, t117329, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t117327, NM(135), SITE(76014), t117328, uint32_t(4)); }); });
(void)({ const Value t117330 = P15_57324; ({ const Value t117331[] = {({ const Value t117332[] = {TX(7391)}; call(G.s_576, undefined, t117332, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t117330, NM(117), SITE(76015), t117331, uint32_t(4)); }); });
(void)({ const Value t117333 = P15_57324; ({ const Value t117334[] = {({ const Value t117335[] = {TX(7392)}; call(G.s_576, undefined, t117335, uint32_t(1)); }), TX(70)}; invoke(t117333, NM(129), SITE(76016), t117334, uint32_t(2)); }); });
(void)({ const Value t117336 = P15_57324; ({ const Value t117337[] = {({ const Value t117338[] = {TX(7393)}; call(G.s_576, undefined, t117338, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t117336, NM(129), SITE(76017), t117337, uint32_t(3)); }); });
Value L5_57327 = ({ const Value t117339[] = {TX(7394)}; call(G.s_576, undefined, t117339, uint32_t(1)); });
(void)({ const Value t117340 = P15_57324; ({ const Value t117341[] = {L5_57327, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t117340, NM(129), SITE(76018), t117341, uint32_t(2)); }); });
(void)({ const Value t117342 = P15_57324; ({ const Value t117343[] = {L5_57327, Value(0.4), TX(123), Value(0.9)}; invoke(t117342, NM(128), SITE(76019), t117343, uint32_t(4)); }); });
(void)({ const Value t117344 = P15_57324; ({ const Value t117345[] = {L5_57327, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t117344, NM(135), SITE(76020), t117345, uint32_t(4)); }); });
(void)({ const Value t117346 = P15_57324; ({ const Value t117347[] = {TX(117), ({ const Value t117348[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring_579, undefined, t117348, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t117346, NM(133), SITE(76021), t117347, uint32_t(3)); }); });
(void)({ const Value t117349 = P15_57324; ({ const Value t117350[] = {({ const Value t117351[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring_579, undefined, t117351, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t117349, NM(128), SITE(76022), t117350, uint32_t(4)); }); });
(void)({ const Value t117352 = P15_57324; ({ const Value t117353[] = {TX(7020), ({ const Value t117354[] = {TX(7395)}; call(G.s_576, undefined, t117354, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t117352, NM(133), SITE(76023), t117353, uint32_t(3)); }); });
{ double y_57329 = 67.6;
for (; (y_57329 < 76.4); (void)(y_57329 = (y_57329 + 1.45))) {
(void)({ const Value t117356 = P15_57324; ({ const Value t117357[] = {glue({TX(7396), Value(y_57329), TX(7397), Value(y_57329)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t117356, NM(128), SITE(76024), t117357, uint32_t(4)); }); });
} }
(void)({ const Value t117358 = P15_57324; ({ const Value t117359[] = {TX(143), ({ const Value t117360[] = {TX(7398)}; call(G.s_576, undefined, t117360, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t117358, NM(133), SITE(76025), t117359, uint32_t(3)); }); });
(void)({ const Value t117361[] = {P15_57324, B14_57325, Value(44.0), Value(54.0), TX(113), Value(0.2)}; call(G.band2_582, undefined, t117361, uint32_t(6)); });
(void)({ const Value t117362[] = {P15_57324, B14_57325, Value(18.0), Value(30.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t117362, uint32_t(6)); });
(void)({ const Value t117363 = P15_57324; ({ const Value t117364[] = {({ const Value t117365[] = {TX(7399)}; call(G.s_576, undefined, t117365, uint32_t(1)); }), Value(0.35), TX(123), Value(0.32)}; invoke(t117363, NM(117), SITE(76026), t117364, uint32_t(4)); }); });
Value M7_57328 = ({ const Value t117366[] = {TX(7400)}; call(G.m_577, undefined, t117366, uint32_t(1)); });
(void)({ const Value t117367 = P15_57324; ({ const Value t117368[] = {M7_57328, TX(70)}; invoke(t117367, NM(116), SITE(76027), t117368, uint32_t(2)); }); });
(void)({ const Value t117369 = P15_57324; ({ const Value t117370[] = {M7_57328, Value(0.5), TX(123), Value(0.8)}; invoke(t117369, NM(117), SITE(76028), t117370, uint32_t(4)); }); });
(void)({ const Value t117371 = P15_57324; ({ const Value t117372[] = {({ const Value t117373[] = {TX(7401)}; call(G.s_576, undefined, t117373, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t117371, NM(135), SITE(76029), t117372, uint32_t(4)); }); });
{ double x_57330 = 32.0;
for (; (x_57330 < 70.0); (void)(x_57330 = (x_57330 + 2.4))) {
(void)({ const Value t117375 = P15_57324; ({ const Value t117376[] = {glue({TX(89), Value(x_57330), TX(7402), Value(x_57330), TX(7403)}), Value(0.25), TX(70), Value(0.7)}; invoke(t117375, NM(128), SITE(76030), t117376, uint32_t(4)); }); });
} }
(void)({ const Value t117377 = P15_57324; ({ const Value t117378[] = {({ const Value t117379[] = {TX(7404)}; call(G.m_577, undefined, t117379, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t117377, NM(116), SITE(76031), t117378, uint32_t(2)); }); });
(void)({ const Value t117380 = P15_57324; ({ const Value t117381[] = {({ const Value t117382[] = {TX(7405)}; call(G.s_576, undefined, t117382, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t117380, NM(128), SITE(76032), t117381, uint32_t(4)); }); });
(void)({ const Value t117383 = P15_57324; ({ const Value t117384[] = {({ const Value t117385[] = {TX(7406)}; call(G.s_576, undefined, t117385, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t117383, NM(128), SITE(76033), t117384, uint32_t(4)); }); });
(void)({ const Value t117386 = P15_57324; ({ const Value t117387[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t117386, NM(136), SITE(76034), t117387, uint32_t(4)); }); });
(void)({ const Value t117388 = P15_57324; ({ const Value t117389[] = {({ const Value t117390[] = {TX(7407)}; call(G.s_576, undefined, t117390, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117388, NM(128), SITE(76035), t117389, uint32_t(4)); }); });
return undefined;
}
// SHAFT 19719
Value w8570(const Call& c) { Globals& G = *now_; (void)c;     Value l_57923 = c[0]; 
return listed({({ const Value t121432[] = {({ const Value t121433[] = {get(l_57923, NM(250), SITE(77487)), get(l_57923, NM(262), SITE(77488)), Value(0.56)}; call(G.at2_635, undefined, t121433, uint32_t(3)); }), Value(6.0), Value(5.7)}; call(G.st_636, undefined, t121432, uint32_t(3)); }), ({ const Value t121434[] = {({ const Value t121435[] = {get(l_57923, NM(250), SITE(77489)), get(l_57923, NM(262), SITE(77490)), Value(0.8)}; call(G.at2_635, undefined, t121435, uint32_t(3)); }), Value(5.4), Value(5.2)}; call(G.st_636, undefined, t121434, uint32_t(3)); }), ({ const Value t121436[] = {get(l_57923, NM(262), SITE(77491)), Value(5.2), Value(4.8)}; call(G.st_636, undefined, t121436, uint32_t(3)); })});
}
// function 20037
Value w8620(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_58048 = c.fn->held_()[0]; const Value bare6_58049 = c.fn->held_()[1];   
return ({ const Value t121662[] = {S44_58048, bare6_58049}; call(G.side2_661, undefined, t121662, uint32_t(2)); });
}
// rgb4 24033
Value w8690(const Call& c) { (void)c;     Value h4_58249 = c[0]; 
return ({ const Value t122147 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t122148[] = {Value(function(w8691, "", 1, {h4_58249}, 2))}; invoke(t122147, NM(16), SITE(77916), t122148, uint32_t(1)); }); });
}
// fit 25986
Value w8745(const Call& c) { (void)c;     Value tube8_58516 = c[0]; Value wheel6_58517 = c[1]; 
for (Walk t123417(listed({Value(0.0), Value(145.0)})); t123417.next();) { Value x_58518 = t123417.now();
{
(void)({ const Value t123418[] = {listed({listed({x_58518, Value(13.0), Value((-37.0)), Value(1.6), Value(1.6)}), listed({x_58518, Value(13.0), Value(37.0), Value(1.6), Value(1.6)})}), TX(6444), Value(6.0)}; call(tube8_58516, undefined, t123418, uint32_t(3)); });
for (Walk t123419(listed({Value((-38.0)), Value(38.0)})); t123419.next();) { Value z_58519 = t123419.now();
{
(void)({ const Value t123420[] = {listed({listed({x_58518, Value(13.0), Value((num(z_58519) - 4.6)), Value(11.4), Value(11.4)}), listed({x_58518, Value(13.0), Value((num(z_58519) - 3.6)), Value(13.0), Value(13.0)}), listed({x_58518, Value(13.0), add(z_58519, Value(3.6)), Value(13.0), Value(13.0)}), listed({x_58518, Value(13.0), add(z_58519, Value(4.6)), Value(11.4), Value(11.4)})}), TX(2711), Value(16.0), Value(1.0), Value(0.04)}; call(tube8_58516, undefined, t123420, uint32_t(5)); });
(void)({ const Value t123421[] = {listed({listed({x_58518, Value(13.0), Value((num(z_58519) - 5.1)), Value(6.4), Value(6.4)}), listed({x_58518, Value(13.0), add(z_58519, Value(5.1)), Value(6.4), Value(6.4)})}), TX(6929), Value(12.0), Value(1.0), Value(0.04)}; call(tube8_58516, undefined, t123421, uint32_t(5)); });
(void)({ const Value t123422[] = {listed({listed({x_58518, Value(13.0), Value((num(z_58519) - 5.8)), Value(1.8), Value(1.8)}), listed({x_58518, Value(13.0), add(z_58519, Value(5.8)), Value(1.8), Value(1.8)})}), TX(6079), Value(6.0), Value(1.0), Value(0.1)}; call(tube8_58516, undefined, t123422, uint32_t(5)); });
}
}
}
}
(void)({ const Value t123423[] = {listed({listed({Value((-35.0)), Value(27.0), Value(0.0), Value(2.4), Value(18.0)}), listed({Value(158.0), Value(30.0), Value(0.0), Value(2.4), Value(18.0)})}), TX(8377), Value(8.0)}; call(tube8_58516, undefined, t123423, uint32_t(3)); });
(void)({ const Value t123424[] = {listed({listed({Value(52.0), Value(40.0), Value(0.0), Value(1.6), Value(17.0)}), listed({Value(34.0), Value(66.0), Value(0.0), Value(1.6), Value(17.0)})}), TX(8377), Value(8.0)}; call(tube8_58516, undefined, t123424, uint32_t(3)); });
(void)({ const Value t123425[] = {listed({Value(78.4), Value(65.4), Value(0.0)}), Value(13.4), Value((-64.0)), TX(376)}; call(wheel6_58517, undefined, t123425, uint32_t(4)); });
return undefined;
}
// rear 26338
Value w8758(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58568 = c[0]; 
(void)({ const Value t124142 = P15_58568; ({ const Value t124143[] = {({ const Value t124144[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box4_742, undefined, t124144, uint32_t(4)); }), TX(70)}; invoke(t124142, NM(116), SITE(78570), t124143, uint32_t(2)); }); });
(void)({ const Value t124145 = P15_58568; ({ const Value t124146[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t124145, NM(150), SITE(78571), t124146, uint32_t(3)); }); });
(void)({ const Value t124147 = P15_58568; ({ const Value t124148[] = {({ const Value t124149[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t124149, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t124147, NM(127), SITE(78572), t124148, uint32_t(4)); }); });
(void)({ const Value t124150[] = {P15_58568, ({ const Value t124151[] = {G.E58r_765}; call(G.half_737, undefined, t124151, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint_744, undefined, t124150, uint32_t(6)); });
(void)({ const Value t124152 = P15_58568; ({ const Value t124153[] = {({ const Value t124154[] = {TX(8520)}; call(G.run2_740, undefined, t124154, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t124152, NM(128), SITE(78573), t124153, uint32_t(4)); }); });
(void)({ const Value t124155 = P15_58568; ({ const Value t124156[] = {({ const Value t124157[] = {TX(8521)}; call(G.shut_739, undefined, t124157, uint32_t(1)); }), TX(70), Value(0.5)}; invoke(t124155, NM(129), SITE(78574), t124156, uint32_t(3)); }); });
(void)({ const Value t124158[] = {P15_58568, ({ const Value t124159[] = {TX(8522)}; call(G.half_737, undefined, t124159, uint32_t(1)); }), ({ const Value t124160[] = {TX(8523)}; call(G.half_737, undefined, t124160, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane2_746, undefined, t124158, uint32_t(5)); });
(void)({ const Value t124161 = P15_58568; ({ const Value t124162[] = {({ const Value t124163[] = {TX(8524)}; call(G.half_737, undefined, t124163, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t124161, NM(116), SITE(78575), t124162, uint32_t(2)); }); });
(void)({ const Value t124164 = P15_58568; ({ const Value t124165[] = {({ const Value t124166[] = {TX(8525)}; call(G.arch_738, undefined, t124166, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t124164, NM(117), SITE(78576), t124165, uint32_t(4)); }); });
(void)({ const Value t124167 = P15_58568; ({ const Value t124168[] = {({ const Value t124169[] = {TX(8526)}; call(G.shut_739, undefined, t124169, uint32_t(1)); }), TX(70)}; invoke(t124167, NM(116), SITE(78577), t124168, uint32_t(2)); }); });
(void)({ const Value t124170 = P15_58568; ({ const Value t124171[] = {({ const Value t124172[] = {TX(8527)}; call(G.shut_739, undefined, t124172, uint32_t(1)); }), TX(70)}; invoke(t124170, NM(129), SITE(78578), t124171, uint32_t(2)); }); });
(void)({ const Value t124173 = P15_58568; ({ const Value t124174[] = {({ const Value t124175[] = {TX(8528)}; call(G.half_737, undefined, t124175, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t124173, NM(127), SITE(78579), t124174, uint32_t(4)); }); });
for (Walk t124176(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t124176.next();) { Value y_58569 = t124176.now();
(void)({ const Value t124177 = P15_58568; ({ const Value t124178[] = {glue({TX(8529), y_58569, TX(8530)}), Value(0.4), TX(70), Value(0.75)}; invoke(t124177, NM(117), SITE(78580), t124178, uint32_t(4)); }); });
}
(void)({ const Value t124179 = P15_58568; ({ const Value t124180[] = {({ const Value t124181[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov4_741, undefined, t124181, uint32_t(3)); }), TX(70)}; invoke(t124179, NM(116), SITE(78581), t124180, uint32_t(2)); }); });
(void)({ const Value t124182 = P15_58568; ({ const Value t124183[] = {({ const Value t124184[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov4_741, undefined, t124184, uint32_t(3)); }), Value(0.35), TX(129), Value(0.6)}; invoke(t124182, NM(117), SITE(78582), t124183, uint32_t(4)); }); });
(void)({ const Value t124185 = P15_58568; ({ const Value t124186[] = {TX(143), ({ const Value t124187[] = {TX(8531)}; call(G.shut_739, undefined, t124187, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t124185, NM(133), SITE(78583), t124186, uint32_t(3)); }); });
(void)({ const Value t124188 = P15_58568; ({ const Value t124189[] = {TX(60), ({ const Value t124190[] = {TX(8532)}; call(G.shut_739, undefined, t124190, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t124188, NM(133), SITE(78584), t124189, uint32_t(3)); }); });
(void)({ const Value t124191 = P15_58568; ({ const Value t124192[] = {TX(144), ({ const Value t124193[] = {TX(8533)}; call(G.shut_739, undefined, t124193, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t124191, NM(133), SITE(78585), t124192, uint32_t(3)); }); });
(void)({ const Value t124194 = P15_58568; ({ const Value t124195[] = {({ const Value t124196[] = {TX(8534)}; call(G.shut_739, undefined, t124196, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t124194, NM(129), SITE(78586), t124195, uint32_t(2)); }); });
for (Walk t124197(listed({Value(57.2), Value(62.6), Value(65.0)})); t124197.next();) { Value y_58570 = t124197.now();
(void)({ const Value t124198 = P15_58568; ({ const Value t124199[] = {glue({TX(8535), y_58570, TX(8536)}), Value(0.25), TX(70), Value(0.4)}; invoke(t124198, NM(128), SITE(78587), t124199, uint32_t(4)); }); });
}
(void)({ const Value t124200 = P15_58568; ({ const Value t124201[] = {({ const Value t124202[] = {TX(8537)}; call(G.shut_739, undefined, t124202, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t124200, NM(135), SITE(78588), t124201, uint32_t(4)); }); });
(void)({ const Value t124203 = P15_58568; ({ const Value t124204[] = {({ const Value t124205[] = {TX(8538)}; call(G.shut_739, undefined, t124205, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t124203, NM(129), SITE(78589), t124204, uint32_t(2)); }); });
(void)({ const Value t124206 = P15_58568; ({ const Value t124207[] = {({ const Value t124208[] = {TX(8539)}; call(G.half_737, undefined, t124208, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t124206, NM(127), SITE(78590), t124207, uint32_t(4)); }); });
(void)({ const Value t124209 = P15_58568; ({ const Value t124210[] = {({ const Value t124211[] = {TX(8540)}; call(G.arch_738, undefined, t124211, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t124209, NM(117), SITE(78591), t124210, uint32_t(4)); }); });
(void)({ const Value t124212 = P15_58568; ({ const Value t124213[] = {({ const Value t124214[] = {TX(8541)}; call(G.arch_738, undefined, t124214, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t124212, NM(117), SITE(78592), t124213, uint32_t(4)); }); });
(void)({ const Value t124215 = P15_58568; ({ const Value t124216[] = {({ const Value t124217[] = {TX(8542)}; call(G.arch_738, undefined, t124217, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t124215, NM(117), SITE(78593), t124216, uint32_t(4)); }); });
(void)({ const Value t124218 = P15_58568; ({ const Value t124219[] = {({ const Value t124220[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box4_742, undefined, t124220, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t124218, NM(129), SITE(78594), t124219, uint32_t(3)); }); });
(void)({ const Value t124221 = P15_58568; ({ const Value t124222[] = {({ const Value t124223[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t124223, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t124221, NM(129), SITE(78595), t124222, uint32_t(2)); }); });
(void)({ const Value t124224 = P15_58568; ({ const Value t124225[] = {({ const Value t124226[] = {TX(8543)}; call(G.half_737, undefined, t124226, uint32_t(1)); }), TX(70), Value(0.45)}; invoke(t124224, NM(116), SITE(78596), t124225, uint32_t(3)); }); });
(void)({ const Value t124227 = P15_58568; ({ const Value t124228[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t124227, NM(136), SITE(78597), t124228, uint32_t(4)); }); });
(void)({ const Value t124229 = P15_58568; ({ const Value t124230[] = {({ const Value t124231[] = {TX(8544)}; call(G.arch_738, undefined, t124231, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t124229, NM(117), SITE(78598), t124230, uint32_t(4)); }); });
(void)({ const Value t124232 = P15_58568; ({ const Value t124233[] = {({ const Value t124234[] = {TX(8545)}; call(G.shut_739, undefined, t124234, uint32_t(1)); }), TX(70)}; invoke(t124232, NM(116), SITE(78599), t124233, uint32_t(2)); }); });
(void)({ const Value t124235 = P15_58568; ({ const Value t124236[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t124235, NM(153), SITE(78600), t124236, uint32_t(5)); }); });
(void)({ const Value t124237 = P15_58568; ({ const Value t124238[] = {({ const Value t124239[] = {TX(8546)}; call(G.run2_740, undefined, t124239, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124237, NM(128), SITE(78601), t124238, uint32_t(4)); }); });
return undefined;
}
// function 28171
Value w8848(const Call& c) { Globals& G = *now_; (void)c;   const double x_58921 = num(c.fn->held_()[0]); const double r4_58923 = num(c.fn->held_()[1]); const double y2_58922 = num(c.fn->held_()[2]); const double q2_58924 = num(c.fn->held_()[3]);  Value i_58925 = c[0]; 
return glue({({ const Value t126870[] = {Value((x_58921 + (r4_58923 * std::cos(((num(i_58925) * M_PI) / 3.0)))))}; call(G.R2_778, undefined, t126870, uint32_t(1)); }), TX(1), ({ const Value t126871[] = {Value((y2_58922 + ((r4_58923 * q2_58924) * std::sin(((num(i_58925) * M_PI) / 3.0)))))}; call(G.R2_778, undefined, t126871, uint32_t(1)); })});
}
// bonnet 31445
Value w8996(const Call& c) { (void)c;     Value P15_59768 = c[0]; 
Value d_59769 = TX(10106);
(void)({ const Value t132374 = P15_59768; ({ const Value t132375[] = {d_59769, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132374, NM(127), SITE(81683), t132375, uint32_t(4)); }); });
(void)({ const Value t132376 = P15_59768; ({ const Value t132377[] = {d_59769, Value(0.35), TX(123), Value(0.6)}; invoke(t132376, NM(117), SITE(81684), t132377, uint32_t(4)); }); });
(void)({ const Value t132378 = P15_59768; ({ const Value t132379[] = {TX(10107), Value(0.8), TX(113), Value(0.6)}; invoke(t132378, NM(117), SITE(81685), t132379, uint32_t(4)); }); });
(void)({ const Value t132380 = P15_59768; ({ const Value t132381[] = {TX(10108), Value(0.8), TX(113), Value(0.6)}; invoke(t132380, NM(117), SITE(81686), t132381, uint32_t(4)); }); });
return undefined;
}
// gap 35061
Value w9137(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60733 = c[0]; Value L5_60734 = c[1]; Value X_60735 = c[2]; Value t138882 = c[3]; if (t138882.undef()) t138882 = Value(object()); const Value t138883 = t138882; needObject(t138883); Value t138884 = get(t138883, NM(2895), SITE(84085)); if (t138884.undef()) t138884 = Value(0.8); Value f0_60736 = t138884; Value t138885 = get(t138883, NM(2896), SITE(84086)); if (t138885.undef()) t138885 = Value(0.74); Value f1_60737 = t138885; Value t138886 = get(t138883, NM(472), SITE(84087)); if (t138886.undef()) t138886 = Value(10.0); Value e_60738 = t138886; Value t138887 = get(t138883, NM(61), SITE(84088)); if (t138887.undef()) t138887 = Value(14.0); Value r4_60739 = t138887; Value t138888 = get(t138883, NM(1966), SITE(84089)); if (t138888.undef()) t138888 = Value(4.0); Value bow4_60740 = t138888; Value t138889 = get(t138883, NM(8), SITE(84090)); if (t138889.undef()) t138889 = Value(0.0); Value y_60741 = t138889; Value t138890 = get(t138883, NM(4), SITE(84091)); if (t138890.undef()) t138890 = Value(0.7); Value w_60742 = t138890; Value t138891 = get(t138883, NM(60), SITE(84092)); if (t138891.undef()) t138891 = Value(0.85); Value a2_60743 = t138891; 
double y12_60744 = (num(L5_60734) - num(e_60738)); double x02_60745 = (num(({ const Value t138892[] = {add(y_60741, Value(2.0))}; call(X_60735, undefined, t138892, uint32_t(1)); })) * num(f0_60736)); double x12_60746 = (num(({ const Value t138893[] = {Value((y12_60744 - num(r4_60739)))}; call(X_60735, undefined, t138893, uint32_t(1)); })) * num(f1_60737));
(void)({ const Value t138894 = P15_60733; ({ const Value t138895[] = {glue({TX(89), ({ const Value t138896[] = {Value(x02_60745)}; call(G.N3_922, undefined, t138896, uint32_t(1)); }), TX(1), y_60741, TX(124), ({ const Value t138897[] = {Value(x02_60745)}; call(G.N3_922, undefined, t138897, uint32_t(1)); }), TX(1), ({ const Value t138898[] = {add(y_60741, Value(((y12_60744 - num(y_60741)) * 0.4)))}; call(G.N3_922, undefined, t138898, uint32_t(1)); }), TX(67), ({ const Value t138899[] = {Value((x12_60746 * 1.01))}; call(G.N3_922, undefined, t138899, uint32_t(1)); }), TX(1), ({ const Value t138900[] = {Value((y12_60744 - (num(r4_60739) * 2.4)))}; call(G.N3_922, undefined, t138900, uint32_t(1)); }), TX(67), ({ const Value t138901[] = {Value(x12_60746)}; call(G.N3_922, undefined, t138901, uint32_t(1)); }), TX(1), ({ const Value t138902[] = {Value((y12_60744 - num(r4_60739)))}; call(G.N3_922, undefined, t138902, uint32_t(1)); }), TX(90), ({ const Value t138903[] = {Value((x12_60746 * 0.985))}; call(G.N3_922, undefined, t138903, uint32_t(1)); }), TX(1), ({ const Value t138904[] = {Value((y12_60744 - 1.0))}; call(G.N3_922, undefined, t138904, uint32_t(1)); }), TX(67), ({ const Value t138905[] = {Value((x12_60746 - num(r4_60739)))}; call(G.N3_922, undefined, t138905, uint32_t(1)); }), TX(1), ({ const Value t138906[] = {Value(y12_60744)}; call(G.N3_922, undefined, t138906, uint32_t(1)); }), TX(90), ({ const Value t138907[] = {Value((x12_60746 * 0.4))}; call(G.N3_922, undefined, t138907, uint32_t(1)); }), TX(1), ({ const Value t138908[] = {add(Value(y12_60744), bow4_60740)}; call(G.N3_922, undefined, t138908, uint32_t(1)); }), TX(160), ({ const Value t138909[] = {add(Value(y12_60744), bow4_60740)}; call(G.N3_922, undefined, t138909, uint32_t(1)); })}), w_60742, TX(70), a2_60743}; invoke(t138894, NM(128), SITE(84093), t138895, uint32_t(4)); }); });
if (truthy(get(get(P15_60733, NM(171), SITE(84094)), NM(628), SITE(84095)))) {
{
double b_60747 = (num(w_60742) * 0.75);
(void)({ const Value t138910 = P15_60733; ({ const Value t138911[] = {glue({TX(89), ({ const Value t138912[] = {Value((x02_60745 - b_60747))}; call(G.N3_922, undefined, t138912, uint32_t(1)); }), TX(1), y_60741, TX(124), ({ const Value t138913[] = {Value((x02_60745 - b_60747))}; call(G.N3_922, undefined, t138913, uint32_t(1)); }), TX(1), ({ const Value t138914[] = {add(y_60741, Value(((y12_60744 - num(y_60741)) * 0.4)))}; call(G.N3_922, undefined, t138914, uint32_t(1)); }), TX(67), ({ const Value t138915[] = {Value(((x12_60746 * 1.01) - b_60747))}; call(G.N3_922, undefined, t138915, uint32_t(1)); }), TX(1), ({ const Value t138916[] = {Value((y12_60744 - (num(r4_60739) * 2.4)))}; call(G.N3_922, undefined, t138916, uint32_t(1)); }), TX(67), ({ const Value t138917[] = {Value((x12_60746 - b_60747))}; call(G.N3_922, undefined, t138917, uint32_t(1)); }), TX(1), ({ const Value t138918[] = {Value((y12_60744 - num(r4_60739)))}; call(G.N3_922, undefined, t138918, uint32_t(1)); }), TX(90), ({ const Value t138919[] = {Value(((x12_60746 * 0.985) - b_60747))}; call(G.N3_922, undefined, t138919, uint32_t(1)); }), TX(1), ({ const Value t138920[] = {Value(((y12_60744 - 1.0) - b_60747))}; call(G.N3_922, undefined, t138920, uint32_t(1)); }), TX(67), ({ const Value t138921[] = {Value((x12_60746 - num(r4_60739)))}; call(G.N3_922, undefined, t138921, uint32_t(1)); }), TX(1), ({ const Value t138922[] = {Value((y12_60744 - b_60747))}; call(G.N3_922, undefined, t138922, uint32_t(1)); }), TX(90), ({ const Value t138923[] = {Value((x12_60746 * 0.4))}; call(G.N3_922, undefined, t138923, uint32_t(1)); }), TX(1), ({ const Value t138924[] = {Value((num(add(Value(y12_60744), bow4_60740)) - b_60747))}; call(G.N3_922, undefined, t138924, uint32_t(1)); }), TX(160), ({ const Value t138925[] = {Value((num(add(Value(y12_60744), bow4_60740)) - b_60747))}; call(G.N3_922, undefined, t138925, uint32_t(1)); })}), Value(0.3), TX(92), Value((truthy(({ const Value t138926[] = {P15_60733}; call(G.pale_927, undefined, t138926, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t138910, NM(128), SITE(84096), t138911, uint32_t(4)); }); });
}
}
return listed({Value(x12_60746), Value(y12_60744)});
}
// jets 35130
Value w9150(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60817 = c[0]; Value x_60818 = c[1]; Value y_60819 = c[2]; 
return ({ const Value t139062 = P15_60817; ({ const Value t139063[] = {({ const Value t139064[] = {Value((num(x_60818) - 1.4)), Value((num(y_60819) - 0.8)), add(x_60818, Value(1.4)), add(y_60819, Value(0.8)), Value(0.5)}; call(G.box6_932, undefined, t139064, uint32_t(5)); }), TX(70), Value(0.95)}; invoke(t139062, NM(129), SITE(84151), t139063, uint32_t(3)); }); });
}
// ln 35752
Value w9259(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_61355 = c[0]; 
return ({ const Value t140188[] = {({ const Value t140189 = a2_61355; ({ const Value t140190[] = {Value(function(w9260, "", 1, {self}, 2))}; invoke(t140189, NM(16), SITE(84418), t140190, uint32_t(1)); }); }), Value(false)}; call(G.curve2_949, undefined, t140188, uint32_t(2)); });
}
// door 36037
Value w9280(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61463 = c[0]; 
(void)({ const Value t140551 = D11_61463; ({ const Value t140552[] = {TX(11368), TX(120)}; invoke(t140551, NM(116), SITE(84627), t140552, uint32_t(2)); }); });
(void)({ const Value t140553 = D11_61463; ({ const Value t140554[] = {({ const Value t140555 = D11_61463; ({ const Value t140556[] = {Value(0.0), Value(7.0)}; invoke(t140555, NM(1274), SITE(84628), t140556, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t140553, NM(127), SITE(84629), t140554, uint32_t(2)); }); });
(void)({ const Value t140557 = D11_61463; ({ const Value t140558[] = {TX(11369), Value(0.55), TX(70), Value(0.9)}; invoke(t140557, NM(117), SITE(84630), t140558, uint32_t(4)); }); });
(void)({ const Value t140559 = D11_61463; ({ const Value t140560[] = {TX(11370), Value(0.4), TX(70), Value(0.7)}; invoke(t140559, NM(48), SITE(84631), t140560, uint32_t(4)); }); });
(void)({ const Value t140561 = D11_61463; ({ const Value t140562[] = {({ const Value t140563 = D11_61463; ({ const Value t140564[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t140563, NM(15), SITE(84632), t140564, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t140561, NM(116), SITE(84633), t140562, uint32_t(4)); }); });
(void)({ const Value t140565 = D11_61463; ({ const Value t140566[] = {TX(11371), Value(1.6), TX(116), Value(1.0), Value(3.0)}; invoke(t140565, NM(117), SITE(84634), t140566, uint32_t(5)); }); });
(void)({ const Value t140567[] = {D11_61463, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(116)}; call(G.crank_953, undefined, t140567, uint32_t(6)); });
(void)({ const Value t140568 = D11_61463; ({ const Value t140569[] = {TX(11372), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t140568, NM(116), SITE(84635), t140569, uint32_t(4)); }); });
(void)({ const Value t140570 = D11_61463; ({ const Value t140571[] = {TX(11373), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t140570, NM(117), SITE(84636), t140571, uint32_t(5)); }); });
return undefined;
}
// text 41265
Value w9698(const Call& c) { (void)c;   const Value B14_63207 = c.fn->held_()[0]; const Value y_63224 = c.fn->held_()[1];  Value t_63261 = c[0]; Value x_63262 = c[1]; Value u_63263 = c[2]; Value h4_63264 = c[3]; Value f3_63265 = c[4]; Value w_63266 = c[5]; Value l_63267 = c[6]; 
return ({ const Value t145607 = B14_63207; ({ const Value t145608[] = {t_63261, add(Value(3.0), x_63262), ({ Value t145609 = add(y_63224, Value(0.2)); add(t145609, Value((num(u_63263) * 1.5))); }), Value((num(h4_63264) * 1.5)), f3_63265, w_63266, l_63267}; invoke(t145607, NM(39), SITE(87718), t145608, uint32_t(7)); }); });
}
// face7 41362
Value f9711(double q2_63349, Value fill_63350, Value c2_63339, Value l_63337) { 
(void)({ const Value t145855 = c2_63339; invoke(t145855, NM(119), SITE(87888), nullptr, uint32_t(0)); });
(void)({ const Value t145856 = l_63337; ({ const Value t145857[] = {Value(function(w9712, "", 2, {c2_63339, Value(q2_63349)}, 2))}; invoke(t145856, NM(21), SITE(87889), t145857, uint32_t(1)); }); });
(void)({ const Value t145858 = c2_63339; invoke(t145858, NM(277), SITE(87890), nullptr, uint32_t(0)); });
(void)({ const Value t145859 = fill_63350; set(c2_63339, NM(27), t145859, SITE(87891)); t145859; });
(void)({ const Value t145860 = c2_63339; invoke(t145860, NM(204), SITE(87892), nullptr, uint32_t(0)); });
return undefined;
}
// function 41382
Value w9714(const Call& c) { (void)c;     Value q2_63358 = c[0]; 
return Value((num(q2_63358) * 0.55));
}
// q2 42001
Value f9776(Value l_63626, Value f3_63627, Value c2_63619, Value X_63621, Value m3_63620, Value y_63622) { 
(void)({ const Value t146602 = c2_63619; invoke(t146602, NM(119), SITE(88346), nullptr, uint32_t(0)); });
(void)({ const Value t146603 = l_63626; ({ const Value t146604[] = {Value(function(w9777, "", 2, {c2_63619, X_63621, m3_63620, y_63622}, 2))}; invoke(t146603, NM(21), SITE(88347), t146604, uint32_t(1)); }); });
(void)({ const Value t146605 = c2_63619; invoke(t146605, NM(277), SITE(88348), nullptr, uint32_t(0)); });
(void)({ const Value t146606 = f3_63627; set(c2_63619, NM(27), t146606, SITE(88349)); t146606; });
(void)({ const Value t146607 = c2_63619; invoke(t146607, NM(204), SITE(88350), nullptr, uint32_t(0)); });
(void)({ const Value t146608 = c2_63619; invoke(t146608, NM(291), SITE(88351), nullptr, uint32_t(0)); });
return undefined;
}
// wake2 43699
Value w9885(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64377 = c[0]; Value P15_64378 = c[1]; Value a2_64379 = c[2]; Value len3_64380 = c[3]; Value t148937 = c[4]; if (t148937.undef()) t148937 = Value(0.9); Value w_64381 = t148937; 
(void)({ const Value t148938 = P15_64378; ({ const Value t148939[] = {listed({listed({listed({a2_64379, Value(0.1)}), listed({Value((num(a2_64379) - num(len3_64380))), Value((-0.2))})}), listed({listed({Value((num(a2_64379) - (num(len3_64380) * 0.1))), Value((-0.35))}), listed({Value((num(a2_64379) - (num(len3_64380) * 0.8))), Value((-0.6))})})}), ({ const Value t148940 = K2_64377; ({ const Value t148941[] = {({ const Value t148942 = K2_64377; ({ const Value t148943[] = {get(get(K2_64377, NM(207), SITE(90075)), NM(49), SITE(90076)), G.WHITE3_1030, Value((0.5 * num(get(get(K2_64377, NM(207), SITE(90077)), NM(502), SITE(90078)))))}; invoke(t148942, NM(480), SITE(90079), t148943, uint32_t(3)); }); }), Value(0.4)}; invoke(t148940, NM(479), SITE(90080), t148941, uint32_t(2)); }); }), w_64381}; invoke(t148938, NM(210), SITE(90081), t148939, uint32_t(3)); }); });
return undefined;
}
// species 46195
Value w10071(const Call& c) { (void)c;     Value r4_65590 = c[0]; 
return (less(r4_65590, Value(0.55), 0) ? listed({TX(501), Value(8.0), Value(16.0)}) : (less(r4_65590, Value(0.85), 0) ? listed({TX(11728), Value(7.0), Value(13.0)}) : listed({TX(24), Value(0.8), Value(2.4)})));
}
// table 46303
Value w10081(const Call& c) { (void)c;     Value P15_65623 = c[0]; Value a2_65624 = c[1]; Value t152208 = c[2]; if (t152208.undef()) t152208 = Value(1.8); Value w_65625 = t152208; 
(void)({ const Value t152209 = P15_65623; ({ const Value t152210[] = {a2_65624, Value(0.7), w_65625, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t152209, NM(488), SITE(92072), t152210, uint32_t(5)); }); });
(void)({ const Value t152211 = P15_65623; ({ const Value t152212[] = {listed({listed({listed({add(a2_65624, Value(0.2)), Value(0.0)}), listed({add(a2_65624, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_65624, w_65625)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_65624, w_65625)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_65624) - 0.3)), Value(0.42)}), listed({add(a2_65624, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_65624, w_65625)) - 0.2)), Value(0.42)}), listed({add(add(a2_65624, w_65625), Value(0.3)), Value(0.42)})})}), get(P15_65623, NM(190), SITE(92073)), Value(Jmax(1.0, (0.06 * num(get(P15_65623, NM(302), SITE(92074))))))}; invoke(t152211, NM(210), SITE(92075), t152212, uint32_t(3)); }); });
return undefined;
}
// disc 46682
Value w10115(const Call& c) { (void)c;   const Value P15_65843 = c.fn->held_()[0];  Value a2_65846 = c[0]; Value b_65847 = c[1]; Value r4_65848 = c[2]; Value k_65849 = c[3]; Value s2_65850 = c[4]; 
return ({ const Value t152809 = P15_65843; ({ const Value t152810[] = {a2_65846, Value(((num(b_65847) * 0.25) + 0.5)), r4_65848, k_65849, s2_65850}; invoke(t152809, NM(349), SITE(92420), t152810, uint32_t(5)); }); });
}
// outlook 48655
Value w10205(const Call& c) { Globals& G = *now_; (void)c;     Value w_66224 = c[0]; Value X_66225 = c[1]; Value side8_66226 = c[2]; 
double q2_66227 = (num(X_66225) / 40.0); double i_66228 = std::floor(q2_66227); double u_66229 = (q2_66227 - i_66228);
return ({ const Value t153732[] = {Value(({ Value t153733 = f813(w_66224, ((i_66228 - 1.0) * 40.0), side8_66226); Value t153734 = f813(w_66224, (i_66228 * 40.0), side8_66226); Jmax(Jmax(num(t153733), num(t153734)), num(f813(w_66224, ((i_66228 + 1.0) * 40.0), side8_66226))); })), Value(({ Value t153735 = f813(w_66224, (i_66228 * 40.0), side8_66226); Value t153736 = f813(w_66224, ((i_66228 + 1.0) * 40.0), side8_66226); Jmax(Jmax(num(t153735), num(t153736)), num(f813(w_66224, ((i_66228 + 2.0) * 40.0), side8_66226))); })), Value(u_66229)}; call(G.mix3_265, undefined, t153732, uint32_t(3)); });
}
// function 49610
Value w10305(const Call& c) { (void)c;   const double a2_66720 = num(c.fn->held_()[0]); const double b_66721 = num(c.fn->held_()[1]);  Value r4_66722 = c[0]; 
return Value((less(Value(a2_66720), add(element(r4_66722, 0.0), Value(5.0)), 1) && (b_66721 < (num(element(r4_66722, 1.0)) - 5.0))));
}
// at19 50577
Value f10387(Value v_67137, Value x_67134, Value y_67135) { 
return listed({({ Value t155313 = element(v_67137, 0.0); add(t155313, Value((num(x_67134) * 100.0))); }), ({ Value t155314 = element(v_67137, 1.0); add(t155314, Value((num(y_67135) * 100.0))); }), element(v_67137, 2.0)});
}
// far8 52197
double f10517(Value o_67579) { Globals& G = *now_; 
return (truthy(get(o_67579, NM(838), SITE(95186))) ? G.WAIL_1730 : G.RANGE_1729);
}
// function 57066
Value w10923(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_69903 = c.fn->held_()[0]; const Value near14_69908 = c.fn->held_()[1]; const Value far8_69909 = c.fn->held_()[2]; const Value dirt2_69910 = c.fn->held_()[3]; const Value area6_69906 = c.fn->held_()[4]; const Value j_69902 = c.fn->held_()[5];  Value h4_69924 = c[0]; Value i_69925 = c[1]; 
Value X_69926 = add(S03_69903, Value(({ Value t162970 = ({ const Value t162969[] = {Value(0.0)}; call(h4_69924, undefined, t162969, uint32_t(1)); }); (num(t162970) * G.CELL8_1858); }))); Value o_69927 = ({ Value t162974 = listed({add(({ const Value t162971[] = {X_69926}; call(near14_69908, undefined, t162971, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t162972[] = {X_69926}; call(far8_69909, undefined, t162972, uint32_t(1)); })) - 0.6))}); element(t162974, double(i32((num(({ const Value t162973[] = {Value(1.0)}; call(h4_69924, undefined, t162973, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t162975[] = {X_69926}; call(dirt2_69910, undefined, t162975, uint32_t(1)); }))) {
{ double e_69928 = 0.0;
for (; (e_69928 < 3.0); (e_69928 = (e_69928 + 1.0))) {
(void)({ const Value t162977[] = {({ const Value t162978 = self; ({ const Value t162979[] = {add(X_69926, Value(({ double t162981 = (e_69928 - 1.0); (t162981 * (0.5 + (1.2 * num(({ const Value t162980[] = {Value(2.0)}; call(h4_69924, undefined, t162980, uint32_t(1)); }))))); }))), add(o_69927, Value(((num(({ const Value t162982 = self; ({ const Value t162983[] = {Value(210.0), add(Value((num(j_69902) * 8.0)), i_69925), Value(e_69928)}; invoke(t162982, NM(140), SITE(101770), t162983, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t162984 = self; ({ const Value t162985[] = {Value(211.0), add(Value((num(j_69902) * 8.0)), i_69925), Value(e_69928)}; invoke(t162984, NM(140), SITE(101771), t162985, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t162987 = ({ double t162986 = (num(j_69902) * 64.0); (t162986 + (num(i_69925) * 4.0)); }); (t162987 + e_69928); }))}; invoke(t162978, NM(1958), SITE(101772), t162979, uint32_t(5)); }); }), Value((truthy(double(i32(e_69928) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(287), {Value(0.3)})}; call(area6_69906, undefined, t162977, uint32_t(3)); });
} }
}
return undefined;
}
// wave 57189
Value w10962(const Call& c) { Globals& G = *now_; (void)c;     Value t_70047 = c[0]; 
return made(SHAPE(161), {listed({Value((0.2 + (0.1 * num(({ const Value t163201[] = {Value((num(t_70047) * 9.0))}; call(G.sin3_1887, undefined, t163201, uint32_t(1)); }))))), Value(0.46)}), G.E_1901});
}
// sitsip 57248
Value w10984(const Call& c) { Globals& G = *now_; (void)c;     Value t_70082 = c[0]; 
Value u_70083 = ({ const Value t163253[] = {t_70082, Value(5.0), Value(2.4)}; call(G.tog_1898, undefined, t163253, uint32_t(3)); });
return made(SHAPE(1712), {Value(0.47), Value(0.03), ({ const Value t163254[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_70083}; call(G.mid2_1899, undefined, t163254, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_70083)))});
}
// shrug 57301
Value w11013(const Call& c) { Globals& G = *now_; (void)c;     Value t_70119 = c[0]; 
Value a2_70120 = ({ const Value t163331[] = {t_70119, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_1898, undefined, t163331, uint32_t(4)); });
return made(SHAPE(1705), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_70120))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_70120))))}), Value(0.05)});
}
// clamp01 61631
Value w11176(const Call& c) { Globals& G = *now_; (void)c;     Value x_70581 = c[0]; 
return ({ const Value t164137[] = {Value(0.0), ({ const Value t164138[] = {Value(1.0), x_70581}; call(G.min6_2017, undefined, t164138, uint32_t(2)); })}; call(G.max6_2018, undefined, t164137, uint32_t(2)); });
}
// P15 62918
Value f11266(Value q2_70988, Value mixc18_70985, Value L5_70986) { Globals& G = *now_; 
Value o_70989 = ({ const Value t165462[] = {({ const Value t165463 = L5_70986; ({ const Value t165464[] = {q2_70988}; invoke(t165463, NM(193), SITE(103081), t165464, uint32_t(1)); }); }), get(L5_70986, NM(104), SITE(103082)), Value(0.12)}; call(mixc18_70985, undefined, t165462, uint32_t(3)); });
return (less(get(L5_70986, NM(65), SITE(103084)), Value(0.01), 1) ? ({ const Value t165465[] = {o_70989, ({ const Value t165466[] = {q2_70988}; call(G.lampOn_2103, undefined, t165466, uint32_t(1)); }), Value((0.42 * num(get(L5_70986, NM(65), SITE(103083)))))}; call(mixc18_70985, undefined, t165465, uint32_t(3)); }) : o_70989);
}
Value w11266(const Call& c) { (void)c; const Value mixc18_70985 = c.fn->held_()[0]; const Value L5_70986 = c.fn->held_()[1]; return Value(f11266(c[0], mixc18_70985, L5_70986)); }
// function 64113
Value w11374(const Call& c) { (void)c;     Value a2_71399 = c[0]; 
return ({ const Value t167109 = a2_71399; ({ const Value t167110[] = {Value(1.0)}; invoke(t167109, NM(143), SITE(104513), t167110, uint32_t(1)); }); });
}
// function 68776
Value w11469(const Call& c) { (void)c;     Value j_71667 = c[0]; 
return get(j_71667, NM(1082), SITE(105720));
}
// function 68832
static Sleeper g11475(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71681 = c[0]; 
Value a2_71682 = ({ const Value t168885 = S44_71681; ({ const Value t168886[] = {TX(1134)}; invoke(t168885, NM(1138), SITE(105790), t168886, uint32_t(1)); }); }); Value b_71683 = ({ const Value t168887 = S44_71681; ({ const Value t168888[] = {TX(1134)}; invoke(t168887, NM(1138), SITE(105791), t168888, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168889 = S44_71681; ({ const Value t168890[] = {({ const Value t168891 = a2_71682; ({ const Value t168892[] = {Value((num(get(S44_71681, NM(7), SITE(105792))) - 0.5)), get(S44_71681, NM(522), SITE(105793))}; invoke(t168891, NM(1136), SITE(105794), t168892, uint32_t(2)); }); }), ({ const Value t168893 = b_71683; ({ const Value t168894[] = {add(get(S44_71681, NM(7), SITE(105795)), Value(0.5)), get(S44_71681, NM(522), SITE(105796))}; invoke(t168893, NM(1136), SITE(105797), t168894, uint32_t(2)); }); })}; invoke(t168889, NM(292), SITE(105798), t168890, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168895 = S44_71681; ({ const Value t168896[] = {({ const Value t168897 = a2_71682; ({ const Value t168898[] = {TX(286), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t168897, NM(1140), SITE(105799), t168898, uint32_t(3)); }); }), ({ const Value t168899 = b_71683; ({ const Value t168900[] = {TX(1240), Value(2.0)}; invoke(t168899, NM(1140), SITE(105800), t168900, uint32_t(2)); }); })}; invoke(t168895, NM(292), SITE(105801), t168896, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168901[] = {S44_71681, a2_71682, b_71683, ({ const Value t168902 = S44_71681; ({ const Value t168903[] = {Value(14.0), Value(30.0)}; invoke(t168902, NM(126), SITE(105802), t168903, uint32_t(2)); }); })}; call(G.chat_7542, undefined, t168901, uint32_t(4)); })});
(void)(co_await Each{({ const Value t168904 = S44_71681; ({ const Value t168905[] = {({ const Value t168906 = a2_71682; ({ const Value t168907[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t168906, NM(143), SITE(105803), t168907, uint32_t(2)); }); }), ({ const Value t168908 = b_71683; ({ const Value t168909[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t168908, NM(143), SITE(105804), t168909, uint32_t(2)); }); })}; invoke(t168904, NM(292), SITE(105805), t168905, uint32_t(2)); }); })});
co_return undefined;
}
Value w11475(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11475(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68870
static Sleeper g11479(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71695 = c[0]; 
Value a2_71696 = ({ const Value t168967 = S44_71695; ({ const Value t168968[] = {TX(1134)}; invoke(t168967, NM(1138), SITE(105845), t168968, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168969 = a2_71696; ({ const Value t168970[] = {get(S44_71695, NM(7), SITE(105846)), get(S44_71695, NM(522), SITE(105847))}; invoke(t168969, NM(1136), SITE(105848), t168970, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168971 = a2_71696; ({ const Value t168972[] = {TX(1132), Value(6.0)}; invoke(t168971, NM(1140), SITE(105849), t168972, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168973 = a2_71696; ({ const Value t168974[] = {TX(1245), ({ const Value t168975 = S44_71695; ({ const Value t168976[] = {Value(6.0), Value(12.0)}; invoke(t168975, NM(126), SITE(105850), t168976, uint32_t(2)); }); }), made(SHAPE(182), {(truthy(({ const Value t168979 = S44_71695; ({ const Value t168980[] = {Value(0.4)}; invoke(t168979, NM(124), SITE(105852), t168980, uint32_t(1)); }); })) ? TX(1469) : (truthy(({ const Value t168977 = S44_71695; ({ const Value t168978[] = {Value(0.5)}; invoke(t168977, NM(124), SITE(105851), t168978, uint32_t(1)); }); })) ? TX(88) : ({ 0.0; undefined; })))})}; invoke(t168973, NM(1140), SITE(105853), t168974, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168981 = a2_71696; ({ const Value t168982[] = {TX(1124), Value(6.0), made(SHAPE(182), {TX(1262)})}; invoke(t168981, NM(1140), SITE(105854), t168982, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168983 = a2_71696; invoke(t168983, NM(143), SITE(105855), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11479(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11479(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69026
static Sleeper g11496(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71738 = c[0]; 
(void)({ const Value t169290 = S44_71738; ({ const Value t169291[] = {TX(1397), get(S44_71738, NM(7), SITE(106070)), add(get(S44_71738, NM(522), SITE(106071)), Value(0.05)), made(SHAPE(280), {TX(11939)})}; invoke(t169290, NM(411), SITE(106072), t169291, uint32_t(4)); }); });
Value a2_71739 = ({ const Value t169292 = S44_71738; ({ const Value t169293[] = {TX(1134), TX(13)}; invoke(t169292, NM(1138), SITE(106073), t169293, uint32_t(2)); }); }); Value b_71740 = ({ const Value t169294 = S44_71738; ({ const Value t169295[] = {TX(1134), TX(13)}; invoke(t169294, NM(1138), SITE(106074), t169295, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t169296 = S44_71738; ({ const Value t169297[] = {({ const Value t169298 = a2_71739; ({ const Value t169299[] = {Value((num(get(S44_71738, NM(7), SITE(106075))) - 0.7)), get(S44_71738, NM(522), SITE(106076))}; invoke(t169298, NM(1136), SITE(106077), t169299, uint32_t(2)); }); }), ({ const Value t169300 = b_71740; ({ const Value t169301[] = {add(get(S44_71738, NM(7), SITE(106078)), Value(0.9)), get(S44_71738, NM(522), SITE(106079))}; invoke(t169300, NM(1136), SITE(106080), t169301, uint32_t(2)); }); })}; invoke(t169296, NM(292), SITE(106081), t169297, uint32_t(2)); }); })});
(void)({ const Value t169303 = ({ const Value t169302 = TX(1671); set(b_71740, NM(698), t169302, SITE(106082)); t169302; }); set(a2_71739, NM(698), t169303, SITE(106083)); t169303; });
(void)({ const double t169304 = (-1.0); set(b_71740, NM(370), Value(t169304), SITE(106084)); t169304; });
(void)(co_await Each{({ const Value t169305 = S44_71738; ({ const Value t169306[] = {({ const Value t169307 = a2_71739; ({ const Value t169308[] = {TX(1671), ({ const Value t169309 = S44_71738; ({ const Value t169310[] = {Value(20.0), Value(45.0)}; invoke(t169309, NM(126), SITE(106085), t169310, uint32_t(2)); }); })}; invoke(t169307, NM(1140), SITE(106086), t169308, uint32_t(2)); }); }), ({ const Value t169311 = b_71740; ({ const Value t169312[] = {TX(1671), Value(20.0)}; invoke(t169311, NM(1140), SITE(106087), t169312, uint32_t(2)); }); })}; invoke(t169305, NM(292), SITE(106088), t169306, uint32_t(2)); }); })});
(void)({ const double t169313 = 0.0; set(a2_71739, NM(698), Value(t169313), SITE(106089)); t169313; });
(void)(co_await Each{({ const Value t169314 = a2_71739; ({ const Value t169315[] = {TX(1082), Value(1.4)}; invoke(t169314, NM(1140), SITE(106090), t169315, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169316 = a2_71739; ({ const Value t169317[] = {TX(928), Value(3.0)}; invoke(t169316, NM(1140), SITE(106091), t169317, uint32_t(2)); }); })});
(void)({ const double t169318 = 0.0; set(b_71740, NM(698), Value(t169318), SITE(106092)); t169318; });
(void)(co_await Each{({ const Value t169319 = S44_71738; ({ const Value t169320[] = {({ const Value t169321 = a2_71739; ({ const Value t169322[] = {Value(1.0)}; invoke(t169321, NM(143), SITE(106093), t169322, uint32_t(1)); }); }), ({ const Value t169323 = b_71740; ({ const Value t169324[] = {Value(1.0)}; invoke(t169323, NM(143), SITE(106094), t169324, uint32_t(1)); }); })}; invoke(t169319, NM(292), SITE(106095), t169320, uint32_t(2)); }); })});
co_return undefined;
}
Value w11496(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11496(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70502
Value w11599(const Call& c) { (void)c;     Value g_72084 = c[0]; 
return ({ const Value t170511 = get(g_72084, NM(1398), SITE(107181)); !truthy(t170511) ? t170511 : Value(!truthy(get(g_72084, NM(1144), SITE(107182)))); });
}
// clear 70507
Value w11601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t170515(({ Arr* t170516 = array(1); spread(t170516, get(self, NM(3165), SITE(107186))); Value{t170516}; })); t170515.next();) { Value S44_72085 = t170515.now();
(void)({ const Value t170517 = self; ({ const Value t170518[] = {S44_72085}; invoke(t170517, NM(101), SITE(107187), t170518, uint32_t(1)); }); });
}
(void)({ const Value t170520 = ({ const Value t170519 = null; set(self, NM(647), t170519, SITE(107188)); t170519; }); set(self, NM(3167), t170520, SITE(107189)); t170520; });
(void)({ const Value t170521 = Value(array()); set(self, NM(12), t170521, SITE(107190)); t170521; });
(void)({ const Value t170522 = get(self, NM(3162), SITE(107191)); invoke(t170522, NM(478), SITE(107192), nullptr, uint32_t(0)); });
(void)({ const double t170523 = 0.0; set(get(self, NM(143), SITE(107193)), NM(82), Value(t170523), SITE(107194)); t170523; });
return undefined;
}
// cap 70554
Value w11607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_72106 = get(self, NM(2297), SITE(107241));
return (!truthy(M7_72106) ? Value(1.0) : (truthy(get(M7_72106, NM(1000), SITE(107243))) ? Value(1.0) : get(M7_72106, NM(3), SITE(107242))));
}
// function 70569
Value w11610(const Call& c) { (void)c;     Value S44_72121 = c[0]; 
return Value(less(get(get(S44_72121, NM(1112), SITE(107273)), NM(61), SITE(107274)), Value(1.0), 1));
}
// DOM7 73810
Value w11948(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(109064)), NM(41), SITE(109065)))), TX(505))));
}
// function 75182
Value w11994(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_74083 = c[0]; Value s2_74084 = c[1]; Value t_74085 = c[2]; 
return ({ const Value t174540 = self; ({ const Value t174541[] = {o_74083, s2_74084, t_74085}; invoke(t174540, NM(732), SITE(109901), t174541, uint32_t(3)); }); });
}
// floor 75424
Value w12018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74164 = c[0]; 
double G23_74165 = 1000.0; double u_74166 = (num(s2_74164) / G23_74165); double i_74167 = std::floor(u_74166); Value low9_74168 = Value(function(w12019, "low9", 1, {Value(G23_74165), self}, 2));
return ({ const Value t174900[] = {({ const Value t174901[] = {Value(i_74167)}; call(low9_74168, undefined, t174901, uint32_t(1)); }), ({ const Value t174902[] = {Value((i_74167 + 1.0))}; call(low9_74168, undefined, t174902, uint32_t(1)); }), ({ const Value t174903[] = {Value((u_74166 - i_74167)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174903, uint32_t(3)); })}; call(G.mix3_265, undefined, t174900, uint32_t(3)); });
}
// step 75526
Value w12023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74206 = c[0]; Value t175056 = c[1]; if (t175056.undef()) t175056 = Value(object()); const Value t175057 = t175056; needObject(t175057); Value t175058 = get(t175057, NM(103), SITE(110373)); if (t175058.undef()) t175058 = Value(0.0); Value s2_74207 = t175058; Value t175059 = get(t175057, NM(296), SITE(110374)); if (t175059.undef()) t175059 = Value(0.0); Value v_74208 = t175059; Value t175060 = get(t175057, NM(174), SITE(110375)); if (t175060.undef()) t175060 = Value(12.0); Value t_74209 = t175060; Value t175061 = get(t175057, NM(1723), SITE(110376)); if (t175061.undef()) t175061 = Value(1.0); Value rate_74210 = t175061; Value t175062 = get(t175057, NM(271), SITE(110377)); if (t175062.undef()) t175062 = Value(0.0); Value side8_74211 = t175062; 
if (truthy(get(self, NM(294), SITE(110378)))) {
{
(void)({ const Value t175065 = ({ const Value t175063 = get(self, NM(515), SITE(110379)); ({ const Value t175064[] = {s2_74207, t_74209}; invoke(t175063, NM(81), SITE(110380), t175064, uint32_t(2)); }); }); set(self, NM(1294), t175065, SITE(110381)); t175065; });
return get(self, NM(1294), SITE(110382));
}
}
(void)(dt_74206 = ({ const Value t175066[] = {dt_74206, Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t175066, uint32_t(3)); }));
{
double e_74217 = (truthy(get(self, NM(1398), SITE(110383))) ? 1.0 : (1.0 - std::exp(((-num(dt_74206)) / 0.9)))); Value k_74218 = get(self, NM(83), SITE(110384));
for (Keys t175067(get(self, NM(3181), SITE(110385))); t175067.next();) { Value q2_74220 = t175067.now();
(void)({ const Value t175068 = get(self, NM(3181), SITE(110386)); const Value t175069 = q2_74220; const Value t175070 = element(t175068, t175069); const Value t175071 = add(t175070, Value((({ Value t175072 = element(get(self, NM(459), SITE(110387)), q2_74220); (num(t175072) - num(element(get(self, NM(3181), SITE(110388)), q2_74220))); }) * e_74217))); put(t175068, t175069, t175071); t175071; });
}
double e2_74219 = (truthy(get(self, NM(1398), SITE(110389))) ? 1.0 : (1.0 - std::exp(((-num(dt_74206)) / 4.0))));
if (truthy(k_74218)) {
(void)({ const Value t175073 = get(self, NM(3193), SITE(110390)); const Value t175074 = Value(0.0); const Value t175075 = element(t175073, t175074); const Value t175076 = add(t175075, Value(({ double t175078 = ({ Value t175077 = element(get(element(G.SKIES_2327, k_74218), NM(186), SITE(110391)), 0.0); (num(t175077) - num(element(get(self, NM(3193), SITE(110392)), 0.0))); }); (t175078 * (less(element(get(self, NM(3193), SITE(110393)), 1.0), Value(0.001), 0) ? 1.0 : e2_74219)); }))); put(t175073, t175074, t175076); t175076; });
}
(void)({ const Value t175079 = get(self, NM(3193), SITE(110394)); const Value t175080 = Value(1.0); const Value t175081 = element(t175079, t175080); const Value t175082 = add(t175081, Value((({ double t175083 = (truthy(k_74218) ? 1.0 : 0.0); (t175083 - num(element(get(self, NM(3193), SITE(110395)), 1.0))); }) * e2_74219))); put(t175079, t175080, t175082); t175082; });
}
(void)({ const Value t175084 = self; const Value t175086 = get(t175084, NM(507), SITE(110396)); const Value t175087 = add(t175086, dt_74206); set(t175084, NM(507), t175087, SITE(110397)); t175087; });
(void)({ const Value t175088 = self; const Value t175090 = get(t175088, NM(1245), SITE(110398)); const Value t175091 = add(t175090, dt_74206); set(t175088, NM(1245), t175091, SITE(110399)); t175091; });
(void)({ const double t175093 = Jmax(0.0, ({ Value t175092 = get(self, NM(1300), SITE(110400)); (num(t175092) - num(dt_74206)); })); set(self, NM(1300), Value(t175093), SITE(110401)); t175093; });
double way4_74212 = (num(s2_74207) - num(get(self, NM(103), SITE(110402))));
(void)({ const Value t175094 = s2_74207; set(self, NM(103), t175094, SITE(110403)); t175094; });
(void)({ const Value t175095 = t_74209; set(self, NM(174), t175095, SITE(110404)); t175095; });
(void)({ const Value t175096 = v_74208; set(self, NM(296), t175096, SITE(110405)); t175096; });
if (less(get(self, NM(125), SITE(110406)), Value(1.0), 0)) {
(void)({ const double t175099 = Jmin(1.0, num(({ Value t175098 = get(self, NM(125), SITE(110407)); add(t175098, Value(({ Value t175097 = dt_74206; (num(t175097) / num(get(self, NM(604), SITE(110408)))); }))); }))); set(self, NM(125), Value(t175099), SITE(110409)); t175099; });
}
{
double k_74221 = (truthy(get(self, NM(1576), SITE(110410))) ? 1.0 : 0.0); double e_74222 = (num(dt_74206) / 9.0);
(void)({ const Value t175102 = (truthy(get(self, NM(1398), SITE(110413))) ? Value(k_74221) : ({ Value t175101 = get(self, NM(1316), SITE(110411)); add(t175101, ({ const Value t175100[] = {Value((k_74221 - num(get(self, NM(1316), SITE(110412))))), Value((-e_74222)), Value(e_74222)}; call(G.clamp4_264, undefined, t175100, uint32_t(3)); })); })); set(self, NM(1316), t175102, SITE(110414)); t175102; });
}
(void)({ const double t175104 = Jmax(0.0, ({ Value t175103 = get(self, NM(1164), SITE(110415)); (num(t175103) - num(dt_74206)); })); set(self, NM(1164), Value(t175104), SITE(110416)); t175104; });
(void)({ const Value t175105 = self; ({ const Value t175106[] = {dt_74206, Value(way4_74212)}; invoke(t175105, NM(3215), SITE(110417), t175106, uint32_t(2)); }); });
Value o_74213 = ({ const Value t175107 = get(self, NM(515), SITE(110418)); ({ const Value t175108[] = {s2_74207, t_74209}; invoke(t175107, NM(81), SITE(110419), t175108, uint32_t(2)); }); });
Value R6_74214 = ({ const Value t175112 = ({ Value t175110; t175110 = ({ const Value t175111 = get(get(self, NM(104), SITE(110420)), NM(649), SITE(110421)); if (t175111.none()) goto L175109; element(t175111, get(o_74213, NM(623), SITE(110422))); }); L175109: t175110; }); truthy(t175112) ? t175112 : Value(object()); });
(void)({ const double t175113 = (truthy(get(R6_74214, NM(719), SITE(110423))) ? 1.0 : 0.0); set(self, NM(719), Value(t175113), SITE(110424)); t175113; });
(void)({ const Value t175115 = (equal(get(self, NM(219), SITE(110428)), TX(3549)) ? get(o_74213, NM(608), SITE(110425)) : ({ const Value t175114 = get(self, NM(2684), SITE(110426)); !t175114.none() ? t175114 : get(o_74213, NM(608), SITE(110427)); })); set(self, NM(2684), t175115, SITE(110429)); t175115; });
(void)({ const Value t175117 = ({ const Value t175116 = get(o_74213, NM(1757), SITE(110430)); !t175116.none() ? t175116 : get(o_74213, NM(608), SITE(110431)); }); set(self, NM(743), t175117, SITE(110432)); t175117; });
if (({ Value t175118 = get(self, NM(3191), SITE(110433)); equal(t175118, Value(G.RANDOM_2361)); })) {
{
if (truthy(get(self, NM(3199), SITE(110434)))) {
{
(void)({ const Value t175119 = self; ({ const Value t175120[] = {(equal(get(self, NM(3199), SITE(110436)), Value(1.0)) ? Value(0.0) : get(self, NM(3199), SITE(110435)))}; invoke(t175119, NM(1293), SITE(110437), t175120, uint32_t(1)); }); });
(void)(o_74213 = ({ const Value t175121 = get(self, NM(515), SITE(110438)); ({ const Value t175122[] = {s2_74207, t_74209}; invoke(t175121, NM(81), SITE(110439), t175122, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t175123 = self; ({ const Value t175124[] = {dt_74206, rate_74210}; invoke(t175123, NM(1831), SITE(110440), t175124, uint32_t(2)); }); });
}
}
}
(void)({ const Value t175125 = self; ({ const Value t175126[] = {dt_74206, o_74213}; invoke(t175125, NM(3216), SITE(110441), t175126, uint32_t(2)); }); });
if (truthy(get(self, NM(1398), SITE(110442)))) {
{
(void)({ const bool t175127 = false; set(self, NM(1398), Value(t175127), SITE(110443)); t175127; });
for (Keys t175128(get(self, NM(611), SITE(110444))); t175128.next();) { Value k_74223 = t175128.now();
(void)({ const double t175129 = 0.0; put(get(self, NM(611), SITE(110445)), k_74223, Value(t175129)); t175129; });
}
{ double i_74224 = 0.0;
for (; (i_74224 < 160.0); (i_74224 = (i_74224 + 1.0))) {
(void)({ const Value t175131 = self; ({ const Value t175132[] = {Value(3.0), o_74213, Value(12.0)}; invoke(t175131, NM(3217), SITE(110446), t175132, uint32_t(3)); }); });
} }
(void)(o_74213 = ({ const Value t175133 = get(self, NM(515), SITE(110447)); ({ const Value t175134[] = {s2_74207, t_74209}; invoke(t175133, NM(81), SITE(110448), t175134, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t175135 = self; ({ const Value t175136[] = {Value(({ Value t175137 = dt_74206; (num(t175137) * (less(get(self, NM(1164), SITE(110449)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_74213, rate_74210}; invoke(t175135, NM(3217), SITE(110450), t175136, uint32_t(3)); }); });
}
{
Value F6_74225 = get(self, NM(1510), SITE(110451));
(void)({ const double t175138 = Jmax(0.2, num(get(F6_74225, NM(505), SITE(110452)))); set(self, NM(1394), Value(t175138), SITE(110453)); t175138; });
(void)({ const double t175139 = (0.62 * (0.22 + (0.4 * num(get(F6_74225, NM(1377), SITE(110454)))))); set(self, NM(1920), Value(t175139), SITE(110455)); t175139; });
(void)({ const double t175140 = Jmax(4.0, num(get(F6_74225, NM(505), SITE(110456)))); set(self, NM(563), Value(t175140), SITE(110457)); t175140; });
(void)({ const double t175142 = ({ Value t175141 = get(o_74213, NM(370), SITE(110458)); (num(t175141) - num(get(o_74213, NM(669), SITE(110459)))); }); set(self, NM(123), Value(t175142), SITE(110460)); t175142; });
}
(void)({ const Value t175143 = o_74213; set(self, NM(1294), t175143, SITE(110461)); t175143; });
double a2_74215 = ({ Value t175144 = get(o_74213, NM(542), SITE(110462)); (num(t175144) * (1.0 - num(get(o_74213, NM(1111), SITE(110463))))); }); double b_74216 = ({ Value t175145 = get(o_74213, NM(542), SITE(110464)); (num(t175145) * num(get(o_74213, NM(1111), SITE(110465)))); });
(void)({ const Value t175146 = get(o_74213, NM(730), SITE(110466)); set(self, NM(1100), t175146, SITE(110467)); t175146; });
(void)({ const Value t175154 = ({ const Value t175147[] = {Value((1.0 - ({ double t175153 = ({ double t175152 = ({ double t175150 = ({ double t175148 = (((1.0 - (0.17 * Jpow(a2_74215, 1.2))) * (1.0 - (0.3 * b_74216))) * (1.0 - (0.26 * num(get(o_74213, NM(1393), SITE(110468)))))); (t175148 * (1.0 - (0.2 * num(get(o_74213, NM(3188), SITE(110469)))))); }); (t175150 * (1.0 - (0.3 * num(({ const Value t175149[] = {get(o_74213, NM(1286), SITE(110470)), Value(0.35), Value(1.0)}; call(G.ease_267, undefined, t175149, uint32_t(3)); }))))); }); (t175152 * (1.0 - (0.45 * (1.0 - num(({ const Value t175151[] = {get(o_74213, NM(730), SITE(110471)), Value(60.0), Value(420.0)}; call(G.ease_267, undefined, t175151, uint32_t(3)); })))))); }); (t175153 * (1.0 - (0.1 * num(get(o_74213, NM(1376), SITE(110472)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t175147, uint32_t(3)); }); set(self, NM(721), t175154, SITE(110473)); t175154; });
(void)({ const Value t175155 = self; const Value t175157 = get(t175155, NM(3031), SITE(110474)); const Value t175158 = add(t175157, Value(({ double t175161 = ({ Value t175160 = ({ const Value t175159[] = {Value((num(get(o_74213, NM(271), SITE(110475))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t175159, uint32_t(3)); }); (num(t175160) - num(get(self, NM(3031), SITE(110476)))); }); (t175161 * (1.0 - std::exp(((-num(dt_74206)) * 2.2)))); }))); set(t175155, NM(3031), t175158, SITE(110477)); t175158; });
(void)({ const Value t175164 = ({ const Value t175162 = self; ({ const Value t175163[] = {s2_74207, side8_74211}; invoke(t175162, NM(176), SITE(110478), t175163, uint32_t(2)); }); }); set(self, NM(3218), t175164, SITE(110479)); t175164; });
return o_74213;
}
// gritted 75737
Value w12038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_74325 = get(self, NM(515), SITE(110716)); Value s2_74326 = get(self, NM(103), SITE(110717));
return (truthy(({ const Value t175464 = ({ const Value t175461 = get(self, NM(294), SITE(110720)); truthy(t175461) ? t175461 : Value(!truthy(({ Value t175459; t175459 = ({ const Value t175460 = w_74325; if (t175460.none()) goto L175458; get(t175460, NM(42), SITE(110721)); }); L175458: t175459; }))); }); truthy(t175464) ? t175464 : Value(!truthy(({ const Value t175462 = global(NM(305), SITE(110722)); ({ const Value t175463[] = {s2_74326}; invoke(t175462, NM(1343), SITE(110723), t175463, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t175452[] = {Value((std::fabs(({ Value t175457 = ({ const Value t175453 = w_74325; ({ const Value t175454[] = {add(s2_74326, Value(20.0))}; invoke(t175453, NM(42), SITE(110718), t175454, uint32_t(1)); }); }); (num(t175457) - num(({ const Value t175455 = w_74325; ({ const Value t175456[] = {Value((num(s2_74326) - 20.0))}; invoke(t175455, NM(42), SITE(110719), t175456, uint32_t(1)); }); }))); })) / 40.0)), Value(0.05), Value(0.09)}; call(G.ease_267, undefined, t175452, uint32_t(3)); }));
}
// beat 76655
Value w12110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_74644 = c[0]; Value t176666 = c[1]; if (t176666.undef()) t176666 = Value(0.0); Value id_74645 = t176666; 
Value r4_74646 = get(here3_74644, NM(542), SITE(111644));
(void)({ const Value t176668 = self; Value t176667 = get(t176668, NM(1913), SITE(111645)); if (t176667.none()) { t176667 = Value(0.0); set(t176668, NM(1913), t176667, SITE(111646)); } t176667; });
return ({ double t176672 = ({ Value t176670 = get(self, NM(1913), SITE(111647)); (num(t176670) * (0.9 + (0.2 * num(({ const Value t176669[] = {id_74645, Value(72.0)}; call(G.hash_268, undefined, t176669, uint32_t(2)); }))))); }); add(Value(t176672), ({ const Value t176671[] = {id_74645, Value(73.0)}; call(G.hash_268, undefined, t176671, uint32_t(2)); })); });
}
// pieces 77381
Value w12172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75186 = c[0]; Value A3_75187 = c[1]; 
const Value t177778 = K2_75186; needObject(t177778); Value c2_75188 = get(t177778, NM(186), SITE(112600)); Value css12_75189 = get(t177778, NM(479), SITE(112601)); Value mixc18_75190 = get(t177778, NM(480), SITE(112602)); Value L5_75191 = get(t177778, NM(207), SITE(112603)); Value here3_75192 = get(t177778, NM(504), SITE(112604)); Value PX_75193 = get(t177778, NM(523), SITE(112605)); Value PY_75194 = get(t177778, NM(524), SITE(112606)); Value world_75195 = get(t177778, NM(515), SITE(112607)); Value f3_75196 = get(t177778, NM(116), SITE(112608)); Value dz_75197 = get(t177778, NM(517), SITE(112609)); Value time_75198 = get(t177778, NM(507), SITE(112610)); Value LAMP11_75199 = get(t177778, NM(1451), SITE(112611)); Value RED22_75200 = get(t177778, NM(1453), SITE(112612)); Value WHITE36_75201 = get(t177778, NM(1234), SITE(112613)); Value out10_75202 = Value(array()); Value W9_75203 = get(self, NM(1008), SITE(112614));
(void)({ const Value t177779 = A3_75187; set(self, NM(1510), t177779, SITE(112615)); t177779; });
if (((less(get(here3_75192, NM(729), SITE(112616)), Value(0.3), 1) && less(get(here3_75192, NM(1393), SITE(112617)), Value(0.5), 0)) || less(get(here3_75192, NM(1393), SITE(112618)), Value(0.3), 1))) {
{
Value cloud3_75204 = ({ const Value t177780[] = {get(L5_75191, NM(506), SITE(112619)), WHITE36_75201, Value((0.3 * num(get(L5_75191, NM(502), SITE(112620)))))}; call(mixc18_75190, undefined, t177780, uint32_t(3)); }); Value wetish_75205 = (less(get(here3_75192, NM(1393), SITE(112622)), Value(0.3), 1) ? Value(0.7) : ({ const Value t177781[] = {get(here3_75192, NM(729), SITE(112621)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t177781, uint32_t(3)); }));
for (Walk t177782(get(A3_75187, NM(1195), SITE(112623))); t177782.next();) { Value o_75206 = t177782.now();
{
if (less(get(o_75206, NM(296), SITE(112624)), Value(8.0), 0)) {
continue;
}
Value z_75207 = ({ const Value t177783 = A3_75187; ({ const Value t177784[] = {o_75206}; invoke(t177783, NM(1525), SITE(112625), t177784, uint32_t(1)); }); }); double m3_75208 = (num(f3_75196) / num(add(z_75207, dz_75197))); Value x_75209 = ({ const Value t177785[] = {Value(({ Value t177787 = get(o_75206, NM(103), SITE(112626)); (num(t177787) - (({ Value t177786 = get(o_75206, NM(370), SITE(112627)); (num(t177786) * num(get(o_75206, NM(85), SITE(112628)))); }) * 0.4)); })), z_75207}; call(PX_75193, undefined, t177785, uint32_t(2)); }); double big4_75210 = (less(get(o_75206, NM(85), SITE(112629)), Value(9.0), 1) ? 1.9 : 1.0); double a2_75211 = (num(({ const Value t177788[] = {Value((num(get(o_75206, NM(296), SITE(112630))) / 30.0))}; call(G.clamp4_264, undefined, t177788, uint32_t(1)); })) * num(wetish_75205));
if ((less(x_75209, Value((num(get(get(K2_75186, NM(488), SITE(112631)), NM(7), SITE(112632))) - 90.0)), 0) || less(x_75209, add(get(K2_75186, NM(526), SITE(112633)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t177789 = out10_75202; ({ const Value t177790[] = {listed({Value((num(z_75207) - 0.01)), Value(function(w12173, "", 0, {PY_75194, world_75195, o_75206, z_75207, time_75198, c2_75188, x_75209, Value(m3_75208), Value(big4_75210), cloud3_75204, Value(a2_75211)}, 2))})}; invoke(t177789, NM(2), SITE(112634), t177790, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_75192, NM(729), SITE(112635)), Value(0.25), 1) && less(get(L5_75191, NM(65), SITE(112636)), Value(0.02), 1)) && less(get(here3_75192, NM(1393), SITE(112637)), Value(0.4), 0))) {
for (Walk t177791(get(A3_75187, NM(1195), SITE(112638))); t177791.next();) { Value o_75217 = t177791.now();
{
Value z_75218 = ({ const Value t177792 = A3_75187; ({ const Value t177793[] = {o_75217}; invoke(t177792, NM(1525), SITE(112639), t177793, uint32_t(1)); }); }); double m3_75219 = (num(f3_75196) / num(add(z_75218, dz_75197))); Value x_75220 = ({ const Value t177794[] = {get(o_75217, NM(103), SITE(112640)), z_75218}; call(PX_75193, undefined, t177794, uint32_t(2)); });
if (truthy(({ const bool t177795 = (less(x_75220, Value((num(get(get(K2_75186, NM(488), SITE(112641)), NM(7), SITE(112642))) - 40.0)), 0) || less(x_75220, add(get(K2_75186, NM(526), SITE(112643)), Value(40.0)), 1)); t177795 ? Value(t177795) : get(o_75217, NM(442), SITE(112644)); }))) {
continue;
}
(void)({ const Value t177796 = out10_75202; ({ const Value t177797[] = {listed({Value((num(z_75218) - 0.02)), Value(function(w12174, "", 0, {K2_75186, x_75220, o_75217, Value(m3_75219), PY_75194, world_75195, z_75218, self}, 2))})}; invoke(t177796, NM(2), SITE(112645), t177797, uint32_t(1)); }); });
}
}
}
(void)({ const Value t177798 = out10_75202; ({ Arr* t177799 = array(1); spread(t177799, ({ const Value t177800 = get(self, NM(110), SITE(112646)); ({ const Value t177801[] = {K2_75186, A3_75187}; invoke(t177800, NM(1484), SITE(112647), t177801, uint32_t(2)); }); })); const Value t177799r = invoke(t177798, NM(2), SITE(112648), t177799->a, uint32_t(t177799->n)); keep(t177799); t177799r; }); });
if (less(get(get(get(self, NM(1008), SITE(112649)), NM(611), SITE(112650)), NM(493), SITE(112651)), Value(3.0), 1)) {
for (Walk t177802(({ const Value t177803 = get(self, NM(1978), SITE(112652)); truthy(t177803) ? t177803 : Value(array()); })); t177802.next();) { Value q2_75221 = t177802.now();
(void)({ const Value t177804 = out10_75202; ({ const Value t177805[] = {listed({Value(33.4), Value(function(w12175, "", 0, {K2_75186, q2_75221, self}, 2))})}; invoke(t177804, NM(2), SITE(112653), t177805, uint32_t(1)); }); });
}
}
for (Walk t177806(({ const Value t177807 = get(self, NM(1978), SITE(112654)); truthy(t177807) ? t177807 : Value(array()); })); t177806.next();) { Value q2_75222 = t177806.now();
{
double X_75223 = (num(get(q2_75222, NM(123), SITE(112655))) - 45.0);
if (less(get(get(get(self, NM(1008), SITE(112656)), NM(611), SITE(112657)), NM(493), SITE(112658)), Value(3.0), 1)) {
(void)({ const Value t177808 = out10_75202; ({ const Value t177809[] = {listed({Value(26.6), Value(function(w12176, "", 0, {K2_75186, Value(X_75223), self}, 2))})}; invoke(t177808, NM(2), SITE(112659), t177809, uint32_t(1)); }); });
}
}
}
return out10_75202;
}
// function 77929
Value w12211(const Call& c) { (void)c;   const Value x_75732 = c.fn->held_()[0];  Value p_75733 = c[0]; Value i_75734 = c[1]; 
return (truthy(i_75734) ? ({ const Value t178630 = x_75732; ({ const Value t178631[] = {element(p_75733, 0.0), element(p_75733, 1.0)}; invoke(t178630, NM(276), SITE(113323), t178631, uint32_t(2)); }); }) : ({ const Value t178632 = x_75732; ({ const Value t178633[] = {element(p_75733, 0.0), element(p_75733, 1.0)}; invoke(t178632, NM(326), SITE(113324), t178633, uint32_t(2)); }); }));
}
// function 78363
Value w12255(const Call& c) { (void)c;   const Value s2_75916 = c.fn->held_()[0]; const Value p_75915 = c.fn->held_()[1];  Value n3_75919 = c[0]; Value i_75920 = c[1]; 
double X_75921 = (0.1 + (num(i_75920) * 0.083)); double L5_75922 = (0.11 + (num(n3_75919) * 0.0078));
if ((equal(n3_75919, Value(10.0)) && !truthy(get(s2_75916, NM(2410), SITE(113593))))) {
{
(void)({ const Value t179116 = get(p_75915, NM(7), SITE(113594)); ({ const Value t179117[] = {listed({Value(0.018), Value(0.014)})}; invoke(t179116, NM(445), SITE(113595), t179117, uint32_t(1)); }); });
(void)({ const Value t179118 = p_75915; ({ const Value t179119[] = {listed({listed({Value((X_75921 - 0.025)), Value((0.7 - L5_75922))}), listed({Value((X_75921 - 0.025)), Value(0.72)}), listed({Value((X_75921 + 0.025)), Value(0.72)}), listed({Value((X_75921 + 0.025)), Value((0.7 - L5_75922))}), listed({Value((X_75921 - 0.025)), Value((0.7 - L5_75922))})}), TX(4352), Value(0.007)}; invoke(t179118, NM(117), SITE(113596), t179119, uint32_t(3)); }); });
(void)({ const Value t179120 = get(p_75915, NM(7), SITE(113597)); ({ const Value t179121[] = {Value(array())}; invoke(t179120, NM(445), SITE(113598), t179121, uint32_t(1)); }); });
}
} else {
(void)({ const Value t179122 = p_75915; ({ const Value t179123[] = {Value(X_75921), Value((0.7 - L5_75922)), Value(function(w12256, "", 1, {Value(L5_75922), n3_75919}, 2))}; invoke(t179122, NM(638), SITE(113599), t179123, uint32_t(3)); }); });
}
(void)({ const Value t179124 = p_75915; ({ const Value t179125[] = {Value(toStr(n3_75919)), Value(X_75921), Value(0.33), Value(0.035), (equal(n3_75919, Value(10.0)) ? TX(12127) : TX(4349)), TX(11), Value(600.0)}; invoke(t179124, NM(174), SITE(113600), t179125, uint32_t(7)); }); });
return undefined;
}
// get 81183
Value w12469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_76809 = c[0]; 
double i_76810 = 0.0; bool same_76811 = !!truthy(get(self, NM(207), SITE(114661)));
for (Keys t180966(G.STEP7_2624); t180966.next();) { Value k_76813 = t180966.now();
{
Value v_76814 = element(q2_76809, k_76813);
if (equal(v_76814, ({ 0.0; undefined; }))) {
{
(i_76810 = (i_76810 + 1.0));
continue;
}
}
if (!(({ double t180968 = std::fabs((num(v_76814) - num(({ Value t180967 = get(self, NM(221), SITE(114662)); element(t180967, i_76810); })))); (t180968 * num(element(G.STEP7_2624, k_76813))); }) < 1.0)) {
{
(void)(same_76811 = false);
}
}
(i_76810 = (i_76810 + 1.0));
}
}
double s2_76812 = (std::log(Jmax(30.0, num(({ const Value t180969 = get(q2_76809, NM(730), SITE(114663)); !t180969.none() ? t180969 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_76812 - num(({ Value t180970 = get(self, NM(221), SITE(114664)); element(t180970, i_76810); })))) < 1.0)) {
(void)(same_76811 = false);
}
if ((({ Value t180972 = ({ Value t180971 = get(self, NM(221), SITE(114665)); element(t180971, (i_76810 + 1.0)); }); !equal(t180972, get(q2_76809, NM(516), SITE(114666))); }) || ({ Value t180974 = ({ Value t180973 = get(self, NM(221), SITE(114667)); element(t180973, (i_76810 + 2.0)); }); !equal(t180974, get(q2_76809, NM(683), SITE(114668))); }))) {
(void)(same_76811 = false);
}
if (same_76811) {
return get(self, NM(207), SITE(114669));
}
(void)(i_76810 = 0.0);
for (Keys t180975(G.STEP7_2624); t180975.next();) { Value k_76815 = t180975.now();
(void)({ Value t180978 = get(self, NM(221), SITE(114670)); double t180979 = ({ const double t180976 = i_76810; i_76810 = (t180976 + 1.0); t180976; }); ({ const Value t180977 = element(q2_76809, k_76815); put(t180978, Value(t180979), t180977); t180977; }); });
}
(void)({ Value t180981 = get(self, NM(221), SITE(114671)); ({ const double t180980 = s2_76812; put(t180981, Value(i_76810), Value(t180980)); t180980; }); });
(void)({ Value t180983 = get(self, NM(221), SITE(114673)); double t180984 = (i_76810 + 1.0); ({ const Value t180982 = get(q2_76809, NM(516), SITE(114672)); put(t180983, Value(t180984), t180982); t180982; }); });
(void)({ Value t180986 = get(self, NM(221), SITE(114675)); double t180987 = (i_76810 + 2.0); ({ const Value t180985 = get(q2_76809, NM(683), SITE(114674)); put(t180986, Value(t180987), t180985); t180985; }); });
(void)({ const Value t180989 = f2238(({ Obj* t180988 = object(2); copyInto(t180988, q2_76809); t180988->put(NM(1442), get(self, NM(1442), SITE(114676))); Value{t180988}; })); set(self, NM(207), t180989, SITE(114677)); t180989; });
(void)({ Value t180995 = get(self, NM(207), SITE(114680)); ({ const double t180994 = ({ const Value t180990 = self; const Value t180992 = get(t180990, NM(126), SITE(114678)); const double t180993 = (num(t180992) + 1.0); set(t180990, NM(126), Value(t180993), SITE(114679)); t180993; }); set(t180995, NM(126), Value(t180994), SITE(114681)); t180994; }); });
return get(self, NM(207), SITE(114682));
}
// palewall 87528
Value w12596(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77649 = c[0]; Value i_77650 = c[1]; Value T6_77651 = c[2]; 
Value g_77652 = ({ const Value t182866 = K2_77649; ({ const Value t182867[] = {Value(0.3), get(T6_77651, NM(302), SITE(115843)), Value(3.2)}; invoke(t182866, NM(34), SITE(115844), t182867, uint32_t(3)); }); }); Value P15_77653 = f419(K2_77649, T6_77651, made(SHAPE(1560), {g_77652, Value((less(({ const Value t182868 = T6_77651; ({ const Value t182869[] = {Value(1.0)}; invoke(t182868, NM(61), SITE(115845), t182869, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_77654 = get(i_77650, NM(516), SITE(115846)); Value l_77655 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_77658 = 0.0;
for (; (e_77658 <= 34.0); (e_77658 = (e_77658 + 1.0))) {
{
double u_77659 = (e_77658 / 34.0);
(void)({ const Value t182871 = l_77655; ({ const Value t182872[] = {listed({Value(((-440.0) + (880.0 * u_77659))), Value(({ double t182875 = ((66.0 + (78.0 * Jpow(std::sin((u_77659 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t182873[] = {h4_77654, Value((60.0 + double(i32(e_77658) >> (u32(1.0) & 31))))}; call(G.hash_268, undefined, t182873, uint32_t(2)); }))))); (t182875 + (16.0 * num(({ const Value t182874[] = {h4_77654, Value((90.0 + e_77658))}; call(G.hash_268, undefined, t182874, uint32_t(2)); })))); }))})}; invoke(t182871, NM(2), SITE(115847), t182872, uint32_t(1)); }); });
}
} }
(void)({ const Value t182876 = l_77655; ({ const Value t182877[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t182876, NM(2), SITE(115848), t182877, uint32_t(2)); }); });
(void)({ const Value t182878 = P15_77653; ({ const Value t182879[] = {l_77655, ({ const Value t182880 = K2_77649; ({ const Value t182881[] = {({ const Value t182882 = G.PALE3_2719; ({ const Value t182883[] = {Value(function(w12597, "", 1, {}, 2))}; invoke(t182882, NM(16), SITE(115849), t182883, uint32_t(1)); }); }), Value(0.22)}; invoke(t182880, NM(512), SITE(115850), t182881, uint32_t(2)); }); })}; invoke(t182878, NM(487), SITE(115851), t182879, uint32_t(2)); }); });
Value v_77656 = Value(array());
{ double e_77661 = 0.0;
for (; (e_77661 < 24.0); (e_77661 = (e_77661 + 1.0))) {
{
double a3_77662 = ({ double t182886 = ((-410.0) + (e_77661 * 35.0)); (t182886 + (16.0 * num(({ const Value t182885[] = {h4_77654, Value((130.0 + e_77661))}; call(G.hash_268, undefined, t182885, uint32_t(2)); })))); }); double y_77663 = (30.0 + (60.0 * num(({ const Value t182887[] = {h4_77654, Value((160.0 + e_77661))}; call(G.hash_268, undefined, t182887, uint32_t(2)); }))));
(void)({ const Value t182888 = v_77656; ({ const Value t182889[] = {listed({listed({Value(a3_77662), Value(y_77663)}), listed({Value((a3_77662 + 3.0)), Value(((y_77663 + 26.0) + (26.0 * num(({ const Value t182890[] = {h4_77654, Value((190.0 + e_77661))}; call(G.hash_268, undefined, t182890, uint32_t(2)); })))))})})}; invoke(t182888, NM(2), SITE(115852), t182889, uint32_t(1)); }); });
}
} }
(void)({ const Value t182891 = P15_77653; ({ const Value t182892[] = {v_77656, ({ const Value t182893 = K2_77649; ({ const Value t182894[] = {G.BLACK3_1032, Value(0.2)}; invoke(t182893, NM(479), SITE(115853), t182894, uint32_t(2)); }); }), Value(0.8)}; invoke(t182891, NM(210), SITE(115854), t182892, uint32_t(3)); }); });
double a2_77657 = (-400.0);
{ double e_77664 = 0.0;
for (; ((a2_77657 < 380.0) && (e_77664 < 9.0)); (e_77664 = (e_77664 + 1.0))) {
{
double u_77665 = ((a2_77657 + 420.0) / 840.0); double w_77666 = (70.0 + (130.0 * Jpow(num(({ const Value t182896 = T6_77651; ({ const Value t182897[] = {Value(7.0), Value(e_77664)}; invoke(t182896, NM(61), SITE(115855), t182897, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t182898[] = {K2_77649, P15_77653, Value((a2_77657 + (w_77666 / 2.0))), Value(w_77666), Value(((96.0 + (104.0 * std::sin((u_77665 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t182899 = T6_77651; ({ const Value t182900[] = {Value(8.0), Value(e_77664)}; invoke(t182899, NM(61), SITE(115856), t182900, uint32_t(2)); }); })))))), add(h4_77654, Value((e_77664 * 3.0)))}; call(G.tower2_2729, undefined, t182898, uint32_t(6)); });
(void)(a2_77657 = ({ double t182903 = a2_77657; (t182903 + (((w_77666 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t182901 = T6_77651; ({ const Value t182902[] = {Value(6.0), Value(e_77664)}; invoke(t182901, NM(61), SITE(115857), t182902, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t182904[] = {K2_77649, P15_77653, Value(500.0), Value(40.0), add(h4_77654, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2730, undefined, t182904, uint32_t(6)); });
return undefined;
}
// snow 88356
Value w12682(const Call& c) { (void)c;     Value e_78166 = c[0]; 
return Value((less(get(e_78166, NM(559), SITE(116776)), Value(0.5), 1) && less(get(e_78166, NM(65), SITE(116777)), Value(0.6), 0)));
}
// function 88445
Value w12702(const Call& c) { Globals& G = *now_; (void)c;     Value P15_78251 = c[0]; Value p_78252 = c[1]; Value T6_78253 = c[2]; 
if (less(({ const Value t184444 = T6_78253; ({ const Value t184445[] = {Value(1.0)}; invoke(t184444, NM(61), SITE(116807), t184445, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t184446[] = {P15_78251, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_78252, NM(140), SITE(116808)))))), Value(double(i32(num(({ Value t184447 = get(p_78252, NM(532), SITE(116809)); add(t184447, get(T6_78253, NM(127), SITE(116810))); }))) & i32(15.0)))}; call(G.palm2_2725, undefined, t184446, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_78252, NM(532), SITE(116811)))) & i32(1.0)))) {
(void)({ const Value t184448[] = {P15_78251, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_78252, NM(140), SITE(116812)))))), get(p_78252, NM(532), SITE(116813))}; call(G.cypress_2724, undefined, t184448, uint32_t(5)); });
} else {
{
double h4_78254 = (2.2 + (0.8 * num(get(p_78252, NM(140), SITE(116814))))); double w_78255 = (1.5 + (0.5 * num(get(p_78252, NM(140), SITE(116815)))));
(void)({ const Value t184449 = P15_78251; ({ const Value t184450[] = {Value(0.0), Value((-0.1)), Value(h4_78254), TX(24), get(p_78252, NM(532), SITE(116816))}; invoke(t184449, NM(500), SITE(116817), t184450, uint32_t(5)); }); });
bool day17_78256 = (less(get(get(P15_78251, NM(1204), SITE(116818)), NM(511), SITE(116819)), Value(0.6), 0) && less(get(get(P15_78251, NM(1204), SITE(116820)), NM(559), SITE(116821)), Value(0.3), 0));
if (day17_78256) {
{ double e_78257 = 0.0;
for (; (e_78257 < 11.0); (e_78257 = (e_78257 + 1.0))) {
{
Value u_78258 = ({ const Value t184452[] = {Value(e_78257), get(p_78252, NM(532), SITE(116822)), get(T6_78253, NM(127), SITE(116823))}; call(G.hash_268, undefined, t184452, uint32_t(3)); }); Value v_78259 = ({ const Value t184453[] = {Value(e_78257), get(p_78252, NM(532), SITE(116824)), add(get(T6_78253, NM(127), SITE(116825)), Value(1.0))}; call(G.hash_268, undefined, t184453, uint32_t(3)); }); double t_78260 = (num(u_78258) * G.TAU7_1029);
(void)({ const Value t184454 = P15_78251; ({ const Value t184455[] = {Value((((std::cos(t_78260) * w_78255) * 0.55) * std::sqrt(num(v_78259)))), Value(((h4_78254 * 0.56) + (((std::sin(t_78260) * h4_78254) * 0.3) * std::sqrt(num(v_78259))))), Value((0.17 + (0.07 * num(u_78258)))), ({ Value t184456 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t184456, double(i32(num(get(T6_78253, NM(127), SITE(116826)))) & i32(1.0))); }), Value(false)}; invoke(t184454, NM(349), SITE(116827), t184455, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// function 88461
Value w12704(const Call& c) { (void)c;   const Value c2_78264 = c.fn->held_()[0]; const double h4_78265 = num(c.fn->held_()[1]); const double full_78266 = num(c.fn->held_()[2]);  Value p_78267 = c[0]; Value e_78268 = c[1]; 
return ({ const Value t184492 = c2_78264; const Value t184493 = element(t184492, (truthy(e_78268) ? TX(257) : TX(258))); ({ const Value t184494[] = {get(p_78267, NM(7), SITE(116862)), Value(({ Value t184495 = get(p_78267, NM(8), SITE(116863)); (num(t184495) - ((h4_78265 * (0.8 + (0.4 * num(get(p_78267, NM(140), SITE(116864)))))) * (0.4 + (0.6 * full_78266)))); }))}; call(t184493, t184492, t184494, uint32_t(2)); }); });
}
// function 89005
Value w12762(const Call& c) { (void)c;     Value e_78462 = c[0]; 
return Value(less(get(e_78462, NM(559), SITE(117089)), Value(0.5), 1));
}
// low3 90040
Value w12872(const Call& c) { (void)c;     Value g_78943 = c[0]; Value w_78944 = c[1]; 
(void)({ const Value t185872 = listed({listed({Value(((-0.1) * num(w_78944))), Value(0.0)}), listed({Value(((-0.7) * num(w_78944))), Value(0.34)}), listed({Value(((-0.62) * num(w_78944))), Value(0.68)}), listed({Value(((-0.2) * num(w_78944))), Value(0.95)}), listed({Value((0.24 * num(w_78944))), Value(1.0)}), listed({Value((0.66 * num(w_78944))), Value(0.7)}), listed({Value((0.72 * num(w_78944))), Value(0.36)}), listed({Value((0.1 * num(w_78944))), Value(0.0)})}); set(g_78943, NM(57), t185872, SITE(117726)); t185872; });
return g_78943;
}
// pinyon 90167
Value w12887(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79060 = c[0]; 
double lean6_79061 = ((num(({ const Value t186003[] = {s2_79060, Value(1.0)}; call(G.hash_268, undefined, t186003, uint32_t(2)); })) - 0.5) * 0.12); Value m3_79062 = listed({({ const Value t186004[] = {Value(0.0), Value(0.0), Value(lean6_79061), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_2855, undefined, t186004, uint32_t(6)); })}); double n3_79063 = 11.0;
{ double i_79065 = 0.0;
for (; (i_79065 < n3_79063); (i_79065 = (i_79065 + 1.0))) {
{
Value a2_79066 = add(Value((i_79065 * 2.4)), s2_79060); double q2_79067 = std::sqrt(((i_79065 + 0.4) / n3_79063)); double x_79068 = (lean6_79061 + ((std::cos(num(a2_79066)) * 0.34) * q2_79067)); double y_79069 = (0.56 + ((std::sin(num(a2_79066)) * 0.33) * q2_79067));
(void)({ const Value t186006 = m3_79062; ({ const Value t186007[] = {({ const Value t186008[] = {Value(({ double t186009 = (num(s2_79060) * 5.0); (t186009 + i_79065); })), Value(x_79068), Value(y_79069), Value((0.15 + (0.07 * num(({ const Value t186010[] = {s2_79060, Value(i_79065), Value(3.0)}; call(G.hash_268, undefined, t186010, uint32_t(3)); }))))), Value(13.0)}; call(G.head4_2862, undefined, t186008, uint32_t(5)); })}; invoke(t186006, NM(2), SITE(117752), t186007, uint32_t(1)); }); });
}
} }
(void)({ const Value t186011 = m3_79062; ({ const Value t186012[] = {({ const Value t186013[] = {s2_79060, Value(lean6_79061), Value(0.86), Value(0.13), Value(11.0)}; call(G.head4_2862, undefined, t186013, uint32_t(5)); })}; invoke(t186011, NM(2), SITE(117753), t186012, uint32_t(1)); }); });
Value g_79064 = ({ const Value t186014[] = {m3_79062}; call(G.many_2853, undefined, t186014, uint32_t(1)); });
(void)({ const Value t186016 = listed({({ const Value t186015[] = {Value(0.0), Value(0.0), Value((lean6_79061 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_2855, undefined, t186015, uint32_t(6)); })}); set(g_79064, NM(53), t186016, SITE(117754)); t186016; });
return g_79064;
}
// function 91288
Value w12977(const Call& c) { (void)c;     Value a2_79562 = c[0]; 
return listed({listed({a2_79562, Value(0.0)}), listed({add(a2_79562, Value(0.1)), Value(0.34)}), listed({add(a2_79562, Value(0.3)), Value(0.4)})});
}
// verse 91383
Value w12990(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79630 = c[0]; Value q2_79631 = c[1]; Value T6_79632 = c[2]; 
Value l_79633 = ({ Value t187898 = G.VERSE_2893; element(t187898, ({ Value t187897 = get(q2_79631, NM(532), SITE(118957)); Jmod(num(t187897), num(lengthOf(G.VERSE_2893, SITE(118958)))); })); }); double dir_79634 = 1.0;
{ double j_79635 = 0.0;
for (; (j_79635 < 5.0); (j_79635 = (j_79635 + 1.0))) {
{
Value X_79636 = ({ Value t187900 = get(q2_79631, NM(103), SITE(118959)); add(t187900, Value(((dir_79634 * j_79635) * 17.0))); }); const Value t187903 = listOf(({ const Value t187901 = T6_79632; ({ const Value t187902[] = {X_79636}; invoke(t187901, NM(81), SITE(118960), t187902, uint32_t(1)); }); })); Value x_79637 = element(t187903, 0.0); Value y_79638 = element(t187903, 1.0); Value P15_79639 = ({ const Value t187904[] = {K2_79630, x_79637, y_79638, get(T6_79632, NM(302), SITE(118961)), get(T6_79632, NM(190), SITE(118962))}; call(G.pen4_2847, undefined, t187904, uint32_t(5)); }); double w_79640 = Jmax(1.5, (num(lengthOf(element(l_79633, j_79635), SITE(118963))) * 0.22));
if ((less(x_79637, Value((num(get(get(K2_79630, NM(488), SITE(118964)), NM(7), SITE(118965))) - 60.0)), 0) || less(x_79637, add(get(K2_79630, NM(526), SITE(118966)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t187905[] = {K2_79630, P15_79639, Value(0.0), Value(1.6)}; call(G.post_2892, undefined, t187905, uint32_t(4)); });
(void)({ const Value t187906 = P15_79639; ({ const Value t187907[] = {Value(((-w_79640) / 2.0)), Value(1.4), Value(w_79640), Value(0.56), ({ const Value t187908 = T6_79632; ({ const Value t187909[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t187908, NM(204), SITE(118967), t187909, uint32_t(1)); }); })}; invoke(t187906, NM(488), SITE(118968), t187907, uint32_t(5)); }); });
(void)({ const Value t187910 = P15_79639; ({ const Value t187911[] = {element(l_79633, j_79635), Value(0.0), Value(1.57), Value(0.36), ({ const Value t187912 = K2_79630; ({ const Value t187913[] = {G.WHITE11_2840, Value((0.5 + (0.45 * num(get(get(K2_79630, NM(207), SITE(118969)), NM(502), SITE(118970))))))}; invoke(t187912, NM(479), SITE(118971), t187913, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t187910, NM(39), SITE(118972), t187911, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 92368
Value w13071(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80031 = c.fn->held_()[0]; const Value t_80032 = c.fn->held_()[1];  Value q2_80036 = c[0]; Value i_80037 = c[1]; 
return listed({({ const Value t188737[] = {get(get(K2_80031, NM(515), SITE(119428)), NM(516), SITE(119429)), add(Value(1935.0), i_80037), Value(double(i32(num(get(t_80032, NM(103), SITE(119430)))) | i32(0.0)))}; call(G.hash_268, undefined, t188737, uint32_t(3)); }), q2_80036});
}
// r4 92471
Value f13085(Value n3_80084, Value sd_80071, Value key7_80068, Box* i_80076) { Globals& G = *now_; 
return ({ const Value t188803[] = {sd_80071, add(key7_80068, n3_80084), i_80076->v}; call(G.hash_268, undefined, t188803, uint32_t(3)); });
}
Value w13085(const Call& c) { (void)c; const Value sd_80071 = c.fn->held_()[0]; const Value key7_80068 = c.fn->held_()[1]; Box* i_80076 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f13085(c[0], sd_80071, key7_80068, i_80076)); }
// warm8 92674
Value w13098(const Call& c) { Globals& G = *now_; (void)c;     Value e_80106 = c[0]; 
return ({ const Value t188846 = ({ const Value t188845[] = {e_80106}; call(G.dry_2961, undefined, t188845, uint32_t(1)); }); !truthy(t188846) ? t188846 : Value(less(get(get(e_80106, NM(504), SITE(119532)), NM(608), SITE(119533)), Value(14.0), 1)); });
}
// boattrailer 95859
Value w13377(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81623 = c[0]; Value q2_81624 = c[1]; Value T6_81625 = c[2]; 
Value P15_81626 = f419(K2_81623, T6_81625, undefined);
(void)({ const Value t192651[] = {K2_81623, q2_81624, Value(3.6), TX(186), Value(4.9), ({ Value t192652 = G.PAINT2_3030; element(t192652, Jmod((std::fabs(num(get(q2_81624, NM(532), SITE(121847)))) + 2.0), 7.0)); })}; call(G.lying2_3031, undefined, t192651, uint32_t(6)); });
(void)({ const Value t192653 = P15_81626; ({ const Value t192654[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P15_81626, NM(190), SITE(121848)), Value(1.6)}; invoke(t192653, NM(210), SITE(121849), t192654, uint32_t(3)); }); });
(void)({ const Value t192655 = P15_81626; ({ const Value t192656[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192655, NM(349), SITE(121850), t192656, uint32_t(4)); }); });
(void)({ const Value t192657 = P15_81626; ({ const Value t192658[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t192657, NM(487), SITE(121851), t192658, uint32_t(2)); }); });
(void)({ const Value t192659 = P15_81626; ({ const Value t192660[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T6_81625, NM(302), SITE(121852))))))}; invoke(t192659, NM(210), SITE(121853), t192660, uint32_t(3)); }); });
(void)({ const Value t192661 = P15_81626; ({ const Value t192662[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t192661, NM(487), SITE(121854), t192662, uint32_t(2)); }); });
if (truthy(({ const Value t192663[] = {K2_81623}; call(G.out5_3023, undefined, t192663, uint32_t(1)); }))) {
(void)({ const Value t192664[] = {K2_81623, q2_81624, Value(6.8), made(SHAPE(277), {Value((-1.0)), TX(1077)})}; call(G.one7_3026, undefined, t192664, uint32_t(4)); });
}
return undefined;
}
// function 96720
Value w13475(const Call& c) { Globals& G = *now_; (void)c;   const double s2_82185 = num(c.fn->held_()[0]);  Value u_82189 = c[0]; 
return listed({Value((s2_82185 * ({ Value t194118 = f13472((num(u_82189) * 56.0)); (num(t194118) - num(({ const Value t194117[] = {Value(11.0), Value(7.0), u_82189}; call(G.mix3_265, undefined, t194117, uint32_t(3)); }))); }))), Value(({ double t194119 = (num(u_82189) * 56.0); (t194119 - (truthy(u_82189) ? 0.0 : 8.0)); }))});
}
// function 96798
Value w13484(const Call& c) { (void)c;   const double W9_82225 = num(c.fn->held_()[0]); const double u_82239 = num(c.fn->held_()[1]); const double vx_82227 = num(c.fn->held_()[2]); const double vy_82228 = num(c.fn->held_()[3]);  Value v_82240 = c[0]; 
double a2_82241 = (M_PI * (1.0 - num(v_82240)));
return f13481((std::cos(a2_82241) * W9_82225), (15.0 + (std::sin(a2_82241) * 12.0)), Value(u_82239), vx_82227, vy_82228);
}
// gum 97878
Value w13551(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82624 = c[0]; 
Value L5_82626 = Value(array()); Value W9_82627 = listed({({ const Value t195030[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_3077, undefined, t195030, uint32_t(6)); }), ({ const Value t195031[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_3077, undefined, t195031, uint32_t(6)); })});
{ double i_82629 = 0.0;
for (; (i_82629 < 7.0); (i_82629 = (i_82629 + 1.0))) {
{
double y_82630 = (0.42 + (i_82629 * 0.08)); double d_82631 = (truthy(double(i32(i_82629) & i32(1.0))) ? 1.0 : (-1.0)); double x_82632 = ({ double t195033 = (d_82631 * (0.1 + (0.1 * num(f13552(i_82629, s2_82624))))); (t195033 * (1.0 - (i_82629 * 0.06))); });
(void)({ const Value t195034 = W9_82627; ({ const Value t195035[] = {({ const Value t195036[] = {Value(0.02), Value((y_82630 - 0.08)), Value(x_82632), Value(y_82630), Value(0.009), Value(0.004)}; call(G.stick2_3077, undefined, t195036, uint32_t(6)); })}; invoke(t195034, NM(2), SITE(123256), t195035, uint32_t(1)); }); });
(void)({ const Value t195037 = L5_82626; ({ const Value t195038[] = {({ const Value t195039[] = {Value(({ double t195040 = (num(s2_82624) * 5.0); (t195040 + i_82629); })), Value(x_82632), Value((y_82630 + 0.03)), Value((0.11 + (0.05 * num(f13552((20.0 + i_82629), s2_82624))))), Value((0.07 + (0.03 * num(f13552((30.0 + i_82629), s2_82624))))), Value(10.0), Value(0.2)}; call(G.lobe_3078, undefined, t195039, uint32_t(7)); })}; invoke(t195037, NM(2), SITE(123257), t195038, uint32_t(1)); }); });
}
} }
(void)({ const Value t195041 = L5_82626; ({ const Value t195042[] = {({ const Value t195043[] = {Value(((num(s2_82624) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_3078, undefined, t195043, uint32_t(7)); })}; invoke(t195041, NM(2), SITE(123258), t195042, uint32_t(1)); }); });
return ({ const Value t195044[] = {({ const Value t195045[] = {L5_82626, W9_82627}; call(G.many2_3076, undefined, t195045, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far4_3080, undefined, t195044, uint32_t(2)); });
}
// quiver 97979
Value w13566(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82737 = c[0]; 
Value L5_82739 = Value(array()); Value W9_82740 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t195150(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t195150.next();) { Value d_82753 = t195150.now();
(void)f13568(0.0, 0.46, (num(d_82753) * 0.5), 0.19, 2.0, W9_82740, L5_82739, s2_82737);
}
return ({ const Value t195151[] = {L5_82739, W9_82740}; call(G.many2_3076, undefined, t195151, uint32_t(2)); });
}
// function 98005
Value w13575(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82762 = c[0]; 
return ({ const Value t195175[] = {s2_82762, made(SHAPE(2016), {Value(0.3), Value(0.44)})}; call(G.round9_3084, undefined, t195175, uint32_t(2)); });
}
// add3 98193
Value w13605(const Call& c) { Globals& G = *now_; (void)c;     Value name_82809 = c[0]; Value q2_82810 = c[1]; 
for (Walk t195255(listed({TX(74), TX(11818), TX(199), TX(2563), TX(2398), TX(11819), TX(11820)})); t195255.next();) { Value k_82811 = t195255.now();
if (equal(Value(kindOf(element(q2_82810, k_82811))), TX(495))) {
(void)({ const Value t195257 = ({ const Value t195256[] = {element(q2_82810, k_82811)}; call(G.P25_3116, undefined, t195256, uint32_t(1)); }); put(q2_82810, k_82811, t195257); t195257; });
}
}
(void)({ const Value t195259 = G.CARS_1680; const Value t195260 = name_82809; Value t195258 = element(t195259, t195260); if (!truthy(t195258)) { t195258 = q2_82810; put(t195259, t195260, t195258); } t195258; });
return undefined;
}
// shirtOf 98297
Value w13614(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82864 = c[0]; Value i_82865 = c[1]; 
return ({ Value t195348 = G.CLOTH4_3121; element(t195348, double(i32((num(({ const Value t195347[] = {i_82865, Value(501.0)}; call(G.hash_268, undefined, t195347, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// vulturetree 98400
Value w13642(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82971 = c[0]; Value q2_82972 = c[1]; Value T6_82973 = c[2]; 
Value P15_82974 = ({ const Value t195473[] = {K2_82971, q2_82972, T6_82973}; call(G.straight3_3119, undefined, t195473, uint32_t(3)); }); Value wood5_82975 = ({ const Value t195474 = T6_82973; ({ const Value t195475[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t195474, NM(204), SITE(123432), t195475, uint32_t(1)); }); }); double h4_82976 = 5.4;
(void)({ const Value t195476 = P15_82974; ({ const Value t195477[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_82976)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood5_82975, Value(Jmax(1.8, (0.16 * num(get(P15_82974, NM(302), SITE(123433))))))}; invoke(t195476, NM(210), SITE(123434), t195477, uint32_t(3)); }); });
(void)({ const Value t195478 = listed({listed({Value((-0.6)), Value(h4_82976)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t195479[] = {Value(function(w13643, "", 2, {T6_82973, K2_82971, q2_82972, P15_82974}, 2))}; invoke(t195478, NM(21), SITE(123435), t195479, uint32_t(1)); }); });
if ((std::fabs(({ Value t195480 = get(q2_82972, NM(103), SITE(123436)); (num(t195480) - num(get(K2_82971, NM(103), SITE(123437)))); })) < 90.0)) {
{
double u_82980 = Jmod(num(({ double t195483 = (num(get(K2_82971, NM(507), SITE(123438))) * 0.06); add(Value(t195483), ({ const Value t195481 = T6_82973; ({ const Value t195482[] = {Value(2.0)}; invoke(t195481, NM(61), SITE(123439), t195482, uint32_t(1)); }); })); })), 1.0); double a2_82981 = (u_82980 * G.TAU39_3106);
(void)({ const Value t195484 = get(K2_82971, NM(186), SITE(123440)); invoke(t195484, NM(119), SITE(123441), nullptr, uint32_t(0)); });
(void)({ const Value t195485 = K2_82971; ({ const Value t195486[] = {get(K2_82971, NM(186), SITE(123442)), ({ const Value t195487 = P15_82974; ({ const Value t195488[] = {Value((9.0 * std::cos(a2_82981)))}; invoke(t195487, NM(481), SITE(123443), t195488, uint32_t(1)); }); }), ({ const Value t195489 = P15_82974; ({ const Value t195490[] = {Value((11.0 + (1.5 * std::sin(a2_82981))))}; invoke(t195489, NM(485), SITE(123444), t195490, uint32_t(1)); }); }), Value((1.1 * num(get(P15_82974, NM(302), SITE(123445))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_82981))), Value(2.0)}; invoke(t195485, NM(1612), SITE(123446), t195486, uint32_t(8)); }); });
(void)({ Value t195494 = get(K2_82971, NM(186), SITE(123448)); ({ const Value t195493 = ({ const Value t195491 = K2_82971; ({ const Value t195492[] = {G.BLACK10_3109, Value(0.85)}; invoke(t195491, NM(479), SITE(123447), t195492, uint32_t(2)); }); }); set(t195494, NM(289), t195493, SITE(123449)); t195493; }); });
(void)({ Value t195496 = get(K2_82971, NM(186), SITE(123451)); ({ const double t195495 = Jmax(1.6, (0.16 * num(get(P15_82974, NM(302), SITE(123450))))); set(t195496, NM(290), Value(t195495), SITE(123452)); t195495; }); });
(void)({ const Value t195497 = get(K2_82971, NM(186), SITE(123453)); invoke(t195497, NM(291), SITE(123454), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// desertlions 98447
Value w13653(const Call& c) { (void)c;     Value K2_83016 = c[0]; Value q2_83017 = c[1]; Value T6_83018 = c[2]; 
(void)f3004(K2_83016, q2_83017, T6_83018, TX(13038), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(2020), {Value(function(w13654, "each", 1, {}, 2))}));
return undefined;
}
// X 99033
double f13734(double e_83462, double n3_83454, Value T6_83453) { 
return (((e_83462 - ((n3_83454 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t196848 = T6_83453; ({ const Value t196849[] = {Value((20.0 + e_83462))}; invoke(t196848, NM(61), SITE(124304), t196849, uint32_t(1)); }); }))));
}
// function 100634
Value w13892(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84172 = c.fn->held_()[0]; const Value P15_84173 = c.fn->held_()[1]; const Value mat5_84174 = c.fn->held_()[2];   
{ double e_84175 = 0.0;
for (; (e_84175 < 7.0); (e_84175 = (e_84175 + 1.0))) {
{
double x_84176 = ((-1.5) + (e_84175 * 0.5)); Value q2_84177 = ({ Value t199155 = G.SPICE_3172; element(t199155, Jmod(double(i32(num(({ double t199154 = e_84175; add(Value(t199154), get(S44_84172, NM(532), SITE(125828))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t199156 = P15_84173; ({ const Value t199157[] = {listed({listed({Value((x_84176 - 0.22)), Value(0.62)}), listed({Value(x_84176), Value(1.12)}), listed({Value((x_84176 + 0.22)), Value(0.62)})}), ({ const Value t199158[] = {q2_84177}; call(mat5_84174, undefined, t199158, uint32_t(1)); })}; invoke(t199156, NM(487), SITE(125829), t199157, uint32_t(2)); }); });
(void)({ const Value t199159 = P15_84173; ({ const Value t199160[] = {listed({listed({Value((x_84176 - 0.24)), Value(0.6)}), listed({Value((x_84176 - 0.24)), Value(0.72)}), listed({Value((x_84176 + 0.24)), Value(0.72)}), listed({Value((x_84176 + 0.24)), Value(0.6)})}), ({ const Value t199161[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_84174, undefined, t199161, uint32_t(1)); }), Value(false)}; invoke(t199159, NM(487), SITE(125830), t199160, uint32_t(3)); }); });
}
} }
{ double e_84178 = 0.0;
for (; (e_84178 < 4.0); (e_84178 = (e_84178 + 1.0))) {
(void)({ double t199165 = ((-1.4) + (e_84178 * 0.9)); f3069(S44_84172, t199165, ({ Value t199164 = G.SPICE_3172; element(t199164, Jmod(double(i32(num(({ double t199163 = (e_84178 * 2.0); add(Value(t199163), get(S44_84172, NM(532), SITE(125831))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// jungle 101100
Value w13952(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84467 = c[0]; 
double form2_84468 = double(i32(num(s2_84467)) & i32(3.0)); Value low9_84469 = element(listed({Value(0.5), Value(0.4), Value(0.27), Value(0.36)}), form2_84468); Value wide4_84470 = element(listed({Value(0.24), Value(0.33), Value(0.37), Value(0.3)}), form2_84468); double lean6_84471 = ((num(({ const Value t199742[] = {s2_84467, Value(1.0)}; call(G.hash_268, undefined, t199742, uint32_t(2)); })) - 0.5) * ((form2_84468 == 3.0) ? 0.5 : 0.12)); Value stems_84472 = ((form2_84468 == 1.0) ? listed({({ const Value t199743[] = {Value((-0.02)), Value(0.0105), add(low9_84469, Value(0.2)), Value((-0.14)), Value(0.035), s2_84467}; call(G.stemOf_3216, undefined, t199743, uint32_t(6)); }), ({ const Value t199744[] = {Value(0.025), Value(0.0125), add(low9_84469, Value(0.24)), Value(0.13), Value(0.045), add(s2_84467, Value(5.0))}; call(G.stemOf_3216, undefined, t199744, uint32_t(6)); })}) : listed({({ const Value t199745[] = {Value(0.0), Value(((form2_84468 == 2.0) ? 0.016 : 0.0135)), add(low9_84469, Value(0.22)), Value(lean6_84471), Value(((form2_84468 == 0.0) ? 0.062 : 0.04)), s2_84467}; call(G.stemOf_3216, undefined, t199745, uint32_t(6)); })})); Value m3_84473 = ({ Arr* t199746 = array(1); spread(t199746, stems_84472); Value{t199746}; });
(void)f13954(4.0, 0.92, 0.08, 0.11, 0.075, 0.0, low9_84469, m3_84473, s2_84467, wide4_84470, form2_84468, lean6_84471);
(void)f13954(5.0, 1.0, 0.3, 0.125, 0.09, 10.0, low9_84469, m3_84473, s2_84467, wide4_84470, form2_84468, lean6_84471);
(void)f13954(4.0, 0.78, 0.55, 0.125, 0.09, 20.0, low9_84469, m3_84473, s2_84467, wide4_84470, form2_84468, lean6_84471);
(void)f13954(2.0, 0.36, 0.78, 0.115, 0.08, 30.0, low9_84469, m3_84473, s2_84467, wide4_84470, form2_84468, lean6_84471);
if (less(({ const Value t199747[] = {s2_84467, Value(2.0)}; call(G.hash_268, undefined, t199747, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t199748 = m3_84473; ({ const Value t199749[] = {({ const Value t199750[] = {Value((num(s2_84467) * 5.0)), Value(({ double t199752 = f13953(Value(0.94), form2_84468, lean6_84471); (t199752 + ((num(({ const Value t199751[] = {s2_84467, Value(3.0)}; call(G.hash_268, undefined, t199751, uint32_t(2)); })) - 0.5) * 0.12)); })), Value(0.945), Value(0.08), Value(0.05), Value(11.0), Value(0.24)}; call(G.blob2_3209, undefined, t199750, uint32_t(7)); })}; invoke(t199748, NM(2), SITE(126139), t199749, uint32_t(1)); }); });
}
Value ropes_84476 = Value(array());
{ double i_84492 = 0.0;
for (; (i_84492 < 4.0); (i_84492 = (i_84492 + 1.0))) {
{
double x_84493 = ({ double t199755 = f13953(low9_84469, form2_84468, lean6_84471); (t199755 + (((num(({ const Value t199754[] = {s2_84467, Value((30.0 + i_84492))}; call(G.hash_268, undefined, t199754, uint32_t(2)); })) - 0.5) * 1.7) * num(wide4_84470))); });
(void)({ const Value t199756 = ropes_84476; ({ const Value t199757[] = {({ const Value t199758[] = {Value(x_84493), add(low9_84469, Value(0.04)), Value((x_84493 + (0.03 * (num(({ const Value t199759[] = {s2_84467, Value((40.0 + i_84492))}; call(G.hash_268, undefined, t199759, uint32_t(2)); })) - 0.5)))), Value((num(low9_84469) - ({ double t199761 = (num(low9_84469) - 0.03); (t199761 * (0.25 + (0.7 * num(({ const Value t199760[] = {s2_84467, Value((50.0 + i_84492))}; call(G.hash_268, undefined, t199760, uint32_t(2)); }))))); }))), Value(0.003)}; call(G.stick3_3206, undefined, t199758, uint32_t(5)); })}; invoke(t199756, NM(2), SITE(126140), t199757, uint32_t(1)); }); });
}
} }
Value g_84477 = ({ const Value t199762[] = {({ Arr* t199763 = array(2); spread(t199763, m3_84473); spread(t199763, ropes_84476); Value{t199763}; })}; call(G.many3_3205, undefined, t199762, uint32_t(1)); });
(void)({ const Value t199765 = ({ const Value t199764[] = {m3_84473}; call(G.many3_3205, undefined, t199764, uint32_t(1)); }); set(g_84477, NM(1970), t199765, SITE(126141)); t199765; });
Value leafy_84478 = ({ const Value t199766 = m3_84473; ({ const Value t199767[] = {lengthOf(stems_84472, SITE(126142))}; invoke(t199766, NM(74), SITE(126143), t199767, uint32_t(1)); }); });
(void)({ const Value t199771 = ({ Value t199770 = get(g_84477, NM(1970), SITE(126144)); ({ const Value t199769 = ((form2_84468 == 1.0) ? ({ Arr* t199768 = array(2); spread(t199768, f13955((-0.02), 0.0105, (-0.14), 0.035, s2_84467, leafy_84478)); spread(t199768, f13955(0.025, 0.0125, 0.13, 0.045, add(s2_84467, Value(5.0)), leafy_84478)); Value{t199768}; }) : f13955(0.0, ((form2_84468 == 2.0) ? 0.016 : 0.0135), lean6_84471, ((form2_84468 == 0.0) ? 0.062 : 0.04), s2_84467, leafy_84478)); set(t199770, NM(52), t199769, SITE(126145)); t199769; }); }); set(g_84477, NM(52), t199771, SITE(126146)); t199771; });
(void)({ const double t199772 = 24.0; set(g_84477, NM(56), Value(t199772), SITE(126147)); t199772; });
double a2_84480 = f13953(Value(0.8), form2_84468, lean6_84471); Value b_84481 = wide4_84470;
(void)({ const Value t199778 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((f13953(low9_84469, form2_84468, lean6_84471) - 0.012)), low9_84469}), listed({Value((a2_84480 - (num(b_84481) * 0.9))), add(low9_84469, Value(0.02))}), listed({Value((a2_84480 - (num(b_84481) * 1.25))), ({ const Value t199773[] = {low9_84469, Value(1.0), Value(0.3)}; call(G.mix3_265, undefined, t199773, uint32_t(3)); })}), listed({Value((a2_84480 - (num(b_84481) * 1.1))), ({ const Value t199774[] = {low9_84469, Value(1.0), Value(0.6)}; call(G.mix3_265, undefined, t199774, uint32_t(3)); })}), listed({Value((a2_84480 - (num(b_84481) * 0.6))), ({ const Value t199775[] = {low9_84469, Value(1.0), Value(0.88)}; call(G.mix3_265, undefined, t199775, uint32_t(3)); })}), listed({Value(a2_84480), Value(1.0)}), listed({Value((a2_84480 + (num(b_84481) * 0.5))), Value(0.97)}), listed({Value((a2_84480 + (num(b_84481) * 1.05))), ({ const Value t199776[] = {low9_84469, Value(1.0), Value(0.66)}; call(G.mix3_265, undefined, t199776, uint32_t(3)); })}), listed({Value((a2_84480 + (num(b_84481) * 1.28))), ({ const Value t199777[] = {low9_84469, Value(1.0), Value(0.34)}; call(G.mix3_265, undefined, t199777, uint32_t(3)); })}), listed({add(Value(a2_84480), b_84481), low9_84469}), listed({Value((f13953(low9_84469, form2_84468, lean6_84471) + 0.012)), low9_84469}), listed({Value(0.014), Value(0.0)})}); set(g_84477, NM(57), t199778, SITE(126148)); t199778; });
return g_84477;
}
// sheen 101267
Value w13992(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84590 = c[0]; 
const Value t199971 = K2_84590; needObject(t199971); Value c2_84591 = get(t199971, NM(186), SITE(126187)); Value L5_84592 = get(t199971, NM(207), SITE(126188)); Value css12_84593 = get(t199971, NM(479), SITE(126189)); Value mixc18_84594 = get(t199971, NM(480), SITE(126190));
if (truthy(get(K2_84590, NM(3331), SITE(126191)))) {
return get(K2_84590, NM(3331), SITE(126192));
}
double w_84595 = ({ Value t199972 = get(K2_84590, NM(526), SITE(126193)); (num(t199972) - num(get(get(K2_84590, NM(488), SITE(126194)), NM(7), SITE(126195)))); }); Value o_84596 = (less(get(get(get(K2_84590, NM(544), SITE(126204)), NM(501), SITE(126205)), NM(547), SITE(126206)), Value((-0.03)), 1) ? get(get(K2_84590, NM(544), SITE(126196)), NM(501), SITE(126197)) : ((less(get(get(get(K2_84590, NM(544), SITE(126200)), NM(548), SITE(126201)), NM(547), SITE(126202)), Value(0.0), 1) && less(get(L5_84592, NM(549), SITE(126203)), Value(0.4), 1)) ? get(get(K2_84590, NM(544), SITE(126198)), NM(548), SITE(126199)) : null)); Value base11_84597 = ({ const Value t199973[] = {({ const Value t199974[] = {get(L5_84592, NM(506), SITE(126207)), get(L5_84592, NM(13), SITE(126208)), Value(0.3)}; call(mixc18_84594, undefined, t199974, uint32_t(3)); }), ({ const Value t199975 = L5_84592; ({ const Value t199976[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t199975, NM(193), SITE(126209), t199976, uint32_t(1)); }); }), Value(0.16)}; call(mixc18_84594, undefined, t199973, uint32_t(3)); });
double d_84598 = (truthy(o_84596) ? ({ Value t199979 = get(o_84596, NM(550), SITE(126210)); (num(t199979) - (num(({ const Value t199977 = get(K2_84590, NM(515), SITE(126211)); ({ const Value t199978[] = {get(K2_84590, NM(103), SITE(126212))}; invoke(t199977, NM(669), SITE(126213), t199978, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_84598 = ({ double t199982 = d_84598; (t199982 - ({ double t199981 = G.TAU41_3185; (t199981 * Jround(({ double t199980 = d_84598; (t199980 / G.TAU41_3185); }))); })); }));
if ((std::fabs(d_84598) > 1.2)) {
return ({ const Value t199984 = ({ const Value t199983[] = {base11_84597}; call(css12_84593, undefined, t199983, uint32_t(1)); }); set(K2_84590, NM(3331), t199984, SITE(126214)); t199984; });
}
Value x_84599 = ({ Value t199987 = add(get(get(K2_84590, NM(488), SITE(126215)), NM(7), SITE(126216)), Value((w_84595 / 2.0))); add(t199987, Value(({ Value t199986 = get(K2_84590, NM(116), SITE(126217)); (num(t199986) * std::tan(num(({ const Value t199985[] = {Value(d_84598), Value((-1.2)), Value(1.2)}; call(G.clamp4_264, undefined, t199985, uint32_t(3)); })))); }))); }); Value g_84600 = ({ const Value t199988 = c2_84591; ({ const Value t199989[] = {Value((num(x_84599) - 170.0)), Value(0.0), add(x_84599, Value(170.0)), Value(0.0)}; invoke(t199988, NM(301), SITE(126218), t199989, uint32_t(4)); }); }); double a2_84601 = ({ double t199990 = (1.0 - (0.9 * num(get(get(K2_84590, NM(504), SITE(126219)), NM(551), SITE(126220))))); (t199990 * (equal(o_84596, get(get(K2_84590, NM(544), SITE(126223)), NM(501), SITE(126224))) ? (0.3 + (0.6 * num(get(L5_84592, NM(1439), SITE(126221))))) : (0.4 * num(get(o_84596, NM(66), SITE(126222)))))); }); Value hot3_84602 = (equal(o_84596, get(get(K2_84590, NM(544), SITE(126227)), NM(501), SITE(126228))) ? ({ const Value t199991[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L5_84592, NM(470), SITE(126225)), get(L5_84592, NM(1439), SITE(126226))}; call(mixc18_84594, undefined, t199991, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t199992 = g_84600; ({ const Value t199993[] = {Value(0.0), ({ const Value t199994[] = {base11_84597}; call(css12_84593, undefined, t199994, uint32_t(1)); })}; invoke(t199992, NM(45), SITE(126229), t199993, uint32_t(2)); }); });
(void)({ const Value t199995 = g_84600; ({ const Value t199996[] = {Value(0.36), ({ const Value t199997[] = {({ const Value t199998[] = {base11_84597, hot3_84602, Value((a2_84601 * 0.3))}; call(mixc18_84594, undefined, t199998, uint32_t(3)); })}; call(css12_84593, undefined, t199997, uint32_t(1)); })}; invoke(t199995, NM(45), SITE(126230), t199996, uint32_t(2)); }); });
(void)({ const Value t199999 = g_84600; ({ const Value t200000[] = {Value(0.5), ({ const Value t200001[] = {({ const Value t200002[] = {base11_84597, hot3_84602, Value(a2_84601)}; call(mixc18_84594, undefined, t200002, uint32_t(3)); })}; call(css12_84593, undefined, t200001, uint32_t(1)); })}; invoke(t199999, NM(45), SITE(126231), t200000, uint32_t(2)); }); });
(void)({ const Value t200003 = g_84600; ({ const Value t200004[] = {Value(0.64), ({ const Value t200005[] = {({ const Value t200006[] = {base11_84597, hot3_84602, Value((a2_84601 * 0.3))}; call(mixc18_84594, undefined, t200006, uint32_t(3)); })}; call(css12_84593, undefined, t200005, uint32_t(1)); })}; invoke(t200003, NM(45), SITE(126232), t200004, uint32_t(2)); }); });
(void)({ const Value t200007 = g_84600; ({ const Value t200008[] = {Value(1.0), ({ const Value t200009[] = {base11_84597}; call(css12_84593, undefined, t200009, uint32_t(1)); })}; invoke(t200007, NM(45), SITE(126233), t200008, uint32_t(2)); }); });
return ({ const Value t200010 = g_84600; set(K2_84590, NM(3331), t200010, SITE(126234)); t200010; });
}
// function 102452
Value w14039(const Call& c) { (void)c;     Value a2_85038 = c[0]; 
return listed({a2_85038, Value(5.8)});
}
// pupils 102871
Value w14072(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85336 = c[0]; Value q2_85337 = c[1]; Value T6_85338 = c[2]; 
double dir_85339 = (less(({ const Value t202197 = T6_85338; ({ const Value t202198[] = {Value(3.0)}; invoke(t202197, NM(61), SITE(127665), t202198, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85340 = (Jmod(({ double t202201 = (num(get(K2_85336, NM(507), SITE(127666))) * 2.6); (t202201 + (num(({ const Value t202199 = T6_85338; ({ const Value t202200[] = {Value(1.0)}; invoke(t202199, NM(61), SITE(127667), t202200, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_85341 = (3.0 + double(i32((num(({ const Value t202202 = T6_85338; ({ const Value t202203[] = {Value(2.0)}; invoke(t202202, NM(61), SITE(127668), t202203, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_85342 = double(i32((num(({ const Value t202204 = T6_85338; ({ const Value t202205[] = {Value(5.0)}; invoke(t202204, NM(61), SITE(127669), t202205, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_85343 = 0.0;
for (; (j_85343 < n3_85341); (j_85343 = (j_85343 + 1.0))) {
{
Value X_85344 = ({ Value t202209 = ({ Value t202207 = add(get(q2_85337, NM(103), SITE(127670)), Value((dir_85339 * u_85340))); add(t202207, Value((j_85343 * 2.3))); }); add(t202209, Value((0.4 * std::sin(({ double t202208 = (num(get(K2_85336, NM(507), SITE(127671))) * 0.4); (t202208 + j_85343); }))))); }); Value z_85345 = ({ Value t202210 = get(q2_85337, NM(522), SITE(127672)); add(t202210, Value((double(i32(j_85343) & i32(1.0)) * 0.5))); });
(void)({ const Value t202211 = K2_85336; ({ const Value t202212[] = {made(SHAPE(2081), {TX(2165), X_85344, Value(dir_85339), Value(2.6), Value(1.8), ({ Value t202213 = G.BIKES_3259; element(t202213, Jmod((k_85342 + j_85343), 7.0)); }), TX(12860), Value(u_85340), Value(1.0), Value(1.0)}), z_85345, get(get(K2_85336, NM(515), SITE(127673)), NM(42), SITE(127674))}; invoke(t202211, NM(1604), SITE(127675), t202212, uint32_t(3)); }); });
const Value t202215 = listOf(({ const Value t202214[] = {K2_85336, X_85344, z_85345}; call(G.foot4_3247, undefined, t202214, uint32_t(3)); })); Value x_85346 = element(t202215, 0.0); Value y_85347 = element(t202215, 1.0); Value m3_85348 = element(t202215, 2.0); Value P15_85349 = ({ const Value t202216[] = {K2_85336, x_85346, y_85347, m3_85348, get(T6_85338, NM(190), SITE(127676)), Value(dir_85339)}; call(G.pen5_3196, undefined, t202216, uint32_t(6)); }); double fl_85350 = (0.1 * std::sin(({ double t202217 = (num(get(K2_85336, NM(507), SITE(127677))) * 7.0); (t202217 + j_85343); })));
if (less(m3_85348, Value(4.0), 1)) {
{
(void)({ const Value t202218 = P15_85349; ({ const Value t202219[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_85350))}), listed({Value((-0.86)), Value((0.5 + fl_85350))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t202220 = T6_85338; ({ const Value t202221[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t202220, NM(204), SITE(127678), t202221, uint32_t(1)); }); })}; invoke(t202218, NM(487), SITE(127679), t202219, uint32_t(2)); }); });
if ((Jmod(j_85343, 2.0) == 0.0)) {
(void)({ const Value t202222[] = {K2_85336, add(x_85346, Value(((0.1 * num(m3_85348)) * dir_85339))), y_85347, m3_85348, Value(1.72), Value(0.24)}; call(G.cone4_3245, undefined, t202222, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// angler 103036
Value w14085(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85473 = c[0]; Value q2_85474 = c[1]; Value T6_85475 = c[2]; 
double n3_85476 = (1.0 + double(i32((num(({ const Value t202566 = T6_85475; ({ const Value t202567[] = {Value(1.0)}; invoke(t202566, NM(61), SITE(127922), t202567, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_85477 = ({ const Value t202568[] = {q2_85474, get(K2_85473, NM(104), SITE(127923))}; call(G.bank5_3248, undefined, t202568, uint32_t(2)); }); bool wet7_85478 = less(({ const Value t202569 = get(K2_85473, NM(104), SITE(127924)); ({ const Value t202570[] = {add(get(q2_85474, NM(103), SITE(127925)), Value(5.0)), add(z_85477, Value(30.0))}; invoke(t202569, NM(81), SITE(127926), t202570, uint32_t(2)); }); }), Value(3.0), 0); const Value t202572 = listOf(({ const Value t202571[] = {K2_85473, get(q2_85474, NM(103), SITE(127927)), z_85477}; call(G.foot4_3247, undefined, t202571, uint32_t(3)); })); Value x_85479 = element(t202572, 0.0); Value y_85480 = element(t202572, 1.0); Value m3_85481 = element(t202572, 2.0); Value P15_85482 = ({ const Value t202573[] = {K2_85473, x_85479, y_85480, m3_85481, get(T6_85475, NM(190), SITE(127928))}; call(G.pen5_3196, undefined, t202573, uint32_t(5)); });
if (!wet7_85478) {
return undefined;
}
{ double j_85483 = 0.0;
for (; (j_85483 < n3_85476); (j_85483 = (j_85483 + 1.0))) {
{
(void)({ const Value t202575[] = {K2_85473, ({ Value t202576 = get(q2_85474, NM(103), SITE(127929)); add(t202576, Value((j_85483 * 5.0))); }), z_85477, ({ Value t202577 = get(q2_85474, NM(532), SITE(127930)); add(t202577, Value(j_85483)); }), made(SHAPE(124), {TX(1323), Value(1.0)})}; call(G.farmer_3249, undefined, t202575, uint32_t(5)); });
double w_85484 = (0.08 * std::sin(({ double t202578 = (num(get(K2_85473, NM(507), SITE(127931))) * 0.9); (t202578 + j_85483); })));
(void)({ const Value t202579 = P15_85482; ({ const Value t202580[] = {listed({listed({Value(((j_85483 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_85483 * 5.0) + 2.0)), Value(2.1), Value(((j_85483 * 5.0) + 3.8)), Value((2.4 + w_85484))})}), null, get(T6_85475, NM(190), SITE(127932))}; invoke(t202579, NM(722), SITE(127933), t202580, uint32_t(3)); }); });
(void)({ const Value t202581 = P15_85482; ({ const Value t202582[] = {listed({listed({listed({Value(((j_85483 * 5.0) + 3.8)), Value((2.4 + w_85484))}), listed({Value(((j_85483 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t202583 = K2_85473; ({ const Value t202584[] = {get(K2_85473, NM(49), SITE(127934)), Value(0.4)}; invoke(t202583, NM(479), SITE(127935), t202584, uint32_t(2)); }); }), Value(0.6)}; invoke(t202581, NM(210), SITE(127936), t202582, uint32_t(3)); }); });
}
} }
(void)({ const Value t202585 = P15_85482; ({ const Value t202586[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t202587 = T6_85475; ({ const Value t202588[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t202587, NM(204), SITE(127937), t202588, uint32_t(1)); }); })}; invoke(t202585, NM(487), SITE(127938), t202586, uint32_t(2)); }); });
return undefined;
}
// waterlights 103054
Value w14087(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85489 = c[0]; Value q2_85490 = c[1]; Value T6_85491 = c[2]; 
const Value t202601 = K2_85489; needObject(t202601); Value c2_85492 = get(t202601, NM(186), SITE(127954)); Value css12_85493 = get(t202601, NM(479), SITE(127955)); Value L5_85494 = get(t202601, NM(207), SITE(127956)); Value lev_85495 = ({ const Value t202602[] = {K2_85489}; call(G.level_3255, undefined, t202602, uint32_t(1)); }); double full_85496 = (less(get(get(get(K2_85489, NM(544), SITE(127957)), NM(548), SITE(127958)), NM(66), SITE(127959)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_85497 = 0.0;
for (; (j_85497 < 44.0); (j_85497 = (j_85497 + 1.0))) {
{
double z_85498 = (82.0 + (90.0 * num(({ const Value t202604[] = {get(q2_85490, NM(532), SITE(127960)), Value(j_85497)}; call(G.hash_268, undefined, t202604, uint32_t(2)); })))); double X_85499 = (num(({ Value t202607 = get(q2_85490, NM(103), SITE(127961)); add(t202607, Value(Jmod(({ double t202606 = (num(({ const Value t202605[] = {get(q2_85490, NM(532), SITE(127962)), Value(j_85497), Value(1.0)}; call(G.hash_268, undefined, t202605, uint32_t(3)); })) * 150.0); (t202606 + (num(get(K2_85489, NM(507), SITE(127963))) * 0.5)); }), 150.0))); })) - 75.0); Value x_85500 = ({ const Value t202608 = K2_85489; ({ const Value t202609[] = {Value(X_85499), Value(z_85498)}; invoke(t202608, NM(523), SITE(127964), t202609, uint32_t(2)); }); }); Value y_85501 = ({ const Value t202610 = K2_85489; ({ const Value t202611[] = {lev_85495, Value(z_85498)}; invoke(t202610, NM(524), SITE(127965), t202611, uint32_t(2)); }); }); double w_85502 = (1.4 + (100.0 / z_85498));
if (((less(x_85500, get(get(K2_85489, NM(488), SITE(127966)), NM(7), SITE(127967)), 0) || less(x_85500, get(K2_85489, NM(526), SITE(127968)), 1)) || less(({ const Value t202612[] = {get(q2_85490, NM(532), SITE(127969)), Value(j_85497), Value(2.0)}; call(G.hash_268, undefined, t202612, uint32_t(3)); }), Value(full_85496), 1))) {
continue;
}
double p_85503 = (0.75 + (0.25 * std::sin(({ double t202613 = (num(get(K2_85489, NM(507), SITE(127970))) * 5.0); (t202613 + (j_85497 * 3.0)); })))); Value col_85504 = ({ Value t202614 = listed({G.WARM15_3187, get(G.NEON3_3191, NM(1037), SITE(127971)), get(G.NEON3_3191, NM(1116), SITE(127972)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t202614, double(i32(j_85497) & i32(3.0))); });
(void)({ const Value t202616 = ({ const Value t202615[] = {col_85504, Value(((0.16 * num(get(L5_85494, NM(65), SITE(127973)))) * p_85503))}; call(css12_85493, undefined, t202615, uint32_t(2)); }); set(c2_85492, NM(27), t202616, SITE(127974)); t202616; });
(void)({ const Value t202617 = c2_85492; ({ const Value t202618[] = {Value((num(x_85500) - (w_85502 * 1.7))), Value((num(y_85501) - (w_85502 * 1.6))), Value((w_85502 * 3.4)), Value((w_85502 * 2.6))}; invoke(t202617, NM(46), SITE(127975), t202618, uint32_t(4)); }); });
(void)({ const Value t202622 = ({ const Value t202619[] = {({ const Value t202620 = K2_85489; ({ const Value t202621[] = {col_85504, G.WHITE14_3186, Value(0.3)}; invoke(t202620, NM(480), SITE(127976), t202621, uint32_t(3)); }); }), Value(((0.95 * num(get(L5_85494, NM(65), SITE(127977)))) * p_85503))}; call(css12_85493, undefined, t202619, uint32_t(2)); }); set(c2_85492, NM(27), t202622, SITE(127978)); t202622; });
(void)({ const Value t202623 = c2_85492; ({ const Value t202624[] = {Value((num(x_85500) - (w_85502 / 2.0))), Value((num(y_85501) - w_85502)), Value(w_85502), Value(w_85502)}; invoke(t202623, NM(46), SITE(127979), t202624, uint32_t(4)); }); });
(void)({ const Value t202626 = ({ const Value t202625[] = {col_85504, Value((0.3 * num(get(L5_85494, NM(65), SITE(127980)))))}; call(css12_85493, undefined, t202625, uint32_t(2)); }); set(c2_85492, NM(27), t202626, SITE(127981)); t202626; });
(void)({ const Value t202627 = c2_85492; ({ const Value t202628[] = {Value((num(x_85500) - (w_85502 * 0.3))), add(y_85501, Value(0.8)), Value((w_85502 * 0.6)), Value((w_85502 * 2.4))}; invoke(t202627, NM(46), SITE(127982), t202628, uint32_t(4)); }); });
}
} }
(void)({ T6_85491; undefined; });
return undefined;
}
// coveredbridge 104440
Value w14149(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85905 = c[0]; Value i_85906 = c[1]; Value T6_85907 = c[2]; 
Value P15_85908 = ({ const Value t203760[] = {K2_85905, i_85906, ({ Obj* t203761 = object(2); copyInto(t203761, T6_85907); t203761->put(NM(302), Value((num(get(T6_85907, NM(302), SITE(128714))) * 0.82))); Value{t203761}; })}; call(G.PT_3278, undefined, t203760, uint32_t(3)); }); const Value t203762 = K2_85905; needObject(t203762); Value c2_85909 = get(t203762, NM(186), SITE(128715)); Value L5_85910 = get(t203762, NM(207), SITE(128716)); Value st6_85911 = ({ const Value t203763 = T6_85907; ({ const Value t203764[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t203763, NM(484), SITE(128717), t203764, uint32_t(1)); }); }); Value pink_85912 = ({ const Value t203765 = T6_85907; ({ const Value t203766[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t203765, NM(484), SITE(128718), t203766, uint32_t(1)); }); }); Value tile2_85913 = ({ const Value t203767 = T6_85907; ({ const Value t203768[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t203767, NM(484), SITE(128719), t203768, uint32_t(1)); }); }); Value wood5_85914 = ({ const Value t203769 = T6_85907; ({ const Value t203770[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t203769, NM(484), SITE(128720), t203770, uint32_t(1)); }); });
(void)({ const Value t203771 = P15_85908; ({ const Value t203772[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st6_85911}; invoke(t203771, NM(487), SITE(128721), t203772, uint32_t(2)); }); });
for (Walk t203773(listed({Value((-5.2)), Value(5.2)})); t203773.next();) { Value a2_85915 = t203773.now();
{
(void)({ const Value t203774 = P15_85908; ({ const Value t203775[] = {listed({listed({Value((num(a2_85915) - 3.6)), Value(0.0)}), listed({Value((num(a2_85915) - 3.6)), Value(2.3), a2_85915, Value(2.6)}), listed({add(a2_85915, Value(3.6)), Value(2.3), add(a2_85915, Value(3.6)), Value(0.0)})}), ({ const Value t203776 = K2_85905; ({ const Value t203777[] = {({ const Value t203778 = K2_85905; ({ const Value t203779[] = {G.BLACK13_3274, get(L5_85910, NM(104), SITE(128722)), Value(0.4)}; invoke(t203778, NM(480), SITE(128723), t203779, uint32_t(3)); }); }), Value(0.8)}; invoke(t203776, NM(479), SITE(128724), t203777, uint32_t(2)); }); })}; invoke(t203774, NM(722), SITE(128725), t203775, uint32_t(2)); }); });
(void)({ const Value t203780 = P15_85908; ({ const Value t203781[] = {Value((num(a2_85915) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st6_85911}; invoke(t203780, NM(488), SITE(128726), t203781, uint32_t(5)); }); });
(void)({ const Value t203782 = P15_85908; ({ const Value t203783[] = {Value((num(a2_85915) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st6_85911}; invoke(t203782, NM(488), SITE(128727), t203783, uint32_t(5)); }); });
if (less(get(T6_85907, NM(302), SITE(128728)), Value(3.0), 1)) {
(void)({ const Value t203784 = P15_85908; ({ const Value t203785[] = {({ const Value t203786 = global(NM(122), SITE(128729)); ({ const Value t203787[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14150, "", 2, {a2_85915}, 2))}; invoke(t203786, NM(123), SITE(128730), t203787, uint32_t(2)); }); }), ({ const Value t203788[] = {K2_85905, Value(0.2)}; call(G.shade7_3277, undefined, t203788, uint32_t(2)); }), Value(0.8)}; invoke(t203784, NM(210), SITE(128731), t203785, uint32_t(3)); }); });
}
}
}
(void)({ const Value t203789 = P15_85908; ({ const Value t203790[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_85912}; invoke(t203789, NM(488), SITE(128732), t203790, uint32_t(5)); }); });
{ double e_85918 = 0.0;
for (; (e_85918 < 7.0); (e_85918 = (e_85918 + 1.0))) {
{
double a2_85919 = ((-9.4) + (e_85918 * 2.9));
(void)({ const Value t203792 = P15_85908; ({ const Value t203793[] = {Value(a2_85919), Value(3.9), Value(1.5), Value(1.7), ({ const Value t203794[] = {K2_85905, Value((0.1 + (0.1 * e_85918))), G.KEROSENE_3241}; call(G.pane7_3195, undefined, t203794, uint32_t(3)); })}; invoke(t203792, NM(488), SITE(128733), t203793, uint32_t(5)); }); });
(void)({ const Value t203795 = P15_85908; ({ const Value t203796[] = {({ const Value t203797 = listed({Value(0.5), Value(1.0)}); ({ const Value t203798[] = {Value(function(w14151, "", 1, {Value(a2_85919)}, 2))}; invoke(t203797, NM(16), SITE(128734), t203798, uint32_t(1)); }); }), wood5_85914, Value(1.0)}; invoke(t203795, NM(210), SITE(128735), t203796, uint32_t(3)); }); });
}
} }
(void)({ const Value t203799 = P15_85908; ({ const Value t203800[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile2_85913}; invoke(t203799, NM(722), SITE(128736), t203800, uint32_t(2)); }); });
if (less(get(T6_85907, NM(302), SITE(128737)), Value(3.0), 1)) {
(void)({ const Value t203801 = P15_85908; ({ const Value t203802[] = {({ const Value t203803 = global(NM(122), SITE(128738)); ({ const Value t203804[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w14152, "", 2, {}, 2))}; invoke(t203803, NM(123), SITE(128739), t203804, uint32_t(2)); }); }), ({ const Value t203805[] = {K2_85905, Value(0.18)}; call(G.shade7_3277, undefined, t203805, uint32_t(2)); }), Value(0.6)}; invoke(t203801, NM(210), SITE(128740), t203802, uint32_t(3)); }); });
}
for (Walk t203806(listed({Value((-1.0)), Value(1.0)})); t203806.next();) { Value d_85923 = t203806.now();
(void)({ const Value t203807 = P15_85908; ({ const Value t203808[] = {listed({listed({Value((num(d_85923) * 10.6)), Value(8.2)}), listed({Value((num(d_85923) * 11.6)), Value(8.2), Value((num(d_85923) * 11.8)), Value(9.2)})}), null, wood5_85914}; invoke(t203807, NM(722), SITE(128741), t203808, uint32_t(3)); }); });
}
(void)({ const Value t203809 = P15_85908; ({ const Value t203810[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_85912}; invoke(t203809, NM(488), SITE(128742), t203810, uint32_t(5)); }); });
(void)({ const Value t203811 = P15_85908; ({ const Value t203812[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t203813 = T6_85907; ({ const Value t203814[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t203813, NM(484), SITE(128743), t203814, uint32_t(1)); }); })}; invoke(t203811, NM(488), SITE(128744), t203812, uint32_t(5)); }); });
(void)({ const Value t203815 = P15_85908; ({ const Value t203816[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t203817[] = {K2_85905, Value(0.05), G.KEROSENE_3241}; call(G.pane7_3195, undefined, t203817, uint32_t(3)); })}; invoke(t203815, NM(488), SITE(128745), t203816, uint32_t(5)); }); });
for (Walk t203818(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t203818.next();) { Value a2_85924 = t203818.now();
(void)({ const Value t203819[] = {K2_85905, P15_85908, a2_85924, Value(5.4), ({ Value t203820 = G.NEON3_3191; element(t203820, (less(a2_85924, Value(0.0), 0) ? TX(59) : TX(2181))); }), Value(0.34)}; call(G.silk_3294, undefined, t203819, uint32_t(6)); });
}
for (Walk t203821(listed({Value((-1.0)), Value(1.0)})); t203821.next();) { Value d_85925 = t203821.now();
(void)({ const Value t203822 = P15_85908; ({ const Value t203823[] = {listed({listed({Value((num(d_85925) * 13.0)), Value(1.4)}), listed({Value((num(d_85925) * 13.0)), Value(2.5)}), listed({Value((num(d_85925) * 24.0)), Value(2.2)}), listed({Value((num(d_85925) * 24.0)), Value(1.2)})}), st6_85911}; invoke(t203822, NM(487), SITE(128746), t203823, uint32_t(2)); }); });
}
if (less(get(T6_85907, NM(302), SITE(128747)), Value(3.0), 1)) {
(void)({ const Value t203824 = K2_85905; ({ const Value t203825[] = {add(get(i_85906, NM(103), SITE(128748)), Value(17.0)), Value((num(get(i_85906, NM(522), SITE(128749))) - 2.0)), ({ Obj* t203826 = object(3); copyInto(t203826, ({ const Value t203827 = K2_85905; ({ const Value t203828[] = {get(i_85906, NM(516), SITE(128750))}; invoke(t203827, NM(578), SITE(128751), t203828, uint32_t(1)); }); })); t203826->put(NM(370), Value((-1.0))); t203826->put(NM(84), TX(1078)); Value{t203826}; })}; invoke(t203824, NM(579), SITE(128752), t203825, uint32_t(3)); }); });
}
if (less(get(L5_85910, NM(65), SITE(128753)), Value(0.01), 1)) {
(void)({ const Value t203829[] = {K2_85905, ({ const Value t203830 = P15_85908; ({ const Value t203831[] = {Value(0.0)}; invoke(t203830, NM(481), SITE(128754), t203831, uint32_t(1)); }); }), ({ const Value t203832 = P15_85908; ({ const Value t203833[] = {Value(5.0)}; invoke(t203832, NM(485), SITE(128755), t203833, uint32_t(1)); }); }), Value((12.0 * num(get(T6_85907, NM(302), SITE(128756))))), G.WARM16_3273, Value((0.22 * num(get(L5_85910, NM(65), SITE(128757)))))}; call(G.glow3_3197, undefined, t203829, uint32_t(6)); });
}
(void)({ c2_85909; undefined; });
return undefined;
}
// brickshrines 104714
Value w14176(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86117 = c[0]; Value i_86118 = c[1]; Value T6_86119 = c[2]; 
const Value t204439 = T6_86119; needObject(t204439); Value r4_86120 = get(t204439, NM(61), SITE(129088)); Value P15_86121 = ({ const Value t204440[] = {K2_86117, T6_86119, Value((less(({ const Value t204441[] = {Value(1.0)}; call(r4_86120, undefined, t204441, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3276, undefined, t204440, uint32_t(4)); }); double n3_86122 = (3.0 + double(i32((num(({ const Value t204442[] = {Value(2.0)}; call(r4_86120, undefined, t204442, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_86123 = (n3_86122 - 1.0);
for (; (e_86123 >= 0.0); (e_86123 = (e_86123 - 1.0))) {
(void)({ double t204451 = ({ double t204445 = ((e_86123 - ((n3_86122 - 1.0) / 2.0)) * 10.5); (t204445 + (2.0 * num(({ const Value t204444[] = {Value((3.0 + e_86123))}; call(r4_86120, undefined, t204444, uint32_t(1)); })))); }); double t204452 = ((e_86123 == 1.0) ? (13.0 + (4.0 * num(({ const Value t204446[] = {Value(10.0)}; call(r4_86120, undefined, t204446, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t204447[] = {Value((11.0 + e_86123))}; call(r4_86120, undefined, t204447, uint32_t(1)); }))))); Value t204453 = ((e_86123 == 1.0) ? Value((less(({ const Value t204448[] = {Value(12.0)}; call(r4_86120, undefined, t204448, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t204450 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t204450, Jmod(num(({ double t204449 = e_86123; add(Value(t204449), get(i_86118, NM(516), SITE(129089))); })), 5.0)); })); Value t204454 = get(T6_86119, NM(484), SITE(129090)); f3176(K2_86117, P15_86121, t204451, Value(t204452), t204453, t204454, r4_86120, (20.0 + (e_86123 * 3.0)), true); });
} }
if (((less(get(T6_86119, NM(302), SITE(129091)), Value(3.0), 1) && less(get(get(K2_86117, NM(207), SITE(129092)), NM(65), SITE(129093)), Value(0.7), 0)) && less(({ const Value t204455[] = {Value(5.0)}; call(r4_86120, undefined, t204455, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_86124 = ({ Value t204456 = get(i_86118, NM(103), SITE(129094)); add(t204456, Value((num(get(P15_86121, NM(370), SITE(129095))) * 16.0))); });
(void)({ const Value t204457 = K2_86117; ({ const Value t204458[] = {X_86124, Value((num(get(i_86118, NM(522), SITE(129096))) - 1.5)), ({ Obj* t204459 = object(3); copyInto(t204459, ({ const Value t204460 = K2_86117; ({ const Value t204461[] = {get(i_86118, NM(516), SITE(129097))}; invoke(t204460, NM(578), SITE(129098), t204461, uint32_t(1)); }); })); t204459->put(NM(370), Value((-num(get(P15_86121, NM(370), SITE(129099)))))); t204459->put(NM(84), TX(1078)); Value{t204459}; })}; invoke(t204457, NM(579), SITE(129100), t204458, uint32_t(3)); }); });
(void)({ const Value t204462[] = {K2_86117, add(X_86124, Value(3.0)), Value((num(get(i_86118, NM(522), SITE(129101))) - 1.5)), Value(double(i32(num(get(i_86118, NM(516), SITE(129102)))) & i32(7.0)))}; call(G.scoot_3263, undefined, t204462, uint32_t(4)); });
}
}
return undefined;
}
// function 104946
Value w14195(const Call& c) { (void)c;     Value __86291 = c[0]; Value e_86292 = c[1]; 
return listed({Value(((-22.0) + (num(e_86292) * 4.4))), Value(2.0)});
}
// toddyman 105169
Value w14212(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86449 = c[0]; Value q2_86450 = c[1]; Value T6_86451 = c[2]; 
Value P15_86452 = ({ const Value t205395[] = {K2_86449, get(T6_86451, NM(7), SITE(129670)), get(T6_86451, NM(8), SITE(129671)), get(T6_86451, NM(302), SITE(129672)), get(T6_86451, NM(190), SITE(129673))}; call(G.pen5_3196, undefined, t205395, uint32_t(5)); }); Value f3_86453 = get(T6_86451, NM(204), SITE(129674)); const Value t205396 = K2_86449; needObject(t205396); Value c2_86454 = get(t205396, NM(186), SITE(129675)); double H7_86455 = 13.0; double u_86456 = (0.5 + (0.42 * std::sin(({ double t205399 = (num(get(K2_86449, NM(507), SITE(129676))) * 0.07); (t205399 + (num(({ const Value t205397 = T6_86451; ({ const Value t205398[] = {Value(1.0)}; invoke(t205397, NM(61), SITE(129677), t205398, uint32_t(1)); }); })) * 6.0)); })))); double s2_86457 = (0.1 * std::sin((num(get(K2_86449, NM(507), SITE(129678))) * 1.4))); double y_86458 = ((H7_86455 * 0.84) * u_86456);
(void)({ const Value t205400 = c2_86454; invoke(t205400, NM(119), SITE(129679), nullptr, uint32_t(0)); });
(void)({ const Value t205401 = K2_86449; ({ const Value t205402[] = {c2_86454, element(get(get(K2_86449, NM(508), SITE(129680)), NM(3334), SITE(129681)), 1.0), get(T6_86451, NM(7), SITE(129682)), get(T6_86451, NM(8), SITE(129683)), Value((H7_86455 * num(get(T6_86451, NM(302), SITE(129684)))))}; invoke(t205401, NM(509), SITE(129685), t205402, uint32_t(5)); }); });
(void)({ const Value t205404 = ({ const Value t205403[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_86453, undefined, t205403, uint32_t(1)); }); set(c2_86454, NM(27), t205404, SITE(129686)); t205404; });
(void)({ const Value t205405 = c2_86454; invoke(t205405, NM(204), SITE(129687), nullptr, uint32_t(0)); });
(void)({ const Value t205408 = ({ const Value t205406 = K2_86449; ({ const Value t205407[] = {get(K2_86449, NM(49), SITE(129688)), Value(0.5)}; invoke(t205406, NM(479), SITE(129689), t205407, uint32_t(2)); }); }); set(c2_86454, NM(289), t205408, SITE(129690)); t205408; });
(void)({ const Value t205409 = c2_86454; invoke(t205409, NM(291), SITE(129691), nullptr, uint32_t(0)); });
(void)({ const Value t205410 = c2_86454; invoke(t205410, NM(119), SITE(129692), nullptr, uint32_t(0)); });
(void)({ const Value t205411 = K2_86449; ({ const Value t205412[] = {c2_86454, get(element(get(get(K2_86449, NM(508), SITE(129693)), NM(3334), SITE(129694)), 1.0), NM(52), SITE(129695)), get(T6_86451, NM(7), SITE(129696)), get(T6_86451, NM(8), SITE(129697)), Value((H7_86455 * num(get(T6_86451, NM(302), SITE(129698)))))}; invoke(t205411, NM(509), SITE(129699), t205412, uint32_t(5)); }); });
(void)({ const Value t205414 = ({ const Value t205413[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_86453, undefined, t205413, uint32_t(1)); }); set(c2_86454, NM(27), t205414, SITE(129700)); t205414; });
(void)({ const Value t205415 = c2_86454; invoke(t205415, NM(204), SITE(129701), nullptr, uint32_t(0)); });
(void)({ const Value t205416 = P15_86452; ({ const Value t205417[] = {({ Arr* t205418 = array(2); t205418->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H7_86455 * 0.82))})})); spread(t205418, ({ const Value t205419 = global(NM(122), SITE(129702)); ({ const Value t205420[] = {made(SHAPE(6), {Value(18.0)}), Value(function(w14213, "", 2, {}, 2))}; invoke(t205419, NM(123), SITE(129703), t205420, uint32_t(2)); }); })); Value{t205418}; }), ({ const Value t205421[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_86453, undefined, t205421, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T6_86451, NM(302), SITE(129704))))))}; invoke(t205416, NM(210), SITE(129705), t205417, uint32_t(3)); }); });
(void)({ const Value t205422 = P15_86452; ({ const Value t205423[] = {listed({listed({listed({Value(0.34), Value((y_86458 + 0.8))}), listed({Value(0.52), Value(((y_86458 + 0.4) + s2_86457))}), listed({Value(0.36), Value((y_86458 + s2_86457))})}), listed({listed({Value(0.34), Value((y_86458 + 0.8))}), listed({Value(0.5), Value(((y_86458 + 0.3) - s2_86457))}), listed({Value(0.34), Value(((y_86458 - 0.1) - s2_86457))})}), listed({listed({Value(0.42), Value((y_86458 + 1.3))}), listed({Value(0.3), Value(((y_86458 + 1.6) + s2_86457))})})}), ({ const Value t205424[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_86453, undefined, t205424, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T6_86451, NM(302), SITE(129706))))))}; invoke(t205422, NM(210), SITE(129707), t205423, uint32_t(3)); }); });
(void)({ const Value t205425 = P15_86452; ({ const Value t205426[] = {listed({listed({Value(0.3), Value((y_86458 + 0.8))}), listed({Value(0.34), Value((y_86458 + 1.4))}), listed({Value(0.6), Value((y_86458 + 1.4))}), listed({Value(0.56), Value((y_86458 + 0.8))})}), ({ const Value t205427[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_86453, undefined, t205427, uint32_t(1)); })}; invoke(t205425, NM(487), SITE(129708), t205426, uint32_t(2)); }); });
(void)({ const Value t205428 = P15_86452; ({ const Value t205429[] = {Value(0.42), Value((y_86458 + 1.58)), Value(0.12), ({ const Value t205430[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_86453, undefined, t205430, uint32_t(1)); })}; invoke(t205428, NM(349), SITE(129709), t205429, uint32_t(4)); }); });
(void)({ const Value t205431 = P15_86452; ({ const Value t205432[] = {Value(0.7), Value((y_86458 + 0.74)), Value(0.16), ({ const Value t205433[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_86453, undefined, t205433, uint32_t(1)); })}; invoke(t205431, NM(349), SITE(129710), t205432, uint32_t(4)); }); });
{ double e_86461 = 0.0;
for (; (e_86461 < 4.0); (e_86461 = (e_86461 + 1.0))) {
(void)({ const Value t205435 = P15_86452; ({ const Value t205436[] = {Value(((-1.8) + (e_86461 * 0.36))), Value(0.17), Value(0.17), ({ const Value t205437[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_86453, undefined, t205437, uint32_t(1)); })}; invoke(t205435, NM(349), SITE(129711), t205436, uint32_t(4)); }); });
} }
(void)({ const Value t205438 = K2_86449; ({ const Value t205439[] = {Value((num(get(q2_86450, NM(103), SITE(129712))) - 2.8)), get(q2_86450, NM(522), SITE(129713)), ({ Obj* t205440 = object(3); copyInto(t205440, ({ const Value t205441 = K2_86449; ({ const Value t205442[] = {get(q2_86450, NM(532), SITE(129714))}; invoke(t205441, NM(578), SITE(129715), t205442, uint32_t(1)); }); })); t205440->put(NM(361), TX(1323)); t205440->put(NM(370), Value(1.0)); Value{t205440}; })}; invoke(t205438, NM(579), SITE(129716), t205439, uint32_t(3)); }); });
return undefined;
}
// function 105402
Value w14236(const Call& c) { (void)c;   const Value d_86603 = c.fn->held_()[0]; const Value P15_86600 = c.fn->held_()[1];  const Value t205810 = listOf(c[0]); Value x_86605 = element(t205810, 0.0); Value y_86606 = element(t205810, 1.0); 
return listed({Value(({ double t205811 = (num(x_86605) * (-num(d_86603))); (t205811 * num(get(P15_86600, NM(370), SITE(129974)))); })), y_86606});
}
// function 106117
Value w14279(const Call& c) { (void)c;     Value a2_86884 = c[0]; 
return listed({listed({a2_86884, Value(0.0)}), listed({a2_86884, Value(1.1)})});
}
// snow 106973
Value w14384(const Call& c) { (void)c;     Value d_87541 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_87541) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// species 107129
Value w14390(const Call& c) { (void)c;     Value r4_87548 = c[0]; 
return (less(r4_87548, Value(0.8), 0) ? listed({TX(13211), Value(0.4), Value(1.0)}) : (less(r4_87548, Value(0.9), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87548, Value(0.94), 0) ? listed({TX(13073), Value(1.2), Value(2.6)}) : (less(r4_87548, Value(0.98), 0) ? listed({TX(2229), Value(1.8), Value(3.6)}) : listed({TX(13098), Value(3.0), Value(5.5)})))));
}
// bread 108296
Value w14445(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87652 = c[0]; 
const Value t208532 = S44_87652; needObject(t208532); Value P15_87653 = get(t208532, NM(887), SITE(131515)); Value mat5_87654 = get(t208532, NM(484), SITE(131516)); Value K2_87655 = get(t208532, NM(1204), SITE(131517)); Value q2_87656 = ({ Value t208533 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t208533, Jmod(num(get(S44_87652, NM(532), SITE(131518))), 3.0)); });
(void)({ const Value t208534[] = {S44_87652, Value(0.0), Value(1.7), q2_87656}; call(G.cart_3383, undefined, t208534, uint32_t(4)); });
(void)({ const Value t208535 = P15_87653; ({ const Value t208536[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t208537 = K2_87655; ({ const Value t208538[] = {({ const Value t208539 = K2_87655; ({ const Value t208540[] = {({ const Value t208541 = get(K2_87655, NM(207), SITE(131519)); ({ const Value t208542[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t208541, NM(193), SITE(131520), t208542, uint32_t(1)); }); }), G.WARM14_3156, Value(({ double t208543 = (0.75 * num(get(S44_87652, NM(66), SITE(131521)))); (t208543 * num(get(S44_87652, NM(143), SITE(131522)))); }))}; invoke(t208539, NM(480), SITE(131523), t208540, uint32_t(3)); }); }), Value(0.75)}; invoke(t208537, NM(479), SITE(131524), t208538, uint32_t(2)); }); })}; invoke(t208535, NM(488), SITE(131525), t208536, uint32_t(5)); }); });
(void)({ const Value t208544 = P15_87653; ({ const Value t208545[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t208546[] = {q2_87656}; call(mat5_87654, undefined, t208546, uint32_t(1)); })}; invoke(t208544, NM(488), SITE(131526), t208545, uint32_t(5)); }); });
(void)({ const Value t208547 = P15_87653; ({ const Value t208548[] = {(truthy(get(S44_87652, NM(3339), SITE(131527))) ? TX(13214) : TX(13215)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t208549 = K2_87655; ({ const Value t208550[] = {G.WHITE13_3157, Value(0.95)}; invoke(t208549, NM(479), SITE(131528), t208550, uint32_t(2)); }); })}; invoke(t208547, NM(39), SITE(131529), t208548, uint32_t(5)); }); });
(void)({ const Value t208551 = S44_87652; ({ const Value t208552[] = {Value(function(w14446, "", 0, {P15_87653, mat5_87654, S44_87652}, 2))}; invoke(t208551, NM(233), SITE(131530), t208552, uint32_t(1)); }); });
(void)({ const Value t208553[] = {S44_87652, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_3381, undefined, t208553, uint32_t(2)); });
(void)({ const Value t208554 = S44_87652; ({ const Value t208555[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t208554, NM(1672), SITE(131531), t208555, uint32_t(3)); }); });
return undefined;
}
// function 108325
Value w14450(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87660 = c.fn->held_()[0]; const Value P15_87661 = c.fn->held_()[1]; const Value mat5_87662 = c.fn->held_()[2];   
{ double k_87664 = 0.0;
for (; (k_87664 < 3.0); (k_87664 = (k_87664 + 1.0))) {
{ double e_87665 = 0.0;
for (; (e_87665 < 7.0); (e_87665 = (e_87665 + 1.0))) {
{
double x_87666 = ((-1.5) + (e_87665 * 0.5)); double y_87667 = (0.52 + (k_87664 * 0.6)); Value q2_87668 = ({ Value t208592 = G.PLASTIC_3159; element(t208592, Jmod(double(i32(num(({ double t208591 = ({ double t208590 = (e_87665 * 3.0); (t208590 + (k_87664 * 2.0)); }); add(Value(t208591), get(S44_87660, NM(532), SITE(131548))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t208593 = P15_87661; ({ const Value t208594[] = {listed({listed({Value((x_87666 - 0.19)), Value(y_87667)}), listed({Value((x_87666 - 0.2)), Value((y_87667 + 0.16))}), listed({Value((x_87666 - 0.1)), Value((y_87667 + 0.3))}), listed({Value((x_87666 + 0.08)), Value((y_87667 + 0.31))}), listed({Value((x_87666 + 0.19)), Value((y_87667 + 0.18))}), listed({Value((x_87666 + 0.2)), Value((y_87667 + 0.06))})}), ({ const Value t208595[] = {q2_87668}; call(mat5_87662, undefined, t208595, uint32_t(1)); })}; invoke(t208593, NM(487), SITE(131549), t208594, uint32_t(2)); }); });
(void)({ const Value t208596 = P15_87661; ({ const Value t208597[] = {Value((x_87666 + 0.02)), Value((y_87667 + 0.1)), Value(0.17), Value(0.09), ({ const Value t208598 = get(S44_87660, NM(1204), SITE(131550)); ({ const Value t208599[] = {G.BLACK11_3158, Value(0.5)}; invoke(t208598, NM(479), SITE(131551), t208599, uint32_t(2)); }); }), Value(false)}; invoke(t208596, NM(488), SITE(131552), t208597, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// species 108917
Value w14529(const Call& c) { (void)c;     Value r4_87940 = c[0]; 
return (less(r4_87940, Value(0.3), 0) ? listed({TX(2565), Value(6.0), Value(12.0)}) : (less(r4_87940, Value(0.5), 0) ? listed({TX(1493), Value(2.4), Value(4.4)}) : (less(r4_87940, Value(0.9), 0) ? listed({TX(34), Value(7.0), Value(14.0)}) : listed({TX(13314), Value(1.0), Value(2.0)}))));
}
// seaoats 109680
Value w14581(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209435[] = {G.seaoats_3459}; call(G.soft4_3460, undefined, t209435, uint32_t(1)); });
}
// heron 111266
Value w14695(const Call& c) { (void)c;     Value K2_89007 = c[0]; Value q2_89008 = c[1]; Value T6_89009 = c[2]; 
(void)({ const Value t212274 = K2_89007; ({ const Value t212275[] = {TX(13418), get(q2_89008, NM(103), SITE(133729)), get(q2_89008, NM(522), SITE(133730)), made(SHAPE(1933), {Value((less(({ const Value t212276 = T6_89009; ({ const Value t212277[] = {Value(1.0)}; invoke(t212276, NM(61), SITE(133731), t212277, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t212278 = T6_89009; ({ const Value t212279[] = {Value(2.0)}; invoke(t212278, NM(61), SITE(133732), t212279, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13419) : TX(13420))})}; invoke(t212274, NM(1161), SITE(133733), t212275, uint32_t(4)); }); });
return undefined;
}
// wallart 112808
Value w14799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89615 = c[0]; Value i_89616 = c[1]; Value T6_89617 = c[2]; 
Value P15_89618 = ({ const Value t213956[] = {K2_89615, i_89616, T6_89617}; call(G.PT3_3507, undefined, t213956, uint32_t(3)); }); Value mat5_89619 = ({ const Value t213957[] = {K2_89615}; call(G.near6_3193, undefined, t213957, uint32_t(1)); }); double k_89620 = Jmod(num(get(i_89616, NM(516), SITE(134762))), 3.0); Value bg_89621 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_89620);
(void)({ const Value t213958 = P15_89618; ({ const Value t213959[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t213960[] = {bg_89621}; call(mat5_89619, undefined, t213960, uint32_t(1)); })}; invoke(t213958, NM(488), SITE(134763), t213959, uint32_t(5)); }); });
(void)({ const Value t213961 = P15_89618; ({ const Value t213962[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t213963[] = {G.CREAM5_3505}; call(mat5_89619, undefined, t213963, uint32_t(1)); })}; invoke(t213961, NM(488), SITE(134764), t213962, uint32_t(5)); }); });

(void)({ const Value t213964 = P15_89618; ({ Arr* t213965 = array(2); t213965->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t213965, f14800(({ const Value t213966 = K2_89615; ({ const Value t213967[] = {bg_89621, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t213966, NM(480), SITE(134765), t213967, uint32_t(3)); }); }), false, mat5_89619)); const Value t213965r = invoke(t213964, NM(487), SITE(134766), t213965->a, uint32_t(t213965->n)); keep(t213965); t213965r; }); });
(void)({ const Value t213968 = P15_89618; ({ Arr* t213969 = array(4); t213969->push(Value(12.0)); t213969->push(Value(4.6)); t213969->push(Value(1.7)); spread(t213969, f14800(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_89619)); const Value t213969r = invoke(t213968, NM(349), SITE(134767), t213969->a, uint32_t(t213969->n)); keep(t213969); t213969r; }); });
for (Walk t213970(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t213970.next();) { const Value t213971 = listOf(t213970.now()); Value x_89625 = element(t213971, 0.0); Value h4_89626 = element(t213971, 1.0);
(void)({ double t213973 = double(i32(num(add(get(i_89616, NM(516), SITE(134768)), x_89625))) & i32(1023.0)); f3305(K2_89615, P15_89618, x_89625, h4_89626, Value(t213973), ({ const Value t213972[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_89619, undefined, t213972, uint32_t(1)); }), undefined); });
}
(void)({ const Value t213974 = P15_89618; ({ Arr* t213975 = array(4); t213975->push(Value((-4.4))); t213975->push(Value(5.2)); t213975->push(Value(1.0)); spread(t213975, f14800(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_89619)); const Value t213975r = invoke(t213974, NM(349), SITE(134769), t213975->a, uint32_t(t213975->n)); keep(t213975); t213975r; }); });
(void)({ const Value t213976 = P15_89618; ({ Arr* t213977 = array(2); t213977->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t213977, f14800(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_89619)); const Value t213977r = invoke(t213976, NM(487), SITE(134770), t213977->a, uint32_t(t213977->n)); keep(t213977); t213977r; }); });
(void)({ const Value t213978 = P15_89618; ({ Arr* t213979 = array(2); t213979->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t213979, f14800(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_89619)); const Value t213979r = invoke(t213978, NM(487), SITE(134771), t213979->a, uint32_t(t213979->n)); keep(t213979); t213979r; }); });
(void)({ const Value t213980 = P15_89618; ({ Arr* t213981 = array(2); t213981->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t213981, f14800(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_89619)); const Value t213981r = invoke(t213980, NM(487), SITE(134772), t213981->a, uint32_t(t213981->n)); keep(t213981); t213981r; }); });
(void)({ const Value t213982 = P15_89618; ({ const Value t213983[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t213984[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_89619, undefined, t213984, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_89618, NM(302), SITE(134773))))))}; invoke(t213982, NM(210), SITE(134774), t213983, uint32_t(3)); }); });
{ double e_89627 = 0.0;
for (; (e_89627 < 3.0); (e_89627 = (e_89627 + 1.0))) {
{
double x_89628 = (5.0 + (e_89627 * 2.3)); double y_89629 = (1.2 + (double(i32(e_89627) & i32(1.0)) * 0.8));
(void)({ const Value t213986 = P15_89618; ({ Arr* t213987 = array(2); t213987->push(listed({listed({Value((x_89628 - 1.0)), Value(y_89629)}), listed({Value(x_89628), Value((y_89629 + 0.9)), Value((x_89628 + 1.0)), Value(y_89629)}), listed({Value(x_89628), Value((y_89629 - 0.7)), Value((x_89628 - 1.0)), Value(y_89629)})})); spread(t213987, f14800(({ Value t213988 = G.LOUD_3540; element(t213988, Jmod((e_89627 + k_89620), 8.0)); }), false, mat5_89619)); const Value t213987r = invoke(t213986, NM(722), SITE(134775), t213987->a, uint32_t(t213987->n)); keep(t213987); t213987r; }); });
(void)({ const Value t213989 = P15_89618; ({ Arr* t213990 = array(2); t213990->push(listed({listed({Value((x_89628 - 0.9)), Value(y_89629)}), listed({Value((x_89628 - 1.6)), Value((y_89629 + 0.5))}), listed({Value((x_89628 - 1.6)), Value((y_89629 - 0.4))})})); spread(t213990, f14800(({ Value t213991 = G.LOUD_3540; element(t213991, Jmod((e_89627 + k_89620), 8.0)); }), false, mat5_89619)); const Value t213990r = invoke(t213989, NM(487), SITE(134776), t213990->a, uint32_t(t213990->n)); keep(t213990); t213990r; }); });
}
} }
if (truthy(({ const Value t213992[] = {K2_89615}; call(G.day13_3511, undefined, t213992, uint32_t(1)); }))) {
{
(void)({ const Value t213993 = P15_89618; ({ const Value t213994[] = {({ Arr* t213995 = array(3); t213995->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t213995->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t213995, ({ const Value t213996 = global(NM(122), SITE(134777)); ({ const Value t213997[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14801, "", 2, {}, 2))}; invoke(t213996, NM(123), SITE(134778), t213997, uint32_t(2)); }); })); Value{t213995}; }), ({ const Value t213998[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_89619, undefined, t213998, uint32_t(1)); }), Value(1.2)}; invoke(t213993, NM(210), SITE(134779), t213994, uint32_t(3)); }); });
(void)({ const Value t213999[] = {K2_89615, P15_89618, Value(18.8), Value(3.2), ({ const Value t214000[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_89619, undefined, t214000, uint32_t(1)); }), ({ const Value t214001[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89619, undefined, t214001, uint32_t(1)); }), Value(0.0)}; call(G.body_3516, undefined, t213999, uint32_t(7)); });
}
}
(void)({ const Value t214002 = P15_89618; ({ const Value t214003[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t214004[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_89619, undefined, t214004, uint32_t(1)); }), Value(false)}; invoke(t214002, NM(488), SITE(134780), t214003, uint32_t(6)); }); });
return undefined;
}
// trailerpark 113453
Value w14858(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90076 = c[0]; Value i_90077 = c[1]; Value T6_90078 = c[2]; 
Value P15_90079 = ({ const Value t215484[] = {K2_90076, T6_90078}; call(G.P04_3506, undefined, t215484, uint32_t(2)); }); const Value t215485 = T6_90078; needObject(t215485); Value mat5_90080 = get(t215485, NM(484), SITE(135539)); Value r4_90081 = get(t215485, NM(61), SITE(135540));
{ double e_90082 = 0.0;
for (; (e_90082 < 5.0); (e_90082 = (e_90082 + 1.0))) {
{
double a2_90083 = ((-48.0) + (e_90082 * 20.0)); double k_90084 = Jmod(num(({ Value t215487 = get(i_90077, NM(516), SITE(135541)); add(t215487, Value(e_90082)); })), 4.0); Value q2_90085 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_90084); double w_90086 = (13.0 + (2.0 * num(({ const Value t215488[] = {Value(e_90082)}; call(r4_90081, undefined, t215488, uint32_t(1)); }))));
if (truthy(({ const bool t215489 = (k_90084 == 2.0); !t215489 ? Value(t215489) : Value(double(i32(e_90082) & i32(1.0))); }))) {
{
(void)({ const Value t215490 = P15_90079; ({ const Value t215491[] = {listed({listed({Value(a2_90083), Value(0.7)}), listed({Value((a2_90083 - 0.8)), Value(2.9), Value((a2_90083 + 2.0)), Value(3.2)}), listed({Value((a2_90083 + 7.0)), Value(3.4)}), listed({Value((a2_90083 + 10.0)), Value(3.2), Value((a2_90083 + 9.0)), Value(0.7)})}), ({ const Value t215492[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_90080, undefined, t215492, uint32_t(1)); })}; invoke(t215490, NM(722), SITE(135542), t215491, uint32_t(2)); }); });
(void)({ const Value t215493 = P15_90079; ({ const Value t215494[] = {Value((a2_90083 + 4.4)), Value(0.5), Value(0.45), ({ const Value t215495[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_90080, undefined, t215495, uint32_t(1)); })}; invoke(t215493, NM(349), SITE(135543), t215494, uint32_t(4)); }); });
(void)({ const Value t215496 = P15_90079; ({ const Value t215497[] = {listed({listed({listed({Value((a2_90083 + 9.0)), Value(0.8)}), listed({Value((a2_90083 + 11.0)), Value(0.7)})})}), ({ const Value t215498[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_90080, undefined, t215498, uint32_t(1)); }), Value(1.4)}; invoke(t215496, NM(210), SITE(135544), t215497, uint32_t(3)); }); });
for (Walk t215499(listed({Value(1.4), Value(6.0)})); t215499.next();) { Value x_90087 = t215499.now();
(void)({ const Value t215500 = P15_90079; ({ const Value t215501[] = {add(Value(a2_90083), x_90087), Value(1.7), Value(1.8), Value(0.9), ({ const Value t215502[] = {K2_90076, ({ const Value t215503[] = {add(Value(e_90082), x_90087)}; call(r4_90081, undefined, t215503, uint32_t(1)); })}; call(G.pane7_3195, undefined, t215502, uint32_t(2)); })}; invoke(t215500, NM(488), SITE(135545), t215501, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t215504 = P15_90079; ({ const Value t215505[] = {Value(a2_90083), Value(0.7), Value(w_90086), Value(2.7), ({ const Value t215506[] = {q2_90085}; call(mat5_90080, undefined, t215506, uint32_t(1)); })}; invoke(t215504, NM(488), SITE(135546), t215505, uint32_t(5)); }); });
(void)({ const Value t215507 = P15_90079; ({ const Value t215508[] = {Value(a2_90083), Value(1.0), Value(w_90086), Value(0.7), ({ const Value t215509[] = {({ Value t215511 = G.TRIMS_3544; element(t215511, Jmod(num(({ double t215510 = e_90082; add(Value(t215510), get(i_90077, NM(516), SITE(135547))); })), 4.0)); })}; call(mat5_90080, undefined, t215509, uint32_t(1)); }), Value(false)}; invoke(t215507, NM(488), SITE(135548), t215508, uint32_t(6)); }); });
(void)({ const Value t215512 = P15_90079; ({ const Value t215513[] = {listed({listed({Value((a2_90083 - 0.3)), Value(3.3)}), listed({Value((a2_90083 + 0.3)), Value(3.8)}), listed({Value(((a2_90083 + w_90086) - 0.3)), Value(3.8)}), listed({Value(((a2_90083 + w_90086) + 0.3)), Value(3.3)})}), ({ const Value t215514[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_90080, undefined, t215514, uint32_t(1)); })}; invoke(t215512, NM(487), SITE(135549), t215513, uint32_t(2)); }); });
if (less(get(P15_90079, NM(302), SITE(135550)), Value(3.0), 1)) {
(void)({ const Value t215515 = P15_90079; ({ const Value t215516[] = {({ const Value t215517[] = {P15_90079, Value(a2_90083), Value((a2_90083 + w_90086)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__3546, undefined, t215517, uint32_t(6)); }), ({ const Value t215518[] = {K2_90076, Value(0.2)}; call(G.dark3_3508, undefined, t215518, uint32_t(2)); }), Value(1.0)}; invoke(t215515, NM(210), SITE(135551), t215516, uint32_t(3)); }); });
}
for (Walk t215519(listed({Value(0.06), Value(0.3), Value(0.74)})); t215519.next();) { Value u_90088 = t215519.now();
{
(void)({ const Value t215520 = P15_90079; ({ const Value t215521[] = {Value((a2_90083 + (w_90086 * num(u_90088)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t215522[] = {K2_90076, ({ const Value t215523[] = {get(i_90077, NM(516), SITE(135552)), Value(e_90082), Value(double(i32((num(u_90088) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t215523, uint32_t(3)); })}; call(G.pane7_3195, undefined, t215522, uint32_t(2)); })}; invoke(t215520, NM(488), SITE(135553), t215521, uint32_t(5)); }); });
if (less(({ const Value t215524[] = {Value(({ double t215525 = (e_90082 * 3.0); (t215525 + (num(u_90088) * 10.0)); }))}; call(r4_90081, undefined, t215524, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t215526 = P15_90079; ({ const Value t215527[] = {listed({listed({Value(((a2_90083 + (w_90086 * num(u_90088))) - 0.1)), Value(3.1)}), listed({Value(((a2_90083 + (w_90086 * num(u_90088))) - 0.5)), Value(2.6)}), listed({Value(((a2_90083 + (w_90086 * num(u_90088))) + 2.2)), Value(2.6)}), listed({Value(((a2_90083 + (w_90086 * num(u_90088))) + 1.8)), Value(3.1)})}), ({ const Value t215528[] = {({ Value t215531 = G.SHADE_3439; element(t215531, Jmod(num(({ Value t215530 = ({ double t215529 = e_90082; add(Value(t215529), get(i_90077, NM(516), SITE(135554))); }); add(t215530, Value(double(i32((num(u_90088) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_90080, undefined, t215528, uint32_t(1)); })}; invoke(t215526, NM(487), SITE(135555), t215527, uint32_t(2)); }); });
}
}
}
(void)({ const Value t215532 = P15_90079; ({ const Value t215533[] = {Value((a2_90083 + (w_90086 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t215534[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_90080, undefined, t215534, uint32_t(1)); })}; invoke(t215532, NM(488), SITE(135556), t215533, uint32_t(5)); }); });
(void)({ const Value t215535 = P15_90079; ({ const Value t215536[] = {listed({listed({Value((a2_90083 + (w_90086 * 0.5))), Value(0.7)}), listed({Value(((a2_90083 + (w_90086 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_90083 + (w_90086 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_90083 + (w_90086 * 0.62))), Value(0.7)})}), ({ const Value t215537[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_90080, undefined, t215537, uint32_t(1)); })}; invoke(t215535, NM(487), SITE(135557), t215536, uint32_t(2)); }); });
}
}
(void)({ const Value t215538 = P15_90079; ({ const Value t215539[] = {listed({listed({listed({Value(((a2_90083 + w_90086) + 0.4)), Value(0.0)}), listed({Value(((a2_90083 + w_90086) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_90083 + w_90086) + 3.0)), Value(0.0)}), listed({Value(((a2_90083 + w_90086) + 3.0)), Value(2.4)})})}), ({ const Value t215540[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_90080, undefined, t215540, uint32_t(1)); }), Value(1.2)}; invoke(t215538, NM(210), SITE(135558), t215539, uint32_t(3)); }); });
(void)({ const Value t215541 = P15_90079; ({ const Value t215542[] = {listed({listed({Value(((a2_90083 + w_90086) - 0.2)), Value(2.9)}), listed({Value(((a2_90083 + w_90086) + 3.4)), Value(2.5)}), listed({Value(((a2_90083 + w_90086) + 3.4)), Value(2.3)}), listed({Value(((a2_90083 + w_90086) - 0.2)), Value(2.6)})}), ({ const Value t215543[] = {({ Value t215545 = G.SHADE_3439; element(t215545, Jmod(num(({ double t215544 = (e_90082 * 2.0); add(Value(t215544), get(i_90077, NM(516), SITE(135559))); })), 6.0)); })}; call(mat5_90080, undefined, t215543, uint32_t(1)); })}; invoke(t215541, NM(487), SITE(135560), t215542, uint32_t(2)); }); });
if (less(({ const Value t215546[] = {Value((30.0 + e_90082))}; call(r4_90081, undefined, t215546, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t215547[] = {P15_90079, Value(((a2_90083 + w_90086) + 1.6)), ({ const Value t215548[] = {({ Value t215549 = G.SHADE_3439; element(t215549, e_90082); })}; call(mat5_90080, undefined, t215548, uint32_t(1)); }), Value(1.0)}; call(G.lounger_3478, undefined, t215547, uint32_t(4)); });
if (truthy(({ const Value t215550[] = {K2_90076}; call(G.day13_3511, undefined, t215550, uint32_t(1)); }))) {
(void)({ const Value t215551 = K2_90076; ({ const Value t215552[] = {add(add(add(get(i_90077, NM(103), SITE(135561)), Value(a2_90083)), Value(w_90086)), Value(2.6)), Value((num(get(i_90077, NM(522), SITE(135562))) - 1.0)), ({ Obj* t215553 = object(3); copyInto(t215553, ({ const Value t215554 = K2_90076; ({ const Value t215555[] = {({ Value t215556 = get(i_90077, NM(516), SITE(135563)); add(t215556, Value(e_90082)); })}; invoke(t215554, NM(578), SITE(135564), t215555, uint32_t(1)); }); })); t215553->put(NM(361), (less(({ const Value t215557[] = {Value((40.0 + e_90082))}; call(r4_90081, undefined, t215557, uint32_t(1)); }), Value(0.5), 0) ? TX(509) : TX(1416))); t215553->put(NM(370), Value((-1.0))); Value{t215553}; })}; invoke(t215551, NM(579), SITE(135565), t215552, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t215558[] = {Value((50.0 + e_90082))}; call(r4_90081, undefined, t215558, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_90089 = 0.0;
for (; (p_90089 < 2.0); (p_90089 = (p_90089 + 1.0))) {
{
double x_90090 = ((a2_90083 + 2.0) + (p_90089 * 1.1));
(void)({ const Value t215560 = P15_90079; ({ const Value t215561[] = {listed({listed({listed({Value(x_90090), Value(0.0)}), listed({Value((x_90090 + 0.04)), Value(0.6)})})}), ({ const Value t215562[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_90080, undefined, t215562, uint32_t(1)); }), Value(0.9)}; invoke(t215560, NM(210), SITE(135566), t215561, uint32_t(3)); }); });
(void)({ const Value t215563 = P15_90079; ({ const Value t215564[] = {listed({listed({Value((x_90090 - 0.3)), Value(0.62)}), listed({Value(x_90090), Value(0.98), Value((x_90090 + 0.3)), Value(0.7)}), listed({Value((x_90090 + 0.1)), Value(0.5), Value((x_90090 - 0.3)), Value(0.62)})}), ({ const Value t215565[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_90080, undefined, t215565, uint32_t(1)); })}; invoke(t215563, NM(722), SITE(135567), t215564, uint32_t(2)); }); });
(void)({ const Value t215566 = P15_90079; ({ const Value t215567[] = {listed({listed({listed({Value((x_90090 + 0.28)), Value(0.72)}), listed({Value((x_90090 + 0.36)), Value(1.1)}), listed({Value((x_90090 + 0.5)), Value(1.0)})})}), ({ const Value t215568[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_90080, undefined, t215568, uint32_t(1)); }), Value(1.4)}; invoke(t215566, NM(210), SITE(135568), t215567, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_90082) & i32(1.0)))) {
(void)({ double t215572 = (9.0 + (3.0 * num(({ const Value t215569[] = {Value((60.0 + e_90082))}; call(r4_90081, undefined, t215569, uint32_t(1)); })))); Value t215573 = ({ Value t215570 = get(i_90077, NM(516), SITE(135569)); add(t215570, Value(e_90082)); }); f3305(K2_90076, P15_90079, Value((a2_90083 - 2.6)), Value(t215572), t215573, ({ const Value t215571[] = {G.LEAF2_3502}; call(mat5_90080, undefined, t215571, uint32_t(1)); }), TX(2248)); });
}
}
} }
(void)({ const Value t215574[] = {K2_90076, P15_90079, ({ const Value t215575 = global(NM(122), SITE(135570)); ({ const Value t215576[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w14859, "", 2, {}, 2))}; invoke(t215575, NM(123), SITE(135571), t215576, uint32_t(2)); }); }), G.WARM19_3499, Value(1.0), Value(1.4)}; call(G.lampRow_3256, undefined, t215574, uint32_t(6)); });
return undefined;
}
// function 113523
Value w14863(const Call& c) { (void)c;     Value __90118 = c[0]; Value e_90119 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_90119) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_90119) * 8.0)))})});
}
// carriage 113887
Value w14906(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90388 = c[0]; Value q2_90389 = c[1]; Value T6_90390 = c[2]; 
double dir_90391 = (less(({ const Value t216491 = T6_90390; ({ const Value t216492[] = {Value(1.0)}; invoke(t216491, NM(61), SITE(136110), t216492, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t216494 = listOf(({ const Value t216493[] = {K2_90388, T6_90390, Value(1.5), Value(36.0)}; call(G.pace3_3549, undefined, t216493, uint32_t(4)); })); Value u_90392 = element(t216494, 0.0); Value a2_90393 = element(t216494, 1.0); Value f3_90394 = get(T6_90390, NM(204), SITE(136111));
(void)({ const Value t216495[] = {K2_90388, a2_90393, Value(function(w14907, "", 0, {q2_90389, Value(dir_90391), u_90392, K2_90388, T6_90390, f3_90394}, 2))}; call(G.faded2_3550, undefined, t216495, uint32_t(3)); });
return undefined;
}
// mixc5 117062
Value w15214(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91638 = c[0]; Value b_91639 = c[1]; Value t_91640 = c[2]; 
return listed({({ const Value t219095[] = {element(a2_91638, 0.0), element(b_91639, 0.0), t_91640}; call(G.mix3_265, undefined, t219095, uint32_t(3)); }), ({ const Value t219096[] = {element(a2_91638, 1.0), element(b_91639, 1.0), t_91640}; call(G.mix3_265, undefined, t219096, uint32_t(3)); }), ({ const Value t219097[] = {element(a2_91638, 2.0), element(b_91639, 2.0), t_91640}; call(G.mix3_265, undefined, t219097, uint32_t(3)); })});
}
// haze 117196
Value w15241(const Call& c) { (void)c;     Value K2_91708 = c[0]; Value col_91709 = c[1]; Value a2_91710 = c[2]; 
if (truthy(get(K2_91708, NM(1728), SITE(137660)))) {
return undefined;
}
(void)({ Value t219177 = get(K2_91708, NM(186), SITE(137662)); ({ const Value t219176 = ({ const Value t219174 = K2_91708; ({ const Value t219175[] = {col_91709, a2_91710}; invoke(t219174, NM(479), SITE(137661), t219175, uint32_t(2)); }); }); set(t219177, NM(27), t219176, SITE(137663)); t219176; }); });
(void)({ const Value t219178 = get(K2_91708, NM(186), SITE(137664)); ({ const Value t219179[] = {get(get(K2_91708, NM(488), SITE(137665)), NM(7), SITE(137666)), get(get(K2_91708, NM(488), SITE(137667)), NM(8), SITE(137668)), Value(({ Value t219180 = get(K2_91708, NM(526), SITE(137669)); (num(t219180) - num(get(get(K2_91708, NM(488), SITE(137670)), NM(7), SITE(137671)))); })), Value(({ Value t219181 = get(K2_91708, NM(521), SITE(137672)); (num(t219181) - num(get(get(K2_91708, NM(488), SITE(137673)), NM(8), SITE(137674)))); }))}; invoke(t219178, NM(46), SITE(137675), t219179, uint32_t(4)); }); });
return undefined;
}
// apply 118736
Value w15290(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_3746;
}
// seen2 119226
Value w15302(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91866 = c[0]; 
return ({ const Value t219456 = ({ const Value t219455[] = {get(K2_91866, NM(515), SITE(137870)), Value((num(get(K2_91866, NM(613), SITE(137871))) - 30.0)), add(get(K2_91866, NM(614), SITE(137872)), Value(30.0))}; call(G.locksNear_3612, undefined, t219455, uint32_t(3)); }); ({ const Value t219457[] = {Value(function(w15303, "", 1, {K2_91866}, 2))}; invoke(t219456, NM(70), SITE(137873), t219457, uint32_t(1)); }); });
}
// cablelayer 120243
Value w15369(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92236 = c[0]; Value q2_92237 = c[1]; Value T6_92238 = c[2]; 
Value P15_92239 = ({ const Value t220473[] = {K2_92236, T6_92238}; call(G.small8_3861, undefined, t220473, uint32_t(2)); }); Value f3_92240 = get(T6_92238, NM(204), SITE(138437));
(void)({ const Value t220474 = T6_92238; ({ const Value t220475[] = {get(T6_92238, NM(7), SITE(138438)), get(T6_92238, NM(8), SITE(138439)), Value(2.0)}; invoke(t220474, NM(239), SITE(138440), t220475, uint32_t(3)); }); });
(void)({ const Value t220476 = P15_92239; ({ const Value t220477[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t220476, NM(210), SITE(138441), t220477, uint32_t(3)); }); });
(void)({ const Value t220478 = P15_92239; ({ const Value t220479[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t220480[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_92240, undefined, t220480, uint32_t(1)); }), Value(true)}; invoke(t220478, NM(349), SITE(138442), t220479, uint32_t(5)); }); });
(void)({ const Value t220481 = P15_92239; ({ const Value t220482[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t220483[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_92240, undefined, t220483, uint32_t(1)); }), Value(true)}; invoke(t220481, NM(349), SITE(138443), t220482, uint32_t(5)); }); });
(void)({ const Value t220484 = P15_92239; ({ const Value t220485[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t220484, NM(210), SITE(138444), t220485, uint32_t(3)); }); });
(void)({ const Value t220486[] = {K2_92236, Value(({ double t220488 = (num(get(q2_92237, NM(103), SITE(138445))) - 3.4); (t220488 - (0.8 * std::sin(num(({ double t220487 = (num(get(K2_92236, NM(507), SITE(138446))) * 0.2); add(Value(t220487), get(q2_92237, NM(532), SITE(138447))); }))))); })), get(q2_92237, NM(522), SITE(138448)), made(SHAPE(2185), {Value((-1.0)), TX(1079), ({ Value t220489 = G.HUE2_3869; element(t220489, double(i32(num(get(q2_92237, NM(532), SITE(138449)))) & i32(3.0))); })})}; call(G.who_3870, undefined, t220486, uint32_t(4)); });
(void)({ const Value t220490[] = {K2_92236, add(get(q2_92237, NM(103), SITE(138450)), Value(2.2)), get(q2_92237, NM(522), SITE(138451)), made(SHAPE(2186), {Value((-1.0)), element(G.HUE2_3869, 2.0)})}; call(G.who_3870, undefined, t220490, uint32_t(4)); });
return undefined;
}
// function 120665
Value w15405(const Call& c) { (void)c;   const Value up6_92467 = c.fn->held_()[0]; const Value u_92472 = c.fn->held_()[1];  const Value t221255 = listOf(c[0]); Value x_92473 = element(t221255, 0.0); Value y_92474 = element(t221255, 1.0); Value i_92475 = c[1]; 
return listed({x_92473, add(y_92474, Value(((num(element(element(up6_92467, i_92475), 1.0)) - num(y_92474)) * num(u_92472))))});
}
// function 121770
Value w15481(const Call& c) { (void)c;     Value s2_92913 = c[0]; 
return f3766(add(s2_92913, Value(60.0)), 1.05);
}
// higan 122105
Value w15508(const Call& c) { Globals& G = *now_; (void)c;     Value d_93010 = c[0]; 
return ({ const Value t222476[] = {d_93010, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_3918, undefined, t222476, uint32_t(5)); });
}
// himawari 122107
Value w15510(const Call& c) { Globals& G = *now_; (void)c;     Value d_93012 = c[0]; 
return ({ const Value t222478[] = {d_93012, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_3918, undefined, t222478, uint32_t(5)); });
}
// plate5 122205
Value w15535(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93084 = c[0]; Value P15_93085 = c[1]; Value a2_93086 = c[2]; Value b_93087 = c[3]; Value w_93088 = c[4]; Value h4_93089 = c[5]; Value t_93090 = c[6]; Value q2_93091 = c[7]; Value t222611 = c[8]; if (t222611.undef()) t222611 = Value(object()); Value o_93092 = t222611; 
Value ink2_93093 = ({ const Value t222614 = get(o_93092, NM(190), SITE(139678)); truthy(t222614) ? t222614 : (less(({ Value t222613 = ({ Value t222612 = element(q2_93091, 0.0); add(t222612, element(q2_93091, 1.0)); }); add(t222613, element(q2_93091, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on14_93094 = ({ const Value t222615 = get(o_93092, NM(220), SITE(139679)); !t222615.none() ? t222615 : Value(1.0); });
if (!equal(get(o_93092, NM(1289), SITE(139680)), Value(0.0))) {
(void)({ const Value t222616[] = {K2_93084, P15_93085, a2_93086, b_93087, w_93088, h4_93089, q2_93091, Value(((num(({ const Value t222617 = get(o_93092, NM(1289), SITE(139681)); !t222617.none() ? t222617 : Value(1.0); })) * 0.5) * num(on14_93094)))}; call(G.halo4_3931, undefined, t222616, uint32_t(8)); });
}
(void)({ const Value t222618[] = {Value(function(w15536, "", 0, {P15_93085, a2_93086, b_93087, w_93088, h4_93089, K2_93084, q2_93091, on14_93094, o_93092}, 2))}; call(G.plain2_1077, undefined, t222618, uint32_t(1)); });
if (!truthy(t_93090)) {
return undefined;
}
Value col_93095 = ({ const Value t222619 = K2_93084; ({ const Value t222620[] = {({ const Value t222621 = K2_93084; ({ const Value t222622[] = {({ const Value t222623 = get(K2_93084, NM(207), SITE(139682)); ({ const Value t222624[] = {ink2_93093}; invoke(t222623, NM(193), SITE(139683), t222624, uint32_t(1)); }); }), ink2_93093, Value((num(({ const Value t222625[] = {K2_93084}; call(G.eve3_3926, undefined, t222625, uint32_t(1)); })) * num(on14_93094)))}; invoke(t222621, NM(480), SITE(139684), t222622, uint32_t(3)); }); }), Value(0.97)}; invoke(t222619, NM(479), SITE(139685), t222620, uint32_t(2)); }); });
if (truthy(get(o_93092, NM(1004), SITE(139686)))) {
{
Value n3_93096 = lengthOf(({ Arr* t222626 = array(1); spread(t222626, t_93090); Value{t222626}; }), SITE(139687)); double e_93097 = ({ double t222627 = (num(w_93088) * 0.82); Jmin(t222627, ((num(h4_93089) / num(n3_93096)) / 1.1)); });
(void)({ const Value t222628[] = {K2_93084, P15_93085, t_93090, add(a2_93086, Value((num(w_93088) / 2.0))), Value(({ Value t222629 = add(b_93087, h4_93089); (num(t222629) - ((num(h4_93089) - ((num(n3_93096) * e_93097) * 1.08)) / 2.0)); })), Value(e_93097), col_93095, get(o_93092, NM(4), SITE(139688))}; call(G.down2_3925, undefined, t222628, uint32_t(8)); });
}
} else {
{
Value n3_93098 = ({ const Value t222631 = ({ Arr* t222630 = array(1); spread(t222630, t_93090); Value{t222630}; }); ({ const Value t222632[] = {Value(function(w15537, "", 2, {}, 2)), Value(0.0)}; invoke(t222631, NM(132), SITE(139689), t222632, uint32_t(2)); }); }); double e_93099 = ({ double t222633 = (num(h4_93089) * 0.74); Jmin(t222633, ((num(w_93088) * 0.92) / num(n3_93098))); });
(void)({ const Value t222634 = P15_93085; ({ const Value t222635[] = {t_93090, add(a2_93086, Value((num(w_93088) / 2.0))), Value((num(add(b_93087, Value((num(h4_93089) / 2.0)))) - (e_93099 * 0.36))), Value(e_93099), col_93095, TX(11), ({ const Value t222636 = get(o_93092, NM(4), SITE(139690)); truthy(t222636) ? t222636 : Value(700.0); })}; invoke(t222634, NM(39), SITE(139691), t222635, uint32_t(7)); }); });
}
}
return undefined;
}
// nightTex 123097
Value w15607(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93552 = c[0]; Value px3_93553 = c[1]; Value a2_93554 = c[2]; Value b_93555 = c[3]; Value d_93556 = c[4]; 
double key7_93557 = ({ Value t223421 = add(Value(({ double t223420 = ({ double t223419 = (num(px3_93553) * 1000.0); (t223419 + (num(a2_93554) * 100.0)); }); (t223420 + (num(b_93555) * 10.0)); })), d_93556); (num(t223421) * (equal(get(get(K2_93552, NM(186), SITE(140042)), NM(537), SITE(140043)), Value(true)) ? (-1.0) : 1.0)); });
Value t_93558 = ({ const Value t223422 = G.NIGHT2_3993; ({ const Value t223423[] = {Value(key7_93557)}; invoke(t223422, NM(75), SITE(140044), t223423, uint32_t(1)); }); });
if (({ Value t223424 = t_93558; !equal(t223424, ({ 0.0; undefined; })); })) {
return t_93558;
}
Value o_93559 = ({ const Value t223425[] = {Value((16.0 * num(px3_93553))), Value((32.0 * num(px3_93553)))}; call(G.can3_3990, undefined, t223425, uint32_t(2)); }); Value g_93560 = ({ Value t223427; t223427 = ({ const Value t223428 = o_93559; if (t223428.none()) goto L223426; const Value t223429 = get(t223428, NM(43), SITE(140045)); if (t223429.none()) goto L223426; ({ const Value t223430[] = {TX(20)}; call(t223429, t223428, t223430, uint32_t(1)); }); }); L223426: t223427; });
if ((!truthy(g_93560) || !truthy(get(get(K2_93552, NM(186), SITE(140046)), NM(3262), SITE(140047))))) {
return null;
}

{ double e_93565 = 0.0;
for (; (e_93565 < 32.0); (e_93565 = (e_93565 + 1.0))) {
{ double k_93566 = 0.0;
for (; (k_93566 < 16.0); (k_93566 = (k_93566 + 1.0))) {
{
Value v_93567 = ({ double t223433 = e_93565; f15608(t223433, k_93566, 1.0); }); Value al_93568 = (less(v_93567, Value(0.3), 0) ? a2_93554 : (less(v_93567, Value(0.62), 0) ? b_93555 : (less(v_93567, Value(0.74), 0) ? d_93556 : Value(0.0)))); Value u_93569 = ({ double t223434 = e_93565; f15608(t223434, k_93566, 3.0); }); Value col_93570 = (less(v_93567, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_93569)))), Value(110.0)}) : (less(u_93569, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_93569, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row9_93571 = ((less(v_93567, Value(0.3), 3) && less(v_93567, Value(0.62), 0)) && less(f15608(e_93565, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t223438 = (truthy(al_93568) ? glue({TX(218), ({ const Value t223435 = col_93570; ({ const Value t223436[] = {Value(function(w15609, "", 1, {}, 2))}; invoke(t223435, NM(16), SITE(140048), t223436, uint32_t(1)); }); }), TX(1), Value((((0.6 + (0.4 * num(({ double t223437 = e_93565; f15608(t223437, k_93566, 4.0); })))) * num(al_93568)) / 6.0)), TX(22)}) : TX(13673)); set(g_93560, NM(27), t223438, SITE(140049)); t223438; });
(void)({ const Value t223439 = g_93560; ({ const Value t223440[] = {Value(({ double t223441 = (k_93566 * num(px3_93553)); (t223441 + (row9_93571 ? 0.0 : (num(px3_93553) * 0.14))); })), Value(({ double t223442 = (e_93565 * num(px3_93553)); (t223442 + (num(px3_93553) * 0.24)); })), (row9_93571 ? px3_93553 : Value((num(px3_93553) * 0.72))), Value((num(px3_93553) * 0.56))}; invoke(t223439, NM(46), SITE(140050), t223440, uint32_t(4)); }); });
}
} }
} }
(void)(t_93558 = ({ const Value t223443 = get(K2_93552, NM(186), SITE(140051)); ({ const Value t223444[] = {o_93559, TX(12329)}; invoke(t223443, NM(3262), SITE(140052), t223444, uint32_t(2)); }); }));
(void)({ const Value t223445 = G.NIGHT2_3993; ({ const Value t223446[] = {Value(key7_93557), t_93558}; invoke(t223445, NM(76), SITE(140053), t223446, uint32_t(2)); }); });
if (less(get(G.NIGHT2_3993, NM(111), SITE(140054)), Value(70.0), 1)) {
(void)({ const Value t223447 = G.NIGHT2_3993; ({ const Value t223448[] = {get(({ const Value t223450 = ({ const Value t223449 = G.NIGHT2_3993; invoke(t223449, NM(112), SITE(140055), nullptr, uint32_t(0)); }); invoke(t223450, NM(113), SITE(140056), nullptr, uint32_t(0)); }), NM(114), SITE(140057))}; invoke(t223447, NM(115), SITE(140058), t223448, uint32_t(1)); }); });
}
return t_93558;
}
// villa 123732
Value w15636(const Call& c) { Globals& G = *now_; (void)c;     Value l_93667 = restArgs(c, 0); 
return ({ Arr* t223544 = array(3); t223544->push(TX(12361)); t223544->push(G.villa__7945); spread(t223544, l_93667); const Value t223544r = call(G.whole_3984, undefined, t223544->a, uint32_t(t223544->n)); keep(t223544); t223544r; });
}
// function 125286
Value w15678(const Call& c) { (void)c;   const Value k_93933 = c.fn->held_()[0];  Value q2_93935 = c[0]; Value e_93936 = c[1]; 
return Value(((num(q2_93935) - ((num(k_93933) * (num(e_93936) - 15.0)) * 100.0)) - 2.0));
}
// footbridge 125534
Value w15705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94124 = c[0]; Value i_94125 = c[1]; Value T6_94126 = c[2]; 
Value P15_94127 = ({ const Value t224641[] = {K2_94124, T6_94126}; call(G.at10_4034, undefined, t224641, uint32_t(2)); }); Value q2_94128 = get(T6_94126, NM(484), SITE(140647)); double w_94129 = 46.0;
Value deck4_94131 = Value(array()); Value top3_94132 = Value(array()); Value l_94133 = Value(array());
{ double e_94135 = 0.0;
for (; (e_94135 <= 16.0); (e_94135 = (e_94135 + 1.0))) {
{
double u_94136 = (e_94135 / 16.0);
(void)({ const Value t224643 = deck4_94131; ({ const Value t224644[] = {listed({Value(((-w_94129) + ((2.0 * w_94129) * u_94136))), Value(f15706(u_94136, K2_94124))})}; invoke(t224643, NM(2), SITE(140648), t224644, uint32_t(1)); }); });
(void)({ const Value t224645 = top3_94132; ({ const Value t224646[] = {listed({Value(((-w_94129) + ((2.0 * w_94129) * u_94136))), Value((22.0 - (11.4 * std::sin((u_94136 * M_PI)))))})}; invoke(t224645, NM(2), SITE(140649), t224646, uint32_t(1)); }); });
(void)({ const Value t224647 = l_94133; ({ const Value t224648[] = {listed({element(deck4_94131, e_94135), element(top3_94132, e_94135)})}; invoke(t224647, NM(2), SITE(140650), t224648, uint32_t(1)); }); });
}
} }
for (Walk t224649(listed({Value((-w_94129)), Value(w_94129)})); t224649.next();) { Value a2_94137 = t224649.now();
{
(void)({ const Value t224650 = P15_94127; ({ const Value t224651[] = {Value((num(a2_94137) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t224652[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_94128, undefined, t224652, uint32_t(1)); })}; invoke(t224650, NM(488), SITE(140651), t224651, uint32_t(5)); }); });
(void)({ const Value t224653 = P15_94127; ({ const Value t224654[] = {listed({listed({Value((num(a2_94137) - ((14.0 * Jsign(num(a2_94137))) * (-1.0)))), Value((-8.0))}), listed({add(a2_94137, Value(((14.0 * Jsign(num(a2_94137))) * (-0.2)))), Value(13.0)}), listed({add(a2_94137, Value((Jsign(num(a2_94137)) * 26.0))), Value(18.0)}), listed({add(a2_94137, Value((Jsign(num(a2_94137)) * 30.0))), Value((-8.0))})}), ({ const Value t224655[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_94128, undefined, t224655, uint32_t(1)); })}; invoke(t224653, NM(487), SITE(140652), t224654, uint32_t(2)); }); });
(void)({ const Value t224656[] = {K2_94124, P15_94127, add(a2_94137, Value((Jsign(num(a2_94137)) * 12.0))), Value(13.0), TX(2478), Value(1.0), null, Value(12.0)}; call(G.grow2_3967, undefined, t224656, uint32_t(8)); });
(void)({ const Value t224657[] = {K2_94124, P15_94127, add(a2_94137, Value((Jsign(num(a2_94137)) * 20.0))), Value(17.0), TX(2388), Value(2.0), null, Value(14.0)}; call(G.grow2_3967, undefined, t224657, uint32_t(8)); });
}
}
(void)({ const Value t224658 = P15_94127; ({ const Value t224659[] = {l_94133, get(T6_94126, NM(49), SITE(140653)), Value(0.7)}; invoke(t224658, NM(210), SITE(140654), t224659, uint32_t(3)); }); });
(void)({ const Value t224660 = P15_94127; ({ const Value t224661[] = {listed({top3_94132}), ({ const Value t224662[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_94128, undefined, t224662, uint32_t(1)); }), Value(1.4)}; invoke(t224660, NM(210), SITE(140655), t224661, uint32_t(3)); }); });
(void)({ const Value t224663 = P15_94127; ({ const Value t224664[] = {listed({deck4_94131}), ({ const Value t224665[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_94128, undefined, t224665, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P15_94127, NM(302), SITE(140656))))))}; invoke(t224663, NM(210), SITE(140657), t224664, uint32_t(3)); }); });
if (less(get(get(K2_94124, NM(207), SITE(140658)), NM(502), SITE(140659)), Value(0.3), 1)) {
{ double e_94138 = 0.0;
for (; (e_94138 < 2.0); (e_94138 = (e_94138 + 1.0))) {
{
double u_94139 = Jmod(num(({ double t224670 = ({ double t224667 = (num(get(K2_94124, NM(507), SITE(140660))) * 0.012); (t224667 + (e_94138 * 0.37)); }); add(Value(t224670), ({ const Value t224668 = T6_94126; ({ const Value t224669[] = {Value(3.0)}; invoke(t224668, NM(61), SITE(140661), t224669, uint32_t(1)); }); })); })), 1.0); double x_94140 = ((-w_94129) + ((2.0 * w_94129) * u_94139)); Value k_94141 = ({ const Value t224671 = K2_94124; ({ const Value t224672[] = {({ Value t224673 = get(i_94125, NM(516), SITE(140662)); add(t224673, Value(e_94138)); })}; invoke(t224671, NM(578), SITE(140663), t224672, uint32_t(1)); }); }); double a2_94142 = Jmin(Jmin(1.0, (u_94139 * 12.0)), ((1.0 - u_94139) * 12.0));
(void)({ const Value t224674 = P15_94127; ({ const Value t224675[] = {listed({listed({listed({Value(x_94140), Value((f15706(u_94139, K2_94124) + 0.4))}), listed({Value(x_94140), Value((f15706(u_94139, K2_94124) + 1.6))})})}), ({ const Value t224676 = K2_94124; ({ const Value t224677[] = {({ const Value t224678 = K2_94124; ({ const Value t224679[] = {get(k_94141, NM(588), SITE(140664))}; invoke(t224678, NM(1602), SITE(140665), t224679, uint32_t(1)); }); }), Value(a2_94142)}; invoke(t224676, NM(479), SITE(140666), t224677, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P15_94127, NM(302), SITE(140667))))))}; invoke(t224674, NM(210), SITE(140668), t224675, uint32_t(3)); }); });
(void)({ const Value t224680 = P15_94127; ({ const Value t224681[] = {Value(x_94140), Value((f15706(u_94139, K2_94124) + 1.9)), Value(0.2), ({ const Value t224682 = K2_94124; ({ const Value t224683[] = {({ const Value t224684 = K2_94124; ({ const Value t224685[] = {get(k_94141, NM(283), SITE(140669))}; invoke(t224684, NM(1602), SITE(140670), t224685, uint32_t(1)); }); }), Value(a2_94142)}; invoke(t224682, NM(479), SITE(140671), t224683, uint32_t(2)); }); }), Value(false)}; invoke(t224680, NM(349), SITE(140672), t224681, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// seatorii 125716
Value w15718(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94258 = c[0]; Value i_94259 = c[1]; Value T6_94260 = c[2]; 
Value P15_94261 = ({ const Value t225066[] = {K2_94258, get(T6_94260, NM(481), SITE(140852)), ({ const Value t225067 = K2_94258; ({ const Value t225068[] = {Value(0.0), get(i_94259, NM(522), SITE(140853))}; invoke(t225067, NM(524), SITE(140854), t225068, uint32_t(2)); }); }), get(T6_94260, NM(302), SITE(140855)), get(T6_94260, NM(49), SITE(140856))}; call(G.pen6_3917, undefined, t225066, uint32_t(5)); });
for (Walk t225069(listed({Value((-1.0)), Value(1.0)})); t225069.next();) { Value d_94262 = t225069.now();
(void)({ const Value t225070 = P15_94261; ({ const Value t225071[] = {listed({listed({listed({Value((num(d_94262) * 7.0)), Value(0.0)}), listed({Value((num(d_94262) * 6.1)), Value(6.0)})})}), ({ const Value t225072 = T6_94260; ({ const Value t225073[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t225072, NM(484), SITE(140857), t225073, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P15_94261, NM(302), SITE(140858))))))}; invoke(t225070, NM(210), SITE(140859), t225071, uint32_t(3)); }); });
}
(void)({ const Value t225074[] = {K2_94258, P15_94261, Value(0.0), Value(16.0), G.VERM_3911, made(SHAPE(2220), {null, Value(1.0)})}; call(G.torii_3937, undefined, t225074, uint32_t(6)); });
(void)({ const Value t225075[] = {K2_94258, P15_94261, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_4056, undefined, t225075, uint32_t(4)); });
if (less(({ const Value t225076[] = {K2_94258}; call(G.eve3_3926, undefined, t225076, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t225077[] = {K2_94258, P15_94261, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_3931, undefined, t225077, uint32_t(8)); });
}
return undefined;
}
// stonelantern 126569
Value w15796(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94753 = c[0]; Value q2_94754 = c[1]; Value T6_94755 = c[2]; 
Value P15_94756 = ({ const Value t226458[] = {K2_94753, T6_94755}; call(G.at11_4073, undefined, t226458, uint32_t(2)); }); double n3_94757 = (1.0 + double(i32((num(({ const Value t226459 = T6_94755; ({ const Value t226460[] = {Value(1.0)}; invoke(t226459, NM(61), SITE(141580), t226460, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t226461 = T6_94755; ({ const Value t226462[] = {get(T6_94755, NM(7), SITE(141581)), get(T6_94755, NM(8), SITE(141582)), Value(0.6)}; invoke(t226461, NM(239), SITE(141583), t226462, uint32_t(3)); }); });
{ double e_94758 = 0.0;
for (; (e_94758 < n3_94757); (e_94758 = (e_94758 + 1.0))) {
(void)({ const Value t226464[] = {K2_94753, P15_94756, Value(((e_94758 - ((n3_94757 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t226465[] = {get(q2_94754, NM(532), SITE(141584)), Value(e_94758)}; call(G.hash_268, undefined, t226465, uint32_t(2)); })))))}; call(G.lantern_4028, undefined, t226464, uint32_t(4)); });
} }
return undefined;
}
// dogwalk 126584
Value w15799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94770 = c[0]; Value q2_94771 = c[1]; Value T6_94772 = c[2]; 
(void)({ const Value t226490[] = {K2_94770, get(q2_94771, NM(103), SITE(141600)), get(q2_94771, NM(522), SITE(141601)), get(q2_94771, NM(532), SITE(141602)), Value(46.0), Value(1.1), Value(object()), Value(function(w15800, "", 3, {K2_94770, q2_94771, T6_94772}, 2))}; call(G.goes_4038, undefined, t226490, uint32_t(8)); });
return undefined;
}
// mat5 127639
Value f15911(Value q2_95508, Value K2_95499, Value T6_95502) { 
return ({ const Value t228659 = K2_95499; ({ const Value t228660[] = {({ const Value t228661 = T6_95502; ({ const Value t228662[] = {q2_95508}; invoke(t228661, NM(887), SITE(142848), t228662, uint32_t(1)); }); })}; invoke(t228659, NM(479), SITE(142849), t228660, uint32_t(1)); }); });
}
// species 128472
Value w15965(const Call& c) { (void)c;     Value r4_95677 = c[0]; 
return (less(r4_95677, Value(0.56), 0) ? listed({TX(2388), Value(13.0), Value(26.0)}) : (less(r4_95677, Value(0.8), 0) ? listed({TX(2389), Value(7.0), Value(13.0)}) : (less(r4_95677, Value(0.9), 0) ? listed({TX(2478), Value(5.0), Value(9.0)}) : listed({TX(2539), Value(3.0), Value(5.0)}))));
}
// slide 128801
Value w15990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95780 = c[0]; Value d_95781 = c[1]; Value a2_95782 = c[2]; 
Value b_95783 = ({ const Value t229172[] = {d_95781}; call(G.glide_4163, undefined, t229172, uint32_t(1)); });
if (less(b_95783, Value(1.0), 0)) {
return Value(0.0);
}

Value q2_95785 = ({ const Value t229173 = self; ({ const Value t229174[] = {add(s2_95780, b_95783)}; invoke(t229173, NM(3390), SITE(143118), t229174, uint32_t(1)); }); }); Value x_95786 = ({ Value t229175 = get(self, NM(1081), SITE(143119)); Value t229176 = get(self, NM(481), SITE(143120)); f15991(t229175, t229176, q2_95785); }); Value z_95787 = ({ Value t229177 = get(self, NM(806), SITE(143121)); Value t229178 = get(self, NM(878), SITE(143122)); f15991(t229177, t229178, q2_95785); });
(void)(q2_95785 = ({ const Value t229179 = self; ({ const Value t229180[] = {Value((num(s2_95780) - num(b_95783)))}; invoke(t229179, NM(3390), SITE(143123), t229180, uint32_t(1)); }); }));
(void)(x_95786 = Value(({ Value t229183 = x_95786; (num(t229183) - num(({ Value t229181 = get(self, NM(1081), SITE(143124)); Value t229182 = get(self, NM(481), SITE(143125)); f15991(t229181, t229182, q2_95785); }))); })));
(void)(z_95787 = Value(({ Value t229186 = z_95787; (num(t229186) - num(({ Value t229184 = get(self, NM(806), SITE(143126)); Value t229185 = get(self, NM(878), SITE(143127)); f15991(t229184, t229185, q2_95785); }))); })));
Value p_95788 = ({ const Value t229187 = self; ({ const Value t229188[] = {s2_95780, G.P210_4167}; invoke(t229187, NM(81), SITE(143128), t229188, uint32_t(2)); }); });
return Value(({ double t229193 = (({ double t229190 = ({ Value t229189 = x_95786; (num(t229189) / (2.0 * num(b_95783))); }); (t229190 - num(get(p_95788, NM(7), SITE(143129)))); }) * std::sin(num(a2_95782))); (t229193 - (({ double t229192 = ({ Value t229191 = z_95787; (num(t229191) / (2.0 * num(b_95783))); }); (t229192 - num(get(p_95788, NM(522), SITE(143130)))); }) * std::cos(num(a2_95782)))); }));
}
// aside 128818
Value w15993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95799 = c[0]; Value s2_95800 = c[1]; Value o_95801 = c[2]; 
return ({ const Value t229206[] = {({ Obj* t229207 = object(3); t229207->put(NM(186), Value(std::cos(num(get(p_95799, NM(60), SITE(143139)))))); t229207->put(NM(126), Value(std::sin(num(get(p_95799, NM(60), SITE(143140)))))); copyInto(t229207, ({ const Value t229208 = self; ({ const Value t229209[] = {s2_95800, Value(object())}; invoke(t229208, NM(1197), SITE(143141), t229209, uint32_t(2)); }); })); Value{t229207}; }), o_95801}; call(G.lay3_4169, undefined, t229206, uint32_t(2)); });
}
// on14 131242
Value f16155(Value p_96599, Value q2_96600, double u_96601) { 
return ({ const Value t230388 = p_96599; ({ const Value t230389[] = {Value(function(w16156, "", 2, {q2_96600, Value(u_96601)}, 2))}; invoke(t230388, NM(16), SITE(143983), t230389, uint32_t(1)); }); });
}
// end2 131788
double f16207(Value X_96862, Value l_96855) { 
return ({ Value t230870 = get(l_96855, NM(295), SITE(144249)); (num(t230870) - std::fabs((num(X_96862) - num(get(l_96855, NM(103), SITE(144250)))))); });
}
// flag 133154
Value w16287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97372 = c[0]; Value d_97373 = c[1]; Value h4_97374 = c[2]; Value c2_97375 = c[3]; Value t231501 = c[4]; if (t231501.undef()) t231501 = c2_97375; Value c22_97376 = t231501; 
(void)({ const Value t231502 = self; ({ const Value t231503[] = {X_97372, d_97373}; invoke(t231502, NM(81), SITE(144638), t231503, uint32_t(2)); }); });
(void)({ const Value t231504 = self; ({ const Value t231505[] = {X_97372, d_97373, Value(0.0), h4_97374, Value(0.07), get(G.C2_4390, NM(1848), SITE(144639))}; invoke(t231504, NM(700), SITE(144640), t231505, uint32_t(6)); }); });
{ double i_97377 = 0.0;
for (; (i_97377 < 3.0); (i_97377 = (i_97377 + 1.0))) {
(void)({ const Value t231507 = self; ({ const Value t231508[] = {listed({listed({add(X_97372, Value((i_97377 * 0.55))), Value(({ double t231509 = (num(h4_97374) - 1.0); (t231509 + (0.06 * double(i32(i_97377) & i32(1.0)))); })), d_97373}), listed({add(X_97372, Value(((i_97377 + 1.0) * 0.55))), Value(({ double t231510 = (num(h4_97374) - 1.0); (t231510 + (0.06 * double(i32((i_97377 + 1.0)) & i32(1.0)))); })), d_97373}), listed({add(X_97372, Value(((i_97377 + 1.0) * 0.55))), Value(({ double t231511 = (num(h4_97374) - 0.05); (t231511 + (0.06 * double(i32((i_97377 + 1.0)) & i32(1.0)))); })), d_97373}), listed({add(X_97372, Value((i_97377 * 0.55))), Value(({ double t231512 = (num(h4_97374) - 0.05); (t231512 + (0.06 * double(i32(i_97377) & i32(1.0)))); })), d_97373})}), ({ const Value t231513[] = {((i_97377 == 1.0) ? c22_97376 : c2_97375), Value((1.0 - (0.06 * i_97377)))}; call(G.dim10_4389, undefined, t231513, uint32_t(2)); })}; invoke(t231507, NM(169), SITE(144641), t231508, uint32_t(2)); }); });
} }
return undefined;
}
// four2 135095
Value w16424(const Call& c) { Globals& G = *now_; (void)c;     Value a2_98259 = c[0]; Value b_98260 = c[1]; Value c2_98261 = c[2]; Value d_98262 = c[3]; 
(void)({ const Value t233882 = G.dv_4421; ({ const Value t233883[] = {Value(0.0), ({ const Value t233884[] = {a2_98259}; call(G.B12_4420, undefined, t233884, uint32_t(1)); })}; invoke(t233882, NM(3430), SITE(145784), t233883, uint32_t(2)); }); });
(void)({ const Value t233885 = G.dv_4421; ({ const Value t233886[] = {Value(1.0), ({ const Value t233887[] = {b_98260}; call(G.B12_4420, undefined, t233887, uint32_t(1)); })}; invoke(t233885, NM(3430), SITE(145785), t233886, uint32_t(2)); }); });
(void)({ const Value t233888 = G.dv_4421; ({ const Value t233889[] = {Value(2.0), ({ const Value t233890[] = {c2_98261}; call(G.B12_4420, undefined, t233890, uint32_t(1)); })}; invoke(t233888, NM(3430), SITE(145786), t233889, uint32_t(2)); }); });
(void)({ const Value t233891 = G.dv_4421; ({ const Value t233892[] = {Value(3.0), Value(({ const double t233894 = double(i32(num(({ const Value t233893[] = {d_98262}; call(G.B12_4420, undefined, t233893, uint32_t(1)); }))) & i32(254.0)); truthy(t233894) ? t233894 : 1.0; }))}; invoke(t233891, NM(3430), SITE(145787), t233892, uint32_t(2)); }); });
return ({ const Value t233895 = G.dv_4421; ({ const Value t233896[] = {Value(0.0), Value(true)}; invoke(t233895, NM(3431), SITE(145788), t233896, uint32_t(2)); }); });
}
// coat2 135103
Value w16426(const Call& c) { Globals& G = *now_; (void)c;     Value w_98264 = c[0]; Value a2_98265 = c[1]; Value b_98266 = c[2]; 
if (truthy(get(w_98264, NM(457), SITE(145789)))) {
{
Value t2_98273 = ({ const Value t233898 = get(({ const Value t233897[] = {w_98264}; call(G.siteOf_4413, undefined, t233897, uint32_t(1)); }), NM(168), SITE(145790)); truthy(t233898) ? t233898 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t233899 = array(2); spread(t233899, t2_98273); t233899->push(Value(250.0)); const Value t233899r = call(G.four2_4422, undefined, t233899->a, uint32_t(t233899->n)); keep(t233899); t233899r; }), ({ Arr* t233900 = array(2); spread(t233900, t2_98273); t233900->push(Value(100.0)); const Value t233900r = call(G.four2_4422, undefined, t233900->a, uint32_t(t233900->n)); keep(t233900); t233900r; }), ({ const Value t233901[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four2_4422, undefined, t233901, uint32_t(4)); })});
}
}
Value A3_98267 = ({ const Value t233902[] = {w_98264}; call(G.ageOf_1885, undefined, t233902, uint32_t(1)); }); double m3_98268 = (num(add(a2_98265, b_98266)) / 2.0); Value k_98269 = ({ const Value t233903 = A3_98267; ({ const Value t233904[] = {Value(m3_98268)}; invoke(t233903, NM(256), SITE(145791), t233904, uint32_t(1)); }); }); Value t_98270 = (less(get(({ const Value t233907 = w_98264; ({ const Value t233908[] = {Value(m3_98268)}; invoke(t233907, NM(661), SITE(145793), t233908, uint32_t(1)); }); }), NM(740), SITE(145794)), Value(0.5), 1) ? ({ const Value t233905 = A3_98267; ({ const Value t233906[] = {Value(m3_98268), Value((-1.0))}; invoke(t233905, NM(256), SITE(145792), t233906, uint32_t(2)); }); }) : k_98269); Value s2_98271 = ({ const Value t233911 = ({ const Value t233909 = A3_98267; ({ const Value t233910[] = {a2_98265, b_98266}; invoke(t233909, NM(1417), SITE(145795), t233910, uint32_t(2)); }); }); ({ const Value t233912[] = {Value(function(w16427, "", 1, {}, 2))}; invoke(t233911, NM(208), SITE(145796), t233912, uint32_t(1)); }); }); Value f3_98272 = (truthy(s2_98271) ? get(s2_98271, NM(116), SITE(145797)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t233913 = array(2); spread(t233913, get(k_98269, NM(168), SITE(145798))); t233913->push(Value((250.0 * num(get(k_98269, NM(193), SITE(145799)))))); const Value t233913r = call(G.four2_4422, undefined, t233913->a, uint32_t(t233913->n)); keep(t233913); t233913r; }), ({ Arr* t233914 = array(2); spread(t233914, get(t_98270, NM(168), SITE(145800))); t233914->push(Value((160.0 * num(get(k_98269, NM(150), SITE(145801)))))); const Value t233914r = call(G.four2_4422, undefined, t233914->a, uint32_t(t233914->n)); keep(t233914); t233914r; }), ({ const Value t233915[] = {Value((128.0 * num(element(f3_98272, 0.0)))), Value((128.0 * num(element(f3_98272, 1.0)))), Value((128.0 * num(element(f3_98272, 2.0)))), Value((truthy(s2_98271) ? 200.0 : 0.0))}; call(G.four2_4422, undefined, t233915, uint32_t(4)); })});
}
// japan 135826
Value w16459(const Call& c) { (void)c;     Value R6_98389 = c[0]; 
return (truthy(get(R6_98389, NM(1703), SITE(145917))) ? ({ Arr* t234047 = array(4); spread(t234047, (truthy(get(R6_98389, NM(462), SITE(145916))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t234047->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t234047->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t234047->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t234047}; }) : null);
}
// g 136273
Value f16526(Value v_98738, Value f3_98739) { 
return (equal(Value(kindOf(v_98738)), TX(505)) ? ({ const Value t234740[] = {f3_98739}; call(v_98738, undefined, t234740, uint32_t(1)); }) : v_98738);
}
// hall 136453
Value w16567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98618 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_98919 = c[0]; Value t_98920 = c[1]; Value h4_98921 = c[2]; Value a2_98922 = c[3]; Value b_98923 = c[4]; 
const Value t234977 = k_98919; needObject(t234977); Value sc_98924 = get(t234977, NM(1254), SITE(146571)); Value L5_98925 = get(t234977, NM(207), SITE(146572)); Value F6_98926 = get(t234977, NM(514), SITE(146573)); Value pt_98927 = get(t234977, NM(3443), SITE(146574)); Value band7_98928 = get(t234977, NM(417), SITE(146575)); Value across4_98929 = get(t234977, NM(661), SITE(146576)); Value line10_98930 = get(t234977, NM(49), SITE(146577)); Value fine2_98931 = get(t234977, NM(285), SITE(146578)); Value out10_98932 = get(t234977, NM(143), SITE(146579)); Value W9_98933 = get(t234977, NM(1008), SITE(146580)); Value w_98934 = get(self, NM(4), SITE(146581)); Value base11_98935 = ({ Value t234978 = G.STONE8_4491; element(t234978, get(h4_98921, NM(83), SITE(146582))); }); Value ends4_98936 = Value(array());
for (Walk t234979((truthy(fine2_98931) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t234979.next();) { Value e_98942 = t234979.now();
(void)({ const Value t234980 = ends4_98936; ({ const Value t234981[] = {add(get(h4_98921, NM(60), SITE(146583)), e_98942), Value((num(get(h4_98921, NM(129), SITE(146584))) - num(e_98942)))}; invoke(t234980, NM(2), SITE(146585), t234981, uint32_t(2)); }); });
}
Value l_98937 = ({ const Value t234982[] = {a2_98922, b_98923, Value((truthy(fine2_98931) ? 10.0 : 40.0)), ends4_98936}; call(line10_98930, undefined, t234982, uint32_t(4)); }); double last4_98938 = (num(get(h4_98921, NM(64), SITE(146586))) - 30.0); Value lats_98939 = ({ const Value t234985 = ({ const Value t234983 = G.LATS_4497; ({ const Value t234984[] = {Value(function(w16568, "", 1, {Value(last4_98938)}, 2))}; invoke(t234983, NM(70), SITE(146587), t234984, uint32_t(1)); }); }); ({ const Value t234986[] = {Value(last4_98938)}; invoke(t234985, NM(358), SITE(146588), t234986, uint32_t(1)); }); }); Value stops2_98940 = ({ const Value t234987 = get(out10_98932, NM(100), SITE(146589)); ({ const Value t234988[] = {Value(function(w16569, "", 1, {}, 2))}; invoke(t234987, NM(70), SITE(146590), t234988, uint32_t(1)); }); }); Value stopNear_98941 = Value(function(w16570, "stopNear", 1, {stops2_98940}, 2));
for (Walk t234989(listed({Value((-1.0)), Value(1.0)})); t234989.next();) { Value side8_98947 = t234989.now();
{
Value R6_98948 = ({ const Value t234990 = l_98937; ({ const Value t234991[] = {Value(function(w16572, "", 1, {lats_98939, h4_98921, F6_98926, side8_98947, self}, 2))}; invoke(t234990, NM(16), SITE(146591), t234991, uint32_t(1)); }); }); Value C7_98949 = ({ const Value t234992 = l_98937; ({ const Value t234993[] = {Value(function(w16574, "", 2, {lats_98939, R6_98948, l_98937, h4_98921, side8_98947, base11_98935}, 2))}; invoke(t234992, NM(16), SITE(146592), t234993, uint32_t(1)); }); });
{ double i_98962 = 0.0;
for (; ({ double t234995 = (i_98962 + 1.0); less(Value(t234995), lengthOf(l_98937, SITE(146593)), 0); }); (i_98962 = (i_98962 + 1.0))) {
{
Value f3_98963 = ({ const Value t234996[] = {element(l_98937, i_98962)}; call(F6_98926, undefined, t234996, uint32_t(1)); }); Value g_98964 = ({ const Value t234997[] = {element(l_98937, (i_98962 + 1.0))}; call(F6_98926, undefined, t234997, uint32_t(1)); });
{ double j_98968 = 0.0;
for (; ({ double t234999 = (j_98968 + 1.0); less(Value(t234999), lengthOf(lats_98939, SITE(146594)), 0); }); (j_98968 = (j_98968 + 1.0))) {
{
double o2_98969 = (num(side8_98947) * num(element(lats_98939, j_98968))); double q2_98970 = (num(side8_98947) * num(element(lats_98939, (j_98968 + 1.0))));
if ((((less(({ Value t235000 = element(R6_98948, i_98962); element(t235000, j_98968); }), Value((-1.0)), 0) && less(({ Value t235001 = element(R6_98948, (i_98962 + 1.0)); element(t235001, j_98968); }), Value((-1.0)), 0)) && less(({ Value t235002 = element(R6_98948, i_98962); element(t235002, (j_98968 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t235003 = element(R6_98948, (i_98962 + 1.0)); element(t235003, (j_98968 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_98971 = ({ const Value t235004[] = {f3_98963, Value(o2_98969), ({ Value t235005 = element(R6_98948, i_98962); element(t235005, j_98968); })}; call(pt_98927, undefined, t235004, uint32_t(3)); }); Value B14_98972 = ({ const Value t235006[] = {g_98964, Value(o2_98969), ({ Value t235007 = element(R6_98948, (i_98962 + 1.0)); element(t235007, j_98968); })}; call(pt_98927, undefined, t235006, uint32_t(3)); }); Value D11_98973 = ({ const Value t235008[] = {g_98964, Value(q2_98970), ({ Value t235009 = element(R6_98948, (i_98962 + 1.0)); element(t235009, (j_98968 + 1.0)); })}; call(pt_98927, undefined, t235008, uint32_t(3)); }); Value E2_98974 = ({ const Value t235010[] = {f3_98963, Value(q2_98970), ({ Value t235011 = element(R6_98948, i_98962); element(t235011, (j_98968 + 1.0)); })}; call(pt_98927, undefined, t235010, uint32_t(3)); }); Value wa_98976 = f16576(f3_98963, o2_98969, ({ Value t235012 = element(R6_98948, i_98962); element(t235012, j_98968); }), W9_98933); Value wb_98977 = f16576(g_98964, o2_98969, ({ Value t235013 = element(R6_98948, (i_98962 + 1.0)); element(t235013, j_98968); }), W9_98933); Value wc2_98978 = f16576(g_98964, q2_98970, ({ Value t235014 = element(R6_98948, (i_98962 + 1.0)); element(t235014, (j_98968 + 1.0)); }), W9_98933); Value wd_98979 = f16576(f3_98963, q2_98970, ({ Value t235015 = element(R6_98948, i_98962); element(t235015, (j_98968 + 1.0)); }), W9_98933);
(void)({ const Value t235016 = L5_98925; ({ Arr* t235017 = array(4); t235017->push(A3_98971); t235017->push(({ Value t235018 = element(C7_98949, i_98962); element(t235018, j_98968); })); t235017->push(Value(16.0)); spread(t235017, wa_98976); const Value t235017r = invoke(t235016, NM(691), SITE(146595), t235017->a, uint32_t(t235017->n)); keep(t235017); t235017r; }); });
(void)({ const Value t235019 = L5_98925; ({ Arr* t235020 = array(4); t235020->push(B14_98972); t235020->push(({ Value t235021 = element(C7_98949, (i_98962 + 1.0)); element(t235021, j_98968); })); t235020->push(Value(16.0)); spread(t235020, wb_98977); const Value t235020r = invoke(t235019, NM(691), SITE(146596), t235020->a, uint32_t(t235020->n)); keep(t235020); t235020r; }); });
(void)({ const Value t235022 = L5_98925; ({ Arr* t235023 = array(4); t235023->push(D11_98973); t235023->push(({ Value t235024 = element(C7_98949, (i_98962 + 1.0)); element(t235024, (j_98968 + 1.0)); })); t235023->push(Value(16.0)); spread(t235023, wc2_98978); const Value t235023r = invoke(t235022, NM(691), SITE(146597), t235023->a, uint32_t(t235023->n)); keep(t235023); t235023r; }); });
(void)({ const Value t235025 = L5_98925; ({ Arr* t235026 = array(4); t235026->push(A3_98971); t235026->push(({ Value t235027 = element(C7_98949, i_98962); element(t235027, j_98968); })); t235026->push(Value(16.0)); spread(t235026, wa_98976); const Value t235026r = invoke(t235025, NM(691), SITE(146598), t235026->a, uint32_t(t235026->n)); keep(t235026); t235026r; }); });
(void)({ const Value t235028 = L5_98925; ({ Arr* t235029 = array(4); t235029->push(D11_98973); t235029->push(({ Value t235030 = element(C7_98949, (i_98962 + 1.0)); element(t235030, (j_98968 + 1.0)); })); t235029->push(Value(16.0)); spread(t235029, wc2_98978); const Value t235029r = invoke(t235028, NM(691), SITE(146599), t235029->a, uint32_t(t235029->n)); keep(t235029); t235029r; }); });
(void)({ const Value t235031 = L5_98925; ({ Arr* t235032 = array(4); t235032->push(E2_98974); t235032->push(({ Value t235033 = element(C7_98949, i_98962); element(t235033, (j_98968 + 1.0)); })); t235032->push(Value(16.0)); spread(t235032, wd_98979); const Value t235032r = invoke(t235031, NM(691), SITE(146600), t235032->a, uint32_t(t235032->n)); keep(t235032); t235032r; }); });
}
} }
double o_98965 = (num(side8_98947) * last4_98938); Value r0_98966 = ({ const Value t235034 = element(R6_98948, i_98962); ({ const Value t235035[] = {Value((-1.0))}; invoke(t235034, NM(81), SITE(146601), t235035, uint32_t(1)); }); }); Value r12_98967 = ({ const Value t235036 = element(R6_98948, (i_98962 + 1.0)); ({ const Value t235037[] = {Value((-1.0))}; invoke(t235036, NM(81), SITE(146602), t235037, uint32_t(1)); }); });
if ((less(r0_98966, Value(0.0), 1) || less(r12_98967, Value(0.0), 1))) {
{ double e_98984 = 0.0;
for (; (e_98984 < 3.0); (e_98984 = (e_98984 + 1.0))) {
{
double u0_98985 = (e_98984 / 3.0); double u1_98986 = ((e_98984 + 1.0) / 3.0); Value q2_98988 = ({ const Value t235039[] = {base11_98935, Value((0.62 + (0.12 * e_98984)))}; call(G.dim12_4487, undefined, t235039, uint32_t(2)); });
(void)({ const Value t235040 = L5_98925; ({ const Value t235041[] = {({ const Value t235042[] = {f3_98963, Value(o_98965), f16577(r0_98966, u0_98985)}; call(pt_98927, undefined, t235042, uint32_t(3)); }), ({ const Value t235043[] = {g_98964, Value(o_98965), f16577(r12_98967, u0_98985)}; call(pt_98927, undefined, t235043, uint32_t(3)); }), ({ const Value t235044[] = {g_98964, Value(o_98965), f16577(r12_98967, u1_98986)}; call(pt_98927, undefined, t235044, uint32_t(3)); }), ({ const Value t235045[] = {f3_98963, Value(o_98965), f16577(r0_98966, u1_98986)}; call(pt_98927, undefined, t235045, uint32_t(3)); }), q2_98988, Value(16.0), ({ const Value t235046[] = {f3_98963, f16577(r0_98966, u0_98985)}; call(W9_98933, undefined, t235046, uint32_t(2)); }), ({ const Value t235047[] = {g_98964, f16577(r12_98967, u0_98985)}; call(W9_98933, undefined, t235047, uint32_t(2)); }), ({ const Value t235048[] = {g_98964, f16577(r12_98967, u1_98986)}; call(W9_98933, undefined, t235048, uint32_t(2)); }), ({ const Value t235049[] = {f3_98963, f16577(r0_98966, u1_98986)}; call(W9_98933, undefined, t235049, uint32_t(2)); })}; invoke(t235040, NM(767), SITE(146603), t235041, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t235050(listed({get(h4_98921, NM(60), SITE(146604)), get(h4_98921, NM(129), SITE(146605))})); t235050.next();) { Value s2_98991 = t235050.now();
if ((less(s2_98991, get(k_98919, NM(3444), SITE(146606)), 3) && less(s2_98991, get(k_98919, NM(3445), SITE(146607)), 0))) {
{
Value f3_98992 = ({ const Value t235051[] = {s2_98991}; call(F6_98926, undefined, t235051, uint32_t(1)); }); Value P15_98993 = ({ const Value t235052 = _Moon_98618->v; ({ const Value t235053[] = {f3_98992}; invoke(t235052, NM(3447), SITE(146608), t235053, uint32_t(1)); }); }); Value O2_98994 = ({ const Value t235059 = ({ Arr* t235054 = array(18); t235054->push(Value((-80.0))); t235054->push(Value((-60.0))); t235054->push(Value((-45.0))); t235054->push(Value((-34.0))); t235054->push(Value((-26.0))); t235054->push(Value((-19.0))); t235054->push(Value((-14.0))); t235054->push(Value((-10.5))); spread(t235054, ({ const Value t235057 = ({ const Value t235055 = P15_98993; ({ const Value t235056[] = {Value(1.0)}; invoke(t235055, NM(74), SITE(146609), t235056, uint32_t(1)); }); }); ({ const Value t235058[] = {Value(function(w16578, "", 1, {}, 2))}; invoke(t235057, NM(16), SITE(146610), t235058, uint32_t(1)); }); })); t235054->push(Value(6.5)); t235054->push(Value(10.5)); t235054->push(Value(14.0)); t235054->push(Value(19.0)); t235054->push(Value(26.0)); t235054->push(Value(34.0)); t235054->push(Value(45.0)); t235054->push(Value(60.0)); t235054->push(Value(80.0)); Value{t235054}; }); ({ const Value t235060[] = {Value(function(w16579, "", 2, {}, 2))}; invoke(t235059, NM(78), SITE(146611), t235060, uint32_t(1)); }); });
{ double i_99004 = 0.0;
for (; ({ double t235062 = (i_99004 + 1.0); less(Value(t235062), lengthOf(O2_98994, SITE(146612)), 0); }); (i_99004 = (i_99004 + 1.0))) {
{
Value p_99005 = element(O2_98994, i_99004); Value q2_99006 = element(O2_98994, (i_99004 + 1.0));
if (((num(q2_99006) - num(p_99005)) < 0.005)) {
continue;
}
double m3_99007 = (num(add(p_99005, q2_99006)) / 2.0); bool inn_99008 = (less(Value(m3_99007), element(element(P15_98993, 0.0), 0.0), 1) && less(Value(m3_99007), element(({ const Value t235063 = P15_98993; ({ const Value t235064[] = {Value((-1.0))}; invoke(t235063, NM(81), SITE(146613), t235064, uint32_t(1)); }); }), 0.0), 0)); Value y02_99009 = (inn_99008 ? f16580(add(p_99005, Value(0.001)), P15_98993) : Value((-0.4))); Value y12_99010 = (inn_99008 ? f16580(Value((num(q2_99006) - 0.001)), P15_98993) : Value((-0.4)));
double T03_99011 = Jmax(num(y02_99009), num(add(({ const Value t235065 = self; ({ const Value t235066[] = {h4_98921, f3_98992, p_99005}; invoke(t235065, NM(491), SITE(146614), t235066, uint32_t(3)); }); }), Value(0.5)))); double T1_99012 = Jmax(num(y12_99010), num(add(({ const Value t235067 = self; ({ const Value t235068[] = {h4_98921, f3_98992, q2_99006}; invoke(t235067, NM(491), SITE(146615), t235068, uint32_t(3)); }); }), Value(0.5)))); double into2_99013 = (equal(s2_98991, get(h4_98921, NM(60), SITE(146616))) ? 1.0 : (-1.0)); double N8_99015 = ((({ double t235069 = (T03_99011 - num(y02_99009)); Jmax(t235069, (T1_99012 - num(y12_99010))); }) > 6.0) ? (truthy(fine2_98931) ? 6.0 : 2.0) : 1.0);
{ double e_99023 = 0.0;
for (; (e_99023 < N8_99015); (e_99023 = (e_99023 + 1.0))) {
{
Value A3_99024 = f16581(p_99005, y02_99009, T03_99011, (e_99023 / N8_99015), h4_98921, into2_99013, F6_98926, s2_98991, pt_98927); Value B14_99025 = f16581(q2_99006, y12_99010, T1_99012, (e_99023 / N8_99015), h4_98921, into2_99013, F6_98926, s2_98991, pt_98927); Value C7_99026 = f16581(q2_99006, y12_99010, T1_99012, ((e_99023 + 1.0) / N8_99015), h4_98921, into2_99013, F6_98926, s2_98991, pt_98927); Value D11_99027 = f16581(p_99005, y02_99009, T03_99011, ((e_99023 + 1.0) / N8_99015), h4_98921, into2_99013, F6_98926, s2_98991, pt_98927); Value sh4_99028 = ({ const Value t235071[] = {Value(({ double t235079 = (0.74 + ((0.05 * ({ double t235075 = ({ double t235074 = ({ Value t235073 = ({ Value t235072 = element(B14_99025, 2.0); add(t235072, element(C7_99026, 2.0)); }); (num(t235073) - num(element(A3_99024, 2.0))); }); (t235074 - num(element(D11_99027, 2.0))); }); (t235075 / Jmax(1.5, (num(q2_99006) - num(p_99005)))); })) * 2.0)); (t235079 + ((0.1 * ({ double t235078 = ({ Value t235077 = ({ Value t235076 = element(A3_99024, 2.0); add(t235076, element(B14_99025, 2.0)); }); (num(t235077) - num(element(C7_99026, 2.0))); }); (t235078 - num(element(D11_99027, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp4_264, undefined, t235071, uint32_t(3)); });
(void)({ const Value t235080 = L5_98925; ({ const Value t235081[] = {element(A3_99024, 0.0), element(B14_99025, 0.0), element(C7_99026, 0.0), element(D11_99027, 0.0), ({ const Value t235082[] = {base11_98935, sh4_99028}; call(G.dim12_4487, undefined, t235082, uint32_t(2)); }), Value(16.0), element(A3_99024, 1.0), element(B14_99025, 1.0), element(C7_99026, 1.0), element(D11_99027, 1.0)}; invoke(t235080, NM(767), SITE(146617), t235081, uint32_t(10)); }); });
}
} }
}
} }
double d_98996 = (equal(s2_98991, get(h4_98921, NM(60), SITE(146618))) ? 0.6 : (-0.6)); Value g_98997 = ({ const Value t235083[] = {add(s2_98991, Value(d_98996))}; call(F6_98926, undefined, t235083, uint32_t(1)); });
{ double i_99032 = 0.0;
for (; ({ double t235085 = (i_99032 + 1.0); less(Value(t235085), lengthOf(P15_98993, SITE(146619)), 0); }); (i_99032 = (i_99032 + 1.0))) {
{
(void)({ const Value t235086 = L5_98925; ({ const Value t235087[] = {({ Arr* t235088 = array(2); t235088->push(g_98997); spread(t235088, element(P15_98993, i_99032)); const Value t235088r = call(pt_98927, undefined, t235088->a, uint32_t(t235088->n)); keep(t235088); t235088r; }), ({ Arr* t235089 = array(2); t235089->push(g_98997); spread(t235089, element(P15_98993, (i_99032 + 1.0))); const Value t235089r = call(pt_98927, undefined, t235089->a, uint32_t(t235089->n)); keep(t235089); t235089r; }), ({ Arr* t235090 = array(2); t235090->push(g_98997); spread(t235090, ({ Value t235091 = element(P15_98993, (i_99032 + 1.0)); f16582(t235091, (i_99032 + 1.0), P15_98993); })); const Value t235090r = call(pt_98927, undefined, t235090->a, uint32_t(t235090->n)); keep(t235090); t235090r; }), ({ Arr* t235092 = array(2); t235092->push(g_98997); spread(t235092, ({ Value t235093 = element(P15_98993, i_99032); f16582(t235093, i_99032, P15_98993); })); const Value t235092r = call(pt_98927, undefined, t235092->a, uint32_t(t235092->n)); keep(t235092); t235092r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t235086, NM(767), SITE(146620), t235087, uint32_t(6)); }); });
(void)({ const Value t235094 = L5_98925; ({ const Value t235095[] = {({ Arr* t235096 = array(2); t235096->push(g_98997); spread(t235096, element(P15_98993, i_99032)); const Value t235096r = call(pt_98927, undefined, t235096->a, uint32_t(t235096->n)); keep(t235096); t235096r; }), ({ Arr* t235097 = array(2); t235097->push(g_98997); spread(t235097, element(P15_98993, (i_99032 + 1.0))); const Value t235097r = call(pt_98927, undefined, t235097->a, uint32_t(t235097->n)); keep(t235097); t235097r; }), ({ Arr* t235098 = array(2); t235098->push(f3_98992); spread(t235098, element(P15_98993, (i_99032 + 1.0))); const Value t235098r = call(pt_98927, undefined, t235098->a, uint32_t(t235098->n)); keep(t235098); t235098r; }), ({ Arr* t235099 = array(2); t235099->push(f3_98992); spread(t235099, element(P15_98993, i_99032)); const Value t235099r = call(pt_98927, undefined, t235099->a, uint32_t(t235099->n)); keep(t235099); t235099r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t235094, NM(767), SITE(146621), t235095, uint32_t(6)); }); });
(void)({ const Value t235100 = L5_98925; ({ const Value t235101[] = {({ Arr* t235102 = array(2); t235102->push(g_98997); spread(t235102, ({ Value t235103 = element(P15_98993, i_99032); f16582(t235103, i_99032, P15_98993); })); const Value t235102r = call(pt_98927, undefined, t235102->a, uint32_t(t235102->n)); keep(t235102); t235102r; }), ({ Arr* t235104 = array(2); t235104->push(g_98997); spread(t235104, ({ Value t235105 = element(P15_98993, (i_99032 + 1.0)); f16582(t235105, (i_99032 + 1.0), P15_98993); })); const Value t235104r = call(pt_98927, undefined, t235104->a, uint32_t(t235104->n)); keep(t235104); t235104r; }), ({ Arr* t235106 = array(2); t235106->push(f3_98992); spread(t235106, ({ Value t235107 = element(P15_98993, (i_99032 + 1.0)); f16582(t235107, (i_99032 + 1.0), P15_98993); })); const Value t235106r = call(pt_98927, undefined, t235106->a, uint32_t(t235106->n)); keep(t235106); t235106r; }), ({ Arr* t235108 = array(2); t235108->push(f3_98992); spread(t235108, ({ Value t235109 = element(P15_98993, i_99032); f16582(t235109, i_99032, P15_98993); })); const Value t235108r = call(pt_98927, undefined, t235108->a, uint32_t(t235108->n)); keep(t235108); t235108r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t235100, NM(767), SITE(146622), t235101, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t235110 = self; ({ const Value t235111[] = {k_98919, l_98937, ({ const Value t235112[] = {made(SHAPE(1942), {w_98934}), ({ const Value t235113[] = {w_98934, h4_98921, Value((-1.0))}; call(G.place32_3745, undefined, t235113, uint32_t(3)); })}; call(G.lookAt_3747, undefined, t235112, uint32_t(2)); }), ({ Value t235114 = G.FLOOR3_4495; element(t235114, get(h4_98921, NM(83), SITE(146623))); }), get(h4_98921, NM(64), SITE(146624)), Value(8.0), stopNear_98941}; invoke(t235110, NM(611), SITE(146625), t235111, uint32_t(7)); }); });
(void)({ const Value t235115 = self; ({ const Value t235116[] = {k_98919, h4_98921, a2_98922, b_98923, Value(8.0), stopNear_98941}; invoke(t235115, NM(1819), SITE(146626), t235116, uint32_t(6)); }); });
for (Walk t235117(listed({Value((-1.0)), Value(1.0)})); t235117.next();) { Value side8_99033 = t235117.now();
for (Walk t235118(({ Value t235120 = G.LAMPS4_4496; element(t235120, get(h4_98921, NM(83), SITE(146627))); })); t235118.next();) { const Value t235119 = listOf(t235118.now()); Value z_99034 = element(t235119, 0.0); Value cell3_99035 = element(t235119, 1.0); Value part3_99036 = element(t235119, 2.0);
{
Value Q6_99037 = ({ const Value t235121[] = {w_98934, h4_98921, side8_99033}; call(G.place32_3745, undefined, t235121, uint32_t(3)); });
{ double i_99038 = (std::floor((num(a2_98922) / num(cell3_99035))) - 1.0);
for (; less(Value((i_99038 * num(cell3_99035))), b_98923, 0); (i_99038 = (i_99038 + 1.0))) {
{
double s0_99039 = ({ double t235123 = (i_99038 * num(cell3_99035)); (t235123 + Jmod((num(z_99034) * 7.0), num(cell3_99035))); }); double s1_99040 = (s0_99039 + (num(cell3_99035) * num(part3_99036)));
if (((less(Value(s0_99039), a2_98922, 0) || less(Value(s0_99039), b_98923, 3)) || less(Value(s1_99040), get(h4_98921, NM(129), SITE(146628)), 1))) {
continue;
}
Value f3_99041 = ({ const Value t235124[] = {Value(s0_99039)}; call(F6_98926, undefined, t235124, uint32_t(1)); }); Value g_99042 = ({ const Value t235125[] = {Value(s1_99040)}; call(F6_98926, undefined, t235125, uint32_t(1)); }); Value m3_99043 = ({ const Value t235126[] = {Value(((s0_99039 + s1_99040) / 2.0))}; call(F6_98926, undefined, t235126, uint32_t(1)); }); Value o_99044 = Value(function(w16583, "o", 1, {side8_99033, z_99034, self}, 2)); double R6_99045 = (({ Value t235136 = ({ const Value t235127 = self; ({ const Value t235128[] = {h4_98921, f3_99041, ({ const Value t235129[] = {f3_99041}; call(o_99044, undefined, t235129, uint32_t(1)); })}; invoke(t235127, NM(491), SITE(146629), t235128, uint32_t(3)); }); }); Value t235137 = ({ const Value t235130 = self; ({ const Value t235131[] = {h4_98921, g_99042, ({ const Value t235132[] = {g_99042}; call(o_99044, undefined, t235132, uint32_t(1)); })}; invoke(t235130, NM(491), SITE(146630), t235131, uint32_t(3)); }); }); Jmin(Jmin(num(t235136), num(t235137)), num(({ const Value t235133 = self; ({ const Value t235134[] = {h4_98921, m3_99043, ({ const Value t235135[] = {m3_99043}; call(o_99044, undefined, t235135, uint32_t(1)); })}; invoke(t235133, NM(491), SITE(146631), t235134, uint32_t(3)); }); }))); }) - 5.0);
if ((R6_99045 < 24.0)) {
continue;
}
(void)({ Q6_99037; undefined; });
double wd_99046 = (1.5 + (num(z_99034) * 0.004)); double dn_99047 = 0.5; Value A3_99049 = f16584(f3_99041, pt_98927, o_99044, R6_99045); Value B14_99050 = f16584(g_99042, pt_98927, o_99044, R6_99045);
(void)({ const Value t235138 = L5_98925; ({ const Value t235139[] = {({ const Value t235140[] = {Value((-wd_99046)), Value(0.0)}; call(A3_99049, undefined, t235140, uint32_t(2)); }), ({ const Value t235141[] = {Value(wd_99046), Value(0.0)}; call(A3_99049, undefined, t235141, uint32_t(2)); }), ({ const Value t235142[] = {Value(wd_99046), Value(0.0)}; call(B14_99050, undefined, t235142, uint32_t(2)); }), ({ const Value t235143[] = {Value((-wd_99046)), Value(0.0)}; call(B14_99050, undefined, t235143, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t235138, NM(767), SITE(146632), t235139, uint32_t(6)); }); });
(void)({ const Value t235144 = L5_98925; ({ const Value t235145[] = {({ const Value t235146[] = {Value((-wd_99046)), Value(0.0)}; call(A3_99049, undefined, t235146, uint32_t(2)); }), ({ const Value t235147[] = {Value(wd_99046), Value(0.0)}; call(A3_99049, undefined, t235147, uint32_t(2)); }), ({ const Value t235148[] = {Value(wd_99046), Value(dn_99047)}; call(A3_99049, undefined, t235148, uint32_t(2)); }), ({ const Value t235149[] = {Value((-wd_99046)), Value(dn_99047)}; call(A3_99049, undefined, t235149, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t235144, NM(767), SITE(146633), t235145, uint32_t(6)); }); });
for (Walk t235150(listed({Value((-1.0)), Value(1.0)})); t235150.next();) { Value e_99058 = t235150.now();
(void)({ const Value t235151 = L5_98925; ({ const Value t235152[] = {({ const Value t235153[] = {Value((num(e_99058) * wd_99046)), Value(0.0)}; call(A3_99049, undefined, t235153, uint32_t(2)); }), ({ const Value t235154[] = {Value((num(e_99058) * wd_99046)), Value(0.0)}; call(B14_99050, undefined, t235154, uint32_t(2)); }), ({ const Value t235155[] = {Value((num(e_99058) * wd_99046)), Value(dn_99047)}; call(B14_99050, undefined, t235155, uint32_t(2)); }), ({ const Value t235156[] = {Value((num(e_99058) * wd_99046)), Value(dn_99047)}; call(A3_99049, undefined, t235156, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t235151, NM(767), SITE(146634), t235152, uint32_t(6)); }); });
}
(void)({ const Value t235157 = L5_98925; ({ const Value t235158[] = {({ const Value t235159[] = {Value(((-wd_99046) - 0.5)), Value(dn_99047)}; call(A3_99049, undefined, t235159, uint32_t(2)); }), ({ const Value t235160[] = {Value((wd_99046 + 0.5)), Value(dn_99047)}; call(A3_99049, undefined, t235160, uint32_t(2)); }), ({ const Value t235161[] = {Value((wd_99046 + 0.5)), Value(dn_99047)}; call(B14_99050, undefined, t235161, uint32_t(2)); }), ({ const Value t235162[] = {Value(((-wd_99046) - 0.5)), Value(dn_99047)}; call(B14_99050, undefined, t235162, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t235157, NM(767), SITE(146635), t235158, uint32_t(6)); }); });
for (Walk t235163(listed({listed({f3_99041, Value(0.0)}), listed({g_99042, Value(0.0)})})); t235163.next();) { const Value t235164 = listOf(t235163.now()); Value q2_99059 = element(t235164, 0.0); Value e_99060 = element(t235164, 1.0);
(void)({ const Value t235165 = L5_98925; ({ const Value t235166[] = {({ const Value t235167[] = {q2_99059, Value((num(({ const Value t235168[] = {q2_99059}; call(o_99044, undefined, t235168, uint32_t(1)); })) - 0.15)), Value(R6_99045)}; call(pt_98927, undefined, t235167, uint32_t(3)); }), ({ const Value t235169[] = {q2_99059, add(({ const Value t235170[] = {q2_99059}; call(o_99044, undefined, t235170, uint32_t(1)); }), Value(0.15)), Value(R6_99045)}; call(pt_98927, undefined, t235169, uint32_t(3)); }), ({ const Value t235171[] = {q2_99059, add(({ const Value t235172[] = {q2_99059}; call(o_99044, undefined, t235172, uint32_t(1)); }), Value(0.15)), Value((R6_99045 + 12.0))}; call(pt_98927, undefined, t235171, uint32_t(3)); }), ({ const Value t235173[] = {q2_99059, Value((num(({ const Value t235174[] = {q2_99059}; call(o_99044, undefined, t235174, uint32_t(1)); })) - 0.15)), Value((R6_99045 + 12.0))}; call(pt_98927, undefined, t235173, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t235165, NM(767), SITE(146636), t235166, uint32_t(6)); }); });
}
double D11_99051 = (26.0 + (num(z_99034) * 0.06)); Value col_99052 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_99053 = (D11_99051 * 0.24);
(void)({ const Value t235175 = self; ({ const Value t235176[] = {({ const Value t235177[] = {Value(0.0), Value(0.0)}; call(A3_99049, undefined, t235177, uint32_t(2)); }), ({ const Value t235178[] = {Value(0.0), Value(0.0)}; call(B14_99050, undefined, t235178, uint32_t(2)); }), ({ const Value t235179 = f16584(g_99042, pt_98927, o_99044, R6_99045); ({ const Value t235180[] = {Value(0.0), Value((-D11_99051))}; call(t235179, undefined, t235180, uint32_t(2)); }); }), ({ const Value t235181 = f16584(f3_99041, pt_98927, o_99044, R6_99045); ({ const Value t235182[] = {Value(0.0), Value((-D11_99051))}; call(t235181, undefined, t235182, uint32_t(2)); }); }), col_99052, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t235175, NM(1062), SITE(146637), t235176, uint32_t(9)); }); });
for (Walk t235183(listed({A3_99049, B14_99050})); t235183.next();) { Value q2_99061 = t235183.now();
(void)({ const Value t235184 = self; ({ const Value t235185[] = {({ const Value t235186[] = {Value((-wd_99046)), Value(0.0)}; call(q2_99061, undefined, t235186, uint32_t(2)); }), ({ const Value t235187[] = {Value(wd_99046), Value(0.0)}; call(q2_99061, undefined, t235187, uint32_t(2)); }), ({ const Value t235188[] = {Value((wd_99046 + X_99053)), Value((-D11_99051))}; call(q2_99061, undefined, t235188, uint32_t(2)); }), ({ const Value t235189[] = {Value(((-wd_99046) - X_99053)), Value((-D11_99051))}; call(q2_99061, undefined, t235189, uint32_t(2)); }), col_99052, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t235184, NM(1062), SITE(146638), t235185, uint32_t(9)); }); });
}
if (truthy(fine2_98931)) {
(void)({ const Value t235190 = get(out10_98932, NM(197), SITE(146639)); ({ const Value t235191[] = {made(SHAPE(678), {({ const Value t235192 = f16584(m3_99043, pt_98927, o_99044, R6_99045); ({ const Value t235193[] = {Value(0.0), Value((-1.0))}; call(t235192, undefined, t235193, uint32_t(2)); }); }), Value((13.0 + (num(z_99034) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t235190, NM(2), SITE(146640), t235191, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t235194 = self; ({ const Value t235195[] = {k_98919, h4_98921, l_98937, a2_98922, b_98923, Value(11.0)}; invoke(t235194, NM(459), SITE(146641), t235195, uint32_t(6)); }); });
return undefined;
}
// one11 137218
Value f16744(Value c3_99844, double n4_99845, Value d_99838) { Globals& G = *now_; 
(void)({ Value t236354 = get(c3_99844, NM(1626), SITE(147521)); ({ const Value t236353 = get(d_99838, NM(1008), SITE(147520)); set(t236354, NM(29), t236353, SITE(147522)); t236353; }); });
(void)({ Value t236356 = get(c3_99844, NM(1626), SITE(147524)); ({ const Value t236355 = get(d_99838, NM(552), SITE(147523)); set(t236356, NM(42), t236355, SITE(147525)); t236355; }); });
(void)({ const Value t236357 = c3_99844; ({ const Value t236358[] = {get(d_99838, NM(780), SITE(147526)), Value(0.0), Value(0.0), Value((-num(get(d_99838, NM(780), SITE(147527))))), Value(({ double t236359 = (-num(element(get(d_99838, NM(488), SITE(147528)), 0.0))); (t236359 * num(get(d_99838, NM(780), SITE(147529)))); })), Value(({ Value t236360 = element(get(d_99838, NM(488), SITE(147530)), 3.0); (num(t236360) * num(get(d_99838, NM(780), SITE(147531)))); }))}; invoke(t236357, NM(118), SITE(147532), t236358, uint32_t(6)); }); });
{ try {
(void)({ const Value t236362 = d_99838; ({ const Value t236363[] = {({ const Value t236364[] = {c3_99844, Value(n4_99845), Value((1.0 / num(get(d_99838, NM(780), SITE(147533)))))}; construct(G.Brush_3656, t236364, uint32_t(3)); })}; invoke(t236362, NM(193), SITE(147534), t236363, uint32_t(1)); }); });
}
 catch (Thrown& t236361) { (void)t236361; 
} }
return undefined;
}
// leafy_ 137387
Value w16781(const Call& c) { (void)c;     Value c2_100042 = c[0]; 
return ({ const Value t236568 = ({ const Value t236566 = c2_100042; !truthy(t236566) ? t236566 : Value(({ Value t236565 = element(c2_100042, 1.0); less(t236565, Value((num(element(c2_100042, 0.0)) * 1.005)), 1); })); }); !truthy(t236568) ? t236568 : Value(({ Value t236567 = element(c2_100042, 1.0); less(t236567, Value((num(element(c2_100042, 2.0)) * 1.12)), 1); })); });
}
// near 138789
Value w16839(const Call& c) { Globals& G = *now_; (void)c;      
return G.near10_4626;
}
// go 138933
Value w16850(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t236844 = 3.4; set(self, NM(103), Value(t236844), SITE(147926)); t236844; });
(void)({ const double t236845 = 1.5; set(self, NM(171), Value(t236845), SITE(147927)); t236845; });
(void)({ const double t236846 = 0.0; set(self, NM(174), Value(t236846), SITE(147928)); t236846; });
(void)({ const Value t236847 = null; set(self, NM(887), t236847, SITE(147929)); t236847; });
(void)({ const double t236848 = 0.0; set(self, NM(220), Value(t236848), SITE(147930)); t236848; });
return undefined;
}
// constructor 139181
Value w16867(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236922 = ({ const Value t236921[] = {Value((G.NS2_4578 * 9.0))}; construct(global(NM(205), SITE(147989)), t236921, uint32_t(1)); }); set(self, NM(857), t236922, SITE(147990)); t236922; });
(void)({ const Value t236924 = ({ const Value t236923[] = {Value((G.NK_4579 * 6.0))}; construct(global(NM(205), SITE(147991)), t236923, uint32_t(1)); }); set(self, NM(1204), t236924, SITE(147992)); t236924; });
(void)({ const Value t236926 = ({ const Value t236925[] = {Value((G.NB_4580 * 11.0))}; construct(global(NM(205), SITE(147993)), t236925, uint32_t(1)); }); set(self, NM(365), t236926, SITE(147994)); t236926; });
(void)({ const Value t236928 = ({ const Value t236927[] = {Value((G.NB_4580 * 3.0))}; construct(global(NM(205), SITE(147995)), t236927, uint32_t(1)); }); set(self, NM(878), t236928, SITE(147996)); t236928; });
(void)({ const Value t236930 = ({ const Value t236929[] = {Value((G.NM3_4581 * 4.0))}; construct(global(NM(205), SITE(147997)), t236929, uint32_t(1)); }); set(self, NM(1424), t236930, SITE(147998)); t236930; });
(void)({ const Value t236932 = ({ const Value t236931[] = {Value((G.NM3_4581 * 2.0))}; construct(global(NM(205), SITE(147999)), t236931, uint32_t(1)); }); set(self, NM(1510), t236932, SITE(148000)); t236932; });
(void)({ const double t236933 = 0.0; set(self, NM(522), Value(t236933), SITE(148001)); t236933; });
(void)({ const double t236934 = 0.0; set(self, NM(1), Value(t236934), SITE(148002)); t236934; });
(void)({ const double t236937 = ({ const double t236936 = ({ const double t236935 = 0.0; set(self, NM(3459), Value(t236935), SITE(148003)); t236935; }); set(self, NM(3460), Value(t236936), SITE(148004)); t236936; }); set(self, NM(2790), Value(t236937), SITE(148005)); t236937; });
(void)({ const Value t236939 = ({ const Value t236938[] = {Value(12.0)}; construct(global(NM(205), SITE(148006)), t236938, uint32_t(1)); }); set(self, NM(808), t236939, SITE(148007)); t236939; });
(void)({ const double t236940 = (-0.5); set(self, NM(505), Value(t236940), SITE(148008)); t236940; });
(void)({ const double t236941 = 0.0; set(self, NM(482), Value(t236941), SITE(148009)); t236941; });
return self;
}
// mild 141208
Value w16945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100538 = c[0]; Value d_100539 = c[1]; Value h4_100540 = c[2]; 
Value m3_100541 = get(get(self, NM(4), SITE(148605)), NM(457), SITE(148606)); double k_100542 = (1.0 - num(({ const Value t237770[] = {Value(({ double t237772 = ((num(get(m3_100541, NM(103), SITE(148607))) - 60.0) - num(X_100538)); Jmax(Jmax(t237772, (({ double t237771 = (num(X_100538) - num(get(m3_100541, NM(103), SITE(148608)))); (t237771 - num(get(m3_100541, NM(101), SITE(148609)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_267, undefined, t237770, uint32_t(3)); })));
if ((k_100542 <= 0.0)) {
return h4_100540;
}
Value H7_100543 = ({ const Value t237773 = get(self, NM(4), SITE(148610)); ({ const Value t237774[] = {X_100538}; invoke(t237773, NM(42), SITE(148611), t237774, uint32_t(1)); }); });
if (truthy(({ Value t237776; t237776 = ({ const Value t237777 = get(get(self, NM(4), SITE(148612)), NM(1903), SITE(148613)); if (t237777.none()) goto L237775; get(t237777, NM(491), SITE(148614)); }); L237775: t237776; }))) {
return ({ const Value t237778[] = {h4_100540, Value((num(H7_100543) - 0.5)), Value((k_100542 * (1.0 - num(({ const Value t237779[] = {d_100539, Value(40.0), Value(90.0)}; call(G.ease_267, undefined, t237779, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t237778, uint32_t(3)); });
}
double r4_100544 = ({ double t237780 = (Jmax(0.0, (num(d_100539) - 14.0)) * 0.045); (t237780 + (Jmax(0.0, (num(d_100539) - 130.0)) * 0.22)); });
return ({ const Value t237781[] = {h4_100540, ({ const Value t237782[] = {h4_100540, Value(((num(H7_100543) - r4_100544) - 0.06)), add(H7_100543, Value(r4_100544))}; call(G.clamp4_264, undefined, t237782, uint32_t(3)); }), Value(k_100542)}; call(G.mix3_265, undefined, t237781, uint32_t(3)); });
}
// function 141796
Value w17030(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_101109 = c.fn->held_()[0];  Value i_101110 = c[0]; 
return Value(({ double t239210 = std::fabs((num(s2_101109) - num(get(i_101110, NM(103), SITE(149760))))); less(Value(t239210), add(get(G.STOP_1423, NM(123), SITE(149761)), Value(40.0)), 0); }));
}
// run9 143169
double f17246(double d_102344) { 
return (1.0 + (d_102344 * 1.5));
}
// want 143345
Value w17275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102581 = c[0]; Value most2_102582 = c[1]; Value t241822 = c[2]; if (t241822.undef()) t241822 = Value(0.0); Value lead_102583 = t241822; 
if (truthy(({ const Value t241823 = lengthOf(get(get(self, NM(268), SITE(152395)), NM(3393), SITE(152396)), SITE(152397)); !truthy(t241823) ? t241823 : Value(!truthy(get(self, NM(1576), SITE(152398)))); }))) {
return ({ const Value t241824 = get(self, NM(268), SITE(152399)); ({ const Value t241825[] = {Value(4.0)}; invoke(t241824, NM(1552), SITE(152400), t241825, uint32_t(1)); }); });
}
Box* n3_102584 = box(Value(0.0));
Value ring7_102585 = Value(function(w17276, "ring7", 5, {Value(reinterpret_cast<uint64_t>(n3_102584), 0), most2_102582, self}, 2));
Value S44_102586 = add(s2_102581, Value(Jmax(0.0, num(lead_102583)))); double B14_102587 = ((num(s2_102581) - 30.0) + Jmin(0.0, num(lead_102583)));
(void)({ const Value t241826[] = {get(self, NM(450), SITE(152401)), Value(std::floor((B14_102587 / G.PIECE_4690))), Value(std::floor(({ Value t241827 = add(S44_102586, Value(700.0)); (num(t241827) / G.PIECE_4690); }))), Value(function(w17277, "", 1, {self}, 2)), Value(1.0)}; call(ring7_102585, undefined, t241826, uint32_t(5)); });
(void)({ const Value t241828[] = {get(self, NM(53), SITE(152402)), Value(std::floor((B14_102587 / G.WOOD7_4694))), Value(std::floor(({ Value t241829 = add(S44_102586, Value(900.0)); (num(t241829) / G.WOOD7_4694); }))), Value(function(w17278, "", 1, {self}, 2)), Value(1.0)}; call(ring7_102585, undefined, t241828, uint32_t(5)); });
double a2_102588 = std::floor((B14_102587 / G.PIECE_4690)); double e_102589 = ({ double t241831 = std::ceil(({ Value t241830 = add(S44_102586, Value(G.SEE2_4691)); (num(t241830) / G.DEEP4_4692); })); (t241831 * G.DEEP4_4692); });
(void)({ const Value t241832[] = {get(self, NM(450), SITE(152403)), Value(a2_102588), Value(((e_102589 / G.PIECE_4690) - 1.0)), Value(function(w17279, "", 1, {self}, 2))}; call(ring7_102585, undefined, t241832, uint32_t(4)); });
(void)({ const Value t241833[] = {get(self, NM(62), SITE(152404)), Value(std::floor(({ Value t241834 = add(s2_102581, Value(G.SEE2_4691)); (num(t241834) / G.DEEP4_4692); }))), Value(std::floor(({ Value t241835 = add(S44_102586, Value(G.FAR9_4693)); (num(t241835) / G.DEEP4_4692); }))), Value(function(w17280, "", 1, {self}, 2))}; call(ring7_102585, undefined, t241833, uint32_t(4)); });
(void)({ const Value t241836[] = {get(self, NM(53), SITE(152405)), Value(std::floor((B14_102587 / G.WOOD7_4694))), Value(std::floor(({ Value t241837 = add(S44_102586, Value(G.TREES3_4695)); (num(t241837) / G.WOOD7_4694); }))), Value(function(w17281, "", 1, {self}, 2))}; call(ring7_102585, undefined, t241836, uint32_t(4)); });
return n3_102584->v;
}
// from3 145638
Value w17436(const Call& c) { Globals& G = *now_; (void)c;     Value n3_103254 = c[0]; 
(void)(G.ids_4785 = n3_103254);
return undefined;
}
// stopsItself 146224
Value w17496(const Call& c) { (void)c;     Value v_103435 = c[0]; Value left_103436 = c[1]; Value since2_103437 = c[2]; Value foot8_103438 = c[3]; Value way4_103439 = c[4]; 
return Value(((less(v_103435, Value(0.1), 3) && (less(left_103436, Value((({ double t244048 = (num(({ const Value t244047[] = {v_103435}; call(way4_103439, undefined, t244047, uint32_t(1)); })) * 1.08); (t244048 + (0.3 * num(v_103435))); }) + 4.0)), 0) || (less(since2_103437, Value(1.0), 1) && less(foot8_103438, Value(0.2), 0)))) ? 1.0 : 0.0));
}
// round 147066
Value w17588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_104015 = c[0]; 
double a2_104016 = (num(get(G.WC_2129, NM(60), SITE(155537))) - 0.3); Value b_104017 = add(get(G.WC_2129, NM(129), SITE(155538)), Value(0.3)); double F6_104018 = (num(get(G.WC_2129, NM(522), SITE(155539))) - 0.4);
if ((((!equal(get(get(self, NM(81), SITE(155540)), NM(83), SITE(155541)), TX(55)) || less(({ const Value t245375[] = {get(q2_104015, NM(7), SITE(155542)), get(q2_104015, NM(2791), SITE(155543))}; call(G.max11_4840, undefined, t245375, uint32_t(2)); }), Value(a2_104016), 2)) || less(({ const Value t245376[] = {get(q2_104015, NM(7), SITE(155544)), get(q2_104015, NM(2791), SITE(155545))}; call(G.min11_4839, undefined, t245376, uint32_t(2)); }), b_104017, 3)) || less(({ const Value t245377[] = {get(q2_104015, NM(171), SITE(155546)), get(q2_104015, NM(428), SITE(155547))}; call(G.max11_4840, undefined, t245377, uint32_t(2)); }), Value(F6_104018), 2))) {
return listed({get(q2_104015, NM(2791), SITE(155548)), get(q2_104015, NM(428), SITE(155549))});
}
return (less(get(q2_104015, NM(171), SITE(155552)), Value((F6_104018 + 0.02)), 1) ? listed({get(q2_104015, NM(7), SITE(155550)), Value(F6_104018)}) : listed({get(q2_104015, NM(2791), SITE(155551)), Value(F6_104018)}));
}
// function 148276
Value w17658(const Call& c) { (void)c;   const Value f3_104465 = c.fn->held_()[0]; const Value p_104467 = c.fn->held_()[1]; Box* i_104466 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t246674 = listOf(c[0]); Value u_104468 = element(t246674, 0.0); Value v_104469 = element(t246674, 1.0); Value k_104470 = c[1]; 
return ({ const Value t246675 = f3_104465; ({ const Value t246676[] = {({ Arr* t246677 = array(3); spread(t246677, p_104467); t246677->push(u_104468); t246677->push(v_104469); Value{t246677}; }), Value((num(add(Value((num(i_104466->v) * 6.0)), k_104470)) * 5.0))}; invoke(t246675, NM(76), SITE(156770), t246676, uint32_t(2)); }); });
}
// function 149239
Value w17731(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104848 = c.fn->held_()[0]; const Value back6_104860 = c.fn->held_()[1];  Value q2_104939 = c[0]; 
return Value(({ Value t248262 = ({ Value t248261 = get(q2_104939, NM(103), SITE(158129)); add(t248261, Value(G.PIECE_4690)); }); less(t248262, Value(((num(s2_104848) - num(back6_104860)) - 4.0)), 1); }));
}
// function 149342
Value w17742(const Call& c) { (void)c;   const Value s2_104848 = c.fn->held_()[0];  Value q2_104965 = c[0]; 
return ({ const Value t248279 = ({ const Value t248277 = get(q2_104965, NM(688), SITE(158145)); !truthy(t248277) ? t248277 : get(q2_104965, NM(174), SITE(158146)); }); !truthy(t248279) ? t248279 : Value(({ Value t248278 = get(q2_104965, NM(481), SITE(158147)); less(t248278, Value((num(s2_104848) - 20.0)), 1); })); });
}
// function 149400
Value w17751(const Call& c) { (void)c;   const Value ex_104878 = c.fn->held_()[0]; const Value ez_104880 = c.fn->held_()[1]; const Value gl_104849 = c.fn->held_()[2];  Value q2_104987 = c[0]; Value a2_104988 = c[1]; Value n3_104989 = c[2]; 
Value step5_104990 = ((({ double t248332 = (num(get(q2_104987, NM(7), SITE(158191))) - num(ex_104878)); Jhypot(t248332, (num(get(q2_104987, NM(522), SITE(158192))) - num(ez_104880))); }) < 420.0) ? Value(Jmax(120.0, (std::ceil((num(n3_104989) / 72.0)) * 6.0))) : n3_104989);
{ Value e_104991 = n3_104989;
for (; less(e_104991, Value(0.0), 1); (void)(e_104991 = Value((num(e_104991) - num(step5_104990))))) {
{
double c3_104992 = Jmin(num(step5_104990), num(e_104991));
(void)({ const Value t248334 = gl_104849; ({ const Value t248335[] = {get(q2_104987, NM(475), SITE(158193)), Value((num(add(a2_104988, e_104991)) - c3_104992)), Value(c3_104992)}; invoke(t248334, NM(451), SITE(158194), t248335, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 149975
Value w17810(const Call& c) { (void)c;     Value a2_105401 = c[0]; Value b_105402 = c[1]; 
return Value(({ Value t249304 = element(a2_105401, 0.0); (num(t249304) - num(element(b_105402, 0.0))); }));
}
// constructor 150122
Value w17827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t249466[] = {call(G.sheet6_4974, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t249466, uint32_t(1), fresh); });
(void)({ Value t249468 = get(self, NM(103), SITE(159138)); ({ const Value t249467 = Value(function(w17828, "", 0, {}, 2)); set(t249468, NM(1961), t249467, SITE(159139)); t249467; }); });
return self;
}
// has6 152291
Value w17989(const Call& c) { Globals& G = *now_; (void)c;     Value w_106424 = c[0]; 
return ({ const Value t251539[] = {Value(function(w17990, "", 1, {w_106424}, 2))}; call(G.call2_5082, undefined, t251539, uint32_t(1)); });
}
// breath 152960
Value w18046(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106754 = c[0]; Value dt_106755 = c[1]; Value v_106756 = c[2]; 
Value g_106757 = get(self, NM(3463), SITE(161858)); Value i_106758 = get(self, NM(3758), SITE(161859)); bool run9_106759 = (less(get(t_106754, NM(2543), SITE(161860)), Value(0.0), 1) && less(get(t_106754, NM(2001), SITE(161861)), Value(0.0), 1)); double n3_106760 = ({ Value t252827 = ({ const Value t252825 = get(t_106754, NM(0), SITE(161862)); truthy(t252825) ? t252825 : Value(0.0); }); (num(t252827) / num(({ const Value t252826 = get(i_106758, NM(2006), SITE(161863)); truthy(t252826) ? t252826 : Value(6000.0); }))); }); Value ped_106761 = ({ const Value t252829 = ({ const Value t252828 = get(t_106754, NM(2876), SITE(161864)); !t252828.none() ? t252828 : get(t_106754, NM(820), SITE(161865)); }); !t252829.none() ? t252829 : Value(0.0); }); Value pops_106762 = ({ const Value t252830 = get(get(self, NM(186), SITE(161866)), NM(3818), SITE(161867)); truthy(t252830) ? t252830 : Value(0.0); });
(void)({ const double t252832 = Jmax(0.0, ({ Value t252831 = get(self, NM(3769), SITE(161868)); (num(t252831) - (num(dt_106755) * 5.0)); })); set(self, NM(3769), Value(t252832), SITE(161869)); t252832; });
(void)({ const double t252834 = Jmax(0.0, ({ Value t252833 = get(self, NM(79), SITE(161870)); (num(t252833) - (num(dt_106755) * 6.0)); })); set(self, NM(79), Value(t252834), SITE(161871)); t252834; });
(void)({ const double t252836 = Jmax(0.0, ({ Value t252835 = get(self, NM(3767), SITE(161872)); (num(t252835) - (num(dt_106755) * 3.0)); })); set(self, NM(3767), Value(t252836), SITE(161873)); t252836; });
(void)({ const Value t252838 = (run9_106759 ? add(({ const Value t252837 = get(self, NM(2377), SITE(161874)); truthy(t252837) ? t252837 : Value(0.0); }), dt_106755) : Value(0.0)); set(self, NM(2377), t252838, SITE(161875)); t252838; });
if (!run9_106759) {
{
(void)({ const double t252839 = 0.0; set(self, NM(3761), Value(t252839), SITE(161876)); t252839; });
return undefined;
}
}
Value cold3_106763 = ({ const Value t252840[] = {Value(((52.0 - num(({ const Value t252841 = get(t_106754, NM(2710), SITE(161877)); !t252841.none() ? t252841 : Value(80.0); }))) / 30.0))}; call(G.clamp20_5027, undefined, t252840, uint32_t(1)); });
if (((less(cold3_106763, Value(0.0), 1) && less(v_106756, Value(12.0), 0)) && !truthy(get(i_106758, NM(2281), SITE(161878))))) {
{ Value k_106766 = ({ const Value t252843 = self; ({ const Value t252844[] = {Value(5.0), Value(((7.0 * num(cold3_106763)) + (4.0 * n3_106760))), dt_106755}; invoke(t252843, NM(643), SITE(161879), t252844, uint32_t(3)); }); });
for (; truthy(({ const double t252845 = num(k_106766); k_106766 = Value((t252845 - 1.0)); t252845; })); ) {
(void)({ const Value t252846 = self; ({ const Value t252847[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_106763)}; invoke(t252846, NM(3784), SITE(161880), t252847, uint32_t(3)); }); });
} }
}
if (truthy(get(i_106758, NM(2281), SITE(161881)))) {
{
Value lack_106767 = ({ const Value t252848[] = {Value((1.1 - ({ Value t252851 = ({ const Value t252849 = get(t_106754, NM(2070), SITE(161882)); truthy(t252849) ? t252849 : Value(0.0); }); (num(t252851) / Jmax(0.3, num(({ const Value t252850 = get(i_106758, NM(2070), SITE(161883)); truthy(t252850) ? t252850 : Value(1.0); })))); })))}; call(G.clamp20_5027, undefined, t252848, uint32_t(1)); }); double soot_106768 = ({ double t252852 = (num(ped_106761) * (0.12 + (0.88 * num(lack_106767)))); (t252852 * (equal(get(self, NM(83), SITE(161884)), TX(769)) ? 1.0 : 0.35)); });
if ((soot_106768 > 0.05)) {
{ Value k_106769 = ({ const Value t252854 = self; ({ const Value t252855[] = {Value(5.0), Value((34.0 * soot_106768)), dt_106755}; invoke(t252854, NM(643), SITE(161885), t252855, uint32_t(3)); }); });
for (; truthy(({ const double t252856 = num(k_106769); k_106769 = Value((t252856 - 1.0)); t252856; })); ) {
(void)({ const Value t252857 = self; ({ const Value t252858[] = {Value(2.0), Value((1.3 + soot_106768)), Value((0.55 + (0.7 * soot_106768))), Value((1.0 + n3_106760))}; invoke(t252857, NM(3784), SITE(161886), t252858, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_106758, NM(83), SITE(161887)), TX(766)) && equal(get(self, NM(425), SITE(161888)), Value(61.0)))) {
{
(void)({ const double t252863 = ((less(ped_106761, Value(0.08), 0) && (n3_106760 > 0.3)) ? Jmin(1.0, num(({ Value t252860 = ({ const Value t252859 = get(self, NM(3819), SITE(161889)); truthy(t252859) ? t252859 : Value(0.0); }); add(t252860, Value((num(dt_106755) * 0.3))); }))) : Jmax(0.0, ({ Value t252862 = ({ const Value t252861 = get(self, NM(3819), SITE(161890)); truthy(t252861) ? t252861 : Value(0.0); }); (num(t252862) - (num(dt_106755) * 0.7)); }))); set(self, NM(3819), Value(t252863), SITE(161891)); t252863; });
Value rich_106770 = (less(ped_106761, Value(0.08), 1) ? get(self, NM(3819), SITE(161892)) : Value(0.0));
{ Value k_106771 = ({ const Value t252865 = self; ({ const Value t252866[] = {Value(5.0), Value(({ double t252868 = ({ double t252867 = (7.0 + (12.0 * num(cold3_106763))); (t252867 + ((10.0 * n3_106760) * (0.4 + (0.6 * num(ped_106761))))); }); (t252868 + (30.0 * num(rich_106770))); })), dt_106755}; invoke(t252865, NM(643), SITE(161893), t252866, uint32_t(3)); }); });
for (; truthy(({ const double t252869 = num(k_106771); k_106771 = Value((t252869 - 1.0)); t252869; })); ) {
(void)({ const Value t252870 = self; ({ const Value t252871[] = {Value(8.0), add(({ const Value t252872[] = {Value(1.3), Value(2.3)}; call(G.between4_4576, undefined, t252872, uint32_t(2)); }), rich_106770), Value(({ double t252873 = (1.0 + (0.4 * num(cold3_106763))); (t252873 + (0.5 * num(rich_106770))); }))}; invoke(t252870, NM(3784), SITE(161894), t252871, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_106758, NM(83), SITE(161895)), TX(766))) {
{ Value k_106772 = ({ const Value t252875 = self; ({ const Value t252876[] = {Value(5.0), Value((5.0 + (9.0 * n3_106760))), dt_106755}; invoke(t252875, NM(643), SITE(161896), t252876, uint32_t(3)); }); });
for (; truthy(({ const double t252877 = num(k_106772); k_106772 = Value((t252877 - 1.0)); t252877; })); ) {
(void)({ const Value t252878 = self; ({ const Value t252879[] = {Value(4.0), ({ const Value t252880[] = {Value(1.2), Value(2.2)}; call(G.between4_4576, undefined, t252880, uint32_t(2)); }), Value((0.9 + (less(cold3_106763, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t252878, NM(3784), SITE(161897), t252879, uint32_t(3)); }); });
} }
}
}
bool lift6_106764 = (less(get(self, NM(3761), SITE(161898)), Value(0.5), 1) && less(ped_106761, Value(0.12), 0)); bool shift_106765 = (less(get(t_106754, NM(2607), SITE(161899)), Value(0.0), 1) && !truthy(get(self, NM(3820), SITE(161900))));
(void)({ const bool t252881 = (less(ped_106761, Value(0.08), 0) && (n3_106760 > 0.55)); set(self, NM(159), Value(t252881), SITE(161901)); t252881; });
if (less(get(t_106754, NM(79), SITE(161902)), Value(0.0), 1)) {
(void)({ const double t252883 = ({ Value t252882 = get(self, NM(79), SITE(161903)); Jmax(num(t252882), num(get(t_106754, NM(79), SITE(161904)))); }); set(self, NM(79), Value(t252883), SITE(161905)); t252883; });
} else {
if (truthy(({ const Value t252887 = pops_106762; !truthy(t252887) ? t252887 : ({ const Value t252886 = ({ const Value t252885 = get(self, NM(159), SITE(161906)); !truthy(t252885) ? t252885 : Value(({ Value t252884 = call(G.rnd2_4574, undefined, nullptr, uint32_t(0)); less(t252884, Value(((num(dt_106755) * 7.0) * num(pops_106762))), 0); })); }); truthy(t252886) ? t252886 : Value(((shift_106765 && (n3_106760 > 0.7)) && less(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t252889 = ({ const Value t252888[] = {Value(0.4), Value(1.0)}; call(G.between4_4576, undefined, t252888, uint32_t(2)); }); set(self, NM(79), t252889, SITE(161907)); t252889; });
if (less(get(self, NM(79), SITE(161908)), Value(0.7), 1)) {
(void)({ const Value t252890 = self; ({ const Value t252891[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t252890, NM(3784), SITE(161909), t252891, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_106764 && equal(get(i_106758, NM(2073), SITE(161910)), TX(2876))) && less(get(t_106754, NM(2070), SITE(161911)), Value(0.35), 1)) && !truthy(get(i_106758, NM(2281), SITE(161912))))) {
{ double k_106773 = 0.0;
for (; (k_106773 < 4.0); (k_106773 = (k_106773 + 1.0))) {
(void)({ const Value t252893 = self; ({ const Value t252894[] = {Value(7.0), ({ Value t252895 = get(self, NM(321), SITE(161913)); add(t252895, (less(get(get(self, NM(186), SITE(161917)), NM(2149), SITE(161918)), Value(1.0), 1) ? Value((num(get(g_106757, NM(166), SITE(161914))) - 0.5)) : get(get(self, NM(186), SITE(161915)), NM(2149), SITE(161916)))); }), Value(0.5), ({ double t252896 = (num(v_106756) - 1.0); add(Value(t252896), call(G.bi_4575, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_4574, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t252893, NM(1028), SITE(161919), t252894, uint32_t(7)); }); });
} }
}
(void)({ const double t252898 = Jmax(num(ped_106761), ({ Value t252897 = get(self, NM(3761), SITE(161920)); (num(t252897) - (num(dt_106755) * 6.0)); })); set(self, NM(3761), Value(t252898), SITE(161921)); t252898; });
(void)({ const bool t252899 = less(get(t_106754, NM(2607), SITE(161922)), Value(0.0), 1); set(self, NM(3820), Value(t252899), SITE(161923)); t252899; });
if (less(get(self, NM(3768), SITE(161924)), Value(0.0), 1)) {
{
(void)({ const Value t252900 = self; const Value t252902 = get(t252900, NM(3768), SITE(161925)); const double t252903 = (num(t252902) - (num(dt_106755) * 0.9)); set(t252900, NM(3768), Value(t252903), SITE(161926)); t252903; });
if ((less(get(self, NM(3768), SITE(161927)), Value(0.72), 1) || (less(get(self, NM(3768), SITE(161928)), Value(0.2), 1) && less(get(self, NM(3768), SITE(161929)), Value(0.42), 0)))) {
{ Value k_106774 = ({ const Value t252905 = self; ({ const Value t252906[] = {Value(6.0), Value(60.0), dt_106755}; invoke(t252905, NM(643), SITE(161930), t252906, uint32_t(3)); }); });
for (; truthy(({ const double t252907 = num(k_106774); k_106774 = Value((t252907 - 1.0)); t252907; })); ) {
(void)({ const Value t252908 = self; ({ const Value t252909[] = {Value(1.0), ({ Value t252910 = get(self, NM(321), SITE(161931)); add(t252910, Value((equal(get(self, NM(83), SITE(161934)), TX(775)) ? (num(get(self, NM(435), SITE(161932))) * 0.6) : (num(get(g_106757, NM(149), SITE(161933))) - 0.6)))); }), Value((num(get(g_106757, NM(227), SITE(161935))) * 0.72)), Value(({ double t252911 = (num(v_106756) - 1.5); (t252911 + (num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t252912[] = {Value(6.0), Value(9.0)}; call(G.between4_4576, undefined, t252912, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t252908, NM(1028), SITE(161936), t252909, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// beam 153224
Value w18056(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106868 = c[0]; Value v_106869 = c[1]; 
Value k_106870 = get(v_106869, NM(152), SITE(162275));
{ double i_106871 = 0.0;
for (; (i_106871 < 2.0); (i_106871 = (i_106871 + 1.0))) {
{
double m3_106872 = (truthy(i_106871) ? 0.0 : (-0.178)); bool on14_106873 = (less(get(self, NM(166), SITE(162276)), Value((m3_106872 - 0.02)), 3) && (({ Value t253281 = get(self, NM(166), SITE(162277)); (num(t253281) - ({ Value t253280 = get(get(self, NM(3463), SITE(162278)), NM(166), SITE(162279)); (num(t253280) - num(get(get(self, NM(3463), SITE(162280)), NM(394), SITE(162281)))); })); }) < m3_106872)); Value p_106874 = ({ const Value t253282 = v_106869; ({ const Value t253283[] = {Value(m3_106872)}; invoke(t253282, NM(481), SITE(162282), t253283, uint32_t(1)); }); }); double h4_106875 = Jmax(4.0, (0.1 * num(k_106870)));
(void)({ const Value t253284 = TX(2926); set(x_106868, NM(289), t253284, SITE(162283)); t253284; });
(void)({ const double t253285 = 1.0; set(x_106868, NM(290), Value(t253285), SITE(162284)); t253285; });
(void)({ const Value t253286 = x_106868; invoke(t253286, NM(119), SITE(162285), nullptr, uint32_t(0)); });
(void)({ const Value t253287 = x_106868; ({ const Value t253288[] = {p_106874, get(v_106869, NM(8), SITE(162286))}; invoke(t253287, NM(326), SITE(162287), t253288, uint32_t(2)); }); });
(void)({ const Value t253289 = x_106868; ({ const Value t253290[] = {p_106874, Value((num(get(v_106869, NM(8), SITE(162288))) - h4_106875))}; invoke(t253289, NM(276), SITE(162289), t253290, uint32_t(2)); }); });
(void)({ const Value t253291 = x_106868; invoke(t253291, NM(291), SITE(162290), nullptr, uint32_t(0)); });
(void)({ const Value t253292 = (on14_106873 ? TX(328) : TX(2621)); set(x_106868, NM(27), t253292, SITE(162291)); t253292; });
(void)({ const Value t253293 = x_106868; invoke(t253293, NM(119), SITE(162292), nullptr, uint32_t(0)); });
(void)({ const Value t253294 = x_106868; ({ const Value t253295[] = {p_106874, Value((num(get(v_106869, NM(8), SITE(162293))) - h4_106875)), Value(Jmax(1.1, (0.04 * num(k_106870)))), Value(0.0), Value(G.TAU63_5022)}; invoke(t253294, NM(275), SITE(162294), t253295, uint32_t(5)); }); });
(void)({ const Value t253296 = x_106868; invoke(t253296, NM(204), SITE(162295), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// all4 156021
Value w18266(const Call& c) { Globals& G = *now_; (void)c;      
Value d_108309 = ({ const Value t257437[] = {G.G18_5148, null}; call(G.read5_5150, undefined, t257437, uint32_t(2)); });
return (truthy(({ const Value t257441 = d_108309; !truthy(t257441) ? t257441 : ({ Value t257439; t257439 = ({ const Value t257440 = get(d_108309, NM(100), SITE(166277)); if (t257440.none()) goto L257438; lengthOf(t257440, SITE(166278)); }); L257438: t257439; }); })) ? d_108309 : made(SHAPE(2522), {Value(0.0), Value(1.0), listed({made(SHAPE(2523), {Value(0.0), TX(14125), Value(0.0)})})}));
}
// function 156587
Value w18352(const Call& c) { (void)c;   const Value d_108509 = c.fn->held_()[0];  Value p_108511 = c[0]; 
return Value(less(p_108511, d_108509, 3));
}
// courseOf 158406
Value w18473(const Call& c) { Globals& G = *now_; (void)c;     Value id_109142 = c[0]; Value world_109143 = c[1]; 
Value c2_109144 = ({ const Value t259784 = G.COURSES_5311; ({ const Value t259785[] = {Value(function(w18474, "", 1, {id_109142}, 2))}; invoke(t259784, NM(208), SITE(168494), t259785, uint32_t(1)); }); });
if (!truthy(c2_109144)) {
return null;
}
Value w_109145 = ({ const Value t259790 = world_109143; truthy(t259790) ? t259790 : ({ Value t259789 = get(c2_109144, NM(516), SITE(168495)); f622(t259789, made(SHAPE(2543), {({ const Value t259786 = G.LANDS2_4151; ({ const Value t259787[] = {Value(function(w18475, "", 1, {c2_109144}, 2))}; invoke(t259786, NM(208), SITE(168496), t259787, uint32_t(1)); }); }), Value(1.0), ({ Value t259788 = listed({Value(190.0), Value(105.0), Value(190.0), Value(285.0), Value(20.0), Value(190.0)}); element(t259788, get(c2_109144, NM(1468), SITE(168497))); })})); }); });
(void)({ const Value t259792 = ({ const Value t259791[] = {c2_109144}; call(G.gateOf_4654, undefined, t259791, uint32_t(1)); }); set(w_109145, NM(1933), t259792, SITE(168498)); t259792; });
return ({ Obj* t259793 = object(4); copyInto(t259793, c2_109144); t259793->put(NM(515), w_109145); t259793->put(NM(81), Value(function(w18476, "at", 1, {w_109145, c2_109144}, 0))); t259793->put(NM(2246), Value(function(w18477, "grid", 1, {c2_109144}, 2))); Value{t259793}; });
}
// quiet 158437
Value w18480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(126), SITE(168530)), NM(2349), SITE(168531));
}
// function 160170
Value w18748(const Call& c) { Globals& G = *now_; (void)c;     Value e_109794 = c[0]; 
return Value(({ double t262730 = ({ double t262727 = ({ Value t262725 = ({ const Value t262723[] = {e_109794, TX(14451), TX(2102), TX(13074), TX(14452), TX(14456)}; call(G.at16_5353, undefined, t262723, uint32_t(6)); }); (num(t262725) * (truthy(({ const Value t262724 = get(e_109794, NM(1449), SITE(171224)); truthy(t262724) ? t262724 : Value(less(get(e_109794, NM(542), SITE(171225)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t262727 * num(({ Value t262726 = get(e_109794, NM(549), SITE(171226)); add(t262726, Value((0.9 * num(get(e_109794, NM(426), SITE(171227)))))); }))); }); (t262730 * num((equal(get(e_109794, NM(623), SITE(171229)), TX(14452)) ? Value(1.0) : ({ const Value t262728 = e_109794; ({ const Value t262729[] = {Value(270.0), Value(95.0)}; invoke(t262728, NM(652), SITE(171228), t262729, uint32_t(2)); }); })))); }));
}
// function 160286
Value w18858(const Call& c) { Globals& G = *now_; (void)c;     Value e_109907 = c[0]; 
return ({ const Value t263493[] = {get(e_109907, NM(608), SITE(171587)), Value(0.0), Value(4.0)}; call(G.up3_5351, undefined, t263493, uint32_t(3)); });
}
// function 160447
Value w18957(const Call& c) { (void)c;     Value e_110011 = c[0]; 
return Value(({ double t264068 = ({ Value t264065 = add(({ const Value t264062 = e_110011; ({ const Value t264063[] = {Value(2000.0)}; invoke(t264062, NM(450), SITE(171877), t264063, uint32_t(1)); }); }), Value(0.06)); (num(t264065) * ({ double t264064 = (0.5 + (0.6 * num(get(e_110011, NM(426), SITE(171878))))); (t264064 + (0.7 * num(get(e_110011, NM(549), SITE(171879))))); })); }); (t264068 * (truthy(({ const Value t264066 = e_110011; ({ const Value t264067[] = {TX(1951)}; invoke(t264066, NM(81), SITE(171880), t264067, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// function 160486
Value w18992(const Call& c) { (void)c;     Value e_110046 = c[0]; 
return Value((({ Value t264298 = ({ const Value t264294 = e_110046; ({ const Value t264295[] = {TX(618), TX(14446), TX(486)}; invoke(t264294, NM(81), SITE(172010), t264295, uint32_t(3)); }); }); (num(t264298) * num(({ const Value t264296 = e_110046; ({ const Value t264297[] = {Value(0.0), Value(5.0)}; invoke(t264296, NM(624), SITE(172011), t264297, uint32_t(2)); }); }))); }) * 0.7));
}
// sense 160555
Value w19032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110089 = c[0]; 
const Value t264600 = o_110089; needObject(t264600); Value land2_110090 = get(t264600, NM(104), SITE(172203)); Value t264601 = get(t264600, NM(732), SITE(172204)); if (t264601.undef()) t264601 = Value(object()); Value a2_110091 = t264601; Value t264602 = get(t264600, NM(633), SITE(172205)); if (t264602.undef()) t264602 = Value(12.0); Value hour_110092 = t264602; Value t264603 = get(t264600, NM(502), SITE(172206)); if (t264603.undef()) t264603 = Value(160.0); Value day17_110093 = t264603; Value t264604 = get(t264600, NM(652), SITE(172207)); if (t264604.undef()) t264604 = Value(2026.0); Value year_110094 = t264604; Value region2_110095 = (truthy(({ const Value t264609 = get(a2_110091, NM(623), SITE(172209)); !truthy(t264609) ? t264609 : Value(({ Value t264608 = ({ Value t264606; t264606 = ({ const Value t264607 = element(G.TAG_5375, land2_110090); if (t264607.none()) goto L264605; element(t264607, get(a2_110091, NM(623), SITE(172210))); }); L264605: t264606; }); !equal(t264608, ({ 0.0; undefined; })); })); })) ? get(a2_110091, NM(623), SITE(172208)) : element(G.HOME6_5376, land2_110090)); Value h4_110096 = ({ const Value t264610 = get(a2_110091, NM(42), SITE(172211)); !t264610.none() ? t264610 : Value(300.0); }); Value tags_110097 = ({ const Value t264611[] = {({ const Value t264616 = ({ const Value t264615 = ({ Value t264613; t264613 = ({ const Value t264614 = element(G.TAG_5375, land2_110090); if (t264614.none()) goto L264612; element(t264614, region2_110095); }); L264612: t264613; }); truthy(t264615) ? t264615 : TX(2); }); ({ const Value t264617[] = {TX(67)}; invoke(t264616, NM(20), SITE(172212), t264617, uint32_t(1)); }); })}; construct(global(NM(306), SITE(172213)), t264611, uint32_t(1)); });
if ((equal(land2_110090, TX(56)) || (equal(region2_110095, TX(594)) && equal(land2_110090, TX(49))))) {
{
if (less(h4_110096, Value(1950.0), 1)) {
(void)({ const Value t264618 = tags_110097; ({ const Value t264619[] = {TX(2056)}; invoke(t264618, NM(115), SITE(172214), t264619, uint32_t(1)); }); });
}
if (less(h4_110096, Value(1300.0), 0)) {
(void)({ const Value t264620 = tags_110097; ({ const Value t264621[] = {TX(14439)}; invoke(t264620, NM(115), SITE(172215), t264621, uint32_t(1)); }); });
}
if (less(h4_110096, Value(2300.0), 1)) {
(void)({ const Value t264622 = tags_110097; ({ const Value t264623[] = {TX(179)}; invoke(t264622, NM(115), SITE(172216), t264623, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t264626 = get(a2_110091, NM(462), SITE(172217)); !truthy(t264626) ? t264626 : Value(!truthy(({ const Value t264624 = tags_110097; ({ const Value t264625[] = {TX(486)}; invoke(t264624, NM(84), SITE(172218), t264625, uint32_t(1)); }); }))); }))) {
(void)({ const Value t264627 = tags_110097; ({ const Value t264628[] = {TX(486)}; invoke(t264627, NM(307), SITE(172219), t264628, uint32_t(1)); }); });
}
double doy_110098 = (Jmod((Jmod((num(add(day17_110093, Value(std::floor((num(hour_110092) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_110099 = Jmod((Jmod(num(hour_110092), 24.0) + 24.0), 24.0); Value sun_110100 = ({ const Value t264635 = get(o_110089, NM(501), SITE(172220)); !t264635.none() ? t264635 : Value((truthy(({ Value t264633; t264633 = ({ const Value t264634 = get(o_110089, NM(515), SITE(172226)); if (t264634.none()) goto L264632; get(t264634, NM(544), SITE(172227)); }); L264632: t264633; })) ? ({ Value t264631 = get(get(({ const Value t264629 = get(o_110089, NM(515), SITE(172221)); ({ const Value t264630[] = {hour_110092}; invoke(t264629, NM(544), SITE(172222), t264630, uint32_t(1)); }); }), NM(501), SITE(172223)), NM(547), SITE(172224)); (num(t264631) * G.DEG2_5374); }) : (less(get(o_110089, NM(65), SITE(172225)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_110101 = (truthy(get(o_110089, NM(513), SITE(172228))) ? (hr_110099 < 12.5) : (hr_110099 < 12.8)); Value rain2_110102 = ({ const Value t264636[] = {((({ Value t264640 = get(a2_110091, NM(733), SITE(172232)); !equal(t264640, ({ 0.0; undefined; })); }) && !truthy(get(a2_110091, NM(695), SITE(172233)))) ? ({ const Value t264637 = get(a2_110091, NM(542), SITE(172229)); !t264637.none() ? t264637 : Value(0.0); }) : ({ const Value t264639 = ({ const Value t264638 = get(a2_110091, NM(542), SITE(172230)); !t264638.none() ? t264638 : get(o_110089, NM(542), SITE(172231)); }); !t264639.none() ? t264639 : Value(0.0); }))}; call(G.lim4_5372, undefined, t264636, uint32_t(1)); });
if (less(rain2_110102, Value(0.08), 1)) {
{
(void)({ const Value t264641 = get(self, NM(174), SITE(172234)); set(self, NM(3493), t264641, SITE(172235)); t264641; });
(void)({ const bool t264642 = true; set(self, NM(4086), Value(t264642), SITE(172236)); t264642; });
}
}
Value S44_110103 = self; Value dayly_110104 = ({ const Value t264643[] = {sun_110100, Value((-3.0)), Value(6.0)}; call(G.up4_5373, undefined, t264643, uint32_t(3)); }); Value E2_110105 = made(SHAPE(2587), {land2_110090, region2_110095, tags_110097, Value(doy_110098), Value(hr_110099), sun_110100, Value((am_110101 ? 1.0 : 0.0)), Value((less(sun_110100, Value(38.0), 1) || (((hr_110099 > 11.0) && (hr_110099 < 15.5)) && less(sun_110100, Value(12.0), 1)))), h4_110096, ({ const Value t264645 = ({ const Value t264644 = get(a2_110091, NM(608), SITE(172237)); !t264644.none() ? t264644 : get(o_110089, NM(608), SITE(172238)); }); !t264645.none() ? t264645 : Value(15.0); }), (less(get(a2_110091, NM(1111), SITE(172239)), Value(0.5), 1) ? Value(0.0) : rain2_110102), (less(get(a2_110091, NM(1111), SITE(172240)), Value(0.5), 1) ? rain2_110102 : Value(0.0)), ({ const Value t264650 = ({ const Value t264648 = ({ const Value t264646 = get(self, NM(4086), SITE(172241)); !truthy(t264646) ? t264646 : Value(less(rain2_110102, Value(0.06), 0)); }); !truthy(t264648) ? t264648 : Value((({ Value t264647 = get(self, NM(174), SITE(172242)); (num(t264647) - num(get(self, NM(3493), SITE(172243)))); }) < 600.0)); }); !truthy(t264650) ? t264650 : Value((({ Value t264649 = get(self, NM(174), SITE(172244)); (num(t264649) - num(get(self, NM(3493), SITE(172245)))); }) > 4.0)); }), ({ const Value t264651[] = {({ const Value t264652 = get(a2_110091, NM(1073), SITE(172246)); !t264652.none() ? t264652 : Value(0.0); })}; call(G.lim4_5372, undefined, t264651, uint32_t(1)); }), ({ const Value t264653 = get(a2_110091, NM(541), SITE(172247)); !t264653.none() ? t264653 : Value(3.0); }), ({ const Value t264654[] = {({ const Value t264655 = get(a2_110091, NM(1286), SITE(172248)); !t264655.none() ? t264655 : Value(0.0); })}; call(G.lim4_5372, undefined, t264654, uint32_t(1)); }), ({ const Value t264656[] = {({ const Value t264657 = get(a2_110091, NM(564), SITE(172249)); !t264657.none() ? t264657 : Value(0.0); })}; call(G.lim4_5372, undefined, t264656, uint32_t(1)); }), ({ const Value t264658 = get(a2_110091, NM(1255), SITE(172250)); !t264658.none() ? t264658 : Value(0.0); }), Value((!!truthy(get(a2_110091, NM(695), SITE(172251))) && !(equal(land2_110090, TX(452)) && !equal(({ Value t264660; t264660 = ({ const Value t264662 = ({ const Value t264661 = get(o_110089, NM(515), SITE(172252)); if (t264661.none()) goto L264659; get(t264661, NM(104), SITE(172253)); }); if (t264662.none()) goto L264659; const Value t264663 = get(t264662, NM(2091), SITE(172254)); if (t264663.none()) goto L264659; ({ const Value t264664[] = {get(o_110089, NM(515), SITE(172255)), get(self, NM(1912), SITE(172256))}; call(t264663, t264662, t264664, uint32_t(2)); }); }); L264659: t264660; }), TX(1104))))), (equal(land2_110090, TX(452)) ? ({ const Value t264671 = ({ Value t264666; t264666 = ({ const Value t264668 = ({ const Value t264667 = get(o_110089, NM(515), SITE(172257)); if (t264667.none()) goto L264665; get(t264667, NM(104), SITE(172258)); }); if (t264668.none()) goto L264665; const Value t264669 = get(t264668, NM(2091), SITE(172259)); if (t264669.none()) goto L264665; ({ const Value t264670[] = {get(o_110089, NM(515), SITE(172260)), get(self, NM(1912), SITE(172261))}; call(t264669, t264668, t264670, uint32_t(2)); }); }); L264665: t264666; }); truthy(t264671) ? t264671 : TX(2); }) : TX(2)), dayly_110104, ({ const Value t264672[] = {Value((-num(sun_110100))), Value(5.0), Value(11.0)}; call(G.up4_5373, undefined, t264672, uint32_t(3)); }), Value((am_110101 ? 0.0 : ({ Value t264675 = ({ const Value t264673[] = {sun_110100, Value((-10.0)), Value((-3.0))}; call(G.up4_5373, undefined, t264673, uint32_t(3)); }); (num(t264675) * (1.0 - num(({ const Value t264674[] = {sun_110100, Value(5.0), Value(12.0)}; call(G.up4_5373, undefined, t264674, uint32_t(3)); })))); }))), Value((am_110101 ? ({ Value t264678 = ({ const Value t264676[] = {sun_110100, Value((-11.0)), Value((-4.0))}; call(G.up4_5373, undefined, t264676, uint32_t(3)); }); (num(t264678) * (1.0 - num(({ const Value t264677[] = {sun_110100, Value(8.0), Value(18.0)}; call(G.up4_5373, undefined, t264677, uint32_t(3)); })))); }) : 0.0)), ({ const Value t264682 = ({ const Value t264679[] = {({ const Value t264680 = global(NM(745), SITE(172262)); ({ const Value t264681[] = {year_110094, Value(0.0), Value(doy_110098)}; invoke(t264680, NM(746), SITE(172263), t264681, uint32_t(3)); }); })}; construct(global(NM(745), SITE(172264)), t264679, uint32_t(1)); }); invoke(t264682, NM(4091), SITE(172265), nullptr, uint32_t(0)); }), Value(function(w19033, "sees", 2, {S44_110103}, 2)), Value(equal(({ const Value t264686 = ({ const Value t264683[] = {({ const Value t264684 = global(NM(745), SITE(172266)); ({ const Value t264685[] = {year_110094, Value(0.0), Value(doy_110098)}; invoke(t264684, NM(746), SITE(172267), t264685, uint32_t(3)); }); })}; construct(global(NM(745), SITE(172268)), t264683, uint32_t(1)); }); invoke(t264686, NM(4091), SITE(172269), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t264687 = S44_110103; ({ const Value t264688[] = {TX(599), Value(900.0)}; invoke(t264687, NM(3392), SITE(172270), t264688, uint32_t(2)); }); }), Value(function(w19034, "at", 0, {tags_110097}, 2)), Value(function(w19036, "sun_", 2, {sun_110100}, 2)), Value(function(w19037, "year", 2, {Value(doy_110098)}, 2)), Value(function(w19038, "near", 1, {S44_110103}, 2)), Value(function(w19039, "wave", 1, {S44_110103}, 2))});
(void)({ const double t264696 = (truthy(({ const Value t264694 = E2_110105; ({ const Value t264695[] = {TX(2606), TX(1951)}; invoke(t264694, NM(81), SITE(172273), t264695, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t264693 = ({ const Value t264689 = E2_110105; ({ const Value t264690[] = {TX(608), TX(1954)}; invoke(t264689, NM(81), SITE(172271), t264690, uint32_t(2)); }); }); !truthy(t264693) ? t264693 : Value(!truthy(({ const Value t264691 = E2_110105; ({ const Value t264692[] = {TX(486)}; invoke(t264691, NM(81), SITE(172272), t264692, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_110105, NM(172), Value(t264696), SITE(172274)); t264696; });
(void)({ const bool t264697 = less(get(E2_110105, NM(1073), SITE(172275)), Value(0.5), 1); set(E2_110105, NM(4092), Value(t264697), SITE(172276)); t264697; });
(void)({ const Value t264720 = (truthy(({ const Value t264718 = tags_110097; ({ const Value t264719[] = {TX(3247)}; invoke(t264718, NM(84), SITE(172285), t264719, uint32_t(1)); }); })) ? TX(3247) : (truthy(({ const Value t264716 = tags_110097; ({ const Value t264717[] = {TX(778)}; invoke(t264716, NM(84), SITE(172284), t264717, uint32_t(1)); }); })) ? TX(778) : (truthy(({ const Value t264714 = tags_110097; ({ const Value t264715[] = {TX(486)}; invoke(t264714, NM(84), SITE(172283), t264715, uint32_t(1)); }); })) ? TX(486) : (truthy(({ const bool t264713 = (equal(land2_110090, TX(56)) || (equal(region2_110095, TX(594)) && equal(land2_110090, TX(49)))); t264713 ? Value(t264713) : ({ const Value t264711 = tags_110097; ({ const Value t264712[] = {TX(14434)}; invoke(t264711, NM(84), SITE(172282), t264712, uint32_t(1)); }); }); })) ? TX(14443) : (truthy(({ const Value t264709 = tags_110097; ({ const Value t264710[] = {TX(1968)}; invoke(t264709, NM(84), SITE(172281), t264710, uint32_t(1)); }); })) ? TX(1968) : (truthy(({ const Value t264708 = ({ const Value t264705 = ({ const Value t264702 = ({ const Value t264698 = tags_110097; ({ const Value t264699[] = {TX(2056)}; invoke(t264698, NM(84), SITE(172277), t264699, uint32_t(1)); }); }); !truthy(t264702) ? t264702 : Value(!truthy(({ const Value t264700 = tags_110097; ({ const Value t264701[] = {TX(265)}; invoke(t264700, NM(84), SITE(172278), t264701, uint32_t(1)); }); }))); }); truthy(t264705) ? t264705 : ({ const Value t264703 = tags_110097; ({ const Value t264704[] = {TX(34)}; invoke(t264703, NM(84), SITE(172279), t264704, uint32_t(1)); }); }); }); truthy(t264708) ? t264708 : ({ const Value t264706 = tags_110097; ({ const Value t264707[] = {TX(2239)}; invoke(t264706, NM(84), SITE(172280), t264707, uint32_t(1)); }); }); })) ? TX(2056) : TX(265))))))); set(E2_110105, NM(4093), t264720, SITE(172286)); t264720; });
return E2_110105;
}
// join 160753
Value w19055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110177 = c[0]; Value t264963 = c[1]; if (t264963.undef()) t264963 = null; Value wait_110178 = t264963; 
Value V5_110179 = element(G.VOX_5379, v_110177); Value m3_110180 = element(V5_110179, 7.0); const Value t264964 = listOf(element(V5_110179, 2.0)); Value a2_110181 = element(t264964, 0.0); Value b_110182 = element(t264964, 1.0); Value spot7_110183 = ({ const Value t264969 = get(m3_110180, NM(1054), SITE(172524)); !truthy(t264969) ? t264969 : ({ Value t264966; t264966 = element(({ const Value t264967 = get(self, NM(696), SITE(172525)); if (t264967.none()) goto L264965; ({ const Value t264968[] = {Value(function(w19056, "", 1, {m3_110180, b_110182, self}, 2))}; invoke(t264967, NM(70), SITE(172526), t264968, uint32_t(1)); }); }), 0.0); L264965: t264966; }); }); Value home2_110184 = ({ const Value t264972 = get(m3_110180, NM(690), SITE(172527)); !truthy(t264972) ? t264972 : ({ const Value t264970 = get(self, NM(454), SITE(172528)); ({ const Value t264971[] = {Value(function(w19057, "", 1, {b_110182, self}, 2))}; invoke(t264970, NM(70), SITE(172529), t264971, uint32_t(1)); }); }); }); Value at19_110185 = (truthy(({ Value t264976; t264976 = ({ const Value t264977 = home2_110184; if (t264977.none()) goto L264975; lengthOf(t264977, SITE(172532)); }); L264975: t264976; })) ? element(home2_110184, double(i32(({ Value t264974 = ({ const Value t264973 = self; invoke(t264973, NM(1391), SITE(172530), nullptr, uint32_t(0)); }); (num(t264974) * num(lengthOf(home2_110184, SITE(172531)))); })) | i32(0.0))) : null); Value all6_110186 = ({ const Value t264978 = self; ({ const Value t264979[] = {v_110177}; invoke(t264978, NM(3124), SITE(172533), t264979, uint32_t(1)); }); }); Value who3_110187 = (truthy(get(m3_110180, NM(425), SITE(172537))) ? ({ const Value t264984 = ({ Arr* t264980 = array(1); spread(t264980, ({ const Value t264981[] = {({ const Value t264982 = all6_110186; ({ const Value t264983[] = {Value(function(w19058, "", 1, {}, 2))}; invoke(t264982, NM(16), SITE(172534), t264983, uint32_t(1)); }); })}; construct(global(NM(306), SITE(172535)), t264981, uint32_t(1)); })); Value{t264980}; }); ({ const Value t264985[] = {Value(function(w19059, "", 1, {self}, 2))}; invoke(t264984, NM(70), SITE(172536), t264985, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_110180, NM(2148), SITE(172538)))) {
(void)({ const Value t264988 = ({ Value t264987 = add(get(self, NM(174), SITE(172539)), Value(150.0)); add(t264987, Value((150.0 * num(({ const Value t264986 = self; invoke(t264986, NM(1391), SITE(172540), nullptr, uint32_t(0)); }))))); }); set(self, NM(4088), t264988, SITE(172541)); t264988; });
}
Value z_110188 = undefined; Value x_110189 = undefined; double vx_110190 = 0.0;
if (truthy(spot7_110183)) {
{
(void)(z_110188 = Value(({ double t264989 = (num(a2_110181) * 0.6); Jmax(t264989, num(get(spot7_110183, NM(522), SITE(172542)))); })));
(void)(x_110189 = get(spot7_110183, NM(103), SITE(172543)));
}
} else {
if (truthy(at19_110185)) {
{
(void)(z_110188 = Value(({ double t264992 = (num(a2_110181) * 0.6); Jmax(t264992, num(({ Value t264991 = get(at19_110185, NM(522), SITE(172544)); add(t264991, Value((120.0 * (num(({ const Value t264990 = self; invoke(t264990, NM(1391), SITE(172545), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_110189 = ({ Value t264994 = get(at19_110185, NM(103), SITE(172546)); add(t264994, Value((340.0 * (num(({ const Value t264993 = self; invoke(t264993, NM(1391), SITE(172547), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_110188 = Value((num(a2_110181) * ({ double t264996 = (num(b_110182) / num(a2_110181)); Jpow(t264996, num(({ const Value t264995 = self; invoke(t264995, NM(1391), SITE(172548), nullptr, uint32_t(0)); }))); }))));
(void)(x_110189 = ({ Value t265003 = ({ Value t264999 = get(self, NM(1912), SITE(172549)); add(t264999, Value(({ Value t264998 = z_110188; (num(t264998) * ((2.2 * num(({ const Value t264997 = self; invoke(t264997, NM(1391), SITE(172550), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t265003, Value(({ double t265002 = Jmin(400.0, (num(({ const Value t265000 = get(get(self, NM(472), SITE(172551)), NM(1992), SITE(172552)); truthy(t265000) ? t265000 : Value(0.0); })) * 8.0)); (t265002 * num(({ const Value t265001 = self; invoke(t265001, NM(1391), SITE(172553), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_110180, NM(1155), SITE(172554)))) {
{
(void)(vx_110190 = ({ Value t265007 = ({ const Value t265004 = self; ({ const Value t265005[] = {get(m3_110180, NM(1155), SITE(172555))}; invoke(t265004, NM(1500), SITE(172556), t265005, uint32_t(1)); }); }); (num(t265007) * (less(({ const Value t265006 = self; invoke(t265006, NM(1391), SITE(172557), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_110189 = Value(({ Value t265011 = get(self, NM(1912), SITE(172558)); (num(t265011) - ({ double t265010 = ({ double t265008 = Jsign(vx_110190); (t265008 * num(z_110188)); }); (t265010 * (1.1 + (0.5 * num(({ const Value t265009 = self; invoke(t265009, NM(1391), SITE(172559), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_110191 = ({ const Value t265012 = self; invoke(t265012, NM(1391), SITE(172560), nullptr, uint32_t(0)); }); Value t_110192 = get(self, NM(174), SITE(172561)); Value r4_110193 = made(SHAPE(2589), {v_110177, V5_110179, x_110189, z_110188, ({ const Value t265013 = get(m3_110180, NM(140), SITE(172562)); truthy(t265013) ? t265013 : Value(0.0); }), Value(vx_110190), Value((1.0 + ({ double t265015 = (equal(v_110177, TX(14486)) ? 0.1 : (truthy(({ const bool t265014 = equal(v_110177, TX(1495)); t265014 ? Value(t265014) : get(m3_110180, NM(425), SITE(172563)); })) ? 0.05 : 0.035)); (t265015 * ((2.0 * num(sd_110191)) - 1.0)); }))), (truthy(lengthOf(who3_110187, SITE(172566))) ? element(who3_110187, double(i32(({ Value t265017 = ({ const Value t265016 = self; invoke(t265016, NM(1391), SITE(172564), nullptr, uint32_t(0)); }); (num(t265017) * num(lengthOf(who3_110187, SITE(172565)))); })) | i32(0.0))) : null), Value(0.0), add(t_110192, Value((truthy(({ const Value t265019 = get(m3_110180, NM(1155), SITE(172568)); !truthy(t265019) ? t265019 : Value((std::fabs(vx_110190) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t265018 = self; invoke(t265018, NM(1391), SITE(172567), nullptr, uint32_t(0)); }))))))), add(t_110192, ({ const Value t265026 = wait_110178; !t265026.none() ? t265026 : Value(({ double t265025 = (less(lengthOf(get(self, NM(779), SITE(172571)), SITE(172572)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t265020 = self; invoke(t265020, NM(1391), SITE(172569), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t265021 = self; invoke(t265021, NM(1391), SITE(172570), nullptr, uint32_t(0)); }))))); (t265025 + ({ Value t265024 = ({ const Value t265022 = get(m3_110180, NM(3918), SITE(172573)); truthy(t265022) ? t265022 : Value(0.0); }); (num(t265024) * (less(get(self, NM(757), SITE(172575)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t265023 = self; invoke(t265023, NM(1391), SITE(172574), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t265027 = get(m3_110180, NM(3918), SITE(172576)); !truthy(t265027) ? t265027 : Value(less(get(self, NM(3137), SITE(172577)), t_110192, 1)); }))) {
(void)({ const double t265031 = ({ Value t265030 = get(r4_110193, NM(113), SITE(172578)); Jmax(num(t265030), num(({ Value t265029 = get(self, NM(3137), SITE(172579)); add(t265029, Value((12.0 * num(({ const Value t265028 = self; invoke(t265028, NM(1391), SITE(172580), nullptr, uint32_t(0)); }))))); }))); }); set(r4_110193, NM(113), Value(t265031), SITE(172581)); t265031; });
}
(void)({ const Value t265032 = get(self, NM(779), SITE(172582)); ({ const Value t265033[] = {r4_110193}; invoke(t265032, NM(2), SITE(172583), t265033, uint32_t(1)); }); });
(void)({ Value t265035; t265035 = ({ const Value t265036 = get(self, NM(171), SITE(172584)); const Value t265037 = get(t265036, NM(743), SITE(172585)); if (t265037.none()) goto L265034; ({ const Value t265038[] = {(truthy(get(r4_110193, NM(425), SITE(172587))) ? ({ const Value t265039 = all6_110186; ({ const Value t265040[] = {Value(function(w19061, "", 1, {r4_110193}, 2))}; invoke(t265039, NM(70), SITE(172586), t265040, uint32_t(1)); }); }) : all6_110186)}; call(t265037, t265036, t265038, uint32_t(1)); }); }); L265034: t265035; });
(void)({ Value t265042; t265042 = ({ const Value t265043 = self; const Value t265044 = get(t265043, NM(2104), SITE(172588)); if (t265044.none()) goto L265041; ({ const Value t265045[] = {made(SHAPE(2590), {t_110192, v_110177, Value(({ Value t265046 = x_110189; (num(t265046) - num(get(self, NM(1912), SITE(172589)))); })), z_110188})}; call(t265044, t265043, t265045, uint32_t(1)); }); }); L265041: t265042; });
return r4_110193;
}
// function 161097
Value w19099(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t265671 = listOf(c[0]); Value k_110370 = element(t265671, 0.0); 
return lengthOf(({ const Value t265672 = self; ({ const Value t265673[] = {k_110370}; invoke(t265672, NM(4106), SITE(173194), t265673, uint32_t(1)); }); }), SITE(173195));
}
// speaker 162775
Value w19313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111150 = c[0]; 
Value l_111151 = ({ const Value t268244 = global(NM(50), SITE(175574)); ({ const Value t268245[] = {get(self, NM(219), SITE(175575))}; invoke(t268244, NM(112), SITE(175576), t268245, uint32_t(1)); }); });
if (less(lengthOf(l_111151, SITE(175577)), Value(2.0), 0)) {
return element(l_111151, 0.0);
}
Value o_111152 = get(self, NM(2402), SITE(175578)); Value c2_111153 = ({ const Value t268253 = ({ Value t268247; t268247 = ({ const Value t268248 = element(element(get(self, NM(219), SITE(175579)), o_111152), g_111150); if (t268248.none()) goto L268246; element(t268248, 0.0); }); L268246: t268247; }); truthy(t268253) ? t268253 : ({ Value t268250; t268250 = ({ const Value t268252 = ({ Value t268251 = element(get(self, NM(219), SITE(175580)), o_111152); element(t268251, element(G.ELSE_5419, g_111150)); }); if (t268252.none()) goto L268249; element(t268252, 0.0); }); L268249: t268250; }); }); double p_111154 = (truthy(({ const Value t268256 = c2_111153; !truthy(t268256) ? t268256 : ({ const Value t268254 = G.LOUD3_5426; ({ const Value t268255[] = {get(c2_111153, NM(2297), SITE(175581))}; invoke(t268254, NM(84), SITE(175582), t268255, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t268257 = self; invoke(t268257, NM(1391), SITE(175583), nullptr, uint32_t(0)); }), Value(p_111154), 0) ? o_111152 : TX(1973));
}
// idle 162874
Value w19346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_111231 = restArgs(c, 0); 
if (truthy(({ const Value t268514 = ({ const bool t268507 = (!truthy(get(self, NM(2113), SITE(175773))) || !truthy(get(get(self, NM(76), SITE(175774)), NM(2515), SITE(175775)))); t268507 ? Value(t268507) : ({ const Value t268506 = self; invoke(t268506, NM(1141), SITE(175776), nullptr, uint32_t(0)); }); }); truthy(t268514) ? t268514 : Value(({ double t268513 = ({ Value t268509 = ({ const Value t268508 = global(NM(218), SITE(175777)); invoke(t268508, NM(219), SITE(175778), nullptr, uint32_t(0)); }); (num(t268509) - num(get(self, NM(2349), SITE(175779)))); }); (t268513 < ({ double t268512 = (num(({ Value t268510 = G.IDLE4_5417; element(t268510, get(get(self, NM(76), SITE(175780)), NM(2515), SITE(175781))); })) * 1000.0); (t268512 * (0.7 + (num(({ const Value t268511 = self; invoke(t268511, NM(1391), SITE(175782), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t268519 = ({ const Value t268515 = groups_111231; ({ const Value t268516[] = {TX(636)}; invoke(t268515, NM(443), SITE(175783), t268516, uint32_t(1)); }); }); !truthy(t268519) ? t268519 : ({ const Value t268517 = self; ({ const Value t268518[] = {TX(636), Value(0.3)}; invoke(t268517, NM(4173), SITE(175784), t268518, uint32_t(2)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t268524 = ({ Value t268521; t268521 = get(({ const Value t268522 = get(self, NM(887), SITE(175785)); if (t268522.none()) goto L268520; get(t268522, NM(806), SITE(175786)); }), NM(2320), SITE(175787)); L268520: t268521; }); !truthy(t268524) ? t268524 : Value(less(({ const Value t268523 = self; invoke(t268523, NM(1391), SITE(175788), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
{
Value c2_111233 = ({ const Value t268525 = self; ({ const Value t268526[] = {TX(14557)}; invoke(t268525, NM(3579), SITE(175789), t268526, uint32_t(1)); }); });
if (truthy(c2_111233)) {
{
(void)({ const Value t268527 = self; ({ const Value t268528[] = {listed({c2_111233}), Value(false), get(get(self, NM(887), SITE(175790)), NM(80), SITE(175791))}; invoke(t268527, NM(1112), SITE(175792), t268528, uint32_t(3)); }); });
return undefined;
}
}
}
}
Value g_111232 = ({ const Value t268529 = groups_111231; ({ const Value t268530[] = {Value(function(w19347, "", 1, {self}, 2))}; invoke(t268529, NM(70), SITE(175793), t268530, uint32_t(1)); }); });
if (truthy(lengthOf(g_111232, SITE(175794)))) {
{
Value n3_111235 = ({ const Value t268531 = g_111232; ({ const Value t268532[] = {Value(function(w19348, "", 1, {self}, 2))}; invoke(t268531, NM(16), SITE(175795), t268532, uint32_t(1)); }); });
double r4_111236 = ({ Value t268536 = ({ const Value t268533 = self; invoke(t268533, NM(1391), SITE(175796), nullptr, uint32_t(0)); }); (num(t268536) * num(({ const Value t268534 = n3_111235; ({ const Value t268535[] = {Value(function(w19351, "", 2, {}, 2)), Value(0.0)}; invoke(t268534, NM(132), SITE(175797), t268535, uint32_t(2)); }); }))); }); double j_111237 = 0.0;
while ((({ double t268537 = j_111237; (t268537 < (num(lengthOf(g_111232, SITE(175798))) - 1.0)); }) && ((r4_111236 = ({ double t268538 = r4_111236; (t268538 - num(element(n3_111235, j_111237))); })) > 0.0))) {
(j_111237 = (j_111237 + 1.0));
}
Value k_111238 = element(g_111232, j_111237); Value who3_111239 = ({ const Value t268539 = self; ({ const Value t268540[] = {k_111238}; invoke(t268539, NM(4172), SITE(175799), t268540, uint32_t(1)); }); }); Value c2_111240 = ({ const Value t268541 = self; ({ const Value t268542[] = {who3_111239, k_111238}; invoke(t268541, NM(1137), SITE(175800), t268542, uint32_t(2)); }); });
if (truthy(c2_111240)) {
(void)({ const Value t268543 = self; ({ const Value t268544[] = {listed({c2_111240}), Value(false), who3_111239}; invoke(t268543, NM(1112), SITE(175801), t268544, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t268546 = ({ const Value t268545 = global(NM(218), SITE(175802)); invoke(t268545, NM(219), SITE(175803), nullptr, uint32_t(0)); }); set(self, NM(2349), t268546, SITE(175804)); t268546; });
}
return undefined;
}
// open 164290
Value w19454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111802 = c[0]; 
Value s2_111803 = get(self, NM(103), SITE(177369)); Value H7_111804 = ({ const Value t270389 = w_111802; ({ const Value t270390[] = {s2_111803}; invoke(t270389, NM(42), SITE(177370), t270390, uint32_t(1)); }); }); Value a2_111805 = ({ const Value t270391 = w_111802; ({ const Value t270392[] = {s2_111803}; invoke(t270391, NM(669), SITE(177371), t270392, uint32_t(1)); }); }); Value height_111806 = Value(function(w19455, "height", 1, {s2_111803, H7_111804, w_111802}, 2));
return ({ const Value t270393 = global(NM(50), SITE(177372)); ({ const Value t270394[] = {({ const Value t270395 = global(NM(50), SITE(177373)); ({ const Value t270396[] = {({ const Value t270397 = get(w_111802, NM(1197), SITE(177374)); truthy(t270397) ? t270397 : w_111802; })}; invoke(t270395, NM(1616), SITE(177375), t270396, uint32_t(1)); }); }), made(SHAPE(2683), {a2_111805, H7_111804, height_111806, Value(function(w19456, "heading", 0, {a2_111805}, 2)), Value(function(w19457, "lanes", 0, {}, 2)), Value(function(w19458, "blind", 0, {}, 2)), Value(function(w19459, "wires", 0, {}, 2)), null, null, Value(function(w19460, "list", 3, {w_111802}, 2)), Value(function(w19461, "at", 2, {w_111802, height_111806, a2_111805, s2_111803, H7_111804, self}, 2))})}; invoke(t270393, NM(55), SITE(177376), t270394, uint32_t(2)); }); });
}
// function 165634
Value w19610(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_112595 = c.fn->held_()[0];  Value q2_112624 = c[0]; 
return Value((less(get(q2_112624, NM(103), SITE(179010)), s2_112595, 1) && (equal(get(q2_112624, NM(83), SITE(179011)), TX(54)) || ({ double t272178 = (num(get(q2_112624, NM(103), SITE(179012))) - num(s2_112595)); less(Value(t272178), ({ Value t272177 = get(G.REST6_5490, NM(626), SITE(179013)); add(t272177, get(G.STOP_1423, NM(123), SITE(179014))); }), 0); }))));
}
// hold 166574
Value w19673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value src_112967 = c[0]; Value x_112968 = c[1]; 
(void)({ Value t273254 = get(self, NM(2537), SITE(180031)); ({ const Value t273253 = ({ const Value t273252[] = {x_112968, Value((-1.0)), Value(1.0)}; call(G.clamp33_5535, undefined, t273252, uint32_t(3)); }); put(t273254, src_112967, t273253); t273253; }); });
return undefined;
}
// constructor 167280
Value w19724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t274312 = construct(G.Spring_5566, nullptr, uint32_t(0)); set(self, NM(116), t274312, SITE(181033)); t274312; });
(void)({ const Value t274313 = construct(G.Spring_5566, nullptr, uint32_t(0)); set(self, NM(61), t274313, SITE(181034)); t274313; });
(void)({ const Value t274314 = construct(G.Spring_5566, nullptr, uint32_t(0)); set(self, NM(174), t274314, SITE(181035)); t274314; });
(void)({ const Value t274315 = self; invoke(t274315, NM(1398), SITE(181036), nullptr, uint32_t(0)); });
return self;
}
// wear 168308
Value w19818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_113596 = restArgs(c, 0); 
(void)({ Arr* t275827 = array(1); spread(t275827, a2_113596); const Value t275827r = call(G.wear_112, undefined, t275827->a, uint32_t(t275827->n)); keep(t275827); t275827r; });
return undefined;
}
// side8 168361
Value f19824(Value n3_113648) { 
return ({ Value t275962; t275962 = ({ const Value t275965 = ({ const Value t275963 = global(NM(5), SITE(183046)); ({ const Value t275964[] = {n3_113648}; invoke(t275963, NM(2586), SITE(183047), t275964, uint32_t(1)); }); }); if (t275965.none()) goto L275961; invoke(t275965, NM(11), SITE(183048), nullptr, uint32_t(0)); }); L275961: t275962; });
}
// function 168694
Value w19862(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value x_113697 = c.fn->held_()[0]; const Value seen4_113753 = c.fn->held_()[1]; const Value L0_113752 = c.fn->held_()[2]; const Value l_113723 = c.fn->held_()[3]; const double y_113719 = num(c.fn->held_()[4]); const double e_113724 = num(c.fn->held_()[5]); const Value t_113696 = c.fn->held_()[6];   
(void)({ double t276897 = (num((truthy(seen4_113753) ? L0_113752 : l_113723)) - 12.0); f7(x_113697, t276897, (y_113719 - (truthy(get(self, NM(2540), SITE(184170))) ? 46.0 : 18.0)), Value((e_113724 + 12.0)), Value((y_113719 + 26.0)), MISSING); });
if (!truthy(seen4_113753)) {
return ({ double t276900 = Jround(({ double t276899 = std::fabs(num(({ const Value t276898 = get(t_113696, NM(1992), SITE(184171)); truthy(t276898) ? t276898 : Value(0.0); }))); (t276899 * num(get(G.U_21, NM(152), SITE(184172)))); })); f6(x_113697, t_113696, t276900, get(G.U_21, NM(126), SITE(184173)), l_113723, (y_113719 + 16.0), undefined, MISSING); });
}
Value X_113878 = add(({ const Value t276901 = get(self, NM(1603), SITE(184174)); ({ const Value t276902[] = {l_113723, Value((y_113719 - 50.0)), Value(e_113724), Value((y_113719 - 15.0))}; invoke(t276901, NM(710), SITE(184175), t276902, uint32_t(4)); }); }), Value(8.0)); Value P15_113879 = get(self, NM(796), SITE(184176));
if (truthy(({ const bool t276909 = ((num(add(X_113878, Value(G.BIG_65))) - 4.0) > e_113724); t276909 ? Value(t276909) : ({ const Value t276908 = ({ const Value t276906 = ({ const Value t276904 = P15_113879; !truthy(t276904) ? t276904 : Value(({ Value t276903 = get(P15_113879, NM(7), SITE(184177)); less(t276903, add(X_113878, Value(G.BIG_65)), 0); })); }); !truthy(t276906) ? t276906 : Value(less(({ Value t276905 = get(P15_113879, NM(7), SITE(184178)); add(t276905, get(P15_113879, NM(4), SITE(184179))); }), X_113878, 1)); }); !truthy(t276908) ? t276908 : Value(less(({ Value t276907 = get(P15_113879, NM(8), SITE(184180)); add(t276907, get(P15_113879, NM(140), SITE(184181))); }), Value((y_113719 - 50.0)), 1)); }); }))) {
return undefined;
}
(void)({ double t276910 = (num(X_113878) - 10.0); f7(x_113697, t276910, (y_113719 - 52.0), add(add(X_113878, Value(G.BIG_65)), Value(6.0)), Value((y_113719 - 10.0)), MISSING); });
(void)({ double t276913 = Jround(({ double t276912 = std::fabs(num(({ const Value t276911 = get(t_113696, NM(1992), SITE(184182)); truthy(t276911) ? t276911 : Value(0.0); }))); (t276912 * num(get(G.U_21, NM(152), SITE(184183)))); })); f6(x_113697, t_113696, t276913, get(G.U_21, NM(126), SITE(184184)), X_113878, (y_113719 - 20.0), undefined, MISSING); });
return undefined;
}
// function 168838
Value w19884(const Call& c) { (void)c;   const double y_113719 = num(c.fn->held_()[0]); const bool tiny_113954 = truthy(c.fn->held_()[1]); const double e_113724 = num(c.fn->held_()[2]); const double a2_113953 = num(c.fn->held_()[3]); const Value L0_113752 = c.fn->held_()[4]; const Value x_113697 = c.fn->held_()[5]; const Value at19_113928 = c.fn->held_()[6]; const Value soft9_113722 = c.fn->held_()[7]; const Value range3_113758 = c.fn->held_()[8]; Box* pour_113739 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* fuel2_113740 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* level2_113742 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value L5_113958 = c[0]; Value i2_113959 = c[1]; 
return ({ double t277007 = ((y_113719 - 46.0) + (num(i2_113959) * 16.0)); f19877(t277007, L5_113958, Value(((tiny_113954 && less(i2_113959, Value(3.0), 0)) ? (e_113724 - 96.0) : a2_113953)), L0_113752, e_113724, x_113697, at19_113928, soft9_113722, range3_113758, pour_113739, fuel2_113740, level2_113742); });
}
// constructor 168945
Value w19890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer3_113980 = c[0]; Value may_113981 = c[1]; 
(void)({ const Value t277011 = steer3_113980; set(self, NM(2624), t277011, SITE(184241)); t277011; });
(void)({ const Value t277012 = may_113981; set(self, NM(1314), t277012, SITE(184242)); t277012; });
(void)({ const double t277013 = 0.0; set(self, NM(2201), Value(t277013), SITE(184243)); t277013; });
(void)({ const Value t277014 = TX(2); set(self, NM(754), t277014, SITE(184244)); t277014; });
(void)({ const bool t277015 = false; set(self, NM(220), Value(t277015), SITE(184245)); t277015; });
(void)({ const Value t277016 = self; invoke(t277016, NM(2665), SITE(184246), nullptr, uint32_t(0)); });
(void)({ const Value t277017 = Value(function(w19891, "", 0, {self}, 2)); set(self, NM(2604), t277017, SITE(184247)); t277017; });
(void)({ const Value t277018 = Value(function(w19892, "", 1, {self}, 2)); set(self, NM(2198), t277018, SITE(184248)); t277018; });
return self;
}
// function 169105
Value w19903(const Call& c) { (void)c;     Value q2_114029 = c[0]; 
return get(q2_114029, NM(140), SITE(184398));
}
// lay 169388
Value w19943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_114183 = get(self, NM(81), SITE(184665)); Value on14_114184 = Value(function(w19944, "on14", 1, {a2_114183, self}, 2));
(void)({ const Value t277500 = get(self, NM(4283), SITE(184666)); ({ const Value t277501[] = {Value(function(w19945, "", 2, {on14_114184, a2_114183}, 2))}; invoke(t277500, NM(21), SITE(184667), t277501, uint32_t(1)); }); });
return undefined;
}
// Y 169591
double f19963(Value z_114276, double hy2_114253, double high4_114258, double K2_114262) { 
return (hy2_114253 + ((high4_114258 * K2_114262) / num(z_114276)));
}
// y 170416
Value w20034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_114561 = c[0]; Value x_114562 = c[1]; 
Value k_114563 = ({ const Value t278663 = self; ({ const Value t278664[] = {x_114562}; invoke(t278663, NM(152), SITE(185676), t278664, uint32_t(1)); }); }); Value q2_114564 = element(get(self, NM(459), SITE(185677)), k_114563);
return Value(({ double t278667 = (G.LANE_288 * num(lane3_114561)); (t278667 + ({ Value t278666 = element(get(self, NM(1430), SITE(185678)), k_114563); (num(t278666) * num(({ const Value t278665[] = {Value(((num(lane3_114561) - num(q2_114564)) + 1.0))}; call(G.clamp4_264, undefined, t278665, uint32_t(1)); }))); })); }));
}
// know 171947
Value w20116(const Call& c) { (void)c;     Value x_114939 = c[0]; 
return Value(!!truthy(get(get(x_114939, NM(116), SITE(187156)), NM(2229), SITE(187157))));
}
// with 172152
Value w20176(const Call& c) { (void)c;      
return made(SHAPE(2803), {TX(15146)});
}
// lines 172569
Value w20300(const Call& c) { (void)c;     Value x_115108 = c[0]; 
return listed({listed({TX(2), TX(15641)}), listed({TX(2), TX(15642)}), listed({TX(2652), TX(15643), TX(15644)}), listed({TX(248), TX(15645)}), listed({TX(3052), TX(15646), TX(15647)}), listed({TX(2), TX(15648)}), listed({TX(248), TX(15649), TX(3438)}), listed({TX(2), TX(15650)}), listed({TX(248), TX(15651)}), listed({TX(2), TX(15652)}), listed({TX(248), TX(2351)}), listed({TX(2), TX(15653)}), listed({TX(3493), TX(15654), TX(15655)}), listed({TX(2), TX(15656)}), listed({TX(248), TX(15657)}), listed({TX(2), TX(15658)}), listed({TX(2652), TX(15659), TX(14974)}), listed({TX(2652), TX(15660), TX(14974)}), listed({TX(248), TX(14837)}), listed({TX(3052), TX(15661), TX(15512)}), listed({TX(3493), TX(15662), TX(3306)}), listed({TX(3052), TX(15663), TX(15664)})});
}
// ok 173090
Value w20403(const Call& c) { (void)c;     Value q2_115213 = c[0]; 
return Value((less(get(get(q2_115213, NM(1008), SITE(187542)), NM(126), SITE(187543)), Value(5.0), 3) && !equal(get(q2_115213, NM(1914), SITE(187544)), TX(2652))));
}
// plus 173593
Value w20459(const Call& c) { Globals& G = *now_; (void)c;     Value v_115317 = c[0]; 
return ({ Value t280252 = (less(v_115317, Value(0.0), 1) ? TX(2974) : TX(2)); add(t280252, ({ const Value t280251[] = {v_115317}; call(G.money_5738, undefined, t280251, uint32_t(1)); })); });
}
// known3 173610
Value w20462(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115321 = c[0]; Value d_115322 = c[1]; 
(void)({ const Value t280262 = ({ const Value t280261[] = {add(get(s2_115321, NM(91), SITE(187616)), d_115322), Value(0.0), Value(100.0)}; call(G.clamp42_5734, undefined, t280261, uint32_t(3)); }); set(s2_115321, NM(91), t280262, SITE(187617)); t280262; });
return undefined;
}
// function 174092
Value w20555(const Call& c) { (void)c;     Value q2_115499 = c[0]; 
return Value(equal(get(q2_115499, NM(152), SITE(187859)), TX(775)));
}
// show 174198
Value w20577(const Call& c) { (void)c;     Value s2_115532 = c[0]; Value t280656 = c[1]; if (t280656.undef()) t280656 = Value(4.0); Value n3_115533 = t280656; 
return made(SHAPE(2828), {TX(770), n3_115533, glue({TX(15949), n3_115533, TX(15950)}), Value(true)});
}
// text 174266
Value w20598(const Call& c) { (void)c;      
return TX(15962);
}
// title 174269
Value w20608(const Call& c) { (void)c;      
return TX(15970);
}
// hear 174423
Value w20675(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115618 = c[0]; Value id_115619 = c[1]; 
Value l_115620 = ({ const Value t280810 = get(s2_115618, NM(1318), SITE(188034)); ({ const Value t280811[] = {Value(function(w20676, "", 1, {id_115619}, 2))}; invoke(t280810, NM(208), SITE(188035), t280811, uint32_t(1)); }); });
(void)({ const Value t280812[] = {l_115620, TX(16005)}; call(G.need2_5925, undefined, t280812, uint32_t(2)); });
(void)({ const Value t280820 = ({ Arr* t280813 = array(1); spread(t280813, ({ const Value t280814[] = {({ Arr* t280815 = array(2); spread(t280815, get(l_115620, NM(2131), SITE(188036))); spread(t280815, ({ const Value t280818 = ({ const Value t280816 = get(get(l_115620, NM(1146), SITE(188037)), NM(2147), SITE(188038)); ({ const Value t280817[] = {Value(function(w20677, "", 1, {}, 2))}; invoke(t280816, NM(70), SITE(188039), t280817, uint32_t(1)); }); }); ({ const Value t280819[] = {Value(function(w20678, "", 1, {}, 2))}; invoke(t280818, NM(16), SITE(188040), t280819, uint32_t(1)); }); })); Value{t280815}; })}; construct(global(NM(306), SITE(188041)), t280814, uint32_t(1)); })); Value{t280813}; }); set(l_115620, NM(2131), t280820, SITE(188042)); t280820; });
(void)({ const bool t280821 = true; set(l_115620, NM(4352), Value(t280821), SITE(188043)); t280821; });
return undefined;
}
// finalPrice 175208
Value w20774(const Call& c) { Globals& G = *now_; (void)c;     Value i_115900 = c[0]; Value t281989 = c[1]; if (t281989.undef()) t281989 = TX(3155); Value who3_115901 = t281989; 
return ({ const Value t281990[] = {({ Value t281997 = ({ const Value t281991[] = {Value((num(({ Value t281993; t281993 = ({ const Value t281994 = element(G.CARS6_5749, i_115900); if (t281994.none()) goto L281992; get(t281994, NM(488), SITE(188929)); }); L281992: t281993; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp42_5734, undefined, t281991, uint32_t(3)); }); add(t281997, Value((equal(who3_115901, TX(3155)) ? 0.0 : ({ double t281996 = (truthy(({ const Value t281995[] = {i_115900}; call(G.bikey_5763, undefined, t281995, uint32_t(1)); })) ? 1.0 : 3.0); (t281996 * num(get(element(G.HANDS_5783, who3_115901), NM(1723), SITE(188930)))); })))); })}; call(G.round52_5739, undefined, t281990, uint32_t(1)); });
}
// partsText 175371
Value w20804(const Call& c) { Globals& G = *now_; (void)c;     Value l_115958 = c[0]; 
return (less(lengthOf(l_115958, SITE(189031)), Value(1.0), 1) ? ({ const Value t282107[] = {({ const Value t282110 = ({ const Value t282108 = l_115958; ({ const Value t282109[] = {Value(function(w20805, "", 1, {}, 2))}; invoke(t282108, NM(16), SITE(189029), t282109, uint32_t(1)); }); }); ({ const Value t282111[] = {TX(2835)}; invoke(t282110, NM(17), SITE(189030), t282111, uint32_t(1)); }); })}; call(G.cap3_5812, undefined, t282107, uint32_t(1)); }) : TX(2));
}
// function 175466
Value w20808(const Call& c) { Globals& G = *now_; (void)c;   const double mine7_115965 = num(c.fn->held_()[0]);  Value i2_115968 = c[0]; 
return ({ const Value t282127 = ({ const Value t282126 = element(G.T5_5754, i2_115968); !truthy(t282126) ? t282126 : Value(((num(element(get(element(G.T5_5754, i2_115968), NM(2022), SITE(189044)), 2.0)) / mine7_115965) > 0.9)); }); !truthy(t282127) ? t282127 : Value(((num(element(get(element(G.T5_5754, i2_115968), NM(2022), SITE(189045)), 2.0)) / mine7_115965) < 1.3)); });
}
// way 176369
Value w20853(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116064 = c[0]; Value ref_116065 = c[1]; 
return ({ const Value t282316 = ({ const Value t282312 = G.WAY6_6005; ({ const Value t282313[] = {s2_116064, ref_116065}; invoke(t282312, NM(2140), SITE(189247), t282313, uint32_t(2)); }); }); truthy(t282316) ? t282316 : ({ const Value t282314 = G.V4_6003; ({ const Value t282315[] = {s2_116064}; invoke(t282314, NM(2136), SITE(189248), t282315, uint32_t(1)); }); }); });
}
// function 176373
Value w20855(const Call& c) { (void)c;   const Value s2_116066 = c.fn->held_()[0];  Value k_116072 = c[0]; 
return made(SHAPE(2324), {k_116072, f5871(s2_116066, k_116072)});
}
// function 176429
Value w20878(const Call& c) { Globals& G = *now_; (void)c;     Value x_116131 = c[0]; 
return ({ const Value t282779[] = {x_116131}; call(G.sec5_5740, undefined, t282779, uint32_t(1)); });
}
// function 176547
Value w20967(const Call& c) { (void)c;     Value x_116294 = c[0]; Value y_116295 = c[1]; 
return Value(({ Value t283527 = get(x_116294, NM(751), SITE(190487)); (num(t283527) - num(get(y_116295, NM(751), SITE(190488)))); }));
}
// constructor 177684
Value w21143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t284540 = construct(G.Scene3_5099, nullptr, uint32_t(0)); set(self, NM(1254), t284540, SITE(191757)); t284540; });
(void)({ Value t284543 = get(self, NM(1254), SITE(191760)); ({ const bool t284542 = ({ const bool t284541 = true; set(get(self, NM(1254), SITE(191758)), NM(1311), Value(t284541), SITE(191759)); t284541; }); set(t284543, NM(1092), Value(t284542), SITE(191761)); t284542; }); });
return self;
}
// function 178860
Value w21284(const Call& c) { (void)c;   const Value id_117003 = c.fn->held_()[0];  Value z_117008 = c[0]; 
return Value(equal(element(z_117008, 0.0), id_117003));
}
// at 179387
Value w21383(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117278 = c.fn->held_()[0]; const Value t0_117279 = c.fn->held_()[1]; const double x_117277 = num(c.fn->held_()[2]);  Value t_117280 = c[0]; 
return made(SHAPE(2940), {({ const Value t286099 = w_117278; ({ const Value t286100[] = {t_117280}; invoke(t286099, NM(81), SITE(192986), t286100, uint32_t(1)); }); }), made(SHAPE(2946), {Value((less(t_117280, add(t0_117279, Value(1.6)), 0) && less(t_117280, Value(0.1), 1)))}), (truthy(({ const Value t286101[] = {t_117280, t0_117279, add(t0_117279, Value(2.0))}; call(G.on5_6088, undefined, t286101, uint32_t(3)); })) ? listed({Value(function(w21384, "", 1, {Value(x_117277)}, 2))}) : Value(array()))});
}
// function 179390
Value w21385(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117282 = c[0]; 
const Value t286104 = c2_117282; needObject(t286104); Value P15_117283 = get(t286104, NM(887), SITE(192988)); Value x_117284 = add(get(get(get(P15_117283, NM(81), SITE(192989)), NM(2442), SITE(192990)), NM(7), SITE(192991)), Value(0.1)); Value w_117285 = ({ const Value t286105[] = {TX(3160), get(P15_117283, NM(690), SITE(192992)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6065, t286105, uint32_t(3)); });
(void)({ const Value t286108 = ({ const Value t286106 = w_117285; ({ const Value t286107[] = {x_117284, Value(1.0)}; invoke(t286106, NM(1136), SITE(192993), t286107, uint32_t(2)); }); }); ({ const Value t286109[] = {Value(1.0)}; invoke(t286108, NM(169), SITE(192994), t286109, uint32_t(1)); }); });
Value t0_117286 = get(w_117285, NM(174), SITE(192995));
(void)({ const Value t286114 = ({ const Value t286112 = ({ const Value t286110 = w_117285; ({ const Value t286111[] = {TX(4392), Value(1.5), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.2), Value(0.24)})})})}; invoke(t286110, NM(1140), SITE(192996), t286111, uint32_t(3)); }); }); ({ const Value t286113[] = {add(x_117284, Value(0.5)), Value(0.8)}; invoke(t286112, NM(1136), SITE(192997), t286113, uint32_t(2)); }); }); ({ const Value t286115[] = {Value(1.0)}; invoke(t286114, NM(169), SITE(192998), t286115, uint32_t(1)); }); });
Value t2_117287 = get(w_117285, NM(174), SITE(192999));
(void)({ const Value t286120 = ({ const Value t286118 = ({ const Value t286116 = w_117285; ({ const Value t286117[] = {TX(4392), Value(1.5), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.2), Value(0.1)})})})}; invoke(t286116, NM(1140), SITE(193000), t286117, uint32_t(3)); }); }); ({ const Value t286119[] = {add(x_117284, Value(0.95)), Value(0.8)}; invoke(t286118, NM(1136), SITE(193001), t286119, uint32_t(2)); }); }); ({ const Value t286121[] = {Value(1.0)}; invoke(t286120, NM(169), SITE(193002), t286121, uint32_t(1)); }); });
Value t3_117288 = get(w_117285, NM(174), SITE(193003));
(void)({ const Value t286122 = w_117285; ({ const Value t286123[] = {TX(4392), Value(1.4), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.2), Value(0.3)})})})}; invoke(t286122, NM(1140), SITE(193004), t286123, uint32_t(3)); }); });
Value t1_117289 = get(w_117285, NM(174), SITE(193005));
(void)({ const Value t286128 = ({ const Value t286126 = ({ const Value t286124 = w_117285; ({ const Value t286125[] = {TX(1264), Value(1.6)}; invoke(t286124, NM(1140), SITE(193006), t286125, uint32_t(2)); }); }); ({ const Value t286127[] = {get(P15_117283, NM(690), SITE(193007)), Value(1.0)}; invoke(t286126, NM(1136), SITE(193008), t286127, uint32_t(2)); }); }); invoke(t286128, NM(101), SITE(193009), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_117285, NM(174), SITE(193010)), listed({listed({Value((num(t1_117289) - 3.2)), TX(3160), TX(16940)})}), ({ const Value t286129 = listed({add(t0_117286, Value(0.02)), add(t0_117286, Value(1.5)), t2_117287, add(t2_117287, Value(1.5)), t3_117288, t1_117289}); ({ const Value t286130[] = {Value(function(w21386, "", 2, {}, 2))}; invoke(t286129, NM(16), SITE(193011), t286130, uint32_t(1)); }); }), Value(function(w21387, "at", 1, {w_117285, t0_117286, t1_117289}, 2))});
}
// function 179988
Value w21486(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117423 = c[0]; 
const Value t286500 = c2_117423; needObject(t286500); Value P15_117424 = get(t286500, NM(887), SITE(193333)); Value V5_117425 = get(t286500, NM(806), SITE(193334)); Value s2_117426 = get(c2_117423, NM(103), SITE(193335));
if (equal(get(s2_117426, NM(1468), SITE(193336)), TX(4370))) {
{ Box* n3_117427 = box(Value(0.0));
for (bool t286501 = false;; t286501 = true) { if (t286501) { n3_117427 = box(n3_117427->v); (n3_117427->v = Value((num(n3_117427->v) + 1.0)));
 } if (!less(n3_117427->v, Value(5.0), 0)) break;
{
const Value t286503 = listOf(({ Value t286502 = get(c2_117423, NM(174), SITE(193337)); f380(t286502, Value(0.09), n3_117427->v, Value(7.0)); })); Value u_117428 = element(t286503, 0.0); Value r4_117429 = element(t286503, 1.0); Value a2_117430 = ({ Value t286508 = ({ const Value t286504[] = {get(P15_117424, NM(12), SITE(193338)), get(P15_117424, NM(526), SITE(193339)), Value(({ double t286506 = (num(({ const Value t286505[] = {Value(1.0)}; call(r4_117429, undefined, t286505, uint32_t(1)); })) * 0.8); (t286506 + (num(u_117428) * 0.2)); }))}; call(G.mix22_6152, undefined, t286504, uint32_t(3)); }); add(t286508, Value((0.2 * std::sin(num(({ Value t286507 = get(c2_117423, NM(174), SITE(193340)); add(t286507, n3_117427->v); })))))); }); double y_117431 = (3.4 * (1.0 - num(u_117428)));
(void)({ const Value t286509 = get(c2_117423, NM(124), SITE(193341)); ({ const Value t286510[] = {({ const Value t286511 = c2_117423; ({ const Value t286512[] = {a2_117430}; invoke(t286511, NM(481), SITE(193342), t286512, uint32_t(1)); }); }), Value(({ Value t286513 = get(V5_117425, NM(8), SITE(193343)); (num(t286513) - (y_117431 * num(get(V5_117425, NM(152), SITE(193344))))); })), Value(function(w21487, "", 1, {r4_117429, c2_117423, Value(reinterpret_cast<uint64_t>(n3_117427), 0)}, 2))}; invoke(t286509, NM(81), SITE(193345), t286510, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 180639
Value w21545(const Call& c) { (void)c;   const double o_117583 = num(c.fn->held_()[0]);  Value p_117585 = c[0]; 
(void)({ const Value t287008 = p_117585; ({ const Value t287009[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(6352)}; invoke(t287008, NM(61), SITE(193639), t287009, uint32_t(5)); }); });
(void)({ const Value t287010 = p_117585; ({ const Value t287011[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_117583 > 0.5) ? TX(17066) : TX(4536)), Value(0.0)}; invoke(t287010, NM(61), SITE(193640), t287011, uint32_t(6)); }); });
if ((o_117583 > 0.3)) {
{
(void)({ const Value t287012 = p_117585; ({ const Value t287013[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_117583)), Value(0.5)}; invoke(t287012, NM(470), SITE(193641), t287013, uint32_t(6)); }); });
(void)({ const Value t287014 = p_117585; ({ const Value t287015[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_117583)), Value(1.2)}; invoke(t287014, NM(470), SITE(193642), t287015, uint32_t(6)); }); });
}
}
return undefined;
}
// function 180990
Value w21626(const Call& c) { (void)c;      
return Value(1.0);
}
// function 183099
Value w21819(const Call& c) { (void)c;   const double a2_118288 = num(c.fn->held_()[0]);  Value p_118300 = c[0]; 
return ({ const Value t288742 = p_118300; ({ const Value t288743[] = {Value((a2_118288 - 0.7)), Value(0.0), Value(function(w21820, "", 1, {}, 2))}; invoke(t288742, NM(638), SITE(194784), t288743, uint32_t(3)); }); });
}
// function 183116
Value w21830(const Call& c) { (void)c;   const Value x_118318 = c.fn->held_()[0]; const Value t_118315 = c.fn->held_()[1]; const bool sit2_118319 = truthy(c.fn->held_()[2]); const Value u_118317 = c.fn->held_()[3]; const bool back6_118316 = truthy(c.fn->held_()[4]);  Value p_118320 = c[0]; 
return ({ const Value t288780 = p_118320; ({ const Value t288781[] = {x_118318, Value(0.0), Value(function(w21831, "", 1, {t_118315, Value(sit2_118319), u_118317}, 2)), Value(0.0), Value((back6_118316 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t288780, NM(638), SITE(194815), t288781, uint32_t(6)); }); });
}
// at 183200
Value w21857(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118392 = c.fn->held_()[0]; const Value x_118391 = c.fn->held_()[1]; const Value G23_118390 = c.fn->held_()[2]; const Value t0_118393 = c.fn->held_()[3];  Value t_118394 = c[0]; 
Value m3_118395 = ({ const Value t288958 = w_118392; ({ const Value t288959[] = {t_118394}; invoke(t288958, NM(81), SITE(194971), t288959, uint32_t(1)); }); });
if (equal(get(m3_118395, NM(361), SITE(194972)), TX(1141))) {
(void)({ double t288961 = (num(x_118391) - 0.42); f6116(m3_118395, Value(t288961), Value(({ double t288960 = Jmin(1.25, (num(get(G23_118390, NM(227), SITE(194973))) * 0.72)); (t288960 + (0.06 * std::sin((num(t_118394) * 5.0)))); })), undefined); });
}
return made(SHAPE(2949), {m3_118395, (truthy(({ const Value t288962[] = {t_118394, add(t0_118393, Value(3.2)), add(t0_118393, Value(4.0))}; call(G.on10_6310, undefined, t288962, uint32_t(3)); })) ? listed({Value(function(w21858, "", 1, {t_118394, t0_118393, x_118391, G23_118390}, 2))}) : Value(array()))});
}
// quiet3 183726
Value w21959(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t289710[] = {G.soon_6332}; call(global(NM(1335), SITE(195600)), undefined, t289710, uint32_t(1)); });
(void)(G.until_6331 = Value(0.0));
(void)({ const Value t289711 = G.voice2_6330; invoke(t289711, NM(1159), SITE(195601), nullptr, uint32_t(0)); });
return undefined;
}
// fire4 184281
Value w22027(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_118850 = c[0]; Value a2_118851 = c[1]; Value b_118852 = c[2]; 
for (Walk t290508(get(o_118850, NM(210), SITE(196389))); t290508.next();) { Value l_118853 = t290508.now();
if ((less(element(l_118853, 0.0), a2_118851, 1) && less(element(l_118853, 0.0), b_118852, 2))) {
(void)({ const Value t290509 = self; ({ const Value t290510[] = {element(l_118853, 1.0), element(l_118853, 2.0)}; invoke(t290509, NM(49), SITE(196390), t290510, uint32_t(2)); }); });
}
}
return undefined;
}
// function 184577
Value w22079(const Call& c) { (void)c;   const Value G23_118961 = c.fn->held_()[0]; const double up6_118969 = num(c.fn->held_()[1]);  Value p2_119013 = c[0]; 
for (Walk t291181(get(G23_118961, NM(1851), SITE(197036))); t291181.next();) { Value m3_119014 = t291181.now();
(void)({ const Value t291182 = p2_119013; ({ const Value t291183[] = {m3_119014, Value(0.0), Value(function(w22080, "", 1, {Value(up6_118969), G23_118961}, 2))}; invoke(t291182, NM(638), SITE(197037), t291183, uint32_t(3)); }); });
}
return undefined;
}
// function 184729
Value w22104(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119116 = c[0]; 
(void)({ const Value t291384[] = {p2_119116}; call(G.brick_2488, undefined, t291384, uint32_t(1)); });
(void)({ const Value t291385 = p2_119116; ({ const Value t291386[] = {Value(0.04), Value(0.065), Value(function(w22105, "", 1, {}, 2))}; invoke(t291385, NM(638), SITE(197281), t291386, uint32_t(3)); }); });
return undefined;
}
// function 185252
Value w22210(const Call& c) { (void)c;   const Value d_119353 = c.fn->held_()[0];  Value c2_119354 = c[0]; 
return f6696(c2_119354, d_119353);
}
// function 186074
Value w22324(const Call& c) { (void)c;   const Value t_119739 = c.fn->held_()[0]; const Value ex_119743 = c.fn->held_()[1]; const Value p_119736 = c.fn->held_()[2];  const Value t292945 = listOf(c[0]); Value b_119769 = element(t292945, 0.0); Value d_119770 = element(t292945, 1.0); Value i_119771 = c[1]; 
{ double n3_119772 = 0.0;
for (; (n3_119772 < 7.0); (n3_119772 = (n3_119772 + 1.0))) {
(void)({ Value t292949 = ({ Value t292947 = add(b_119769, Value(0.12)); add(t292947, Value(((n3_119772 * num(d_119770)) / 7.0))); }); double t292950 = ({ double t292948 = n3_119772; (t292948 + (num(i_119771) * 9.0)); }); f22322(t292949, t292950, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_119739, ex_119743, p_119736); });
} }
return undefined;
}
// lamps 186164
Value w22343(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119834 = c[0]; 
Value l_119835 = ({ const Value t293091 = G.lot3_6461; ({ const Value t293092[] = {c2_119834}; invoke(t293091, NM(1032), SITE(198489), t293092, uint32_t(1)); }); }); Value P15_119836 = ({ const Value t293093 = G.lot3_6461; ({ const Value t293094[] = {l_119835}; invoke(t293093, NM(1098), SITE(198490), t293094, uint32_t(1)); }); }); Value X_119837 = ({ const Value t293095 = G.lot3_6461; ({ const Value t293096[] = {l_119835}; invoke(t293095, NM(626), SITE(198491), t293096, uint32_t(1)); }); }); Value G23_119838 = ({ const Value t293097 = G.lot3_6461; ({ const Value t293098[] = {c2_119834}; invoke(t293097, NM(66), SITE(198492), t293098, uint32_t(1)); }); });
return ({ Arr* t293099 = array(2); spread(t293099, ({ const Value t293100 = P15_119836; ({ const Value t293101[] = {Value(function(w22344, "", 2, {c2_119834}, 2))}; invoke(t293100, NM(206), SITE(198493), t293101, uint32_t(1)); }); })); t293099->push(listed({X_119837, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G23_119838)))})); Value{t293099}; });
}
// over 186378
Value w22368(const Call& c) { Globals& G = *now_; (void)c;     Value p_119947 = c[0]; Value c2_119948 = c[1]; 
(void)({ const Value t293458 = ({ Arr* t293457 = array(1); spread(t293457, TX(17588)); Value{t293457}; }); ({ const Value t293459[] = {Value(function(w22369, "", 2, {c2_119948, p_119947}, 2))}; invoke(t293458, NM(21), SITE(198725), t293459, uint32_t(1)); }); });
Value G23_119949 = ({ const Value t293460 = G.bank6_6470; ({ const Value t293461[] = {c2_119948}; invoke(t293460, NM(292), SITE(198726), t293461, uint32_t(1)); }); });
if (less(G23_119949, Value(0.01), 1)) {
(void)({ const Value t293462 = p_119947; ({ const Value t293463[] = {Value((0.5 * num(G23_119949))), Value(function(w22371, "", 1, {}, 2))}; invoke(t293462, NM(1200), SITE(198727), t293463, uint32_t(2)); }); });
}
for (Walk t293464(listed({Value((-5.25)), Value(4.98)})); t293464.next();) { Value a2_119958 = t293464.now();
{
(void)({ const Value t293465 = p_119947; ({ const Value t293466[] = {listed({listed({Value((num(a2_119958) - 0.2)), Value(3.95)}), listed({Value((num(a2_119958) - 0.14)), Value(4.36)}), listed({add(a2_119958, Value(0.14)), Value(4.36)}), listed({add(a2_119958, Value(0.2)), Value(3.95)})}), TX(17589), Value(0.0)}; invoke(t293465, NM(124), SITE(198728), t293466, uint32_t(3)); }); });
(void)({ const Value t293467 = p_119947; ({ const Value t293468[] = {a2_119958, Value(4.15), Value(1.3), G.WARM27_6429, Value(0.5)}; invoke(t293467, NM(470), SITE(198729), t293468, uint32_t(5)); }); });
}
}
Value w_119950 = (({ Value t293471 = get(c2_119948, NM(174), SITE(198731)); less(t293471, Value(G.COME_6463), 1); }) ? ({ const Value t293469 = G.bank6_6470; ({ const Value t293470[] = {c2_119948}; invoke(t293469, NM(762), SITE(198730), t293470, uint32_t(1)); }); }) : null);
if (truthy(({ Value t293473; t293473 = ({ const Value t293474 = w_119950; if (t293474.none()) goto L293472; get(t293474, NM(446), SITE(198732)); }); L293472: t293473; }))) {
(void)({ const Value t293475 = p_119947; ({ const Value t293476[] = {get(w_119950, NM(481), SITE(198733)), Value((-0.42)), Value(function(w22372, "", 1, {}, 2))}; invoke(t293475, NM(638), SITE(198734), t293476, uint32_t(3)); }); });
}
return undefined;
}
// frame 186630
Value w22404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_120017 = c[0]; 
if (truthy(({ const Value t293752 = ({ const bool t293747 = !truthy(get(get(self, NM(488), SITE(198976)), NM(2017), SITE(198977))); t293747 ? Value(t293747) : get(global(NM(5), SITE(198978)), NM(1167), SITE(198979)); }); truthy(t293752) ? t293752 : ({ Value t293749; t293749 = ({ const Value t293750 = get(self, NM(3871), SITE(198980)); const Value t293751 = get(t293750, NM(3170), SITE(198981)); if (t293751.none()) goto L293748; call(t293751, t293750, nullptr, uint32_t(0)); }); L293748: t293749; }); }))) {
return undefined;
}
Value w_120018 = get(get(self, NM(186), SITE(198982)), NM(3860), SITE(198983)); Value h4_120019 = get(get(self, NM(186), SITE(198984)), NM(3902), SITE(198985));
if (((!truthy(w_120018) || !truthy(h4_120019)) || !truthy(get(self, NM(473), SITE(198986))))) {
return undefined;
}
if (((!equal(w_120018, get(self, NM(4), SITE(198987))) || !equal(h4_120019, get(self, NM(140), SITE(198988)))) || ({ Value t293753 = get(self, NM(2825), SITE(198989)); !equal(t293753, global(NM(422), SITE(198990))); }))) {
{
(void)({ const Value t293754 = self; ({ const Value t293755[] = {w_120018, h4_120019}; invoke(t293754, NM(4298), SITE(198991), t293755, uint32_t(2)); }); });
(void)({ const bool t293756 = true; set(self, NM(1398), Value(t293756), SITE(198992)); t293756; });
}
}
if (({ Value t293761 = get(self, NM(112), SITE(198993)); !equal(t293761, Value(!!truthy(({ Value t293758; t293758 = get(({ const Value t293759 = get(self, NM(3871), SITE(198994)); const Value t293760 = get(t293759, NM(4456), SITE(198995)); if (t293760.none()) goto L293757; call(t293760, t293759, nullptr, uint32_t(0)); }), NM(112), SITE(198996)); L293757: t293758; })))); })) {
(void)({ const Value t293762 = self; invoke(t293762, NM(2184), SITE(198997), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(757), SITE(198998)))) {
{
if (truthy(({ const Value t293765 = get(self, NM(220), SITE(198999)); !truthy(t293765) ? t293765 : Value(({ Value t293764 = get(self, NM(174), SITE(199000)); less(t293764, ({ Value t293763 = G.END_6486; element(t293763, get(self, NM(220), SITE(199001))); }), 0); })); }))) {
(void)({ const Value t293766 = self; invoke(t293766, NM(1764), SITE(199002), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(2149), SITE(199003)))) {
(void)({ const Value t293767 = self; invoke(t293767, NM(2001), SITE(199004), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1398), SITE(199005)))) {
return undefined;
}
(void)({ const bool t293768 = false; set(self, NM(1398), Value(t293768), SITE(199006)); t293768; });
(void)({ const Value t293769 = self; invoke(t293769, NM(2245), SITE(199007), nullptr, uint32_t(0)); });
(void)({ const Value t293770 = self; invoke(t293770, NM(451), SITE(199008), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t293772 = self; Value t293771 = get(t293772, NM(542), SITE(199009)); if (!truthy(t293771)) { t293771 = ({ Value t293774; t293774 = ({ const Value t293775 = get(self, NM(3871), SITE(199011)); const Value t293776 = get(t293775, NM(4457), SITE(199012)); if (t293776.none()) goto L293773; ({ const Value t293777[] = {TX(12055), Value((-45.0))}; call(t293776, t293775, t293777, uint32_t(2)); }); }); L293773: t293774; }); set(t293772, NM(542), t293771, SITE(199010)); } t293771; });
(void)({ Value t293779; t293779 = ({ const Value t293780 = get(get(self, NM(3871), SITE(199013)), NM(1122), SITE(199014)); if (t293780.none()) goto L293778; ({ const Value t293781[] = {TX(3123), G.HEARD_6492}; invoke(t293780, NM(137), SITE(199015), t293781, uint32_t(2)); }); }); L293778: t293779; });
(void)({ Value t293783; t293783 = ({ const Value t293784 = get(get(self, NM(3871), SITE(199016)), NM(1122), SITE(199017)); if (t293784.none()) goto L293782; ({ const Value t293785[] = {Value(array())}; invoke(t293784, NM(1315), SITE(199018), t293785, uint32_t(1)); }); }); L293782: t293783; });
Value wait_120020 = ({ const Value t293787 = add(({ const Value t293786 = get(self, NM(1079), SITE(199019)); truthy(t293786) ? t293786 : Value(0.0); }), dt_120017); set(self, NM(1079), t293787, SITE(199020)); t293787; });
if (less(wait_120020, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t293788 = 0.0; set(self, NM(1079), Value(t293788), SITE(199021)); t293788; });
(void)({ const Value t293789 = self; ({ const Value t293790[] = {Value(Jmin(num(wait_120020), 0.1))}; invoke(t293789, NM(655), SITE(199022), t293790, uint32_t(1)); }); });
(void)({ const Value t293791 = self; invoke(t293791, NM(451), SITE(199023), nullptr, uint32_t(0)); });
return undefined;
}
// veil 186968
Value w22427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_120178 = c[0]; Value V5_120179 = c[1]; 
double a2_120180 = (1.0 - std::fabs(((num(m3_120178) * 2.0) - 1.0)));
(void)({ Value t294264 = get(self, NM(7), SITE(199514)); ({ const Value t294263 = glue({TX(17631), ({ const Value t294261 = Value(a2_120180); ({ const Value t294262[] = {Value(3.0)}; invoke(t294261, NM(437), SITE(199513), t294262, uint32_t(1)); }); }), TX(22)}); set(t294264, NM(27), t294263, SITE(199515)); t294263; }); });
(void)({ const Value t294265 = get(self, NM(7), SITE(199516)); ({ const Value t294266[] = {get(V5_120179, NM(7), SITE(199517)), get(V5_120179, NM(8), SITE(199518)), get(V5_120179, NM(4), SITE(199519)), get(V5_120179, NM(140), SITE(199520))}; invoke(t294265, NM(46), SITE(199521), t294266, uint32_t(4)); }); });
return undefined;
}
// function 188354
Value w22625(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121059 = c[0]; 
(void)({ const Value t296276 = p2_121059; ({ const Value t296277[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(16761), G.INK21_6549, Value(0.02)}; invoke(t296276, NM(61), SITE(200875), t296277, uint32_t(7)); }); });
(void)({ const Value t296278 = p2_121059; ({ const Value t296279[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(17856)}; invoke(t296278, NM(124), SITE(200876), t296279, uint32_t(2)); }); });
{ double i_121060 = 0.0;
for (; (i_121060 < 12.0); (i_121060 = (i_121060 + 1.0))) {
(void)({ const Value t296281 = p2_121059; ({ const Value t296282[] = {Value(((-0.15) + (Jmod(i_121060, 4.0) * 0.075))), Value((0.14 + (double(i32((i_121060 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_121060 > 7.0) ? TX(17415) : TX(1842)), Value(0.0)}; invoke(t296281, NM(61), SITE(200877), t296282, uint32_t(6)); }); });
} }
(void)({ const Value t296283 = p2_121059; ({ const Value t296284[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(12176), G.INK21_6549, Value(0.01)}; invoke(t296283, NM(61), SITE(200878), t296284, uint32_t(7)); }); });
(void)({ const Value t296285 = p2_121059; ({ const Value t296286[] = {TX(17857), Value(0.07), Value(0.325), Value(0.07), TX(17858), TX(9), Value(600.0)}; invoke(t296285, NM(174), SITE(200879), t296286, uint32_t(7)); }); });
return undefined;
}
// oil 188969
Value w22719(const Call& c) { (void)c;     Value q2_121332 = c[0]; 
return made(SHAPE(3090), {Value(10.2), Value(8.6), listed({TX(3336), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4683), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(1441), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4825), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4705), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w22720, "live", 2, {q2_121332}, 2))});
}
// back 189164
Value w22754(const Call& c) { Globals& G = *now_; (void)c;     Value p_121409 = c[0]; Value w_121410 = c[1]; Value h4_121411 = c[2]; 
(void)({ const Value t297251[] = {p_121409, w_121410, h4_121411, TX(17983), TX(17984)}; call(G.night10_6568, undefined, t297251, uint32_t(5)); });
{ double i_121412 = 0.0;
for (; (i_121412 < 9.0); (i_121412 = (i_121412 + 1.0))) {
(void)({ const Value t297253 = p_121409; ({ const Value t297254[] = {listed({listed({Value(((i_121412 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_121412 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t297255[] = {Value(i_121412), Value(3.0)}; call(G.hash_268, undefined, t297255, uint32_t(2)); })))))}), listed({Value(((i_121412 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_121412, 2.0)) ? TX(17985) : TX(17986)), Value(0.0)}; invoke(t297253, NM(124), SITE(201271), t297254, uint32_t(3)); }); });
} }
(void)({ const Value t297256 = p_121409; ({ const Value t297257[] = {Value((-0.1)), Value(0.3), add(w_121410, Value(0.2)), Value(0.16), TX(17987), Value(0.0)}; invoke(t297256, NM(61), SITE(201272), t297257, uint32_t(6)); }); });
(void)({ const Value t297258[] = {p_121409, w_121410, TX(17988), Value(0.3)}; call(G.tarmac2_6570, undefined, t297258, uint32_t(4)); });
{ double a2_121413 = 0.2;
for (; less(Value(a2_121413), w_121410, 0); (void)(a2_121413 = (a2_121413 + 1.6))) {
(void)({ const Value t297260 = p_121409; ({ const Value t297261[] = {Value(a2_121413), Value(0.1), Value(0.8), Value(0.035), TX(17989), Value(0.0)}; invoke(t297260, NM(61), SITE(201273), t297261, uint32_t(6)); }); });
} }
for (Walk t297262(listed({Value(0.55), Value((-0.55))})); t297262.next();) { Value r4_121414 = t297262.now();
(void)({ const Value t297263 = p_121409; ({ const Value t297264[] = {Value(5.9), Value((-0.1)), Value(function(w22755, "", 1, {}, 2)), Value((num(r4_121414) * 0.5)), Value(1.2), Value(0.9)}; invoke(t297263, NM(638), SITE(201274), t297264, uint32_t(6)); }); });
}
return undefined;
}
// live 189300
Value w22776(const Call& c) { Globals& G = *now_; (void)c;     Value p_121477 = c[0]; Value t_121478 = c[1]; 
for (Walk t297466(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t297466.next();) { const Value t297467 = listOf(t297466.now()); Value a2_121481 = element(t297467, 0.0); Value d_121482 = element(t297467, 1.0);
{
(void)({ const Value t297468 = p_121477; ({ const Value t297469[] = {Value(((num(a2_121481) - (num(d_121482) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(18025)}; invoke(t297468, NM(61), SITE(201337), t297469, uint32_t(5)); }); });
(void)({ const Value t297470 = p_121477; ({ const Value t297471[] = {Value(({ double t297472 = (num(a2_121481) - (num(d_121482) * 0.2)); Jmin(t297472, num(add(a2_121481, Value((num(d_121482) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(17859)}; invoke(t297470, NM(61), SITE(201338), t297471, uint32_t(5)); }); });
}
}
(void)({ const Value t297473[] = {p_121477, Value(1.2), TX(3155), made(SHAPE(3091), {t_121478, TX(1466), TX(1077), TX(1943)})}; call(G.man2_6559, undefined, t297473, uint32_t(4)); });
Value u_121479 = (less(t_121478, Value(4.4), 0) ? ({ const Value t297474[] = {t_121478, Value(2.2), Value(4.3)}; call(G.st5_6506, undefined, t297474, uint32_t(3)); }) : Value((1.0 - num(({ const Value t297475[] = {t_121478, Value(5.2), Value(6.7)}; call(G.st5_6506, undefined, t297475, uint32_t(3)); }))))); Value X_121480 = ({ const Value t297476[] = {Value(3.36), Value(2.35), u_121479}; call(G.mix37_6551, undefined, t297476, uint32_t(3)); });
(void)({ const Value t297477[] = {p_121477, Value(4.2), TX(3071), ({ Obj* t297478 = object(4); t297478->put(NM(174), t_121478); t297478->put(NM(370), Value((-1.0))); t297478->put(NM(361), TX(1467)); copyInto(t297478, ((less(t_121478, Value(1.8), 1) && less(t_121478, Value(7.0), 0)) ? made(SHAPE(1041), {made(SHAPE(1712), {Value(0.47), Value((0.12 + (0.3 * num(u_121479)))), listed({Value(({ double t297480 = ((4.2 - num(X_121480)) - 0.16); (t297480 - (0.52 * num(({ const Value t297479[] = {Value((0.12 + (0.3 * num(u_121479))))}; call(G.sin10_6554, undefined, t297479, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t297481[] = {Value((0.12 + (0.3 * num(u_121479))))}; call(G.cos9_6555, undefined, t297481, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_121478, Value(7.0), 3) ? made(SHAPE(1041), {made(SHAPE(1712), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t297478}; })}; call(G.man2_6559, undefined, t297477, uint32_t(4)); });
(void)({ const Value t297482 = p_121477; ({ const Value t297483[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4917), G.INK21_6549, Value(0.01)}; invoke(t297482, NM(61), SITE(201339), t297483, uint32_t(7)); }); });
for (Walk t297484(listed({Value(1.85), Value(3.6)})); t297484.next();) { Value a2_121483 = t297484.now();
(void)({ const Value t297485 = p_121477; ({ const Value t297486[] = {a2_121483, Value(0.3), Value(0.06), Value(0.4), TX(17859)}; invoke(t297485, NM(61), SITE(201340), t297486, uint32_t(5)); }); });
}
(void)({ const Value t297487 = p_121477; ({ const Value t297488[] = {Value(2.05), Value(0.75), Value(function(w22777, "", 1, {}, 2))}; invoke(t297487, NM(638), SITE(201341), t297488, uint32_t(3)); }); });
(void)({ const Value t297489 = p_121477; ({ const Value t297490[] = {Value(2.62), Value(0.75), Value(function(w22778, "", 1, {}, 2))}; invoke(t297489, NM(638), SITE(201342), t297490, uint32_t(3)); }); });
(void)({ const Value t297491 = p_121477; ({ const Value t297492[] = {Value(3.55), Value(0.75), Value(function(w22779, "", 1, {}, 2))}; invoke(t297491, NM(638), SITE(201343), t297492, uint32_t(3)); }); });
(void)({ const Value t297493 = p_121477; ({ const Value t297494[] = {X_121480, Value(0.75), Value(function(w22780, "", 1, {t_121478}, 2))}; invoke(t297493, NM(638), SITE(201344), t297494, uint32_t(3)); }); });
if (less(t_121478, Value(6.75), 1)) {
(void)({ const Value t297495 = p_121477; ({ const Value t297496[] = {Value(3.2), Value(0.75), Value(function(w22781, "", 1, {}, 2))}; invoke(t297495, NM(638), SITE(201345), t297496, uint32_t(3)); }); });
}
return undefined;
}
// under11 190161
Value w22889(const Call& c) { Globals& G = *now_; (void)c;     Value p_121876 = c[0]; Value q2_121877 = c[1]; Value i_121878 = c[2]; 
Value c2_121879 = ({ const Value t298379[] = {q2_121877, made(SHAPE(1222), {i_121878}), get(p_121876, NM(152), SITE(201817))}; call(G.sheeted_6584, undefined, t298379, uint32_t(3)); });
(void)({ const Value t298380 = p_121876; ({ const Value t298381[] = {Value(0.0), Value((num(({ const Value t298382[] = {made(SHAPE(1222), {i_121878})}; call(G.long3_6561, undefined, t298382, uint32_t(1)); })) * 0.52)), Value(0.5), Value(0.06)}; invoke(t298380, NM(239), SITE(201818), t298381, uint32_t(4)); }); });
(void)({ const Value t298383 = get(p_121876, NM(7), SITE(201819)); invoke(t298383, NM(35), SITE(201820), nullptr, uint32_t(0)); });
(void)({ const Value t298384 = get(p_121876, NM(7), SITE(201821)); ({ const Value t298385[] = {Value((1.0 / num(get(p_121876, NM(152), SITE(201822))))), Value(((-1.0) / num(get(p_121876, NM(152), SITE(201823)))))}; invoke(t298384, NM(188), SITE(201824), t298385, uint32_t(2)); }); });
(void)({ const Value t298386 = get(p_121876, NM(7), SITE(201825)); ({ const Value t298387[] = {c2_121879, Value(((-num(get(c2_121879, NM(29), SITE(201826)))) / 2.0)), Value(({ double t298388 = (-num(get(c2_121879, NM(42), SITE(201827)))); (t298388 + (0.06 * num(get(p_121876, NM(152), SITE(201828))))); }))}; invoke(t298386, NM(47), SITE(201829), t298387, uint32_t(3)); }); });
(void)({ const Value t298389 = get(p_121876, NM(7), SITE(201830)); invoke(t298389, NM(40), SITE(201831), nullptr, uint32_t(0)); });
return undefined;
}
// function 190179
Value w22893(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121884 = c.fn->held_()[0]; const Value i_121886 = c.fn->held_()[1];  Value p2_121891 = c[0]; 
return ({ const Value t298409[] = {p2_121891, q2_121884, i_121886}; call(G.under11_6638, undefined, t298409, uint32_t(3)); });
}
// strip3 190208
Value w22898(const Call& c) { Globals& G = *now_; (void)c;     Value p_121905 = c[0]; Value w_121906 = c[1]; Value h4_121907 = c[2]; Value t298436 = c[3]; if (t298436.undef()) t298436 = Value(object()); Value o_121908 = t298436; 
(void)({ Arr* t298437 = array(4); t298437->push(p_121905); t298437->push(w_121906); t298437->push(h4_121907); spread(t298437, ({ const Value t298438 = get(o_121908, NM(544), SITE(201863)); truthy(t298438) ? t298438 : listed({TX(18176), TX(18177)}); })); const Value t298437r = call(G.night10_6568, undefined, t298437->a, uint32_t(t298437->n)); keep(t298437); t298437r; });
if (truthy(get(o_121908, NM(2525), SITE(201864)))) {
(void)({ const Value t298439[] = {p_121905, w_121906, h4_121907, Value(1.6)}; call(G.stars_6616, undefined, t298439, uint32_t(4)); });
}
if (truthy(get(o_121908, NM(551), SITE(201865)))) {
{
(void)({ const Value t298440[] = {p_121905, Value(1.4), Value(2.9), Value(1.2)}; call(G.cloud_6615, undefined, t298440, uint32_t(4)); });
(void)({ const Value t298441[] = {p_121905, Value(4.6), Value(3.3), Value(1.5), Value(0.4)}; call(G.cloud_6615, undefined, t298441, uint32_t(5)); });
}
}
(void)({ Arr* t298442 = array(4); t298442->push(p_121905); t298442->push(w_121906); t298442->push(Value(0.72)); spread(t298442, ({ const Value t298443 = get(o_121908, NM(2528), SITE(201866)); truthy(t298443) ? t298443 : Value(array()); })); const Value t298442r = call(G.hills4_6613, undefined, t298442->a, uint32_t(t298442->n)); keep(t298442); t298442r; });
(void)({ const Value t298444[] = {p_121905, w_121906, Value(0.62), get(o_121908, NM(475), SITE(201867))}; call(G.trees2_6614, undefined, t298444, uint32_t(4)); });
(void)({ const Value t298445 = p_121905; ({ const Value t298446[] = {Value((-0.1)), Value(0.3), add(w_121906, Value(0.2)), Value(0.36), ({ const Value t298447 = get(o_121908, NM(57), SITE(201868)); truthy(t298447) ? t298447 : TX(17838); }), Value(0.0)}; invoke(t298445, NM(61), SITE(201869), t298446, uint32_t(6)); }); });
if (({ Value t298448 = get(o_121908, NM(2526), SITE(201870)); !equal(t298448, ({ 0.0; undefined; })); })) {
(void)({ const Value t298449[] = {p_121905, get(o_121908, NM(2526), SITE(201871)), Value(0.55), ({ const Value t298450 = get(o_121908, NM(2527), SITE(201872)); truthy(t298450) ? t298450 : Value(0.3); }), made(SHAPE(3131), {get(o_121908, NM(66), SITE(201873)), get(o_121908, NM(507), SITE(201874))})}; call(G.tower5_6624, undefined, t298449, uint32_t(5)); });
}
(void)({ const Value t298451[] = {p_121905, w_121906, ({ const Value t298452 = get(o_121908, NM(670), SITE(201875)); truthy(t298452) ? t298452 : TX(18178); }), Value(0.42)}; call(G.tarmac2_6570, undefined, t298451, uint32_t(4)); });
(void)({ const Value t298453 = p_121905; ({ const Value t298454[] = {Value((-0.1)), Value(0.4), add(w_121906, Value(0.2)), Value(0.03), TX(18179), Value(0.0)}; invoke(t298453, NM(61), SITE(201876), t298454, uint32_t(6)); }); });
return undefined;
}
// fridge 190349
Value w22921(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298607[] = {Value(0.82), Value(0.04), Value(function(w22922, "", 4, {}, 2)), made(SHAPE(3138), {listed({listed({Value(0.3), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.14)})}), listed({listed({Value(0.6), TX(4714), Value((-16.0)), Value(0.5)})})})}; call(G.FLAT3_6647, undefined, t298607, uint32_t(4)); });
}
// live 190632
Value w22972(const Call& c) { Globals& G = *now_; (void)c;     Value p_122067 = c[0]; Value t_122068 = c[1]; Value q2_122069 = c[2]; 
(void)({ const Value t299039 = q2_122069; ({ const Value t299040[] = {p_122067, t_122068, TX(15120), Value(0.72), made(SHAPE(3153), {Value(1.0), TX(1466), TX(1077)}), Value((-0.02))}; invoke(t299039, NM(2205), SITE(202125), t299040, uint32_t(6)); }); });
(void)({ const Value t299041 = q2_122069; ({ const Value t299042[] = {p_122067, t_122068, TX(15116), Value(2.68), made(SHAPE(3154), {Value((-1.0)), Value(1.0), TX(1323)})}; invoke(t299041, NM(2205), SITE(202126), t299042, uint32_t(5)); }); });
(void)({ const Value t299043[] = {p_122067, t_122068, Value(1.88), Value(0.88), Value(2.0)}; call(G.steam3_6567, undefined, t299043, uint32_t(5)); });
(void)({ const Value t299044[] = {p_122067, t_122068, Value(3.98), Value(1.02), Value(3.0)}; call(G.steam3_6567, undefined, t299044, uint32_t(5)); });
return undefined;
}
// wetpits 190715
Value w22985(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(5.4), Value(0.5), listed({Value(92.0), Value(100.0), Value(128.0)}), listed({listed({Value(1.4), Value(1.9), Value(2.2), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.6)}), listed({Value(4.6), Value(1.0), Value(2.0), Value(1.4), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.22)})}), listed({listed({Value(0.0), TX(12055), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1967), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w22986, "back", 3, {}, 2)), Value(function(w22987, "live", 3, {}, 2)), Value(function(w22988, "over", 1, {}, 2))});
}
// speck2 191207
Value w23059(const Call& c) { Globals& G = *now_; (void)c;     Value p_122294 = c[0]; Value w_122295 = c[1]; Value h4_122296 = c[2]; Value base11_122297 = c[3]; 
(void)({ const Value t299717 = p_122294; ({ const Value t299718[] = {Value((-0.1)), Value((-0.2)), add(w_122295, Value(0.2)), add(h4_122296, Value(0.4)), base11_122297, Value(0.0)}; invoke(t299717, NM(61), SITE(202423), t299718, uint32_t(6)); }); });
{ double i_122298 = 0.0;
for (; (i_122298 < 420.0); (i_122298 = (i_122298 + 1.0))) {
(void)({ const Value t299720 = p_122294; ({ const Value t299721[] = {Value((num(({ const Value t299722[] = {Value(1.0), Value(i_122298)}; call(G.hash_268, undefined, t299722, uint32_t(2)); })) * num(w_122295))), Value((num(({ const Value t299723[] = {Value(2.0), Value(i_122298)}; call(G.hash_268, undefined, t299723, uint32_t(2)); })) * num(h4_122296))), Value((0.006 * num(w_122295))), Value((0.004 * num(w_122295))), (truthy(Jmod(i_122298, 2.0)) ? TX(18221) : TX(18395)), Value(0.0)}; invoke(t299720, NM(61), SITE(202424), t299721, uint32_t(6)); }); });
} }
return undefined;
}
// finger 191387
Value w23102(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122436 = c[0]; 
return ({ const Value t300030[] = {Value(0.78), Value(0.0), Value(function(w23103, "", 3, {}, 2)), made(SHAPE(3184), {listed({Value(214.0), Value(214.0), Value(216.0)}), listed({listed({Value(0.5), TX(4247), Value((-8.0)), Value(0.5)}), listed({Value(1.4), TX(4722), Value((-16.0)), Value(0.5)})}), Value(function(w23104, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t300030, uint32_t(4)); });
}
// function 191397
Value w23105(const Call& c) { Globals& G = *now_; (void)c;   const double x_122447 = num(c.fn->held_()[0]); const double y_122445 = num(c.fn->held_()[1]);  Value p2_122448 = c[0]; 
return f6786(p2_122448, TX(928), Value(x_122447), Value((y_122445 - 0.03)), Value(0.02), 1.05, get(G.CUFF_6657, NM(2232), SITE(202581)));
}
// live 191586
Value w23146(const Call& c) { Globals& G = *now_; (void)c;     Value p_122579 = c[0]; Value t_122580 = c[1]; Value q3_122581 = c[2]; 
bool old3_122582 = equal(get(q3_122581, NM(91), SITE(202725)), TX(15319)); double b_122583 = (num(({ const Value t300387[] = {q3_122581, Value(1.12)}; call(G.pit2_6652, undefined, t300387, uint32_t(2)); })) - 0.1); double need3_122584 = (old3_122582 ? 0.0 : (num(t_122580) * 6.0)); bool look7_122585 = (equal(get(q3_122581, NM(1137), SITE(202726)), TX(14994)) && less(({ const Value t300388[] = {q3_122581, t_122580}; call(G.now3_6654, undefined, t300388, uint32_t(2)); }), Value(5.0), 0));
(void)f6778(p_122579, TX(14929), ((old3_122582 || look7_122585) ? 1.5 : 1.28), Value((b_122583 - 0.02)), 1.0, made(SHAPE(3201), {t_122580, TX(1378), listed({Value(0.18), Value(((-0.3) + (0.012 * num(({ const Value t300389[] = {Value(need3_122584)}; call(G.sin12_6607, undefined, t300389, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.012 * num(({ const Value t300390[] = {Value(need3_122584)}; call(G.cos11_6608, undefined, t300390, uint32_t(1)); })))))}), TX(5017), TX(5017), Value(function(w23147, "what", 2, {}, 2)), ({ const Value t300391 = q3_122581; ({ const Value t300392[] = {TX(14929), t_122580}; invoke(t300391, NM(2515), SITE(202727), t300392, uint32_t(2)); }); }), ((old3_122582 && !truthy(({ const Value t300393 = q3_122581; ({ const Value t300394[] = {TX(14929), t_122580}; invoke(t300393, NM(2515), SITE(202728), t300394, uint32_t(2)); }); }))) ? TX(2) : TX(3003)), Value(((old3_122582 || look7_122585) ? (-1.0) : 1.0))}));
(void)f6778(p_122579, TX(2651), 0.52, Value(b_122583), 1.12, made(SHAPE(3202), {t_122580, TX(1378), listed({Value(0.2), Value((-0.34))}), Value(function(w23148, "what", 2, {}, 2)), ({ const Value t300395 = q3_122581; ({ const Value t300396[] = {TX(2651), t_122580}; invoke(t300395, NM(2515), SITE(202729), t300396, uint32_t(2)); }); }), ((old3_122582 && !truthy(get(q3_122581, NM(1137), SITE(202730)))) ? TX(3003) : TX(2)), (equal(get(q3_122581, NM(1137), SITE(202731)), TX(1323)) ? TX(4958) : (old3_122582 ? TX(4957) : TX(2))), Value((old3_122582 ? 1.0 : 0.0))}));
(void)({ const Value t300397[] = {p_122579, t_122580, Value((0.52 + 0.36)), Value((b_122583 - 0.28)), Value(3.0)}; call(G.steam3_6567, undefined, t300397, uint32_t(5)); });
(void)({ const Value t300398 = p_122579; ({ const Value t300399[] = {Value((-0.1)), Value((-0.1)), Value(2.3), Value((num(get(q3_122581, NM(552), SITE(202732))) * 0.13)), (truthy(get(q3_122581, NM(267), SITE(202733))) ? TX(18517) : TX(18517)), G.INK22_6604, Value(0.0), Value(0.004)}; invoke(t300398, NM(61), SITE(202734), t300399, uint32_t(8)); }); });
(void)({ const Value t300400 = p_122579; ({ const Value t300401[] = {Value((-0.1)), Value(((num(get(q3_122581, NM(552), SITE(202735))) * 0.13) - 0.1)), Value(2.3), Value(0.012), TX(4786), Value(0.0)}; invoke(t300400, NM(61), SITE(202736), t300401, uint32_t(6)); }); });
return undefined;
}
// function 192471
Value w23301(const Call& c) { (void)c;   const Value pad3_123017 = c.fn->held_()[0]; const double x02_123021 = num(c.fn->held_()[1]); const double k_123023 = num(c.fn->held_()[2]); const double y02_123022 = num(c.fn->held_()[3]);  const Value t301668 = listOf(c[0]); Value a2_123026 = element(t301668, 0.0); Value b_123027 = element(t301668, 1.0); 
return listed({add(pad3_123017, Value(((num(a2_123026) - x02_123021) * k_123023))), add(pad3_123017, Value(((num(b_123027) - y02_123022) * k_123023)))});
}
// back 192744
Value w23359(const Call& c) { Globals& G = *now_; (void)c;     Value p_123271 = c[0]; Value w_123272 = c[1]; Value h4_123273 = c[2]; Value o_123274 = c[3]; 
(void)({ const Value t302236 = p_123271; ({ const Value t302237[] = {Value((-0.1)), Value(0.4), add(w_123272, Value(0.2)), Value(0.62), ({ const Value t302238 = p_123271; ({ const Value t302239[] = {Value(0.0), Value(1.02), Value(0.0), Value(0.4), listed({Value(0.0), TX(18788)}), listed({Value(1.0), TX(18789)})}; invoke(t302238, NM(127), SITE(204122), t302239, uint32_t(6)); }); }), Value(0.0)}; invoke(t302236, NM(61), SITE(204123), t302237, uint32_t(6)); }); });
(void)({ const Value t302240[] = {p_123271, w_123272, Value(0.96), Value(0.22), TX(18790), Value(41.0), Value(14.0)}; call(G.ridge8_6717, undefined, t302240, uint32_t(7)); });
(void)({ const Value t302241 = p_123271; ({ const Value t302242[] = {Value((-0.1)), Value(0.4), add(w_123272, Value(0.2)), Value(0.2), TX(18791), Value(0.0)}; invoke(t302241, NM(61), SITE(204124), t302242, uint32_t(6)); }); });
for (Walk t302243(listed({listed({Value((num(w_123272) * 0.36)), Value(1.05)}), listed({Value((num(w_123272) * 0.62)), Value(0.85)}), listed({Value((num(w_123272) * 0.93)), Value(1.25)}), listed({Value(0.45), Value(0.95)})})); t302243.next();) { const Value t302244 = listOf(t302243.now()); Value a2_123275 = element(t302244, 0.0); Value s2_123276 = element(t302244, 1.0);
(void)({ const Value t302245[] = {p_123271, a2_123275, Value(0.48), s2_123276, a2_123275}; call(G.palm6_6722, undefined, t302245, uint32_t(5)); });
}
return undefined;
}
// reveal 193827
Value w23570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123763 = c[0]; 
Value b_123764 = ({ const Value t303807 = ({ Arr* t303804 = array(1); spread(t303804, ({ const Value t303805 = get(self, NM(547), SITE(205430)); ({ const Value t303806[] = {TX(18954)}; invoke(t303805, NM(2590), SITE(205431), t303806, uint32_t(1)); }); })); Value{t303804}; }); ({ const Value t303808[] = {Value(function(w23571, "", 1, {id_123763}, 2))}; invoke(t303807, NM(208), SITE(205432), t303808, uint32_t(1)); }); }); Value p_123765 = ({ const Value t303809 = get(self, NM(547), SITE(205433)); ({ const Value t303810[] = {TX(18898)}; invoke(t303809, NM(2586), SITE(205434), t303810, uint32_t(1)); }); });
if ((!truthy(b_123764) || !truthy(p_123765))) {
return undefined;
}
Value a2_123766 = ({ const Value t303811 = b_123764; invoke(t303811, NM(11), SITE(205435), nullptr, uint32_t(0)); }); Value e_123767 = ({ const Value t303813 = ({ const Value t303812 = get(b_123764, NM(4496), SITE(205436)); truthy(t303812) ? t303812 : b_123764; }); invoke(t303813, NM(11), SITE(205437), nullptr, uint32_t(0)); }); Value q2_123768 = ({ const Value t303814 = p_123765; invoke(t303814, NM(11), SITE(205438), nullptr, uint32_t(0)); }); double by3_123769 = ({ double t303817 = (({ Value t303815 = get(e_123767, NM(2096), SITE(205439)); (num(t303815) - num(get(q2_123768, NM(2096), SITE(205440)))); }) + 12.0); Jmin(t303817, (({ Value t303816 = get(a2_123766, NM(13), SITE(205441)); (num(t303816) - num(get(q2_123768, NM(13), SITE(205442)))); }) - 8.0)); });
if ((by3_123769 > 0.0)) {
(void)({ const Value t303818 = p_123765; ({ const Value t303819[] = {made(SHAPE(3265), {Value(by3_123769), (truthy(({ Value t303821; t303821 = ({ const Value t303822 = get(self, NM(3871), SITE(205443)); const Value t303823 = get(t303822, NM(2584), SITE(205444)); if (t303823.none()) goto L303820; call(t303823, t303822, nullptr, uint32_t(0)); }); L303820: t303821; })) ? TX(14244) : TX(307))})}; invoke(t303818, NM(4497), SITE(205445), t303819, uint32_t(1)); }); });
}
return undefined;
}
// function 193973
Value w23637(const Call& c) { (void)c;     Value q2_123930 = c[0]; 
return element(q2_123930, 0.0);
}
// function 194001
Value w23659(const Call& c) { (void)c;   const Value g_123969 = c.fn->held_()[0];   
return glue({TX(19109), ({ const Value t304440 = ({ const Value t304438 = get(g_123969, NM(100), SITE(206069)); ({ const Value t304439[] = {Value(function(w23660, "", 1, {}, 2))}; invoke(t304438, NM(16), SITE(206070), t304439, uint32_t(1)); }); }); ({ const Value t304441[] = {TX(2)}; invoke(t304440, NM(17), SITE(206071), t304441, uint32_t(1)); }); }), TX(2849)});
}
// ask 194391
static Sleeper g23729(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t304892 = get(global(NM(5), SITE(206507)), NM(1167), SITE(206508)); truthy(t304892) ? t304892 : get(self, NM(2988), SITE(206509)); }))) {
co_return undefined;
}
{ bool t304895 = false; Value t304894; try {
Value r4_124090 = (co_await Wait{({ const Value t304896[] = {TX(6812), made(SHAPE(3280), {TX(6823)})}; call(global(NM(1329), SITE(206510)), undefined, t304896, uint32_t(2)); })});
if (!truthy(get(r4_124090, NM(1336), SITE(206511)))) {
co_return undefined;
}
const Value t304898 = (co_await Wait{({ const Value t304897 = r4_124090; invoke(t304897, NM(1337), SITE(206512), nullptr, uint32_t(0)); })}); needObject(t304898); Value v_124091 = get(t304898, NM(296), SITE(206513));
if (!truthy(v_124091)) {
co_return undefined;
}
if (equal(get(self, NM(296), SITE(206514)), null)) {
(void)({ const Value t304899 = v_124091; set(self, NM(296), t304899, SITE(206515)); t304899; });
} else {
if (!equal(v_124091, get(self, NM(296), SITE(206516)))) {
(void)({ const bool t304900 = true; set(self, NM(2988), Value(t304900), SITE(206517)); t304900; });
}
}
}
 catch (Thrown& t304893) { t304895 = true; t304894 = t304893.v; } if (t304895) { 
} }
co_return undefined;
}
Value w23729(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g23729(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pro 195230
Value w23796(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6875, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S43_6792, NM(1146), SITE(207112)), NM(411), SITE(207113)))));
}
// phase 195659
Value w23872(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305871 = get(get(G.host4_6773, NM(219), SITE(207434)), NM(1913), SITE(207435)); truthy(t305871) ? t305871 : Value(0.0); });
}
// function 195681
Value w23877(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togThree_6995, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6976, undefined, nullptr, uint32_t(0));
return undefined;
}
// sideWant 196049
Value w23921(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6792, NM(233), SITE(207697)), NM(271), SITE(207698));
}
// RUMBLES 196246
Value w24009(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_124461 = ({ const Value t306633 = G.rum_7179; invoke(t306633, NM(918), SITE(208123), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad2_7180, NM(220), SITE(208125))) ? TX(19570) : (truthy(c2_124461) ? TX(19571) : (equal(c2_124461, null) ? TX(19572) : (truthy(get(G.rum_7179, NM(3871), SITE(208124))) ? TX(19573) : TX(19574)))));
}
// function 196291
Value w24028(const Call& c) { Globals& G = *now_; (void)c;     Value e_124488 = c[0]; 
(void)(G.tagged_7075 = null);
Value b_124489 = ({ Value t306781; t306781 = ({ const Value t306782 = get(e_124488, NM(3890), SITE(208245)); const Value t306783 = get(t306782, NM(2614), SITE(208246)); if (t306783.none()) goto L306780; ({ const Value t306784[] = {TX(19233)}; call(t306783, t306782, t306784, uint32_t(1)); }); }); L306780: t306781; });
(void)call(G.untag_7077, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t306785 = b_124489; !truthy(t306785) ? t306785 : Value(!G.passing_6863); }))) {
(void)(G.tagT_7074 = ({ const Value t306786[] = {Value(function(w24029, "", 0, {b_124489, e_124488}, 2)), Value(380.0)}; call(global(NM(223), SITE(208247)), undefined, t306786, uint32_t(2)); }));
}
return undefined;
}
// only 196334
Value w24038(const Call& c) { (void)c;     Value o_124504 = c[0]; Value l_124505 = c[1]; 
return ({ const Value t306828 = global(NM(50), SITE(208276)); ({ const Value t306829[] = {({ const Value t306830 = l_124505; ({ const Value t306831[] = {Value(function(w24039, "", 1, {o_124504}, 2))}; invoke(t306830, NM(16), SITE(208277), t306831, uint32_t(1)); }); })}; invoke(t306828, NM(1388), SITE(208278), t306829, uint32_t(1)); }); });
}
// function 196738
Value w24090(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_7092 = Value(0.0));
if (truthy(({ const Value t307335 = G.sheet9_7017; !truthy(t307335) ? t307335 : Value(!equal(G.sheet9_7017, TX(3249))); }))) {
(void)f6869(G.sheet9_7017, Value(true));
}
return undefined;
}
// function 196755
Value w24092(const Call& c) { Globals& G = *now_; (void)c;     Value e_124562 = c[0]; 
if ((equal(get(get(e_124562, NM(3890), SITE(208681)), NM(80), SITE(208682)), TX(19733)) && !truthy(get(get(e_124562, NM(3890), SITE(208683)), NM(114), SITE(208684))))) {
{
(void)({ Value t307340 = get(e_124562, NM(3890), SITE(208690)); ({ const Value t307339 = (truthy(({ const Value t307337 = regex(TX(14339), ""); ({ const Value t307338[] = {get(get(G.drivers_5160, NM(219), SITE(208687)), NM(91), SITE(208688))}; invoke(t307337, NM(72), SITE(208689), t307338, uint32_t(1)); }); })) ? TX(2) : get(get(G.drivers_5160, NM(219), SITE(208685)), NM(91), SITE(208686))); set(t307340, NM(114), t307339, SITE(208691)); t307339; }); });
(void)({ Value t307342 = get(e_124562, NM(3890), SITE(208694)); ({ const Value t307341 = get(get(G.drivers_5160, NM(219), SITE(208692)), NM(91), SITE(208693)); set(t307342, NM(4528), t307341, SITE(208695)); t307341; }); });
}
}
return undefined;
}
// late 196921
Value w24110(const Call& c) { Globals& G = *now_; (void)c;      
return Value((num(({ double t307376 = (num(({ const Value t307374 = get(G.host4_6773, NM(3890), SITE(208739)); truthy(t307374) ? t307374 : Value(0.0); })) / 48.0); add(Value(t307376), ({ const Value t307375 = get(G.host4_6773, NM(4530), SITE(208740)); truthy(t307375) ? t307375 : Value(0.0); })); })) / 1000.0));
}
// airless 196921
Value w24114(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.airless_6805);
}
// runs 197030
Value w24147(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t307452; t307452 = ({ const Value t307453 = get(G.S43_6792, NM(654), SITE(208814)); if (t307453.none()) goto L307451; get(t307453, NM(2194), SITE(208815)); }); L307451: t307452; })) && less(get(get(G.host4_6773, NM(219), SITE(208816)), NM(2543), SITE(208817)), Value(0.0), 1)));
}
// here2 197452
Value w24206(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124681 = call(G.things20_7151, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t307800 = G.focusOn_7152; !truthy(t307800) ? t307800 : ({ const Value t307798 = l_124681; ({ const Value t307799[] = {G.focusOn_7152}; invoke(t307798, NM(443), SITE(209113), t307799, uint32_t(1)); }); }); })) ? G.focusOn_7152 : null);
}
// function 197522
Value w24238(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_6995, undefined, nullptr, uint32_t(0));
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)f77, "loads.js:51 card5"},
{(const void*)w126, "traffic.js:376 function"},
{(const void*)f161, "carforms.js:383 patch"},
{(const void*)w163, "carforms.js:384 function"},
{(const void*)w167, "carforms.js:385 function"},
{(const void*)f184, "bodylight.js:68 pic4"},
{(const void*)w271, "carart.js:1397 function"},
{(const void*)w411, "mould.js:40 fillText"},
{(const void*)f451, "germanykit.js:48 faces"},
{(const void*)f454, "germanykit.js:63 planted"},
{(const void*)f466, "waterface.js:8 lane2"},
{(const void*)f547, "alpsview.js:112 ride"},
{(const void*)w638, "road.js:106 function"},
{(const void*)f646, "road.js:128 turnOf4"},
{(const void*)f865, "shadows.js:40 half6"},
{(const void*)f893, "roadcars.js:93 drawVehicle"},
{(const void*)w991, "figure.js:205 foil"},
{(const void*)w1052, "figure.js:213 accordion"},
{(const void*)w1068, "figure.js:215 drum"},
{(const void*)f1108, "fauna.js:196 necks"},
{(const void*)w1137, "wildkin.js:18 fill"},
{(const void*)w1139, "wildkin.js:20 veil"},
{(const void*)w1148, "wildkin.js:56 function"},
{(const void*)f1170, "nature.js:8 natural"},
{(const void*)w1193, "stationroom.js:15 function"},
{(const void*)g1373, "stationlocal.js:65 function"}, {(const void*)w1373, "stationlocal.js:65 function"},
{(const void*)w1411, "stationlocal.js:92 function"},
{(const void*)g1568, "stationwild.js:21 function"}, {(const void*)w1568, "stationwild.js:21 function"},
{(const void*)w1617, "stationwild.js:44 function"},
{(const void*)w1672, "stationwild.js:62 function"},
{(const void*)g1711, "stationrest.js:54 function"}, {(const void*)w1711, "stationrest.js:54 function"},
{(const void*)w1791, "stationmoonrest.js:32 function"},
{(const void*)g1816, "stationmoonrest.js:46 function"}, {(const void*)w1816, "stationmoonrest.js:46 function"},
{(const void*)g1843, "stationmoon.js:16 function"}, {(const void*)w1843, "stationmoon.js:16 function"},
{(const void*)g1885, "stationmoon.js:31 function"}, {(const void*)w1885, "stationmoon.js:31 function"},
{(const void*)f1919, "stationway.js:30 side8"},
{(const void*)f1951, "africabeasts.js:99 tail4"},
{(const void*)w1987, "cloudpaint.js:210 f3"},
{(const void*)w2048, "weatherview.js:22 function"},
{(const void*)f2092, "roadcut.js:21 pt"},
{(const void*)f2096, "roadcut.js:26 thick"},
{(const void*)f2165, "roadpaint.js:52 h4"},
{(const void*)f2174, "roadpaint.js:65 dashes"},
{(const void*)f2264, "light.js:176 paintSky"},
{(const void*)f2335, "roadview.js:414 H7"},
{(const void*)f2338, "roadview.js:419 p"},
{(const void*)f2366, "roadview.js:478 at19"},
{(const void*)f2377, "roadview.js:493 homes"},
{(const void*)f2476, "roadview.js:669 along4"}, {(const void*)w2476, "roadview.js:669 along4"},
{(const void*)f2495, "roadview.js:733 at19"},
{(const void*)w2675, "roadview.js:344 function"},
{(const void*)f2754, "alpsland.js:50 h4"},
{(const void*)f2755, "alpsland.js:50 dim15"}, {(const void*)w2755, "alpsland.js:50 dim15"},
{(const void*)f2786, "nevadaview.js:81 rough"},
{(const void*)w2814, "nevadaview.js:132 function"},
{(const void*)w2883, "nevadaland.js:110 function"},
{(const void*)w2888, "nevadaland.js:125 r"},
{(const void*)w2985, "nevadacity.js:161 function"},
{(const void*)f3023, "africaview.js:87 door5"},
{(const void*)w3110, "asiaview.js:119 function"},
{(const void*)w3313, "floridaview.js:304 function"},
{(const void*)f3543, "mooncity.js:143 t"},
{(const void*)w3600, "mooncity.js:217 function"},
{(const void*)w3635, "moonsky.js:17 function"},
{(const void*)f3703, "moonrest.js:12 lockhouse"}, {(const void*)w3703, "moonrest.js:12 lockhouse"},
{(const void*)f3766, "dreamview.js:190 rubble"},
{(const void*)f3895, "japantokyo.js:176 up6"},
{(const void*)f4022, "japanroad.js:25 lampfall"},
{(const void*)w4056, "coarse.js:30 function"},
{(const void*)f4131, "earth.js:42 V5"},
{(const void*)f4134, "earth.js:47 soft9"},
{(const void*)w4161, "earth.js:75 function"},
{(const void*)w4409, "borewall.js:36 function"},
{(const void*)f4479, "sites.js:334 x"},
{(const void*)w4488, "sites.js:342 function"},
{(const void*)f4526, "canyon.js:15 below4"},
{(const void*)f4535, "canyon.js:36 temples"},
{(const void*)f4628, "form3.js:144 bf"}, {(const void*)w4628, "form3.js:144 bf"},
{(const void*)w4765, "houses.js:47 function"},
{(const void*)w4770, "houses.js:52 function"},
{(const void*)f4806, "storypeople.js:34 aside4"},
{(const void*)f4859, "meet.js:19 box11"},
{(const void*)f5040, "skin.js:28 add11"},
{(const void*)w5114, "solid.js:55 function"},
{(const void*)f5119, "solid.js:61 U2"},
{(const void*)f5315, "pools.js:6 pools3"},
{(const void*)w5394, "carbook.js:18 table11"},
{(const void*)f5444, "body.js:45 rub"},
{(const void*)f5681, "story.js:562 cheese2"},
{(const void*)f5720, "careerroad.js:20 may"}, {(const void*)w5720, "careerroad.js:20 may"},
{(const void*)w5737, "careerroad.js:33 function"},
{(const void*)f5826, "career.js:404 within4"},
{(const void*)w5837, "career.js:424 function"},
{(const void*)w5850, "career.js:468 function"},
{(const void*)w5908, "career.js:752 function"},
{(const void*)w5963, "career.js:904 function"},
{(const void*)w5983, "career.js:929 function"},
{(const void*)w6086, "shoprudy.js:50 function"},
{(const void*)w6111, "shopmarta.js:23 function"},
{(const void*)f6166, "shopollie.js:64 at19"},
{(const void*)f6227, "shopollie.js:168 act3"}, {(const void*)w6227, "shopollie.js:168 act3"},
{(const void*)w6253, "shopdrive.js:40 function"},
{(const void*)w6255, "shopdrive.js:42 function"},
{(const void*)w6292, "shophome.js:55 function"},
{(const void*)w6296, "shophome.js:56 function"},
{(const void*)w6381, "shopshed.js:138 function"},
{(const void*)f6455, "shopshed.js:237 slide4"},
{(const void*)w6551, "shoppaint.js:65 function"},
{(const void*)w6800, "storyart.js:155 live"},
{(const void*)f6825, "main.js:71 loadCar"},
{(const void*)f6843, "main.js:170 called2"},
{(const void*)f6868, "main.js:365 look6"}, {(const void*)w6868, "main.js:365 look6"},
{(const void*)w6934, "shim.js:2 contains"},
{(const void*)w6982, "draw.js:50 function"},
{(const void*)w7016, "draw.js:138 draw"},
{(const void*)w7236, "dials2.js:193 live"},
{(const void*)w7300, "dials2.js:353 live"},
{(const void*)w7327, "dials2.js:413 live"},
{(const void*)w7391, "dials.js:83 path"},
{(const void*)w7408, "dials.js:110 A"},
{(const void*)w7503, "dials.js:300 back"},
{(const void*)w7671, "clocks.js:7 function"},
{(const void*)w7691, "clocks.js:37 num"},
{(const void*)w7717, "clocks.js:138 on"},
{(const void*)w7758, "clocks.js:238 function"},
{(const void*)w7787, "clocks.js:299 lcd"},
{(const void*)w7827, "report.js:23 fault"},
{(const void*)w7847, "report.js:47 function"},
{(const void*)w7862, "ready.js:18 step"},
{(const void*)w7865, "ready.js:22 function"},
{(const void*)w7946, "shelter.js:16 function"},
{(const void*)w7959, "paint.js:6 coats"},
{(const void*)w8147, "traffic.js:159 rungs"},
{(const void*)w8193, "traffic.js:257 first"},
{(const void*)w8200, "traffic.js:264 nose"},
{(const void*)w8205, "traffic.js:269 function"},
{(const void*)w8315, "traffic.js:469 first"},
{(const void*)w8319, "traffic.js:470 first"},
{(const void*)w8478, "eight.js:123 front"},
{(const void*)w8570, "bones.js:22 SHAFT"},
{(const void*)w8620, "dusk.js:40 function"},
{(const void*)w8690, "carart.js:1501 rgb4"},
{(const void*)w8745, "young.js:200 fit"},
{(const void*)w8758, "young.js:338 rear"},
{(const void*)w8848, "bikes.js:562 function"},
{(const void*)w8996, "icons.js:703 bonnet"},
{(const void*)w9137, "hoods.js:9 gap"},
{(const void*)w9150, "hoods.js:27 jets"},
{(const void*)w9259, "room.js:52 ln"},
{(const void*)w9280, "young.js:47 door"},
{(const void*)w9698, "pumproofs.js:70 text"},
{(const void*)f9711, "germanystation.js:38 face7"},
{(const void*)w9714, "germanystation.js:40 function"},
{(const void*)f9776, "alpsview.js:41 q2"},
{(const void*)w9885, "germanysights.js:10 wake2"},
{(const void*)w10071, "germanyregions.js:53 species"},
{(const void*)w10081, "germanylittles.js:8 table"},
{(const void*)w10115, "germanylittles.js:71 disc"},
{(const void*)w10205, "groves.js:30 outlook"},
{(const void*)w10305, "townside.js:30 function"},
{(const void*)f10387, "roadfine.js:40 at19"},
{(const void*)f10517, "roadfast.js:76 far8"},
{(const void*)w10923, "roadage.js:154 function"},
{(const void*)w10962, "figure.js:21 wave"},
{(const void*)w10984, "figure.js:44 sitsip"},
{(const void*)w11013, "figure.js:73 shrug"},
{(const void*)w11176, "roadyard.js:92 clamp01"},
{(const void*)f11266, "roadstop.js:48 P15"}, {(const void*)w11266, "roadstop.js:48 P15"},
{(const void*)w11374, "stationlocal.js:38 function"},
{(const void*)w11469, "stationplays.js:112 function"},
{(const void*)g11475, "stationplays.js:116 function"}, {(const void*)w11475, "stationplays.js:116 function"},
{(const void*)g11479, "stationplays.js:119 function"}, {(const void*)w11479, "stationplays.js:119 function"},
{(const void*)g11496, "stationplays.js:130 function"}, {(const void*)w11496, "stationplays.js:130 function"},
{(const void*)w11599, "stationlife.js:151 function"},
{(const void*)w11601, "stationlife.js:153 clear"},
{(const void*)w11607, "stationlife.js:165 cap"},
{(const void*)w11610, "stationlife.js:169 function"},
{(const void*)w11948, "skylight.js:14 DOM7"},
{(const void*)w11994, "weather.js:64 function"},
{(const void*)w12018, "weather.js:132 floor"},
{(const void*)w12023, "weather.js:152 step"},
{(const void*)w12038, "weather.js:220 gritted"},
{(const void*)w12110, "wild.js:128 beat"},
{(const void*)w12172, "weatherview.js:113 pieces"},
{(const void*)w12211, "shopthings.js:28 function"},
{(const void*)w12255, "shopthings.js:103 function"},
{(const void*)w12469, "light.js:187 get"},
{(const void*)w12596, "alpssights.js:55 palewall"},
{(const void*)w12682, "alpsvillage.js:83 snow"},
{(const void*)w12702, "alpsland.js:24 function"},
{(const void*)w12704, "alpsland.js:25 function"},
{(const void*)w12762, "alpsregions.js:44 function"},
{(const void*)w12872, "nevadaview.js:27 low3"},
{(const void*)w12887, "nevadaview.js:45 pinyon"},
{(const void*)w12977, "nevadaview.js:278 function"},
{(const void*)w12990, "nevadaview.js:290 verse"},
{(const void*)w13071, "nevadaland.js:124 function"},
{(const void*)f13085, "nevadaland.js:147 r4"}, {(const void*)w13085, "nevadaland.js:147 r4"},
{(const void*)w13098, "nevadaregions.js:6 warm8"},
{(const void*)w13377, "nevadalittles.js:106 boattrailer"},
{(const void*)w13475, "nevadacity.js:51 function"},
{(const void*)w13484, "nevadacity.js:65 function"},
{(const void*)w13551, "africaplants.js:19 gum"},
{(const void*)w13566, "africaplants.js:32 quiver"},
{(const void*)w13575, "africaplants.js:35 function"},
{(const void*)w13605, "africahouses.js:39 add3"},
{(const void*)w13614, "africalittles.js:15 shirtOf"},
{(const void*)w13642, "africalittles.js:41 vulturetree"},
{(const void*)w13653, "africalittles.js:47 desertlions"},
{(const void*)f13734, "africaview.js:25 X"},
{(const void*)w13892, "africamarket.js:40 function"},
{(const void*)w13952, "asiaview.js:49 jungle"},
{(const void*)w13992, "asiaview.js:95 sheen"},
{(const void*)w14039, "asiaview.js:314 function"},
{(const void*)w14072, "asiaview.js:364 pupils"},
{(const void*)w14085, "asiaview.js:386 angler"},
{(const void*)w14087, "asiaview.js:389 waterlights"},
{(const void*)w14149, "asiaplaces.js:166 coveredbridge"},
{(const void*)w14176, "asiaplaces.js:193 brickshrines"},
{(const void*)w14195, "asiaplaces.js:210 function"},
{(const void*)w14212, "asiaplaces.js:235 toddyman"},
{(const void*)w14236, "africaplaces.js:8 function"},
{(const void*)w14279, "africaplaces.js:144 function"},
{(const void*)w14384, "africa.js:47 snow"},
{(const void*)w14390, "africa.js:65 species"},
{(const void*)w14445, "asiabazaar.js:25 bread"},
{(const void*)w14450, "asiabazaar.js:28 function"},
{(const void*)w14529, "asia.js:59 species"},
{(const void*)w14581, "floridaview.js:30 seaoats"},
{(const void*)w14695, "floridaview.js:258 heron"},
{(const void*)w14799, "floridaplaces.js:167 wallart"},
{(const void*)w14858, "floridaplaces.js:226 trailerpark"},
{(const void*)w14863, "floridaplaces.js:231 function"},
{(const void*)w14906, "floridaplaces.js:278 carriage"},
{(const void*)w15214, "mooncity.js:5 mixc5"},
{(const void*)w15241, "mooncity.js:43 haze"},
{(const void*)w15290, "mooncity.js:244 apply"},
{(const void*)w15302, "moonlockview.js:13 seen2"},
{(const void*)w15369, "moonsights.js:52 cablelayer"},
{(const void*)w15405, "moonrest.js:9 function"},
{(const void*)w15481, "dreamview.js:188 function"},
{(const void*)w15508, "japankit.js:15 higan"},
{(const void*)w15510, "japankit.js:15 himawari"},
{(const void*)w15535, "japankit.js:50 plate5"},
{(const void*)w15607, "japantokyo.js:32 nightTex"},
{(const void*)w15636, "japantokyo.js:163 villa"},
{(const void*)w15678, "japanplaces.js:22 function"},
{(const void*)w15705, "japanplaces.js:43 footbridge"},
{(const void*)w15718, "japanplaces.js:59 seatorii"},
{(const void*)w15796, "japanlittles.js:58 stonelantern"},
{(const void*)w15799, "japanlittles.js:60 dogwalk"},
{(const void*)f15911, "japancars.js:44 mat5"},
{(const void*)w15965, "japan.js:90 species"},
{(const void*)w15990, "track.js:44 slide"},
{(const void*)w15993, "track.js:48 aside"},
{(const void*)f16155, "roofs.js:68 on14"},
{(const void*)f16207, "rails.js:28 end2"},
{(const void*)w16287, "sites.js:59 flag"},
{(const void*)w16424, "mend.js:6 four2"},
{(const void*)w16426, "mend.js:9 coat2"},
{(const void*)w16459, "backs.js:12 japan"},
{(const void*)f16526, "moon.js:48 g"},
{(const void*)w16567, "moon.js:87 hall"},
{(const void*)f16744, "moon.js:217 one11"},
{(const void*)w16781, "form3.js:11 leafy_"},
{(const void*)w16839, "meet.js:1 near"},
{(const void*)w16850, "lineup.js:28 go"},
{(const void*)w16867, "loose.js:40 constructor"},
{(const void*)w16945, "scene.js:52 mild"},
{(const void*)w17030, "scene.js:191 function"},
{(const void*)f17246, "scene.js:426 run9"},
{(const void*)w17275, "scene.js:466 want"},
{(const void*)w17436, "maker.js:4 from3"},
{(const void*)w17496, "rules.js:49 stopsItself"},
{(const void*)w17588, "yard.js:22 round"},
{(const void*)w17658, "fall.js:8 function"},
{(const void*)w17731, "view.js:61 function"},
{(const void*)w17742, "view.js:71 function"},
{(const void*)w17751, "view.js:79 function"},
{(const void*)w17810, "view.js:194 function"},
{(const void*)w17827, "cab.js:23 constructor"},
{(const void*)w17989, "scene.js:250 has6"},
{(const void*)w18046, "scene.js:455 breath"},
{(const void*)w18056, "scene.js:530 beam"},
{(const void*)w18266, "profile.js:3 all4"},
{(const void*)w18352, "ground.js:37 function"},
{(const void*)w18473, "courses.js:40 courseOf"},
{(const void*)w18480, "eveningroad.js:5 quiet"},
{(const void*)w18748, "surroundlife.js:101 function"},
{(const void*)w18858, "surroundlife.js:208 function"},
{(const void*)w18957, "surround.js:110 function"},
{(const void*)w18992, "surround.js:148 function"},
{(const void*)w19032, "surround.js:181 sense"},
{(const void*)w19055, "surround.js:221 join"},
{(const void*)w19099, "surround.js:288 function"},
{(const void*)w19313, "announcer.js:88 speaker"},
{(const void*)w19346, "announcer.js:117 idle"},
{(const void*)w19454, "venue.js:52 open"},
{(const void*)w19610, "roaddock.js:33 function"},
{(const void*)w19673, "reins.js:10 hold"},
{(const void*)w19724, "jolt.js:16 constructor"},
{(const void*)w19818, "tour.js:199 wear"},
{(const void*)f19824, "tour.js:216 side8"},
{(const void*)w19862, "tour.js:279 function"},
{(const void*)w19884, "tour.js:312 function"},
{(const void*)w19890, "tilt.js:13 constructor"},
{(const void*)w19903, "jpg.js:24 function"},
{(const void*)w19943, "hello.js:43 lay"},
{(const void*)f19963, "hello.js:73 Y"},
{(const void*)w20034, "track.js:23 y"},
{(const void*)w20116, "story.js:24 know"},
{(const void*)w20176, "story.js:140 with"},
{(const void*)w20300, "story.js:354 lines"},
{(const void*)w20403, "roadwords.js:33 ok"},
{(const void*)w20459, "career.js:191 plus"},
{(const void*)w20462, "career.js:194 known3"},
{(const void*)w20555, "career.js:408 function"},
{(const void*)w20577, "career.js:461 show"},
{(const void*)w20598, "career.js:489 text"},
{(const void*)w20608, "career.js:492 title"},
{(const void*)w20675, "career.js:554 hear"},
{(const void*)w20774, "career.js:644 finalPrice"},
{(const void*)w20804, "career.js:710 partsText"},
{(const void*)w20808, "career.js:729 function"},
{(const void*)w20853, "career.js:968 way"},
{(const void*)w20855, "career.js:970 function"},
{(const void*)w20878, "career.js:997 function"},
{(const void*)w20967, "career.js:1051 function"},
{(const void*)w21143, "shopcar.js:5 constructor"},
{(const void*)w21284, "shopollie.js:77 function"},
{(const void*)w21383, "shopollie.js:182 at"},
{(const void*)w21385, "shopollie.js:183 function"},
{(const void*)w21486, "shopdrive.js:67 function"},
{(const void*)w21545, "shophome.js:89 function"},
{(const void*)w21626, "shophome.js:146 function"},
{(const void*)w21819, "shoplife.js:23 function"},
{(const void*)w21830, "shoplife.js:25 function"},
{(const void*)w21857, "shoplife.js:34 at"},
{(const void*)w21959, "shopvoice.js:81 quiet3"},
{(const void*)w22027, "shop.js:38 fire4"},
{(const void*)w22079, "shop.js:92 function"},
{(const void*)w22104, "shop.js:112 function"},
{(const void*)w22210, "shopdeal.js:106 function"},
{(const void*)w22324, "firstplaces.js:93 function"},
{(const void*)w22343, "firstplaces.js:119 lamps"},
{(const void*)w22368, "firstplaces.js:161 over"},
{(const void*)w22404, "firstevening.js:61 frame"},
{(const void*)w22427, "firstevening.js:125 veil"},
{(const void*)w22625, "weekcard.js:52 function"},
{(const void*)w22719, "weekcard.js:134 oil"},
{(const void*)w22754, "weekcard.js:156 back"},
{(const void*)w22776, "weekcard.js:174 live"},
{(const void*)w22889, "storyart.js:66 under11"},
{(const void*)w22893, "storyart.js:68 function"},
{(const void*)w22898, "storyart.js:71 strip3"},
{(const void*)w22921, "storyart.js:92 fridge"},
{(const void*)w22972, "storyart.js:117 live"},
{(const void*)w22985, "storyart.js:122 wetpits"},
{(const void*)w23059, "storyart.js:163 speck2"},
{(const void*)w23102, "storyart.js:186 finger"},
{(const void*)w23105, "storyart.js:186 function"},
{(const void*)w23146, "storyart.js:199 live"},
{(const void*)w23301, "roadpages.js:19 function"},
{(const void*)w23359, "roadcards.js:39 back"},
{(const void*)w23570, "careerview.js:173 reveal"},
{(const void*)w23637, "careerview.js:250 function"},
{(const void*)w23659, "careerview.js:264 function"},
{(const void*)g23729, "main.js:86 ask"}, {(const void*)w23729, "main.js:86 ask"},
{(const void*)w23796, "main.js:260 pro"},
{(const void*)w23872, "main.js:312 phase"},
{(const void*)w23877, "main.js:315 function"},
{(const void*)w23921, "main.js:363 sideWant"},
{(const void*)w24009, "main.js:440 RUMBLES"},
{(const void*)w24028, "main.js:456 function"},
{(const void*)w24038, "main.js:465 only"},
{(const void*)w24090, "main.js:511 function"},
{(const void*)w24092, "main.js:514 function"},
{(const void*)w24110, "main.js:538 late"},
{(const void*)w24114, "main.js:538 airless"},
{(const void*)w24147, "main.js:552 runs"},
{(const void*)w24206, "main.js:620 here2"},
{(const void*)w24238, "main.js:633 function"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
