#include "game.hpp"
// num 440
Value f4(Value x_8525, Value text2_8526, Value right2_8527, Value y_8528, Value font_8529, Value color_8530, Value align_8531) { Globals& G = *now_; if (missing(align_8531)) align_8531 = TX(9); 
if ((({ Value t43 = color_8530; equal(t43, get(G.C_30, NM(24), SITE(40))); }) && less(get(x_8525, NM(25), SITE(41)), Value(0.0), 1))) {
(void)(color_8530 = G.BLUSH_56);
}
(void)({ const Value t44 = font_8529; set(x_8525, NM(26), t44, SITE(42)); t44; });
(void)({ const Value t45 = color_8530; set(x_8525, NM(27), t45, SITE(43)); t45; });
Value w_8532 = get(({ const Value t46 = x_8525; ({ const Value t47[] = {TX(10)}; invoke(t46, NM(28), SITE(44), t47, uint32_t(1)); }); }), NM(29), SITE(45));
(void)(text2_8526 = Value(toStr(text2_8526)));

Value total2_8534 = Value(0.0);
for (Walk t48(text2_8526); t48.next();) { Value c2_8539 = t48.now();
(void)(total2_8534 = ({ Value t49 = total2_8534; add(t49, f5(c2_8539, w_8532, x_8525)); }));
}
Value p0_8535 = (equal(align_8531, TX(9)) ? Value((num(right2_8527) - num(total2_8534))) : (equal(align_8531, TX(11)) ? Value((num(right2_8527) - (num(total2_8534) / 2.0))) : right2_8527)); Value more8_8536 = ({ const Value t50[] = {x_8525}; call(G.firm_54, undefined, t50, uint32_t(1)); }); Value a2_8537 = get(x_8525, NM(30), SITE(46));
(void)({ const Value t51 = TX(11); set(x_8525, NM(31), t51, SITE(47)); t51; });
{ double i_8540 = 0.0;
for (; ({ double t55 = i_8540; (t55 < (less(more8_8536, Value(0.0), 1) ? (((({ Value t53 = color_8530; equal(t53, G.BLUSH_56); }) || ({ Value t54 = color_8530; equal(t54, get(G.C_30, NM(32), SITE(48))); })) || equal(color_8530, TX(12))) ? 7.0 : 2.0) : 1.0)); }); (i_8540 = (i_8540 + 1.0))) {
{
if (truthy(i_8540)) {
(void)({ const double t56 = (num(a2_8537) * num(more8_8536)); set(x_8525, NM(30), Value(t56), SITE(49)); t56; });
}
Value p_8541 = p0_8535;
for (Walk t57(text2_8526); t57.next();) { Value c2_8542 = t57.now();
{
Value k_8543 = f5(c2_8542, w_8532, x_8525);
(void)({ const Value t58 = x_8525; ({ const Value t59[] = {c2_8542, ({ Value t60 = p_8541; add(t60, Value((num(k_8543) / 2.0))); }), y_8528}; invoke(t58, NM(33), SITE(50), t59, uint32_t(3)); }); });
(void)(p_8541 = add(p_8541, k_8543));
}
}
}
} }
if (less(more8_8536, Value(0.0), 1)) {
(void)({ const Value t61 = a2_8537; set(x_8525, NM(30), t61, SITE(51)); t61; });
}
(void)({ const Value t62 = TX(13); set(x_8525, NM(31), t62, SITE(52)); t62; });
return total2_8534;
}
// patch 19248
Value f161(Value f3_9652, double W9_9653, double H7_9654, double s2_9655, double x02_9656, Value high4_9657, Value to2_9658) { 
Value P15_9659 = ({ const Value t2144 = ({ const Value t2142 = get(f3_9652, NM(210), SITE(986)); ({ const Value t2143[] = {Value(function(w162, "", 1, {}, 2))}; invoke(t2142, NM(70), SITE(987), t2143, uint32_t(1)); }); }); ({ const Value t2145[] = {Value(function(w163, "", 1, {Value(x02_9656), Value(s2_9655), high4_9657}, 2))}; invoke(t2144, NM(16), SITE(988), t2145, uint32_t(1)); }); });
if (!truthy(lengthOf(P15_9659, SITE(989)))) {
return undefined;
}
double r4_9660 = Jmax(0.0, Jround(((num(get(f3_9652, NM(211), SITE(990))) * s2_9655) / 2.0))); double m3_9661 = ((3.0 * r4_9660) + 2.0); Value xs_9662 = ({ const Value t2147 = ({ const Value t2146 = P15_9659; invoke(t2146, NM(212), SITE(991), nullptr, uint32_t(0)); }); ({ const Value t2148[] = {Value(function(w165, "", 1, {}, 2))}; invoke(t2147, NM(16), SITE(992), t2148, uint32_t(1)); }); }); Value ys_9663 = ({ const Value t2150 = ({ const Value t2149 = P15_9659; invoke(t2149, NM(212), SITE(993), nullptr, uint32_t(0)); }); ({ const Value t2151[] = {Value(function(w166, "", 1, {}, 2))}; invoke(t2150, NM(16), SITE(994), t2151, uint32_t(1)); }); }); double X0_9664 = (std::floor(num(({ const Value t2152 = global(NM(14), SITE(995)); ({ Arr* t2153 = array(1); spread(t2153, xs_9662); const Value t2153r = invoke(t2152, NM(134), SITE(996), t2153->a, uint32_t(t2153->n)); keep(t2153); t2153r; }); }))) - m3_9661); double Y0_9665 = (std::floor(num(({ const Value t2154 = global(NM(14), SITE(997)); ({ Arr* t2155 = array(1); spread(t2155, ys_9663); const Value t2155r = invoke(t2154, NM(134), SITE(998), t2155->a, uint32_t(t2155->n)); keep(t2155); t2155r; }); }))) - m3_9661); double w_9666 = ((std::ceil(num(({ const Value t2156 = global(NM(14), SITE(999)); ({ Arr* t2157 = array(1); spread(t2157, xs_9662); const Value t2157r = invoke(t2156, NM(130), SITE(1000), t2157->a, uint32_t(t2157->n)); keep(t2157); t2157r; }); }))) + m3_9661) - X0_9664); double h4_9667 = ((std::ceil(num(({ const Value t2158 = global(NM(14), SITE(1001)); ({ Arr* t2159 = array(1); spread(t2159, ys_9663); const Value t2159r = invoke(t2158, NM(130), SITE(1002), t2159->a, uint32_t(t2159->n)); keep(t2159); t2159r; }); }))) + m3_9661) - Y0_9665);
Value A3_9668 = ({ const Value t2160[] = {Value((w_9666 * h4_9667))}; construct(global(NM(205), SITE(1003)), t2160, uint32_t(1)); }); Value B14_9669 = ({ const Value t2161[] = {Value((w_9666 * h4_9667))}; construct(global(NM(205), SITE(1004)), t2161, uint32_t(1)); });
{ double y_9676 = 0.0;
for (; (y_9676 < h4_9667); (y_9676 = (y_9676 + 1.0))) {
{ double e_9677 = 0.0;
for (; (e_9677 < 4.0); (e_9677 = (e_9677 + 1.0))) {
{
double Y_9678 = ({ double t2164 = (Y0_9665 + y_9676); (t2164 + ((e_9677 + 0.5) / 4.0)); }); Value c2_9679 = Value(array());
for (Walk t2165(P15_9659); t2165.next();) { Value l_9680 = t2165.now();
{ double n3_9681 = 0.0;
for (; ({ double t2167 = n3_9681; less(Value(t2167), lengthOf(l_9680, SITE(1005)), 0); }); (n3_9681 = (n3_9681 + 1.0))) {
{
const Value t2168 = listOf(element(l_9680, n3_9681)); Value a2_9682 = element(t2168, 0.0); Value b_9683 = element(t2168, 1.0); const Value t2170 = listOf(element(l_9680, ({ double t2169 = (n3_9681 + 1.0); Jmod(t2169, num(lengthOf(l_9680, SITE(1006)))); }))); Value u_9684 = element(t2170, 0.0); Value v_9685 = element(t2170, 1.0);
if (({ bool t2171 = less(b_9683, Value(Y_9678), 1); !(t2171 == less(v_9685, Value(Y_9678), 1)); })) {
(void)({ const Value t2172 = c2_9679; ({ const Value t2173[] = {add(a2_9682, Value(({ double t2175 = ({ double t2174 = (num(u_9684) - num(a2_9682)); (t2174 * (Y_9678 - num(b_9683))); }); (t2175 / (num(v_9685) - num(b_9683))); })))}; invoke(t2172, NM(2), SITE(1007), t2173, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t2176 = c2_9679; ({ const Value t2177[] = {Value(function(w167, "", 2, {}, 2))}; invoke(t2176, NM(78), SITE(1008), t2177, uint32_t(1)); }); });
{ double n3_9688 = 0.0;
for (; ({ double t2179 = (n3_9688 + 1.0); less(Value(t2179), lengthOf(c2_9679, SITE(1009)), 0); }); (void)(n3_9688 = (n3_9688 + 2.0))) {
{
double a2_9689 = (num(element(c2_9679, n3_9688)) - X0_9664); double b_9690 = (num(element(c2_9679, (n3_9688 + 1.0))) - X0_9664);
{ double x_9691 = std::floor(a2_9689);
for (; ((x_9691 <= b_9690) && (x_9691 < w_9666)); (x_9691 = (x_9691 + 1.0))) {
if ((x_9691 >= 0.0)) {
(void)({ const Value t2181 = A3_9668; const Value t2182 = Value(({ double t2185 = (y_9676 * w_9666); (t2185 + x_9691); })); const Value t2183 = element(t2181, t2182); const Value t2184 = add(t2183, Value((0.25 * Jmax(0.0, ({ double t2186 = Jmin(b_9690, (x_9691 + 1.0)); (t2186 - Jmax(a2_9689, x_9691)); }))))); put(t2181, t2182, t2184); t2184; });
}
} }
}
} }
}
} }
} }
if (truthy(r4_9660)) {
{ double p_9692 = 0.0;
for (; (p_9692 < 3.0); (p_9692 = (p_9692 + 1.0))) {
{
double q2_9693 = (1.0 / ((2.0 * r4_9660) + 1.0));
{ double y_9695 = 0.0;
for (; (y_9695 < h4_9667); (y_9695 = (y_9695 + 1.0))) {
{
Value t2_9696 = Value(0.0);
{ double x_9697 = (-r4_9660);
for (; (x_9697 < w_9666); (x_9697 = (x_9697 + 1.0))) {
{
if (((x_9697 + r4_9660) < w_9666)) {
(void)(t2_9696 = ({ Value t2191 = t2_9696; add(t2191, element(A3_9668, (({ double t2190 = (y_9695 * w_9666); (t2190 + x_9697); }) + r4_9660))); }));
}
if ((((x_9697 - r4_9660) - 1.0) >= 0.0)) {
(void)(t2_9696 = Value(({ Value t2193 = t2_9696; (num(t2193) - num(element(A3_9668, ((({ double t2192 = (y_9695 * w_9666); (t2192 + x_9697); }) - r4_9660) - 1.0)))); })));
}
if ((x_9697 >= 0.0)) {
(void)({ double t2196 = ({ double t2194 = (y_9695 * w_9666); (t2194 + x_9697); }); ({ const double t2195 = (num(t2_9696) * q2_9693); put(B14_9669, Value(t2196), Value(t2195)); t2195; }); });
}
}
} }
}
} }
Value t_9694 = ({ const Value t2197[] = {Value(w_9666)}; construct(global(NM(213), SITE(1010)), t2197, uint32_t(1)); });
{ double y_9698 = (-r4_9660);
for (; (y_9698 < h4_9667); (y_9698 = (y_9698 + 1.0))) {
{
double a2_9699 = ((y_9698 + r4_9660) * w_9666); double b_9700 = (((y_9698 - r4_9660) - 1.0) * w_9666); double o_9701 = (y_9698 * w_9666);
if (((y_9698 + r4_9660) < h4_9667)) {
{ double x_9702 = 0.0;
for (; (x_9702 < w_9666); (x_9702 = (x_9702 + 1.0))) {
(void)({ const Value t2200 = t_9694; const Value t2201 = Value(x_9702); const Value t2202 = element(t2200, t2201); const Value t2203 = add(t2202, element(B14_9669, (a2_9699 + x_9702))); put(t2200, t2201, t2203); t2203; });
} }
}
if ((((y_9698 - r4_9660) - 1.0) >= 0.0)) {
{ double x_9703 = 0.0;
for (; (x_9703 < w_9666); (x_9703 = (x_9703 + 1.0))) {
(void)({ const Value t2205 = t_9694; const Value t2206 = Value(x_9703); const Value t2207 = element(t2205, t2206); const double t2208 = (num(t2207) - num(element(B14_9669, (b_9700 + x_9703)))); put(t2205, t2206, Value(t2208)); t2208; });
} }
}
if ((y_9698 >= 0.0)) {
{ double x_9704 = 0.0;
for (; (x_9704 < w_9666); (x_9704 = (x_9704 + 1.0))) {
(void)({ double t2211 = (o_9701 + x_9704); ({ const double t2210 = (num(element(t_9694, x_9704)) * q2_9693); put(A3_9668, Value(t2211), Value(t2210)); t2210; }); });
} }
}
}
} }
}
} }
}
{ double y_9705 = Jmax(0.0, (-Y0_9665));
for (; ((y_9705 < h4_9667) && ((y_9705 + Y0_9665) < H7_9654)); (y_9705 = (y_9705 + 1.0))) {
{ double x_9706 = Jmax(0.0, (-X0_9664));
for (; ((x_9706 < w_9666) && ((x_9706 + X0_9664) < W9_9653)); (x_9706 = (x_9706 + 1.0))) {
{
Value v_9707 = element(A3_9668, ({ double t2214 = (y_9705 * w_9666); (t2214 + x_9706); }));
if (less(v_9707, Value(0.002), 1)) {
{
double o_9708 = (({ double t2215 = ((y_9705 + Y0_9665) * W9_9653); (t2215 + x_9706); }) + X0_9664);
(void)({ const double t2217 = (1.0 - ({ double t2216 = (1.0 - num(element(to2_9658, o_9708))); (t2216 * (1.0 - (num(get(f3_9652, NM(152), SITE(1011))) * num(v_9707)))); })); put(to2_9658, Value(o_9708), Value(t2217)); t2217; });
}
}
}
} }
} }
return undefined;
}
// function 19249
Value w163(const Call& c) { (void)c;   const double x02_9656 = num(c.fn->held_()[0]); const double s2_9655 = num(c.fn->held_()[1]); const Value high4_9657 = c.fn->held_()[2];  Value l_9671 = c[0]; 
return ({ const Value t2218 = l_9671; ({ const Value t2219[] = {Value(function(w164, "", 1, {Value(x02_9656), Value(s2_9655), high4_9657}, 2))}; invoke(t2218, NM(16), SITE(1013), t2219, uint32_t(1)); }); });
}
// function 23898
Value w286(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10667 = c.fn->held_()[0];  Value t_10679 = c[0]; 
Value P15_10680 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10680, t_10679, ax2_10667, undefined);
Value Y_10681 = ({ const Value t3951 = ({ const Value t3950 = get(P15_10680, NM(292), SITE(2041)); invoke(t3950, NM(212), SITE(2042), nullptr, uint32_t(0)); }); ({ const Value t3952[] = {Value(function(w287, "", 1, {}, 2))}; invoke(t3951, NM(16), SITE(2043), t3952, uint32_t(1)); }); });
return made(SHAPE(43), {f283(t_10679, ax2_10667), listed({({ const Value t3953 = global(NM(14), SITE(2044)); ({ Arr* t3954 = array(1); spread(t3954, Y_10681); const Value t3954r = invoke(t3953, NM(134), SITE(2045), t3954->a, uint32_t(t3954->n)); keep(t3954); t3954r; }); }), ({ const Value t3955 = global(NM(14), SITE(2046)); ({ Arr* t3956 = array(1); spread(t3956, Y_10681); const Value t3956r = invoke(t3955, NM(130), SITE(2047), t3956->a, uint32_t(t3956->n)); keep(t3956); t3956r; }); })})});
}
// function 24683
Value w337(const Call& c) { (void)c;   const Value z_10982 = c.fn->held_()[0]; const Value tone3_10740 = c.fn->held_()[1];  const Value t5219 = listOf(c[0]); Value t_10983 = element(t5219, 0.0); Value h4_10984 = element(t5219, 1.0); 
return ({ const Value t5220 = z_10982; ({ const Value t5221[] = {t_10983, ({ const Value t5222[] = {h4_10984}; call(tone3_10740, undefined, t5222, uint32_t(1)); })}; invoke(t5220, NM(45), SITE(3096), t5221, uint32_t(2)); }); });
}
// stream 38896
Value f417(Value time_11525, double rate_11526, double j_11527, Value n3_11528, Value off3_11529) { Globals& G = *now_; if (missing(off3_11529)) off3_11529 = Value(0.0); 
double p_11530 = (num(time_11525) * rate_11526); double A3_11531 = Jmin((0.42 / num(n3_11528)), 0.15); double q2_11532 = ((j_11527 * 1.71) + (num(off3_11529) * 5.3));
return ({ const Value t6273[] = {add(add(Value((p_11530 + (j_11527 / num(n3_11528)))), off3_11529), Value((A3_11531 * ((0.6 * std::sin(((p_11530 * 3.9) + (q2_11532 * 2.3)))) + (0.4 * std::sin((((p_11530 * 2.3) + (q2_11532 * 4.1)) + 1.0)))))))}; call(G.frac_1101, undefined, t6273, uint32_t(1)); });
}
// lie 39221
Value f434(Value D11_11634, Value ground8_11635, Value X_11636, Value H7_11637, Value z_11638, double T6_11639, Value prof_11640, double near15_11641, double reach9_11642, Value memo2_11643, double k_11644, double soft9_11645, double foot8_11646) { Globals& G = *now_; if (missing(reach9_11642)) reach9_11642 = 1000000000.0; if (missing(memo2_11643)) memo2_11643 = Value(object()); if (missing(k_11644)) k_11644 = 1.0; if (missing(soft9_11645)) soft9_11645 = 0.0; if (missing(foot8_11646)) foot8_11646 = 0.0; 
double ex_11647 = (num(get(D11_11634, NM(7), SITE(3995))) * T6_11639); double ez_11648 = (num(get(D11_11634, NM(493), SITE(3996))) * T6_11639);
double tl_11649 = 1.0;
if (less(add(z_11638, Value(ez_11648)), Value(near15_11641), 0)) {
(void)(tl_11649 = Jmax(0.02, ((num(z_11638) - near15_11641) / (-ez_11648))));
}
if (((std::fabs(ez_11648) * tl_11649) > reach9_11642)) {
(void)(tl_11649 = (reach9_11642 / std::fabs(ez_11648)));
}
if ((({ Value t6396 = get(memo2_11643, NM(221), SITE(3997)); !equal(t6396, get(D11_11634, NM(221), SITE(3998))); }) || (std::fabs(({ Value t6397 = get(memo2_11643, NM(538), SITE(3999)); (num(t6397) - tl_11649); })) > 0.08))) {
{
(void)({ const Value t6398 = get(D11_11634, NM(221), SITE(4000)); set(memo2_11643, NM(221), t6398, SITE(4001)); t6398; });
(void)({ const double t6399 = tl_11649; set(memo2_11643, NM(538), Value(t6399), SITE(4002)); t6399; });
(void)({ const Value t6401 = ({ const Value t6400[] = {add(X_11636, Value(((ex_11647 * tl_11649) / 2.0))), add(z_11638, Value(((ez_11648 * tl_11649) / 2.0)))}; call(ground8_11635, undefined, t6400, uint32_t(2)); }); set(memo2_11643, NM(60), t6401, SITE(4003)); t6401; });
(void)({ const Value t6403 = ({ const Value t6402[] = {add(X_11636, Value((ex_11647 * tl_11649))), add(z_11638, Value((ez_11648 * tl_11649)))}; call(ground8_11635, undefined, t6402, uint32_t(2)); }); set(memo2_11643, NM(129), t6403, SITE(4004)); t6403; });
}
}
double t0_11650 = tl_11649; double ray_11651 = (T6_11639 * Jhypot(1.0, num(get(D11_11634, NM(117), SITE(4005)))));
(void)(tl_11649 = Jmax(0.05, ({ double t6405 = tl_11649; (t6405 + Jmax((-0.3), ({ double t6404 = f435(tl_11649, foot8_11646, soft9_11645, ray_11651); (t6404 / Jmax(0.3, (num(get(D11_11634, NM(117), SITE(4006))) * T6_11639))); }))); })));
if ((less(add(z_11638, Value((ez_11648 * tl_11649))), Value(near15_11641), 0) && (ez_11648 < 0.0))) {
(void)(tl_11649 = Jmax(0.02, ((num(z_11638) - near15_11641) / (-ez_11648))));
}
Value L5_11654 = Value(array()); Value R6_11655 = Value(array());
double last4_11656 = 0.0;
{ double i_11660 = 0.0;
for (; ({ double t6407 = i_11660; less(Value(t6407), lengthOf(G.LEVELS_1127, SITE(4007)), 0); }); (i_11660 = (i_11660 + 1.0))) {
{
double u_11661 = ({ Value t6409 = ({ Value t6408 = G.LEVELS_1127; element(t6408, i_11660); }); Jmin(num(t6409), tl_11649); }); double w_11662 = Jmax(0.0, ({ double t6410 = ((num(element(prof_11640, i_11660)) * T6_11639) * k_11644); (t6410 + f435(u_11661, foot8_11646, soft9_11645, ray_11651)); })); Value y_11663 = f436(u_11661, t0_11650, H7_11637, memo2_11643);
(void)({ const Value t6411 = L5_11654; ({ const Value t6412[] = {Value(({ Value t6413 = add(X_11636, Value((ex_11647 * u_11661))); (num(t6413) - (num(get(D11_11634, NM(536), SITE(4008))) * w_11662)); })), y_11663, Value(Jmax(near15_11641, ({ Value t6414 = add(z_11638, Value((ez_11648 * u_11661))); (num(t6414) - (num(get(D11_11634, NM(537), SITE(4009))) * w_11662)); })))}; invoke(t6411, NM(2), SITE(4010), t6412, uint32_t(3)); }); });
(void)({ const Value t6415 = R6_11655; ({ const Value t6416[] = {({ Value t6417 = add(X_11636, Value((ex_11647 * u_11661))); add(t6417, Value((num(get(D11_11634, NM(536), SITE(4011))) * w_11662))); }), y_11663, Value(Jmax(near15_11641, num(({ Value t6418 = add(z_11638, Value((ez_11648 * u_11661))); add(t6418, Value((num(get(D11_11634, NM(537), SITE(4012))) * w_11662))); }))))}; invoke(t6415, NM(2), SITE(4013), t6416, uint32_t(3)); }); });
(void)(last4_11656 = u_11661);
if (({ Value t6420 = ({ Value t6419 = G.LEVELS_1127; element(t6419, i_11660); }); less(t6420, Value(tl_11649), 3); })) {
break;
}
}
} }
if (({ double t6421 = last4_11656; (t6421 < tl_11649); })) {
(void)({ const Value t6422 = L5_11654; ({ const Value t6423[] = {add(X_11636, Value((ex_11647 * tl_11649))), f436(tl_11649, t0_11650, H7_11637, memo2_11643), add(z_11638, Value((ez_11648 * tl_11649)))}; invoke(t6422, NM(2), SITE(4014), t6423, uint32_t(3)); }); });
}
{ double i_11664 = (num(lengthOf(R6_11655, SITE(4015))) - 3.0);
for (; (i_11664 >= 0.0); (void)(i_11664 = (i_11664 - 3.0))) {
(void)({ const Value t6425 = L5_11654; ({ const Value t6426[] = {element(R6_11655, i_11664), element(R6_11655, (i_11664 + 1.0)), element(R6_11655, (i_11664 + 2.0))}; invoke(t6425, NM(2), SITE(4016), t6426, uint32_t(3)); }); });
} }
(void)({ const Value t6427 = add(z_11638, Value(Jmin(0.0, (ez_11648 * tl_11649)))); set(L5_11654, NM(101), t6427, SITE(4017)); t6427; });
return L5_11654;
}
// dim 39687
Value w490(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_11903 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css12_11886 = c.fn->held_()[1]; const Value L5_11888 = c.fn->held_()[2]; const Value c2_11885 = c.fn->held_()[3];  Value l_11946 = c[0]; Value t6786 = c[1]; if (t6786.undef()) t6786 = Value(0.2); Value a2_11947 = t6786; 
(void)({ const Value t6787 = P15_11903->v; ({ const Value t6788[] = {l_11946}; invoke(t6787, NM(314), SITE(4245), t6788, uint32_t(1)); }); });
(void)({ const Value t6790 = ({ const Value t6789[] = {G.BLACK3_1158, Value((num(a2_11947) * (0.45 + (0.55 * num(get(L5_11888, NM(576), SITE(4246)))))))}; call(css12_11886, undefined, t6789, uint32_t(2)); }); set(c2_11885, NM(27), t6790, SITE(4247)); t6790; });
(void)({ const Value t6791 = c2_11885; invoke(t6791, NM(204), SITE(4248), nullptr, uint32_t(0)); });
return undefined;
}
// crest3 43450
double f596(double u_12918, double H7_12906, Value i_12893) { Globals& G = *now_; 
return ((u_12918 < 1.0) ? (((H7_12906 * Jpow(Jmax(0.0, u_12918), 1.15)) - 3.0) + ((4.0 * num(({ const Value t8946[] = {get(i_12893, NM(492), SITE(5587)), Value(21.0), Value((u_12918 * 5.0))}; call(G.noise_269, undefined, t8946, uint32_t(3)); }))) * Jmin(1.0, (u_12918 * 4.0)))) : (((H7_12906 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_12918 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t8947[] = {get(i_12893, NM(492), SITE(5588)), Value(21.0), Value((u_12918 * 5.0))}; call(G.noise_269, undefined, t8947, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_12918 - 1.0) / 1.5))))));
}
// code 48599
Value f768(Value t_13926) { 
return ({ const Value t10821 = ({ Arr* t10820 = array(1); spread(t10820, t_13926); Value{t10820}; }); ({ const Value t10822[] = {Value(function(w769, "", 2, {}, 2)), Value(7.0)}; invoke(t10821, NM(132), SITE(6759), t10822, uint32_t(2)); }); });
}
// sticks 57467
Value w1006(const Call& c) { (void)c;   const Value L5_15326 = c.fn->held_()[0]; const Value x_15338 = c.fn->held_()[1]; const Value y_15339 = c.fn->held_()[2]; const Value tint4_15330 = c.fn->held_()[3]; const Value line10_15331 = c.fn->held_()[4]; const Value c2_15327 = c.fn->held_()[5]; const Value w_15328 = c.fn->held_()[6];   
const Value t14048 = listOf(L5_15326); Value a2_15377 = element(t14048, 0.0); Value b_15378 = element(t14048, 1.0);
(void)({ Value t14050 = listed({listed({Value((num(x_15338) - 0.02)), add(y_15339, Value(0.06))}), listed({add(x_15338, Value(0.1)), Value(0.02)})}); f964(t14050, 0.024, ({ const Value t14049[] = {TX(837)}; call(tint4_15330, undefined, t14049, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ Value t14052 = listed({listed({Value((num(a2_15377) - 0.02)), add(b_15378, Value(0.06))}), listed({add(a2_15377, Value(0.08)), Value(0.02)})}); f964(t14052, 0.024, ({ const Value t14051[] = {TX(837)}; call(tint4_15330, undefined, t14051, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
return undefined;
}
// grinder 57524
Value w1021(const Call& c) { (void)c;   const Value bone2_15332 = c.fn->held_()[0]; const Value x_15338 = c.fn->held_()[1]; const Value y_15339 = c.fn->held_()[2]; const Value tint4_15330 = c.fn->held_()[3]; const Value disc2_15334 = c.fn->held_()[4]; const Value line10_15331 = c.fn->held_()[5]; const Value c2_15327 = c.fn->held_()[6]; const Value w_15328 = c.fn->held_()[7];   
(void)({ const Value t14105[] = {listed({listed({Value((num(x_15338) - 0.09)), add(y_15339, Value(0.005))}), listed({add(x_15338, Value(0.12)), Value((num(y_15339) - 0.012))})}), Value(0.062), ({ const Value t14106[] = {TX(853)}; call(tint4_15330, undefined, t14106, uint32_t(1)); })}; call(bone2_15332, undefined, t14105, uint32_t(3)); });
(void)({ Value t14108 = listed({listed({add(x_15338, Value(0.05)), add(y_15339, Value(0.03))}), listed({add(x_15338, Value(0.06)), add(y_15339, Value(0.1))})}); f964(t14108, 0.026, ({ const Value t14107[] = {TX(514)}; call(tint4_15330, undefined, t14107, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ const Value t14109[] = {add(x_15338, Value(0.135)), Value((num(y_15339) - 0.022)), Value(0.034), ({ const Value t14110[] = {TX(854)}; call(tint4_15330, undefined, t14110, uint32_t(1)); })}; call(disc2_15334, undefined, t14109, uint32_t(4)); });
(void)({ Value t14112 = listed({listed({add(x_15338, Value(0.085)), Value((num(y_15339) - 0.056))}), listed({add(x_15338, Value(0.2)), Value((num(y_15339) - 0.062))})}); f964(t14112, 0.014, ({ const Value t14111[] = {TX(855)}; call(tint4_15330, undefined, t14111, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ Value t14114 = listed({listed({Value((num(x_15338) - 0.09)), y_15339}), listed({Value((num(x_15338) - 0.2)), Value((num(y_15339) - 0.12))}), listed({Value((num(x_15338) - 0.3)), Value((num(y_15339) - 0.4))})}); f964(t14114, 0.012, ({ const Value t14113[] = {TX(856)}; call(tint4_15330, undefined, t14113, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
return undefined;
}
// function 58429
Value w1086(const Call& c) { (void)c;   Box* c2_15419 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_15425 = c.fn->held_()[1];   
(void)({ const Value t15244 = c2_15419->v; ({ const Value t15245[] = {get(q2_15425, NM(365), SITE(9700))}; invoke(t15244, NM(291), SITE(9701), t15245, uint32_t(1)); }); });
if (truthy(get(q2_15425, NM(89), SITE(9702)))) {
{
(void)f1085(q2_15425, c2_15419);
(void)({ const Value t15246 = c2_15419->v; invoke(t15246, NM(291), SITE(9703), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 62513
Value w1235(const Call& c) { (void)c;   const Value f3_16880 = c.fn->held_()[0]; const Value dz_16881 = c.fn->held_()[1]; const Value PX_16878 = c.fn->held_()[2]; const Value i_16871 = c.fn->held_()[3]; const Value PY_16879 = c.fn->held_()[4]; const Value K2_16870 = c.fn->held_()[5]; const Value c2_16874 = c.fn->held_()[6]; const Value css12_16876 = c.fn->held_()[7]; const Value ink2_16872 = c.fn->held_()[8]; const Value mixc18_16877 = c.fn->held_()[9]; const Value line10_16882 = c.fn->held_()[10]; const Value level2_16873 = c.fn->held_()[11]; const Value world_16875 = c.fn->held_()[12];  Value z_16885 = c[0]; 
double m3_16886 = (num(f3_16880) / num(add(z_16885, dz_16881)));
return made(SHAPE(173), {Value(m3_16886), z_16885, Value(function(w1236, "X", 1, {PX_16878, i_16871, z_16885}, 2)), Value(function(w1237, "Y", 1, {PY_16879, i_16871, z_16885, Value(m3_16886), level2_16873, world_16875}, 2)), Value(function(w1238, "see", 2, {PX_16878, i_16871, z_16885, K2_16870}, 2)), Value(function(w1239, "rect", 5, {c2_16874, Value(m3_16886), css12_16876, ink2_16872}, 0)), Value(function(w1240, "poly", 2, {c2_16874, css12_16876, ink2_16872}, 0)), Value(function(w1242, "lines", 1, {c2_16874, css12_16876, mixc18_16877, line10_16882}, 0)), Value(function(w1244, "disc", 4, {c2_16874, Value(m3_16886), css12_16876}, 0)), Value(function(w1245, "text", 5, {K2_16870, Value(m3_16886), c2_16874}, 0))});
}
// function 64229
Value w1401(const Call& c) { (void)c;     Value b_17493 = c[0]; 
return Value(({ const double t21252 = (-1.0); set(b_17493, NM(370), Value(t21252), SITE(13427)); t21252; }));
}
// function 64475
Value w1435(const Call& c) { (void)c;   const Value S44_17559 = c.fn->held_()[0];  Value a2_17565 = c[0]; Value i_17566 = c[1]; 
return ({ const Value t21742 = a2_17565; ({ const Value t21743[] = {Value((num(get(S44_17559, NM(7), SITE(13788))) - num(i_17566))), get(S44_17559, NM(493), SITE(13789)), made(SHAPE(270), {Value(0.8)})}; invoke(t21742, NM(1127), SITE(13790), t21743, uint32_t(3)); }); });
}
// function 64495
Value w1441(const Call& c) { (void)c;   const Value S44_17569 = c.fn->held_()[0];  Value h4_17576 = c[0]; Value i_17577 = c[1]; 
return ({ const Value t21810 = h4_17576; ({ const Value t21811[] = {({ Value t21812 = add(get(S44_17569, NM(7), SITE(13839)), Value(2.0)); add(t21812, Value((num(i_17577) * 1.3))); }), Value((num(get(S44_17569, NM(493), SITE(13840))) - 0.05)), made(SHAPE(270), {Value(2.4)})}; invoke(t21810, NM(1127), SITE(13841), t21811, uint32_t(3)); }); });
}
// n 64744
Value w1484(const Call& c) { (void)c;     Value S44_17665 = c[0]; 
return ({ const Value t22312 = S44_17665; ({ const Value t22313[] = {Value(3.0), Value(4.0)}; invoke(t22312, NM(1128), SITE(14201), t22313, uint32_t(2)); }); });
}
// function 65188
static Sleeper g1553(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17814 = c[0]; 
Value a2_17815 = ({ const Value t23373 = S44_17814; ({ const Value t23374[] = {TX(1165), TX(13)}; invoke(t23373, NM(1129), SITE(14857), t23374, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23375 = a2_17815; ({ const Value t23376[] = {get(S44_17814, NM(7), SITE(14858)), get(S44_17814, NM(493), SITE(14859))}; invoke(t23375, NM(1127), SITE(14860), t23376, uint32_t(2)); }); })});
(void)({ const Value t23377 = S44_17814; ({ const Value t23378[] = {({ const Value t23379 = a2_17815; ({ const Value t23380[] = {TX(1427), Value(26.0)}; invoke(t23379, NM(1131), SITE(14861), t23380, uint32_t(2)); }); })}; invoke(t23377, NM(453), SITE(14862), t23378, uint32_t(1)); }); });
Value l_17816 = Value(array());
{ double i_17817 = 0.0;
for (; (i_17817 < 5.0); (i_17817 = (i_17817 + 1.0))) {
{
Value b_17818 = ({ const Value t23382 = S44_17814; ({ const Value t23383[] = {TX(1131), ({ const Value t23384 = S44_17814; ({ const Value t23385[] = {TX(13), TX(9)}; invoke(t23384, NM(1128), SITE(14863), t23385, uint32_t(2)); }); })}; invoke(t23382, NM(1129), SITE(14864), t23383, uint32_t(2)); }); });
(void)({ const Value t23386 = l_17816; ({ const Value t23387[] = {b_17818}; invoke(t23386, NM(2), SITE(14865), t23387, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23388 = b_17818; ({ const Value t23389[] = {({ Value t23391 = get(S44_17814, NM(7), SITE(14866)); add(t23391, Value(({ double t23390 = (truthy(double(i32(i_17817) & i32(1.0))) ? 1.0 : (-1.0)); (t23390 * (0.9 + (double(i32(i_17817) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S44_17814, NM(493), SITE(14867))}; invoke(t23388, NM(1127), SITE(14868), t23389, uint32_t(2)); }); })});
(void)({ const double t23392 = 1.0; set(b_17818, NM(370), Value(t23392), SITE(14869)); t23392; });
(void)({ const Value t23393 = S44_17814; ({ const Value t23394[] = {({ const Value t23395 = b_17818; ({ const Value t23396[] = {TX(1427), Value((26.0 - (i_17817 * 3.0)))}; invoke(t23395, NM(1131), SITE(14870), t23396, uint32_t(2)); }); })}; invoke(t23393, NM(453), SITE(14871), t23394, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t23397 = S44_17814; ({ const Value t23398[] = {Value(4.0)}; invoke(t23397, NM(1069), SITE(14872), t23398, uint32_t(1)); }); })});
for (Walk t23399(listed({TX(1429), TX(1428), TX(286)})); t23399.next();) { Value p_17819 = t23399.now();
(void)(co_await Each{({ const Value t23400 = S44_17814; ({ Arr* t23401 = array(1); spread(t23401, ({ const Value t23402 = l_17816; ({ const Value t23403[] = {Value(function(w1554, "", 1, {p_17819}, 2))}; invoke(t23402, NM(16), SITE(14873), t23403, uint32_t(1)); }); })); const Value t23401r = invoke(t23400, NM(292), SITE(14874), t23401->a, uint32_t(t23401->n)); keep(t23401); t23401r; }); })});
}
(void)({ const Value t23404 = S44_17814; ({ const Value t23405[] = {TX(1236), Value((-14.0)), a2_17815}; invoke(t23404, NM(1113), SITE(14875), t23405, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23406 = S44_17814; ({ Arr* t23407 = array(2); t23407->push(({ const Value t23408 = a2_17815; ({ const Value t23409[] = {TX(1364), Value(2.0)}; invoke(t23408, NM(1131), SITE(14876), t23409, uint32_t(2)); }); })); spread(t23407, ({ const Value t23410 = l_17816; ({ const Value t23411[] = {Value(function(w1555, "", 1, {}, 2))}; invoke(t23410, NM(16), SITE(14877), t23411, uint32_t(1)); }); })); const Value t23407r = invoke(t23406, NM(292), SITE(14878), t23407->a, uint32_t(t23407->n)); keep(t23407); t23407r; }); })});
(void)(co_await Each{({ const Value t23412 = S44_17814; ({ Arr* t23413 = array(2); t23413->push(({ const Value t23414 = a2_17815; ({ const Value t23415[] = {Value(1.0)}; invoke(t23414, NM(143), SITE(14879), t23415, uint32_t(1)); }); })); spread(t23413, ({ const Value t23416 = l_17816; ({ const Value t23417[] = {Value(function(w1556, "", 1, {}, 2))}; invoke(t23416, NM(16), SITE(14880), t23417, uint32_t(1)); }); })); const Value t23413r = invoke(t23412, NM(292), SITE(14881), t23413->a, uint32_t(t23413->n)); keep(t23413); t23413r; }); })});
co_return undefined;
}
Value w1553(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1553(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65258
static Sleeper g1559(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17835 = c[0]; 
Value v_17836 = (co_await Each{({ const Value t23530 = S44_17835; ({ const Value t23531[] = {made(SHAPE(318), {TX(1561)})}; invoke(t23530, NM(1137), SITE(14959), t23531, uint32_t(1)); }); })});
if (!truthy(v_17836)) {
co_return undefined;
}
Value a2_17837 = ({ const Value t23532 = v_17836; ({ const Value t23533[] = {TX(1131)}; invoke(t23532, NM(143), SITE(14960), t23533, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23534 = a2_17837; ({ const Value t23535[] = {({ const Value t23536 = S44_17835; ({ const Value t23537[] = {Value(8.0), Value(14.0)}; invoke(t23536, NM(126), SITE(14961), t23537, uint32_t(2)); }); })}; invoke(t23534, NM(636), SITE(14962), t23535, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23538 = a2_17837; ({ const Value t23539[] = {add(get(v_17836, NM(7), SITE(14963)), Value(0.3)), get(v_17836, NM(271), SITE(14964))}; invoke(t23538, NM(1127), SITE(14965), t23539, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23540 = a2_17837; ({ const Value t23541[] = {TX(1383), Value(2.0)}; invoke(t23540, NM(1131), SITE(14966), t23541, uint32_t(2)); }); })});
(void)({ const Value t23542 = S44_17835; ({ const Value t23543[] = {TX(1438), Value((-18.0)), a2_17837}; invoke(t23542, NM(1113), SITE(14967), t23543, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23544 = a2_17837; ({ const Value t23545[] = {TX(1442), Value(2.0)}; invoke(t23544, NM(1131), SITE(14968), t23545, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23546 = a2_17837; ({ const Value t23547[] = {TX(1382), Value(2.0)}; invoke(t23546, NM(1131), SITE(14969), t23547, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23548 = a2_17837; ({ const Value t23549[] = {TX(117), Value(3.0)}; invoke(t23548, NM(1131), SITE(14970), t23549, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23550 = a2_17837; ({ const Value t23551[] = {TX(1183), Value(8.0), made(SHAPE(181), {TX(498)})}; invoke(t23550, NM(1131), SITE(14971), t23551, uint32_t(3)); }); })});
Value b_17838 = ({ const Value t23552 = S44_17835; ({ const Value t23553[] = {TX(1441), ({ const Value t23554 = S44_17835; ({ const Value t23555[] = {TX(13), TX(9)}; invoke(t23554, NM(1128), SITE(14972), t23555, uint32_t(2)); }); })}; invoke(t23552, NM(1129), SITE(14973), t23553, uint32_t(2)); }); });
(void)({ const Value t23556 = TX(1579); set(b_17838, NM(84), t23556, SITE(14974)); t23556; });
(void)(co_await Each{({ const Value t23557 = b_17838; ({ const Value t23558[] = {add(get(v_17836, NM(7), SITE(14975)), Value(1.2)), get(v_17836, NM(271), SITE(14976))}; invoke(t23557, NM(1127), SITE(14977), t23558, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23559 = S44_17835; ({ const Value t23560[] = {({ const Value t23561 = b_17838; ({ const Value t23562[] = {TX(117), Value(7.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t23561, NM(1131), SITE(14978), t23562, uint32_t(3)); }); }), ({ const Value t23563 = a2_17837; ({ const Value t23564[] = {TX(278), Value(7.0)}; invoke(t23563, NM(1131), SITE(14979), t23564, uint32_t(2)); }); })}; invoke(t23559, NM(292), SITE(14980), t23560, uint32_t(2)); }); })});
(void)({ const Value t23565 = S44_17835; ({ const Value t23566[] = {TX(1580), Value((-14.0)), v_17836}; invoke(t23565, NM(1113), SITE(14981), t23566, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23567 = S44_17835; ({ const Value t23568[] = {({ const Value t23569 = a2_17837; ({ const Value t23570[] = {TX(1236), Value(2.0)}; invoke(t23569, NM(1131), SITE(14982), t23570, uint32_t(2)); }); }), ({ const Value t23571 = b_17838; ({ const Value t23572[] = {TX(1261), Value(2.0)}; invoke(t23571, NM(1131), SITE(14983), t23572, uint32_t(2)); }); })}; invoke(t23567, NM(292), SITE(14984), t23568, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23573 = S44_17835; ({ const Value t23574[] = {({ const Value t23575 = a2_17837; ({ const Value t23576[] = {TX(1564), Value(1.6)}; invoke(t23575, NM(1131), SITE(14985), t23576, uint32_t(2)); }); }), ({ const Value t23577 = b_17838; ({ const Value t23578[] = {TX(1564), Value(1.6)}; invoke(t23577, NM(1131), SITE(14986), t23578, uint32_t(2)); }); })}; invoke(t23573, NM(292), SITE(14987), t23574, uint32_t(2)); }); })});
(void)({ const Value t23579 = S44_17835; ({ const Value t23580[] = {({ const Value t23581 = b_17838; invoke(t23581, NM(143), SITE(14988), nullptr, uint32_t(0)); })}; invoke(t23579, NM(453), SITE(14989), t23580, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23582 = v_17836; ({ const Value t23583[] = {a2_17837}; invoke(t23582, NM(1138), SITE(14990), t23583, uint32_t(1)); }); })});
(void)({ const Value t23584 = v_17836; invoke(t23584, NM(1139), SITE(14991), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23585 = S44_17835; ({ const Value t23586[] = {Value(1.4)}; invoke(t23585, NM(1069), SITE(14992), t23586, uint32_t(1)); }); })});
(void)({ const Value t23587 = v_17836; invoke(t23587, NM(1140), SITE(14993), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1559(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1559(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66093
Value w1648(const Call& c) { (void)c;   const Value S44_18023 = c.fn->held_()[0];  Value m3_18034 = c[0]; Value i_18035 = c[1]; 
return ({ const Value t25254 = Value(function(w1649, "", 0, {S44_18023, i_18035, m3_18034}, 0)); call(t25254, undefined, nullptr, uint32_t(0)); });
}
// function 66486
static Sleeper g1693(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18150 = c[0]; 
Value l_18151 = ({ const Value t25948 = global(NM(122), SITE(16616)); ({ const Value t25949[] = {made(SHAPE(6), {({ const Value t25950 = S44_18150; ({ const Value t25951[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t25950, NM(1128), SITE(16617), t25951, uint32_t(3)); }); })}), Value(function(w1694, "", 2, {S44_18150}, 2))}; invoke(t25948, NM(123), SITE(16618), t25949, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25952 = S44_18150; ({ Arr* t25953 = array(1); spread(t25953, ({ const Value t25954 = l_18151; ({ const Value t25955[] = {Value(function(w1695, "", 2, {}, 2))}; invoke(t25954, NM(16), SITE(16619), t25955, uint32_t(1)); }); })); const Value t25953r = invoke(t25952, NM(292), SITE(16620), t25953->a, uint32_t(t25953->n)); keep(t25953); t25953r; }); })});
(void)({ const Value t25956 = l_18151; ({ const Value t25957[] = {Value(function(w1696, "", 2, {}, 2))}; invoke(t25956, NM(21), SITE(16621), t25957, uint32_t(1)); }); });
{ double i_18158 = 0.0;
for (; (i_18158 < 3.0); (i_18158 = (i_18158 + 1.0))) {
{
(void)(co_await Each{({ const Value t25959 = S44_18150; ({ Arr* t25960 = array(1); spread(t25960, ({ const Value t25961 = l_18151; ({ const Value t25962[] = {Value(function(w1697, "", 2, {S44_18150}, 2))}; invoke(t25961, NM(16), SITE(16622), t25962, uint32_t(1)); }); })); const Value t25960r = invoke(t25959, NM(292), SITE(16623), t25960->a, uint32_t(t25960->n)); keep(t25960); t25960r; }); })});
}
} }
(void)(co_await Each{({ const Value t25963 = S44_18150; ({ Arr* t25964 = array(1); spread(t25964, ({ const Value t25965 = l_18151; ({ const Value t25966[] = {Value(function(w1698, "", 1, {}, 2))}; invoke(t25965, NM(16), SITE(16624), t25966, uint32_t(1)); }); })); const Value t25964r = invoke(t25963, NM(292), SITE(16625), t25964->a, uint32_t(t25964->n)); keep(t25964); t25964r; }); })});
co_return undefined;
}
Value w1693(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1693(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67223
static Sleeper g1780(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18412 = c[0]; 
Value a2_18413 = ({ const Value t27628 = S44_18412; ({ const Value t27629[] = {({ const Value t27630 = S44_18412; ({ const Value t27631[] = {TX(1119), TX(1135), TX(1165), TX(1342)}; invoke(t27630, NM(1128), SITE(17687), t27631, uint32_t(4)); }); }), ({ const Value t27632 = S44_18412; ({ const Value t27633[] = {TX(13), TX(9)}; invoke(t27632, NM(1128), SITE(17688), t27633, uint32_t(2)); }); })}; invoke(t27628, NM(1129), SITE(17689), t27629, uint32_t(2)); }); });
(void)({ const Value t27634 = ({ 0.0; undefined; }); set(a2_18413, NM(84), t27634, SITE(17690)); t27634; });
(void)(co_await Each{({ const Value t27635 = a2_18413; ({ const Value t27636[] = {get(S44_18412, NM(7), SITE(17691)), get(S44_18412, NM(493), SITE(17692)), G.slow2_2145}; invoke(t27635, NM(1127), SITE(17693), t27636, uint32_t(3)); }); })});
Value b_18414 = ({ const Value t27637 = S44_18412; ({ const Value t27638[] = {TX(1394), get(S44_18412, NM(7), SITE(17694)), add(get(S44_18412, NM(493), SITE(17695)), Value(0.1)), made(SHAPE(279), {({ const Value t27639 = S44_18412; ({ const Value t27640[] = {TX(1729), TX(808), TX(1730)}; invoke(t27639, NM(1128), SITE(17696), t27640, uint32_t(3)); }); })})}; invoke(t27637, NM(411), SITE(17697), t27638, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27641 = a2_18413; ({ const Value t27642[] = {TX(117), Value(1.8)}; invoke(t27641, NM(1131), SITE(17698), t27642, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27643 = a2_18413; ({ const Value t27644[] = {TX(1079), Value(5.0)}; invoke(t27643, NM(1131), SITE(17699), t27644, uint32_t(2)); }); })});
Value t0_18415 = get(S44_18412, NM(174), SITE(17700)); Value T6_18416 = ({ const Value t27645 = S44_18412; ({ const Value t27646[] = {Value(30.0), Value(60.0)}; invoke(t27645, NM(126), SITE(17701), t27646, uint32_t(2)); }); });
while (less(Value((num(get(S44_18412, NM(174), SITE(17702))) - num(t0_18415))), T6_18416, 0)) {
(void)(co_await Each{({ const Value t27647 = a2_18413; ({ const Value t27648[] = {TX(1668), Value(8.0)}; invoke(t27647, NM(1131), SITE(17703), t27648, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t27649 = a2_18413; ({ const Value t27650[] = {TX(1079), Value(3.0)}; invoke(t27649, NM(1131), SITE(17704), t27650, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27651 = a2_18413; ({ const Value t27652[] = {TX(1178), Value(3.3)}; invoke(t27651, NM(1131), SITE(17705), t27652, uint32_t(2)); }); })});
(void)({ const bool t27653 = true; set(b_18414, NM(1135), Value(t27653), SITE(17706)); t27653; });
(void)(co_await Each{({ const Value t27654 = a2_18413; ({ const Value t27655[] = {Value(0.0), G.slow2_2145}; invoke(t27654, NM(143), SITE(17707), t27655, uint32_t(2)); }); })});
co_return undefined;
}
Value w1780(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1780(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67239
Value w1782(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18417 = c.fn->held_()[0];  Value a2_18420 = c[0]; Value i_18421 = c[1]; 
return ({ const Value t27692 = a2_18420; ({ const Value t27693[] = {add(Value((num(get(S44_18417, NM(7), SITE(17728))) - 2.0)), i_18421), ({ Value t27694 = get(S44_18417, NM(493), SITE(17729)); add(t27694, Value(((num(i_18421) - 1.0) * 0.12))); }), G.slow2_2145}; invoke(t27692, NM(1127), SITE(17730), t27693, uint32_t(3)); }); });
}
// function 72998
Value w1965(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_19406 = c.fn->held_()[0]; const Value cx_19411 = c.fn->held_()[1]; const double ar_19428 = num(c.fn->held_()[2]); const double al_19427 = num(c.fn->held_()[3]); const Value ice_19423 = c.fn->held_()[4]; const Value s1_19421 = c.fn->held_()[5]; const Value s2_19422 = c.fn->held_()[6]; const Value k_19413 = c.fn->held_()[7]; const Value gone2_19424 = c.fn->held_()[8]; const Value ph_19409 = c.fn->held_()[9]; const Value wa_19412 = c.fn->held_()[10]; const Value top0_19429 = c.fn->held_()[11]; const double dome3_19430 = num(c.fn->held_()[12]); const Value thin4_19432 = c.fn->held_()[13]; const Value droop_19431 = c.fn->held_()[14]; const Value foot8_19414 = c.fn->held_()[15]; const double rain2_19433 = num(c.fn->held_()[16]); const double rx_19436 = num(c.fn->held_()[17]); const double rw_19437 = num(c.fn->held_()[18]);  Value X_19438 = c[0]; Value Y_19439 = c[1]; Value o_19440 = c[2]; 
(void)({ const Value t31062[] = {X_19438, Y_19439, o_19440}; call(body3_19406, undefined, t31062, uint32_t(3)); });
Value a2_19441 = G.A_2266; Value h4_19442 = G.H3_2267; Value q2_19443 = G.O_2268; Value v__19444 = G.F__2269;
double d_19445 = (num(X_19438) - num(cx_19411)); double D11_19446 = std::sqrt(((d_19445 * d_19445) + 0.0025)); double lee_19447 = (0.5 - (0.5 * std::tanh((d_19445 / 0.07)))); Value reach9_19448 = ({ const Value t31063[] = {Value(ar_19428), Value(al_19427), Value(lee_19447)}; call(G.mix3_265, undefined, t31063, uint32_t(3)); }); double side8_19449 = (D11_19446 / num(reach9_19448)); double soft9_19450 = (num(({ const Value t31064[] = {Y_19439, Value(0.46), Value(0.8)}; call(G.ease_267, undefined, t31064, uint32_t(3)); })) * num(ice_19423));
if (((soft9_19450 > 0.0) && less(a2_19441, Value(0.0), 1))) {
{
Value v_19451 = ({ const Value t31065[] = {({ Value t31067 = add(Value((num(X_19438) * 1.5)), s1_19421); add(t31067, Value((0.1 * num(({ const Value t31066[] = {Value((num(X_19438) * 3.0)), Value((num(Y_19439) * 2.0))}; call(G.fb_2264, undefined, t31066, uint32_t(2)); }))))); }), add(Value((num(Y_19439) * 0.42)), s2_19422)}; call(G.fb_2264, undefined, t31065, uint32_t(2)); });
(void)(h4_19442 = ({ const Value t31068[] = {h4_19442, Value(({ double t31069 = ((0.5 * num(h4_19442)) + 0.1); (t31069 + (0.05 * num(v_19451))); })), Value((0.8 * soft9_19450))}; call(G.mix3_265, undefined, t31068, uint32_t(3)); }));
(void)(q2_19443 = ({ const Value t31070[] = {q2_19443, Value((0.1 + (0.22 * num(({ const Value t31071[] = {Value((0.4 - num(v_19451)))}; call(G.clamp4_264, undefined, t31071, uint32_t(1)); }))))), Value((0.55 * soft9_19450))}; call(G.mix3_265, undefined, t31070, uint32_t(3)); }));
(void)(a2_19441 = Value(({ Value t31073 = a2_19441; (num(t31073) * (1.0 - ((0.25 * soft9_19450) * num(({ const Value t31072[] = {Value((0.16 - num(v_19451))), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t31072, uint32_t(3)); }))))); })));
(void)(v__19444 = Value((num(v__19444) * (1.0 - (0.72 * soft9_19450)))));
(void)(a2_19441 = Value(({ Value t31075 = a2_19441; (num(t31075) * (1.0 - (num(ice_19423) * num(({ const Value t31074[] = {Y_19439, Value((num(k_19413) - 0.13)), add(k_19413, Value(0.01))}; call(G.ease_267, undefined, t31074, uint32_t(3)); }))))); })));
}
}
if (less(gone2_19424, Value(0.0), 1)) {
(void)(a2_19441 = Value(({ Value t31079 = a2_19441; (num(t31079) * (1.0 - (num(gone2_19424) * num(({ const Value t31076[] = {Value(({ double t31078 = (1.12 - num(Y_19439)); (t31078 + (0.5 * num(({ const Value t31077[] = {add(Value((num(X_19438) * 0.8)), s1_19421), add(Value((num(Y_19439) * 0.8)), s2_19422)}; call(G.fb_2264, undefined, t31077, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_267, undefined, t31076, uint32_t(3)); }))))); })));
}
if (((less(ice_19423, Value(0.0), 1) && less(Y_19439, Value(0.5), 1)) && (side8_19449 < 1.4))) {
{
Value m3_19452 = ({ const Value t31080[] = {add(Value((num(X_19438) * 0.22)), s1_19421), Value(({ double t31081 = (num(Y_19439) * 0.5); (t31081 + (num(ph_19409) * 0.01)); }))}; call(G.fb_2264, undefined, t31080, uint32_t(2)); }); Value m22_19453 = ({ const Value t31082[] = {add(Value((num(X_19438) * 0.8)), s2_19422), add(Value((num(Y_19439) * 1.1)), s1_19421)}; call(G.fb_2264, undefined, t31082, uint32_t(2)); }); double up6_19454 = std::exp((-Jpow((d_19445 / (num(wa_19412) * 0.6)), 2.0))); double top3_19455 = ({ double t31087 = ({ double t31085 = ({ double t31084 = (num(top0_19429) - ((num(({ const Value t31083[] = {Value(0.05), Value(0.022), Value(lee_19447)}; call(G.mix3_265, undefined, t31083, uint32_t(3)); })) * side8_19449) * side8_19449)); (t31084 - (0.016 * num(m3_19452))); }); (t31085 + (0.012 * num(m22_19453))); }); (t31087 + ((dome3_19430 * up6_19454) * (0.7 + (0.9 * num(({ const Value t31086[] = {add(Value((num(X_19438) * 1.2)), s1_19421), Value((num(Y_19439) * 1.2))}; call(G.wo_2265, undefined, t31086, uint32_t(2)); })))))); }); double bell5_19456 = std::exp(({ double t31089 = (-Jmax(0.0, (D11_19446 - (num(wa_19412) * 0.62)))); (t31089 / num(({ const Value t31088[] = {Value(0.05), Value(0.1), Value(lee_19447)}; call(G.mix3_265, undefined, t31088, uint32_t(3)); }))); })); double thick_19457 = ({ Value t31090 = add(add(thin4_19432, Value((0.055 * (1.0 - Jmin(1.0, side8_19449))))), Value((0.16 * bell5_19456))); (num(t31090) * (1.0 - (0.35 * num(gone2_19424)))); }); double low9_19458 = ({ double t31092 = ({ double t31091 = ((top3_19455 - thick_19457) - ((num(droop_19431) * side8_19449) * lee_19447)); (t31091 + (0.034 * num(m22_19453))); }); (t31092 + (0.02 * num(m3_19452))); }); Value t_19459 = ({ const Value t31093[] = {Value(((num(Y_19439) - low9_19458) / Jmax(0.01, thick_19457)))}; call(G.clamp4_264, undefined, t31093, uint32_t(1)); });
Value fan2_19460 = ({ const Value t31094[] = {add(Value((d_19445 * 0.2)), s1_19421), add(Value((({ double t31095 = (num(t_19459) * 0.22); (t31095 + (0.1 * num(m3_19452))); }) * (1.0 + (0.4 * side8_19449)))), s2_19422)}; call(G.fb_2264, undefined, t31094, uint32_t(2)); }); Value fine2_19461 = ({ const Value t31096[] = {add(Value((d_19445 * 0.42)), s2_19422), add(Value(({ double t31097 = (num(t_19459) * 0.62); (t31097 + (0.08 * num(m22_19453))); })), s1_19421)}; call(G.fb_2264, undefined, t31096, uint32_t(2)); }); double rag_19462 = ({ double t31099 = ({ double t31098 = (side8_19449 + (0.34 * num(m3_19452))); (t31098 + (0.3 * num(fan2_19460))); }); (t31099 + (0.12 * num(m22_19453))); }); double e_19463 = (({ double t31109 = ({ double t31104 = ({ Value t31102 = ({ const Value t31100[] = {Y_19439, Value(((low9_19458 - 0.03) - (0.045 * side8_19449))), Value((low9_19458 + 0.06))}; call(G.ease_267, undefined, t31100, uint32_t(3)); }); (num(t31102) * (1.0 - num(({ const Value t31101[] = {Y_19439, Value((top3_19455 - 0.022)), Value((top3_19455 + 0.014))}; call(G.ease_267, undefined, t31101, uint32_t(3)); })))); }); (t31104 * (1.0 - num(({ const Value t31103[] = {Value(rag_19462), Value(0.42), Value(1.12)}; call(G.ease_267, undefined, t31103, uint32_t(3)); })))); }); (t31109 * num(({ const Value t31105[] = {Value((1.02 + ({ double t31108 = ({ double t31106 = (0.7 * num(fan2_19460)); (t31106 + (0.55 * num(fine2_19461))); }); (t31108 * num(({ const Value t31107[] = {Value(side8_19449), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t31107, uint32_t(3)); }))); })))}; call(G.clamp4_264, undefined, t31105, uint32_t(1)); }))); }) * num(ice_19423));
if ((e_19463 > 0.004)) {
{
double e__19464 = ({ Value t31111 = ({ const Value t31110[] = {Value(e_19463), Value(0.0), Value(0.9)}; call(G.ease_267, undefined, t31110, uint32_t(3)); }); (num(t31111) * (1.0 - ((0.55 * up6_19454) * num(a2_19441)))); }); double w_19465 = (e__19464 / ((e__19464 + (num(a2_19441) * (1.0 - e__19464))) + 0.001)); Value a0_19466 = a2_19441;
(void)(v__19444 = ({ const Value t31112[] = {v__19444, Value(0.3), ({ const Value t31113[] = {Value(e_19463), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t31113, uint32_t(3)); })}; call(G.mix3_265, undefined, t31112, uint32_t(3)); }));
(void)(h4_19442 = ({ const Value t31114[] = {h4_19442, Value(({ double t31116 = ({ double t31115 = (0.26 + (0.07 * num(t_19459))); (t31115 + (0.018 * num(fan2_19460))); }); (t31116 + (0.005 * num(fine2_19461))); })), Value(w_19465)}; call(G.mix3_265, undefined, t31114, uint32_t(3)); }));
(void)(q2_19443 = ({ const Value t31117[] = {q2_19443, Value(({ double t31123 = ({ double t31121 = (({ double t31119 = (0.5 * (1.0 - (0.9 * num(a0_19466)))); (t31119 * (1.0 - num(({ const Value t31118[] = {t_19459, Value(0.02), Value(0.75)}; call(G.ease_267, undefined, t31118, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side8_19449)))); (t31121 + (0.26 * num(({ const Value t31120[] = {Value((0.35 - num(fan2_19460)))}; call(G.clamp4_264, undefined, t31120, uint32_t(1)); })))); }); (t31123 + (0.2 * num(({ const Value t31122[] = {Value((0.3 - num(fine2_19461)))}; call(G.clamp4_264, undefined, t31122, uint32_t(1)); })))); })), Value(w_19465)}; call(G.mix3_265, undefined, t31117, uint32_t(3)); }));
(void)(a2_19441 = Value((1.0 - ({ double t31126 = (1.0 - num(a2_19441)); (t31126 * (1.0 - ({ Value t31125 = ({ const Value t31124[] = {Value(e_19463)}; call(G.clamp4_264, undefined, t31124, uint32_t(1)); }); (num(t31125) * ((0.96 - (0.34 * Jmin(1.0, side8_19449))) - (0.28 * num(gone2_19424)))); }))); }))));
}
}
}
}
if ((less(Y_19439, add(foot8_19414, Value(0.05)), 0) && (rain2_19433 > 0.0))) {
{
double u_19467 = (({ double t31127 = (num(X_19438) - rx_19436); (t31127 + ((num(Y_19439) - num(foot8_19414)) * 0.5)); }) / rw_19437); Value st6_19468 = ({ const Value t31128[] = {add(Value(({ double t31129 = (num(X_19438) * 1.1); (t31129 + (num(Y_19439) * 0.55)); })), s1_19421), Value((num(Y_19439) * 0.05))}; call(G.fb_2264, undefined, t31128, uint32_t(2)); }); double v_19469 = ({ double t31134 = ({ double t31132 = (((std::exp((((-u_19467) * u_19467) * 1.3)) * num(({ const Value t31130[] = {Value((0.7 + (0.7 * num(st6_19468))))}; call(G.clamp4_264, undefined, t31130, uint32_t(1)); }))) * rain2_19433) * 0.78); (t31132 * num(({ const Value t31131[] = {Y_19439, Value((-0.05)), Value(0.05)}; call(G.ease_267, undefined, t31131, uint32_t(3)); }))); }); (t31134 * (1.0 - num(({ const Value t31133[] = {Y_19439, Value((num(foot8_19414) - 0.02)), add(foot8_19414, Value(0.05))}; call(G.ease_267, undefined, t31133, uint32_t(3)); })))); });
if ((v_19469 > 0.003)) {
{
(void)(v__19444 = Value(({ Value t31136 = v__19444; (num(t31136) * (1.0 - ({ double t31135 = (v_19469 * (1.0 - num(a2_19441))); (t31135 / (1.0 - ((1.0 - num(a2_19441)) * (1.0 - v_19469)))); }))); })));
(void)(h4_19442 = ({ const Value t31137[] = {h4_19442, Value(0.2), Value((v_19469 * (1.0 - num(a2_19441))))}; call(G.mix3_265, undefined, t31137, uint32_t(3)); }));
(void)(q2_19443 = ({ const Value t31138[] = {q2_19443, Value(0.62), Value((v_19469 * (1.0 - num(a2_19441))))}; call(G.mix3_265, undefined, t31138, uint32_t(3)); }));
(void)(a2_19441 = Value((1.0 - ((1.0 - num(a2_19441)) * (1.0 - v_19469)))));
}
}
}
}
(void)(G.A_2266 = Value(({ Value t31141 = a2_19441; (num(t31141) * num(({ const Value t31139[] = {Value(0.62), Value(1.0), ({ const Value t31140[] = {Y_19439, Value(0.06), Value(0.34)}; call(G.ease_267, undefined, t31140, uint32_t(3)); })}; call(G.mix3_265, undefined, t31139, uint32_t(3)); }))); })));
(void)(G.H3_2267 = h4_19442);
(void)(G.O_2268 = ({ const Value t31142[] = {q2_19443}; call(G.clamp4_264, undefined, t31142, uint32_t(1)); }));
(void)(G.F__2269 = v__19444);
return undefined;
}
// above 73466
Value f1973(Value K2_19571, double on14_19572, Value rain2_19573) { Globals& G = *now_; 
if ((on14_19572 < 0.02)) {
return undefined;
}
const Value t31281 = K2_19571; needObject(t31281); Value c2_19574 = get(t31281, NM(186), SITE(20187)); Value css12_19575 = get(t31281, NM(555), SITE(20188)); Value mixc18_19576 = get(t31281, NM(556), SITE(20189)); Value L5_19577 = get(t31281, NM(207), SITE(20190)); Value box11_19578 = get(t31281, NM(476), SITE(20191)); Value right2_19579 = get(t31281, NM(595), SITE(20192)); Value yh_19580 = get(t31281, NM(856), SITE(20193)); Value el2_19581 = get(L5_19577, NM(605), SITE(20194)); Value P15_19582 = ({ const Value t31282[] = {K2_19571}; call(G.place2_2300, undefined, t31282, uint32_t(1)); }); Value up6_19583 = ({ const Value t31283[] = {el2_19581, Value((-5.0)), Value(6.0)}; call(G.ease_267, undefined, t31283, uint32_t(3)); }); double low9_19584 = ({ Value t31286 = ({ const Value t31284[] = {el2_19581, Value((-5.0)), Value(0.0)}; call(G.ease_267, undefined, t31284, uint32_t(3)); }); (num(t31286) * (1.0 - num(({ const Value t31285[] = {el2_19581, Value(7.0), Value(17.0)}; call(G.ease_267, undefined, t31285, uint32_t(3)); })))); }); double w_19585 = (num(right2_19579) - num(get(box11_19578, NM(7), SITE(20195)))); double dim15_19586 = (1.0 - (0.55 * num(rain2_19573)));
Value base11_19587 = ({ const Value t31287[] = {({ const Value t31288 = L5_19577; ({ const Value t31289[] = {Value(0.0), Value(22.0)}; invoke(t31288, NM(602), SITE(20196), t31289, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_19583)) * dim15_19586) * (1.0 - (0.5 * low9_19584))))}; call(mixc18_19576, undefined, t31287, uint32_t(3)); }); Value hor_19588 = ({ const Value t31290[] = {({ const Value t31291[] = {({ const Value t31292 = L5_19577; ({ const Value t31293[] = {Value(0.0), Value(3.0)}; invoke(t31292, NM(602), SITE(20197), t31293, uint32_t(2)); }); }), base11_19587, Value(0.4)}; call(mixc18_19576, undefined, t31291, uint32_t(3)); }), get(L5_19577, NM(349), SITE(20198)), Value(((0.16 * low9_19584) * dim15_19586))}; call(mixc18_19576, undefined, t31290, uint32_t(3)); }); Value g_19589 = ({ const Value t31294 = c2_19574; ({ const Value t31295[] = {Value(0.0), get(box11_19578, NM(8), SITE(20199)), Value(0.0), yh_19580}; invoke(t31294, NM(301), SITE(20200), t31295, uint32_t(4)); }); });
(void)({ const Value t31296 = g_19589; ({ const Value t31297[] = {Value(0.0), ({ const Value t31298[] = {base11_19587, Value((0.92 * on14_19572))}; call(css12_19575, undefined, t31298, uint32_t(2)); })}; invoke(t31296, NM(45), SITE(20201), t31297, uint32_t(2)); }); });
(void)({ const Value t31299 = g_19589; ({ const Value t31300[] = {Value(0.62), ({ const Value t31301[] = {base11_19587, Value((0.88 * on14_19572))}; call(css12_19575, undefined, t31301, uint32_t(2)); })}; invoke(t31299, NM(45), SITE(20202), t31300, uint32_t(2)); }); });
(void)({ const Value t31302 = g_19589; ({ const Value t31303[] = {Value(1.0), ({ const Value t31304[] = {hor_19588, Value((0.3 * on14_19572))}; call(css12_19575, undefined, t31304, uint32_t(2)); })}; invoke(t31302, NM(45), SITE(20203), t31303, uint32_t(2)); }); });
(void)({ const Value t31305 = g_19589; set(c2_19574, NM(27), t31305, SITE(20204)); t31305; });
(void)({ const Value t31306 = c2_19574; ({ const Value t31307[] = {get(box11_19578, NM(7), SITE(20205)), get(box11_19578, NM(8), SITE(20206)), Value(w_19585), Value((num(yh_19580) - num(get(box11_19578, NM(8), SITE(20207)))))}; invoke(t31306, NM(46), SITE(20208), t31307, uint32_t(4)); }); });
double k_19590 = ({ double t31309 = ((on14_19572 * dim15_19586) * num(get(P15_19582, NM(450), SITE(20209)))); (t31309 * num(({ const Value t31308[] = {el2_19581, Value((-4.0)), Value(2.0)}; call(G.ease_267, undefined, t31308, uint32_t(3)); }))); });
if ((k_19590 > 0.02)) {
{
double R6_19591 = (Jmax(w_19585, (num(yh_19580) - num(get(box11_19578, NM(8), SITE(20210))))) * 0.8); Value r4_19592 = ({ const Value t31310 = c2_19574; ({ const Value t31311[] = {get(P15_19582, NM(477), SITE(20211)), get(P15_19582, NM(560), SITE(20212)), Value(0.0), get(P15_19582, NM(477), SITE(20213)), get(P15_19582, NM(560), SITE(20214)), Value(R6_19591)}; invoke(t31310, NM(44), SITE(20215), t31311, uint32_t(6)); }); }); Value q2_19593 = ({ const Value t31312[] = {get(L5_19577, NM(349), SITE(20216)), G.WHITE9_2290, Value((0.35 + (0.35 * num(({ const Value t31313[] = {el2_19581, Value(6.0), Value(25.0)}; call(G.ease_267, undefined, t31313, uint32_t(3)); })))))}; call(mixc18_19576, undefined, t31312, uint32_t(3)); });
for (Walk t31314(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t31314.next();) { const Value t31315 = listOf(t31314.now()); Value u_19594 = element(t31315, 0.0); Value a2_19595 = element(t31315, 1.0);
(void)({ const Value t31316 = r4_19592; ({ const Value t31317[] = {u_19594, ({ const Value t31318[] = {q2_19593, Value((num(a2_19595) * k_19590))}; call(css12_19575, undefined, t31318, uint32_t(2)); })}; invoke(t31316, NM(45), SITE(20217), t31317, uint32_t(2)); }); });
}
(void)({ const Value t31319 = r4_19592; set(c2_19574, NM(27), t31319, SITE(20218)); t31319; });
(void)({ const Value t31320 = c2_19574; ({ const Value t31321[] = {get(box11_19578, NM(7), SITE(20219)), get(box11_19578, NM(8), SITE(20220)), Value(w_19585), Value((num(yh_19580) - num(get(box11_19578, NM(8), SITE(20221)))))}; invoke(t31320, NM(46), SITE(20222), t31321, uint32_t(4)); }); });
}
}
return undefined;
}
// is 73728
Value f1978(Value k_19814, Value R6_19780) { 
return (truthy(get(R6_19780, NM(1282), SITE(20458))) ? ({ const Value t31889 = R6_19780; ({ const Value t31890[] = {k_19814}; invoke(t31889, NM(1282), SITE(20457), t31890, uint32_t(1)); }); }) : Value((truthy(element(R6_19780, k_19814)) ? 1.0 : 0.0)));
}
// h4 73844
double f1980(double a2_19841, Value b_19842, Value seed2_19827, Value r4_19828, double i_19829, Box* n3_19834) { Globals& G = *now_; 
return (a2_19841 + ({ double t31914 = (num(b_19842) - a2_19841); (t31914 * num(({ const Value t31913[] = {seed2_19827, add(Value(3260.0), get(r4_19828, NM(1283), SITE(20473))), Value(i_19829), (n3_19834->v = Value((num(n3_19834->v) + 1.0)))}; call(G.hash_268, undefined, t31913, uint32_t(4)); }))); }));
}
// function 76590
Value w2033(const Call& c) { (void)c;     Value a2_20359 = c[0]; Value b_20360 = c[1]; 
return (({ Value t32691 = element(b_20360, 0.0); less(t32691, element(a2_20359, 0.0), 1); }) ? b_20360 : a2_20359);
}
// function 79883
Value w2146(const Call& c) { (void)c;   const Value z_21130 = c.fn->held_()[0];  Value X_21132 = c[0]; 
return add(z_21130, Value(0.16));
}
// function 80677
Value w2236(const Call& c) { (void)c;   const Value M0_21597 = c.fn->held_()[0]; const double grey2_21576 = num(c.fn->held_()[1]); const Value land2_21600 = c.fn->held_()[2]; const Value dusty2_21578 = c.fn->held_()[3]; const Value share__21585 = c.fn->held_()[4];  Value o_21735 = c[0]; 
return f2235(o_21735, M0_21597, grey2_21576, land2_21600, dusty2_21578, share__21585);
}
// tarOf 83183
Value f2318(Box* frost_22113, Box* L5_22080, Box* snowy7_22112, Box* white2_22074) { Globals& G = *now_; 
return ({ const Value t38170[] = {f2588(({ const Value t38171 = L5_22080->v; ({ const Value t38172[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t38171, NM(193), SITE(24396), t38172, uint32_t(1)); }); }), Value(0.3), snowy7_22112, white2_22074), get(L5_22080->v, NM(49), SITE(24397)), Value((0.1 + (0.06 * (1.0 - num(get(L5_22080->v, NM(607), SITE(24398)))))))}; call(G.mixc3_2555, undefined, t38170, uint32_t(3)); });
}
// bushes 83355
Value f2331(Value z_22902, Value zz_22903, double q0_22904, double w2_22905, double m3_22906, Value world_22024, Box* land2_22040) { Globals& G = *now_; 
double tall2_22907 = ({ double t38456 = (equal(get(get(world_22024, NM(104), SITE(24530)), NM(80), SITE(24531)), TX(509)) ? 1.9 : (equal(get(get(world_22024, NM(104), SITE(24528)), NM(80), SITE(24529)), TX(560)) ? 1.2 : 1.0)); (t38456 * (equal(zz_22903, z_22902) ? 1.0 : 0.8)); }); Value H7_22908 = ({ const Value t38457 = land2_22040->v; ({ const Value t38458[] = {Value((q0_22904 * w2_22905)), zz_22903}; invoke(t38457, NM(81), SITE(24532), t38458, uint32_t(2)); }); }); Value on14_22909 = Value(array()); Value y_22910 = Value(array()); Value out11_22911 = made(SHAPE(465), {H7_22908, listed({Value(array()), Value(array())})});
(void)(G.BEND_2670 = Value(0.0));
Value raw_22912 = Value(array());
{ double i_22913 = 0.0;
for (; (i_22913 < 40.0); (i_22913 = (i_22913 + 1.0))) {
{
double X_22914 = (((q0_22904 + i_22913) - 7.0) * w2_22905); Value k2_22915 = ({ const Value t38460[] = {Value(({ double t38461 = (num(zz_22903) - 36.0); (t38461 - num(f833(world_22024, Value(X_22914), Value((-1.0))))); })), Value((-1.0)), Value(16.0)}; call(G.ease_267, undefined, t38460, uint32_t(3)); });
(void)({ double t38469 = i_22913; ({ const Value t38468 = (((((less(k2_22915, Value(0.0), 1) && !truthy(({ const Value t38462 = get(land2_22040->v, NM(615), SITE(24533)); ({ const Value t38463[] = {Value(X_22914), zz_22903}; invoke(t38462, NM(754), SITE(24534), t38463, uint32_t(2)); }); }))) && less(({ const Value t38464 = land2_22040->v; ({ const Value t38465[] = {Value(X_22914), zz_22903}; invoke(t38464, NM(599), SITE(24535), t38465, uint32_t(2)); }); }), Value(2.0), 2)) && less(({ const Value t38466 = land2_22040->v; ({ const Value t38467[] = {Value(X_22914), zz_22903}; invoke(t38466, NM(137), SITE(24536), t38467, uint32_t(2)); }); }), Value(0.4), 1)) && !truthy(f2373(X_22914, zz_22903, land2_22040))) ? k2_22915 : Value(0.0)); put(raw_22912, Value(t38469), t38468); t38468; }); });
}
} }
{ double i_22916 = 0.0;
for (; (i_22916 < 26.0); (i_22916 = (i_22916 + 1.0))) {
{
Value sum5_22917 = Value(0.0);
{ double e_22918 = 1.0;
for (; (e_22918 < 14.0); (e_22918 = (e_22918 + 1.0))) {
(void)(sum5_22917 = ({ Value t38473 = sum5_22917; add(t38473, element(raw_22912, ({ double t38472 = i_22916; (t38472 + e_22918); }))); }));
} }
(void)({ double t38476 = i_22916; ({ const double t38475 = (less(element(raw_22912, (i_22916 + 7.0)), Value(0.0), 1) ? ({ Value t38474 = element(raw_22912, (i_22916 + 7.0)); Jmin(num(t38474), Jmax(0.0, (((num(sum5_22917) / 6.5) - 1.0) + 0.15))); }) : 0.0); put(on14_22909, Value(t38476), Value(t38475)); t38475; }); });
(void)({ double t38480 = i_22916; ({ const double t38479 = (less(element(on14_22909, i_22916), Value(0.0), 1) ? (num(({ const Value t38477 = land2_22040->v; ({ const Value t38478[] = {Value(((q0_22904 + i_22916) * w2_22905)), zz_22903}; invoke(t38477, NM(81), SITE(24537), t38478, uint32_t(2)); }); })) - num(H7_22908)) : 0.0); put(y_22910, Value(t38480), Value(t38479)); t38479; }); });
}
} }
{ Box* e_22919 = box(Value(0.0));
for (bool t38481 = false;; t38481 = true) { if (t38481) { e_22919 = box(e_22919->v); (e_22919->v = Value((num(e_22919->v) + 1.0)));
 } if (!less(e_22919->v, Value(2.0), 0)) break;
{
Value h5_22920 = ({ const Value t38482 = on14_22909; ({ const Value t38483[] = {Value(function(w2332, "", 2, {Value(q0_22904), Value(w2_22905), Value(reinterpret_cast<uint64_t>(e_22919), 0), Value(tall2_22907), world_22024, zz_22903}, 2))}; invoke(t38482, NM(16), SITE(24538), t38483, uint32_t(1)); }); });
{ double i_22924 = 0.0; double from4_22925 = (-1.0);
for (; (i_22924 <= 26.0); (i_22924 = (i_22924 + 1.0))) {
{
if (((i_22924 < 26.0) && less(element(h5_22920, i_22924), Value(0.25), 3))) {
{
if ((from4_22925 < 0.0)) {
(void)(from4_22925 = i_22924);
}
continue;
}
}
if (((from4_22925 >= 0.0) && (({ double t38485 = i_22924; (t38485 - from4_22925); }) > 1.0))) {
{
Value l_22926 = listed({listed({Value((from4_22925 * w2_22905)), Value((num(element(y_22910, from4_22925)) - (2.0 / m3_22906)))})});
{ double q2_22927 = from4_22925;
for (; ({ double t38487 = q2_22927; (t38487 < i_22924); }); (q2_22927 = (q2_22927 + 1.0))) {
(void)({ const Value t38488 = l_22926; ({ const Value t38489[] = {listed({Value(((q2_22927 - 0.28) * w2_22905)), ({ Value t38492 = element(y_22910, q2_22927); add(t38492, Value(({ Value t38491 = element(h5_22920, q2_22927); (num(t38491) * (0.72 + (0.2 * num(({ const Value t38490[] = {get(world_22024, NM(492), SITE(24539)), Value(783.0), Value((q0_22904 + q2_22927)), e_22919->v}; call(G.hash_268, undefined, t38490, uint32_t(4)); }))))); }))); })}), listed({Value(((q2_22927 + 0.2) * w2_22905)), ({ Value t38493 = element(y_22910, q2_22927); add(t38493, element(h5_22920, q2_22927)); })})}; invoke(t38488, NM(2), SITE(24540), t38489, uint32_t(2)); }); });
} }
{ double q2_22928 = (i_22924 - 1.0);
for (; ({ double t38495 = q2_22928; (t38495 > from4_22925); }); (q2_22928 = (q2_22928 - 1.0))) {
(void)({ const Value t38496 = l_22926; ({ const Value t38497[] = {listed({Value((q2_22928 * w2_22905)), Value((num(element(y_22910, q2_22928)) - (2.0 / m3_22906)))})}; invoke(t38496, NM(2), SITE(24541), t38497, uint32_t(1)); }); });
} }
(void)({ const Value t38499 = ({ Value t38498 = get(out11_22911, NM(117), SITE(24542)); element(t38498, e_22919->v); }); ({ const Value t38500[] = {l_22926}; invoke(t38499, NM(2), SITE(24543), t38500, uint32_t(1)); }); });
}
}
(void)(from4_22925 = (-1.0));
}
} }
}
} }
(void)({ const Value t38503 = ({ const Value t38501 = get(out11_22911, NM(117), SITE(24544)); ({ const Value t38502[] = {Value(function(w2333, "", 1, {}, 2))}; invoke(t38501, NM(16), SITE(24545), t38502, uint32_t(1)); }); }); set(out11_22911, NM(302), t38503, SITE(24546)); t38503; });
return out11_22911;
}
// homes 83588
Value f2359(double n3_23087, Value z_23088, double dx_23089, double i0_23090, double N8_23091, Value x02_23092, Box* f3_22043, Box* dz_22035, Value world_22024, Box* land2_22040, Box* B14_22191, Box* Y_22190, Box* PY_22059, Box* water5_22139, Value seaAt_22136, Value rill_22104, Box* win3_22102, Box* airy2_22121, Box* PX_22058, Box* keep4_22134, Box* c2_22022, Box* tone3_22123, Box* L5_22080, Box* white2_22074, Box* line10_22119, Box* yh_22055, Box* H0_22052, Value st6_22025, Box* here3_22050, Box* carX_22053, Box* s2_22045, Value STILL2_22132, Value still_2_22133, Value box11_22023, Box* ground8_22116, Box* RG_22036, Box* big4_22127, Box* turn8_22039, Box* sunX_22064, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Box* right2_22057, Box* v_22032, Box* vel_22031, Box* k_22042, Box* bot_22056, Box* X0_22158, Box* X1_22159, Box* pale2_22118, Box* here__22078, Box* time_22037, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* glare2_22097, Box* thick_22099, Box* hour_22098, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* bare6_22071, Box* autumn2_22070, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* now4_22105, Box* own9_22030, Box* len3_22041, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* across4_22206, Box* frost_22113, Box* dry6_22114, Box* rock3_22117, Box* smear_22124, Box* ride6_22291, Box* veh_22293, Box* folk4_22247, Box* lives_22243, Box* herd_22251, Box* animal_22249, Box* stroll2_22248, Box* looks_22246, Box* dust2_22252, Box* blinkOn_22253, Box* headlamp_22295, Box* near15_22174, Box* clearOf_22181, Box* kit__22130) { Globals& G = *now_; 
double every2_23093 = 6.0; double m3_23094 = (num(f3_22043->v) / num(add(z_23088, dz_22035->v))); bool solid3_23095 = less(z_23088, Value(1000.0), 0); double G22_23096 = (((every2_23093 * G.STEP7_2625) * num(z_23088)) / 600.0); double wide4_23097 = (solid3_23095 ? std::ceil((42.0 / G22_23096)) : 0.0);
{ Box* i_23098 = box(Value((std::floor(((i0_23090 * dx_23089) / G22_23096)) - wide4_23097)));
for (bool t38814 = false;; t38814 = true) { if (t38814) { i_23098 = box(i_23098->v); (i_23098->v = Value((num(i_23098->v) + 1.0)));
 } if (!((num(i_23098->v) * G22_23096) < ((i0_23090 + N8_23091) * dx_23089))) break;
{
double X_23099 = (num(i_23098->v) * G22_23096); Value r4_23100 = ({ const Value t38815[] = {get(world_22024, NM(492), SITE(24673)), Value((760.0 + n3_23087)), i_23098->v}; call(G.hash_268, undefined, t38815, uint32_t(3)); });
if (less(r4_23100, Value(0.85), 1)) {
continue;
}
double p_23101 = ({ Value t38818 = ({ const Value t38816 = world_22024; ({ const Value t38817[] = {Value(X_23099), Value(function(w2360, "", 1, {}, 2))}; invoke(t38816, NM(267), SITE(24674), t38817, uint32_t(2)); }); }); (num(t38818) * (less(z_23088, Value(3000.0), 1) ? 1.7 : (solid3_23095 ? 0.8 : 1.0))); });
if ((less(r4_23100, Value(p_23101), 1) || (solid3_23095 && !truthy(({ const Value t38819 = land2_22040->v; ({ const Value t38820[] = {Value(X_23099), z_23088}; invoke(t38819, NM(1536), SITE(24675), t38820, uint32_t(2)); }); }))))) {
continue;
}
double j_23102 = (std::floor((X_23099 / dx_23089)) - i0_23090);
if ((((j_23102 >= N8_23091) || ((j_23102 < 0.0) && !solid3_23095)) || (!solid3_23095 && (({ Value t38821 = element(B14_22191->v, j_23102); (num(t38821) - num(element(Y_22190->v, j_23102))); }) < 1.0)))) {
continue;
}
Value R6_23103 = element(get(land2_22040->v, NM(855), SITE(24676)), n3_23087); Value q0_23104 = ({ const Value t38822 = land2_22040->v; ({ const Value t38823[] = {Value(n3_23087), f3_22043->v, Value((i0_23090 + j_23102))}; invoke(t38822, NM(1494), SITE(24677), t38823, uint32_t(3)); }); }); Value y02_23105 = ((j_23102 < 0.0) ? Value(f2572(element(get(R6_23103, NM(140), SITE(24678)), q0_23104), z_23088, yh_22055, H0_22052, f3_22043, dz_22035)) : element(Y_22190->v, j_23102));
if (truthy(({ const Value t38830 = ({ const bool t38827 = solid3_23095; !t38827 ? Value(t38827) : ({ const Value t38826 = element(get(R6_23103, NM(724), SITE(24679)), q0_23104); truthy(t38826) ? t38826 : ({ const Value t38825 = ({ const Value t38824 = water5_22139->v; !truthy(t38824) ? t38824 : Value(less(z_23088, Value(200.0), 1)); }); !truthy(t38825) ? t38825 : Value(f2610(Value(X_23099), land2_22040, world_22024, RG_22036)); }); }); }); !truthy(t38830) ? t38830 : Value(((({ Value t38829 = element(get(R6_23103, NM(140), SITE(24680)), q0_23104); (num(t38829) - num(({ const Value t38828 = rill_22104; truthy(t38828) ? t38828 : Value(0.0); }))); }) * m3_23094) < 1.0)); }))) {
continue;
}
if (truthy(({ const Value t38831 = get(land2_22040->v, NM(615), SITE(24681)); ({ const Value t38832[] = {Value(X_23099), z_23088}; invoke(t38831, NM(754), SITE(24682), t38832, uint32_t(2)); }); }))) {
continue;
}
double on14_23106 = ({ double t38837 = ({ Value t38836 = ({ const Value t38833[] = {({ const Value t38834[] = {get(world_22024, NM(492), SITE(24683)), Value(761.0), i_23098->v, Value(n3_23087)}; call(G.hash_268, undefined, t38834, uint32_t(4)); }), ({ const Value t38835[] = {get(world_22024, NM(492), SITE(24684)), Value(759.0), i_23098->v, Value(n3_23087)}; call(G.hash_268, undefined, t38835, uint32_t(4)); })}; call(win3_22102->v, undefined, t38833, uint32_t(2)); }); (num(t38836) * (0.9 - (0.6 * f2590(z_23088, st6_22025, here3_22050)))); }); (t38837 * (0.55 + ((0.45 * num(r4_23100)) / p_23101))); }); bool awake_23107 = (on14_23106 > 0.01); Value sz_23108 = ({ const Value t38838[] = {Value((1.6 * m3_23094)), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t38838, uint32_t(3)); }); Value x12_23109 = f2571(Value(X_23099), z_23088, carX_22053, s2_22045, f3_22043, dz_22035);
if (solid3_23095) {
{
if (less(({ const Value t38839 = land2_22040->v; ({ const Value t38840[] = {Value(X_23099), z_23088}; invoke(t38839, NM(599), SITE(24685), t38840, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
double yj_23112 = Jmax(num(y02_23105), f2572(({ double t38841 = (truthy(get(get(world_22024, NM(104), SITE(24686)), NM(1537), SITE(24687))) ? (-14.0) : 0.0); f2363(n3_23087, dx_23089, X_23099, t38841, (truthy(get(get(world_22024, NM(104), SITE(24688)), NM(1537), SITE(24689))) ? 27.0 : 33.0), land2_22040, f3_22043, rill_22104); }), z_23088, yh_22055, H0_22052, f3_22043, dz_22035));
if (truthy(get(get(world_22024, NM(104), SITE(24690)), NM(1537), SITE(24691)))) {
{
(void)({ Value t38842 = add(Value((n3_23087 * 1000000.0)), i_23098->v); Value t38843 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2605(t38842, x12_23109, Value((yj_23112 + 1.5)), Value(m3_23094), t38843, Value(function(w2361, "", 1, {world_22024, x12_23109, Value(yj_23112), Value(m3_23094), Value(reinterpret_cast<uint64_t>(i_23098), 0), Value(n3_23087), z_23088, Value(X_23099), Value(awake_23107), Value(on14_23106), r4_23100, Value(p_23101)}, 2)), undefined, STILL2_22132, c2_22022, still_2_22133, box11_22023, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); });
continue;
}
}
double W9_23113 = ((9.0 + (5.0 * num(({ const Value t38844[] = {get(world_22024, NM(492), SITE(24692)), Value(763.0), i_23098->v}; call(G.hash_268, undefined, t38844, uint32_t(3)); })))) * m3_23094); double H7_23114 = (5.0 * m3_23094); double y_23115 = (yj_23112 + 1.5);
(void)({ const Value t38845 = c2_22022->v; invoke(t38845, NM(119), SITE(24693), nullptr, uint32_t(0)); });
(void)({ const Value t38846 = c2_22022->v; ({ const Value t38847[] = {x12_23109, Value(y_23115)}; invoke(t38846, NM(326), SITE(24694), t38847, uint32_t(2)); }); });
(void)({ const Value t38848 = c2_22022->v; ({ const Value t38849[] = {x12_23109, Value((y_23115 - H7_23114))}; invoke(t38848, NM(276), SITE(24695), t38849, uint32_t(2)); }); });
(void)({ const Value t38850 = c2_22022->v; ({ const Value t38851[] = {add(x12_23109, Value((W9_23113 * 0.5))), Value(((y_23115 - H7_23114) - (3.4 * m3_23094)))}; invoke(t38850, NM(276), SITE(24696), t38851, uint32_t(2)); }); });
(void)({ const Value t38852 = c2_22022->v; ({ const Value t38853[] = {add(x12_23109, Value(W9_23113)), Value((y_23115 - H7_23114))}; invoke(t38852, NM(276), SITE(24697), t38853, uint32_t(2)); }); });
(void)({ const Value t38854 = c2_22022->v; ({ const Value t38855[] = {add(x12_23109, Value(W9_23113)), Value(y_23115)}; invoke(t38854, NM(276), SITE(24698), t38855, uint32_t(2)); }); });
if (less(r4_23100, Value((p_23101 * 0.5)), 0)) {
{
(void)({ const Value t38856 = c2_22022->v; ({ const Value t38857[] = {add(x12_23109, Value((W9_23113 * 1.12))), Value(y_23115)}; invoke(t38856, NM(276), SITE(24699), t38857, uint32_t(2)); }); });
(void)({ const Value t38858 = c2_22022->v; ({ const Value t38859[] = {add(x12_23109, Value((W9_23113 * 1.12))), Value((y_23115 - (H7_23114 * 0.8)))}; invoke(t38858, NM(276), SITE(24700), t38859, uint32_t(2)); }); });
(void)({ const Value t38860 = c2_22022->v; ({ const Value t38861[] = {add(x12_23109, Value((W9_23113 * 2.4))), Value((y_23115 - (H7_23114 * 0.8)))}; invoke(t38860, NM(276), SITE(24701), t38861, uint32_t(2)); }); });
(void)({ const Value t38862 = c2_22022->v; ({ const Value t38863[] = {add(x12_23109, Value((W9_23113 * 2.4))), Value(y_23115)}; invoke(t38862, NM(276), SITE(24702), t38863, uint32_t(2)); }); });
}
}
(void)({ const Value t38864 = c2_22022->v; invoke(t38864, NM(277), SITE(24703), nullptr, uint32_t(0)); });
Value q2_23116 = ({ const Value t38865[] = {get(world_22024, NM(492), SITE(24704)), Value(764.0), i_23098->v}; call(G.hash_268, undefined, t38865, uint32_t(3)); }); Value wall6_23117 = (less(q2_23116, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_23116, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t38867 = c2_22022->v; ({ const Value t38866 = f2362(wall6_23117, tone3_22123, z_23088, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050); set(t38867, NM(27), t38866, SITE(24705)); t38866; }); });
(void)({ const Value t38868 = c2_22022->v; invoke(t38868, NM(204), SITE(24706), nullptr, uint32_t(0)); });
if (less(get(L5_22080->v, NM(576), SITE(24707)), Value(0.1), 1)) {
{
(void)({ const Value t38869 = c2_22022->v; invoke(t38869, NM(119), SITE(24708), nullptr, uint32_t(0)); });
(void)({ const Value t38870 = c2_22022->v; ({ const Value t38871[] = {x12_23109, Value((y_23115 - H7_23114))}; invoke(t38870, NM(326), SITE(24709), t38871, uint32_t(2)); }); });
(void)({ const Value t38872 = c2_22022->v; ({ const Value t38873[] = {add(x12_23109, Value((W9_23113 * 0.5))), Value(((y_23115 - H7_23114) - (3.4 * m3_23094)))}; invoke(t38872, NM(276), SITE(24710), t38873, uint32_t(2)); }); });
(void)({ const Value t38874 = c2_22022->v; ({ const Value t38875[] = {add(x12_23109, Value(W9_23113)), Value((y_23115 - H7_23114))}; invoke(t38874, NM(276), SITE(24711), t38875, uint32_t(2)); }); });
(void)({ const Value t38876 = c2_22022->v; invoke(t38876, NM(277), SITE(24712), nullptr, uint32_t(0)); });
if (less(r4_23100, Value((p_23101 * 0.5)), 0)) {
{
(void)({ const Value t38877 = c2_22022->v; ({ const Value t38878[] = {add(x12_23109, Value((W9_23113 * 1.12))), Value((y_23115 - (H7_23114 * 0.8))), Value((W9_23113 * 1.28)), Value((H7_23114 * 0.3))}; invoke(t38877, NM(120), SITE(24713), t38878, uint32_t(4)); }); });
}
}
(void)({ Value t38887 = c2_22022->v; ({ const Value t38886 = (less(white2_22074->v, Value(0.3), 1) ? ({ const Value t38879[] = {({ const Value t38880[] = {f2592(z_23088, ({ const Value t38881[] = {get(L5_22080->v, NM(104), SITE(24714)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L5_22080->v, NM(576), SITE(24715))))))}; call(G.mixc3_2555, undefined, t38881, uint32_t(3)); }), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), get(L5_22080->v, NM(104), SITE(24716)), Value((0.3 * (1.0 - num(get(L5_22080->v, NM(576), SITE(24717))))))}; call(G.mixc3_2555, undefined, t38880, uint32_t(3)); })}; call(G.css2_2554, undefined, t38879, uint32_t(1)); }) : ({ const Value t38882[] = {({ const Value t38883[] = {f2592(z_23088, ({ const Value t38884 = L5_22080->v; ({ const Value t38885[] = {(less(q2_23116, Value(0.7), 0) ? G.ROOF_2637 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t38884, NM(651), SITE(24718), t38885, uint32_t(1)); }); }), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), get(L5_22080->v, NM(104), SITE(24719)), Value((0.2 + (0.5 * (1.0 - num(get(L5_22080->v, NM(576), SITE(24720)))))))}; call(G.mixc3_2555, undefined, t38883, uint32_t(3)); })}; call(G.css2_2554, undefined, t38882, uint32_t(1)); })); set(t38887, NM(27), t38886, SITE(24721)); t38886; }); });
(void)({ const Value t38888 = c2_22022->v; invoke(t38888, NM(204), SITE(24722), nullptr, uint32_t(0)); });
(void)({ const Value t38889 = c2_22022->v; invoke(t38889, NM(119), SITE(24723), nullptr, uint32_t(0)); });
(void)({ const Value t38890 = c2_22022->v; ({ const Value t38891[] = {x12_23109, Value(y_23115)}; invoke(t38890, NM(326), SITE(24724), t38891, uint32_t(2)); }); });
(void)({ const Value t38892 = c2_22022->v; ({ const Value t38893[] = {x12_23109, Value((y_23115 - H7_23114))}; invoke(t38892, NM(276), SITE(24725), t38893, uint32_t(2)); }); });
(void)({ const Value t38894 = c2_22022->v; ({ const Value t38895[] = {add(x12_23109, Value((W9_23113 * 0.5))), Value(((y_23115 - H7_23114) - (3.4 * m3_23094)))}; invoke(t38894, NM(276), SITE(24726), t38895, uint32_t(2)); }); });
(void)({ const Value t38896 = c2_22022->v; ({ const Value t38897[] = {add(x12_23109, Value(W9_23113)), Value((y_23115 - H7_23114))}; invoke(t38896, NM(276), SITE(24727), t38897, uint32_t(2)); }); });
(void)({ const Value t38898 = c2_22022->v; ({ const Value t38899[] = {add(x12_23109, Value(W9_23113)), Value(y_23115)}; invoke(t38898, NM(276), SITE(24728), t38899, uint32_t(2)); }); });
}
}
(void)({ Value t38903 = c2_22022->v; ({ const Value t38902 = ({ const Value t38900[] = {({ const Value t38901[] = {line10_22119->v, get(L5_22080->v, NM(579), SITE(24729)), Value(f2590(z_23088, st6_22025, here3_22050))}; call(G.mixc3_2555, undefined, t38901, uint32_t(3)); }), Value(0.5)}; call(G.css2_2554, undefined, t38900, uint32_t(2)); }); set(t38903, NM(289), t38902, SITE(24730)); t38902; }); });
(void)({ const double t38904 = 0.8; set(c2_22022->v, NM(290), Value(t38904), SITE(24731)); t38904; });
(void)({ const Value t38905 = c2_22022->v; invoke(t38905, NM(291), SITE(24732), nullptr, uint32_t(0)); });
if (awake_23107) {
{
(void)({ Value t38908 = c2_22022->v; ({ const Value t38907 = ({ const Value t38906[] = {G.WARM11_2630, Value(on14_23106)}; call(G.css2_2554, undefined, t38906, uint32_t(2)); }); set(t38908, NM(27), t38907, SITE(24733)); t38907; }); });
(void)({ const Value t38909 = c2_22022->v; ({ const Value t38910[] = {add(x12_23109, Value((W9_23113 * 0.22))), Value((y_23115 - (H7_23114 * 0.62))), sz_23108, Value((num(sz_23108) * 1.1))}; invoke(t38909, NM(46), SITE(24734), t38910, uint32_t(4)); }); });
if (less(r4_23100, Value((p_23101 * 0.6)), 0)) {
(void)({ const Value t38911 = c2_22022->v; ({ const Value t38912[] = {add(x12_23109, Value((W9_23113 * 0.6))), Value((y_23115 - (H7_23114 * 0.62))), sz_23108, Value((num(sz_23108) * 1.1))}; invoke(t38911, NM(46), SITE(24735), t38912, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_23107) {
continue;
}
(void)({ Value t38915 = c2_22022->v; ({ const Value t38914 = ({ const Value t38913[] = {G.WARM11_2630, Value(on14_23106)}; call(G.css2_2554, undefined, t38913, uint32_t(2)); }); set(t38915, NM(27), t38914, SITE(24736)); t38914; }); });
Value y12_23110 = ({ Value t38919 = add(element(Y_22190->v, j_23102), Value(1.0)); add(t38919, Value(({ double t38918 = Jmin(14.0, (({ Value t38916 = element(B14_22191->v, j_23102); (num(t38916) - num(element(Y_22190->v, j_23102))); }) * 0.3)); (t38918 * num(({ const Value t38917[] = {get(world_22024, NM(492), SITE(24737)), Value(762.0), i_23098->v}; call(G.hash_268, undefined, t38917, uint32_t(3)); }))); }))); });
(void)({ const Value t38920 = c2_22022->v; ({ const Value t38921[] = {x12_23109, y12_23110, sz_23108, sz_23108}; invoke(t38920, NM(46), SITE(24738), t38921, uint32_t(4)); }); });
if (less(r4_23100, Value((p_23101 * 0.35)), 0)) {
(void)({ const Value t38922 = c2_22022->v; ({ const Value t38923[] = {add(x12_23109, Value((num(sz_23108) * 2.4))), add(y12_23110, Value(0.4)), sz_23108, sz_23108}; invoke(t38922, NM(46), SITE(24739), t38923, uint32_t(4)); }); });
}
if (less(r4_23100, Value((p_23101 * 0.15)), 0)) {
(void)({ const Value t38924 = c2_22022->v; ({ const Value t38925[] = {add(x12_23109, Value((num(sz_23108) * 6.0))), add(y12_23110, sz_23108), sz_23108, sz_23108}; invoke(t38924, NM(46), SITE(24740), t38925, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 84652
Value w2428(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_23501 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W9_23651 = num(c.fn->held_()[2]); const double m3_23500 = num(c.fn->held_()[3]); Box* y_23502 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T7_23652 = num(c.fn->held_()[5]);  const Value t40468 = listOf(c[0]); Value a2_23654 = element(t40468, 0.0); Value b_23655 = element(t40468, 1.0); Value j_23656 = c[1]; 
return ({ const Value t40469 = c2_22022->v; const Value t40470 = element(t40469, (truthy(j_23656) ? TX(257) : TX(258))); ({ const Value t40471[] = {({ Value t40472 = X_23501->v; add(t40472, Value((((num(a2_23654) * W9_23651) * 0.5) * m3_23500))); }), Value(({ Value t40473 = y_23502->v; (num(t40473) - ((num(b_23655) * T7_23652) * m3_23500)); }))}; call(t40470, t40469, t40471, uint32_t(2)); }); });
}
// function 85490
Value w2493(const Call& c) { (void)c;   Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22024 = c.fn->held_()[4]; Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_24058 = c[0]; 
return f2495(t_24058, X0_22158, X1_22159, PX_22058, PY_22059, world_22024, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052);
}
// posts3 85683
Value f2507(Value far8_24169, Box* X0_22158, Box* X1_22159, Value world_22024, Box* blocked_22180, Box* land2_22040, Box* stop2_22178, Box* near15_22174, Box* f3_22043, Box* dz_22035, Box* PX_22058, Box* PY_22059, Box* hot3_22274, Box* smear_22124, Box* mo_22029, Box* tunnels_22176, Box* stations_22177, Value st6_22025, Box* keep4_22134, Box* big4_22127, Box* turn8_22039, Box* sunX_22064, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Box* c2_22022, Value box11_22023, Box* right2_22057, Box* s2_22045, Box* v_22032, Box* vel_22031, Box* k_22042, Box* H0_22052, Box* yh_22055, Box* bot_22056, Box* L5_22080, Box* line10_22119, Box* pale2_22118, Box* white2_22074, Box* here3_22050, Box* here__22078, Box* time_22037, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* glare2_22097, Box* thick_22099, Box* win3_22102, Box* hour_22098, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* bare6_22071, Box* autumn2_22070, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* RG_22036, Box* now4_22105, Box* own9_22030, Box* len3_22041, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* tone3_22123, Box* across4_22206, Box* airy2_22121, Box* frost_22113, Box* dry6_22114, Box* ground8_22116, Box* rock3_22117, Box* ride6_22291, Box* veh_22293, Box* folk4_22247, Box* lives_22243, Box* herd_22251, Box* animal_22249, Box* stroll2_22248, Box* looks_22246, Box* dust2_22252, Box* blinkOn_22253, Box* headlamp_22295, Box* clearOf_22181, Box* kit__22130, Box* carX_22053, Box* highK_22091) { Globals& G = *now_; 
{ double k2_24170 = std::floor(((num(X0_22158->v) - 4.0) / 100.0));
for (; ({ double t41819 = (k2_24170 * 100.0); less(Value(t41819), add(X1_22159->v, Value(4.0)), 0); }); (k2_24170 = (k2_24170 + 1.0))) {
for (Walk t41820(f887(world_22024, k2_24170)); t41820.next();) { Value e_24171 = t41820.now();
{
Value X_24172 = get(e_24171, NM(477), SITE(26444));
if (truthy(({ const Value t41836 = ({ const Value t41833 = ({ const Value t41829 = ({ const Value t41825 = ({ const Value t41824 = ({ const bool t41823 = (less(X_24172, Value((num(X0_22158->v) - 4.0)), 0) || less(X_24172, add(X1_22159->v, Value(4.0)), 1)); t41823 ? Value(t41823) : ({ const Value t41822 = get(e_24171, NM(271), SITE(26445)); !truthy(t41822) ? t41822 : Value(({ Value t41821 = get(e_24171, NM(271), SITE(26446)); !equal(t41821, Value((truthy(far8_24169) ? (-1.0) : 1.0))); })); }); }); truthy(t41824) ? t41824 : Value(f2628(X_24172, tunnels_22176, stations_22177)); }); truthy(t41825) ? t41825 : f2677(X_24172, near15_22174); }); truthy(t41829) ? t41829 : ({ const Value t41828 = far8_24169; !truthy(t41828) ? t41828 : Value(less(({ const Value t41826 = get(land2_22040->v, NM(271), SITE(26447)); ({ const Value t41827[] = {X_24172, Value((-1.0))}; invoke(t41826, NM(1500), SITE(26448), t41827, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t41833) ? t41833 : ({ const Value t41832 = ({ const bool t41830 = !truthy(far8_24169); !t41830 ? Value(t41830) : stop2_22178->v; }); !truthy(t41832) ? t41832 : Value(({ double t41831 = std::fabs((num(X_24172) - num(get(stop2_22178->v, NM(103), SITE(26449))))); less(Value(t41831), add(get(G.STOP_1480, NM(123), SITE(26450)), Value(8.0)), 0); })); }); }); truthy(t41836) ? t41836 : ({ const Value t41834 = near15_22174->v; ({ const Value t41835[] = {Value(function(w2508, "", 1, {X_24172}, 2))}; invoke(t41834, NM(73), SITE(26451), t41835, uint32_t(1)); }); }); }))) {
continue;
}
Value q__24173 = ({ const Value t41837 = world_22024; ({ const Value t41838[] = {X_24172}; invoke(t41837, NM(497), SITE(26452), t41838, uint32_t(1)); }); }); Value rail5_24174 = ({ const Value t41841 = far8_24169; !truthy(t41841) ? t41841 : ({ const Value t41839 = get(land2_22040->v, NM(271), SITE(26453)); ({ const Value t41840[] = {X_24172, Value((-1.0))}; invoke(t41839, NM(763), SITE(26454), t41840, uint32_t(2)); }); }); });
if (truthy(({ const Value t41843 = ({ const Value t41842 = rail5_24174; !truthy(t41842) ? t41842 : Value(equal(get(e_24171, NM(83), SITE(26455)), TX(761))); }); !truthy(t41843) ? t41843 : Value(!truthy(get(e_24171, NM(34), SITE(26456)))); }))) {
continue;
}
Value z_24175 = (truthy(far8_24169) ? ({ Value t41847 = ({ const Value t41844[] = {q__24173}; call(G.farOf_299, undefined, t41844, uint32_t(1)); }); add(t41847, (truthy(rail5_24174) ? Value((num(({ const Value t41845[] = {q__24173, Value((-1.0))}; call(G.railOff_1980, undefined, t41845, uint32_t(2)); })) - 0.12)) : ({ const Value t41846[] = {q__24173, Value((-1.0))}; call(G.postOff_1981, undefined, t41846, uint32_t(2)); }))); }) : Value(({ Value t41850 = ({ const Value t41848[] = {q__24173}; call(G.nearOf_298, undefined, t41848, uint32_t(1)); }); (num(t41850) - Jmin(1.7, num(({ const Value t41849[] = {q__24173, Value(1.0)}; call(G.postOff_1981, undefined, t41849, uint32_t(2)); })))); }))); double m3_24176 = (num(f3_22043->v) / num(add(z_24175, dz_22035->v)));
(void)({ Value t41853 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); Value t41854 = get(e_24171, NM(83), SITE(26457)); Value t41855 = f2571(X_24172, z_24175, carX_22053, s2_22045, f3_22043, dz_22035); double t41856 = f2572(({ const Value t41851 = world_22024; ({ const Value t41852[] = {X_24172}; invoke(t41851, NM(42), SITE(26458), t41852, uint32_t(1)); }); }), z_24175, yh_22055, H0_22052, f3_22043, dz_22035); f1948(t41853, t41854, t41855, t41856, m3_24176, far8_24169, f2676(X_24172, lamps4_22093, lampK_22090, glare2_22097, own9_22030, highK_22091), num(smear_22124->v), mo_22029->v, e_24171); });
}
}
} }
return undefined;
}
Value w2507(const Call& c) { (void)c; Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_22024 = c.fn->held_()[2]; Box* blocked_22180 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stop2_22178 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* hot3_22274 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_22029 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tunnels_22176 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* stations_22177 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value st6_22025 = c.fn->held_()[16]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box11_22023 = c.fn->held_()[25]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* highK_22091 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2507(c[0], X0_22158, X1_22159, world_22024, blocked_22180, land2_22040, stop2_22178, near15_22174, f3_22043, dz_22035, PX_22058, PY_22059, hot3_22274, smear_22124, mo_22029, tunnels_22176, stations_22177, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, s2_22045, v_22032, vel_22031, k_22042, H0_22052, yh_22055, bot_22056, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, clearOf_22181, kit__22130, carX_22053, highK_22091)); }
// function 85916
Value w2522(const Call& c) { (void)c;   Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_24296 = c[0]; 
return listed({({ Value t42240 = element(q2_24296, 0.0); f2571(t42240, element(q2_24296, 2.0), carX_22053, s2_22045, f3_22043, dz_22035); }), Value((({ Value t42241 = element(q2_24296, 1.0); f2572(t42241, element(q2_24296, 2.0), yh_22055, H0_22052, f3_22043, dz_22035); }) + 0.6))});
}
// function 86033
Value w2539(const Call& c) { (void)c;   Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24342 = c.fn->held_()[1]; Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_24380 = c[0]; 
return f2571(X_24380, z_24342, carX_22053, s2_22045, f3_22043, dz_22035);
}
// isSea 81937
bool f2586(Value q2_24671, Box* RG_22036) { 
return !!truthy(get(element(RG_22036->v, q2_24671), NM(724), SITE(27217)));
}
// function 81971
Value w2601(const Call& c) { (void)c;   const Value hold4_24691 = c.fn->held_()[0]; const Value q2_24703 = c.fn->held_()[1];  Value a2_24704 = restArgs(c, 0); 
(void)({ const Value t43132 = hold4_24691; ({ const Value t43133[] = {Value(function(w2602, "", 1, {q2_24703, a2_24704}, 2))}; invoke(t43132, NM(2), SITE(27239), t43133, uint32_t(1)); }); });
return undefined;
}
// little 82591
Value w2644(const Call& c) { (void)c;   Box* rests_22026 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22024 = c.fn->held_()[5]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT11_22083 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_22108 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st6_22025 = c.fn->held_()[29]; Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[38].b); const Value box11_22023 = c.fn->held_()[39]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_22081 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* note2_22128 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__22038 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_22112 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_22029 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_22088 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22165 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22067 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22027 = reinterpret_cast<Box*>(c.fn->held_()[91].b);  Value q2_24882 = c[0]; 
return f2437(q2_24882, rests_22026, f3_22043, dz_22035, PX_22058, PY_22059, world_22024, land2_22040, line10_22119, airy2_22121, tone3_22123, L5_22080, c2_22022, SOFT11_22083, herd_22251, time_22037, here3_22050, dust2_22252, veh_22293, turn8_22039, white2_22074, blinkOn_22253, folk4_22247, looks_22246, RG_22036, v_22032, s2_22045, frost_22113, LEAFS2_22108, stroll2_22248, st6_22025, carX_22053, yh_22055, H0_22052, keep4_22134, big4_22127, sunX_22064, view10_22060, along4_22254, inTunnel_22140, box11_22023, right2_22057, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, pale2_22118, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, lives_22243, animal_22249, headlamp_22295, near15_22174, clearOf_22181, kit__22130, WX_22081, note2_22128, gone__22038, snowy7_22112, mo_22029, need3_22088, LIT6_22165, facing_22067, w_22027);
}
// function 86548
Value w2696(const Call& c) { (void)c;   Box* WX_22081 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_22299 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_22298 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_22287 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_22286 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ2_22288 = c.fn->held_()[6]; Box* T6_22284 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_22091 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st6_22025 = c.fn->held_()[10]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value box11_22023 = c.fn->held_()[19]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value world_22024 = c.fn->held_()[21]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t43669 = WX_22081->v; ({ const Value t43670[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), made(SHAPE(498), {myX_22299->v, carY_22298->v, me_22287->v, zMe_22286->v, len3_22041->v, laneZ2_22288, get(T6_22284->v, NM(117), SITE(27615)), Value(Jmax(num(lampK_22090->v), num(highK_22091->v)))})}; invoke(t43669, NM(149), SITE(27616), t43670, uint32_t(2)); }); });
}
// function 86652
Value w2718(const Call& c) { (void)c;   const Value x_25195 = c.fn->held_()[0]; const double a2_25200 = num(c.fn->held_()[1]); const Value b_25201 = c.fn->held_()[2]; const Value w_25197 = c.fn->held_()[3];  Value q2_25298 = c[0]; 
return ({ Value t43968 = f2700(get(q2_25298, NM(103), SITE(27886)), x_25195, a2_25200, b_25201, w_25197); add(t43968, get(q2_25298, NM(1625), SITE(27887))); });
}
// haze2 89878
Value f2763(Value q2_25549, Value mixc18_25531, Value L5_25529, Value K2_25522, Value z_25534) { Globals& G = *now_; 
return ({ const Value t44555[] = {q2_25549, get(L5_25529, NM(579), SITE(28281)), Value(({ double t44559 = (num(({ const Value t44556 = K2_25522; ({ const Value t44557[] = {z_25534}; invoke(t44556, NM(589), SITE(28282), t44557, uint32_t(1)); }); })) * 0.8); (t44559 + (0.1 * num(({ const Value t44558[] = {z_25534, Value(1500.0), Value(9000.0)}; call(G.ease_267, undefined, t44558, uint32_t(3)); })))); }))}; call(mixc18_25531, undefined, t44555, uint32_t(3)); });
}
// r 92030
Value w2867(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26311 = c.fn->held_()[0];  Value n3_26315 = c[0]; 
return ({ const Value t46022[] = {get(q2_26311, NM(492), SITE(29154)), n3_26315}; call(G.hash_268, undefined, t46022, uint32_t(2)); });
}
// function 92951
Value w2912(const Call& c) { (void)c;   const Value c2_26511 = c.fn->held_()[0];   
return ({ const Value t46776 = c2_26511; invoke(t46776, NM(204), SITE(29547), nullptr, uint32_t(0)); });
}
// function 99887
Value w3040(const Call& c) { (void)c;   const double out10_27496 = num(c.fn->held_()[0]); const Value K2_27483 = c.fn->held_()[1];  Value f3_27510 = c[0]; 
if ((out10_27496 < 0.02)) {
return undefined;
}
const Value t48701 = K2_27483; needObject(t48701); Value c2_27511 = get(t48701, NM(186), SITE(30753)); Value a2_27512 = get(c2_27511, NM(30), SITE(30754));
(void)({ const double t48702 = (num(a2_27512) * out10_27496); set(c2_27511, NM(30), Value(t48702), SITE(30755)); t48702; });
(void)call(f3_27510, undefined, nullptr, uint32_t(0));
(void)({ const Value t48703 = a2_27512; set(c2_27511, NM(30), t48703, SITE(30756)); t48703; });
return undefined;
}
// kind3 103424
double f3167(double X_28564, Value sd_28556) { Globals& G = *now_; 
return (less(({ const Value t51014[] = {sd_28556, Value(2320.0), Value((X_28564 / 1900.0))}; call(G.noise_269, undefined, t51014, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// function 103901
Value w3202(const Call& c) { Globals& G = *now_; (void)c;   const double h4_28912 = num(c.fn->held_()[0]); const double D11_28914 = num(c.fn->held_()[1]);  Value __28918 = c[0]; Value e_28919 = c[1]; 
return listed({Value((((-h4_28912) + 5.0) + ((num(e_28919) * (G.STOPS_3275 - 10.0)) / 7.0))), Value((D11_28914 + 5.0))});
}
// function 103913
Value w3205(const Call& c) { (void)c;   const double X_28943 = num(c.fn->held_()[0]); const Value wide4_28940 = c.fn->held_()[1];  Value q2_28949 = c[0]; 
return Value(((equal(get(q2_28949, NM(83), SITE(32489)), TX(616)) && less(get(q2_28949, NM(493), SITE(32490)), Value(90.0), 0)) && ({ double t51784 = std::fabs(((X_28943 + 11.0) - num(get(q2_28949, NM(103), SITE(32491))))); less(Value(t51784), add(({ const Value t51783 = element(wide4_28940, get(q2_28949, NM(478), SITE(32492))); truthy(t51783) ? t51783 : Value(9.0); }), Value(11.0)), 0); })));
}
// done2 109401
Value f3264(Box* l_29448, Value c2_29435, Value base11_29445, Value css12_29436, Value col_29446, Value K2_29426, Value L5_29437, Value z_29428, Value foot_2_29447, double m3_29443) { Globals& G = *now_; 
if (less(lengthOf(l_29448->v, SITE(33041)), Value(1.0), 1)) {
{
(void)({ const Value t52838 = c2_29435; invoke(t52838, NM(119), SITE(33042), nullptr, uint32_t(0)); });
(void)({ const Value t52839 = c2_29435; ({ const Value t52840[] = {Value((num(element(element(l_29448->v, 0.0), 0.0)) - 2.0)), base11_29445}; invoke(t52839, NM(326), SITE(33043), t52840, uint32_t(2)); }); });
for (Walk t52841(l_29448->v); t52841.next();) { Value p_29450 = t52841.now();
(void)({ const Value t52842 = c2_29435; ({ const Value t52843[] = {element(p_29450, 0.0), element(p_29450, 1.0)}; invoke(t52842, NM(276), SITE(33044), t52843, uint32_t(2)); }); });
}
(void)({ const Value t52844 = c2_29435; ({ const Value t52845[] = {add(element(({ const Value t52846 = l_29448->v; ({ const Value t52847[] = {Value((-1.0))}; invoke(t52846, NM(81), SITE(33045), t52847, uint32_t(1)); }); }), 0.0), Value(2.0)), base11_29445}; invoke(t52844, NM(276), SITE(33046), t52845, uint32_t(2)); }); });
(void)({ const Value t52848 = c2_29435; invoke(t52848, NM(277), SITE(33047), nullptr, uint32_t(0)); });
(void)({ const Value t52850 = ({ const Value t52849[] = {col_29446}; call(css12_29436, undefined, t52849, uint32_t(1)); }); set(c2_29435, NM(27), t52850, SITE(33048)); t52850; });
(void)({ const Value t52851 = c2_29435; invoke(t52851, NM(204), SITE(33049), nullptr, uint32_t(0)); });
(void)({ const Value t52857 = ({ const Value t52852[] = {({ const Value t52853 = K2_29426; ({ const Value t52854[] = {get(K2_29426, NM(49), SITE(33050)), get(L5_29437, NM(579), SITE(33051)), Value((num(({ const Value t52855 = K2_29426; ({ const Value t52856[] = {z_29428}; invoke(t52855, NM(589), SITE(33052), t52856, uint32_t(1)); }); })) * 0.8))}; invoke(t52853, NM(556), SITE(33053), t52854, uint32_t(3)); }); }), Value(0.5)}; call(css12_29436, undefined, t52852, uint32_t(2)); }); set(c2_29435, NM(289), t52857, SITE(33054)); t52857; });
(void)({ const double t52858 = 0.8; set(c2_29435, NM(290), Value(t52858), SITE(33055)); t52858; });
(void)({ const Value t52859 = c2_29435; invoke(t52859, NM(291), SITE(33056), nullptr, uint32_t(0)); });
(void)({ const Value t52861 = ({ const Value t52860[] = {foot_2_29447, Value(0.8)}; call(css12_29436, undefined, t52860, uint32_t(2)); }); set(c2_29435, NM(27), t52861, SITE(33057)); t52861; });
(void)({ const Value t52862 = c2_29435; ({ const Value t52863[] = {element(element(l_29448->v, 0.0), 0.0), Value((num(base11_29445) - (0.9 * m3_29443))), Value(({ Value t52866 = element(({ const Value t52864 = l_29448->v; ({ const Value t52865[] = {Value((-1.0))}; invoke(t52864, NM(81), SITE(33058), t52865, uint32_t(1)); }); }), 0.0); (num(t52866) - num(element(element(l_29448->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_29443)))}; invoke(t52862, NM(46), SITE(33059), t52863, uint32_t(4)); }); });
(void)({ const Value t52870 = ({ const Value t52867[] = {({ const Value t52868 = K2_29426; ({ const Value t52869[] = {get(L5_29437, NM(49), SITE(33060)), G.WHITE17_3410, Value((0.7 * num(get(L5_29437, NM(576), SITE(33061)))))}; invoke(t52868, NM(556), SITE(33062), t52869, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L5_29437, NM(576), SITE(33063))))))}; call(css12_29436, undefined, t52867, uint32_t(2)); }); set(c2_29435, NM(27), t52870, SITE(33064)); t52870; });
(void)({ const Value t52871 = c2_29435; ({ const Value t52872[] = {Value((num(element(element(l_29448->v, 0.0), 0.0)) - 2.0)), base11_29445, Value((({ Value t52875 = element(({ const Value t52873 = l_29448->v; ({ const Value t52874[] = {Value((-1.0))}; invoke(t52873, NM(81), SITE(33065), t52874, uint32_t(1)); }); }), 0.0); (num(t52875) - num(element(element(l_29448->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t52871, NM(46), SITE(33066), t52872, uint32_t(4)); }); });
}
}
(void)(l_29448->v = Value(array()));
return undefined;
}
// function 111308
Value w3308(const Call& c) { (void)c;   const double a2_29867 = num(c.fn->held_()[0]); const double w_29868 = num(c.fn->held_()[1]); const double top3_29866 = num(c.fn->held_()[2]);  Value e_29900 = c[0]; 
return listed({listed({Value(((a2_29867 + 1.0) + ((num(e_29900) * (w_29868 - 4.0)) / 4.0))), Value((top3_29866 + 0.3))}), listed({Value(((a2_29867 + 1.0) + ((num(e_29900) * (w_29868 - 4.0)) / 4.0))), Value((top3_29866 + 1.1))})});
}
// either3 111905
Value f3336(Value k_30175, Value A3_30172, Value B14_30173) { 
return ({ const Value t54191 = element(A3_30172, k_30175); truthy(t54191) ? t54191 : element(B14_30173, k_30175); });
}
// function 111972
Value w3340(const Call& c) { (void)c;   const double a2_30219 = num(c.fn->held_()[0]); const double b_30220 = num(c.fn->held_()[1]); Box* v_30228 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __30229 = c[0]; Value e_30230 = c[1]; 
return listed({Value(((a2_30219 + 0.5) + ((num(e_30230) * (b_30220 - 1.0)) / 24.0))), Value(({ double t54413 = (7.0 + (num(v_30228->v) * 3.0)); (t54413 + (1.1 * std::sin(num(({ double t54412 = (num(e_30230) * 0.8); add(Value(t54412), v_30228->v); }))))); }))});
}
// at19 112123
Value f3353(Value X_30347, Value PY_30328, Value world_30334, double z_30335) { 
return add(({ const Value t54762[] = {({ const Value t54763 = world_30334; ({ const Value t54764[] = {X_30347}; invoke(t54763, NM(42), SITE(34081), t54764, uint32_t(1)); }); }), Value(z_30335)}; call(PY_30328, undefined, t54762, uint32_t(2)); }), Value(1.0));
}
// pussy 117063
Value f3447(Value K2_31076, Value x_31077, double y_31078, double m3_31079, Value id_31080) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_1948, NM(1727), SITE(35268)))) {
(void)({ Value t56464 = get(K2_31076, NM(186), SITE(35269)); f1145(t56464, TX(1366), x_31077, Value(y_31078), Value(m3_31079), made(SHAPE(558), {Value((truthy(Jmod(num(id_31080), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t56460 = K2_31076; ({ const Value t56461[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t56460, NM(555), SITE(35270), t56461, uint32_t(2)); }); }), add(Value((num(get(K2_31076, NM(502), SITE(35271))) * 2.0)), id_31080), get(K2_31076, NM(502), SITE(35272)), ({ Value t56462 = listed({TX(2305), TX(2306), TX(1487), TX(2307)}); element(t56462, Jmod(num(id_31080), 4.0)); }), ({ Value t56463 = listed({TX(2308), TX(2309), TX(2310), TX(2311)}); element(t56463, Jmod(num(id_31080), 4.0)); })})); });
}
return undefined;
}
// function 117383
Value w3491(const Call& c) { (void)c;   const Value Q6_31258 = c.fn->held_()[0];  Value q2_31273 = c[0]; 
return add(({ const Value t56929 = Q6_31258; ({ const Value t56930[] = {q2_31273}; invoke(t56929, NM(640), SITE(35532), t56930, uint32_t(1)); }); }), Value(0.3));
}
// function 117924
Value w3546(const Call& c) { (void)c;     Value x_31635 = c[0]; 
return listed({listed({x_31635, Value(1.6)}), listed({x_31635, Value(3.9)})});
}
// cometAt 118466
Value f3617(Value w_32035, Value s2_32036) { Globals& G = *now_; 
Value c2_32037 = ({ const Value t58799 = w_32035; ({ const Value t58800[] = {s2_32036}; invoke(t58799, NM(480), SITE(36675), t58800, uint32_t(1)); }); }); double n3_32038 = 0.0;
if (truthy(({ const Value t58802 = get(c2_32037, NM(176), SITE(36676)); !truthy(t58802) ? t58802 : Value(less(s2_32036, Value((num(({ Value t58801 = get(get(c2_32037, NM(176), SITE(36677)), NM(103), SITE(36678)); add(t58801, get(get(c2_32037, NM(176), SITE(36679)), NM(101), SITE(36680))); })) / 2.0)), 0)); }))) {
(void)(c2_32037 = ({ const Value t58803 = w_32035; ({ const Value t58804[] = {Value((num(get(c2_32037, NM(486), SITE(36681))) - 1.0))}; invoke(t58803, NM(480), SITE(36682), t58804, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_32037, NM(176), SITE(36683))) && (({ const double t58805 = n3_32038; n3_32038 = (t58805 + 1.0); t58805; }) < 14.0))) {
(void)(c2_32037 = ({ const Value t58806 = w_32035; ({ const Value t58807[] = {Value((num(get(c2_32037, NM(486), SITE(36684))) - 1.0))}; invoke(t58806, NM(480), SITE(36685), t58807, uint32_t(1)); }); }));
}
return (({ Value t58809 = ({ const Value t58808[] = {get(w_32035, NM(492), SITE(36687)), Value(7990.0), Value(Jround(num(get(c2_32037, NM(486), SITE(36688)))))}; call(G.hash_268, undefined, t58808, uint32_t(3)); }); less(t58809, Value(G.COMET_3735), 0); }) ? made(SHAPE(583), {Value(Jround(num(get(c2_32037, NM(486), SITE(36686)))))}) : null);
}
// function 119554
Value w3677(const Call& c) { (void)c;     Value v_32621 = c[0]; 
return Value((num(v_32621) * 0.8));
}
// el2 120633
Value f3706(Value l2_32868, double k_32869, Value c2_32763) { Globals& G = *now_; 
(void)({ const Value t60581 = c2_32763; invoke(t60581, NM(119), SITE(37721), nullptr, uint32_t(0)); });
{ double i_32870 = 0.0;
for (; ({ double t60583 = i_32870; less(Value(t60583), lengthOf(l2_32868, SITE(37722)), 0); }); (void)(i_32870 = (i_32870 + 3.0))) {
{
(void)({ const Value t60584 = c2_32763; ({ const Value t60585[] = {({ Value t60586 = element(l2_32868, i_32870); add(t60586, element(l2_32868, (i_32870 + 2.0))); }), element(l2_32868, (i_32870 + 1.0))}; invoke(t60584, NM(326), SITE(37723), t60585, uint32_t(2)); }); });
(void)({ const Value t60587 = c2_32763; ({ const Value t60588[] = {element(l2_32868, i_32870), element(l2_32868, (i_32870 + 1.0)), element(l2_32868, (i_32870 + 2.0)), Value(Jmax(0.5, (num(element(l2_32868, (i_32870 + 2.0))) * k_32869))), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t60587, NM(324), SITE(37724), t60588, uint32_t(7)); }); });
}
} }
(void)({ const Value t60589 = c2_32763; invoke(t60589, NM(204), SITE(37725), nullptr, uint32_t(0)); });
return undefined;
}
// at19 120812
Value f3723(double p_32990, Value q2_32991, double x_32980, double u_32986, double v_32987, Value y_32981) { 
return listed({Value(((x_32980 + (p_32990 * u_32986)) - (num(q2_32991) * v_32987))), ({ Value t60840 = add(y_32981, Value((p_32990 * v_32987))); add(t60840, Value((num(q2_32991) * u_32986))); })});
}
// function 122603
Value w3786(const Call& c) { (void)c;     Value q2_33478 = c[0]; 
return ({ const Value t61811 = get(q2_33478, NM(1682), SITE(38484)); truthy(t61811) ? t61811 : Value(0.0); });
}
// function 123222
Value w3846(const Call& c) { (void)c;     Value v_33916 = c[0]; 
return Value((num(v_33916) * 0.86));
}
// function 123923
Value w3918(const Call& c) { (void)c;   const double x_34369 = num(c.fn->held_()[0]); const double pw_34379 = num(c.fn->held_()[1]); const double y_34380 = num(c.fn->held_()[2]);  Value d_34381 = c[0]; 
return listed({listed({Value((x_34369 + ((num(d_34381) * pw_34379) * 0.46))), Value(0.6)}), listed({Value((x_34369 + ((num(d_34381) * pw_34379) * 0.46))), Value(y_34380)})});
}
// machiya 124005
Value f3926(Value K2_34434, Value P15_34435, double a2_34436, double w_34437, double s2_34438, Value X_34439, Value o_34440) { Globals& G = *now_; if (missing(o_34440)) o_34440 = Value(object()); 
Value f3_34441 = ({ const Value t64182[] = {K2_34434}; call(G.near6_3171, undefined, t64182, uint32_t(1)); }); Value wood5_34443 = ({ const Value t64183[] = {({ Value t64184 = G.WOOD5_4001; element(t64184, double(i32((num(f3927(1.0, s2_34438)) * 3.0)) | i32(0.0))); })}; call(f3_34441, undefined, t64183, uint32_t(1)); }); Value tile2_34444 = ({ const Value t64185[] = {({ Value t64186 = G.TILE5_4000; element(t64186, double(i32((num(f3927(2.0, s2_34438)) * 3.0)) | i32(0.0))); })}; call(f3_34441, undefined, t64185, uint32_t(1)); }); double y12_34445 = 2.85; double y2_34446 = (5.1 + (0.5 * num(f3927(3.0, s2_34438)))); Value t_34447 = ({ const Value t64187[] = {K2_34434}; call(G.hourOf_3893, undefined, t64187, uint32_t(1)); }); bool open11_34448 = (less(t_34447, Value(8.0), 1) && less(t_34447, Value(21.5), 0)); Value wall6_34449 = ({ const Value t64188[] = {({ Value t64189 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t64189, double(i32((num(f3927(4.0, s2_34438)) * 4.0)) | i32(0.0))); })}; call(f3_34441, undefined, t64188, uint32_t(1)); });
(void)({ const Value t64190 = P15_34435; ({ const Value t64191[] = {Value((a2_34436 + 0.06)), Value(0.0), Value((w_34437 - 0.12)), Value(y2_34446), wall6_34449}; invoke(t64190, NM(476), SITE(39698), t64191, uint32_t(5)); }); });
(void)({ const Value t64192 = P15_34435; ({ const Value t64193[] = {Value((a2_34436 + 0.06)), Value(0.0), Value((w_34437 - 0.12)), Value(y12_34445), wood5_34443}; invoke(t64192, NM(476), SITE(39699), t64193, uint32_t(5)); }); });
double d_34450 = (a2_34436 + (w_34437 * (less(f3927(5.0, s2_34438), Value(0.5), 0) ? 0.1 : 0.66))); double l0_34451 = (less(f3927(5.0, s2_34438), Value(0.5), 0) ? (a2_34436 + (w_34437 * 0.38)) : (a2_34436 + 0.3));
(void)({ const Value t64194[] = {K2_34434, P15_34435, Value(l0_34451), Value(0.55), Value((w_34437 * 0.52)), Value(1.75), wood5_34443, Value(s2_34438)}; call(G.lattice2_4005, undefined, t64194, uint32_t(8)); });
(void)({ const Value t64195 = P15_34435; ({ const Value t64196[] = {Value(d_34450), Value(0.0), Value((w_34437 * 0.24)), Value(2.1), ({ const Value t64197 = K2_34434; ({ const Value t64198[] = {({ const Value t64199 = K2_34434; ({ const Value t64200[] = {({ const Value t64201 = get(K2_34434, NM(207), SITE(39700)); ({ const Value t64202[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t64201, NM(193), SITE(39701), t64202, uint32_t(1)); }); }), G.WARM25_3885, Value(((open11_34448 ? 0.8 : 0.1) * num(({ const Value t64203[] = {K2_34434}; call(G.eve3_3904, undefined, t64203, uint32_t(1)); }))))}; invoke(t64199, NM(556), SITE(39702), t64200, uint32_t(3)); }); })}; invoke(t64197, NM(555), SITE(39703), t64198, uint32_t(1)); }); })}; invoke(t64195, NM(476), SITE(39704), t64196, uint32_t(5)); }); });
if ((open11_34448 && less(f3927(6.0, s2_34438), Value(0.8), 0))) {
(void)({ const Value t64204[] = {K2_34434, P15_34435, Value((d_34450 - 0.1)), Value(2.25), Value(((w_34437 * 0.24) + 0.2)), Value(0.9), ({ Value t64205 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t64205, double(i32((num(f3927(7.0, s2_34438)) * 4.0)) | i32(0.0))); }), (less(f3927(8.0, s2_34438), Value(0.6), 0) ? ({ const Value t64206[] = {listed({TX(2454), TX(2455), TX(2456), TX(2457), TX(2458)}), Value((num(f3927(8.0, s2_34438)) / 0.6))}; call(G.pickOf3_3959, undefined, t64206, uint32_t(2)); }) : null)}; call(G.noren_3918, undefined, t64204, uint32_t(8)); });
}
(void)({ const Value t64207 = P15_34435; ({ const Value t64208[] = {listed({listed({Value((a2_34436 - 0.25)), Value((y12_34445 - 0.05))}), listed({Value((a2_34436 + 0.1)), Value((y12_34445 + 0.7))}), listed({Value(((a2_34436 + w_34437) - 0.1)), Value((y12_34445 + 0.7))}), listed({Value(((a2_34436 + w_34437) + 0.25)), Value((y12_34445 - 0.05))})}), tile2_34444}; invoke(t64207, NM(562), SITE(39705), t64208, uint32_t(2)); }); });
if (less(get(P15_34435, NM(302), SITE(39706)), Value(4.0), 1)) {
{
Value l_34454 = Value(array());
{ double e_34455 = 0.3;
for (; (e_34455 < w_34437); (void)(e_34455 = (e_34455 + 0.42))) {
(void)({ const Value t64210 = l_34454; ({ const Value t64211[] = {listed({listed({Value((a2_34436 + e_34455)), Value(y12_34445)}), listed({Value((a2_34436 + e_34455)), Value((y12_34445 + 0.66))})})}; invoke(t64210, NM(2), SITE(39707), t64211, uint32_t(1)); }); });
} }
(void)({ const Value t64212 = P15_34435; ({ const Value t64213[] = {l_34454, ({ const Value t64214[] = {K2_34434, Value(0.14)}; call(G.shade9_3912, undefined, t64214, uint32_t(2)); }), Value(0.7)}; invoke(t64212, NM(210), SITE(39708), t64213, uint32_t(3)); }); });
}
}
Value u_34452 = f3927(9.0, s2_34438);
if (less(u_34452, Value(0.5), 0)) {
(void)({ const Value t64215[] = {K2_34434, P15_34435, Value((a2_34436 + (w_34437 * 0.16))), Value((y12_34445 + 1.05)), Value((w_34437 * 0.68)), Value(0.7), ({ const Value t64216[] = {G.PLASTER4_4002}; call(f3_34441, undefined, t64216, uint32_t(1)); }), Value((s2_34438 + 9.0)), Value(0.3)}; call(G.lattice2_4005, undefined, t64215, uint32_t(9)); });
} else {
{
(void)({ const Value t64217[] = {K2_34434, P15_34435, Value((a2_34436 + (w_34437 * 0.14))), Value((y12_34445 + 0.95)), Value((w_34437 * 0.72)), Value(1.05), Value(6.0), Value((s2_34438 + 9.0)), wood5_34443}; call(G.shoji_4004, undefined, t64217, uint32_t(9)); });
(void)({ const Value t64218 = P15_34435; ({ const Value t64219[] = {({ Arr* t64220 = array(2); t64220->push(listed({listed({Value((a2_34436 + (w_34437 * 0.1))), Value((y12_34445 + 1.15))}), listed({Value((a2_34436 + (w_34437 * 0.9))), Value((y12_34445 + 1.15))})})); spread(t64220, ({ const Value t64221 = global(NM(122), SITE(39709)); ({ const Value t64222[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3928, "", 2, {Value(a2_34436), Value(w_34437), Value(y12_34445)}, 2))}; invoke(t64221, NM(123), SITE(39710), t64222, uint32_t(2)); }); })); Value{t64220}; }), wood5_34443, Value(1.0)}; invoke(t64218, NM(210), SITE(39711), t64219, uint32_t(3)); }); });
}
}
(void)({ const Value t64223[] = {K2_34434, P15_34435, Value((a2_34436 + (w_34437 / 2.0))), Value((w_34437 - 0.1)), Value(y2_34446), Value(1.9), tile2_34444, made(SHAPE(632), {TX(603), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof4_3913, undefined, t64223, uint32_t(8)); });
if (less(f3927(10.0, s2_34438), Value(0.55), 0)) {
(void)({ const Value t64224 = P15_34435; ({ const Value t64225[] = {listed({listed({Value((a2_34436 + 0.3)), Value(0.0)}), listed({Value((a2_34436 + 0.36)), Value(0.9), Value((a2_34436 + 0.75)), Value(1.05)}), listed({Value((l0_34451 + (w_34437 * 0.5))), Value(1.05)}), listed({Value(((l0_34451 + (w_34437 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t64226[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_34441, undefined, t64226, uint32_t(1)); })}; invoke(t64224, NM(747), SITE(39712), t64225, uint32_t(2)); }); });
}
if ((less(f3927(10.0, s2_34438), Value(0.55), 0) && less(get(P15_34435, NM(302), SITE(39713)), Value(5.0), 1))) {
(void)({ const Value t64227 = P15_34435; ({ const Value t64228[] = {({ const Value t64229 = global(NM(122), SITE(39714)); ({ const Value t64230[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3929, "", 2, {Value(a2_34436), Value(w_34437)}, 2))}; invoke(t64229, NM(123), SITE(39715), t64230, uint32_t(2)); }); }), ({ const Value t64231[] = {K2_34434, Value(0.2)}; call(G.shade9_3912, undefined, t64231, uint32_t(2)); }), Value(0.8)}; invoke(t64227, NM(210), SITE(39716), t64228, uint32_t(3)); }); });
}
if (less(f3927(11.0, s2_34438), Value(0.6), 0)) {
(void)({ const Value t64232[] = {K2_34434, P15_34435, Value(((d_34450 + (w_34437 * 0.12)) + (less(f3927(5.0, s2_34438), Value(0.5), 0) ? (w_34437 * 0.2) : ((-w_34437) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t64233[] = {listed({TX(2454), TX(2426), TX(2459), TX(2)}), f3927(12.0, s2_34438)}; call(G.pickOf3_3959, undefined, t64233, uint32_t(2)); }), (less(f3927(12.0, s2_34438), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3927(12.0, s2_34438), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_3917, undefined, t64232, uint32_t(9)); });
}
if ((open11_34448 && less(f3927(13.0, s2_34438), Value(0.55), 0))) {
(void)({ const Value t64234[] = {K2_34434, P15_34435, Value((a2_34436 + (w_34437 * (less(f3927(5.0, s2_34438), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_34445 + 0.82)), Value((w_34437 * 0.22)), Value(1.1), ({ const Value t64235[] = {get(G.WORD_3901, NM(456), SITE(39717)), Value(s2_34438)}; call(G.turnOf2_3956, undefined, t64235, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(613), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate5_3910, undefined, t64234, uint32_t(9)); });
}
if ((!equal(get(o_34440, NM(133), SITE(39718)), Value(false)) && less(({ const Value t64236[] = {K2_34434}; call(G.eve3_3904, undefined, t64236, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t64237[] = {K2_34434, ({ const Value t64238 = P15_34435; ({ const Value t64239[] = {Value((d_34450 + (w_34437 * 0.12)))}; invoke(t64238, NM(477), SITE(39719), t64239, uint32_t(1)); }); }), ({ const Value t64240 = P15_34435; ({ const Value t64241[] = {Value(1.2)}; invoke(t64240, NM(560), SITE(39720), t64241, uint32_t(1)); }); }), Value((3.0 * num(get(P15_34435, NM(302), SITE(39721))))), G.WARM25_3885, Value(((0.4 * num(({ const Value t64242[] = {K2_34434}; call(G.eve3_3904, undefined, t64242, uint32_t(1)); }))) * (open11_34448 ? 1.0 : 0.2)))}; call(G.glow3_3175, undefined, t64237, uint32_t(6)); });
}
return undefined;
}
// stationfront 124397
Value f3953(Value K2_34644, Value i_34645, Value T6_34646) { Globals& G = *now_; 
Value P15_34647 = ({ const Value t64864[] = {K2_34644, T6_34646}; call(G.at10_4012, undefined, t64864, uint32_t(2)); }); Value f3_34648 = ({ const Value t64865[] = {K2_34644}; call(G.near6_3171, undefined, t64865, uint32_t(1)); }); const Value t64866 = K2_34644; needObject(t64866); Value L5_34649 = get(t64866, NM(207), SITE(39967)); Value s2_34650 = get(i_34645, NM(492), SITE(39968)); Value wall6_34651 = ({ const Value t64867[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_34648, undefined, t64867, uint32_t(1)); }); Value band7_34652 = ({ const Value t64868[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_34648, undefined, t64868, uint32_t(1)); }); Value slate_34653 = ({ const Value t64869[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_34648, undefined, t64869, uint32_t(1)); });
(void)({ const Value t64870 = P15_34647; ({ const Value t64871[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall6_34651}; invoke(t64870, NM(476), SITE(39969), t64871, uint32_t(5)); }); });
for (Walk t64872(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t64872.next();) { Value y_34655 = t64872.now();
(void)({ const Value t64873 = P15_34647; ({ const Value t64874[] = {Value((-26.0)), y_34655, Value(52.0), Value(0.4), band7_34652, Value(false)}; invoke(t64873, NM(476), SITE(39970), t64874, uint32_t(6)); }); });
}
(void)({ const Value t64875[] = {K2_34644, P15_34647, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_34650, made(SHAPE(618), {Value(0.4), Value(0.7)})}; call(G.panes4_3911, undefined, t64875, uint32_t(10)); });
(void)({ const Value t64876 = P15_34647; ({ const Value t64877[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_34653}; invoke(t64876, NM(562), SITE(39971), t64877, uint32_t(2)); }); });
for (Walk t64878(listed({Value((-19.0)), Value(19.0)})); t64878.next();) { Value x_34656 = t64878.now();
{
(void)({ const Value t64879 = P15_34647; ({ const Value t64880[] = {Value((num(x_34656) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall6_34651}; invoke(t64879, NM(476), SITE(39972), t64880, uint32_t(5)); }); });
for (Walk t64881(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t64881.next();) { Value y_34657 = t64881.now();
(void)({ const Value t64882 = P15_34647; ({ const Value t64883[] = {Value((num(x_34656) - 5.6)), y_34657, Value(11.2), Value(0.4), band7_34652, Value(false)}; invoke(t64882, NM(476), SITE(39973), t64883, uint32_t(6)); }); });
}
(void)({ const Value t64884[] = {K2_34644, P15_34647, Value((num(x_34656) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_34650, x_34656), made(SHAPE(618), {Value(0.5), Value(0.66)})}; call(G.panes4_3911, undefined, t64884, uint32_t(10)); });
(void)({ const Value t64885 = P15_34647; ({ const Value t64886[] = {listed({listed({Value((num(x_34656) - 5.8)), Value(15.0)}), listed({Value((num(x_34656) - 5.4)), Value(19.0), Value((num(x_34656) - 1.6)), Value(20.6)}), listed({add(x_34656, Value(1.6)), Value(20.6)}), listed({add(x_34656, Value(5.4)), Value(19.0), add(x_34656, Value(5.8)), Value(15.0)})}), slate_34653}; invoke(t64885, NM(747), SITE(39974), t64886, uint32_t(2)); }); });
(void)({ const Value t64887 = P15_34647; ({ const Value t64888[] = {Value((num(x_34656) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band7_34652}; invoke(t64887, NM(476), SITE(39975), t64888, uint32_t(5)); }); });
(void)({ const Value t64889 = P15_34647; ({ const Value t64890[] = {listed({listed({Value((num(x_34656) - 1.6)), Value(22.0)}), listed({x_34656, Value(24.4)}), listed({add(x_34656, Value(1.6)), Value(22.0)})}), slate_34653}; invoke(t64889, NM(562), SITE(39976), t64890, uint32_t(2)); }); });
}
}
(void)({ const Value t64891 = P15_34647; ({ const Value t64892[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall6_34651}; invoke(t64891, NM(476), SITE(39977), t64892, uint32_t(5)); }); });
(void)({ const Value t64893 = P15_34647; ({ const Value t64894[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_34653}; invoke(t64893, NM(562), SITE(39978), t64894, uint32_t(2)); }); });
(void)({ const Value t64895 = P15_34647; ({ const Value t64896[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t64897 = K2_34644; ({ const Value t64898[] = {({ const Value t64899 = K2_34644; ({ const Value t64900[] = {({ const Value t64901 = L5_34649; ({ const Value t64902[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t64901, NM(193), SITE(39979), t64902, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t64903[] = {K2_34644}; call(G.eve3_3904, undefined, t64903, uint32_t(1)); })}; invoke(t64899, NM(556), SITE(39980), t64900, uint32_t(3)); }); })}; invoke(t64897, NM(555), SITE(39981), t64898, uint32_t(1)); }); })}; invoke(t64895, NM(349), SITE(39982), t64896, uint32_t(4)); }); });
Value h4_34654 = ({ const Value t64904[] = {K2_34644}; call(G.hourOf_3893, undefined, t64904, uint32_t(1)); });
(void)({ const Value t64905 = P15_34647; ({ const Value t64906[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t64907 = (num(h4_34654) / 12.0); (t64907 * G.TAU54_3883); })) * 0.6)), Value((11.0 + (std::cos(({ double t64908 = (num(h4_34654) / 12.0); (t64908 * G.TAU54_3883); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t64909 = Jmod(num(h4_34654), 1.0); (t64909 * G.TAU54_3883); })) * 0.95)), Value((11.0 + (std::cos(({ double t64910 = Jmod(num(h4_34654), 1.0); (t64910 * G.TAU54_3883); })) * 0.95)))})})}), ({ const Value t64911[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_34648, undefined, t64911, uint32_t(1)); }), Value(1.4)}; invoke(t64905, NM(210), SITE(39983), t64906, uint32_t(3)); }); });
(void)({ const Value t64912 = P15_34647; ({ const Value t64913[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t64914[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_34648, undefined, t64914, uint32_t(1)); })}; invoke(t64912, NM(476), SITE(39984), t64913, uint32_t(5)); }); });
(void)({ const Value t64915 = P15_34647; ({ const Value t64916[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t64917 = K2_34644; ({ const Value t64918[] = {({ const Value t64919 = K2_34644; ({ const Value t64920[] = {({ const Value t64921 = L5_34649; ({ const Value t64922[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t64921, NM(193), SITE(39985), t64922, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t64923[] = {K2_34644}; call(G.eve3_3904, undefined, t64923, uint32_t(1)); })))))}; invoke(t64919, NM(556), SITE(39986), t64920, uint32_t(3)); }); })}; invoke(t64917, NM(555), SITE(39987), t64918, uint32_t(1)); }); })}; invoke(t64915, NM(476), SITE(39988), t64916, uint32_t(5)); }); });
(void)({ const Value t64924[] = {K2_34644, P15_34647, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t64926 = listed({TX(2490), TX(2491), TX(2492)}); element(t64926, ({ const Value t64925[] = {s2_34650, Value(3.0)}; call(G.mod2_3958, undefined, t64925, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(612), {Value(0.9)})}; call(G.plate5_3910, undefined, t64924, uint32_t(9)); });
if (less(({ const Value t64927[] = {K2_34644}; call(G.eve3_3904, undefined, t64927, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t64928(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t64928.next();) { Value x_34658 = t64928.now();
(void)({ const Value t64929[] = {K2_34644, P15_34647, Value((num(x_34658) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_3909, undefined, t64929, uint32_t(8)); });
}
}
{ double e_34659 = 0.0;
for (; (e_34659 < 3.0); (e_34659 = (e_34659 + 1.0))) {
(void)({ const Value t64931[] = {K2_34644, Value(({ double t64932 = (num(get(i_34645, NM(103), SITE(39989))) - 14.0); (t64932 - (e_34659 * 5.4)); })), Value((num(get(i_34645, NM(493), SITE(39990))) - 3.4)), TX(2493), Value(1.0), add(s2_34650, Value(e_34659))}; call(G.park3_4015, undefined, t64931, uint32_t(6)); });
} }
if ((less(h4_34654, Value(5.0), 1) || less(h4_34654, Value(1.0), 0))) {
{ double e_34660 = 0.0;
for (; (e_34660 < 5.0); (e_34660 = (e_34660 + 1.0))) {
(void)({ const Value t64934[] = {K2_34644, add(get(i_34645, NM(103), SITE(39991)), Value(6.0)), Value((num(get(i_34645, NM(493), SITE(39992))) - 0.8)), Value(({ double t64935 = (num(s2_34650) * 7.0); (t64935 + e_34660); })), Value(40.0), Value((1.1 + (0.08 * e_34660))), made(SHAPE(181), {(truthy(double(i32(e_34660) & i32(1.0))) ? TX(511) : ({ 0.0; undefined; }))})}; call(G.goes_4016, undefined, t64934, uint32_t(7)); });
} }
}
return undefined;
}
Value w3953(const Call& c) { (void)c;  return Value(f3953(c[0], c[1], c[2])); }
// own9 129748
Value f4133(Value e_36134, Value tiled2_36132, double j_36117, Value c2_36130) { Globals& G = *now_; 
return (truthy(tiled2_36132) ? ((less(get(e_36134, NM(550), SITE(41815)), Value(0.1), 0) || (j_36117 == 0.0)) ? G.KERBS_4215 : ({ const Value t67993[] = {c2_36130, Value(1.04)}; call(G.dim5_4191, undefined, t67993, uint32_t(2)); })) : c2_36130);
}
// function 129828
Value w4164(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36111 = c.fn->held_()[0];  Value e_36191 = c[0]; 
return ({ const Value t68066[] = {sc_36111, get(e_36191, NM(1195), SITE(41917))}; call(G.R__4209, undefined, t68066, uint32_t(2)); });
}
// function 129841
Value w4171(const Call& c) { (void)c;     Value e_36210 = c[0]; 
return get(get(e_36210, NM(1195), SITE(41939)), NM(61), SITE(41940));
}
// function 130018
Value w4200(const Call& c) { (void)c;   const Value sc_36405 = c.fn->held_()[0]; const double X_36410 = num(c.fn->held_()[1]); const double z_36411 = num(c.fn->held_()[2]); const Value side8_36408 = c.fn->held_()[3];  Value v_36439 = c[0]; Value i_36440 = c[1]; 
return Value((({ double t68419 = (0.72 * num(v_36439)); (t68419 + (0.28 * num(element(({ const Value t68417 = sc_36405; ({ const Value t68418[] = {Value(X_36410), Value(z_36411), side8_36408}; invoke(t68417, NM(1534), SITE(42203), t68418, uint32_t(3)); }); }), i_36440)))); }) * 0.94));
}
// tone3 130023
Value f4204(double up6_36450, double dn_36451, double e_36452, double k_36430, Value lit8_36424, Value leaf4_36416, Value r4_36417, Value sc_36405, Value base11_36428, double top3_36426) { 
double s2_36453 = (({ double t68434 = ({ double t68433 = (k_36430 * num(lit8_36424)); (t68433 * (truthy(leaf4_36416) ? (0.84 + (0.32 * num(({ const Value t68432[] = {Value((41.0 + e_36452))}; call(r4_36417, undefined, t68432, uint32_t(1)); })))) : 1.0)); }); (t68434 * (truthy(leaf4_36416) ? (0.74 + (0.32 * up6_36450)) : (0.7 + (0.36 * up6_36450)))); }) * (1.0 - (0.1 * dn_36451)));
return ({ const Value t68435 = sc_36405; ({ const Value t68436[] = {listed({Value((num(element(base11_36428, 0.0)) * s2_36453)), Value((num(element(base11_36428, 1.0)) * s2_36453)), Value((num(element(base11_36428, 2.0)) * s2_36453))}), Value((top3_36426 * up6_36450))}; invoke(t68435, NM(584), SITE(42211), t68436, uint32_t(2)); }); });
}
// function 130141
Value w4213(const Call& c) { (void)c;   const Value r4_36533 = c.fn->held_()[0]; Box* m3_36595 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36514 = c.fn->held_()[2]; Box* i_36532 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36528 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36530 = c.fn->held_()[5];  Value e_36597 = c[0]; 
return f4211(add(e_36597, Value((40.0 * num(m3_36595->v)))), sd_36514, i_36532, j_36528, side8_36530);
}
// function 130494
Value w4284(const Call& c) { (void)c;   const Value X_37149 = c.fn->held_()[0]; const Value r4_37150 = c.fn->held_()[1];  Value q2_37151 = c[0]; 
return Value((less(X_37149, Value(((num(get(q2_37151, NM(103), SITE(42966))) - num(r4_37150)) - 20.0)), 1) && less(X_37149, add(add(get(q2_37151, NM(101), SITE(42967)), r4_37150), Value(20.0)), 0)));
}
// function 131403
Value w4360(const Call& c) { (void)c;   const Value lo_37663 = c.fn->held_()[0];  Value p2_37691 = c[0]; 
return Value((f4352(p2_37691) - 1.3));
}
// ww 134696
double f4476(Value X_38645) { Globals& G = *now_; 
return ({ double t71941 = (0.15 - (0.0011 * num(({ const Value t71940[] = {X_38645, Value(0.0), Value(86.0)}; call(G.clamp4_264, undefined, t71940, uint32_t(3)); })))); (t71941 + (0.035 * std::sin((num(X_38645) / 2.3)))); });
}
// function 135122
Value w4532(const Call& c) { Globals& G = *now_; (void)c;   const double out10_39037 = num(c.fn->held_()[0]); const double size2_39030 = num(c.fn->held_()[1]); const double long4_39029 = num(c.fn->held_()[2]); const Value H7_39024 = c.fn->held_()[3]; const double h4_39036 = num(c.fn->held_()[4]); const double k_39022 = num(c.fn->held_()[5]); const double turn8_39031 = num(c.fn->held_()[6]); const Value at19_39010 = c.fn->held_()[7]; const Value p_39019 = c.fn->held_()[8]; const Value side8_39014 = c.fn->held_()[9]; const double o_39020 = num(c.fn->held_()[10]); const Value sc_39005 = c.fn->held_()[11]; const double n3_39016 = num(c.fn->held_()[12]); Box* j_39035 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value sd_39012 = c.fn->held_()[14];  Value __39038 = c[0]; Value c2_39039 = c[1]; 
double a2_39040 = ((num(c2_39039) / G.SIDES3_4427) * 6.2832); double u_39041 = ((out10_39037 * (0.78 + (0.44 * num(f4531((10.0 + Jmod(num(c2_39039), 3.0)), c2_39039, sd_39012, n3_39016))))) * size2_39030); double x_39042 = ((std::cos(a2_39040) * u_39041) * long4_39029); double z_39043 = (std::sin(a2_39040) * u_39041); Value y_39044 = add(H7_39024, Value(((h4_39036 - G.EYE4_4425) * k_39022))); double g_39045 = ((x_39042 * std::sin(turn8_39031)) + (z_39043 * std::cos(turn8_39031))); Value q2_39046 = ({ const Value t72462[] = {p_39019, Value((num(side8_39014) * o_39020)), y_39044}; call(at19_39010, undefined, t72462, uint32_t(3)); }); double t_39047 = ((x_39042 * std::cos(turn8_39031)) - (z_39043 * std::sin(turn8_39031)));
return made(SHAPE(692), {listed({({ Value t72464 = ({ Value t72463 = element(q2_39046, 0.0); add(t72463, Value((num(get(p_39019, NM(186), SITE(44402))) * t_39047))); }); add(t72464, Value((num(get(p_39019, NM(126), SITE(44403))) * g_39045))); }), Value((num(y_39044) - num(get(sc_39005, NM(1861), SITE(44404))))), Value(({ Value t72466 = ({ Value t72465 = element(q2_39046, 2.0); add(t72465, Value((num(get(p_39019, NM(126), SITE(44405))) * t_39047))); }); (num(t72466) - (num(get(p_39019, NM(186), SITE(44406))) * g_39045)); }))}), Value(h4_39036), Value(((a2_39040 * 90.0) + (Jmod(n3_39016, 97.0) * 40.0))), Value(t_39047), element(({ Value t72467 = G.BEDS_4429; element(t72467, j_39035->v); }), 2.0)});
}
// dim15 135313
Value f4550(Value c2_39273, double k_39274) { 
return listed({Value((num(element(c2_39273, 0.0)) * k_39274)), Value((num(element(c2_39273, 1.0)) * k_39274)), Value((num(element(c2_39273, 2.0)) * k_39274))});
}
// function 137132
Value w4570(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_39453 = c.fn->held_()[0]; const Value L5_39457 = c.fn->held_()[1]; const Value roofs_39459 = c.fn->held_()[2];  Value r4_39467 = c[0]; Value i_39468 = c[1]; 
Value up6_39469 = ({ const Value t73346[] = {get(r4_39467, NM(124), SITE(44998)), ({ Value t73347 = get(r4_39467, NM(368), SITE(44999)); add(t73347, Value((0.16 * num(get(r4_39467, NM(140), SITE(45000)))))); })}; call(G.span5_4498, undefined, t73346, uint32_t(2)); });
if (truthy(({ const Value t73362 = ({ const Value t73358 = ({ const Value t73356 = ({ const Value t73355 = ({ const Value t73354 = ({ const Value t73353 = ({ const Value t73352 = ({ const bool t73349 = (({ Value t73348 = get(r4_39467, NM(13), SITE(45001)); less(t73348, Value((0.3 * num(get(r4_39467, NM(433), SITE(45002))))), 0); }) && less(get(r4_39467, NM(4), SITE(45003)), Value(5.0), 1)); !t73349 ? Value(t73349) : up6_39469; }); !truthy(t73352) ? t73352 : Value(({ double t73351 = ({ Value t73350 = element(up6_39469, 1.0); (num(t73350) - num(element(up6_39469, 0.0))); }); (t73351 > (0.985 * num(get(r4_39467, NM(4), SITE(45004))))); })); }); truthy(t73353) ? t73353 : get(r4_39467, NM(1067), SITE(45005)); }); truthy(t73354) ? t73354 : get(r4_39467, NM(1391), SITE(45006)); }); truthy(t73355) ? t73355 : Value(less(get(r4_39467, NM(4), SITE(45007)), Value(1.8), 0)); }); truthy(t73356) ? t73356 : Value(less(get(r4_39467, NM(140), SITE(45008)), Value(0.7), 0)); }); truthy(t73358) ? t73358 : Value(({ Value t73357 = get(r4_39467, NM(368), SITE(45009)); less(t73357, add(get(r4_39467, NM(127), SITE(45010)), Value(1.3)), 0); })); }); truthy(t73362) ? t73362 : Value(({ Value t73361 = get(r4_39467, NM(204), SITE(45011)); less(t73361, Value(((({ Value t73359 = get(r4_39467, NM(140), SITE(45012)); less(t73359, get(r4_39467, NM(4), SITE(45013)), 1); }) && ({ Value t73360 = get(r4_39467, NM(13), SITE(45014)); less(t73360, Value((0.2 * num(get(r4_39467, NM(433), SITE(45015))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean6_39470 = ({ Value t73363 = get(r4_39467, NM(13), SITE(45016)); less(t73363, Value((num(get(r4_39467, NM(433), SITE(45017))) * 0.985)), 0); }); bool flat12_39471 = (equal(lengthOf(get(r4_39467, NM(124), SITE(45018)), SITE(45019)), Value(4.0)) && less(get(r4_39467, NM(204), SITE(45020)), Value(0.97), 1)); Value told5_39472 = ({ Value t73365; t73365 = ({ const Value t73366 = get(notes_39453, NM(554), SITE(45021)); if (t73366.none()) goto L73364; ({ const Value t73367[] = {Value(function(w4571, "", 1, {r4_39467}, 2))}; invoke(t73366, NM(73), SITE(45022), t73367, uint32_t(1)); }); }); L73364: t73365; });
Value best2_39473 = null; double d_39474 = 0.95;
if (((((lean6_39470 && ({ Value t73368 = get(r4_39467, NM(140), SITE(45023)); less(t73368, Value((0.5 * num(get(r4_39467, NM(4), SITE(45024))))), 1); })) && less(get(r4_39467, NM(204), SITE(45025)), Value(0.7), 1)) && !truthy(({ const Value t73369[] = {r4_39467}; call(G.taper2_4509, undefined, t73369, uint32_t(1)); }))) || ((({ Value t73370 = get(r4_39467, NM(140), SITE(45026)); less(t73370, Value((1.6 * num(get(r4_39467, NM(4), SITE(45027))))), 1); }) && ({ Value t73371 = get(r4_39467, NM(13), SITE(45028)); less(t73371, Value((0.3 * num(get(r4_39467, NM(433), SITE(45029))))), 1); })) && less(get(r4_39467, NM(4), SITE(45030)), Value(6.0), 1)))) {
return undefined;
}
{ double e_39477 = Jmax(0.0, (num(i_39468) - 60.0));
for (; ({ double t73374 = e_39477; (t73374 < ({ Value t73373 = lengthOf(L5_39457, SITE(45031)); Jmin(num(t73373), num(add(i_39468, Value(7.0)))); })); }); (e_39477 = (e_39477 + 1.0))) {
{
Value q2_39478 = element(L5_39457, e_39477);
if (((equal(Value(e_39477), i_39468) || !f4569(q2_39478)) || less(get(q2_39478, NM(140), SITE(45032)), Value(1.5), 0))) {
continue;
}
Value g_39479 = ({ const Value t73375[] = {Value(({ Value t73376 = get(q2_39478, NM(369), SITE(45033)); (num(t73376) - num(get(r4_39467, NM(368), SITE(45034)))); }))}; call(G.abs10_4496, undefined, t73375, uint32_t(1)); });
if (((((lean6_39470 && ({ Value t73377 = get(r4_39467, NM(13), SITE(45035)); less(t73377, Value((0.3 * num(get(r4_39467, NM(433), SITE(45036))))), 0); })) && less(lengthOf(get(r4_39467, NM(124), SITE(45037)), SITE(45038)), Value(6.0), 0)) && less(get(r4_39467, NM(4), SITE(45039)), Value(3.5), 1)) && less(({ const Value t73378[] = {get(q2_39478, NM(186), SITE(45040)), get(r4_39467, NM(186), SITE(45041))}; call(G.far5_4502, undefined, t73378, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t73379 = get(r4_39467, NM(1017), SITE(45042)); equal(t73379, ({ 0.0; undefined; })); })) {
(void)({ const Value t73381 = ({ const Value t73380[] = {r4_39467}; call(G.curled_4507, undefined, t73380, uint32_t(1)); }); set(r4_39467, NM(1017), t73381, SITE(45043)); t73381; });
}
if (truthy(({ const Value t73392 = ({ const Value t73388 = ({ const Value t73387 = ({ const Value t73385 = ({ const Value t73384 = ({ const Value t73383 = ({ const Value t73382 = get(r4_39467, NM(1017), SITE(45044)); !truthy(t73382) ? t73382 : Value(lean6_39470); }); !truthy(t73383) ? t73383 : Value(less(get(q2_39478, NM(4), SITE(45045)), Value(4.5), 1)); }); !truthy(t73384) ? t73384 : Value(less(get(q2_39478, NM(368), SITE(45046)), Value(1.35), 0)); }); !truthy(t73385) ? t73385 : Value(less(get(q2_39478, NM(204), SITE(45047)), Value(0.9), 1)); }); !truthy(t73387) ? t73387 : Value(less(({ const Value t73386[] = {get(q2_39478, NM(186), SITE(45048)), get(r4_39467, NM(186), SITE(45049))}; call(G.far5_4502, undefined, t73386, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t73388) ? t73388 : Value(less(g_39479, Value(d_39474), 2)); }); !truthy(t73392) ? t73392 : Value(({ Value t73391 = ({ const Value t73389[] = {get(q2_39478, NM(321), SITE(45050)), get(q2_39478, NM(322), SITE(45051)), get(r4_39467, NM(321), SITE(45052)), get(r4_39467, NM(322), SITE(45053))}; call(G.cross4_4505, undefined, t73389, uint32_t(4)); }); less(t73391, Value((0.85 * ({ Value t73390 = get(q2_39478, NM(4), SITE(45054)); Jmax(num(t73390), num(get(r4_39467, NM(4), SITE(45055)))); }))), 1); })); }))) {
{
(void)({ const double t73393 = 1.0; set(r4_39467, NM(1873), Value(t73393), SITE(45056)); t73393; });
(void)(best2_39473 = null);
break;
}
}
if (((less(g_39479, Value(d_39474), 1) || ({ Value t73396 = ({ const Value t73394[] = {get(q2_39478, NM(321), SITE(45057)), get(q2_39478, NM(322), SITE(45058)), get(r4_39467, NM(321), SITE(45059)), get(r4_39467, NM(322), SITE(45060))}; call(G.cross4_4505, undefined, t73394, uint32_t(4)); }); less(t73396, Value((0.72 * ({ Value t73395 = get(q2_39478, NM(4), SITE(45061)); Jmax(num(t73395), num(get(r4_39467, NM(4), SITE(45062)))); }))), 0); })) || ({ Value t73397 = get(q2_39478, NM(369), SITE(45063)); less(t73397, Value((num(get(r4_39467, NM(369), SITE(45064))) - 0.4)), 1); }))) {
continue;
}
if ((flat12_39471 && ((less(({ const Value t73398[] = {get(q2_39478, NM(186), SITE(45065)), get(r4_39467, NM(186), SITE(45066))}; call(G.far5_4502, undefined, t73398, uint32_t(2)); }), Value(26.0), 0) || less(get(r4_39467, NM(140), SITE(45067)), Value(1.1), 0)) || ({ Value t73399 = get(r4_39467, NM(140), SITE(45068)); less(t73399, Value((num(get(q2_39478, NM(4), SITE(45069))) * 0.5)), 1); })))) {
continue;
}
if ((!lean6_39470 && !flat12_39471)) {
continue;
}
if (truthy(({ const Value t73403 = ({ const Value t73401 = told5_39472; !truthy(t73401) ? t73401 : Value((flat12_39471 || less(({ const Value t73400[] = {get(q2_39478, NM(186), SITE(45070)), get(r4_39467, NM(186), SITE(45071))}; call(G.far5_4502, undefined, t73400, uint32_t(2)); }), Value(34.0), 0))); }); !truthy(t73403) ? t73403 : Value(less(({ const Value t73402[] = {L5_39457, r4_39467}; call(G.lit32_4506, undefined, t73402, uint32_t(2)); }), Value(4.0), 0)); }))) {
{
(void)({ const double t73404 = 1.0; set(r4_39467, NM(1867), Value(t73404), SITE(45072)); t73404; });
(void)(best2_39473 = null);
break;
}
}
(void)(d_39474 = (num(g_39479) - (less(Value(e_39477), i_39468, 0) ? 0.05 : 0.0)));
(void)(best2_39473 = q2_39478);
}
} }
if (truthy(({ const Value t73407 = best2_39473; !truthy(t73407) ? t73407 : Value(!truthy(({ const Value t73405 = roofs_39459; ({ const Value t73406[] = {best2_39473}; invoke(t73405, NM(84), SITE(45073), t73406, uint32_t(1)); }); }))); }))) {
{
Value n3_39480 = lengthOf(({ const Value t73408 = L5_39457; ({ const Value t73409[] = {Value(function(w4572, "", 1, {r4_39467}, 2))}; invoke(t73408, NM(70), SITE(45074), t73409, uint32_t(1)); }); }), SITE(45075));
if ((flat12_39471 && less(n3_39480, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t73410 = roofs_39459; ({ const Value t73411[] = {best2_39473, r4_39467}; invoke(t73410, NM(76), SITE(45076), t73411, uint32_t(2)); }); });
(void)({ const Value t73412 = best2_39473; set(r4_39467, NM(1866), t73412, SITE(45077)); t73412; });
}
}
return undefined;
}
// function 137135
Value w4571(const Call& c) { (void)c;   const Value r4_39467 = c.fn->held_()[0];  const Value t73413 = listOf(c[0]); Value x_39475 = element(t73413, 0.0); Value y_39476 = element(t73413, 1.0); 
return Value((((less(x_39475, get(r4_39467, NM(321), SITE(45078)), 1) && less(x_39475, get(r4_39467, NM(322), SITE(45079)), 0)) && less(y_39476, Value((num(get(r4_39467, NM(368), SITE(45080))) - 0.1)), 1)) && less(y_39476, get(r4_39467, NM(369), SITE(45081)), 0)));
}
// function 137256
Value w4580(const Call& c) { (void)c;   const Value base11_39509 = c.fn->held_()[0];  Value s2_39513 = c[0]; 
return Value(!truthy(({ const Value t73451 = base11_39509; ({ const Value t73452[] = {s2_39513}; invoke(t73451, NM(84), SITE(45171), t73452, uint32_t(1)); }); })));
}
// col 138357
Value f4752(Value x_40441, Value cols3_40435, Value sc_40426, Value mid6_40429, double sg_40431, Value out10_40428) { 
double k_40442 = Jround((num(x_40441) * 50.0));
Value p_40443 = ({ const Value t74933 = cols3_40435; ({ const Value t74934[] = {Value(k_40442)}; invoke(t74933, NM(75), SITE(46495), t74934, uint32_t(1)); }); });
if (!truthy(p_40443)) {
(void)({ const Value t74935 = cols3_40435; ({ const Value t74936[] = {Value(k_40442), (p_40443 = ({ const Value t74937 = sc_40426; ({ const Value t74938[] = {Value((num(mid6_40429) - (sg_40431 * num(x_40441)))), out10_40428}; invoke(t74937, NM(178), SITE(46496), t74938, uint32_t(2)); }); }))}; invoke(t74935, NM(76), SITE(46497), t74936, uint32_t(2)); }); });
}
return p_40443;
}
// wall4 139883
Value f4865(Value A3_41171) { 
Value H7_41172 = get(A3_41171, NM(1906), SITE(47438)); Value p_41173 = get(A3_41171, NM(1908), SITE(47439)); Value e_41174 = get(A3_41171, NM(287), SITE(47440));
if ((!truthy(({ Value t76418; t76418 = ({ const Value t76419 = H7_41172; if (t76419.none()) goto L76417; get(t76419, NM(126), SITE(47441)); }); L76417: t76418; })) || !truthy(p_41173))) {
return undefined;
}
(void)({ const Value t76420 = get(A3_41171, NM(522), SITE(47442)); ({ const Value t76421[] = {TX(759), listed({Value(({ Value t76422 = get(p_41173, NM(7), SITE(47443)); (num(t76422) - num(element(e_41174, 0.0))); })), Value(({ Value t76423 = get(p_41173, NM(8), SITE(47444)); (num(t76423) - num(element(e_41174, 1.0))); })), Value(({ Value t76424 = get(p_41173, NM(493), SITE(47445)); (num(t76424) - num(element(e_41174, 2.0))); }))})}; invoke(t76420, NM(76), SITE(47446), t76421, uint32_t(2)); }); });
(void)({ const Value t76425 = get(A3_41171, NM(522), SITE(47447)); ({ const Value t76426[] = {TX(1968), get(H7_41172, NM(116), SITE(47448)), Value((num(get(H7_41172, NM(126), SITE(47449))) * 7.0))}; invoke(t76425, NM(1015), SITE(47450), t76426, uint32_t(3)); }); });
return undefined;
}
Value w4865(const Call& c) { (void)c;  return Value(f4865(c[0])); }
// smooth3 143889
Value f5026(Value l_42191, double r4_42192) { 
Value have3_42193 = ({ const Value t77970 = ({ const Value t77968 = l_42191; ({ const Value t77969[] = {Value(function(w5027, "", 2, {}, 2))}; invoke(t77968, NM(16), SITE(48410), t77969, uint32_t(1)); }); }); ({ const Value t77971[] = {Value(function(w5028, "", 1, {}, 2))}; invoke(t77970, NM(70), SITE(48411), t77971, uint32_t(1)); }); });
if (!truthy(lengthOf(have3_42193, SITE(48412)))) {
return null;
}
return ({ const Value t77972 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t77973[] = {Value(function(w5029, "", 1, {l_42191, have3_42193, Value(r4_42192)}, 2))}; invoke(t77972, NM(16), SITE(48413), t77973, uint32_t(1)); }); });
}
// function 143918
Value w5033(const Call& c) { (void)c;   const Value z_42215 = c.fn->held_()[0]; const double d_42216 = num(c.fn->held_()[1]); Box* y_42221 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_42123 = c.fn->held_()[3]; const Value high4_42122 = c.fn->held_()[4]; const Value S44_42121 = c.fn->held_()[5];  Value e_42222 = c[0]; 
return Value(({ Value t77990 = f5019(add(z_42215, Value(((d_42216 * num(e_42222)) * 0.6))), A3_42123); f5018(t77990, f5020(y_42221->v, A3_42123), high4_42122, S44_42121); }));
}
// function 144338
Value w5101(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_42497 = c.fn->held_()[0]; const Value wideOf4_42509 = c.fn->held_()[1]; const Value form2_42506 = c.fn->held_()[2]; const Value E2_42460 = c.fn->held_()[3];  Value x_42588 = c[0]; Value y_42589 = c[1]; 
Value v_42590 = ({ const Value t79226[] = {y_42589, Value(0.0), Value((num(Lh_42497) - 1.0))}; call(G.clamp4_264, undefined, t79226, uint32_t(3)); }); Value W9_42591 = ({ const Value t79227[] = {element(wideOf4_42509, std::floor(num(v_42590))), element(wideOf4_42509, (std::floor(num(v_42590)) + 1.0)), Value(Jmod(num(v_42590), 1.0))}; call(G.mix3_265, undefined, t79227, uint32_t(3)); }); double a2_42592 = std::fabs(num(x_42588)); double q2_42593 = Jmin(1.0, (a2_42592 / num(W9_42591)));
double h5_42594 = 0.0;
for (Walk t79228(form2_42506); t79228.next();) { Value e_42595 = t79228.now();
{
Value t_42596 = ({ const Value t79229[] = {Value(({ double t79231 = (num(y_42589) - num(get(e_42595, NM(368), SITE(49192)))); (t79231 / ({ Value t79230 = get(e_42595, NM(369), SITE(49193)); (num(t79230) - num(get(e_42595, NM(368), SITE(49194)))); })); }))}; call(G.clamp4_264, undefined, t79229, uint32_t(1)); }); Value m3_42597 = ({ Value t79236 = ({ const Value t79232[] = {get(e_42595, NM(321), SITE(49195)), get(e_42595, NM(322), SITE(49196)), t_42596}; call(G.mix3_265, undefined, t79232, uint32_t(3)); }); add(t79236, Value(({ double t79235 = ({ double t79233 = (2.0 * num(t_42596)); (t79233 * (1.0 - num(t_42596))); }); (t79235 * num(({ const Value t79234 = get(e_42595, NM(1965), SITE(49197)); truthy(t79234) ? t79234 : Value(0.0); }))); }))); }); double b_42598 = (truthy(get(e_42595, NM(81), SITE(49199))) ? ({ double t79237 = std::fabs((a2_42592 - num(m3_42597))); (t79237 / num(get(e_42595, NM(103), SITE(49198)))); }) : 0.0);
(void)(h5_42594 = ({ double t79246 = h5_42594; (t79246 + ({ double t79245 = ({ double t79242 = ({ Value t79239 = get(e_42595, NM(140), SITE(49200)); (num(t79239) * (truthy(get(e_42595, NM(81), SITE(49202))) ? ((b_42598 < 1.0) ? ((1.0 + std::cos((b_42598 * M_PI))) / 2.0) : 0.0) : (1.0 - f5098(Value((({ double t79238 = (a2_42592 - num(m3_42597)); (t79238 / num(get(e_42595, NM(103), SITE(49201)))); }) + 0.5)))))); }); (t79242 * (less(get(e_42595, NM(368), SITE(49205)), Value(0.0), 1) ? f5098(Value(({ double t79241 = (num(y_42589) - num(get(e_42595, NM(368), SITE(49203)))); (t79241 / num(({ const Value t79240 = get(e_42595, NM(1966), SITE(49204)); truthy(t79240) ? t79240 : Value(8.0); }))); }))) : 1.0)); }); (t79245 * f5098(Value(({ double t79244 = (num(get(e_42595, NM(369), SITE(49206))) - num(y_42589)); (t79244 / num(({ const Value t79243 = get(e_42595, NM(549), SITE(49207)); truthy(t79243) ? t79243 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t79250 = ({ double t79248 = h5_42594; (t79248 * num(({ const Value t79247[] = {Value(((num(W9_42591) - a2_42592) / 5.0))}; call(G.clamp4_264, undefined, t79247, uint32_t(1)); }))); }); (t79250 + (num(({ const Value t79249 = get(get(E2_42460, NM(164), SITE(49208)), NM(1967), SITE(49209)); !t79249.none() ? t79249 : Value(2.4); })) * (1.0 - (q2_42593 * q2_42593)))); }));
}
// f3 144582
Value w5151(const Call& c) { (void)c;   const double kS_42477 = num(c.fn->held_()[0]); const double S44_42469 = num(c.fn->held_()[1]); const double sideY_42478 = num(c.fn->held_()[2]); const double TT_42471 = num(c.fn->held_()[3]);  Value p_42891 = c[0]; 
return ({ Value t79514 = element(p_42891, 2.0); f5110(t79514, element(p_42891, 1.0), kS_42477, S44_42469, sideY_42478, TT_42471); });
}
// N8 144723
Value f5193(double t_43063) { 
return listed({Value(0.0), Value(std::sin(t_43063)), Value(std::cos(t_43063))});
}
// X 148420
Value f5336(Value lat2_44052, Value d_44053, Value G22_44044, double F6_44045, double hand7_44040, Value R6_44037, double off3_44047) { Globals& G = *now_; 
return ({ Value t81046 = get(G22_44044, NM(7), SITE(50361)); add(t81046, Value(((F6_44045 * ((hand7_44040 * num(add(lat2_44052, ({ const Value t81045[] = {R6_44037, get(R6_44037, NM(7), SITE(50362)), d_44053}; call(G.lay4_4936, undefined, t81045, uint32_t(3)); })))) - off3_44047)) / num(d_44053)))); });
}
Value w5336(const Call& c) { (void)c; const Value G22_44044 = c.fn->held_()[0]; const double F6_44045 = num(c.fn->held_()[1]); const double hand7_44040 = num(c.fn->held_()[2]); const Value R6_44037 = c.fn->held_()[3]; const double off3_44047 = num(c.fn->held_()[4]); return Value(f5336(c[0], c[1], G22_44044, F6_44045, hand7_44040, R6_44037, off3_44047)); }
// function 161810
Value w5464(const Call& c) { (void)c;   const Value said2_44993 = c.fn->held_()[0];  Value b_45019 = c[0]; Value i_45020 = c[1]; 
return ({ Arr* t82808 = array(2); spread(t82808, b_45019); t82808->push(made(SHAPE(807), {element(said2_44993, i_45020), Value(true)})); Value{t82808}; });
}
// function 164815
Value w5503(const Call& c) { (void)c;     Value a2_45246 = c[0]; Value b_45247 = c[1]; 
return Value(({ double t83253 = (truthy(get(a2_45246, NM(1062), SITE(51920))) ? 1.0 : 0.0); (t83253 - (truthy(get(b_45247, NM(1062), SITE(51921))) ? 1.0 : 0.0)); }));
}
// function 170084
Value w5537(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_45452 = c.fn->held_()[0];  Value c2_45453 = c[0]; 
return ({ const Value t83682[] = {get(q3_45452, NM(186), SITE(52283)), c2_45453}; call(G.unlike2_5649, undefined, t83682, uint32_t(2)); });
}
// function 171052
Value w5580(const Call& c) { (void)c;   const Value k_45680 = c.fn->held_()[0];  Value e_45687 = c[0]; 
return Value(equal(get(e_45687, NM(152), SITE(52804)), k_45680));
}
// under13 171058
Value f5585(Value s2_45692, Value c2_45693, Value base11_45694, Box* stamp3_45491, Box* ch2_45498, Box* low9_45510, Box* HANDS3_45480, Box* sec7_45514, Box* par_45515, Box* round53_45512, Box* money2_45511, Box* clamp64_45513) { Globals& G = *now_; 
Value b_45695 = get(c2_45693, NM(717), SITE(52843)); Value x_45696 = f5596(c2_45693); Value q2_45697 = ({ Value t84162 = G.KITS_130; element(t84162, get(b_45695, NM(152), SITE(52844))); }); bool away3_45698 = ({ Value t84164 = get(c2_45693, NM(143), SITE(52845)); less(t84164, ({ const Value t84163[] = {s2_45692}; call(stamp3_45491->v, undefined, t84163, uint32_t(1)); }), 1); }); Value left_45699 = ({ const Value t84165 = get(q2_45697, NM(869), SITE(52846)); ({ const Value t84166[] = {Value(function(w5586, "", 1, {b_45695}, 2))}; invoke(t84165, NM(70), SITE(52847), t84166, uint32_t(1)); }); }); Value r4_45700 = ({ const Value t84167 = x_45696; !truthy(t84167) ? t84167 : f5642(c2_45693, round53_45512, HANDS3_45480); }); Value g_45701 = get(base11_45694, NM(2171), SITE(52848));
(void)({ const Value t84168 = listed({TX(637)}); set(base11_45694, NM(158), t84168, SITE(52849)); t84168; });
if (less(get(get(c2_45693, NM(2133), SITE(52850)), NM(12), SITE(52851)), Value(0.0), 1)) {
(void)({ const Value t84169 = g_45701; ({ const Value t84170[] = {made(SHAPE(848), {(equal(get(get(c2_45693, NM(2133), SITE(52857)), NM(681), SITE(52858)), TX(272)) ? TX(3136) : (truthy(({ const Value t84171 = get(b_45695, NM(400), SITE(52855)); !truthy(t84171) ? t84171 : get(x_45696, NM(400), SITE(52856)); })) ? get(get(x_45696, NM(400), SITE(52852)), NM(91), SITE(52853)) : get(x_45696, NM(91), SITE(52854)))), glue({f5653(get(get(c2_45693, NM(2133), SITE(52859)), NM(12), SITE(52860))), TX(3137), (equal(get(get(c2_45693, NM(2133), SITE(52866)), NM(681), SITE(52867)), TX(272)) ? TX(2) : glue({TX(67), (truthy(({ const Value t84172 = get(b_45695, NM(400), SITE(52864)); !truthy(t84172) ? t84172 : get(x_45696, NM(400), SITE(52865)); })) ? get(get(x_45696, NM(400), SITE(52861)), NM(742), SITE(52862)) : get(x_45696, NM(39), SITE(52863)))}))}), listed({({ const Value t84173[] = {TX(3138), listed({TX(3139), get(c2_45693, NM(80), SITE(52868))}), made(SHAPE(855), {Value(1.0), Value(true)})}; call(ch2_45498->v, undefined, t84173, uint32_t(3)); })})})}; invoke(t84169, NM(2), SITE(52869), t84170, uint32_t(1)); }); });
} else {
if (truthy(x_45696)) {
{
Value off3_45703 = (away3_45698 ? TX(3140) : TX(2));
(void)({ const Value t84174 = g_45701; ({ const Value t84175[] = {made(SHAPE(848), {glue({TX(3141), ({ const Value t84176[] = {get(x_45696, NM(91), SITE(52870))}; call(low9_45510->v, undefined, t84176, uint32_t(1)); })}), get(x_45696, NM(39), SITE(52871)), ({ Arr* t84177 = array(2); spread(t84177, ({ const Value t84178 = f5611(x_45696); ({ const Value t84179[] = {Value(function(w5587, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45498), 0), Value(reinterpret_cast<uint64_t>(HANDS3_45480), 0), c2_45693, x_45696, off3_45703, s2_45692, Value(reinterpret_cast<uint64_t>(round53_45512), 0), Value(reinterpret_cast<uint64_t>(clamp64_45513), 0)}, 2))}; invoke(t84178, NM(16), SITE(52872), t84179, uint32_t(1)); }); })); spread(t84177, (truthy(get(x_45696, NM(400), SITE(52883))) ? listed({({ const Value t84180[] = {get(get(x_45696, NM(400), SITE(52873)), NM(91), SITE(52874)), listed({TX(604), get(c2_45693, NM(80), SITE(52875)), get(x_45696, NM(80), SITE(52876)), TX(3142)}), made(SHAPE(856), {({ const Value t84181 = get(get(x_45696, NM(400), SITE(52877)), NM(743), SITE(52878)); truthy(t84181) ? t84181 : Value(0.0); }), ({ const Value t84182 = get(get(x_45696, NM(400), SITE(52879)), NM(2173), SITE(52880)); truthy(t84182) ? t84182 : Value(0.0); }), get(get(x_45696, NM(400), SITE(52881)), NM(742), SITE(52882)), off3_45703})}; call(ch2_45498->v, undefined, t84180, uint32_t(3)); })}) : Value(array()))); Value{t84177}; })})}; invoke(t84174, NM(2), SITE(52884), t84175, uint32_t(1)); }); });
(void)({ const Value t84183 = g_45701; ({ const Value t84184[] = {made(SHAPE(845), {TX(2), listed({({ const Value t84185[] = {TX(3143), listed({TX(55), get(c2_45693, NM(80), SITE(52885))}), made(SHAPE(853), {get(r4_45700, NM(743), SITE(52886)), glue({TX(3144), get(r4_45700, NM(2177), SITE(52887)), TX(3145)}), off3_45703})}; call(ch2_45498->v, undefined, t84185, uint32_t(3)); }), ({ const Value t84186[] = {TX(3095), listed({TX(3096), get(c2_45693, NM(80), SITE(52888))}), made(SHAPE(854), {Value(1.0), TX(3146), ({ const Value t84187 = off3_45703; truthy(t84187) ? t84187 : (less(lengthOf(f5591(s2_45692), SITE(52889)), Value(1.0), 1) ? TX(3099) : TX(2)); })})}; call(ch2_45498->v, undefined, t84186, uint32_t(3)); })})})}; invoke(t84183, NM(2), SITE(52890), t84184, uint32_t(1)); }); });
}
}
}
(void)({ const Value t84188 = g_45701; ({ const Value t84189[] = {({ Value t84193 = get(b_45695, NM(152), SITE(52891)); Value t84194 = get(b_45695, NM(1072), SITE(52892)); Value t84195 = ({ Value t84191; t84191 = ({ const Value t84192 = x_45696; if (t84192.none()) goto L84190; get(t84192, NM(80), SITE(52893)); }); L84190: t84191; }); f5654(t84193, t84194, t84195, get(b_45695, NM(400), SITE(52894)), money2_45511); })}; invoke(t84188, NM(2), SITE(52895), t84189, uint32_t(1)); }); });
return ({ Obj* t84196 = object(4); copyInto(t84196, base11_45694); t84196->put(NM(107), TX(3147)); t84196->put(NM(1997), listed({listed({TX(3148), glue({lengthOf(get(b_45695, NM(1072), SITE(52896)), SITE(52897)), TX(2937), lengthOf(get(q2_45697, NM(869), SITE(52898)), SITE(52899))})}), listed({TX(3123), glue({({ const Value t84197[] = {({ const Value t84198[] = {({ Value t84199 = get(b_45695, NM(152), SITE(52900)); f5600(t84199, get(b_45695, NM(400), SITE(52901))); })}; call(par_45515->v, undefined, t84198, uint32_t(1)); })}; call(sec7_45514->v, undefined, t84197, uint32_t(1)); }), TX(2837)})})})); t84196->put(NM(39), (away3_45698 ? TX(3149) : (less(lengthOf(left_45699, SITE(52904)), Value(1.0), 1) ? glue({lengthOf(left_45699, SITE(52902)), TX(3150), f5653(({ const Value t84200 = left_45699; ({ const Value t84201[] = {Value(function(w5588, "", 2, {}, 2)), Value(0.0)}; invoke(t84200, NM(132), SITE(52903), t84201, uint32_t(2)); }); })), TX(3151)}) : TX(3152)))); Value{t84196}; });
}
// bodily 170651
bool f5612(Value x_45761, Box* FAULTS2_45481) { 
return equal(get(element(FAULTS2_45481->v, get(x_45761, NM(116), SITE(53018))), NM(1945), SITE(53019)), TX(120));
}
Value w5612(const Call& c) { (void)c; Box* FAULTS2_45481 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5612(c[0], FAULTS2_45481)); }
// function 170765
Value w5626(const Call& c) { (void)c;   const Value eid_45799 = c.fn->held_()[0];  Value x_45803 = c[0]; 
return Value(({ Value t84445 = get(x_45803, NM(80), SITE(53132)); equal(t84445, Value(num(eid_45799))); }));
}
// function 172184
Value w5680(const Call& c) { (void)c;     Value __45976 = c[0]; Value k2_45977 = c[1]; 
return k2_45977;
}
// function 172456
Value w5748(const Call& c) { (void)c;   const Value D11_46039 = c.fn->held_()[0];  Value c3_46209 = c[0]; 
return ({ const Value t85382 = D11_46039; ({ const Value t85383[] = {get(c3_46209, NM(495), SITE(54039))}; invoke(t85382, NM(2232), SITE(54040), t85383, uint32_t(1)); }); });
}
// roadJob 173065
Value f5790(Value s2_46370, Value kind3_46371) { Globals& G = *now_; 
Value wheels2_46372 = ({ const Value t85846 = get(s2_46370, NM(1508), SITE(54423)); ({ const Value t85847[] = {Value(function(w5791, "", 1, {s2_46370}, 2))}; invoke(t85846, NM(70), SITE(54424), t85847, uint32_t(1)); }); });
(void)({ Value t85848 = kind3_46371; if (!truthy(t85848)) { t85848 = (truthy(({ const bool t85850 = less(get(s2_46370, NM(91), SITE(54425)), Value(12.0), 3); !t85850 ? Value(t85850) : ({ const Value t85849[] = {s2_46370, Value(0.4)}; call(G.hit_5716, undefined, t85849, uint32_t(2)); }); })) ? TX(2743) : TX(2687)); kind3_46371 = t85848; } t85848; });
double total2_46373 = (Jround((num(({ const Value t85851[] = {s2_46370, Value(180.0), Value(380.0)}; call(G.between5_5715, undefined, t85851, uint32_t(3)); })) / 10.0)) * 10.0); double km_46374 = Jround((total2_46373 / 32.0)); double k_46375 = ({ double t85853 = (1.0 + (num(get(s2_46370, NM(91), SITE(54426))) / 250.0)); (t85853 * num(({ const Value t85852[] = {s2_46370}; call(G.asked5_5867, undefined, t85852, uint32_t(1)); }))); });
if (equal(kind3_46371, TX(2743))) {
{
Value i_46378 = ({ const Value t85854[] = {s2_46370, ({ const Value t85859 = ({ const Value t85857 = ({ const Value t85855 = global(NM(50), SITE(54427)); ({ const Value t85856[] = {G.CARS6_5720}; invoke(t85855, NM(112), SITE(54428), t85856, uint32_t(1)); }); }); ({ const Value t85858[] = {global(NM(305), SITE(54429))}; invoke(t85857, NM(16), SITE(54430), t85858, uint32_t(1)); }); }); ({ const Value t85860[] = {Value(function(w5792, "", 1, {s2_46370}, 2))}; invoke(t85859, NM(70), SITE(54431), t85860, uint32_t(1)); }); })}; call(G.pick4_5714, undefined, t85854, uint32_t(2)); });
return made(SHAPE(919), {Value(({ const Value t85861 = s2_46370; const double t85863 = num(get(t85861, NM(80), SITE(54432))); const double t85864 = (t85863 + 1.0); set(t85861, NM(80), Value(t85864), SITE(54433)); t85863; })), TX(2743), i_46378, ({ const Value t85865[] = {s2_46370, made(SHAPE(920), {i_46378, ({ const Value t85866[] = {Value(Jmin(2500.0, (num(get(element(G.CARS6_5720, i_46378), NM(2246), SITE(54434))) * 0.02)))}; call(G.round52_5710, undefined, t85866, uint32_t(1)); })})}; call(G.lent_5931, undefined, t85865, uint32_t(2)); }), Value(km_46374), Value(total2_46373), ({ const Value t85867[] = {Value(((55.0 + (0.25 * total2_46373)) * k_46375))}; call(G.round52_5710, undefined, t85867, uint32_t(1)); }), ({ const Value t85868[] = {s2_46370, G.OWNERS_5866}; call(G.pick4_5714, undefined, t85868, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_46372, SITE(54435)))) {
return null;
}
Value id_46376 = ({ const Value t85869[] = {s2_46370, ({ const Value t85872 = ({ const Value t85870 = global(NM(50), SITE(54436)); ({ const Value t85871[] = {G.RIVALS_5773}; invoke(t85870, NM(112), SITE(54437), t85871, uint32_t(1)); }); }); ({ const Value t85873[] = {Value(function(w5794, "", 1, {s2_46370}, 2))}; invoke(t85872, NM(70), SITE(54438), t85873, uint32_t(1)); }); })}; call(G.pick4_5714, undefined, t85869, uint32_t(2)); });
return made(SHAPE(921), {Value(({ const Value t85874 = s2_46370; const double t85876 = num(get(t85874, NM(80), SITE(54439))); const double t85877 = (t85876 + 1.0); set(t85874, NM(80), Value(t85877), SITE(54440)); t85876; })), TX(2687), id_46376, ({ const Value t85878[] = {s2_46370, (truthy(({ const Value t85879 = wheels2_46372; ({ const Value t85880[] = {Value(function(w5795, "", 1, {}, 2))}; invoke(t85879, NM(597), SITE(54441), t85880, uint32_t(1)); }); })) ? G.SMALL7_5865 : G.LOADS3_5864)}; call(G.pick4_5714, undefined, t85878, uint32_t(2)); }), Value(km_46374), Value(total2_46373), ({ const Value t85881[] = {Value(((105.0 + (0.24 * total2_46373)) * k_46375))}; call(G.round52_5710, undefined, t85881, uint32_t(1)); })});
}
// function 174617
Value w5887(const Call& c) { (void)c;   const Value q2_46665 = c.fn->held_()[0];  Value i_46692 = c[0]; 
return Value((!equal(get(q2_46665, NM(2328), SITE(55536)), TX(3641)) || !equal(i_46692, Value(19.0))));
}
// close 175077
Value f5922(Value s2_46855) { Globals& G = *now_; 
if (truthy(({ const Value t87745 = get(s2_46855, NM(2075), SITE(56318)); !truthy(t87745) ? t87745 : Value(equal(({ Value t87743; t87743 = ({ const Value t87744 = get(get(s2_46855, NM(2240), SITE(56319)), NM(602), SITE(56320)); if (t87744.none()) goto L87742; get(t87744, NM(489), SITE(56321)); }); L87742: t87743; }), TX(3557))); }))) {
(void)({ Value t87748 = get(s2_46855, NM(2075), SITE(56322)); ({ const Value t87747 = ({ const Value t87746[] = {s2_46855}; call(G.stamp2_5823, undefined, t87746, uint32_t(1)); }); set(t87748, NM(575), t87747, SITE(56323)); t87747; }); });
}
Value e_46856 = get(s2_46855, NM(2240), SITE(56324)); Value car3_46857 = ({ const Value t87750 = ({ const Value t87749[] = {s2_46855}; call(G.carOf2_5920, undefined, t87749, uint32_t(1)); }); truthy(t87750) ? t87750 : made(SHAPE(971), {get(e_46856, NM(495), SITE(56325)), Value((-1.0)), Value(array())}); }); Value lines7_46858 = Value(array()); Value c2_46859 = ({ Value t87751 = G.CARS6_5720; element(t87751, get(car3_46857, NM(495), SITE(56326))); });
Value got_46860 = Value(0.0); Value name_46861 = ({ const Value t87752[] = {get(car3_46857, NM(495), SITE(56327)), ({ const Value t87753[] = {e_46856, car3_46857}; call(G.foreign_5732, undefined, t87753, uint32_t(2)); })}; call(G.ours2_5729, undefined, t87752, uint32_t(2)); });
if ((((equal(get(e_46856, NM(83), SITE(56328)), TX(981)) || equal(get(e_46856, NM(83), SITE(56329)), TX(3491))) || equal(get(e_46856, NM(83), SITE(56330)), TX(3356))) || equal(get(e_46856, NM(83), SITE(56331)), TX(3580)))) {
{
if (equal(get(e_46856, NM(83), SITE(56332)), TX(981))) {
(void)f5933(s2_46855, e_46856);
}
double idx_46862 = (truthy(get(e_46856, NM(2251), SITE(56337))) ? 0.0 : Jmax(1.0, ({ double t87755 = ({ Value t87754 = get(e_46856, NM(1168), SITE(56333)); (num(t87754) - num(get(e_46856, NM(15), SITE(56334)))); }); (t87755 + ((equal(get(e_46856, NM(1912), SITE(56335)), TX(2895)) || equal(get(e_46856, NM(1912), SITE(56336)), TX(3306))) ? 0.0 : 1.0)); }))); Value p_46863 = (truthy(({ const Value t87757 = get(e_46856, NM(2220), SITE(56339)); truthy(t87757) ? t87757 : get(e_46856, NM(2251), SITE(56340)); })) ? ({ const Value t87756 = element(get(e_46856, NM(2233), SITE(56338)), idx_46862); truthy(t87756) ? t87756 : Value(0.0); }) : Value(0.0));
if (truthy(p_46863)) {
(void)(got_46860 = f5768(s2_46855, p_46863, undefined, undefined));
}
if (truthy(get(e_46856, NM(2251), SITE(56341)))) {
{
(void)({ const Value t87758[] = {s2_46855, get(e_46856, NM(145), SITE(56342))}; call(G.known3_5790, undefined, t87758, uint32_t(2)); });
Value w_46864 = ({ const Value t87760 = ({ const Value t87759 = get(e_46856, NM(2295), SITE(56343)); truthy(t87759) ? t87759 : get(e_46856, NM(2328), SITE(56344)); }); truthy(t87760) ? t87760 : (truthy(get(e_46856, NM(1571), SITE(56346))) ? TX(2646) : get(e_46856, NM(83), SITE(56345))); });
if (truthy(({ Value t87762; t87762 = ({ const Value t87763 = get(e_46856, NM(2195), SITE(56347)); if (t87763.none()) goto L87761; get(t87763, NM(203), SITE(56348)); }); L87761: t87762; }))) {
{
if (!truthy(({ const Value t87766 = ({ const Value t87764 = global(NM(50), SITE(56349)); ({ const Value t87765[] = {get(s2_46855, NM(2280), SITE(56350))}; invoke(t87764, NM(1411), SITE(56351), t87765, uint32_t(1)); }); }); ({ const Value t87767[] = {global(NM(332), SITE(56352))}; invoke(t87766, NM(73), SITE(56353), t87767, uint32_t(1)); }); }))) {
(void)({ const double t87768 = 1.0; set(get(s2_46855, NM(2143), SITE(56354)), NM(2374), Value(t87768), SITE(56355)); t87768; });
}
}
} else {
if (truthy(get(get(s2_46855, NM(2143), SITE(56356)), NM(2374), SITE(56357)))) {
(void)({ const double t87769 = 0.0; set(get(s2_46855, NM(2143), SITE(56358)), NM(2374), Value(t87769), SITE(56359)); t87769; });
}
}
(void)({ Value t87772 = get(s2_46855, NM(2280), SITE(56361)); ({ const Value t87771 = add(({ const Value t87770 = element(get(s2_46855, NM(2280), SITE(56360)), w_46864); truthy(t87770) ? t87770 : Value(0.0); }), Value(1.0)); put(t87772, w_46864, t87771); t87771; }); });
(void)f5846(s2_46855, TX(264), undefined);
}
}
if (!truthy(get(e_46856, NM(2147), SITE(56362)))) {
(void)f5846(s2_46855, TX(767), undefined);
}
if (truthy(({ const bool t87773 = equal(get(e_46856, NM(83), SITE(56363)), TX(981)); !t87773 ? Value(t87773) : get(e_46856, NM(2251), SITE(56364)); }))) {
(void)({ const Value t87774[] = {s2_46855, e_46856, TX(3154), Value(5.0)}; call(G.gain_5933, undefined, t87774, uint32_t(4)); });
} else {
if (truthy(({ const bool t87775 = equal(get(e_46856, NM(83), SITE(56365)), TX(981)); !t87775 ? Value(t87775) : get(e_46856, NM(2365), SITE(56366)); }))) {
(void)({ const Value t87776[] = {s2_46855, e_46856, TX(3154), Value(2.0)}; call(G.gain_5933, undefined, t87776, uint32_t(4)); });
}
}
(void)({ const Value t87777[] = {s2_46855, f5934(s2_46855, e_46856, car3_46857, got_46860), (truthy(get(e_46856, NM(2251), SITE(56367))) ? TX(3061) : TX(2))}; call(G.note_5786, undefined, t87777, uint32_t(3)); });
}
}
if (equal(get(e_46856, NM(83), SITE(56368)), TX(3554))) {
{
Value g_46865 = get(e_46856, NM(127), SITE(56369)); Value m3_46866 = ({ Value t87778 = get(s2_46855, NM(2166), SITE(56370)); element(t87778, get(g_46865, NM(1913), SITE(56371))); }); Value r4_46867 = ({ Value t87779 = G.RIVALS_5773; element(t87779, get(g_46865, NM(1913), SITE(56372))); });
if (truthy(({ const Value t87780 = get(e_46856, NM(2375), SITE(56373)); !truthy(t87780) ? t87780 : Value(!truthy(get(e_46856, NM(1312), SITE(56374)))); }))) {
{
(void)({ const Value t87781[] = {s2_46855, Value((-3.0))}; call(G.known3_5790, undefined, t87781, uint32_t(2)); });
(void)({ const Value t87782[] = {s2_46855, glue({TX(3745), get(r4_46867, NM(126), SITE(56375)), TX(3746)}), TX(3030)}; call(G.note_5786, undefined, t87782, uint32_t(3)); });
}
} else {
if (truthy(get(g_46865, NM(1027), SITE(56376)))) {
{
(void)({ Value t87784 = get(s2_46855, NM(2143), SITE(56377)); ({ const double t87783 = 1.0; put(t87784, add(TX(2255), get(s2_46855, NM(678), SITE(56378))), Value(t87783)); t87783; }); });
if (truthy(get(e_46856, NM(2251), SITE(56379)))) {
{
Value n3_46868 = f5769(s2_46855, get(r4_46867, NM(495), SITE(56380)), Value(0.35));
(void)({ const double t87785 = 0.0; set(n3_46868, NM(2150), Value(t87785), SITE(56381)); t87785; });
(void)({ const Value t87791 = ({ const Value t87787 = ({ Value t87786 = G.PAINTS_371; element(t87786, get(r4_46867, NM(495), SITE(56382))); }); ({ const Value t87788[] = {({ const Value t87789[] = {get(r4_46867, NM(495), SITE(56383)), ({ const Value t87790[] = {get(r4_46867, NM(126), SITE(56384))}; call(G.idOf_384, undefined, t87790, uint32_t(1)); }), null}; call(G.other_387, undefined, t87789, uint32_t(3)); })}; invoke(t87787, NM(229), SITE(56385), t87788, uint32_t(1)); }); }); set(n3_46868, NM(1223), t87791, SITE(56386)); t87791; });
(void)({ const Value t87792 = get(s2_46855, NM(1508), SITE(56387)); ({ const Value t87793[] = {n3_46868}; invoke(t87792, NM(2), SITE(56388), t87793, uint32_t(1)); }); });
(void)({ const Value t87795 = add(({ const Value t87794[] = {s2_46855}; call(G.stamp2_5823, undefined, t87794, uint32_t(1)); }), Value(8.0)); set(m3_46866, NM(143), t87795, SITE(56389)); t87795; });
(void)({ const double t87796 = 5.0; set(m3_46866, NM(2282), Value(t87796), SITE(56390)); t87796; });
(void)({ const Value t87797[] = {s2_46855, Value(8.0)}; call(G.known3_5790, undefined, t87797, uint32_t(2)); });
(void)({ const Value t87798[] = {s2_46855, glue({TX(3747), get(r4_46867, NM(126), SITE(56391)), TX(3748), get(e_46856, NM(2361), SITE(56392)), TX(67), ({ const Value t87799[] = {({ const Value t87800[] = {r4_46867}; call(G.he_5781, undefined, t87800, uint32_t(1)); })}; call(G.cap3_5783, undefined, t87799, uint32_t(1)); }), TX(3749), ({ const Value t87801[] = {r4_46867}; call(G.his_5782, undefined, t87801, uint32_t(1)); }), TX(67), ({ const Value t87802[] = {get(r4_46867, NM(495), SITE(56393)), TX(3750), TX(3751)}; call(G.by2_5737, undefined, t87802, uint32_t(3)); }), TX(3752), ({ const Value t87803[] = {get(r4_46867, NM(495), SITE(56394))}; call(G.a_5738, undefined, t87803, uint32_t(1)); }), TX(2883)}), TX(3061)}; call(G.note_5786, undefined, t87798, uint32_t(3)); });
}
} else {
{
(void)({ const Value t87806 = ({ const Value t87804 = get(s2_46855, NM(1508), SITE(56395)); ({ const Value t87805[] = {Value(function(w5923, "", 1, {car3_46857}, 2))}; invoke(t87804, NM(70), SITE(56396), t87805, uint32_t(1)); }); }); set(s2_46855, NM(1508), t87806, SITE(56397)); t87806; });
(void)({ const bool t87807 = true; set(e_46856, NM(1135), Value(t87807), SITE(56398)); t87807; });
(void)({ const Value t87808[] = {s2_46855, Value(3.0)}; call(G.known3_5790, undefined, t87808, uint32_t(2)); });
(void)({ const Value t87809[] = {s2_46855, glue({TX(3747), get(r4_46867, NM(126), SITE(56399)), TX(3748), get(e_46856, NM(2361), SITE(56400)), TX(3753), ({ const Value t87810[] = {get(car3_46857, NM(495), SITE(56401)), TX(3750), TX(3751)}; call(G.by2_5737, undefined, t87810, uint32_t(3)); }), TX(3754)}), TX(3030)}; call(G.note_5786, undefined, t87809, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_46856, NM(2251), SITE(56402)))) {
{
(void)(got_46860 = f5768(s2_46855, get(g_46865, NM(2304), SITE(56403)), TX(3755), Value(false)));
(void)({ const Value t87811 = m3_46866; const Value t87813 = get(t87811, NM(2233), SITE(56404)); const double t87814 = (num(t87813) - num(get(g_46865, NM(2304), SITE(56405)))); set(t87811, NM(2233), Value(t87814), SITE(56406)); t87814; });
(void)({ const Value t87816 = add(({ const Value t87815 = get(m3_46866, NM(2376), SITE(56407)); truthy(t87815) ? t87815 : Value(0.0); }), Value(1.0)); set(m3_46866, NM(2376), t87816, SITE(56408)); t87816; });
(void)({ Value t87820 = get(s2_46855, NM(2143), SITE(56411)); ({ const Value t87819 = ({ const Value t87817[] = {add(({ const Value t87818 = get(get(s2_46855, NM(2143), SITE(56409)), NM(1587), SITE(56410)); truthy(t87818) ? t87818 : Value(0.0); }), Value(1.0))}; call(G.r2_5706, undefined, t87817, uint32_t(1)); }); set(t87820, NM(1587), t87819, SITE(56412)); t87819; }); });
(void)({ const Value t87821[] = {s2_46855, Value(1.5)}; call(G.known3_5790, undefined, t87821, uint32_t(2)); });
(void)({ const Value t87824 = ({ Value t87823 = ({ const Value t87822[] = {s2_46855}; call(G.stamp2_5823, undefined, t87822, uint32_t(1)); }); add(t87823, Value((less(get(m3_46866, NM(2376), SITE(56413)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_46866, NM(2284), t87824, SITE(56414)); t87824; });
if (less(get(m3_46866, NM(2376), SITE(56415)), Value(3.0), 3)) {
(void)({ const double t87825 = 0.0; set(m3_46866, NM(2376), Value(t87825), SITE(56416)); t87825; });
}
(void)({ const Value t87826[] = {s2_46855, ({ Value t87838 = ({ const Value t87827[] = {s2_46855, TX(3756), listed({glue({TX(3474), ({ const Value t87828[] = {got_46860}; call(G.money_5709, undefined, t87828, uint32_t(1)); }), TX(3757), get(r4_46867, NM(126), SITE(56417)), TX(3758), get(e_46856, NM(2361), SITE(56418))}), glue({get(r4_46867, NM(126), SITE(56419)), TX(2834), ({ const Value t87829[] = {get(g_46865, NM(2304), SITE(56420))}; call(G.money_5709, undefined, t87829, uint32_t(1)); }), TX(3759), get(e_46856, NM(2361), SITE(56421)), TX(67), ({ const Value t87830[] = {({ const Value t87831[] = {r4_46867}; call(G.he_5781, undefined, t87831, uint32_t(1)); })}; call(G.cap3_5783, undefined, t87830, uint32_t(1)); }), TX(3760)}), glue({TX(3761), get(r4_46867, NM(126), SITE(56422)), TX(3038), get(e_46856, NM(2361), SITE(56423)), TX(67), ({ const Value t87832[] = {got_46860}; call(G.money_5709, undefined, t87832, uint32_t(1)); }), TX(3762)})})}; call(G.say3_5718, undefined, t87827, uint32_t(3)); }); add(t87838, (({ Value t87837 = get(m3_46866, NM(2284), SITE(56424)); less(t87837, add(({ const Value t87836[] = {s2_46855}; call(G.stamp2_5823, undefined, t87836, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(67), ({ const Value t87833[] = {({ const Value t87834[] = {r4_46867}; call(G.he_5781, undefined, t87834, uint32_t(1)); })}; call(G.cap3_5783, undefined, t87833, uint32_t(1)); }), TX(3763), ({ const Value t87835[] = {r4_46867}; call(G.he_5781, undefined, t87835, uint32_t(1)); }), TX(3764)}) : TX(2))); }), TX(3061)}; call(G.note_5786, undefined, t87826, uint32_t(3)); });
}
} else {
{
(void)f5767(s2_46855, Value((-num(get(g_46865, NM(2304), SITE(56425))))), TX(3755));
(void)({ const Value t87839 = m3_46866; const Value t87841 = get(t87839, NM(2233), SITE(56426)); const Value t87842 = add(t87841, get(g_46865, NM(2304), SITE(56427))); set(t87839, NM(2233), t87842, SITE(56428)); t87842; });
(void)({ const double t87843 = 0.0; set(m3_46866, NM(2376), Value(t87843), SITE(56429)); t87843; });
(void)({ const Value t87845 = add(({ const Value t87844[] = {s2_46855}; call(G.stamp2_5823, undefined, t87844, uint32_t(1)); }), Value(1.0)); set(m3_46866, NM(2284), t87845, SITE(56430)); t87845; });
(void)({ const Value t87846[] = {s2_46855, ({ const Value t87847[] = {s2_46855, TX(3765), listed({glue({TX(3766), ({ const Value t87848[] = {get(g_46865, NM(2304), SITE(56431))}; call(G.money_5709, undefined, t87848, uint32_t(1)); }), TX(3103), get(r4_46867, NM(126), SITE(56432)), TX(3038), get(e_46856, NM(2361), SITE(56433))}), glue({get(r4_46867, NM(126), SITE(56434)), TX(3767), ({ const Value t87849[] = {get(g_46865, NM(2323), SITE(56435))}; call(G.sec5_5711, undefined, t87849, uint32_t(1)); }), TX(3038), (less(get(r4_46867, NM(2321), SITE(56437)), Value(0.05), 1) ? add(add(TX(3768), ({ const Value t87850[] = {get(g_46865, NM(2323), SITE(56436))}; call(G.sec5_5711, undefined, t87850, uint32_t(1)); })), TX(3038)) : TX(3769)), get(e_46856, NM(2361), SITE(56438)), TX(67), ({ const Value t87851[] = {get(g_46865, NM(2304), SITE(56439))}; call(G.money_5709, undefined, t87851, uint32_t(1)); }), TX(3770)}), glue({TX(3771), ({ const Value t87852[] = {get(g_46865, NM(2304), SITE(56440))}; call(G.money_5709, undefined, t87852, uint32_t(1)); }), TX(3038), get(e_46856, NM(2361), SITE(56441)), TX(67), ({ const Value t87853[] = {({ const Value t87854[] = {r4_46867}; call(G.he_5781, undefined, t87854, uint32_t(1)); })}; call(G.cap3_5783, undefined, t87853, uint32_t(1)); }), TX(3772)})})}; call(G.say3_5718, undefined, t87847, uint32_t(3)); }), TX(3030)}; call(G.note_5786, undefined, t87846, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_46856, NM(83), SITE(56442)), TX(3553))) {
{
Value l_46870 = ({ const Value t87857 = ({ const Value t87855 = get(e_46856, NM(2089), SITE(56443)); ({ const Value t87856[] = {Value(function(w5924, "", 1, {}, 2))}; invoke(t87855, NM(70), SITE(56444), t87856, uint32_t(1)); }); }); ({ const Value t87858[] = {Value(function(w5925, "", 1, {}, 2))}; invoke(t87857, NM(16), SITE(56445), t87858, uint32_t(1)); }); });
Value best0_46871 = ({ const Value t87859 = get(e_46856, NM(2332), SITE(56446)); !t87859.none() ? t87859 : Value(99.0); });
if (truthy(({ const Value t87868 = lengthOf(l_46870, SITE(56447)); !truthy(t87868) ? t87868 : Value((({ Value t87862 = ({ const Value t87860 = global(NM(14), SITE(56448)); ({ Arr* t87861 = array(1); spread(t87861, l_46870); const Value t87861r = invoke(t87860, NM(134), SITE(56449), t87861->a, uint32_t(t87861->n)); keep(t87861); t87861r; }); }); less(t87862, Value((num(best0_46871) - 0.03)), 0); }) || (({ Value t87867 = ({ const Value t87863 = global(NM(14), SITE(56450)); ({ Arr* t87864 = array(1); spread(t87864, l_46870); const Value t87864r = invoke(t87863, NM(130), SITE(56451), t87864->a, uint32_t(t87864->n)); keep(t87864); t87864r; }); }); (num(t87867) - num(({ const Value t87865 = global(NM(14), SITE(56452)); ({ Arr* t87866 = array(1); spread(t87866, l_46870); const Value t87866r = invoke(t87865, NM(134), SITE(56453), t87866->a, uint32_t(t87866->n)); keep(t87866); t87866r; }); }))); }) > 0.45))); }))) {
{
double best2_46874 = num(({ const Value t87869 = global(NM(14), SITE(56454)); ({ Arr* t87870 = array(1); spread(t87870, l_46870); const Value t87870r = invoke(t87869, NM(134), SITE(56455), t87870->a, uint32_t(t87870->n)); keep(t87870); t87870r; }); })); double sp_46875 = (num(({ const Value t87871 = global(NM(14), SITE(56456)); ({ Arr* t87872 = array(1); spread(t87872, l_46870); const Value t87872r = invoke(t87871, NM(130), SITE(56457), t87872->a, uint32_t(t87872->n)); keep(t87872); t87872r; }); })) - best2_46874);
(void)({ const Value t87873[] = {s2_46855, ({ const Value t87874[] = {s2_46855, TX(3553), listed({glue({TX(3773), lengthOf(l_46870, SITE(56458)), TX(3774), (less(lengthOf(l_46870, SITE(56459)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3775), name_46861, TX(3776), ({ const Value t87875[] = {Value(best2_46874)}; call(G.sec5_5711, undefined, t87875, uint32_t(1)); }), (less(lengthOf(l_46870, SITE(56460)), Value(2.0), 1) ? glue({TX(3777), ({ const Value t87876[] = {Value(sp_46875)}; call(G.sec5_5711, undefined, t87876, uint32_t(1)); })}) : TX(2)), TX(2883)}), glue({TX(3778), ({ const Value t87877[] = {Value(best2_46874)}; call(G.sec5_5711, undefined, t87877, uint32_t(1)); }), TX(3779), name_46861, TX(3038), (truthy(get(e_46856, NM(2335), SITE(56461))) ? TX(3780) : TX(3781))}), glue({lengthOf(l_46870, SITE(56462)), TX(3774), (less(lengthOf(l_46870, SITE(56463)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2982), ({ const Value t87878[] = {Value(best2_46874)}; call(G.sec5_5711, undefined, t87878, uint32_t(1)); }), TX(3782)})})}; call(G.say3_5718, undefined, t87874, uint32_t(3)); })}; call(G.note_5786, undefined, t87873, uint32_t(2)); });
}
}
if (truthy(({ const Value t87881 = get(e_46856, NM(2147), SITE(56464)); !truthy(t87881) ? t87881 : Value(!truthy(({ const Value t87879 = get(e_46856, NM(2238), SITE(56465)); ({ const Value t87880[] = {Value(function(w5926, "", 1, {}, 2))}; invoke(t87879, NM(73), SITE(56466), t87880, uint32_t(1)); }); }))); }))) {
(void)({ const Value t87882[] = {s2_46855, glue({TX(3209), name_46861, TX(3783), ({ const Value t87886 = ({ Value t87884; t87884 = ({ const Value t87885 = get(e_46856, NM(1883), SITE(56467)); if (t87885.none()) goto L87883; element(t87885, 0.0); }); L87883: t87884; }); truthy(t87886) ? t87886 : TX(2); })}), TX(3030)}; call(G.note_5786, undefined, t87882, uint32_t(3)); });
}
}
}
if (equal(get(e_46856, NM(83), SITE(56468)), TX(3551))) {
{
Value d_46877 = (equal(get(e_46856, NM(1450), SITE(56469)), Value(4.0)) ? TX(3784) : TX(3785));
if (truthy(get(e_46856, NM(2251), SITE(56470)))) {
{
(void)(got_46860 = f5768(s2_46855, Value((750.0 + (num(get(c2_46859, NM(2246), SITE(56471))) * 0.004))), undefined, undefined));
(void)({ const Value t87887[] = {s2_46855, Value(6.0)}; call(G.known3_5790, undefined, t87887, uint32_t(2)); });
(void)({ const Value t87888[] = {s2_46855, glue({TX(3786), d_46877, TX(3787), ({ const Value t87889[] = {get(car3_46857, NM(495), SITE(56472))}; call(G.a_5738, undefined, t87889, uint32_t(1)); }), TX(3788), ({ const Value t87890[] = {get(({ Value t87891 = get(s2_46855, NM(1215), SITE(56473)); element(t87891, glue({get(car3_46857, NM(495), SITE(56474)), TX(2883), get(e_46856, NM(1450), SITE(56475))})); }), NM(2090), SITE(56476)), Value(3.0)}; call(G.sec5_5711, undefined, t87890, uint32_t(2)); }), TX(3038), ({ const Value t87892[] = {got_46860}; call(G.money_5709, undefined, t87892, uint32_t(1)); }), TX(3789)}), TX(3061)}; call(G.note_5786, undefined, t87888, uint32_t(3)); });
}
} else {
(void)({ const Value t87893[] = {s2_46855, glue({TX(3790), d_46877, TX(3038), ({ const Value t87894 = get(e_46856, NM(2361), SITE(56477)); truthy(t87894) ? t87894 : TX(3791); })})}; call(G.note_5786, undefined, t87893, uint32_t(2)); });
}
}
}
if (equal(get(e_46856, NM(83), SITE(56478)), TX(767))) {
{
Value bent2_46878 = ({ const Value t87895 = get(e_46856, NM(2238), SITE(56479)); ({ const Value t87896[] = {Value(function(w5927, "", 1, {}, 2))}; invoke(t87895, NM(73), SITE(56480), t87896, uint32_t(1)); }); });
if (truthy(({ const bool t87897 = !truthy(bent2_46878); !t87897 ? Value(t87897) : get(e_46856, NM(1312), SITE(56481)); }))) {
{
(void)(got_46860 = f5768(s2_46855, ({ Value t87898 = get(e_46856, NM(2233), SITE(56482)); element(t87898, (truthy(get(e_46856, NM(2251), SITE(56483))) ? 0.0 : 1.0)); }), TX(3351), Value(false)));
(void)({ const Value t87899[] = {s2_46855, Value((truthy(get(e_46856, NM(2251), SITE(56484))) ? 8.0 : 5.0))}; call(G.known3_5790, undefined, t87899, uint32_t(2)); });
(void)({ const Value t87900[] = {s2_46855, glue({TX(3792), name_46861, TX(3038), (truthy(get(({ const Value t87904 = get(e_46856, NM(2089), SITE(56488)); ({ const Value t87905[] = {Value((-1.0))}; invoke(t87904, NM(81), SITE(56489), t87905, uint32_t(1)); }); }), NM(2090), SITE(56490))) ? add(({ const Value t87901[] = {get(({ const Value t87902 = get(e_46856, NM(2089), SITE(56485)); ({ const Value t87903[] = {Value((-1.0))}; invoke(t87902, NM(81), SITE(56486), t87903, uint32_t(1)); }); }), NM(2090), SITE(56487))}; call(G.sec5_5711, undefined, t87901, uint32_t(1)); }), TX(3793)) : TX(2)), (truthy(get(e_46856, NM(2251), SITE(56491))) ? TX(3794) : TX(3795)), TX(3796), ({ const Value t87906[] = {get(e_46856, NM(2034), SITE(56492))}; call(G.carName_5726, undefined, t87906, uint32_t(1)); }), TX(3038), ({ const Value t87907[] = {s2_46855, TX(767), listed({TX(3797), TX(3798), TX(3799)})}; call(G.say3_5718, undefined, t87907, uint32_t(3)); })}), TX(3061)}; call(G.note_5786, undefined, t87900, uint32_t(3)); });
}
} else {
(void)({ const Value t87908[] = {s2_46855, glue({TX(3800), name_46861, TX(3801)}), TX(3030)}; call(G.note_5786, undefined, t87908, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t87913 = ({ const Value t87912 = ({ const Value t87911 = ({ const Value t87910 = ({ const Value t87909 = get(e_46856, NM(2147), SITE(56493)); !truthy(t87909) ? t87909 : Value(!truthy(get(e_46856, NM(1135), SITE(56494)))); }); !truthy(t87910) ? t87910 : Value(!truthy(get(e_46856, NM(1119), SITE(56495)))); }); !truthy(t87911) ? t87911 : c2_46859; }); !truthy(t87912) ? t87912 : Value(!equal(get(c2_46859, NM(83), SITE(56496)), TX(3355))); }); !truthy(t87913) ? t87913 : Value(!truthy(get(car3_46857, NM(2167), SITE(56497)))); }))) {
{
(void)f5767(s2_46855, Value((-G.TOW3_5769)), TX(3303));
(void)({ const Value t87914 = lines7_46858; ({ const Value t87915[] = {glue({TX(3802), ({ const Value t87916[] = {Value(G.TOW3_5769)}; call(G.money_5709, undefined, t87916, uint32_t(1)); }), TX(2883)})}; invoke(t87914, NM(2), SITE(56498), t87915, uint32_t(1)); }); });
if (!equal(get(e_46856, NM(83), SITE(56499)), TX(3553))) {
(void)({ const Value t87917[] = {s2_46855, ({ const Value t87924 = glue({TX(3803), ({ const Value t87918[] = {Value(G.TOW3_5769)}; call(G.money_5709, undefined, t87918, uint32_t(1)); }), TX(3038), ({ const Value t87923 = ({ Value t87920; t87920 = ({ const Value t87921 = get(e_46856, NM(1883), SITE(56500)); if (t87921.none()) goto L87919; ({ const Value t87922[] = {Value(function(w5928, "", 1, {}, 2))}; invoke(t87921, NM(208), SITE(56501), t87922, uint32_t(1)); }); }); L87919: t87920; }); truthy(t87923) ? t87923 : TX(2); })}); invoke(t87924, NM(328), SITE(56502), nullptr, uint32_t(0)); }), TX(3030)}; call(G.note_5786, undefined, t87917, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t87928 = ({ const Value t87925 = get(e_46856, NM(2147), SITE(56503)); !truthy(t87925) ? t87925 : get(car3_46857, NM(2167), SITE(56504)); }); !truthy(t87928) ? t87928 : Value(!truthy(({ const Value t87926 = get(e_46856, NM(2238), SITE(56505)); ({ const Value t87927[] = {Value(function(w5929, "", 1, {}, 2))}; invoke(t87926, NM(73), SITE(56506), t87927, uint32_t(1)); }); }))); }))) {
{
Value b_46882 = f5914(s2_46855, car3_46857, Value((num(({ const Value t87932 = ({ Value t87930; t87930 = ({ const Value t87931 = c2_46859; if (t87931.none()) goto L87929; get(t87931, NM(2134), SITE(56507)); }); L87929: t87930; }); truthy(t87932) ? t87932 : Value(0.0); })) * 0.25)));
(void)({ const Value t87933[] = {s2_46855, glue({TX(3804), (truthy(get(e_46856, NM(87), SITE(56508))) ? TX(3805) : TX(3685)), TX(67), name_46861, TX(3038), (truthy(b_46882) ? glue({({ const Value t87934[] = {b_46882}; call(G.money_5709, undefined, t87934, uint32_t(1)); }), TX(3806)}) : TX(3689))}), TX(3030)}; call(G.note_5786, undefined, t87933, uint32_t(3)); });
if (truthy(b_46882)) {
(void)({ const Value t87935 = lines7_46858; ({ const Value t87936[] = {glue({({ const Value t87937[] = {b_46882}; call(G.money_5709, undefined, t87937, uint32_t(1)); }), TX(3807)})}; invoke(t87935, NM(2), SITE(56509), t87936, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t87939 = ({ const Value t87938 = get(s2_46855, NM(2197), SITE(56510)); !truthy(t87938) ? t87938 : Value(equal(get(e_46856, NM(1571), SITE(56511)), TX(49))); }); !truthy(t87939) ? t87939 : Value(!truthy(get(e_46856, NM(1902), SITE(56512)))); }))) {
(void)({ Value t87941 = get(get(s2_46855, NM(2197), SITE(56514)), NM(116), SITE(56515)); ({ const Value t87940 = get(e_46856, NM(2220), SITE(56513)); set(t87941, NM(90), t87940, SITE(56516)); t87940; }); });
}
if (truthy(get(e_46856, NM(2363), SITE(56517)))) {
{
Value m3_46883 = get(get(s2_46855, NM(2166), SITE(56518)), NM(2377), SITE(56519));
(void)({ const double t87942 = 5.0; set(m3_46883, NM(2282), Value(t87942), SITE(56520)); t87942; });
(void)({ const Value t87943[] = {s2_46855, TX(3808)}; call(G.note_5786, undefined, t87943, uint32_t(2)); });
}
}
if (truthy(({ const Value t87946 = get(e_46856, NM(1063), SITE(56521)); !truthy(t87946) ? t87946 : Value(!truthy(({ const Value t87944 = get(e_46856, NM(2238), SITE(56522)); ({ const Value t87945[] = {Value(function(w5930, "", 1, {}, 2))}; invoke(t87944, NM(73), SITE(56523), t87945, uint32_t(1)); }); }))); }))) {
{
({ const Value t87947 = s2_46855; const Value t87949 = get(t87947, NM(1969), SITE(56524)); const double t87950 = (num(t87949) + 1.0); set(t87947, NM(1969), Value(t87950), SITE(56525)); t87950; });
if (less(get(s2_46855, NM(1969), SITE(56526)), Value(8.0), 3)) {
{
(void)({ const double t87951 = 0.0; set(s2_46855, NM(1969), Value(t87951), SITE(56527)); t87951; });
(void)({ const double t87952 = Jmax(0.0, (num(get(s2_46855, NM(2271), SITE(56528))) - 1.0)); set(s2_46855, NM(2271), Value(t87952), SITE(56529)); t87952; });
}
}
}
}
if (truthy(({ const Value t87958 = ({ const Value t87956 = ({ const Value t87953 = get(s2_46855, NM(2088), SITE(56530)); !truthy(t87953) ? t87953 : Value(equal(get(e_46856, NM(2237), SITE(56531)), TX(3614))); }); !truthy(t87956) ? t87956 : ({ const Value t87954 = listed({TX(3553), TX(3554)}); ({ const Value t87955[] = {get(e_46856, NM(83), SITE(56532))}; invoke(t87954, NM(443), SITE(56533), t87955, uint32_t(1)); }); }); }); !truthy(t87958) ? t87958 : ({ const Value t87957 = get(e_46856, NM(2147), SITE(56534)); truthy(t87957) ? t87957 : get(e_46856, NM(2195), SITE(56535)); }); }))) {
(void)({ const Value t87959 = lines7_46858; ({ const Value t87960[] = {TX(3809)}; invoke(t87959, NM(2), SITE(56536), t87960, uint32_t(1)); }); });
}
(void)({ const Value t87974 = made(SHAPE(972), {({ const Value t87961 = get(e_46856, NM(2195), SITE(56537)); truthy(t87961) ? t87961 : null; }), (truthy(get(e_46856, NM(1563), SITE(56545))) ? (truthy(get(e_46856, NM(2251), SITE(56538))) ? TX(3810) : TX(3811)) : (truthy(({ const bool t87964 = equal(get(e_46856, NM(83), SITE(56542)), TX(3554)); !t87964 ? Value(t87964) : ({ const Value t87962 = get(e_46856, NM(2089), SITE(56543)); ({ const Value t87963[] = {Value(function(w5931, "", 1, {}, 2))}; invoke(t87962, NM(73), SITE(56544), t87963, uint32_t(1)); }); }); })) ? (truthy(get(e_46856, NM(2251), SITE(56541))) ? TX(2881) : (truthy(get(get(e_46856, NM(127), SITE(56539)), NM(1027), SITE(56540))) ? TX(3812) : TX(3813))) : TX(2))), ({ const Value t87965[] = {get(e_46856, NM(2239), SITE(56546))}; call(G.added_5787, undefined, t87965, uint32_t(1)); }), get(e_46856, NM(91), SITE(56547)), Value(!!truthy(get(e_46856, NM(2251), SITE(56548)))), ({ const Value t87966 = get(e_46856, NM(2361), SITE(56549)); truthy(t87966) ? t87966 : TX(2); }), ({ Arr* t87967 = array(2); spread(t87967, ({ const Value t87968 = get(e_46856, NM(1883), SITE(56550)); truthy(t87968) ? t87968 : Value(array()); })); spread(t87967, lines7_46858); Value{t87967}; }), got_46860, get(e_46856, NM(2220), SITE(56551)), ({ const Value t87971 = ({ const Value t87969 = get(e_46856, NM(2089), SITE(56552)); ({ const Value t87970[] = {Value((-8.0))}; invoke(t87969, NM(74), SITE(56553), t87970, uint32_t(1)); }); }); ({ const Value t87972[] = {Value(function(w5932, "", 1, {e_46856}, 2))}; invoke(t87971, NM(16), SITE(56554), t87972, uint32_t(1)); }); }), ({ const Value t87973 = get(e_46856, NM(1869), SITE(56555)); truthy(t87973) ? t87973 : TX(2); })}); set(s2_46855, NM(2207), t87974, SITE(56556)); t87974; });
if (truthy(({ const Value t87980 = get(s2_46855, NM(2088), SITE(56557)); !truthy(t87980) ? t87980 : ({ const bool t87979 = !truthy(({ const Value t87975 = listed({TX(3553), TX(3554)}); ({ const Value t87976[] = {get(e_46856, NM(83), SITE(56558))}; invoke(t87975, NM(443), SITE(56559), t87976, uint32_t(1)); }); })); t87979 ? Value(t87979) : ({ const bool t87978 = equal(get(e_46856, NM(2237), SITE(56560)), TX(3614)); !t87978 ? Value(t87978) : ({ const Value t87977 = get(e_46856, NM(2147), SITE(56561)); truthy(t87977) ? t87977 : get(e_46856, NM(2195), SITE(56562)); }); }); }); }))) {
(void)({ const Value t87981 = null; set(s2_46855, NM(2088), t87981, SITE(56563)); t87981; });
}
(void)({ const Value t87982 = null; set(s2_46855, NM(2240), t87982, SITE(56564)); t87982; });
return undefined;
}
// function 177917
Value w6163(const Call& c) { Globals& G = *now_; (void)c;     Value __47692 = c[0]; Value n3_47693 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t90069 = add(n3_47693, Value(0.5)); (num(t90069) * num(G.TAU73_6052)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t90070 = add(n3_47693, Value(0.5)); (num(t90070) * num(G.TAU73_6052)); }) / 8.0)) * 0.225)))});
}
// function 178837
Value w6242(const Call& c) { (void)c;   const Value d_47917 = c.fn->held_()[0]; const Value dim15_47918 = c.fn->held_()[1];  Value p2_47976 = c[0]; 
(void)({ const Value t90826 = p2_47976; ({ const Value t90827[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(652)}; invoke(t90826, NM(61), SITE(58510), t90827, uint32_t(5)); }); });
(void)({ const Value t90828 = p2_47976; ({ const Value t90829[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_47917, Value(0.4), 0) ? TX(4426) : ({ const Value t90830[] = {TX(4427)}; call(dim15_47918, undefined, t90830, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t90828, NM(61), SITE(58511), t90829, uint32_t(7)); }); });
if (less(d_47917, Value(0.4), 0)) {
(void)({ const Value t90831 = p2_47976; ({ const Value t90832[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t90831, NM(524), SITE(58512), t90832, uint32_t(5)); }); });
}
return undefined;
}
// function 178862
Value w6246(const Call& c) { (void)c;   const Value dim15_47918 = c.fn->held_()[0];  Value p2_47989 = c[0]; 
(void)({ const Value t90868 = p2_47989; ({ const Value t90869[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t90868, NM(239), SITE(58527), t90869, uint32_t(3)); }); });
(void)({ const Value t90870 = p2_47989; ({ const Value t90871[] = {TX(4430), ({ const Value t90872 = p2_47989; ({ const Value t90873[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t90874[] = {TX(4431)}; call(dim15_47918, undefined, t90874, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t90875[] = {TX(4432)}; call(dim15_47918, undefined, t90875, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t90876[] = {TX(4290)}; call(dim15_47918, undefined, t90876, uint32_t(1)); })})}; invoke(t90872, NM(127), SITE(58528), t90873, uint32_t(7)); }); })}; invoke(t90870, NM(550), SITE(58529), t90871, uint32_t(2)); }); });
(void)({ const Value t90877 = p2_47989; ({ const Value t90878[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t90879[] = {TX(1900)}; call(dim15_47918, undefined, t90879, uint32_t(1)); })}; invoke(t90877, NM(61), SITE(58530), t90878, uint32_t(5)); }); });
return undefined;
}
// function 179476
Value w6271(const Call& c) { (void)c;   const Value w_48072 = c.fn->held_()[0]; const Value k_48069 = c.fn->held_()[1]; const double top3_48078 = num(c.fn->held_()[2]); const Value X_48070 = c.fn->held_()[3]; const Value P15_48066 = c.fn->held_()[4];  Value p2_48092 = c[0]; 
double L5_48093 = (num(w_48072) / num(k_48069)); double up6_48094 = (top3_48078 / num(k_48069));
{ double y_48095 = 0.2;
for (; (y_48095 < up6_48094); (void)(y_48095 = (y_48095 + 0.16))) {
(void)({ const Value t91342 = p2_48092; ({ const Value t91343[] = {listed({listed({Value(0.0), Value(y_48095)}), listed({Value(L5_48093), Value(y_48095)})}), TX(4517), Value(0.012)}; invoke(t91342, NM(117), SITE(58757), t91343, uint32_t(3)); }); });
} }
{ double a2_48096 = (Jmod((num(({ const Value t91345[] = {get(P15_48066, NM(186), SITE(58758))}; call(X_48070, undefined, t91345, uint32_t(1)); })) / num(k_48069)), 1.2) - 1.2);
for (; (a2_48096 < L5_48093); (void)(a2_48096 = (a2_48096 + 1.2))) {
{
(void)({ const Value t91346 = p2_48092; ({ const Value t91347[] = {Value(a2_48096), Value(0.1), Value(0.07), Value(up6_48094), TX(4518), Value(0.0)}; invoke(t91346, NM(61), SITE(58759), t91347, uint32_t(6)); }); });
(void)({ const Value t91348 = p2_48092; ({ const Value t91349[] = {listed({listed({Value((a2_48096 + 0.07)), Value((0.1 + (up6_48094 * 0.55)))}), listed({Value((a2_48096 + 0.6)), Value(0.1)})}), TX(4518), Value(0.05)}; invoke(t91348, NM(117), SITE(58760), t91349, uint32_t(3)); }); });
}
} }
{ double n3_48097 = 0.0;
for (; (n3_48097 < 5.0); (n3_48097 = (n3_48097 + 1.0))) {
(void)({ const Value t91351 = p2_48092; ({ const Value t91352[] = {Value(Jmod(((n3_48097 * 1.73) + 0.4), L5_48093)), Value((up6_48094 * (0.35 + (0.13 * Jmod(n3_48097, 4.0))))), Value(0.05), Value(0.012), TX(4519), Value(0.0)}; invoke(t91351, NM(61), SITE(58761), t91352, uint32_t(6)); }); });
} }
return undefined;
}
// function 179587
Value w6283(const Call& c) { (void)c;     Value p2_48122 = c[0]; 
(void)({ const Value t91433 = p2_48122; ({ const Value t91434[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(4544)}; invoke(t91433, NM(61), SITE(58803), t91434, uint32_t(5)); }); });
(void)({ const Value t91435 = p2_48122; ({ const Value t91436[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(4545)}; invoke(t91435, NM(61), SITE(58804), t91436, uint32_t(5)); }); });
return undefined;
}
// function 180211
Value w6343(const Call& c) { Globals& G = *now_; (void)c;     Value i_48252 = c[0]; 
return listed({Value((std::cos(((num(i_48252) * num(G.TAU76_6193)) / 6.0)) * 0.016)), Value((std::sin(((num(i_48252) * num(G.TAU76_6193)) / 6.0)) * 0.016))});
}
// view 180950
Value w6405(const Call& c) { (void)c;   const double mid6_48433 = num(c.fn->held_()[0]); const Value f3_48432 = c.fn->held_()[1];  Value t_48434 = c[0]; 
return ((less(t_48434, Value(4.3), 0) || less(t_48434, Value(8.2), 1)) ? listed({Value(mid6_48433), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_48432, NM(7), SITE(59269))) - 0.2)), Value(0.62), Value(3.0)}));
}
// smells 181036
Value f6433(Value c2_48518, Value d_48519) { Globals& G = *now_; 
const Value t92434 = c2_48518; needObject(t92434); Value P15_48520 = get(t92434, NM(876), SITE(59360)); Value G22_48521 = get(t92434, NM(703), SITE(59361)); double dies_48523 = 1.8; double len3_48524 = 11.5; Value X_48525 = add(get(G22_48521, NM(166), SITE(59362)), Value(0.75)); Value pitch_48526 = get(({ const Value t92435[] = {d_48519}; call(G.low7_6217, undefined, t92435, uint32_t(1)); }), NM(380), SITE(59363));
return made(SHAPE(1058), {Value(len3_48524), listed({Value(0.6)}), Value(dies_48523), Value(array()), Value(function(w6435, "view", 1, {P15_48520}, 2)), listed({listed({Value(8.6), TX(4644), TX(4712)})}), listed({listed({Value(dies_48523), TX(268), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1580)})}), Value(function(w6436, "at", 1, {G22_48521, X_48525, P15_48520, d_48519, Value(dies_48523), pitch_48526, Value(len3_48524)}, 0))});
}
Value w6433(const Call& c) { (void)c;  return Value(f6433(c[0], c[1])); }
// passes 181306
Value f6522(Value G22_48775, double a2_48776, double b_48777, double c2_48778, double d_48779) { 
Value x02_48780 = get(G22_48775, NM(394), SITE(59716)); Value x12_48781 = get(G22_48775, NM(166), SITE(59717)); double go4_48782 = Jmin((num(get(G22_48775, NM(85), SITE(59718))) * 0.74), (2.35 * (b_48777 - a2_48776))); double top3_48783 = Jmin(({ Value t92947 = get(G22_48775, NM(227), SITE(59719)); (num(t92947) - (truthy(get(G22_48775, NM(461), SITE(59720))) ? 0.3 : 0.2)); }), 1.72); double low9_48784 = Jmax(num(add(get(G22_48775, NM(796), SITE(59721)), Value(0.16))), 0.5); double m3_48785 = ((top3_48783 + low9_48784) / 2.0); Value tall2_48786 = (less(get(G22_48775, NM(227), SITE(59723)), Value(2.1), 1) ? Value(2.0) : add(get(G22_48775, NM(227), SITE(59722)), Value(0.3))); Value from4_48787 = add(x02_48780, Value((equal(get(G22_48775, NM(83), SITE(59726)), TX(766)) ? (num(get(G22_48775, NM(85), SITE(59724))) * 0.29) : ((num(get(G22_48775, NM(85), SITE(59725))) - go4_48782) * 0.1)))); double back6_48788 = (num(x12_48781) - (go4_48782 * 0.98));
return made(SHAPE(1095), {Value(top3_48783), Value(low9_48784), Value(function(w6523, "at", 1, {Value(b_48777), Value(a2_48776), from4_48787, Value(go4_48782), Value(top3_48783), G22_48775, x02_48780, x12_48781, tall2_48786, Value(m3_48785), Value(c2_48778), Value(d_48779), Value(back6_48788), Value(low9_48784)}, 0))});
}
// function 181828
Value w6628(const Call& c) { (void)c;     Value p_49225 = c[0]; 
return Value(0.0);
}
// function 182671
Value w6661(const Call& c) { (void)c;   Box* s2_49393 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_49393->v = Value(Jmod((num(s2_49393->v) * 16807.0), 2147483647.0)));
return Value((num(s2_49393->v) / 2147483647.0));
}
// view 184529
Value w6737(const Call& c) { Globals& G = *now_; (void)c;   const double A3_49707 = num(c.fn->held_()[0]); const double B14_49708 = num(c.fn->held_()[1]); const Value P15_49703 = c.fn->held_()[2]; const Value view10_49709 = c.fn->held_()[3];  Value t_49710 = c[0]; 
return (truthy(({ const Value t94516[] = {t_49710, Value(A3_49707), Value(B14_49708)}; call(G.on12_6366, undefined, t94516, uint32_t(3)); })) ? listed({get(P15_49703, NM(186), SITE(60768)), Value(1.3), Value((({ Value t94515 = get(P15_49703, NM(595), SITE(60769)); (num(t94515) - num(get(P15_49703, NM(12), SITE(60770)))); }) / 1.7))}) : view10_49709);
}
// function 184599
Value w6751(const Call& c) { (void)c;     Value p2_49755 = c[0]; 
(void)({ const Value t94583 = p2_49755; ({ const Value t94584[] = {TX(4921), TX(4922)}; invoke(t94583, NM(550), SITE(60808), t94584, uint32_t(2)); }); });
(void)({ const Value t94585 = p2_49755; ({ const Value t94586[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4922), Value(0.026)}; invoke(t94585, NM(117), SITE(60809), t94586, uint32_t(3)); }); });
(void)({ const Value t94587 = p2_49755; ({ const Value t94588[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(652), Value(0.014)}; invoke(t94587, NM(275), SITE(60810), t94588, uint32_t(7)); }); });
return undefined;
}
// loadCar 193523
Value f6818(Value car3_50030) { Globals& G = *now_; 
Value t_50031 = get(G.host4_6744, NM(219), SITE(61417)); bool on14_50032 = ((({ Value t95306 = get(G.S43_6763, NM(2531), SITE(61418)); equal(t95306, get(G.S43_6763, NM(495), SITE(61419))); }) && less(get(t_50031, NM(2532), SITE(61420)), Value(0.0), 1)) && less(get(t_50031, NM(2000), SITE(61421)), Value(0.0), 1));
if (truthy(({ const bool t95308 = ({ Value t95307 = get(G.S43_6763, NM(2531), SITE(61422)); !equal(t95307, ({ 0.0; undefined; })); }); !t95308 ? Value(t95308) : get(t_50031, NM(2533), SITE(61423)); }))) {
(void)({ Value t95311 = get(G.S43_6763, NM(2530), SITE(61427)); Value t95312 = get(G.S43_6763, NM(2531), SITE(61428)); ({ const Value t95310 = listed({get(t_50031, NM(2533), SITE(61424)), ({ const Value t95309 = global(NM(768), SITE(61425)); invoke(t95309, NM(219), SITE(61426), nullptr, uint32_t(0)); })}); put(t95311, t95312, t95310); t95310; }); });
}
(void)f6822();
(void)({ const Value t95314 = ({ const Value t95313[] = {call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.toSim_4802, undefined, t95313, uint32_t(1)); }); ({ const Value t95315[] = {Value(function(w6819, "", 1, {}, 2))}; invoke(t95314, NM(21), SITE(61429), t95315, uint32_t(1)); }); });
(void)({ const Value t95316 = G.host4_6744; ({ const Value t95317[] = {TX(3302), made(SHAPE(1206), {get(get(car3_50030, NM(2346), SITE(61430)), NM(979), SITE(61431)), get(get(car3_50030, NM(2346), SITE(61432)), NM(62), SITE(61433))})}; invoke(t95316, NM(2528), SITE(61434), t95317, uint32_t(2)); }); });
bool out10_50033 = equal(get(G.S43_6763, NM(1221), SITE(61435)), TX(3062)); Value full_50034 = ((out10_50033 && !truthy(get(G.S43_6763, NM(680), SITE(61438)))) ? ({ Obj* t95318 = object(2); copyInto(t95318, get(car3_50030, NM(2346), SITE(61436))); t95318->put(NM(710), ({ const Value t95319[] = {car3_50030}; call(G.tankful_6787, undefined, t95319, uint32_t(1)); })); Value{t95318}; }) : get(car3_50030, NM(2346), SITE(61437)));
(void)({ const Value t95320 = G.host4_6744; ({ const Value t95321[] = {TX(5051), made(SHAPE(1208), {get(G.S43_6763, NM(495), SITE(61439)), Value(equal(get(G.S43_6763, NM(1221), SITE(61440)), TX(52))), ((out10_50033 && !truthy(get(G.S43_6763, NM(680), SITE(61442)))) ? full_50034 : get(car3_50030, NM(2346), SITE(61441))), get(car3_50030, NM(775), SITE(61443)), get(car3_50030, NM(2053), SITE(61444)), get(car3_50030, NM(1556), SITE(61445)), f6817(get(G.S43_6763, NM(495), SITE(61446)))})}; invoke(t95320, NM(2528), SITE(61447), t95321, uint32_t(2)); }); });
(void)({ const Value t95322 = G.host4_6744; ({ const Value t95323[] = {TX(3009), made(SHAPE(1209), {Value(46.0), Value(double((equal(get(G.S43_6763, NM(1221), SITE(61448)), TX(2385)) && !truthy(get(G.S43_6763, NM(680), SITE(61449))))))})}; invoke(t95322, NM(2528), SITE(61450), t95323, uint32_t(2)); }); });
(void)({ const bool t95324 = false; set(G.S43_6763, NM(2534), Value(t95324), SITE(61451)); t95324; });
if (truthy(({ const bool t95329 = on14_50032; t95329 ? Value(t95329) : ({ const Value t95328 = ({ Value t95326; t95326 = ({ const Value t95327 = get(G.S43_6763, NM(680), SITE(61452)); if (t95327.none()) goto L95325; get(t95327, NM(617), SITE(61453)); }); L95325: t95326; }); !truthy(t95328) ? t95328 : Value(!truthy(get(get(get(G.S43_6763, NM(680), SITE(61454)), NM(617), SITE(61455)), NM(177), SITE(61456)))); }); }))) {
(void)({ const Value t95330 = G.host4_6744; ({ const Value t95331[] = {TX(3502), made(SHAPE(1210), {Value(false)})}; invoke(t95330, NM(2528), SITE(61457), t95331, uint32_t(2)); }); });
} else {
if (({ Value t95332 = get(G.S43_6763, NM(2531), SITE(61458)); !equal(t95332, get(G.S43_6763, NM(495), SITE(61459))); })) {
(void)({ const Value t95333 = G.host4_6744; ({ const Value t95334[] = {TX(2823), made(SHAPE(119), {Value(false)})}; invoke(t95333, NM(2528), SITE(61460), t95334, uint32_t(2)); }); });
}
}
(void)({ Value t95336 = G.S43_6763; ({ const Value t95335 = get(G.S43_6763, NM(495), SITE(61461)); set(t95336, NM(2531), t95335, SITE(61462)); t95335; }); });
(void)({ Value t95339 = G.S43_6763; ({ const Value t95338 = ({ const Value t95337 = global(NM(218), SITE(61463)); invoke(t95337, NM(219), SITE(61464), nullptr, uint32_t(0)); }); set(t95339, NM(2535), t95338, SITE(61465)); t95338; }); });
(void)({ const Value t95341 = ({ const Value t95340 = G.runs4_7089; invoke(t95340, NM(2536), SITE(61466), nullptr, uint32_t(0)); }); ({ const Value t95342[] = {Value(function(w6820, "", 1, {}, 2))}; invoke(t95341, NM(21), SITE(61467), t95342, uint32_t(1)); }); });
Value w_50035 = (truthy(get(G.S43_6763, NM(680), SITE(61473))) ? ({ const Value t95343 = G.runs4_7089; invoke(t95343, NM(504), SITE(61468), nullptr, uint32_t(0)); }) : ({ const bool t95345 = equal(get(get(G.S43_6763, NM(2537), SITE(61469)), NM(2538), SITE(61470)), Value(2.0)); !t95345 ? Value(t95345) : ({ Value t95344 = get(G.S43_6763, NM(504), SITE(61471)); element(t95344, get(G.S43_6763, NM(495), SITE(61472))); }); }));
if (truthy(w_50035)) {
(void)({ const Value t95346 = w_50035; ({ const Value t95347[] = {Value(function(w6821, "", 2, {}, 2))}; invoke(t95346, NM(21), SITE(61474), t95347, uint32_t(1)); }); });
}
return undefined;
}
// function 196266
Value w6880(const Call& c) { (void)c;   const Value course2_50216 = c.fn->held_()[0];  Value q2_50223 = c[0]; 
return Value(equal(get(q2_50223, NM(80), SITE(62537)), course2_50216));
}
// function 196295
Value w6882(const Call& c) { (void)c;     Value q2_50226 = c[0]; 
return get(q2_50226, NM(495), SITE(62540));
}
// getItem 13
Value w6933(const Call& c) { (void)c;      
return null;
}
// PANELS 23
Value w6937(const Call& c) { Globals& G = *now_; (void)c;      
return G.PANELS_224;
}
// back 2110
Value w7204(const Call& c) { (void)c;   const Value LEAN4_51234 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2]; const Value TOP17_51240 = c.fn->held_()[3]; const Value bodyOf3_51230 = c.fn->held_()[4]; const Value figured_51248 = c.fn->held_()[5]; const Value LEAN0_51238 = c.fn->held_()[6];  Value p_51574 = c[0]; Value S44_51575 = c[1]; Value D11_51576 = c[2]; 
Value K2_51577 = TX(5754); Value B14_51578 = TX(5755);
(void)({ const Value t100449 = p_51574; ({ const Value t100450[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5701), TX(5698), Value(1.4)}; invoke(t100449, NM(581), SITE(66312), t100450, uint32_t(5)); }); });
(void)({ const Value t100451 = p_51574; ({ const Value t100452[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5756), TX(5544)}; invoke(t100451, NM(476), SITE(66313), t100452, uint32_t(7)); }); });

(void)f7205((-89.0), (-4.0), 58.0, 0.9, p_51574);
(void)f7205(28.0, (-2.0), 58.0, (-0.8), p_51574);
(void)({ const Value t100453 = p_51574; ({ const Value t100454[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t100455 = p_51574; ({ const Value t100456[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5757), TX(5758)}; invoke(t100455, NM(335), SITE(66314), t100456, uint32_t(6)); }); }), TX(5759), Value(0.8)}; invoke(t100453, NM(476), SITE(66315), t100454, uint32_t(8)); }); });
(void)({ const Value t100457 = p_51574; ({ const Value t100458[] = {S44_51575, get(S44_51575, NM(24), SITE(66316)), get(S44_51575, NM(130), SITE(66317)), Value(51.6), Value(5.0), TX(5760)}; invoke(t100457, NM(1112), SITE(66318), t100458, uint32_t(6)); }); });
(void)({ const Value t100459 = p_51574; ({ const Value t100460[] = {S44_51575, Value(54.0), made(SHAPE(1298), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K2_51577, K2_51577, K2_51577})})}; invoke(t100459, NM(2733), SITE(66319), t100460, uint32_t(3)); }); });
(void)({ const Value t100461 = p_51574; ({ const Value t100462[] = {S44_51575, Value(37.0), Value(12.5), B14_51578, made(SHAPE(1296), {LEAN4_51234, TX(5761)})}; invoke(t100461, NM(2734), SITE(66320), t100462, uint32_t(5)); }); });
(void)({ const Value t100463 = p_51574; ({ const Value t100464[] = {add(add(TX(5534), get(S44_51575, NM(2735), SITE(66321))), TX(2828)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(4289), made(SHAPE(1299), {Value(38.0)})}; invoke(t100463, NM(440), SITE(66322), t100464, uint32_t(6)); }); });
(void)({ Value t100465 = f7153(D11_51576, TOP17_51240, bodyOf3_51230); f7164(p_51574, 28.0, (-2.0), 58.0, t100465, made(SHAPE(1318), {K2_51577, Value((-126.0)), Value(126.0)}), figured_51248, LEAN0_51238, U2_51229); });
(void)({ const Value t100466 = p_51574; ({ const Value t100467[] = {get(U2_51229, NM(126), SITE(66323)), Value(28.0), Value((-22.0)), Value(8.0), TX(4289)}; invoke(t100466, NM(440), SITE(66324), t100467, uint32_t(5)); }); });
for (Walk t100468(listed({listed({Value((-28.0)), TX(5492)}), listed({Value(25.0), TX(5491)})})); t100468.next();) { const Value t100469 = listOf(t100468.now()); Value y_51584 = element(t100469, 0.0); Value n3_51585 = element(t100469, 1.0);
{
{ double i_51586 = 0.0;
for (; (i_51586 <= 4.0); (i_51586 = (i_51586 + 1.0))) {
{
Value a2_51587 = ({ const Value t100471[] = {Value(((-52.0) + (i_51586 * 26.0)))}; call(clk2_51218, undefined, t100471, uint32_t(1)); }); double c2_51588 = std::cos(num(a2_51587)); double s2_51589 = std::sin(num(a2_51587));
(void)({ const Value t100472 = p_51574; ({ const Value t100473[] = {((less(y_51584, Value(0.0), 0) ? (i_51586 == 4.0) : (i_51586 == 0.0)) ? TX(5761) : K2_51577), Value((truthy(Jmod(i_51586, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_51588 * 27.0))), add(add(y_51584, Value(11.0)), Value((s2_51589 * 27.0))), Value((120.0 + (c2_51588 * 21.0))), add(add(y_51584, Value(11.0)), Value((s2_51589 * 21.0)))}; invoke(t100472, NM(49), SITE(66325), t100473, uint32_t(6)); }); });
}
} }
(void)({ const Value t100474 = p_51574; ({ const Value t100475[] = {n3_51585, Value(120.0), add(y_51584, Value(19.5)), Value(7.0), TX(4289), made(SHAPE(1309), {Value(5.4), Value(34.0)})}; invoke(t100474, NM(440), SITE(66326), t100475, uint32_t(6)); }); });
}
}
{ double i_51590 = 0.0;
for (; (i_51590 < 7.0); (i_51590 = (i_51590 + 1.0))) {
(void)({ const Value t100477 = p_51574; ({ const Value t100478[] = {Value(((-146.0) + (i_51590 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1913), TX(5762), Value(0.8)}; invoke(t100477, NM(476), SITE(66327), t100478, uint32_t(8)); }); });
} }
(void)({ const Value t100479 = p_51574; ({ const Value t100480[] = {TX(5763), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t100479, NM(49), SITE(66328), t100480, uint32_t(12)); }); });
(void)({ const Value t100481 = p_51574; ({ const Value t100482[] = {TX(5764), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t100481, NM(49), SITE(66329), t100482, uint32_t(8)); }); });
return undefined;
}
// max 3640
Value w7336(const Call& c) { (void)c;      
return Value(10000.0);
}
// ring 4949
Value w7423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53056 = c[0]; Value py2_53057 = c[1]; Value r4_53058 = c[2]; Value w_53059 = c[3]; Value c2_53060 = c[4]; Value t103710 = c[5]; if (t103710.undef()) t103710 = Value(0.0); Value a2_53061 = t103710; Value t103711 = c[6]; if (t103711.undef()) t103711 = Value(G.TAU2_135); Value b_53062 = t103711; 
if ((equal(Value(kindOf(c2_53060)), TX(523)) && (less(get(({ const Value t103712[] = {c2_53060}; call(G.hue_149, undefined, t103712, uint32_t(1)); }), NM(103), SITE(68297)), Value(0.4), 1) || (((num(b_53062) - num(a2_53061)) < 6.2) && less(get(({ const Value t103713[] = {c2_53060}; call(G.hue_149, undefined, t103713, uint32_t(1)); }), NM(117), SITE(68298)), Value(0.4), 1))))) {
(void)({ const Value t103714[] = {px3_53056, py2_53057, r4_53058, w_53059, c2_53060, a2_53061, b_53062}; call(superGet(HOMECLASS, NM(48), false, self), self, t103714, uint32_t(7)); });
}
return undefined;
}
// back 5520
Value w7478(const Call& c) { Globals& G = *now_; (void)c;     Value p_53309 = c[0]; Value S44_53310 = c[1]; Value D11_53311 = c[2]; 
(void)({ const Value t104579 = p_53309; ({ const Value t104580[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5780), TX(5883), Value(1.4)}; invoke(t104579, NM(581), SITE(68846), t104580, uint32_t(5)); }); });
(void)({ const Value t104581 = p_53309; ({ const Value t104582[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(6336)}; invoke(t104581, NM(581), SITE(68847), t104582, uint32_t(3)); }); });
(void)({ const Value t104583 = p_53309; ({ const Value t104584[] = {Value(50.0), Value(3.0), Value(87.0), TX(6337)}; invoke(t104583, NM(349), SITE(68848), t104584, uint32_t(4)); }); });
(void)({ const Value t104585 = p_53309; ({ const Value t104586[] = {Value(50.0), Value(3.0), Value(85.6), TX(6338), TX(5580)}; invoke(t104585, NM(914), SITE(68849), t104586, uint32_t(5)); }); });
(void)({ const Value t104587 = p_53309; ({ const Value t104588[] = {S44_53310, Value(83.0), made(SHAPE(1295), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(6339), TX(6339), TX(6340)}), TX(5589)})}; invoke(t104587, NM(2733), SITE(68850), t104588, uint32_t(3)); }); });
(void)({ const Value t104589 = p_53309; ({ const Value t104590[] = {S44_53310, get(S44_53310, NM(24), SITE(68851)), get(S44_53310, NM(130), SITE(68852)), Value(84.2), Value(2.6), TX(5589)}; invoke(t104589, NM(1112), SITE(68853), t104590, uint32_t(6)); }); });
(void)({ const Value t104591 = p_53309; ({ const Value t104592[] = {S44_53310, Value(60.0), Value(13.5), TX(6339), made(SHAPE(1296), {made(SHAPE(1269), {Value(0.72), Value(0.13), Value(0.5)}), TX(6341)})}; invoke(t104591, NM(2734), SITE(68854), t104592, uint32_t(5)); }); });
(void)({ const Value t104593 = p_53309; ({ const Value t104594[] = {add(TX(5796), get(S44_53310, NM(2735), SITE(68855))), Value(50.0), Value(32.0), Value(8.0), TX(6342)}; invoke(t104593, NM(440), SITE(68856), t104594, uint32_t(5)); }); });
(void)({ const Value t104595 = p_53309; ({ const Value t104596[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(6343), TX(6344)}; invoke(t104595, NM(154), SITE(68857), t104596, uint32_t(7)); }); });
for (Walk t104597(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t104599[] = {D11_53311}; call(G.two_160, undefined, t104599, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(4146)}), listed({Value((-109.0)), Value(27.0), TX(5492)}), listed({Value((-61.0)), Value(27.0), TX(5491)})})); t104597.next();) { const Value t104598 = listOf(t104597.now()); Value px3_53312 = element(t104598, 0.0); Value py2_53313 = element(t104598, 1.0); Value n3_53314 = element(t104598, 2.0);
(void)({ const Value t104600 = p_53309; ({ const Value t104601[] = {px3_53312, py2_53313, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1353), {Value(4.0), n3_53314, TX(6339), TX(6337), Value(1.2), (equal(n3_53314, TX(5492)) ? TX(5589) : null), Value(8.4), Value(0.56)})}; invoke(t104600, NM(461), SITE(68858), t104601, uint32_t(6)); }); });
}
return undefined;
}
// live 6128
Value w7522(const Call& c) { Globals& G = *now_; (void)c;     Value p_53581 = c[0]; Value S44_53582 = c[1]; Value D11_53583 = c[2]; Value v_53584 = c[3]; 
Value s2_53585 = ({ const Value t105501 = Value(toStr(get(v_53584, NM(1110), SITE(69417)))); ({ const Value t105502[] = {Value(3.0), TX(10)}; invoke(t105501, NM(1194), SITE(69418), t105502, uint32_t(2)); }); });
if (truthy(get(p_53581, NM(607), SITE(69419)))) {
(void)({ const Value t105503 = p_53581; ({ const Value t105504[] = {Value((-35.4)), Value(14.6), Value(15.8), Value(17.8), TX(6401)}; invoke(t105503, NM(120), SITE(69420), t105504, uint32_t(5)); }); });
}
(void)({ const Value t105505 = p_53581; ({ const Value t105506[] = {get(v_53584, NM(38), SITE(69421)), Value((-27.5)), Value(23.5), Value(13.0), (truthy(get(p_53581, NM(607), SITE(69424))) ? ({ const Value t105507 = v_53584; ({ const Value t105508[] = {TX(6492), TX(6501)}; invoke(t105507, NM(190), SITE(69422), t105508, uint32_t(2)); }); }) : ({ const Value t105509 = v_53584; ({ const Value t105510[] = {TX(6502), TX(6503)}; invoke(t105509, NM(190), SITE(69423), t105510, uint32_t(2)); }); })), ({ Obj* t105511 = object(2); copyInto(t105511, G.SANS_166); t105511->put(NM(1960), Value(14.0)); Value{t105511}; })}; invoke(t105505, NM(2732), SITE(69425), t105506, uint32_t(6)); }); });
(void)({ const Value t105512 = p_53581; ({ const Value t105513[] = {(truthy(get(p_53581, NM(2335), SITE(69426))) ? TX(2) : s2_53585), Value(11.5), Value(23.5), Value(13.0), TX(6492), ({ Obj* t105514 = object(3); copyInto(t105514, G.SANS_166); t105514->put(NM(359), Value(0.42)); t105514->put(NM(1960), Value(39.0)); Value{t105514}; })}; invoke(t105512, NM(2732), SITE(69427), t105513, uint32_t(6)); }); });
(void)({ const Value t105515 = p_53581; ({ const Value t105516[] = {get(v_53584, NM(2740), SITE(69428)), Value(9.0), Value(39.0), Value(6.4), TX(6497), made(SHAPE(1301), {Value(1.0), Value(40.0)})}; invoke(t105515, NM(39), SITE(69429), t105516, uint32_t(6)); }); });
(void)({ const Value t105517 = p_53581; ({ const Value t105518[] = {Value(0.0), Value(0.0), ({ const Value t105519 = p_53581; ({ const Value t105520[] = {S44_53582, get(v_53584, NM(0), SITE(69430))}; invoke(t105519, NM(1502), SITE(69431), t105520, uint32_t(2)); }); }), TX(1389), Value(78.0), Value(3.8), TX(6504), Value(12.0)}; invoke(t105517, NM(1512), SITE(69432), t105518, uint32_t(8)); }); });
(void)({ const Value t105521 = p_53581; ({ const Value t105522[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t105523 = p_53581; ({ const Value t105524[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t105523, NM(312), SITE(69433), t105524, uint32_t(3)); }); })}; invoke(t105521, NM(349), SITE(69434), t105522, uint32_t(4)); }); });
return undefined;
}
// on 7710
Value w7699(const Call& c) { Globals& G = *now_; (void)c;     Value p_54393 = c[0]; Value v_54394 = c[1]; Value t_54395 = c[2]; Value c2_54396 = c[3]; Value D11_54397 = c[4]; 
double n3_54398 = 40.0; double L5_54401 = (({ Value t107590 = get(v_54394, NM(0), SITE(71201)); (num(t107590) / num(get(v_54394, NM(130), SITE(71202)))); }) * n3_54398); double R6_54402 = (({ Value t107591 = get(v_54394, NM(24), SITE(71203)); (num(t107591) / num(get(v_54394, NM(130), SITE(71204)))); }) * n3_54398);
{ double i_54406 = 0.0;
for (; (i_54406 < n3_54398); (i_54406 = (i_54406 + 1.0))) {
{
Value h4_54407 = f7701((i_54406 + 0.5));
(void)({ const Value t107593 = p_54393; ({ const Value t107594[] = {Value(f7700(i_54406, n3_54398)), Value(((-3.6) - num(h4_54407))), Value(((26.4 / n3_54398) * 0.8)), h4_54407, ((i_54406 < L5_54401) ? ((i_54406 >= R6_54402) ? TX(5861) : TX(6731)) : ((i_54406 >= R6_54402) ? TX(6732) : TX(6733)))}; invoke(t107593, NM(120), SITE(71205), t107594, uint32_t(5)); }); });
}
} }
double s2_54403 = std::ceil((num(get(v_54394, NM(130), SITE(71206))) / 8000.0));
{ double i_54408 = 0.0;
for (; ({ double t107596 = i_54408; (t107596 <= (num(get(v_54394, NM(130), SITE(71207))) / 1000.0)); }); (void)(i_54408 = (i_54408 + s2_54403))) {
(void)({ const Value t107597 = p_54393; ({ const Value t107598[] = {Value(i_54408), Value(f7700((({ double t107599 = i_54408; (t107599 / (num(get(v_54394, NM(130), SITE(71208))) / 1000.0)); }) * n3_54398), n3_54398)), Value((-2.4)), Value(1.1), (({ double t107600 = (i_54408 * 1000.0); less(Value(t107600), get(v_54394, NM(24), SITE(71209)), 3); }) ? TX(6734) : TX(6735)), G.LEAN_203}; invoke(t107597, NM(2665), SITE(71210), t107598, uint32_t(6)); }); });
} }
(void)({ const Value t107601 = p_54393; ({ const Value t107602[] = {get(v_54394, NM(1110), SITE(71211)), Value((-2.6)), Value(2.4), Value(5.0), TX(309), G.LEAN_203}; invoke(t107601, NM(2665), SITE(71212), t107602, uint32_t(6)); }); });
(void)({ const Value t107603 = p_54393; ({ const Value t107604[] = {get(G.U_21, NM(126), SITE(71213)), Value((-2.6)), Value(6.2), Value(1.2), TX(6736)}; invoke(t107603, NM(2777), SITE(71214), t107604, uint32_t(5)); }); });
(void)({ const Value t107605 = p_54393; ({ const Value t107606[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_54394, NM(38), SITE(71215)), TX(18)) ? TX(6737) : TX(6738))}; invoke(t107605, NM(476), SITE(71216), t107606, uint32_t(6)); }); });
(void)({ const Value t107607 = p_54393; ({ const Value t107608[] = {get(v_54394, NM(38), SITE(71217)), Value(10.2), Value(2.7), Value(4.4), TX(309), made(SHAPE(1269), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t107607, NM(2665), SITE(71218), t107608, uint32_t(6)); }); });
(void)({ const Value t107609 = p_54393; ({ const Value t107610[] = {TX(5976), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_54394, NM(1592), SITE(71219)), Value(112.0), 1) ? TX(6717) : TX(6736))}; invoke(t107609, NM(1622), SITE(71220), t107610, uint32_t(5)); }); });
(void)({ const Value t107611 = p_54393; ({ const Value t107612[] = {Value(Jround(num(({ const Value t107613 = G.U_21; ({ const Value t107614[] = {TX(5299), get(v_54394, NM(1592), SITE(71221))}; invoke(t107613, NM(267), SITE(71222), t107614, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(6739)}; invoke(t107611, NM(2665), SITE(71223), t107612, uint32_t(5)); }); });
(void)({ const Value t107615 = p_54393; ({ const Value t107616[] = {TX(650), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_54394, NM(710), SITE(71224)), Value(0.12), 0) ? TX(6718) : TX(6736))}; invoke(t107615, NM(1622), SITE(71225), t107616, uint32_t(5)); }); });
(void)({ const Value t107617[] = {p_54393, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_54394, NM(710), SITE(71226)), TX(6739)}; call(G.bar_214, undefined, t107617, uint32_t(7)); });
return undefined;
}
// function 8002
Value w7719(const Call& c) { (void)c;     Value c2_54490 = c[0]; 
return ({ const Value t107774 = ({ const Value t107773 = get(c2_54490, NM(2176), SITE(71345)); truthy(t107773) ? t107773 : get(c2_54490, NM(1090), SITE(71346)); }); !truthy(t107774) ? t107774 : Value(!truthy(get(c2_54490, NM(150), SITE(71347)))); });
}
// function 8011
Value w7732(const Call& c) { (void)c;     Value c2_54511 = c[0]; 
return Value(equal(element(c2_54511, 0.0), TX(5465)));
}
// function 9050
Value w7873(const Call& c) { (void)c;      
Value g_55103 = ({ const Value t109401[] = {Value(8192.0)}; construct(global(NM(205), SITE(72885)), t109401, uint32_t(1)); });
double q2_55104 = 1234567.0;
{ double i_55105 = 0.0;
for (; (i_55105 < 8192.0); (i_55105 = (i_55105 + 1.0))) {
{
(void)(q2_55104 = double(i32((Jimul(({ double t109403 = q2_55104; double(i32(t109403) ^ i32(double(u32(q2_55104) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t109406 = i_55105; ({ const double t109405 = (double(u32(({ double t109404 = q2_55104; double(i32(t109404) ^ i32(double(u32(q2_55104) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_55103, Value(t109406), Value(t109405)); t109405; }); });
}
} }
return g_55103;
}
// hit 9763
Value w7912(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_55238 = c[0]; 
if ((less(get(self, NM(1236), SITE(73008)), Value(0.12), 0) && less(px3_55238, get(self, NM(2860), SITE(73009)), 2))) {
return undefined;
}
(void)({ const Value t109629 = px3_55238; set(self, NM(2860), t109629, SITE(73010)); t109629; });
(void)({ const double t109630 = 0.0; set(self, NM(1236), Value(t109630), SITE(73011)); t109630; });
return undefined;
}
// warm 10174
Value w7936(const Call& c) { (void)c;     Value t_55585 = c[0]; 
return Value((Jmod(num(get(t_55585, NM(85), SITE(73559))), 2.0) < 1.0));
}
// function 10488
Value w7962(const Call& c) { (void)c;   const Value g_55703 = c.fn->held_()[0];  const Value t110518 = listOf(c[0]); Value c2_55704 = element(t110518, 0.0); Value p_55705 = element(t110518, 1.0); 
return ({ const Value t110519 = g_55703; ({ const Value t110520[] = {p_55705, c2_55704}; invoke(t110519, NM(45), SITE(73717), t110520, uint32_t(2)); }); });
}
// vents 12439
Value w8161(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56377 = c[0]; Value x02_56378 = c[1]; Value x12_56379 = c[2]; Value y02_56380 = c[3]; Value y12_56381 = c[4]; Value n3_56382 = c[5]; Value t112269 = c[6]; if (t112269.undef()) t112269 = TX(70); Value col_56383 = t112269; 
Value d_56384 = ({ const Value t112270[] = {x02_56378, y02_56380, x12_56379, y12_56381, Value(1.5)}; call(G.bx3_445, undefined, t112270, uint32_t(5)); });
(void)({ const Value t112271 = P15_56377; ({ const Value t112272[] = {d_56384, TX(119), Value(0.55)}; invoke(t112271, NM(116), SITE(74258), t112272, uint32_t(3)); }); });
{ double i_56385 = 0.0;
for (; less(Value(i_56385), n3_56382, 0); (i_56385 = (i_56385 + 1.0))) {
{
Value y_56386 = ({ const Value t112274[] = {({ const Value t112275[] = {y02_56380, y12_56381, Value(((i_56385 + 0.5) / num(n3_56382)))}; call(G.I_443, undefined, t112275, uint32_t(3)); })}; call(G.N2_442, undefined, t112274, uint32_t(1)); });
(void)({ const Value t112276 = P15_56377; ({ const Value t112277[] = {glue({TX(89), add(x02_56378, Value(1.5)), TX(1), y_56386, TX(69), Value((num(x12_56379) - 1.5)), TX(1), y_56386}), Value(1.3), col_56383, Value(0.9)}; invoke(t112276, NM(117), SITE(74259), t112277, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 13110
Value w8208(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56486 = c[0]; 
(void)({ const Value t113101 = P15_56486; ({ const Value t113102[] = {({ const Value t113103[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113103, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113101, NM(116), SITE(74496), t113102, uint32_t(2)); }); });
(void)({ const Value t113104 = P15_56486; ({ const Value t113105[] = {({ const Value t113106[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx3_445, undefined, t113106, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t113104, NM(116), SITE(74497), t113105, uint32_t(3)); }); });
(void)({ const Value t113107[] = {P15_56486, ({ const Value t113108[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx3_445, undefined, t113108, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one_488, undefined, t113107, uint32_t(5)); });
(void)({ const Value t113109 = P15_56486; ({ const Value t113110[] = {({ const Value t113111[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx3_445, undefined, t113111, uint32_t(5)); }), Value(0.8), TX(123), Value(0.6)}; invoke(t113109, NM(117), SITE(74498), t113110, uint32_t(4)); }); });
(void)({ const Value t113112[] = {P15_56486, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents_508, undefined, t113112, uint32_t(6)); });
(void)({ const Value t113113 = P15_56486; ({ const Value t113114[] = {({ const Value t113115[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx3_445, undefined, t113115, uint32_t(5)); }), TX(119)}; invoke(t113113, NM(116), SITE(74499), t113114, uint32_t(2)); }); });
(void)({ const Value t113116[] = {P15_56486, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(7057), Value(false), Value(1.0), TX(119)}; call(G.lam_7232, undefined, t113116, uint32_t(6)); });
(void)({ const Value t113117 = P15_56486; ({ const Value t113118[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t113117, NM(136), SITE(74500), t113118, uint32_t(4)); }); });
(void)({ const Value t113119 = P15_56486; ({ const Value t113120[] = {({ const Value t113121[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx3_445, undefined, t113121, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t113119, NM(116), SITE(74501), t113120, uint32_t(2)); }); });
(void)({ const Value t113122[] = {P15_56486, Value(38.0), Value(58.0), TX(119), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump_7235, undefined, t113122, uint32_t(7)); });
(void)({ const Value t113123 = P15_56486; ({ const Value t113124[] = {({ const Value t113125[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx3_445, undefined, t113125, uint32_t(5)); }), TX(59)}; invoke(t113123, NM(129), SITE(74502), t113124, uint32_t(2)); }); });
(void)({ const Value t113126 = P15_56486; ({ const Value t113127[] = {TX(287), ({ const Value t113128[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx3_445, undefined, t113128, uint32_t(5)); })}; invoke(t113126, NM(133), SITE(74503), t113127, uint32_t(2)); }); });
(void)({ const Value t113129[] = {P15_56486, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe_460, undefined, t113129, uint32_t(4)); });
return undefined;
}
// back 13215
Value w8220(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56502 = c[0]; 
(void)({ const Value t113239[] = {P15_56502, ({ const Value t113240[] = {G.TROL_514}; call(G.shell_450, undefined, t113240, uint32_t(1)); }), Value(function(w8221, "", 0, {P15_56502}, 2))}; call(G.inside3_452, undefined, t113239, uint32_t(3)); });
for (Walk t113241(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t113241.next();) { Value x_56503 = t113241.now();
(void)({ const Value t113242[] = {P15_56502, ({ const Value t113243[] = {Value((num(x_56503) - 32.0)), Value(146.0), add(x_56503, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx3_445, undefined, t113243, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one_488, undefined, t113242, uint32_t(5)); });
}
for (Walk t113244(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t113244.next();) { Value x_56504 = t113244.now();
(void)({ const Value t113245 = P15_56502; ({ const Value t113246[] = {({ const Value t113247[] = {Value((num(x_56504) - 34.6)), Value(143.4), add(x_56504, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx3_445, undefined, t113247, uint32_t(5)); }), Value(1.6), TX(165), Value(0.8)}; invoke(t113245, NM(117), SITE(74535), t113246, uint32_t(4)); }); });
}
for (Walk t113248(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t113248.next();) { Value x_56505 = t113248.now();
(void)({ const Value t113249 = P15_56502; ({ const Value t113250[] = {({ const Value t113251[] = {Value((num(x_56505) - 16.0)), Value(52.0), add(x_56505, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t113251, uint32_t(5)); }), Value(0.9), TX(165), Value(0.6)}; invoke(t113249, NM(117), SITE(74536), t113250, uint32_t(4)); }); });
}
(void)f96(P15_56502, TX(60), Value(100.0), 122.0, 6.4, TX(116), undefined);
(void)f96(P15_56502, TX(143), Value(84.0), 122.0, 5.0, TX(116), undefined);
(void)({ const Value t113252 = P15_56502; ({ const Value t113253[] = {TX(144), ({ const Value t113254[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov3_446, undefined, t113254, uint32_t(3)); })}; invoke(t113252, NM(133), SITE(74537), t113253, uint32_t(2)); }); });
(void)({ const Value t113255 = P15_56502; ({ const Value t113256[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t113255, NM(136), SITE(74538), t113256, uint32_t(4)); }); });
(void)({ const Value t113257 = P15_56502; ({ const Value t113258[] = {({ const Value t113259[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx3_445, undefined, t113259, uint32_t(5)); }), TX(119)}; invoke(t113257, NM(116), SITE(74539), t113258, uint32_t(2)); }); });
(void)({ const Value t113260 = P15_56502; ({ const Value t113261[] = {TX(287), ({ const Value t113262[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx3_445, undefined, t113262, uint32_t(5)); })}; invoke(t113260, NM(133), SITE(74540), t113261, uint32_t(2)); }); });
return undefined;
}
// moonface 15690
Value w8397(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56964 = c[0]; Value w_56965 = c[1]; Value v_56966 = c[2]; Value y_56967 = c[3]; Value foot8_56968 = c[4]; 
(void)f115(P15_56964, v_56966, made(SHAPE(11), {Value(0.0), Value(3.4)}));
(void)({ const Value t115876 = P15_56964; ({ const Value t115877[] = {({ const Value t115878[] = {Value((num(element(v_56966, 1.0)) * 0.2)), Value((num(element(v_56966, 2.0)) - 14.0)), Value(((num(element(v_56966, 1.0)) * 0.2) + 22.0)), Value((num(element(v_56966, 2.0)) - 9.0)), Value(1.0)}; call(G.bx3_445, undefined, t115878, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t115876, NM(129), SITE(75422), t115877, uint32_t(3)); }); });
Value d_56969 = ({ const Value t115879[] = {y_56967, Value((num(w_56965) - 14.0)), add(y_56967, Value(15.0)), Value((num(w_56965) - 11.0)), Value(6.0)}; call(G.pan_447, undefined, t115879, uint32_t(5)); });
(void)({ const Value t115880 = P15_56964; ({ const Value t115881[] = {d_56969, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t115880, NM(116), SITE(75423), t115881, uint32_t(2)); }); });
(void)({ const Value t115882 = P15_56964; ({ const Value t115883[] = {d_56969, Value(0.6), TX(70), Value(0.8)}; invoke(t115882, NM(117), SITE(75424), t115883, uint32_t(4)); }); });
(void)({ const Value t115884[] = {P15_56964, TX(117), ({ const Value t115885[] = {Value((num(w_56965) - 52.0)), add(y_56967, Value(3.4)), Value((num(w_56965) - 18.0)), add(y_56967, Value(11.6)), Value(3.0)}; call(G.bx3_445, undefined, t115885, uint32_t(5)); })}; call(G.strip_564, undefined, t115884, uint32_t(3)); });
(void)({ const Value t115886[] = {P15_56964, TX(143), ({ const Value t115887[] = {Value((num(w_56965) - 66.0)), add(y_56967, Value(3.4)), Value((num(w_56965) - 57.0)), add(y_56967, Value(11.6)), Value(2.0)}; call(G.bx3_445, undefined, t115887, uint32_t(5)); })}; call(G.strip_564, undefined, t115886, uint32_t(3)); });
(void)({ const Value t115888[] = {P15_56964, foot8_56968, add(foot8_56968, Value(24.0)), TX(129), Value((num(w_56965) - 2.0)), Value((num(w_56965) - 8.0))}; call(G.bump_7235, undefined, t115888, uint32_t(6)); });
return undefined;
}
// function 16036
Value w8428(const Call& c) { (void)c;   const Value P15_57047 = c.fn->held_()[0];   
return f132(P15_57047, 138.0, 150.0, 80.0);
}
// back 16141
Value w8441(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57063 = c[0]; 
Value d_57064 = ({ const Value t116367[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx3_445, undefined, t116367, uint32_t(5)); });
(void)({ const Value t116368 = P15_57063; ({ const Value t116369[] = {d_57064, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t116368, NM(116), SITE(75564), t116369, uint32_t(2)); }); });
(void)({ const Value t116370 = P15_57063; ({ const Value t116371[] = {d_57064, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116370, NM(127), SITE(75565), t116371, uint32_t(4)); }); });
{ double x_57065 = 12.0;
for (; (x_57065 < 120.0); (void)(x_57065 = (x_57065 + 18.0))) {
(void)({ const Value t116373 = P15_57063; ({ const Value t116374[] = {glue({TX(89), Value(x_57065), TX(7248), Value(x_57065), TX(7249)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t116373, NM(128), SITE(75566), t116374, uint32_t(4)); }); });
} }
for (Walk t116375(listed({Value(186.0), Value(250.0)})); t116375.next();) { Value y_57066 = t116375.now();
(void)({ const Value t116376 = P15_57063; ({ const Value t116377[] = {({ const Value t116378[] = {Value((-120.0)), y_57066, Value(120.0), add(y_57066, Value(9.0))}; call(G.bx3_445, undefined, t116378, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t116376, NM(116), SITE(75567), t116377, uint32_t(2)); }); });
}
(void)({ const Value t116379 = P15_57063; ({ const Value t116380[] = {d_57064, Value(0.9), TX(70), Value(0.8)}; invoke(t116379, NM(117), SITE(75568), t116380, uint32_t(4)); }); });
(void)({ const Value t116381 = P15_57063; ({ const Value t116382[] = {({ const Value t116383[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx3_445, undefined, t116383, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t116381, NM(116), SITE(75569), t116382, uint32_t(2)); }); });
(void)({ const Value t116384 = P15_57063; ({ const Value t116385[] = {({ const Value t116386[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov3_446, undefined, t116386, uint32_t(4)); }), TX(129)}; invoke(t116384, NM(116), SITE(75570), t116385, uint32_t(2)); }); });
(void)({ const Value t116387 = P15_57063; ({ const Value t116388[] = {({ const Value t116389[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx3_445, undefined, t116389, uint32_t(4)); }), TX(70)}; invoke(t116387, NM(116), SITE(75571), t116388, uint32_t(2)); }); });
(void)({ const Value t116390[] = {P15_57063, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_569, undefined, t116390, uint32_t(5)); });
(void)({ const Value t116391[] = {P15_57063, Value(120.0), Value(92.0)}; call(G.moontail_567, undefined, t116391, uint32_t(3)); });
return undefined;
}
// closed 19986
Value w8584(const Call& c) { Globals& G = *now_; (void)c;     Value k_57822 = c[0]; Value q2_57823 = c[1]; 
Value S44_57824 = element(G.CLOSED_652, k_57822);
if (({ Value t121238 = S44_57824; equal(t121238, ({ 0.0; undefined; })); })) {
{
double x_57825 = (num(({ Value t121240; t121240 = ({ const Value t121241 = get(q2_57823, NM(801), SITE(77365)); if (t121241.none()) goto L121239; element(t121241, 0.0); }); L121239: t121240; })) * 100.0); double y_57826 = (num(({ Value t121243; t121243 = ({ const Value t121244 = get(q2_57823, NM(801), SITE(77366)); if (t121244.none()) goto L121242; element(t121244, 1.0); }); L121242: t121243; })) * 100.0);
(void)(S44_57824 = ({ Value t121249 = G.CLOSED_652; ({ const Value t121248 = (truthy(({ const Value t121247 = get(q2_57823, NM(801), SITE(77369)); !truthy(t121247) ? t121247 : Value(!truthy(({ const Value t121245 = G.NONE_653; ({ const Value t121246[] = {k_57822}; invoke(t121245, NM(84), SITE(77370), t121246, uint32_t(1)); }); }))); })) ? listed({Value((x_57825 + 13.5)), Value((y_57826 - 58.5)), Value(14.0), Value((x_57825 + 53.0)), Value((y_57826 - 24.0)), Value((less(get(q2_57823, NM(227), SITE(77367)), Value(2.4), 1) ? 52.0 : 35.0)), Value(((num(get(q2_57823, NM(227), SITE(77368))) * 100.0) - 7.0))}) : null); put(t121249, k_57822, t121248); t121248; }); }));
}
}
return S44_57824;
}
// function 29374
Value w8895(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_59063 = c.fn->held_()[0];  const Value t128488 = listOf(c[0]); Value c2_59065 = element(t128488, 0.0); Value x_59066 = element(t128488, 1.0); Value i_59067 = c[1]; 
(void)({ const Value t128489 = P15_59063; ({ const Value t128490[] = {glue({TX(89), x_59066, TX(9395)}), Value(0.5), TX(129), Value(0.7)}; invoke(t128489, NM(117), SITE(80054), t128490, uint32_t(4)); }); });
(void)({ const Value t128491 = P15_59063; ({ const Value t128492[] = {({ const Value t128493[] = {x_59066, Value(((-22.2) - (Jmod(num(i_59067), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box5_806, undefined, t128493, uint32_t(5)); }), c2_59065}; invoke(t128491, NM(116), SITE(80055), t128492, uint32_t(2)); }); });
return undefined;
}
// dim2 35062
Value w9128(const Call& c) { (void)c;     Value P15_60569 = c[0]; Value d_60570 = c[1]; Value w_60571 = c[2]; Value a2_60572 = c[3]; 
if (!truthy(get(get(P15_60569, NM(171), SITE(83853)), NM(655), SITE(83854)))) {
(void)({ const Value t138574 = P15_60569; ({ const Value t138575[] = {d_60570, w_60571, TX(70), a2_60572}; invoke(t138574, NM(128), SITE(83855), t138575, uint32_t(4)); }); });
}
return undefined;
}
// draw 35359
Value w9172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60815 = c[0]; Value L5_60816 = c[1]; Value X_60817 = c[2]; 
const Value t139128 = listOf(({ const Value t139127[] = {P15_60815, L5_60816, X_60817, made(SHAPE(1477), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap_926, undefined, t139127, uint32_t(4)); })); Value x_60818 = element(t139128, 0.0); Value y_60819 = element(t139128, 1.0);
(void)({ const Value t139129[] = {P15_60815, ({ const Value t139130[] = {Value((num(x_60818) * 0.72)), Value(0.0), Value((num(x_60818) * 0.34)), Value((num(y_60819) - 5.0)), Value(6.0)}; call(G.between_937, undefined, t139130, uint32_t(5)); }), Value(0.0), y_60819, Value(0.12)}; call(G.raise_929, undefined, t139129, uint32_t(5)); });
(void)({ const Value t139131[] = {P15_60815, ({ const Value t139132[] = {Value((num(x_60818) * 0.72)), Value(0.0), Value((num(x_60818) * 0.34)), Value((num(y_60819) - 5.0)), Value(6.0)}; call(G.two3_935, undefined, t139132, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_928, undefined, t139131, uint32_t(4)); });
return undefined;
}
// q2 35445
Value f9186(Value d_60886, Value c2_60887, Value a2_60888, Value P15_60874) { 
return ({ const Value t139309 = P15_60874; ({ const Value t139310[] = {d_60886, c2_60887, a2_60888}; invoke(t139309, NM(129), SITE(83990), t139310, uint32_t(3)); }); });
}
// door 36931
Value w9328(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61476 = c[0]; 
(void)({ const Value t141358 = D11_61476; ({ const Value t141359[] = {TX(11527), Value(0.9), TX(116), Value(0.95)}; invoke(t141358, NM(117), SITE(84923), t141359, uint32_t(4)); }); });
(void)({ const Value t141360 = D11_61476; ({ const Value t141361[] = {TX(11528), Value(0.3), TX(70), Value(0.7)}; invoke(t141360, NM(117), SITE(84924), t141361, uint32_t(4)); }); });
(void)({ const Value t141362 = D11_61476; ({ const Value t141363[] = {TX(11529), Value(0.8), TX(116), Value(0.9)}; invoke(t141362, NM(117), SITE(84925), t141363, uint32_t(4)); }); });
(void)({ const Value t141364 = D11_61476; ({ const Value t141365[] = {TX(11530), Value(0.3), TX(70), Value(0.7)}; invoke(t141364, NM(117), SITE(84926), t141365, uint32_t(4)); }); });
(void)({ const Value t141366 = D11_61476; ({ const Value t141367[] = {({ const Value t141368 = D11_61476; ({ const Value t141369[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t141368, NM(15), SITE(84927), t141369, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t141366, NM(116), SITE(84928), t141367, uint32_t(4)); }); });
(void)({ const Value t141370 = D11_61476; ({ const Value t141371[] = {TX(11531), Value(1.4), TX(116), Value(1.0), Value(3.0)}; invoke(t141370, NM(117), SITE(84929), t141371, uint32_t(5)); }); });
(void)({ const Value t141372 = D11_61476; ({ const Value t141373[] = {TX(11532), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t141372, NM(117), SITE(84930), t141373, uint32_t(5)); }); });
(void)({ const Value t141374[] = {D11_61476, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(116)}; call(G.crank4_966, undefined, t141374, uint32_t(6)); });
(void)({ const Value t141375 = D11_61476; ({ const Value t141376[] = {TX(11533), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t141375, NM(116), SITE(84931), t141376, uint32_t(4)); }); });
(void)({ const Value t141377 = D11_61476; ({ const Value t141378[] = {TX(11534), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t141377, NM(117), SITE(84932), t141378, uint32_t(5)); }); });
return undefined;
}
// door 37243
Value w9344(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61530 = c[0]; 
(void)({ const Value t141738 = D11_61530; ({ const Value t141739[] = {TX(11476), Value(0.5), TX(70), Value(0.7)}; invoke(t141738, NM(117), SITE(85104), t141739, uint32_t(4)); }); });
Value I2_61531 = TX(11584);
(void)({ const Value t141740 = D11_61530; ({ const Value t141741[] = {I2_61531, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t141740, NM(116), SITE(85105), t141741, uint32_t(2)); }); });
{ double h4_61532 = 12.0;
for (; (h4_61532 < 27.0); (void)(h4_61532 = (h4_61532 + 2.0))) {
(void)({ const Value t141743 = D11_61530; ({ const Value t141744[] = {listed({listed({Value(7.0), Value(h4_61532)}), listed({Value(60.0), Value(h4_61532)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t141743, NM(117), SITE(85106), t141744, uint32_t(4)); }); });
} }
(void)({ const Value t141745 = D11_61530; ({ const Value t141746[] = {I2_61531, Value(0.4), TX(70), Value(0.7)}; invoke(t141745, NM(48), SITE(85107), t141746, uint32_t(4)); }); });
(void)({ const Value t141747 = D11_61530; ({ const Value t141748[] = {({ const Value t141749 = D11_61530; ({ const Value t141750[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t141749, NM(476), SITE(85108), t141750, uint32_t(5)); }); }), TX(70)}; invoke(t141747, NM(116), SITE(85109), t141748, uint32_t(2)); }); });
(void)({ const Value t141751 = D11_61530; ({ const Value t141752[] = {({ const Value t141753 = D11_61530; ({ const Value t141754[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t141753, NM(476), SITE(85110), t141754, uint32_t(5)); }); }), TX(152), Value(0.8), Value(1.0)}; invoke(t141751, NM(116), SITE(85111), t141752, uint32_t(4)); }); });
(void)({ const Value t141755[] = {D11_61530, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_969, undefined, t141755, uint32_t(5)); });
(void)({ const Value t141756 = D11_61530; ({ const Value t141757[] = {TX(11585), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t141756, NM(116), SITE(85112), t141757, uint32_t(4)); }); });
(void)({ const Value t141758 = D11_61530; ({ const Value t141759[] = {TX(11586), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t141758, NM(116), SITE(85113), t141759, uint32_t(2)); }); });
(void)({ const Value t141760 = D11_61530; ({ const Value t141761[] = {TX(11586), Value(0.4), TX(70), Value(0.8)}; invoke(t141760, NM(48), SITE(85114), t141761, uint32_t(4)); }); });
(void)({ const Value t141762[] = {D11_61530, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_968, undefined, t141762, uint32_t(4)); });
return undefined;
}
// edge7 37492
Value w9353(const Call& c) { (void)c;     const Value t141918 = c[0]; needObject(t141918); const Value t141919 = listOf(get(t141918, NM(191), SITE(85203))); Value a2_61588 = element(t141919, 0.0); Value b_61589 = element(t141919, 1.0); const Value t141920 = listOf(get(t141918, NM(13), SITE(85204))); Value c2_61590 = element(t141920, 0.0); Value d_61591 = element(t141920, 1.0); Value y_61592 = c[1]; 
return add(a2_61588, Value(({ double t141922 = ({ double t141921 = (num(c2_61590) - num(a2_61588)); (t141921 * (num(y_61592) - num(b_61589))); }); (t141922 / (num(d_61591) - num(b_61589))); })));
}
// function 37494
Value w9354(const Call& c) { (void)c;   const double s2_61578 = num(c.fn->held_()[0]); const Value edge7_61581 = c.fn->held_()[1]; const Value n3_61579 = c.fn->held_()[2];  Value y_61593 = c[0]; 
return Value((s2_61578 * num(({ const Value t141923[] = {n3_61579, y_61593}; call(edge7_61581, undefined, t141923, uint32_t(2)); }))));
}
// pickOf 37645
Value w9388(const Call& c) { Globals& G = *now_; (void)c;     Value l_61684 = c[0]; Value i_61685 = c[1]; 
Value n3_61686 = lengthOf(l_61684, SITE(85284));
Value k_61687 = Value(1.0);
for (Walk t142066(G.STEPS_999); t142066.next();) { Value s2_61688 = t142066.now();
if (truthy(({ const double t142067 = Jmod(num(n3_61686), num(s2_61688)); truthy(t142067) ? Value(t142067) : Value(equal(s2_61688, Value(1.0))); }))) {
{
(void)(k_61687 = s2_61688);
break;
}
}
}
return element(l_61684, Jmod(num(add(Value(Jmod((num(i_61685) * num(k_61687)), num(n3_61686))), n3_61686)), num(n3_61686)));
}
// pt 38840
Value f9500(Value X_62180, double z_62181, double h4_62182, Value on14_62183, Value c2_62143, Value PX_62148, Value PY_62149, Value high4_62155) { 
return ({ const Value t142872 = c2_62143; const Value t142873 = element(t142872, (truthy(on14_62183) ? TX(257) : TX(258))); ({ const Value t142874[] = {({ const Value t142875[] = {X_62180, Value(z_62181)}; call(PX_62148, undefined, t142875, uint32_t(2)); }), ({ const Value t142876[] = {add(({ const Value t142877[] = {X_62180}; call(high4_62155, undefined, t142877, uint32_t(1)); }), Value(h4_62182)), Value(z_62181)}; call(PY_62149, undefined, t142876, uint32_t(2)); })}; call(t142873, t142872, t142874, uint32_t(2)); }); });
}
// winter 40222
Value w9578(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62497 = c[0]; 
return ({ const Value t143365[] = {Value(std::cos(({ double t143366 = ((num(doy_62497) - 28.0) / 365.0); (t143366 * G.TAU10_1178); }))), Value(0.72), Value(0.93)}; call(G.ease_267, undefined, t143365, uint32_t(3)); });
}
// matAt 41374
Value w9667(const Call& c) { (void)c;     Value K2_63044 = c[0]; Value z_63045 = c[1]; 
const Value t144773 = K2_63044; needObject(t144773); Value css12_63046 = get(t144773, NM(555), SITE(87201)); Value mixc18_63047 = get(t144773, NM(556), SITE(87202)); Value L5_63048 = get(t144773, NM(207), SITE(87203)); double dark5_63049 = (0.5 * (1.0 - num(get(L5_63048, NM(576), SITE(87204))))); Value mat5_63050 = Value(function(w9668, "mat5", 1, {css12_63046, mixc18_63047, K2_63044, z_63045, L5_63048, Value(dark5_63049)}, 2));
(void)({ const Value t144774 = Value(function(w9669, "", 1, {K2_63044, mat5_63050, css12_63046, mixc18_63047, z_63045, L5_63048, Value(dark5_63049)}, 2)); set(mat5_63050, NM(575), t144774, SITE(87205)); t144774; });
return mat5_63050;
}
// mat5 41375
Value f9668(Value q2_63051, Value a2_63052, Value css12_63046, Value mixc18_63047, Value K2_63044, Value z_63045, Value L5_63048, double dark5_63049) { if (missing(a2_63052)) a2_63052 = Value(1.0); 
return ({ const Value t144775[] = {({ const Value t144776[] = {({ const Value t144777 = K2_63044; ({ const Value t144778[] = {z_63045, ({ const Value t144779 = L5_63048; ({ const Value t144780[] = {q2_63051}; invoke(t144779, NM(193), SITE(87206), t144780, uint32_t(1)); }); })}; invoke(t144777, NM(372), SITE(87207), t144778, uint32_t(2)); }); }), get(L5_63048, NM(104), SITE(87208)), Value(dark5_63049)}; call(mixc18_63047, undefined, t144776, uint32_t(3)); }), a2_63052}; call(css12_63046, undefined, t144775, uint32_t(2)); });
}
Value w9668(const Call& c) { (void)c; const Value css12_63046 = c.fn->held_()[0]; const Value mixc18_63047 = c.fn->held_()[1]; const Value K2_63044 = c.fn->held_()[2]; const Value z_63045 = c.fn->held_()[3]; const Value L5_63048 = c.fn->held_()[4]; const double dark5_63049 = num(c.fn->held_()[5]); return Value(f9668(c[0], c[1], css12_63046, mixc18_63047, K2_63044, z_63045, L5_63048, dark5_63049)); }
// h4 41616
Value f9684(double q3_63130, Value T6_63120, Box* e_63125) { Globals& G = *now_; 
return ({ const Value t144989[] = {get(T6_63120, NM(127), SITE(87342)), e_63125->v, Value((q3_63130 + 80.0))}; call(G.hash_268, undefined, t144989, uint32_t(3)); });
}
// function 42164
Value w9767(const Call& c) { (void)c;      
return Value(4.97);
}
// function 42924
Value w9846(const Call& c) { (void)c;     Value p_63853 = c[0]; Value q2_63854 = c[1]; 
return Value(({ Value t146872 = element(q2_63854, 1.0); (num(t146872) - num(element(p_63853, 1.0))); }));
}
// paddle 45383
Value w10005(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65073 = c[0]; Value i_65074 = c[1]; Value T6_65075 = c[2]; 
Value A3_65076 = ({ const Value t150596[] = {K2_65073, i_65074, T6_65075, Value(4.0), Value(520.0)}; call(G.afloat_1375, undefined, t150596, uint32_t(5)); });
if (!truthy(A3_65076)) {
return undefined;
}
Value P15_65077 = ({ Value t150597 = get(A3_65076, NM(790), SITE(91122)); f477(K2_65073, t150597, made(SHAPE(272), {get(A3_65076, NM(370), SITE(91123))})); });
(void)({ const Value t150598[] = {K2_65073, P15_65077, Value((-31.0)), Value(34.0)}; call(G.wake2_1374, undefined, t150598, uint32_t(4)); });
(void)({ const Value t150599 = P15_65077; ({ const Value t150600[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t150599, NM(562), SITE(91124), t150600, uint32_t(2)); }); });
(void)({ const Value t150601 = P15_65077; ({ const Value t150602[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_65076, NM(302), SITE(91125))))))}; invoke(t150601, NM(210), SITE(91126), t150602, uint32_t(3)); }); });
(void)({ const Value t150603 = P15_65077; ({ const Value t150604[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t150603, NM(476), SITE(91127), t150604, uint32_t(5)); }); });
(void)({ const Value t150605 = P15_65077; ({ const Value t150606[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_65074, NM(492), SITE(91128)), made(SHAPE(513), {Value(1.0)})}; invoke(t150605, NM(569), SITE(91129), t150606, uint32_t(10)); }); });
(void)({ const Value t150607 = P15_65077; ({ const Value t150608[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t150607, NM(476), SITE(91130), t150608, uint32_t(5)); }); });
(void)({ const Value t150609 = P15_65077; ({ const Value t150610[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P15_65077, NM(190), SITE(91131)), Value(0.8)}; invoke(t150609, NM(210), SITE(91132), t150610, uint32_t(3)); }); });
(void)({ const Value t150611 = P15_65077; ({ const Value t150612[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t150611, NM(562), SITE(91133), t150612, uint32_t(2)); }); });
(void)({ const Value t150613 = P15_65077; ({ const Value t150614[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t150613, NM(562), SITE(91134), t150614, uint32_t(2)); }); });
Value l_65078 = Value(array());
{ double e_65079 = 0.0;
for (; (e_65079 < 7.0); (e_65079 = (e_65079 + 1.0))) {
{
double u_65080 = ((e_65079 / 6.0) * M_PI);
(void)({ const Value t150616 = l_65078; ({ const Value t150617[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_65080) * 4.2))), Value((1.2 + (std::sin(u_65080) * 3.6)))})})}; invoke(t150616, NM(2), SITE(91135), t150617, uint32_t(1)); }); });
}
} }
(void)({ const Value t150618 = P15_65077; ({ const Value t150619[] = {l_65078, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t150618, NM(210), SITE(91136), t150619, uint32_t(3)); }); });
(void)({ const Value t150620 = P15_65077; ({ const Value t150621[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t150620, NM(476), SITE(91137), t150621, uint32_t(5)); }); });
(void)({ const Value t150622 = P15_65077; ({ const Value t150623[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t150622, NM(476), SITE(91138), t150623, uint32_t(5)); }); });
(void)({ const Value t150624 = P15_65077; ({ const Value t150625[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t150624, NM(476), SITE(91139), t150625, uint32_t(6)); }); });
(void)({ const Value t150626 = P15_65077; ({ const Value t150627[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t150626, NM(573), SITE(91140), t150627, uint32_t(8)); }); });
{ double e_65081 = 0.0;
for (; (e_65081 < 13.0); (e_65081 = (e_65081 + 1.0))) {
if (((less(({ const Value t150629 = T6_65075; ({ const Value t150630[] = {Value(5.0), Value(e_65081)}; invoke(t150629, NM(61), SITE(91141), t150630, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K2_65073, NM(501), SITE(91142)), NM(489), SITE(91143)), Value(0.1), 0)) && less(get(get(K2_65073, NM(207), SITE(91144)), NM(630), SITE(91145)), Value((-3.0)), 1))) {
(void)({ const Value t150631 = P15_65077; ({ const Value t150632[] = {Value(((-23.0) + (e_65081 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t150633 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t150633, Jmod(e_65081, 4.0)); }), Value(false)}; invoke(t150631, NM(476), SITE(91146), t150632, uint32_t(6)); }); });
}
} }
(void)({ const Value t150634 = P15_65077; ({ const Value t150635[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P15_65077, NM(190), SITE(91147)), Value(0.8)}; invoke(t150634, NM(210), SITE(91148), t150635, uint32_t(3)); }); });
(void)({ const Value t150636[] = {K2_65073, P15_65077, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror3_1168, undefined, t150636, uint32_t(5)); });
return undefined;
}
// boathouses 45450
Value w10008(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65108 = c[0]; Value i_65109 = c[1]; Value T6_65110 = c[2]; 
Value R6_65111 = ({ const Value t150730[] = {K2_65108}; call(G.river2_1370, undefined, t150730, uint32_t(1)); });
if (!truthy(R6_65111)) {
return undefined;
}
double n3_65112 = (5.0 + double(i32((num(({ const Value t150731 = T6_65110; ({ const Value t150732[] = {Value(1.0)}; invoke(t150731, NM(61), SITE(91209), t150732, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_65113 = ({ const Value t150733 = K2_65108; ({ const Value t150734[] = {get(R6_65111, NM(702), SITE(91210)), get(i_65109, NM(493), SITE(91211))}; invoke(t150733, NM(593), SITE(91212), t150734, uint32_t(2)); }); });
{ double e_65115 = 0.0;
for (; (e_65115 < n3_65112); (e_65115 = (e_65115 + 1.0))) {
{
Value P16_65116 = ({ Value t150737 = ({ Obj* t150736 = object(2); copyInto(t150736, T6_65110); t150736->put(NM(8), y_65113); Value{t150736}; }); f477(K2_65108, t150737, made(SHAPE(1083), {Value(((e_65115 - (n3_65112 / 2.0)) * 7.6))})); }); Value s2_65117 = ({ Value t150738 = get(i_65109, NM(492), SITE(91213)); add(t150738, Value(e_65115)); }); Value q2_65118 = ({ Value t150740 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t150740, double(i32((num(({ const Value t150739[] = {s2_65117, Value(1.0)}; call(G.hash_268, undefined, t150739, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_65119 = less(({ const Value t150741[] = {s2_65117, Value(2.0)}; call(G.hash_268, undefined, t150741, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t150742 = P16_65116; ({ const Value t150743[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P16_65116, NM(190), SITE(91214)), Value(1.0)}; invoke(t150742, NM(210), SITE(91215), t150743, uint32_t(3)); }); });
(void)({ const Value t150744 = P16_65116; ({ const Value t150745[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_65118, (reed3_65119 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t150744, NM(568), SITE(91216), t150745, uint32_t(8)); }); });
(void)({ const Value t150746 = P16_65116; ({ const Value t150747[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t150746, NM(476), SITE(91217), t150747, uint32_t(5)); }); });
(void)({ const Value t150748 = P16_65116; ({ const Value t150749[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t150748, NM(476), SITE(91218), t150749, uint32_t(6)); }); });
if (less(({ const Value t150750[] = {s2_65117, Value(3.0)}; call(G.hash_268, undefined, t150750, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t150751 = P16_65116; ({ const Value t150752[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM4_1157, Value(0.7), ({ const Value t150753[] = {s2_65117, Value(4.0)}; call(G.hash_268, undefined, t150753, uint32_t(2)); })}; invoke(t150751, NM(133), SITE(91219), t150752, uint32_t(6)); }); });
}
}
} }
Value P15_65114 = f477(K2_65108, ({ Obj* t150754 = object(2); copyInto(t150754, T6_65110); t150754->put(NM(8), y_65113); Value{t150754}; }), undefined);
(void)({ const Value t150755 = P15_65114; ({ const Value t150756[] = {Value((((-n3_65112) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t150755, NM(476), SITE(91220), t150756, uint32_t(5)); }); });
(void)({ const Value t150757 = P15_65114; ({ const Value t150758[] = {({ const Value t150759 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t150760[] = {Value(function(w10009, "", 1, {Value(n3_65112)}, 2))}; invoke(t150759, NM(16), SITE(91221), t150760, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t150757, NM(210), SITE(91222), t150758, uint32_t(3)); }); });
(void)({ const Value t150761[] = {K2_65108, P15_65114, Value(((-n3_65112) * 3.8)), Value((n3_65112 * 3.8)), Value(2.0)}; call(G.mirror3_1168, undefined, t150761, uint32_t(5)); });
return undefined;
}
// lignite 45947
Value w10052(const Call& c) { Globals& G = *now_; (void)c;     Value X_65416 = c[0]; Value z_65417 = c[1]; Value base11_65418 = c[2]; Value k_65419 = c[3]; Value sd_65420 = c[4]; 
Value P15_65421 = ({ const Value t151685[] = {sd_65420, X_65416}; call(G.pit_1387, undefined, t151685, uint32_t(2)); }); Value R6_65422 = ({ const Value t151686[] = {sd_65420, add(Value(1430.0), k_65419), Value((num(X_65416) / ((num(z_65417) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151686, uint32_t(3)); }); Value q2_65423 = ({ const Value t151687[] = {sd_65420, add(Value(1440.0), k_65419), Value((num(X_65416) / ((num(z_65417) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t151687, uint32_t(3)); }); Value flat12_65424 = ({ Value t151689 = ({ Value t151688 = add(base11_65418, Value((5.0 * num(R6_65422)))); add(t151688, Value((1.6 * num(q2_65423)))); }); add(t151689, Value((less(z_65417, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_65417, Value(62.0), 0)) {
return Value(({ double t151690 = (num(base11_65418) - (2.0 * num(P15_65421))); (t151690 + (0.5 * num(q2_65423))); }));
}
if (less(z_65417, Value(80.0), 0)) {
return Value(({ double t151691 = (num(base11_65418) - (6.0 * num(P15_65421))); (t151691 + (0.5 * num(q2_65423))); }));
}
double d_65425 = (less(z_65417, Value(100.0), 0) ? (-9.0) : (less(z_65417, Value(160.0), 0) ? (-14.0) : (less(z_65417, Value(300.0), 0) ? (-26.0) : (less(z_65417, Value(500.0), 0) ? (-50.0) : (less(z_65417, Value(1000.0), 0) ? (-98.0) : (less(z_65417, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R6_65422))) : (14.0 + (20.0 * num(R6_65422)))))))));
return ({ const Value t151692[] = {flat12_65424, ({ Value t151693 = add(base11_65418, Value(d_65425)); add(t151693, Value((1.4 * num(q2_65423)))); }), P15_65421}; call(G.mix3_265, undefined, t151692, uint32_t(3)); });
}
// function 46573
Value w10103(const Call& c) { Globals& G = *now_; (void)c;     Value __65741 = c[0]; Value e_65742 = c[1]; 
return ({ Value t152322 = G.TRADES_1417; element(t152322, Jmod((num(e_65742) * 7.0), 15.0)); });
}
// coaltub 47351
Value w10165(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65938 = c[0]; Value q2_65939 = c[1]; Value T6_65940 = c[2]; 
Value P15_65941 = f477(K2_65938, T6_65940, undefined);
(void)({ const Value t152720 = T6_65940; ({ const Value t152721[] = {get(T6_65940, NM(7), SITE(92426)), get(T6_65940, NM(8), SITE(92427)), Value(1.4)}; invoke(t152720, NM(239), SITE(92428), t152721, uint32_t(3)); }); });
(void)({ const Value t152722 = P15_65941; ({ const Value t152723[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t152722, NM(476), SITE(92429), t152723, uint32_t(5)); }); });
(void)({ const Value t152724 = P15_65941; ({ const Value t152725[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t152724, NM(562), SITE(92430), t152725, uint32_t(2)); }); });
for (Walk t152726(listed({Value((-0.7)), Value(0.7)})); t152726.next();) { Value a2_65942 = t152726.now();
(void)({ const Value t152727 = P15_65941; ({ const Value t152728[] = {a2_65942, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t152727, NM(349), SITE(92431), t152728, uint32_t(4)); }); });
}
if (less(get(K2_65938, NM(294), SITE(92432)), Value(0.4), 0)) {
(void)({ const Value t152729[] = {P15_65941, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_1450, undefined, t152729, uint32_t(7)); });
}
(void)({ const Value t152730 = P15_65941; ({ const Value t152731[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t152730, NM(210), SITE(92433), t152731, uint32_t(3)); }); });
return undefined;
}
// adcolumn 47695
Value w10193(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66133 = c[0]; Value q2_66134 = c[1]; Value T6_66135 = c[2]; 
Value P15_66136 = f477(K2_66133, T6_66135, undefined);
(void)({ const Value t153254 = T6_66135; ({ const Value t153255[] = {get(T6_66135, NM(7), SITE(92756)), get(T6_66135, NM(8), SITE(92757)), Value(1.0)}; invoke(t153254, NM(239), SITE(92758), t153255, uint32_t(3)); }); });
(void)({ const Value t153256 = P15_66136; ({ const Value t153257[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t153256, NM(570), SITE(92759), t153257, uint32_t(5)); }); });
{ double e_66137 = 0.0;
for (; (e_66137 < 5.0); (e_66137 = (e_66137 + 1.0))) {
(void)({ const Value t153259 = P15_66136; ({ const Value t153260[] = {Value(((-0.62) + (Jmod(e_66137, 2.0) * 0.6))), Value((0.35 + (double(i32(e_66137) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t153262 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t153262, Jmod(double(i32(num(({ double t153261 = e_66137; add(Value(t153261), get(q2_66134, NM(495), SITE(92760))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t153259, NM(476), SITE(92761), t153260, uint32_t(6)); }); });
} }
(void)({ const Value t153263 = P15_66136; ({ const Value t153264[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t153263, NM(562), SITE(92762), t153264, uint32_t(2)); }); });
if (truthy(({ const Value t153265[] = {K2_66133}; call(G.out_1443, undefined, t153265, uint32_t(1)); }))) {
(void)({ const Value t153266 = K2_66133; ({ const Value t153267[] = {({ Obj* t153268 = object(2); copyInto(t153268, q2_66134); t153268->put(NM(103), add(get(q2_66134, NM(103), SITE(92763)), Value(3.0))); Value{t153268}; }), Value(26.0), Value(1.2), ({ const Value t153269 = K2_66133; ({ const Value t153270[] = {get(q2_66134, NM(495), SITE(92764))}; invoke(t153269, NM(631), SITE(92765), t153270, uint32_t(1)); }); }), TX(966), null}; invoke(t153266, NM(1598), SITE(92766), t153267, uint32_t(6)); }); });
}
return undefined;
}
// pinkpipes 47704
Value w10194(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66138 = c[0]; Value q2_66139 = c[1]; Value T6_66140 = c[2]; 
Value P15_66141 = f477(K2_66138, T6_66140, undefined); Value l_66142 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t153271 = P15_66141; ({ const Value t153272[] = {listed({l_66142}), get(T6_66140, NM(190), SITE(92767)), Value(Jmax(3.4, (0.5 * num(get(T6_66140, NM(302), SITE(92768))))))}; invoke(t153271, NM(210), SITE(92769), t153272, uint32_t(3)); }); });
(void)({ const Value t153273 = P15_66141; ({ const Value t153274[] = {listed({l_66142}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T6_66140, NM(302), SITE(92770))))))}; invoke(t153273, NM(210), SITE(92771), t153274, uint32_t(3)); }); });
for (Walk t153275(({ const Value t153277 = l_66142; ({ const Value t153278[] = {Value(1.0), Value((-1.0))}; invoke(t153277, NM(74), SITE(92772), t153278, uint32_t(2)); }); })); t153275.next();) { const Value t153276 = listOf(t153275.now()); Value a2_66143 = element(t153276, 0.0); Value b_66144 = element(t153276, 1.0);
(void)({ const Value t153279 = P15_66141; ({ const Value t153280[] = {a2_66143, b_66144, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t153279, NM(349), SITE(92773), t153280, uint32_t(4)); }); });
}
(void)({ const Value t153281 = P15_66141; ({ const Value t153282[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t153281, NM(476), SITE(92774), t153282, uint32_t(5)); }); });
(void)({ const Value t153283 = P15_66141; ({ const Value t153284[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t153283, NM(476), SITE(92775), t153284, uint32_t(5)); }); });
{ double e_66145 = 0.0;
for (; (e_66145 < 4.0); (e_66145 = (e_66145 + 1.0))) {
{
(void)({ const Value t153286 = P15_66141; ({ const Value t153287[] = {Value(((-4.0) + (e_66145 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_66145) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t153286, NM(476), SITE(92776), t153287, uint32_t(6)); }); });
(void)({ const Value t153288 = P15_66141; ({ const Value t153289[] = {listed({listed({listed({Value(((-3.9) + (e_66145 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_66145 * 1.5))), Value(0.7)})})}), get(P15_66141, NM(190), SITE(92777)), Value(0.9)}; invoke(t153288, NM(210), SITE(92778), t153289, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t153290[] = {K2_66138}; call(G.out_1443, undefined, t153290, uint32_t(1)); }))) {
(void)({ const Value t153291 = K2_66138; ({ const Value t153292[] = {Value((num(get(q2_66139, NM(103), SITE(92779))) - 0.6)), get(q2_66139, NM(493), SITE(92780)), made(SHAPE(1546), {TX(11767), TX(11767), Value(4.0), TX(11771), TX(1076), Value(1.0)})}; invoke(t153291, NM(505), SITE(92781), t153292, uint32_t(3)); }); });
}
return undefined;
}
// lookout 47795
Value w10202(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66192 = c[0]; Value q2_66193 = c[1]; Value T6_66194 = c[2]; 
Value P15_66195 = f477(K2_66192, T6_66194, undefined);
(void)({ const Value t153420 = P15_66195; ({ const Value t153421[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t153420, NM(210), SITE(92880), t153421, uint32_t(3)); }); });
(void)({ const Value t153422 = P15_66195; ({ const Value t153423[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t153422, NM(476), SITE(92881), t153423, uint32_t(5)); }); });
(void)({ const Value t153424 = P15_66195; ({ const Value t153425[] = {({ Arr* t153426 = array(2); t153426->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t153426, ({ const Value t153427 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t153428[] = {Value(function(w10203, "", 1, {}, 2))}; invoke(t153427, NM(16), SITE(92882), t153428, uint32_t(1)); }); })); Value{t153426}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t153424, NM(210), SITE(92883), t153425, uint32_t(3)); }); });
(void)({ const Value t153429 = P15_66195; ({ const Value t153430[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t153429, NM(210), SITE(92884), t153430, uint32_t(3)); }); });
if (truthy(({ const Value t153431[] = {K2_66192}; call(G.out_1443, undefined, t153431, uint32_t(1)); }))) {
{ double e_66197 = 0.0;
for (; (e_66197 < 3.0); (e_66197 = (e_66197 + 1.0))) {
{
const Value t153436 = listOf(({ const Value t153433 = T6_66194; ({ const Value t153434[] = {Value(({ double t153435 = (num(get(q2_66193, NM(103), SITE(92885))) - 2.0); (t153435 + (e_66197 * 1.7)); }))}; invoke(t153433, NM(81), SITE(92886), t153434, uint32_t(1)); }); })); Value x_66198 = element(t153436, 0.0); Value y_66199 = element(t153436, 1.0);
(void)({ const Value t153437 = K2_66192; ({ const Value t153438[] = {get(P15_66195, NM(186), SITE(92887)), x_66198, Value((num(y_66199) - (2.9 * num(get(T6_66194, NM(302), SITE(92888)))))), get(T6_66194, NM(302), SITE(92889)), ({ Obj* t153439 = object(8); copyInto(t153439, ({ const Value t153440 = K2_66192; ({ const Value t153441[] = {({ Value t153442 = get(q2_66193, NM(495), SITE(92890)); add(t153442, Value(e_66197)); })}; invoke(t153440, NM(631), SITE(92891), t153441, uint32_t(1)); }); })); t153439->put(NM(460), ({ const Value t153443 = T6_66194; ({ const Value t153444[] = {({ Value t153445 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t153445, e_66197); })}; invoke(t153443, NM(204), SITE(92892), t153444, uint32_t(1)); }); })); t153439->put(NM(258), ({ const Value t153446 = T6_66194; ({ const Value t153447[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t153446, NM(204), SITE(92893), t153447, uint32_t(1)); }); })); t153439->put(NM(284), ({ const Value t153448 = T6_66194; ({ const Value t153449[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t153448, NM(204), SITE(92894), t153449, uint32_t(1)); }); })); t153439->put(NM(84), ((e_66197 == 1.0) ? TX(1075) : ({ 0.0; undefined; }))); t153439->put(NM(370), Value((truthy(double(i32(e_66197) & i32(1.0))) ? 1.0 : (-1.0)))); t153439->put(NM(49), get(T6_66194, NM(190), SITE(92895))); t153439->put(NM(502), get(K2_66192, NM(502), SITE(92896))); Value{t153439}; })}; invoke(t153437, NM(1606), SITE(92897), t153438, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t153450 = P15_66195; ({ const Value t153451[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t153450, NM(476), SITE(92898), t153451, uint32_t(5)); }); });
(void)({ const Value t153452 = P15_66195; ({ const Value t153453[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P15_66195, NM(190), SITE(92899)), Value(1.0)}; invoke(t153452, NM(210), SITE(92900), t153453, uint32_t(3)); }); });
return undefined;
}
// posed 49846
Value w10308(const Call& c) { Globals& G = *now_; (void)c;     Value k_66576 = c[0]; Value t154202 = c[1]; if (t154202.undef()) t154202 = Value(0.0); Value turn8_66577 = t154202; 
Value R6_66578 = element(G.RIDER_1570, k_66576); double n3_66579 = (truthy(get(R6_66578, NM(803), SITE(93293))) ? ({ double t154206 = ({ double t154205 = ({ double t154204 = Jround(({ double t154203 = (num(turn8_66577) / G.TAU13_1534); (t154203 * G.STEPS2_1572); })); Jmod(t154204, G.STEPS2_1572); }); (t154205 + G.STEPS2_1572); }); Jmod(t154206, G.STEPS2_1572); }) : 0.0);
return ({ const Value t154208 = G.RODE_1571; const Value t154209 = add(k_66576, Value(n3_66579)); Value t154207 = element(t154208, t154209); if (t154207.none()) { t154207 = ({ const Value t154210 = Value(function(w10309, "", 0, {Value(n3_66579), R6_66578}, 2)); call(t154210, undefined, nullptr, uint32_t(0)); }); put(t154208, t154209, t154207); } t154207; });
}
// rail 52888
Value w10557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67708 = c[0]; Value far8_67709 = c[1]; 
Value w_67710 = get(get(self, NM(790), SITE(96025)), NM(4), SITE(96026));
{ double i_67711 = std::floor(({ double t156971 = (num(s2_67708) - 4.0); (t156971 / G.CELL5_1711); })); double e_67712 = std::floor(({ Value t156972 = add(s2_67708, far8_67709); (num(t156972) / G.CELL5_1711); }));
for (; (i_67711 <= e_67712); (i_67711 = (i_67711 + 1.0))) {
{
Value r4_67713 = ({ const Value t156973 = get(self, NM(1847), SITE(96027)); ({ const Value t156974[] = {Value(i_67711)}; invoke(t156973, NM(75), SITE(96028), t156974, uint32_t(1)); }); });
if (({ Value t156975 = r4_67713; equal(t156975, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1847), SITE(96029)), NM(111), SITE(96030)), Value(900.0), 1)) {
(void)({ const Value t156976 = get(self, NM(1847), SITE(96031)); invoke(t156976, NM(530), SITE(96032), nullptr, uint32_t(0)); });
}
(void)(r4_67713 = Value((less(get(({ const Value t156977 = w_67710; ({ const Value t156978[] = {Value(({ double t156979 = i_67711; (t156979 * G.CELL5_1711); }))}; invoke(t156977, NM(497), SITE(96033), t156978, uint32_t(1)); }); }), NM(763), SITE(96034)), Value(0.02), 1) || less(get(({ const Value t156980 = w_67710; ({ const Value t156981[] = {Value((({ double t156983 = ({ double t156982 = i_67711; (t156982 * G.CELL5_1711); }); (t156983 + G.CELL5_1711); }) - 1.0))}; invoke(t156980, NM(497), SITE(96035), t156981, uint32_t(1)); }); }), NM(763), SITE(96036)), Value(0.02), 1))));
(void)({ const Value t156984 = get(self, NM(1847), SITE(96037)); ({ const Value t156985[] = {Value(i_67711), r4_67713}; invoke(t156984, NM(76), SITE(96038), t156985, uint32_t(2)); }); });
}
}
if (truthy(r4_67713)) {
return Value(Jmax(0.0, (({ double t156986 = i_67711; (t156986 * G.CELL5_1711); }) - num(s2_67708))));
}
}
} }
return null;
}
// meets 53553
Value w10597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68029 = c[0]; Value dt_68030 = c[1]; Value s2_68031 = c[2]; Value v_68032 = c[3]; Value d_68033 = c[4]; Value half6_68034 = c[5]; 
Value T6_68035 = get(self, NM(790), SITE(97113));
if (less(d_68033, Value((-num(half6_68034))), 0)) {
{
if (({ Value t158001 = get(o_68029, NM(2987), SITE(97114)); !equal(t158001, ({ 0.0; undefined; })); })) {
(void)({ const Value t158002 = self; ({ const Value t158003[] = {o_68029}; invoke(t158002, NM(715), SITE(97115), t158003, uint32_t(1)); }); });
}
return undefined;
}
}
double t_68036 = ({ double t158004 = Jmax(0.0, (num(d_68033) - num(half6_68034))); (t158004 / Jmax(2.0, num(add(v_68032, get(o_68029, NM(296), SITE(97116)))))); });
if ((t_68036 > 4.6)) {
{
if ((({ Value t158005 = get(o_68029, NM(2987), SITE(97117)); !equal(t158005, ({ 0.0; undefined; })); }) && !less(get(o_68029, NM(2984), SITE(97118)), Value(0.0), 1))) {
(void)({ const Value t158006 = ({ 0.0; undefined; }); set(o_68029, NM(2987), t158006, SITE(97119)); t158006; });
}
return undefined;
}
}
double far8_68037 = ({ double t158007 = (2.0 * num(half6_68034)); (t158007 / Jmax(2.0, num(add(v_68032, get(o_68029, NM(296), SITE(97120)))))); }); Value B14_68038 = ({ const Value t158008 = self; ({ const Value t158009[] = {Value(t_68036), Value((t_68036 + far8_68037)), o_68029}; invoke(t158008, NM(1266), SITE(97121), t158009, uint32_t(3)); }); }); Value z_68039 = ({ const Value t158010 = get(T6_68035, NM(4), SITE(97122)); ({ const Value t158011[] = {get(o_68029, NM(103), SITE(97123)), get(o_68029, NM(81), SITE(97124)), Value((-1.0))}; invoke(t158010, NM(493), SITE(97125), t158011, uint32_t(3)); }); }); double y_68040 = ({ double t158012 = (num(z_68039) - G.OURS_289); (t158012 / G.LANE_288); }); bool mine7_68041 = ({ double t158017 = std::fabs((y_68040 - num(({ const Value t158013 = self; ({ const Value t158014[] = {get(T6_68035, NM(143), SITE(97126))}; invoke(t158013, NM(8), SITE(97127), t158014, uint32_t(1)); }); })))); less(Value(t158017), ({ const Value t158015 = self; ({ const Value t158016[] = {o_68029}; invoke(t158015, NM(450), SITE(97128), t158016, uint32_t(1)); }); }), 0); }); Value hit3_68042 = ({ const Value t158018 = self; ({ const Value t158019[] = {o_68029, B14_68038, z_68039}; invoke(t158018, NM(1984), SITE(97129), t158019, uint32_t(3)); }); });
if (truthy(({ const Value t158023 = ({ const bool t158020 = mine7_68041; t158020 ? Value(t158020) : hit3_68042; }); !truthy(t158023) ? t158023 : ({ const Value t158021 = T6_68035; ({ const Value t158022[] = {o_68029, Value(t_68036)}; invoke(t158021, NM(2998), SITE(97130), t158022, uint32_t(2)); }); }); }))) {
{
(void)({ const double t158025 = Jmax(num(({ const Value t158024 = get(o_68029, NM(66), SITE(97131)); truthy(t158024) ? t158024 : Value(0.0); })), 0.3); set(o_68029, NM(66), Value(t158025), SITE(97132)); t158025; });
if (!truthy(get(o_68029, NM(3054), SITE(97133)))) {
{
(void)({ const double t158026 = 1.0; set(o_68029, NM(3054), Value(t158026), SITE(97134)); t158026; });
(void)({ const Value t158027 = self; ({ const Value t158028[] = {o_68029, Value(G.LONG2_1620), TX(11841), Value(0.2)}; invoke(t158027, NM(2343), SITE(97135), t158028, uint32_t(4)); }); });
}
}
}
}
if (({ Value t158029 = get(o_68029, NM(2987), SITE(97136)); !equal(t158029, ({ 0.0; undefined; })); })) {
{
Value to2_68048 = ({ const Value t158030 = get(T6_68035, NM(4), SITE(97137)); ({ const Value t158031[] = {get(o_68029, NM(103), SITE(97138)), Value(({ Value t158032 = get(o_68029, NM(2987), SITE(97139)); (num(t158032) - num(get(get(o_68029, NM(806), SITE(97140)), NM(302), SITE(97141)))); })), Value((-1.0))}; invoke(t158030, NM(493), SITE(97142), t158031, uint32_t(3)); }); });
if (truthy(({ const Value t158036 = ({ const Value t158033 = self; ({ const Value t158034[] = {o_68029, B14_68038, to2_68048, Value(0.05)}; invoke(t158033, NM(1984), SITE(97143), t158034, uint32_t(4)); }); }); !truthy(t158036) ? t158036 : Value(!({ Value t158035 = get(o_68029, NM(1756), SITE(97144)); less(t158035, get(T6_68035, NM(502), SITE(97145)), 1); })); }))) {
{
Value r5_68049 = ({ const Value t158037 = self; ({ const Value t158038[] = {o_68029, Value(t_68036), B14_68038, Value(((t_68036 + far8_68037) + 1.6))}; invoke(t158037, NM(474), SITE(97146), t158038, uint32_t(4)); }); });
if (truthy(r5_68049)) {
{
(void)({ const Value t158039 = add(get(T6_68035, NM(502), SITE(97147)), Value(0.2)); set(o_68029, NM(1756), t158039, SITE(97148)); t158039; });
(void)({ const Value t158040 = self; ({ const Value t158041[] = {o_68029, r5_68049, Value(t_68036), (truthy(get(r5_68049, NM(442), SITE(97149))) ? TX(11844) : TX(11845))}; invoke(t158040, NM(3041), SITE(97150), t158041, uint32_t(4)); }); });
}
}
}
}
if ((t_68036 < 1.9)) {
{
double step5_68050 = (({ Value t158044 = ({ const Value t158042 = get(self, NM(846), SITE(97151)); ({ const Value t158043[] = {o_68029}; invoke(t158042, NM(1715), SITE(97152), t158043, uint32_t(1)); }); }); (num(t158044) * G.LANE_288); }) * t_68036); Value z1_68051 = add(z_68039, ({ const Value t158045[] = {Value((num(to2_68048) - num(z_68039))), Value((-step5_68050)), Value(step5_68050)}; call(G.clamp4_264, undefined, t158045, uint32_t(3)); }));
(void)({ const Value t158049 = (truthy(({ const Value t158047 = self; ({ const Value t158048[] = {o_68029, B14_68038, z1_68051, Value(0.0)}; invoke(t158047, NM(1984), SITE(97154), t158048, uint32_t(4)); }); })) ? z1_68051 : ({ const Value t158046 = get(o_68029, NM(3035), SITE(97153)); !truthy(t158046) ? t158046 : Value(Jmax(num(z1_68051), num(z_68039))); })); set(o_68029, NM(3035), t158049, SITE(97155)); t158049; });
}
}
(void)({ const Value t158050 = get(T6_68035, NM(1049), SITE(97156)); ({ const Value t158051[] = {o_68029, get(o_68029, NM(2987), SITE(97157)), Value(0.5), Value(true)}; invoke(t158050, NM(2207), SITE(97158), t158051, uint32_t(4)); }); });
if (truthy(get(o_68029, NM(3039), SITE(97159)))) {
(void)({ const double t158053 = Jmax(num(({ const Value t158052 = get(o_68029, NM(2138), SITE(97160)); truthy(t158052) ? t158052 : Value(0.0); })), 0.2); set(o_68029, NM(2138), Value(t158053), SITE(97161)); t158053; });
}
if (((({ double t158058 = std::fabs((y_68040 - num(({ const Value t158054 = self; ({ const Value t158055[] = {get(T6_68035, NM(143), SITE(97162))}; invoke(t158054, NM(8), SITE(97163), t158055, uint32_t(1)); }); })))); (t158058 < (num(({ const Value t158056 = self; ({ const Value t158057[] = {o_68029}; invoke(t158056, NM(450), SITE(97164), t158057, uint32_t(1)); }); })) - 0.1)); }) && (t_68036 < 0.3)) && less(get(o_68029, NM(296), SITE(97165)), Value(3.0), 1))) {
(void)({ const Value t158059 = o_68029; const Value t158061 = get(t158059, NM(81), SITE(97166)); const Value t158062 = add(t158061, Value((((less(Value(y_68040), ({ const Value t158063 = self; ({ const Value t158064[] = {get(T6_68035, NM(143), SITE(97167))}; invoke(t158063, NM(8), SITE(97168), t158064, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_68030)))); set(t158059, NM(81), t158062, SITE(97169)); t158062; });
}
return undefined;
}
}
if (truthy(({ const Value t158067 = ({ const bool t158066 = !truthy(hit3_68042); !t158066 ? Value(t158066) : ({ const Value t158065 = get(self, NM(3009), SITE(97170)); truthy(t158065) ? t158065 : get(self, NM(3029), SITE(97171)); }); }); !truthy(t158067) ? t158067 : Value((t_68036 < 2.4)); }))) {
{
double free4_68052 = ({ Value t158069 = get(B14_68038, NM(60), SITE(97172)); (num(t158069) - num(add(z_68039, ({ const Value t158068[] = {o_68029}; call(G.halfOf_1700, undefined, t158068, uint32_t(1)); })))); });
if ((((free4_68052 > (-0.1)) && (free4_68052 < (equal(get(o_68029, NM(2207), SITE(97173)), Value(0.14)) ? 2.6 : 1.1))) && less(get(o_68029, NM(81), SITE(97174)), Value((-1.3)), 1))) {
{
(void)({ const Value t158070 = get(T6_68035, NM(1049), SITE(97175)); ({ const Value t158071[] = {o_68029, Value(0.14), Value(0.4)}; invoke(t158070, NM(2207), SITE(97176), t158071, uint32_t(3)); }); });
if (less(get(o_68029, NM(296), SITE(97177)), Value(8.0), 1)) {
(void)({ const double t158073 = Jmax(num(({ const Value t158072 = get(o_68029, NM(2138), SITE(97178)); truthy(t158072) ? t158072 : Value(0.0); })), 0.15); set(o_68029, NM(2138), Value(t158073), SITE(97179)); t158073; });
}
if (({ Value t158074 = get(o_68029, NM(3055), SITE(97180)); !equal(t158074, get(get(self, NM(1972), SITE(97181)), NM(3023), SITE(97182))); })) {
{
(void)({ const Value t158075 = get(get(self, NM(1972), SITE(97183)), NM(3023), SITE(97184)); set(o_68029, NM(3055), t158075, SITE(97185)); t158075; });
if (less(({ const Value t158076 = T6_68035; invoke(t158076, NM(1383), SITE(97186), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t158077 = self; ({ const Value t158078[] = {o_68029, Value((less(({ const Value t158079 = T6_68035; invoke(t158079, NM(1383), SITE(97187), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT4_1619 : G.LONG2_1620)), TX(11841), Value(0.1)}; invoke(t158077, NM(2343), SITE(97188), t158078, uint32_t(4)); }); });
}
}
}
}
}
}
}
if (!truthy(hit3_68042)) {
return undefined;
}
double nerve_68043 = (0.2 + (1.5 * num(({ const Value t158080 = self; ({ const Value t158081[] = {o_68029}; invoke(t158080, NM(3038), SITE(97189), t158081, uint32_t(1)); }); })))); Value r4_68044 = ({ const Value t158082 = self; ({ const Value t158083[] = {o_68029, Value(t_68036), B14_68038, Value(((t_68036 + far8_68037) + 1.6))}; invoke(t158082, NM(474), SITE(97190), t158083, uint32_t(4)); }); });
if (truthy(r4_68044)) {
{
if ((less(get(r4_68044, NM(3017), SITE(97191)), Value(nerve_68043), 1) || less(get(r4_68044, NM(1069), SITE(97192)), Value(0.0), 1))) {
return undefined;
}
if (truthy(({ const Value t158088 = ({ const bool t158084 = ((std::fabs(num(v_68032)) < 4.0) && less(get(o_68029, NM(296), SITE(97193)), Value(7.0), 0)); !t158084 ? Value(t158084) : get(r4_68044, NM(3018), SITE(97194)); }); !truthy(t158088) ? t158088 : Value((({ double t158087 = ({ Value t158086 = ({ const Value t158085 = get(o_68029, NM(786), SITE(97195)); truthy(t158085) ? t158085 : Value(0.0); }); (num(t158086) * num(get(o_68029, NM(370), SITE(97196)))); }); (t158087 * (num(get(r4_68044, NM(493), SITE(97197))) - num(z_68039))); }) < (-0.05))); }))) {
{
(void)({ const Value t158089 = add(get(T6_68035, NM(502), SITE(97198)), Value(0.2)); set(o_68029, NM(621), t158089, SITE(97199)); t158089; });
return undefined;
}
}
(void)({ const Value t158090 = self; ({ const Value t158091[] = {o_68029, r4_68044, Value(t_68036), (truthy(get(r4_68044, NM(442), SITE(97200))) ? TX(11844) : TX(11845))}; invoke(t158090, NM(3041), SITE(97201), t158091, uint32_t(4)); }); });
if (truthy(get(r4_68044, NM(442), SITE(97202)))) {
({ const Value t158092 = get(self, NM(1972), SITE(97203)); const Value t158094 = get(t158092, NM(482), SITE(97204)); const double t158095 = (num(t158094) + 1.0); set(t158092, NM(482), Value(t158095), SITE(97205)); t158095; });
}
return undefined;
}
}
if ((std::fabs(num(v_68032)) < 4.0)) {
{
(void)({ const Value t158096 = add(get(T6_68035, NM(502), SITE(97206)), Value(0.2)); set(o_68029, NM(621), t158096, SITE(97207)); t158096; });
return undefined;
}
}
if ((t_68036 > 1.9)) {
return undefined;
}
Value E2_68045 = ({ const Value t158097 = get(self, NM(846), SITE(97208)); ({ const Value t158098[] = {o_68029, Value(1.0)}; invoke(t158097, NM(1420), SITE(97209), t158098, uint32_t(2)); }); }); Value h4_68046 = ({ const Value t158099[] = {o_68029}; call(G.halfOf_1700, undefined, t158099, uint32_t(1)); }); Value up6_68047 = ({ const Value t158100 = get(self, NM(846), SITE(97210)); ({ const Value t158101[] = {o_68029, ((less(z_68039, Value((num(({ Value t158102 = get(B14_68038, NM(60), SITE(97213)); add(t158102, get(B14_68038, NM(129), SITE(97214))); })) / 2.0)), 1) || less(get(get(T6_68035, NM(732), SITE(97215)), NM(126), SITE(97216)), Value(1.5), 0)) ? Value(((num(get(E2_68045, NM(320), SITE(97211))) - num(h4_68046)) - 0.05)) : add(add(get(E2_68045, NM(319), SITE(97212)), h4_68046), Value(0.05)))}; invoke(t158100, NM(3), SITE(97217), t158101, uint32_t(2)); }); });
({ const Value t158103 = get(self, NM(1972), SITE(97218)); const Value t158105 = get(t158103, NM(482), SITE(97219)); const double t158106 = (num(t158105) + 1.0); set(t158103, NM(482), Value(t158106), SITE(97220)); t158106; });
(void)({ const double t158107 = 1.0; set(self, NM(2437), Value(t158107), SITE(97221)); t158107; });
(void)({ const Value t158108 = TX(11845); set(self, NM(1286), t158108, SITE(97222)); t158108; });
(void)({ const double t158110 = Jmax(num(({ const Value t158109 = get(o_68029, NM(2138), SITE(97223)); truthy(t158109) ? t158109 : Value(0.0); })), 0.5); set(o_68029, NM(2138), Value(t158110), SITE(97224)); t158110; });
(void)({ const Value t158111 = self; ({ const Value t158112[] = {o_68029, made(SHAPE(1658), {up6_68047, Value(false), Value(true)}), Value(t_68036), TX(11845)}; invoke(t158111, NM(3041), SITE(97225), t158112, uint32_t(4)); }); });
if ((!truthy(get(self, NM(359), SITE(97226))) && less(get(get(T6_68035, NM(732), SITE(97227)), NM(126), SITE(97228)), Value(1.5), 0))) {
{
(void)({ const double t158113 = 0.5; set(self, NM(3031), Value(t158113), SITE(97229)); t158113; });
for (Walk t158114(get(T6_68035, NM(117), SITE(97230))); t158114.next();) { Value q2_68053 = t158114.now();
if ((((less(get(q2_68053, NM(370), SITE(97231)), Value(0.0), 1) && !truthy(get(q2_68053, NM(780), SITE(97232)))) && ({ double t158116 = std::fabs((num(get(q2_68053, NM(103), SITE(97233))) - num(s2_68031))); (t158116 < ((num(({ Value t158115 = get(q2_68053, NM(85), SITE(97234)); add(t158115, get(T6_68035, NM(85), SITE(97235))); })) / 2.0) + 12.0)); })) && less(get(q2_68053, NM(81), SITE(97236)), Value(0.5), 0))) {
(void)({ const Value t158117 = get(T6_68035, NM(1049), SITE(97237)); ({ const Value t158118[] = {q2_68053, Value((-0.22)), Value(0.5), Value(true)}; invoke(t158117, NM(2207), SITE(97238), t158118, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// lets 53980
Value w10626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_68217 = c[0]; 
Value l_68218 = get(x_68217, NM(3047), SITE(97786));
if (!truthy(l_68218)) {
return null;
}
if (((({ Value t158656 = get(get(self, NM(790), SITE(97787)), NM(502), SITE(97788)); less(t158656, get(l_68218, NM(1081), SITE(97789)), 1); }) || !less(get(get(l_68218, NM(171), SITE(97790)), NM(2986), SITE(97791)), Value(0.0), 1)) || !truthy(({ const Value t158657 = get(get(self, NM(790), SITE(97792)), NM(117), SITE(97793)); ({ const Value t158658[] = {get(l_68218, NM(171), SITE(97794))}; invoke(t158657, NM(443), SITE(97795), t158658, uint32_t(1)); }); })))) {
{
(void)({ const Value t158659 = ({ 0.0; undefined; }); set(x_68217, NM(3047), t158659, SITE(97796)); t158659; });
return null;
}
}
return get(l_68218, NM(704), SITE(97797));
}
// aims 54696
Value w10696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1930), SITE(98873))) ? Value((-1.0)) : (truthy(get(get(self, NM(1512), SITE(98871)), NM(220), SITE(98872))) ? (truthy(({ const bool t159618 = !equal(get(get(self, NM(1512), SITE(98865)), NM(152), SITE(98866)), null); !t159618 ? Value(t159618) : get(get(self, NM(1512), SITE(98867)), NM(3009), SITE(98868)); })) ? Value(99.0) : get(get(self, NM(1512), SITE(98863)), NM(776), SITE(98864))) : Value((truthy(({ const Value t159619 = get(self, NM(12), SITE(98869)); truthy(t159619) ? t159619 : Value(less(get(self, NM(1127), SITE(98870)), Value(0.0), 1)); })) ? 1.0 : 0.0))));
}
// asks 54737
Value w10701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_68546 = c[0]; 
Value H7_68547 = get(self, NM(1512), SITE(98942));
if (truthy(({ const bool t159664 = less(side8_68546, Value(0.0), 0); !t159664 ? Value(t159664) : get(self, NM(1930), SITE(98943)); }))) {
{
(void)({ const double t159665 = 0.0; set(self, NM(1930), Value(t159665), SITE(98944)); t159665; });
return Value(true);
}
}
Value waits_68548 = ({ const bool t159668 = (((less(side8_68546, Value(0.0), 1) && !truthy(get(H7_68547, NM(220), SITE(98945)))) && less(get(self, NM(1509), SITE(98946)), Value(2.0), 0)) && !less(get(self, NM(1123), SITE(98947)), Value(0.0), 1)); !t159668 ? Value(t159668) : ({ const Value t159666 = get(self, NM(117), SITE(98948)); ({ const Value t159667[] = {Value(function(w10702, "", 1, {self}, 2))}; invoke(t159666, NM(73), SITE(98949), t159667, uint32_t(1)); }); }); });
if (truthy(({ const Value t159672 = ({ const bool t159670 = (less(side8_68546, Value(0.0), 1) && !truthy(waits_68548)); !t159670 ? Value(t159670) : ({ const Value t159669 = get(H7_68547, NM(220), SITE(98950)); truthy(t159669) ? t159669 : Value((!truthy(get(self, NM(12), SITE(98951))) && !less(get(self, NM(1127), SITE(98952)), Value(0.0), 1))); }); }); !truthy(t159672) ? t159672 : ({ const Value t159671 = self; invoke(t159671, NM(2057), SITE(98953), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
if (truthy(get(H7_68547, NM(220), SITE(98954)))) {
{
return ({ const Value t159673 = H7_68547; ({ const Value t159674[] = {side8_68546}; invoke(t159673, NM(774), SITE(98955), t159674, uint32_t(1)); }); });
}
}
if (less(side8_68546, Value(0.0), 0)) {
{
Value N8_68550 = get(self, NM(1509), SITE(98956)); Value out10_68551 = ({ const Value t159676 = ({ const Value t159675 = get(self, NM(12), SITE(98957)); truthy(t159675) ? t159675 : Value(less(get(self, NM(1127), SITE(98958)), Value(0.0), 1)); }); truthy(t159676) ? t159676 : Value(less(get(self, NM(143), SITE(98959)), Value(0.5), 1)); }); Value busy3_68552 = ({ const bool t159679 = less(N8_68550, Value(2.0), 0); !t159679 ? Value(t159679) : ({ const Value t159677 = get(self, NM(117), SITE(98960)); ({ const Value t159678[] = {Value(function(w10703, "", 1, {self}, 2))}; invoke(t159677, NM(73), SITE(98961), t159678, uint32_t(1)); }); }); });
if (truthy((less(N8_68550, Value(2.0), 0) ? ({ const Value t159680 = out10_68551; truthy(t159680) ? t159680 : Value(!truthy(busy3_68552)); }) : out10_68551))) {
{
(void)({ const Value t159681 = N8_68550; set(H7_68547, NM(126), t159681, SITE(98962)); t159681; });
(void)({ const double t159684 = (less(N8_68550, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t159683 = (num(N8_68550) - 1.0); Jmin(t159683, Jround(({ Value t159682 = get(self, NM(143), SITE(98963)); Jmax(num(t159682), num(get(self, NM(792), SITE(98964)))); }))); }))); set(H7_68547, NM(776), Value(t159684), SITE(98965)); t159684; });
Value ok2_68554 = ({ const Value t159685 = H7_68547; ({ const Value t159686[] = {Value((-1.0))}; invoke(t159685, NM(774), SITE(98966), t159686, uint32_t(1)); }); });
if (truthy(ok2_68554)) {
{
(void)({ const bool t159688 = ({ const bool t159687 = true; set(H7_68547, NM(220), Value(t159687), SITE(98967)); t159687; }); set(self, NM(1891), Value(t159688), SITE(98968)); t159688; });
(void)({ const bool t159689 = false; set(self, NM(12), Value(t159689), SITE(98969)); t159689; });
(void)({ const double t159690 = 0.0; set(self, NM(1127), Value(t159690), SITE(98970)); t159690; });
return Value(true);
}
}
if (less(N8_68550, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1509), SITE(98971)), Value(1.0), 1)) {
(void)({ const bool t159691 = less(side8_68546, Value(0.0), 0); set(self, NM(12), Value(t159691), SITE(98972)); t159691; });
} else {
{
(void)({ const bool t159692 = false; set(self, NM(12), Value(t159692), SITE(98973)); t159692; });
(void)({ const double t159693 = (less(side8_68546, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(1127), Value(t159693), SITE(98974)); t159693; });
(void)({ const double t159694 = (less(side8_68546, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(1123), Value(t159694), SITE(98975)); t159694; });
}
}
return Value(true);
}
// shore6 56230
Value f10803(double k_69120, double X_69121, double l_69122, double d_69123, double side8_69124, Value h4_69125, Value more8_69126, Value near15_69034, Value far8_69035, Value pit3_69040) { 
double v_69127 = (less(({ const Value t161406[] = {Value(24.0)}; call(h4_69125, undefined, t161406, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double L5_69128 = (l_69122 / 2.0); Value o_69129 = ({ const Value t161407 = ((side8_69124 > 0.0) ? near15_69034 : far8_69035); ({ const Value t161408[] = {Value((X_69121 + L5_69128))}; call(t161407, undefined, t161408, uint32_t(1)); }); }); double at19_69130 = (side8_69124 * 0.06);
(void)({ const Value t161409[] = {Value(k_69120), Value((X_69121 + L5_69128)), o_69129, listed({Value(at19_69130), Value(0.0), Value((d_69123 * 0.9)), Value((L5_69128 * 0.52)), Value(at19_69130), Value(((v_69127 * L5_69128) * 0.52)), Value((d_69123 * (0.45 + (0.4 * num(({ const Value t161410[] = {Value(25.0)}; call(h4_69125, undefined, t161410, uint32_t(1)); })))))), Value((L5_69128 * 0.34)), Value(at19_69130), Value((((-v_69127) * L5_69128) * 0.46)), Value((d_69123 * (0.5 + (0.35 * num(({ const Value t161411[] = {Value(26.0)}; call(h4_69125, undefined, t161411, uint32_t(1)); })))))), Value((L5_69128 * 0.3)), Value(at19_69130), Value(((v_69127 * L5_69128) * 0.8)), Value((d_69123 * 0.4)), Value((L5_69128 * 0.17))}), ({ Obj* t161412 = object(2); t161412->put(NM(452), Value(1.0)); copyInto(t161412, more8_69126); Value{t161412}; })}; call(pit3_69040, undefined, t161409, uint32_t(5)); });
return undefined;
}
// jack 56723
Value w10961(const Call& c) { Globals& G = *now_; (void)c;     Value t_69581 = c[0]; 
Value u_69582 = ({ const Value t162186[] = {({ const Value t162187[] = {Value((num(t_69581) * 4.0))}; call(G.sin3_1842, undefined, t162187, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162186, uint32_t(1)); });
return made(SHAPE(1727), {({ const Value t162188[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_69582}; call(G.mid2_1854, undefined, t162188, uint32_t(3)); }), ({ const Value t162189[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_69582}; call(G.mid2_1854, undefined, t162189, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_69582)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_69582)))), Value(0.0)})}), Value((0.1 * num(({ const Value t162190[] = {({ const Value t162191[] = {Value((num(t_69581) * 8.0))}; call(G.sin3_1842, undefined, t162191, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162190, uint32_t(1)); }))))});
}
// function 60412
Value w11043(const Call& c) { (void)c;   const double X_69853 = num(c.fn->held_()[0]); const double Y_69854 = num(c.fn->held_()[1]);  Value p_69858 = c[0]; 
return Value(({ double t162652 = (num(element(p_69858, 0.0)) - X_69853); Jhypot(t162652, (num(element(p_69858, 1.0)) - Y_69854)); }));
}
// knee 60725
Value w11053(const Call& c) { (void)c;     Value r4_69902 = c[0]; Value k_69903 = c[1]; Value s2_69904 = c[2]; 
return (less(r4_69902, k_69903, 2) ? r4_69902 : add(k_69903, Value(((num(r4_69902) - num(k_69903)) * num(s2_69904)))));
}
// on 60902
Value w11076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_69989 = c[0]; Value side8_69990 = c[1]; 
double m3_69991 = ({ double t162871 = G.CELL7_1971; (t162871 / G.STEP4_1972); }); double n3_69992 = std::floor((num(i_69989) / m3_69991));
return ({ Value t162874 = ({ const Value t162872 = self; ({ const Value t162873[] = {Value(n3_69992), side8_69990}; invoke(t162872, NM(1726), SITE(101386), t162873, uint32_t(2)); }); }); element(t162874, (num(i_69989) - (n3_69992 * m3_69991))); });
}
// palm 62391
Value w11220(const Call& c) { (void)c;     Value B14_70611 = c[0]; Value T6_70612 = c[1]; Value x_70613 = c[2]; Value h4_70614 = c[3]; Value t_70615 = c[4]; 
(void)({ const Value t164716 = B14_70611; ({ const Value t164717[] = {listed({listed({Value((num(x_70613) - 0.17)), Value(0.0)}), listed({Value((num(x_70613) - 0.02)), Value((num(h4_70614) * 0.5))}), listed({add(x_70613, Value(0.2)), h4_70614}), listed({add(x_70613, Value(0.36)), h4_70614}), listed({add(x_70613, Value(0.16)), Value((num(h4_70614) * 0.5))}), listed({add(x_70613, Value(0.15)), Value(0.0)})}), ({ const Value t164718 = T6_70612; ({ const Value t164719[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t164718, NM(876), SITE(102569), t164719, uint32_t(1)); }); })}; invoke(t164716, NM(581), SITE(102570), t164717, uint32_t(2)); }); });
{ double e_70616 = 0.0;
for (; (e_70616 < 11.0); (e_70616 = (e_70616 + 1.0))) {
{
double s2_70617 = (truthy(double(i32(e_70616) & i32(1.0))) ? (-1.0) : 1.0); double f3_70618 = (std::floor((e_70616 / 2.0)) / 5.0); double l_70619 = (2.7 - (0.9 * std::fabs((f3_70618 - 0.4)))); double up6_70620 = (1.7 - (2.3 * f3_70618)); double d_70621 = ((1.15 + (0.5 * f3_70618)) + (0.05 * std::sin(({ double t164721 = (num(t_70615) * 1.3); (t164721 + e_70616); })))); Value p_70623 = Value(array());
{ double g_70626 = 0.0;
for (; (g_70626 < 6.0); (g_70626 = (g_70626 + 1.0))) {
(void)({ const Value t164723 = p_70623; ({ const Value t164724[] = {f11221((g_70626 / 5.0), 0.0, x_70613, s2_70617, l_70619, f3_70618, h4_70614, up6_70620, d_70621)}; invoke(t164723, NM(2), SITE(102571), t164724, uint32_t(1)); }); });
} }
{ double g_70627 = 4.0;
for (; (g_70627 > 0.0); (g_70627 = (g_70627 - 1.0))) {
(void)({ const Value t164726 = p_70623; ({ const Value t164727[] = {({ double t164728 = (g_70627 / 5.0); f11221(t164728, ((0.42 * std::sin(((g_70627 / 5.0) * M_PI))) + 0.08), x_70613, s2_70617, l_70619, f3_70618, h4_70614, up6_70620, d_70621); })}; invoke(t164726, NM(2), SITE(102572), t164727, uint32_t(1)); }); });
} }
(void)({ const Value t164729 = B14_70611; ({ const Value t164730[] = {p_70623, ({ const Value t164731 = T6_70612; ({ const Value t164732[] = {(truthy(Jmod(e_70616, 3.0)) ? listed({Value(96.0), Value(128.0), Value(72.0)}) : listed({Value(118.0), Value(146.0), Value(82.0)}))}; invoke(t164731, NM(876), SITE(102573), t164732, uint32_t(1)); }); }), Value(false)}; invoke(t164729, NM(581), SITE(102574), t164730, uint32_t(3)); }); });
}
} }
(void)({ const Value t164733 = B14_70611; ({ const Value t164734[] = {add(x_70613, Value(0.28)), Value((num(h4_70614) - 0.1)), Value(0.2), ({ const Value t164735 = T6_70612; ({ const Value t164736[] = {listed({Value(134.0), Value(106.0), Value(70.0)})}; invoke(t164735, NM(876), SITE(102575), t164736, uint32_t(1)); }); })}; invoke(t164733, NM(349), SITE(102576), t164734, uint32_t(4)); }); });
return undefined;
}
// roofBird 63637
Value w11313(const Call& c) { (void)c;     Value kind3_70989 = c[0]; Value t165987 = c[1]; if (t165987.undef()) t165987 = Value(object()); Value o_70990 = t165987; 
return Value(function(w11314, "", 1, {kind3_70989, o_70990}, 0));
}
// function 66265
Value w11347(const Call& c) { (void)c;   const Value S44_71078 = c.fn->held_()[0]; const Value o_71077 = c.fn->held_()[1]; const Value from4_71081 = c.fn->held_()[2];  Value __71087 = c[0]; Value i_71088 = c[1]; 
Value a2_71089 = ({ const Value t166539 = S44_71078; ({ const Value t166540[] = {({ const Value t166541 = S44_71078; ({ const Value t166542[] = {({ const Value t166543 = get(o_71077, NM(425), SITE(104126)); truthy(t166543) ? t166543 : listed({TX(1119), TX(1342), TX(1399), TX(1168), TX(53), TX(1118), TX(1165)}); })}; invoke(t166541, NM(1128), SITE(104127), t166542, uint32_t(1)); }); }), from4_71081}; invoke(t166539, NM(1129), SITE(104128), t166540, uint32_t(2)); }); });
(void)({ const Value t166544 = a2_71089; const Value t166546 = get(t166544, NM(7), SITE(104129)); const double t166547 = (num(t166546) - ((num(get(a2_71089, NM(370), SITE(104130))) * num(i_71088)) * 0.9)); set(t166544, NM(7), Value(t166547), SITE(104131)); t166547; });
return a2_71089;
}
// function 68280
static Sleeper g11409(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71259 = c[0]; 
Value a2_71260 = ({ const Value t167685 = S44_71259; ({ const Value t167686[] = {TX(1119), TX(13)}; invoke(t167685, NM(1129), SITE(104954), t167686, uint32_t(2)); }); }); Value b_71261 = ({ const Value t167687 = S44_71259; ({ const Value t167688[] = {TX(1342), TX(13)}; invoke(t167687, NM(1129), SITE(104955), t167688, uint32_t(2)); }); });
(void)({ const Value t167689 = b_71261; const Value t167691 = get(t167689, NM(7), SITE(104956)); const double t167692 = (num(t167691) - 1.0); set(t167689, NM(7), Value(t167692), SITE(104957)); t167692; });
(void)(co_await Each{({ const Value t167693 = S44_71259; ({ const Value t167694[] = {({ const Value t167695 = a2_71260; ({ const Value t167696[] = {Value((num(get(S44_71259, NM(7), SITE(104958))) - 0.6)), get(S44_71259, NM(493), SITE(104959))}; invoke(t167695, NM(1127), SITE(104960), t167696, uint32_t(2)); }); }), ({ const Value t167697 = b_71261; ({ const Value t167698[] = {add(get(S44_71259, NM(7), SITE(104961)), Value(0.6)), get(S44_71259, NM(493), SITE(104962))}; invoke(t167697, NM(1127), SITE(104963), t167698, uint32_t(2)); }); })}; invoke(t167693, NM(292), SITE(104964), t167694, uint32_t(2)); }); })});
(void)({ const double t167699 = 1.0; set(a2_71260, NM(370), Value(t167699), SITE(104965)); t167699; });
(void)({ const double t167700 = (-1.0); set(b_71261, NM(370), Value(t167700), SITE(104966)); t167700; });
(void)({ const Value t167701 = S44_71259; ({ const Value t167702[] = {TX(1379), Value((-20.0)), a2_71260}; invoke(t167701, NM(1113), SITE(104967), t167702, uint32_t(3)); }); });
{ double i_71262 = 0.0;
for (; (i_71262 < 4.0); (i_71262 = (i_71262 + 1.0))) {
(void)(co_await Each{({ const Value t167704 = S44_71259; ({ const Value t167705[] = {({ const Value t167706 = a2_71260; ({ const Value t167707[] = {(truthy(double(i32(i_71262) & i32(1.0))) ? TX(1379) : TX(1396)), ({ const Value t167708 = S44_71259; ({ const Value t167709[] = {Value(2.0), Value(4.0)}; invoke(t167708, NM(126), SITE(104968), t167709, uint32_t(2)); }); })}; invoke(t167706, NM(1131), SITE(104969), t167707, uint32_t(2)); }); }), ({ const Value t167710 = b_71261; ({ const Value t167711[] = {(truthy(double(i32(i_71262) & i32(1.0))) ? TX(1209) : TX(1379)), ({ const Value t167712 = S44_71259; ({ const Value t167713[] = {Value(2.0), Value(4.0)}; invoke(t167712, NM(126), SITE(104970), t167713, uint32_t(2)); }); })}; invoke(t167710, NM(1131), SITE(104971), t167711, uint32_t(2)); }); })}; invoke(t167704, NM(292), SITE(104972), t167705, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t167714 = S44_71259; ({ const Value t167715[] = {Value(0.6)}; invoke(t167714, NM(124), SITE(104973), t167715, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167716 = S44_71259; ({ const Value t167717[] = {({ const Value t167718 = a2_71260; ({ const Value t167719[] = {TX(1237), Value(2.4)}; invoke(t167718, NM(1131), SITE(104974), t167719, uint32_t(2)); }); }), ({ const Value t167720 = b_71261; ({ const Value t167721[] = {TX(1396), Value(2.4), made(SHAPE(272), {Value(1.0)})}; invoke(t167720, NM(1131), SITE(104975), t167721, uint32_t(3)); }); })}; invoke(t167716, NM(292), SITE(104976), t167717, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167722 = a2_71260; ({ const Value t167723[] = {Value((num(get(b_71261, NM(7), SITE(104977))) - 0.45)), get(S44_71259, NM(493), SITE(104978))}; invoke(t167722, NM(1127), SITE(104979), t167723, uint32_t(2)); }); })});
(void)({ const double t167724 = (-1.0); set(b_71261, NM(370), Value(t167724), SITE(104980)); t167724; });
(void)(co_await Each{({ const Value t167725 = S44_71259; ({ const Value t167726[] = {({ const Value t167727 = a2_71260; ({ const Value t167728[] = {TX(1569), Value(3.5)}; invoke(t167727, NM(1131), SITE(104981), t167728, uint32_t(2)); }); }), ({ const Value t167729 = b_71261; ({ const Value t167730[] = {TX(1569), Value(3.5)}; invoke(t167729, NM(1131), SITE(104982), t167730, uint32_t(2)); }); })}; invoke(t167725, NM(292), SITE(104983), t167726, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167731 = S44_71259; ({ const Value t167732[] = {({ const Value t167733 = a2_71260; ({ const Value t167734[] = {Value(1.0)}; invoke(t167733, NM(143), SITE(104984), t167734, uint32_t(1)); }); }), ({ const Value t167735 = b_71261; ({ const Value t167736[] = {Value(1.0)}; invoke(t167735, NM(143), SITE(104985), t167736, uint32_t(1)); }); })}; invoke(t167731, NM(292), SITE(104986), t167732, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t167737 = S44_71259; ({ const Value t167738[] = {({ const Value t167739 = b_71261; ({ const Value t167740[] = {Value(1.0), made(SHAPE(270), {Value(1.9)})}; invoke(t167739, NM(143), SITE(104987), t167740, uint32_t(2)); }); })}; invoke(t167737, NM(453), SITE(104988), t167738, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167741 = a2_71260; ({ const Value t167742[] = {TX(1382), Value(2.0)}; invoke(t167741, NM(1131), SITE(104989), t167742, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167743 = a2_71260; ({ const Value t167744[] = {TX(1209), Value(3.0)}; invoke(t167743, NM(1131), SITE(104990), t167744, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167745 = a2_71260; ({ const Value t167746[] = {Value(1.0), made(SHAPE(270), {Value(1.8)})}; invoke(t167745, NM(143), SITE(104991), t167746, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w11409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68699
static Sleeper g11458(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71392 = c[0]; 
(void)({ const Value t168575 = S44_71392; ({ const Value t168576[] = {TX(1394), get(S44_71392, NM(7), SITE(105578)), add(get(S44_71392, NM(493), SITE(105579)), Value(0.05)), made(SHAPE(279), {TX(11938)})}; invoke(t168575, NM(411), SITE(105580), t168576, uint32_t(4)); }); });
Value a2_71393 = ({ const Value t168577 = S44_71392; ({ const Value t168578[] = {TX(1131), TX(13)}; invoke(t168577, NM(1129), SITE(105581), t168578, uint32_t(2)); }); }); Value b_71394 = ({ const Value t168579 = S44_71392; ({ const Value t168580[] = {TX(1131), TX(13)}; invoke(t168579, NM(1129), SITE(105582), t168580, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168581 = S44_71392; ({ const Value t168582[] = {({ const Value t168583 = a2_71393; ({ const Value t168584[] = {Value((num(get(S44_71392, NM(7), SITE(105583))) - 0.7)), get(S44_71392, NM(493), SITE(105584))}; invoke(t168583, NM(1127), SITE(105585), t168584, uint32_t(2)); }); }), ({ const Value t168585 = b_71394; ({ const Value t168586[] = {add(get(S44_71392, NM(7), SITE(105586)), Value(0.9)), get(S44_71392, NM(493), SITE(105587))}; invoke(t168585, NM(1127), SITE(105588), t168586, uint32_t(2)); }); })}; invoke(t168581, NM(292), SITE(105589), t168582, uint32_t(2)); }); })});
(void)({ const Value t168588 = ({ const Value t168587 = TX(1668); set(b_71394, NM(723), t168587, SITE(105590)); t168587; }); set(a2_71393, NM(723), t168588, SITE(105591)); t168588; });
(void)({ const double t168589 = (-1.0); set(b_71394, NM(370), Value(t168589), SITE(105592)); t168589; });
(void)(co_await Each{({ const Value t168590 = S44_71392; ({ const Value t168591[] = {({ const Value t168592 = a2_71393; ({ const Value t168593[] = {TX(1668), ({ const Value t168594 = S44_71392; ({ const Value t168595[] = {Value(20.0), Value(45.0)}; invoke(t168594, NM(126), SITE(105593), t168595, uint32_t(2)); }); })}; invoke(t168592, NM(1131), SITE(105594), t168593, uint32_t(2)); }); }), ({ const Value t168596 = b_71394; ({ const Value t168597[] = {TX(1668), Value(20.0)}; invoke(t168596, NM(1131), SITE(105595), t168597, uint32_t(2)); }); })}; invoke(t168590, NM(292), SITE(105596), t168591, uint32_t(2)); }); })});
(void)({ const double t168598 = 0.0; set(a2_71393, NM(723), Value(t168598), SITE(105597)); t168598; });
(void)(co_await Each{({ const Value t168599 = a2_71393; ({ const Value t168600[] = {TX(1079), Value(1.4)}; invoke(t168599, NM(1131), SITE(105598), t168600, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168601 = a2_71393; ({ const Value t168602[] = {TX(925), Value(3.0)}; invoke(t168601, NM(1131), SITE(105599), t168602, uint32_t(2)); }); })});
(void)({ const double t168603 = 0.0; set(b_71394, NM(723), Value(t168603), SITE(105600)); t168603; });
(void)(co_await Each{({ const Value t168604 = S44_71392; ({ const Value t168605[] = {({ const Value t168606 = a2_71393; ({ const Value t168607[] = {Value(1.0)}; invoke(t168606, NM(143), SITE(105601), t168607, uint32_t(1)); }); }), ({ const Value t168608 = b_71394; ({ const Value t168609[] = {Value(1.0)}; invoke(t168608, NM(143), SITE(105602), t168609, uint32_t(1)); }); })}; invoke(t168604, NM(292), SITE(105603), t168605, uint32_t(2)); }); })});
co_return undefined;
}
Value w11458(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11458(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70027
Value w11543(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_71684 = c[0]; 
return made(SHAPE(1791), {({ Value t169561 = get(get(self, NM(1136), SITE(106409)), NM(103), SITE(106410)); add(t169561, get(a2_71684, NM(7), SITE(106411))); }), get(a2_71684, NM(493), SITE(106412)), a2_71684});
}
// flowers 70779
Value w11685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72342 = c[0]; Value a2_72343 = c[1]; Value x_72344 = c[2]; Value y_72345 = c[3]; Value m3_72346 = c[4]; Value t_72347 = c[5]; 
Value P15_72348 = ({ const Value t170820[] = {K2_72342, a2_72343, x_72344, y_72345, m3_72346}; call(G.pen2_2212, undefined, t170820, uint32_t(5)); });
{ double i_72349 = 0.0;
for (; (i_72349 < 6.0); (i_72349 = (i_72349 + 1.0))) {
{
(void)({ const Value t170822 = P15_72348; ({ const Value t170823[] = {listed({listed({Value(((i_72349 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_72349 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t170824[] = {TX(844)}; call(t_72347, undefined, t170824, uint32_t(1)); }), Value(0.015)}; invoke(t170822, NM(49), SITE(107423), t170823, uint32_t(3)); }); });
(void)({ const Value t170825 = P15_72348; ({ const Value t170826[] = {Value(((i_72349 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t170827[] = {({ Value t170828 = listed({TX(845), TX(846), TX(12001)}); element(t170828, Jmod(i_72349, 3.0)); })}; call(t_72347, undefined, t170827, uint32_t(1)); }), Value(false)}; invoke(t170825, NM(349), SITE(107424), t170826, uint32_t(5)); }); });
}
} }
return undefined;
}
// mower 70947
Value w11702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72489 = c[0]; Value a2_72490 = c[1]; Value x_72491 = c[2]; Value y_72492 = c[3]; Value m3_72493 = c[4]; Value t_72494 = c[5]; Value line10_72495 = c[6]; 
Value P15_72496 = ({ const Value t171115[] = {K2_72489, a2_72490, x_72491, y_72492, m3_72493, line10_72495}; call(G.pen2_2212, undefined, t171115, uint32_t(6)); });
(void)({ const Value t171116 = P15_72496; ({ const Value t171117[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t171118[] = {TX(1277)}; call(t_72494, undefined, t171118, uint32_t(1)); })}; invoke(t171116, NM(476), SITE(107606), t171117, uint32_t(5)); }); });
(void)({ const Value t171119[] = {P15_72496, t_72494, Value((-0.26)), Value(0.11)}; call(G.wheel3_2213, undefined, t171119, uint32_t(4)); });
(void)({ const Value t171120[] = {P15_72496, t_72494, Value(0.26), Value(0.11)}; call(G.wheel3_2213, undefined, t171120, uint32_t(4)); });
(void)({ const Value t171121 = P15_72496; ({ const Value t171122[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t171123[] = {TX(520)}; call(t_72494, undefined, t171123, uint32_t(1)); }), Value(0.035)}; invoke(t171121, NM(49), SITE(107607), t171122, uint32_t(3)); }); });
return undefined;
}
// flag 70966
Value w11706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72517 = c[0]; Value a2_72518 = c[1]; Value x_72519 = c[2]; Value y_72520 = c[3]; Value m3_72521 = c[4]; Value t_72522 = c[5]; 
Value P15_72523 = ({ const Value t171150[] = {K2_72517, a2_72518, x_72519, y_72520, m3_72521}; call(G.pen2_2212, undefined, t171150, uint32_t(5)); });
(void)({ const Value t171151 = P15_72523; ({ const Value t171152[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t171153[] = {TX(2160)}; call(t_72522, undefined, t171153, uint32_t(1)); })}; invoke(t171151, NM(49), SITE(107618), t171152, uint32_t(2)); }); });
(void)({ const Value t171154 = P15_72523; ({ const Value t171155[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K2_72517, NM(502), SITE(107619))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K2_72517, NM(502), SITE(107620))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t171156[] = {({ const Value t171157 = get(a2_72518, NM(512), SITE(107621)); truthy(t171157) ? t171157 : TX(1284); })}; call(t_72522, undefined, t171156, uint32_t(1)); }), Value(false)}; invoke(t171154, NM(581), SITE(107622), t171155, uint32_t(3)); }); });
return undefined;
}
// silencer 72616
Value w11829(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_2429;
}
// rad 73297
Value w11901(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73448 = c[0]; Value ph_73449 = c[1]; Value r4_73450 = c[2]; 
Value a2_73451 = ({ const Value t172975[] = {Value((-0.3)), Value(0.3)}; call(r4_73450, undefined, t172975, uint32_t(2)); }); double ca_73452 = std::cos(num(a2_73451)); double sa_73453 = std::sin(num(a2_73451)); Value k_73454 = ({ const Value t172976[] = {Value(1.6), Value(2.4)}; call(r4_73450, undefined, t172976, uint32_t(2)); }); Value s0_73455 = ({ const Value t172977[] = {s2_73448, Value(7.0)}; call(G.hash_268, undefined, t172977, uint32_t(2)); }); Value s1_73456 = ({ const Value t172978[] = {s2_73448, Value(8.0)}; call(G.hash_268, undefined, t172978, uint32_t(2)); }); double feather2_73457 = ({ Value t172980 = ({ const Value t172979[] = {Value(0.6), Value(1.3)}; call(r4_73450, undefined, t172979, uint32_t(2)); }); (num(t172980) * (less(call(r4_73450, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w11902, "", 3, {s0_73455, s1_73456, Value(sa_73453), Value(ca_73452), k_73454, s2_73448, ph_73449, Value(feather2_73457)}, 2));
}
// now2 73411
Value w11905(const Call& c) { (void)c;      
return ({ const Value t173025 = global(NM(218), SITE(108531)); invoke(t173025, NM(219), SITE(108532), nullptr, uint32_t(0)); });
}
// function 73889
Value w11924(const Call& c) { (void)c;     Value a2_73542 = c[0]; Value q2_73543 = c[1]; 
return Value(double(i32(num(({ double t173123 = (num(a2_73542) * 31.0); add(Value(t173123), ({ const Value t173121 = q2_73543; ({ const Value t173122[] = {Value(0.0)}; invoke(t173121, NM(513), SITE(108622), t173122, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// work 74192
Value w11945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73540 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_2332, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_73651 = get(_Heaven_73540->v, NM(1155), SITE(109042));
double left_73652 = (truthy(rush2_73651) ? 300000.0 : (({ Value t173501 = get(self, NM(126), SITE(109044)); less(t173501, ({ const Value t173500 = get(self, NM(1314), SITE(109045)); truthy(t173500) ? t173500 : Value(0.0); }), 0); }) ? (2.5 * G.START2_2325) : (({ Value t173499 = get(self, NM(126), SITE(109043)); less(t173499, Value(G.WARM10_2326), 0); }) ? G.START2_2325 : G.STEADY_2324))); double guard2_73653 = 0.0;
while ((less(get(self, NM(3159), SITE(109046)), Value(0.0), 1) && (left_73652 > 0.0))) {
{
(void)call(G.tileRow_2262, undefined, nullptr, uint32_t(0));
({ const Value t173502 = self; const Value t173504 = get(t173502, NM(3159), SITE(109047)); const double t173505 = (num(t173504) - 1.0); set(t173502, NM(3159), Value(t173505), SITE(109048)); t173505; });
(void)(left_73652 = (left_73652 - 420.0));
}
}
if (truthy(get(self, NM(3159), SITE(109049)))) {
{
(void)({ const bool t173506 = true; set(self, NM(1132), Value(t173506), SITE(109050)); t173506; });
return undefined;
}
}
if ((!truthy(get(self, NM(2133), SITE(109051))) && !truthy(get(self, NM(3158), SITE(109052))))) {
{
for (Walk t173507(({ const Value t173508 = get(self, NM(663), SITE(109053)); invoke(t173508, NM(1411), SITE(109054), nullptr, uint32_t(0)); })); t173507.next();) { Value q2_73654 = t173507.now();
if (truthy(({ const Value t173518 = ({ const Value t173516 = ({ const Value t173514 = ({ const Value t173510 = ({ const Value t173509 = get(q2_73654, NM(60), SITE(109055)); !truthy(t173509) ? t173509 : Value(!truthy(get(q2_73654, NM(129), SITE(109056)))); }); !truthy(t173510) ? t173510 : get(q2_73654, NM(907), SITE(109057)); }); !truthy(t173514) ? t173514 : Value(({ Value t173513 = ({ const Value t173511 = self; ({ const Value t173512[] = {q2_73654}; invoke(t173511, NM(3169), SITE(109058), t173512, uint32_t(1)); }); }); !equal(t173513, get(q2_73654, NM(655), SITE(109059))); })); }); !truthy(t173516) ? t173516 : Value(({ Value t173515 = get(q2_73654, NM(3166), SITE(109060)); less(t173515, Value((num(get(self, NM(126), SITE(109061))) - 1.0)), 3); })); }); !truthy(t173518) ? t173518 : Value(({ Value t173517 = get(self, NM(1567), SITE(109062)); less(t173517, Value((G.MOST7_2327 * 1.1)), 0); })); }))) {
{
(void)({ const Value t173519 = self; ({ const Value t173520[] = {q2_73654}; invoke(t173519, NM(113), SITE(109063), t173520, uint32_t(1)); }); });
break;
}
}
}
}
}
if ((!truthy(get(self, NM(2133), SITE(109064))) && !truthy(get(self, NM(3158), SITE(109065))))) {
{
for (Walk t173521(({ const Value t173522 = get(self, NM(663), SITE(109066)); invoke(t173522, NM(1411), SITE(109067), nullptr, uint32_t(0)); })); t173521.next();) { Value q2_73655 = t173521.now();
if (truthy(({ const Value t173530 = ({ const Value t173528 = ({ const Value t173526 = ({ const Value t173524 = ({ const Value t173523 = get(q2_73655, NM(60), SITE(109068)); !truthy(t173523) ? t173523 : Value(!truthy(get(q2_73655, NM(129), SITE(109069)))); }); !truthy(t173524) ? t173524 : get(q2_73655, NM(907), SITE(109070)); }); !truthy(t173526) ? t173526 : Value(({ Value t173525 = get(q2_73655, NM(3166), SITE(109071)); less(t173525, Value((num(get(self, NM(126), SITE(109072))) - 1.0)), 3); })); }); !truthy(t173528) ? t173528 : Value((({ Value t173527 = get(self, NM(502), SITE(109073)); (num(t173527) - num(get(q2_73655, NM(1316), SITE(109074)))); }) > 1.5)); }); !truthy(t173530) ? t173530 : Value(({ Value t173529 = get(self, NM(1567), SITE(109075)); less(t173529, Value((G.MOST7_2327 * 0.8)), 0); })); }))) {
{
(void)({ const Value t173531 = self; ({ const Value t173532[] = {q2_73655}; invoke(t173531, NM(113), SITE(109076), t173532, uint32_t(1)); }); });
break;
}
}
}
}
}
if (truthy(({ const bool t173533 = !truthy(get(self, NM(2133), SITE(109077))); !t173533 ? Value(t173533) : get(self, NM(3158), SITE(109078)); }))) {
{
Value q2_73656 = get(self, NM(3158), SITE(109079));
(void)({ const Value t173537 = made(SHAPE(1845), {q2_73656, ({ const Value t173534[] = {get(q2_73656, NM(83), SITE(109080)), get(q2_73656, NM(863), SITE(109081)), get(q2_73656, NM(1252), SITE(109082)), get(q2_73656, NM(492), SITE(109083)), get(q2_73656, NM(2861), SITE(109084)), ({ const Value t173535 = self; ({ const Value t173536[] = {q2_73656, get(q2_73656, NM(655), SITE(109085))}; invoke(t173535, NM(3170), SITE(109086), t173536, uint32_t(2)); }); })}; call(G.shape5_7540, undefined, t173534, uint32_t(6)); })}); set(self, NM(2133), t173537, SITE(109087)); t173537; });
}
}
if (truthy(({ const bool t173538 = !truthy(get(self, NM(3157), SITE(109088))); !t173538 ? Value(t173538) : get(self, NM(456), SITE(109089)); }))) {
(void)({ const Value t173539 = made(SHAPE(1843), {get(self, NM(456), SITE(109090)), Value(0.0)}); set(self, NM(3157), t173539, SITE(109091)); t173539; });
}
if (truthy(get(self, NM(3157), SITE(109092)))) {
{
Value d_73657 = get(self, NM(3157), SITE(109093)); Value q2_73658 = get(d_73657, NM(806), SITE(109094)); double all6_73659 = ({ Value t173540 = get(q2_73658, NM(863), SITE(109095)); (num(t173540) * num(get(q2_73658, NM(1252), SITE(109096)))); });
if (!truthy(get(d_73657, NM(1248), SITE(109097)))) {
{
(void)({ const Value t173541 = self; ({ const Value t173542[] = {q2_73658}; invoke(t173541, NM(190), SITE(109098), t173542, uint32_t(1)); }); });
(void)({ const Value t173543 = get(self, NM(3160), SITE(109099)); set(d_73657, NM(3160), t173543, SITE(109100)); t173543; });
(void)({ const Value t173546 = ({ const Value t173544 = self; ({ const Value t173545[] = {q2_73658}; invoke(t173544, NM(931), SITE(109101), t173545, uint32_t(1)); }); }); set(d_73657, NM(1248), t173546, SITE(109102)); t173546; });
(void)({ const Value t173550 = ({ const Value t173547 = self; ({ const Value t173548[] = {q2_73658, ({ const Value t173549 = rush2_73651; truthy(t173549) ? t173549 : get(self, NM(485), SITE(109103)); })}; invoke(t173547, NM(654), SITE(109104), t173548, uint32_t(2)); }); }); set(d_73657, NM(125), t173550, SITE(109105)); t173550; });
}
}
double to2_73660 = Jmin(all6_73659, num(({ Value t173556 = get(d_73657, NM(495), SITE(109106)); add(t173556, Value(({ double t173555 = (truthy(({ const Value t173553 = rush2_73651; truthy(t173553) ? t173553 : Value(({ Value t173552 = get(self, NM(126), SITE(109107)); less(t173552, ({ const Value t173551 = get(self, NM(1314), SITE(109108)); truthy(t173551) ? t173551 : Value(0.0); }), 0); })); })) ? all6_73659 : 0.0); Jmax(t173555, (({ Value t173554 = get(self, NM(126), SITE(109109)); less(t173554, Value(G.WARM10_2326), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_73657, NM(1248), SITE(109110)))) {
(void)({ const Value t173557[] = {get(q2_73658, NM(60), SITE(109111)), get(q2_73658, NM(129), SITE(109112)), get(d_73657, NM(125), SITE(109113)), get(get(d_73657, NM(1248), SITE(109114)), NM(235), SITE(109115)), get(self, NM(3160), SITE(109116)), get(self, NM(1869), SITE(109117)), get(d_73657, NM(495), SITE(109118)), Value(to2_73660)}; call(G.tint3_7541, undefined, t173557, uint32_t(8)); });
}
(void)(left_73652 = ({ double t173558 = left_73652; (t173558 - ((to2_73660 - num(get(d_73657, NM(495), SITE(109119)))) * 0.012)); }));
(void)({ const double t173559 = to2_73660; set(d_73657, NM(495), Value(t173559), SITE(109120)); t173559; });
if ((to2_73660 >= all6_73659)) {
{
(void)({ const Value t173560 = self; ({ const Value t173561[] = {q2_73658, d_73657}; invoke(t173560, NM(233), SITE(109121), t173561, uint32_t(2)); }); });
(void)({ const Value t173562 = null; set(self, NM(3157), t173562, SITE(109122)); t173562; });
}
}
}
}
while (truthy(({ const Value t173565 = ({ const Value t173563 = get(self, NM(2133), SITE(109123)); !truthy(t173563) ? t173563 : Value((left_73652 > 0.0)); }); !truthy(t173565) ? t173565 : Value((({ const double t173564 = guard2_73653; guard2_73653 = (t173564 + 1.0); t173564; }) < 4000.0)); }))) {
{
Value j_73661 = get(self, NM(2133), SITE(109124)); Value r4_73662 = ({ const Value t173566 = get(j_73661, NM(127), SITE(109125)); invoke(t173566, NM(113), SITE(109126), nullptr, uint32_t(0)); });
if (!truthy(get(r4_73662, NM(1072), SITE(109127)))) {
{
(void)(left_73652 = ({ double t173568 = left_73652; (t173568 - ({ Value t173567 = get(r4_73662, NM(114), SITE(109128)); (num(t173567) * num(get(get(get(j_73661, NM(806), SITE(109129)), NM(1057), SITE(109130)), NM(781), SITE(109131)))); })); }));
continue;
}
}
Value q2_73663 = get(j_73661, NM(806), SITE(109132));
(void)({ const Value t173569 = self; const Value t173571 = get(t173569, NM(1567), SITE(109133)); const Value t173572 = add(t173571, Value(({ Value t173573 = get(q2_73663, NM(863), SITE(109134)); (num(t173573) * num(get(q2_73663, NM(1252), SITE(109135)))); }))); set(t173569, NM(1567), t173572, SITE(109136)); t173572; });
if (truthy(get(j_73661, NM(113), SITE(109137)))) {
{
(void)({ const Value t173574 = get(r4_73662, NM(114), SITE(109138)); set(q2_73663, NM(129), t173574, SITE(109139)); t173574; });
(void)({ const Value t173575 = get(j_73661, NM(655), SITE(109140)); set(q2_73663, NM(3165), t173575, SITE(109141)); t173575; });
(void)({ const double t173576 = 0.0; set(q2_73663, NM(125), Value(t173576), SITE(109142)); t173576; });
(void)({ const Value t173577 = get(self, NM(502), SITE(109143)); set(q2_73663, NM(123), t173577, SITE(109144)); t173577; });
}
} else {
{
(void)({ const Value t173578 = get(r4_73662, NM(114), SITE(109145)); set(q2_73663, NM(60), t173578, SITE(109146)); t173578; });
(void)({ const Value t173579 = get(self, NM(126), SITE(109147)); set(q2_73663, NM(81), t173579, SITE(109148)); t173579; });
}
}
(void)({ const Value t173580 = null; set(self, NM(2133), t173580, SITE(109149)); t173580; });
}
}
(void)({ const bool t173585 = !!truthy(({ const Value t173584 = ({ const Value t173582 = ({ const Value t173581 = get(self, NM(3158), SITE(109150)); truthy(t173581) ? t173581 : get(self, NM(3157), SITE(109151)); }); truthy(t173582) ? t173582 : get(self, NM(456), SITE(109152)); }); truthy(t173584) ? t173584 : ({ const Value t173583 = get(self, NM(2133), SITE(109153)); !truthy(t173583) ? t173583 : Value(!truthy(get(get(self, NM(2133), SITE(109154)), NM(113), SITE(109155)))); }); })); set(self, NM(1132), Value(t173585), SITE(109156)); t173585; });
if (truthy(({ const Value t173589 = ({ const Value t173587 = get(self, NM(1132), SITE(109157)); !truthy(t173587) ? t173587 : Value(({ Value t173586 = get(self, NM(126), SITE(109158)); less(t173586, get(self, NM(1081), SITE(109159)), 0); })); }); !truthy(t173589) ? t173589 : Value(({ Value t173588 = get(self, NM(1314), SITE(109160)); less(t173588, get(self, NM(126), SITE(109161)), 1); })); }))) {
(void)({ const Value t173590 = add(get(self, NM(126), SITE(109162)), Value(3.0)); set(self, NM(1314), t173590, SITE(109163)); t173590; });
}
(void)({ const Value t173591 = null; set(self, NM(3158), t173591, SITE(109164)); t173591; });
(void)({ const double t173592 = 0.0; set(self, NM(2526), Value(t173592), SITE(109165)); t173592; });
(void)({ const Value t173593 = null; set(self, NM(456), t173593, SITE(109166)); t173593; });
(void)({ const double t173594 = 0.0; set(self, NM(1236), Value(t173594), SITE(109167)); t173594; });
if (((Jmod(num(get(self, NM(126), SITE(109168))), 40.0) == 0.0) || ({ Value t173595 = get(self, NM(1567), SITE(109169)); less(t173595, Value(G.MOST7_2327), 1); }))) {
{
for (Walk t173596(get(self, NM(663), SITE(109170))); t173596.next();) { const Value t173597 = listOf(t173596.now()); Value k_73664 = element(t173597, 0.0); Value q2_73665 = element(t173597, 1.0);
if (({ Value t173600 = get(q2_73665, NM(3166), SITE(109171)); less(t173600, Value(({ Value t173599 = get(self, NM(126), SITE(109172)); (num(t173599) - (({ Value t173598 = get(self, NM(1567), SITE(109173)); less(t173598, Value(G.MOST7_2327), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t173601 = self; ({ const Value t173602[] = {k_73664, q2_73665}; invoke(t173601, NM(1122), SITE(109174), t173602, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// paper 75798
Value w12034(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74110 = c[0]; Value e_74111 = c[1]; Value c2_74112 = c[2]; Value P15_74113 = c[3]; Value t_74114 = c[4]; 
(void)({ const Value t175156 = ({ const Value t175155[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P15_74113, undefined, t175155, uint32_t(1)); }); set(c2_74112, NM(27), t175156, SITE(110568)); t175156; });
{ double i_74115 = 0.0;
for (; (i_74115 < 3.0); (i_74115 = (i_74115 + 1.0))) {
{
double a2_74116 = ({ double t175158 = (num(t_74114) * (5.0 + i_74115)); (t175158 + (i_74115 * 2.0)); }); double x_74117 = (((-i_74115) * 1.1) + (0.4 * std::sin((a2_74116 * 0.5)))); double y_74118 = (0.5 * std::sin(((a2_74116 * 0.7) + i_74115)));
(void)({ const Value t175159 = c2_74112; invoke(t175159, NM(119), SITE(110569), nullptr, uint32_t(0)); });
(void)({ const Value t175160 = c2_74112; ({ const Value t175161[] = {Value((x_74117 - (0.24 * std::cos(a2_74116)))), Value((y_74118 - 0.15))}; invoke(t175160, NM(326), SITE(110570), t175161, uint32_t(2)); }); });
(void)({ const Value t175162 = c2_74112; ({ const Value t175163[] = {Value((x_74117 + (0.24 * std::cos(a2_74116)))), Value(((y_74118 - 0.15) + (0.2 * std::sin(a2_74116))))}; invoke(t175162, NM(276), SITE(110571), t175163, uint32_t(2)); }); });
(void)({ const Value t175164 = c2_74112; ({ const Value t175165[] = {Value((x_74117 + (0.2 * std::cos(a2_74116)))), Value((y_74118 + 0.2))}; invoke(t175164, NM(276), SITE(110572), t175165, uint32_t(2)); }); });
(void)({ const Value t175166 = c2_74112; ({ const Value t175167[] = {Value((x_74117 - (0.24 * std::cos(a2_74116)))), Value(((y_74118 + 0.16) - (0.2 * std::sin(a2_74116))))}; invoke(t175166, NM(276), SITE(110573), t175167, uint32_t(2)); }); });
(void)({ const Value t175168 = c2_74112; invoke(t175168, NM(277), SITE(110574), nullptr, uint32_t(0)); });
(void)({ const Value t175169 = c2_74112; invoke(t175169, NM(204), SITE(110575), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// drops 77252
Value w12152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75053 = c[0]; Value A3_75054 = c[1]; 
const Value t177402 = K2_75053; needObject(t177402); Value c2_75055 = get(t177402, NM(186), SITE(112464)); Value box11_75056 = get(t177402, NM(476), SITE(112465)); Value t177403 = get(t177402, NM(4), SITE(112466)); if (t177403.undef()) t177403 = get(box11_75056, NM(4), SITE(112467)); Value w_75057 = t177403; Value css12_75058 = get(t177402, NM(555), SITE(112468)); Value mixc18_75059 = get(t177402, NM(556), SITE(112469)); Value L5_75060 = get(t177402, NM(207), SITE(112470)); Value here3_75061 = get(t177402, NM(501), SITE(112471)); Value f3_75062 = get(t177402, NM(116), SITE(112472)); Value dz_75063 = get(t177402, NM(587), SITE(112473)); Value vel_75064 = get(t177402, NM(1519), SITE(112474)); Value WHITE36_75065 = get(t177402, NM(1225), SITE(112475)); Value LAMP11_75066 = get(t177402, NM(1443), SITE(112476)); Value PX_75067 = get(t177402, NM(592), SITE(112477)); Value PY_75068 = get(t177402, NM(593), SITE(112478)); Value world_75069 = get(t177402, NM(500), SITE(112479)); Value time_75070 = get(t177402, NM(502), SITE(112480)); Value v_75071 = get(t177402, NM(296), SITE(112481)); Value r4_75072 = get(here3_75061, NM(489), SITE(112482)); Value q2_75073 = get(here3_75061, NM(1102), SITE(112483)); Value W_2_75074 = get(box11_75056, NM(4), SITE(112484)); Value H7_75075 = get(box11_75056, NM(140), SITE(112485)); double big4_75076 = ({ double t177404 = std::sqrt(((num(W_2_75074) * num(H7_75075)) / 100000.0)); (t177404 * num(get(self, NM(802), SITE(112486)))); });
(void)({ w_75057; undefined; });
(void)({ v_75071; undefined; });
Value own9_75077 = ({ const Value t177405 = get(get(K2_75053, NM(268), SITE(112487)), NM(296), SITE(112488)); truthy(t177405) ? t177405 : Value(0.0); }); Value speed_75078 = ({ Value t177408 = ({ const Value t177406 = self; ({ const Value t177407[] = {own9_75077}; invoke(t177406, NM(446), SITE(112489), t177407, uint32_t(1)); }); }); add(t177408, get(here3_75061, NM(578), SITE(112490))); }); double climb_75079 = (num(own9_75077) * num(({ const Value t177409 = get(here3_75061, NM(674), SITE(112491)); truthy(t177409) ? t177409 : Value(0.0); }))); Value sky3_75080 = ({ const Value t177410 = self; ({ const Value t177411[] = {K2_75053}; invoke(t177410, NM(3234), SITE(112492), t177411, uint32_t(1)); }); });
(void)({ vel_75064; undefined; });
(void)({ W_2_75074; undefined; });
if (less(q2_75073, Value(0.97), 0)) {
{
double a2_75084 = (num(r4_75072) * (1.0 - num(q2_75073))); double fall3_75085 = 8.5; Value expo_75086 = ({ const Value t177414 = ({ const Value t177412[] = {Value((1.15 * num(({ const Value t177413 = get(self, NM(1164), SITE(112493)); truthy(t177413) ? t177413 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp4_264, undefined, t177412, uint32_t(3)); }); set(self, NM(3235), t177414, SITE(112494)); t177414; });
for (Walk t177415(listed({listed({Value(((40.0 + (200.0 * a2_75084)) * big4_75076)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_75084)) * big4_75076) * num(({ const Value t177417[] = {Value(a2_75084), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t177417, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_75084))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_75084)) * big4_75076) * num(({ const Value t177418[] = {Value(a2_75084), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t177418, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_75084))), Value(1.3)})})); t177415.next();) { const Value t177416 = listOf(t177415.now()); Value n4_75089 = element(t177416, 0.0); Value z0_75090 = element(t177416, 1.0); Value z1_75091 = element(t177416, 2.0); Value al_75092 = element(t177416, 3.0); Value lw_75093 = element(t177416, 4.0);
{
(void)({ const Value t177419 = c2_75055; invoke(t177419, NM(119), SITE(112495), nullptr, uint32_t(0)); });
double N8_75094 = Jround((num(n4_75089) * num(({ const Value t177420 = sky3_75080; ({ const Value t177421[] = {Value((num(add(z0_75090, z1_75091)) / 2.0))}; invoke(t177420, NM(147), SITE(112496), t177421, uint32_t(1)); }); }))));
{ double i_75095 = 0.0;
for (; (i_75095 < N8_75094); (i_75095 = (i_75095 + 1.0))) {
{
double k_75096 = (0.78 + (0.44 * num(({ const Value t177423[] = {Value(14.0), Value(i_75095), z0_75090}; call(G.hash_268, undefined, t177423, uint32_t(3)); })))); Value p_75097 = ({ const Value t177424 = sky3_75080; ({ const Value t177425[] = {add(z0_75090, Value(({ double t177427 = (num(z1_75091) - num(z0_75090)); (t177427 * num(({ const Value t177426[] = {Value(12.0), Value(i_75095), z0_75090}; call(G.hash_268, undefined, t177426, uint32_t(3)); }))); }))), ({ const Value t177428[] = {Value(13.0), Value(i_75095), z0_75090}; call(G.hash_268, undefined, t177428, uint32_t(3)); }), add(Value((i_75095 * 200.0)), z0_75090), Value(k_75096), Value(0.0), Value(0.0)}; invoke(t177424, NM(81), SITE(112497), t177425, uint32_t(6)); }); });
if (!truthy(p_75097)) {
continue;
}
double dx_75098 = ({ double t177429 = (num(speed_75078) * num(expo_75086)); (t177429 * num(get(p_75097, NM(302), SITE(112498)))); }); double dy_75099 = ({ double t177430 = (((fall3_75085 * k_75096) + climb_75079) * num(expo_75086)); (t177430 * num(get(p_75097, NM(302), SITE(112499)))); }); Value q3_75100 = ({ const Value t177431[] = {Value(dx_75098), Value(dy_75099), Value(84.0)}; call(G.cut2_2388, undefined, t177431, uint32_t(3)); });
(void)({ const Value t177432 = c2_75055; ({ const Value t177433[] = {get(p_75097, NM(7), SITE(112500)), get(p_75097, NM(8), SITE(112501))}; invoke(t177432, NM(326), SITE(112502), t177433, uint32_t(2)); }); });
(void)({ const Value t177434 = c2_75055; ({ const Value t177435[] = {({ Value t177436 = get(p_75097, NM(7), SITE(112503)); add(t177436, Value((dx_75098 * num(q3_75100)))); }), Value(({ Value t177437 = get(p_75097, NM(8), SITE(112504)); (num(t177437) - (dy_75099 * num(q3_75100))); }))}; invoke(t177434, NM(276), SITE(112505), t177435, uint32_t(2)); }); });
}
} }
(void)({ const Value t177440 = ({ const Value t177438[] = {({ const Value t177439[] = {get(L5_75060, NM(49), SITE(112506)), WHITE36_75065, Value(0.4)}; call(mixc18_75059, undefined, t177439, uint32_t(3)); }), Value((num(al_75092) * (0.65 + (0.5 * a2_75084))))}; call(css12_75058, undefined, t177438, uint32_t(2)); }); set(c2_75055, NM(289), t177440, SITE(112507)); t177440; });
(void)({ const Value t177441 = lw_75093; set(c2_75055, NM(290), t177441, SITE(112508)); t177441; });
(void)({ const Value t177442 = c2_75055; invoke(t177442, NM(291), SITE(112509), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_75054, NM(197), SITE(112510)), Value(0.02), 1) && less(get(L5_75060, NM(65), SITE(112511)), Value(0.02), 1))) {
{
double n4_75101 = Jround((230.0 * a2_75084)); Value X_75102 = ({ Value t177443 = get(K2_75053, NM(1062), SITE(112512)); add(t177443, Value((num(get(A3_75054, NM(85), SITE(112513))) * 0.5))); }); double G22_75103 = 22.0; double U2_75104 = 3.2;
(void)({ const Value t177444 = c2_75055; invoke(t177444, NM(119), SITE(112514), nullptr, uint32_t(0)); });
{ double i_75105 = 0.0;
for (; (i_75105 < n4_75101); (i_75105 = (i_75105 + 1.0))) {
{
const Value t177448 = listOf(({ const Value t177446[] = {({ const Value t177447[] = {Value(15.0), Value(i_75105)}; call(G.hash_268, undefined, t177447, uint32_t(2)); }), Value(G22_75103), add(get(self, NM(1300), SITE(112515)), X_75102)}; call(G.pass_2386, undefined, t177446, uint32_t(3)); })); Value d_75106 = element(t177448, 0.0); Value j_75107 = element(t177448, 1.0); double k_75108 = (0.78 + (0.44 * num(({ const Value t177449[] = {Value(16.0), Value(i_75105)}; call(G.hash_268, undefined, t177449, uint32_t(2)); })))); const Value t177452 = listOf(({ const Value t177450[] = {({ const Value t177451[] = {Value(17.0), Value(i_75105), j_75107}; call(G.hash_268, undefined, t177451, uint32_t(3)); }), Value(U2_75104), Value((num(get(self, NM(1796), SITE(112516))) * k_75108))}; call(G.pass_2386, undefined, t177450, uint32_t(3)); })); Value u_75109 = element(t177452, 0.0);
if (((less(d_75106, Value(0.3), 0) || ({ Value t177455 = ({ const Value t177453[] = {Value(19.0), Value(i_75105)}; call(G.hash_268, undefined, t177453, uint32_t(2)); }); less(t177455, ({ const Value t177454[] = {d_75106, Value(5.0), Value(G22_75103)}; call(G.ease_267, undefined, t177454, uint32_t(3)); }), 0); })) || less(u_75109, Value((0.7 + (0.1 * num(d_75106)))), 1))) {
continue;
}
Value z_75110 = ({ Value t177457 = get(A3_75054, NM(1518), SITE(112517)); add(t177457, Value((3.0 * (num(({ const Value t177456[] = {Value(18.0), Value(i_75105)}; call(G.hash_268, undefined, t177456, uint32_t(2)); })) - 0.5)))); }); double m3_75111 = (num(f3_75062) / num(add(z_75110, dz_75063))); Value x_75112 = ({ const Value t177458[] = {add(X_75102, d_75106), z_75110}; call(PX_75067, undefined, t177458, uint32_t(2)); }); Value y_75113 = ({ const Value t177459[] = {add(({ const Value t177460 = world_75069; ({ const Value t177461[] = {add(X_75102, d_75106)}; invoke(t177460, NM(42), SITE(112518), t177461, uint32_t(1)); }); }), u_75109), z_75110}; call(PY_75068, undefined, t177459, uint32_t(2)); }); double dx_75114 = ((num(speed_75078) * 0.014) * m3_75111); double dy_75115 = (((fall3_75085 * k_75108) * 0.014) * m3_75111); Value q3_75116 = ({ const Value t177462[] = {Value(dx_75114), Value(dy_75115), Value(15.0)}; call(G.cut2_2388, undefined, t177462, uint32_t(3)); });
(void)({ const Value t177463 = c2_75055; ({ const Value t177464[] = {x_75112, y_75113}; invoke(t177463, NM(326), SITE(112519), t177464, uint32_t(2)); }); });
(void)({ const Value t177465 = c2_75055; ({ const Value t177466[] = {add(x_75112, Value((dx_75114 * num(q3_75116)))), Value((num(y_75113) - (dy_75115 * num(q3_75116))))}; invoke(t177465, NM(276), SITE(112520), t177466, uint32_t(2)); }); });
}
} }
(void)({ const Value t177469 = ({ const Value t177467[] = {LAMP11_75066, Value(({ double t177468 = (0.5 * num(get(L5_75060, NM(65), SITE(112521)))); (t177468 * Jmin(1.0, num(get(A3_75054, NM(197), SITE(112522))))); }))}; call(css12_75058, undefined, t177467, uint32_t(2)); }); set(c2_75055, NM(289), t177469, SITE(112523)); t177469; });
(void)({ const double t177470 = 1.0; set(c2_75055, NM(290), Value(t177470), SITE(112524)); t177470; });
(void)({ const Value t177471 = c2_75055; invoke(t177471, NM(291), SITE(112525), nullptr, uint32_t(0)); });
}
}
double P15_75087 = (((num(w_75057) * 62.0) / num(f3_75062)) + 6.0); double n3_75088 = Jround((((74.0 * a2_75084) * big4_75076) * Jmax(1.0, (P15_75087 / ({ Value t177472 = get(K2_75053, NM(499), SITE(112526)); (num(t177472) - num(get(K2_75053, NM(498), SITE(112527)))); })))));
if ((n3_75088 > 2.0)) {
{
(void)({ const Value t177473 = c2_75055; invoke(t177473, NM(119), SITE(112528), nullptr, uint32_t(0)); });
{ double i_75117 = 0.0;
for (; (i_75117 < n3_75088); (i_75117 = (i_75117 + 1.0))) {
{
Value u_75118 = ({ double t177476 = (num(time_75070) * 7.0); add(Value(t177476), ({ const Value t177475[] = {Value(18.0), Value(i_75117)}; call(G.hash_268, undefined, t177475, uint32_t(2)); })); }); double j_75119 = std::floor(num(u_75118)); double e_75120 = (num(u_75118) - j_75119); double z_75121 = (27.0 + (8.4 * num(({ const Value t177477[] = {Value(19.0), Value(i_75117), Value(j_75119)}; call(G.hash_268, undefined, t177477, uint32_t(3)); })))); Value X_75122 = ({ Value t177480 = get(K2_75053, NM(498), SITE(112529)); add(t177480, Value(Jmod((Jmod(({ double t177479 = (num(({ const Value t177478[] = {Value(20.0), Value(i_75117), Value(j_75119)}; call(G.hash_268, undefined, t177478, uint32_t(3)); })) * P15_75087); (t177479 - num(get(K2_75053, NM(498), SITE(112530)))); }), P15_75087) + P15_75087), P15_75087))); }); Value x_75123 = ({ const Value t177481[] = {X_75122, Value(z_75121)}; call(PX_75067, undefined, t177481, uint32_t(2)); }); Value y_75124 = (truthy(get(K2_75053, NM(175), SITE(112534))) ? ({ const Value t177482[] = {element(get(K2_75053, NM(175), SITE(112531)), 1.0), element(get(K2_75053, NM(175), SITE(112532)), 0.0), Value(((z_75121 - 27.0) / 8.4))}; call(G.mix3_265, undefined, t177482, uint32_t(3)); }) : ({ const Value t177483[] = {({ const Value t177484 = world_75069; ({ const Value t177485[] = {X_75122}; invoke(t177484, NM(42), SITE(112533), t177485, uint32_t(1)); }); }), Value(z_75121)}; call(PY_75068, undefined, t177483, uint32_t(2)); }));
(void)({ const Value t177486 = c2_75055; ({ const Value t177487[] = {Value((num(x_75123) - (1.6 * e_75120))), Value((num(y_75124) - (1.8 * e_75120)))}; invoke(t177486, NM(326), SITE(112535), t177487, uint32_t(2)); }); });
(void)({ const Value t177488 = c2_75055; ({ const Value t177489[] = {Value((num(x_75123) - 0.4)), y_75124}; invoke(t177488, NM(276), SITE(112536), t177489, uint32_t(2)); }); });
(void)({ const Value t177490 = c2_75055; ({ const Value t177491[] = {add(x_75123, Value((1.6 * e_75120))), Value((num(y_75124) - (1.8 * e_75120)))}; invoke(t177490, NM(276), SITE(112537), t177491, uint32_t(2)); }); });
}
} }
(void)({ const Value t177494 = ({ const Value t177492[] = {({ const Value t177493[] = {get(L5_75060, NM(49), SITE(112538)), WHITE36_75065, Value(0.5)}; call(mixc18_75059, undefined, t177493, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_75084))))}; call(css12_75058, undefined, t177492, uint32_t(2)); }); set(c2_75055, NM(289), t177494, SITE(112539)); t177494; });
(void)({ const double t177495 = 0.7; set(c2_75055, NM(290), Value(t177495), SITE(112540)); t177495; });
(void)({ const Value t177496 = c2_75055; invoke(t177496, NM(291), SITE(112541), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_75073, Value(0.03), 1)) {
{
double a2_75125 = (num(r4_75072) * num(q2_75073)); Value st6_75126 = get(here3_75061, NM(1278), SITE(112542)); Value expo_75127 = ({ const Value t177499 = ({ const Value t177497[] = {Value((1.05 * num(({ const Value t177498 = get(self, NM(1164), SITE(112543)); truthy(t177498) ? t177498 : Value(0.0); })))), Value((0.015 + (0.003 * num(st6_75126)))), Value(0.036)}; call(G.clamp4_264, undefined, t177497, uint32_t(3)); }); set(self, NM(3235), t177499, SITE(112544)); t177499; }); double fall3_75128 = (less(q2_75073, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_75073)) * num(st6_75126))) : 8.5);
Value snow2_75129 = ({ const Value t177500[] = {({ const Value t177501[] = {get(L5_75060, NM(579), SITE(112545)), WHITE36_75065, Value(0.5)}; call(mixc18_75059, undefined, t177501, uint32_t(3)); }), WHITE36_75065, Value((0.3 + (0.5 * num(get(L5_75060, NM(576), SITE(112546))))))}; call(mixc18_75059, undefined, t177500, uint32_t(3)); }); double lit8_75130 = (0.55 + (0.45 * Jmax(num(get(L5_75060, NM(576), SITE(112547))), 0.4)));
(void)({ const Value t177502 = TX(225); set(c2_75055, NM(325), t177502, SITE(112548)); t177502; });
for (Walk t177503(listed({listed({Value(((60.0 + (270.0 * a2_75125)) * big4_75076)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_75125)) * big4_75076)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_75125)) * big4_75076)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t177503.next();) { const Value t177504 = listOf(t177503.now()); Value n3_75131 = element(t177504, 0.0); Value z0_75132 = element(t177504, 1.0); Value z1_75133 = element(t177504, 2.0); Value size2_75134 = element(t177504, 3.0); Value al_75135 = element(t177504, 4.0);
{
double N8_75136 = Jround((num(n3_75131) * num(({ const Value t177505 = sky3_75080; ({ const Value t177506[] = {Value((num(add(z0_75132, z1_75133)) / 2.0))}; invoke(t177505, NM(147), SITE(112549), t177506, uint32_t(1)); }); })))); double len3_75137 = ({ double t177507 = ((Jhypot(num(speed_75078), (fall3_75128 + climb_75079)) * num(expo_75127)) * num(f3_75062)); (t177507 / num(add(Value((num(add(z0_75132, z1_75133)) / 2.0)), dz_75063))); });
{ double e_75138 = 0.0;
for (; (e_75138 < 3.0); (e_75138 = (e_75138 + 1.0))) {
{
double w2_75139 = (num(size2_75134) * num(({ Value t177509 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t177509, e_75138); })));
(void)({ const Value t177510 = c2_75055; invoke(t177510, NM(119), SITE(112550), nullptr, uint32_t(0)); });
{ double i_75140 = e_75138;
for (; (i_75140 < N8_75136); (void)(i_75140 = (i_75140 + 3.0))) {
{
Value k_75141 = ({ Value t177514 = ({ Value t177512 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t177512, e_75138); }); add(t177514, Value((0.2 * (num(({ const Value t177513[] = {Value(35.0), Value(i_75140)}; call(G.hash_268, undefined, t177513, uint32_t(2)); })) - 0.5)))); }); Value p_75142 = ({ const Value t177515 = sky3_75080; ({ const Value t177516[] = {add(z0_75132, Value(({ double t177518 = (num(z1_75133) - num(z0_75132)); (t177518 * num(({ const Value t177517[] = {Value(32.0), Value(i_75140), z0_75132}; call(G.hash_268, undefined, t177517, uint32_t(3)); }))); }))), ({ const Value t177519[] = {Value(33.0), Value(i_75140), z0_75132}; call(G.hash_268, undefined, t177519, uint32_t(3)); }), add(add(Value((i_75140 * 200.0)), z0_75132), Value(7.0)), k_75141, Value((std::sin(({ double t177521 = (num(time_75070) * (0.8 + (0.6 * num(({ const Value t177520[] = {Value(36.0), Value(i_75140)}; call(G.hash_268, undefined, t177520, uint32_t(2)); }))))); (t177521 + i_75140); })) * 0.5)), Value((std::sin(({ double t177523 = (num(time_75070) * (0.7 + (0.5 * num(({ const Value t177522[] = {Value(37.0), Value(i_75140)}; call(G.hash_268, undefined, t177522, uint32_t(2)); }))))); (t177523 + (i_75140 * 1.7)); })) * 0.3))}; invoke(t177515, NM(81), SITE(112551), t177516, uint32_t(6)); }); });
if (!truthy(p_75142)) {
continue;
}
double dx_75143 = ({ double t177524 = (num(speed_75078) * num(expo_75127)); (t177524 * num(get(p_75142, NM(302), SITE(112552)))); }); double dy_75144 = ({ double t177525 = (((fall3_75128 * num(k_75141)) + climb_75079) * num(expo_75127)); (t177525 * num(get(p_75142, NM(302), SITE(112553)))); }); Value l_75145 = ({ const Value t177526[] = {Value(dx_75143), Value(dy_75144), Value(42.0)}; call(G.cut2_2388, undefined, t177526, uint32_t(3)); });
(void)({ const Value t177527 = c2_75055; ({ const Value t177528[] = {Value((num(get(p_75142, NM(7), SITE(112554))) - 0.01)), get(p_75142, NM(8), SITE(112555))}; invoke(t177527, NM(326), SITE(112556), t177528, uint32_t(2)); }); });
(void)({ const Value t177529 = c2_75055; ({ const Value t177530[] = {({ Value t177531 = get(p_75142, NM(7), SITE(112557)); add(t177531, Value((dx_75143 * num(l_75145)))); }), Value(({ Value t177532 = get(p_75142, NM(8), SITE(112558)); (num(t177532) - (dy_75144 * num(l_75145))); }))}; invoke(t177529, NM(276), SITE(112559), t177530, uint32_t(2)); }); });
}
} }
(void)({ const Value t177535 = ({ const Value t177533[] = {snow2_75129, Value(({ double t177534 = (num(al_75135) * lit8_75130); (t177534 * f12153(w2_75139, len3_75137)); }))}; call(css12_75058, undefined, t177533, uint32_t(2)); }); set(c2_75055, NM(289), t177535, SITE(112560)); t177535; });
(void)({ const double t177536 = w2_75139; set(c2_75055, NM(290), Value(t177536), SITE(112561)); t177536; });
(void)({ const Value t177537 = c2_75055; invoke(t177537, NM(291), SITE(112562), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t177538 = TX(241); set(c2_75055, NM(325), t177538, SITE(112563)); t177538; });
if ((less(get(A3_75054, NM(197), SITE(112564)), Value(0.02), 1) && less(get(L5_75060, NM(65), SITE(112565)), Value(0.02), 1))) {
{
double n3_75146 = Jround((260.0 * a2_75125)); Value X0_75147 = ({ Value t177539 = get(K2_75053, NM(1062), SITE(112566)); add(t177539, Value((num(get(A3_75054, NM(85), SITE(112567))) * 0.5))); }); double G22_75148 = 26.0; double U2_75149 = 3.4; double trail2_75150 = ({ double t177540 = (num(speed_75078) * num(expo_75127)); (t177540 * num(get(A3_75054, NM(1062), SITE(112568)))); });
(void)({ const Value t177541 = TX(225); set(c2_75055, NM(325), t177541, SITE(112569)); t177541; });
for (Walk t177542(listed({Value(0.0), Value(1.0)})); t177542.next();) { Value far8_75151 = t177542.now();
{
(void)({ const Value t177543 = c2_75055; invoke(t177543, NM(119), SITE(112570), nullptr, uint32_t(0)); });
{ double i_75153 = 0.0;
for (; (i_75153 < n3_75146); (i_75153 = (i_75153 + 1.0))) {
{
const Value t177549 = listOf(({ const Value t177545[] = {({ const Value t177546[] = {Value(15.0), Value(i_75153)}; call(G.hash_268, undefined, t177546, uint32_t(2)); }), Value(G22_75148), add(Value(({ Value t177548 = get(self, NM(1300), SITE(112571)); (num(t177548) - (std::sin(({ double t177547 = (num(time_75070) * 1.1); (t177547 + i_75153); })) * 0.3)); })), X0_75147)}; call(G.pass_2386, undefined, t177545, uint32_t(3)); })); Value d_75154 = element(t177549, 0.0); Value j_75155 = element(t177549, 1.0);
if ((({ bool t177550 = less(d_75154, Value(11.0), 1); !(t177550 == !!truthy(far8_75151)); }) || less(d_75154, Value(0.3), 0))) {
continue;
}
if (({ Value t177553 = ({ const Value t177551[] = {Value(19.0), Value(i_75153)}; call(G.hash_268, undefined, t177551, uint32_t(2)); }); less(t177553, Value((0.5 * num(({ const Value t177552[] = {d_75154, Value(3.0), Value(24.0)}; call(G.ease_267, undefined, t177552, uint32_t(3)); })))), 0); })) {
continue;
}
double k_75156 = (0.8 + (0.4 * num(({ const Value t177554[] = {Value(18.0), Value(i_75153)}; call(G.hash_268, undefined, t177554, uint32_t(2)); })))); const Value t177557 = listOf(({ const Value t177555[] = {({ const Value t177556[] = {Value(17.0), Value(i_75153), j_75155}; call(G.hash_268, undefined, t177556, uint32_t(3)); }), Value(U2_75149), Value((num(get(self, NM(1796), SITE(112572))) * k_75156))}; call(G.pass_2386, undefined, t177555, uint32_t(3)); })); Value u_75157 = element(t177557, 0.0);
if (less(u_75157, Value((0.75 + (0.1 * num(d_75154)))), 1)) {
continue;
}
Value z_75158 = ({ Value t177559 = get(A3_75054, NM(1518), SITE(112573)); add(t177559, Value((3.0 * (num(({ const Value t177558[] = {Value(16.0), Value(i_75153)}; call(G.hash_268, undefined, t177558, uint32_t(2)); })) - 0.5)))); }); double m3_75159 = (num(f3_75062) / num(add(z_75158, dz_75063))); Value x_75160 = ({ const Value t177560[] = {add(X0_75147, d_75154), z_75158}; call(PX_75067, undefined, t177560, uint32_t(2)); }); Value y_75161 = ({ const Value t177561[] = {add(({ const Value t177562 = world_75069; ({ const Value t177563[] = {add(X0_75147, d_75154)}; invoke(t177562, NM(42), SITE(112574), t177563, uint32_t(1)); }); }), u_75157), z_75158}; call(PY_75068, undefined, t177561, uint32_t(2)); });
double dx_75162 = ((num(speed_75078) * num(expo_75127)) * m3_75159); double dy_75163 = (((fall3_75128 * k_75156) * num(expo_75127)) * m3_75159); Value l_75164 = ({ const Value t177564[] = {Value(dx_75162), Value(dy_75163), Value(26.0)}; call(G.cut2_2388, undefined, t177564, uint32_t(3)); });
(void)({ const Value t177565 = c2_75055; ({ const Value t177566[] = {Value((num(x_75160) - 0.01)), y_75161}; invoke(t177565, NM(326), SITE(112575), t177566, uint32_t(2)); }); });
(void)({ const Value t177567 = c2_75055; ({ const Value t177568[] = {add(x_75160, Value((dx_75162 * num(l_75164)))), Value((num(y_75161) - (dy_75163 * num(l_75164))))}; invoke(t177567, NM(276), SITE(112576), t177568, uint32_t(2)); }); });
}
} }
double w2_75152 = (truthy(far8_75151) ? 0.8 : 1.15);
(void)({ const Value t177574 = ({ const Value t177569[] = {({ const Value t177570[] = {LAMP11_75066, WHITE36_75065, Value(0.35)}; call(mixc18_75059, undefined, t177570, uint32_t(3)); }), Value(({ double t177573 = ({ double t177572 = ({ double t177571 = (truthy(far8_75151) ? 0.55 : 0.95); (t177571 * num(get(L5_75060, NM(65), SITE(112577)))); }); (t177572 * Jmin(1.0, num(get(A3_75054, NM(197), SITE(112578))))); }); (t177573 * f12153(w2_75152, trail2_75150)); }))}; call(css12_75058, undefined, t177569, uint32_t(2)); }); set(c2_75055, NM(289), t177574, SITE(112579)); t177574; });
(void)({ const double t177575 = w2_75152; set(c2_75055, NM(290), Value(t177575), SITE(112580)); t177575; });
(void)({ const Value t177576 = c2_75055; invoke(t177576, NM(291), SITE(112581), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t177577 = TX(241); set(c2_75055, NM(325), t177577, SITE(112582)); t177577; });
}
}
if (less(st6_75126, Value(0.25), 1)) {
{
Value col_75165 = ({ const Value t177578[] = {get(L5_75060, NM(579), SITE(112583)), WHITE36_75065, Value((0.35 * num(get(L5_75060, NM(576), SITE(112584)))))}; call(mixc18_75059, undefined, t177578, uint32_t(3)); }); double a22_75166 = (a2_75125 * num(({ const Value t177579[] = {st6_75126, Value(0.25), Value(0.8)}; call(G.ease_267, undefined, t177579, uint32_t(3)); })));
{ double i_75167 = 0.0;
for (; (i_75167 < 6.0); (i_75167 = (i_75167 + 1.0))) {
{
double G22_75168 = (70.0 + (40.0 * num(({ const Value t177581[] = {Value(43.0), Value(i_75167)}; call(G.hash_268, undefined, t177581, uint32_t(2)); })))); const Value t177585 = listOf(({ const Value t177582[] = {({ const Value t177583[] = {Value(42.0), Value(i_75167)}; call(G.hash_268, undefined, t177583, uint32_t(2)); }), Value(G22_75168), ({ Value t177584 = get(self, NM(103), SITE(112585)); add(t177584, get(self, NM(1300), SITE(112586))); })}; call(G.pass_2386, undefined, t177582, uint32_t(3)); })); Value d_75169 = element(t177585, 0.0); Value j_75170 = element(t177585, 1.0); double X_75171 = (num(d_75169) - (G22_75168 * 0.4)); double z_75172 = (24.0 + (18.0 * num(({ const Value t177586[] = {Value(41.0), Value(i_75167), j_75170}; call(G.hash_268, undefined, t177586, uint32_t(3)); })))); double m3_75173 = (num(f3_75062) / num(add(Value(z_75172), dz_75063))); Value q3_75174 = ({ const Value t177587[] = {Value(44.0), Value(i_75167), j_75170}; call(G.hash_268, undefined, t177587, uint32_t(3)); });
(void)({ Value t177591 = add(get(A3_75054, NM(1284), SITE(112587)), Value((X_75171 * m3_75173))); Value t177592 = ({ const Value t177588[] = {({ Value t177589 = add(get(here3_75061, NM(42), SITE(112588)), Value(0.3)); add(t177589, Value((0.5 * num(q3_75174)))); }), Value(z_75172)}; call(PY_75068, undefined, t177588, uint32_t(2)); }); double t177593 = ((7.0 + (11.0 * num(q3_75174))) * m3_75173); f2028(c2_75055, t177591, t177592, Value(t177593), Value(((0.6 + (0.8 * num(({ const Value t177590[] = {Value(45.0), Value(i_75167), j_75170}; call(G.hash_268, undefined, t177590, uint32_t(3)); })))) * m3_75173)), col_75165, Value((0.5 * a22_75166))); });
}
} }
}
}
}
}
return undefined;
}
// turbo 77916
Value w12202(const Call& c) { Globals& G = *now_; (void)c;     Value p_75518 = c[0]; Value t178179 = c[1]; if (t178179.undef()) t178179 = Value(object()); Value s2_75519 = t178179; 
Value C7_75520 = (truthy(get(s2_75519, NM(1390), SITE(112992))) ? TX(1835) : TX(12099)); Value H7_75521 = (truthy(get(s2_75519, NM(1390), SITE(112993))) ? TX(12100) : G.RUST_2407);
(void)({ const Value t178180 = p_75518; ({ const Value t178181[] = {TX(12101), H7_75521}; invoke(t178180, NM(550), SITE(112994), t178181, uint32_t(2)); }); });
(void)({ const Value t178182 = p_75518; ({ const Value t178183[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(12102)}; invoke(t178182, NM(171), SITE(112995), t178183, uint32_t(4)); }); });
(void)({ const Value t178184 = p_75518; ({ const Value t178185[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1840)}; invoke(t178184, NM(61), SITE(112996), t178185, uint32_t(5)); }); });
(void)({ const Value t178186 = p_75518; ({ const Value t178187[] = {Value(0.085), Value(0.1), Value(0.085), C7_75520}; invoke(t178186, NM(171), SITE(112997), t178187, uint32_t(4)); }); });
(void)({ const Value t178188 = p_75518; ({ const Value t178189[] = {Value(0.085), Value(0.1), Value(0.045), TX(1833)}; invoke(t178188, NM(171), SITE(112998), t178189, uint32_t(4)); }); });
(void)({ const Value t178190 = p_75518; ({ const Value t178191[] = {Value(0.085), Value(0.1), Value(function(w12203, "", 1, {}, 2)), ({ const Value t178192 = get(s2_75519, NM(412), SITE(112999)); truthy(t178192) ? t178192 : Value(0.0); })}; invoke(t178190, NM(664), SITE(113000), t178191, uint32_t(4)); }); });
(void)({ const Value t178193 = p_75518; ({ const Value t178194[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C7_75520}; invoke(t178193, NM(124), SITE(113001), t178194, uint32_t(2)); }); });
return undefined;
}
// rng 78344
Value w12263(const Call& c) { (void)c;     Box* s2_75718 = box(c[0]); 
return Value(function(w12264, "", 0, {Value(reinterpret_cast<uint64_t>(s2_75718), 0)}, 2));
}
// function 81391
Value w12464(const Call& c) { (void)c;     Value i_76662 = c[0]; 
return Value(equal(get(i_76662, NM(478), SITE(114501)), TX(627)));
}
// has 87667
Value w12606(const Call& c) { (void)c;     Value R6_77641 = c[0]; 
return get(R6_77641, NM(1628), SITE(115942));
}
// runOf 87733
Value w12617(const Call& c) { (void)c;     Value i_77700 = c[0]; 
double d_77701 = (truthy(double(i32(num(get(i_77700, NM(492), SITE(116030)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_77702 = get(i_77700, NM(492), SITE(116031));
return made(SHAPE(1893), {Value(function(w12618, "X", 1, {i_77700, Value(d_77701), sd_77702}, 2)), Value(function(w12619, "w", 1, {sd_77702}, 2))});
}
// eisstock 89096
Value w12773(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78375 = c[0]; Value q2_78376 = c[1]; Value T6_78377 = c[2]; 
if ((!truthy(({ const Value t184645[] = {K2_78375}; call(G.snowy3_2791, undefined, t184645, uint32_t(1)); })) || !truthy(({ const Value t184646[] = {K2_78375}; call(G.out4_2789, undefined, t184646, uint32_t(1)); })))) {
return undefined;
}
Value P15_78378 = f477(K2_78375, T6_78377, undefined); double u_78379 = Jmod(num(get(K2_78375, NM(502), SITE(116924))), 8.0);
(void)({ const Value t184647 = P15_78378; ({ const Value t184648[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t184649 = K2_78375; ({ const Value t184650[] = {({ const Value t184651 = K2_78375; ({ const Value t184652[] = {get(get(K2_78375, NM(207), SITE(116925)), NM(579), SITE(116926)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K2_78375, NM(207), SITE(116927)), NM(576), SITE(116928))))))}; invoke(t184651, NM(556), SITE(116929), t184652, uint32_t(3)); }); })}; invoke(t184649, NM(555), SITE(116930), t184650, uint32_t(1)); }); })}; invoke(t184647, NM(476), SITE(116931), t184648, uint32_t(5)); }); });

(void)f12774(6.0, P15_78378);
(void)f12774(7.1, P15_78378);
(void)f12774(((-7.0) + (11.6 * num(({ const Value t184653[] = {Value(u_78379), Value(0.8), Value(4.0)}; call(G.ease_267, undefined, t184653, uint32_t(3)); })))), P15_78378);
{ double e_78382 = 0.0;
for (; (e_78382 < 2.0); (e_78382 = (e_78382 + 1.0))) {
(void)({ const Value t184655[] = {K2_78375, q2_78376, Value(((-8.0) + (e_78382 * (-1.2)))), made(SHAPE(1909), {Value(1.0), (truthy(({ const double t184656 = e_78382; truthy(t184656) ? Value(t184656) : Value((u_78379 > 1.4)); })) ? TX(500) : TX(1076)), Value(3.0), TX(12487)}), Value(e_78382)}; call(G.one6_2792, undefined, t184655, uint32_t(5)); });
} }
{ double e_78383 = 0.0;
for (; (e_78383 < 3.0); (e_78383 = (e_78383 + 1.0))) {
(void)({ const Value t184658[] = {K2_78375, q2_78376, Value((8.4 + e_78383)), made(SHAPE(1904), {Value((-1.0)), Value(3.0), TX(12488), ((e_78383 == 1.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value((e_78383 + 3.0))}; call(G.one6_2792, undefined, t184658, uint32_t(5)); });
} }
return undefined;
}
// shield 91023
Value w12951(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79277 = c[0]; Value q2_79278 = c[1]; Value T6_79279 = c[2]; 
Value P15_79280 = ({ const Value t187155[] = {K2_79277, q2_79278, T6_79279}; call(G.straight2_2864, undefined, t187155, uint32_t(3)); });
(void)({ const Value t187156[] = {K2_79277, P15_79280, Value(0.0), Value(2.2)}; call(G.post_2870, undefined, t187156, uint32_t(4)); });
Value l_79281 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t187157 = P15_79280; ({ const Value t187158[] = {l_79281, ({ const Value t187159 = T6_79279; ({ const Value t187160[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t187159, NM(204), SITE(118454), t187160, uint32_t(1)); }); })}; invoke(t187157, NM(562), SITE(118455), t187158, uint32_t(2)); }); });
(void)({ const Value t187161 = P15_79280; ({ const Value t187162[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t187163 = K2_79277; ({ const Value t187164[] = {G.BLACK9_2820, Value(0.8)}; invoke(t187163, NM(555), SITE(118456), t187164, uint32_t(2)); }); }), Value(1.0)}; invoke(t187161, NM(210), SITE(118457), t187162, uint32_t(3)); }); });
(void)({ const Value t187165 = P15_79280; ({ const Value t187166[] = {TX(12587), Value(0.0), Value(2.24), Value(0.56), ({ const Value t187167 = K2_79277; ({ const Value t187168[] = {G.BLACK9_2820, Value(0.92)}; invoke(t187167, NM(555), SITE(118458), t187168, uint32_t(2)); }); })}; invoke(t187165, NM(39), SITE(118459), t187166, uint32_t(5)); }); });
return undefined;
}
// stripmall 93933
Value w13173(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80303 = c[0]; Value i_80304 = c[1]; Value T6_80305 = c[2]; 
Value P15_80306 = ({ const Value t189305[] = {K2_80303, T6_80305}; call(G.kit3_2978, undefined, t189305, uint32_t(2)); }); Value Q6_80307 = ({ const Value t189306[] = {K2_80303, get(T6_80305, NM(477), SITE(119699)), get(T6_80305, NM(8), SITE(119700)), get(T6_80305, NM(302), SITE(119701)), get(T6_80305, NM(49), SITE(119702))}; call(G.pen4_2825, undefined, t189306, uint32_t(5)); }); Value W9_80308 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_80309 = listed({TX(12845), TX(12846), TX(12847), TX(2153), TX(12848), TX(12849), TX(12132), TX(12850), TX(12851), TX(12852)});
(void)({ const Value t189307 = P15_80306; ({ const Value t189308[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W9_80308}; invoke(t189307, NM(476), SITE(119703), t189308, uint32_t(5)); }); });
(void)({ const Value t189309 = P15_80306; ({ const Value t189310[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t189309, NM(562), SITE(119704), t189310, uint32_t(2)); }); });
(void)({ const Value t189311 = P15_80306; ({ const Value t189312[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W9_80308}; invoke(t189311, NM(562), SITE(119705), t189312, uint32_t(2)); }); });
{ double e_80310 = 0.0;
for (; (e_80310 < 6.0); (e_80310 = (e_80310 + 1.0))) {
{
double a2_80311 = ((-23.4) + (e_80310 * 8.0)); Value w_80312 = element(n3_80309, Jmod(num(({ Value t189314 = get(i_80304, NM(492), SITE(119706)); add(t189314, Value((e_80310 * 3.0))); })), 10.0));
(void)({ const Value t189315 = P15_80306; ({ const Value t189316[] = {Value(a2_80311), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t189317 = get(i_80304, NM(492), SITE(119707)); add(t189317, Value(e_80310)); }), made(SHAPE(518), {Value(0.85)})}; invoke(t189315, NM(569), SITE(119708), t189316, uint32_t(10)); }); });
(void)({ const Value t189318 = P15_80306; ({ const Value t189319[] = {Value((a2_80311 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t189318, NM(476), SITE(119709), t189319, uint32_t(5)); }); });
(void)({ const Value t189320[] = {K2_80303, Q6_80307, w_80312, Value((a2_80311 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_80312, SITE(119710)))))), ({ Value t189322 = listed({get(G.NEON2_2822, NM(24), SITE(119711)), get(G.NEON2_2822, NM(1655), SITE(119712)), get(G.NEON2_2822, NM(1107), SITE(119713)), get(G.NEON2_2822, NM(1027), SITE(119714)), get(G.NEON2_2822, NM(97), SITE(119715)), get(G.NEON2_2822, NM(613), SITE(119716))}); element(t189322, Jmod(num(({ double t189321 = e_80310; add(Value(t189321), get(i_80304, NM(492), SITE(119717))); })), 6.0)); })}; call(G.neonText_2828, undefined, t189320, uint32_t(7)); });
}
} }
(void)({ const Value t189323[] = {P15_80306, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm2_2703, undefined, t189323, uint32_t(5)); });
(void)({ const Value t189324[] = {P15_80306, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm2_2703, undefined, t189324, uint32_t(5)); });
(void)({ const Value t189325[] = {K2_80303, i_80304, Value((num(get(i_80304, NM(493), SITE(119718))) - 1.0)), listed({listed({Value((-20.0)), TX(186), ({ Value t189326 = G.PAINT_2988; element(t189326, Jmod(num(get(i_80304, NM(492), SITE(119719))), 7.0)); })}), listed({Value((-13.0)), TX(139), ({ Value t189327 = G.PAINT_2988; element(t189327, Jmod(num(add(get(i_80304, NM(492), SITE(119720)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1735), ({ Value t189328 = G.PAINT_2988; element(t189328, Jmod(num(add(get(i_80304, NM(492), SITE(119721)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(138), ({ Value t189329 = G.PAINT_2988; element(t189329, Jmod(num(add(get(i_80304, NM(492), SITE(119722)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(768), TX(12853)})})}; call(G.cars2_2985, undefined, t189325, uint32_t(4)); });
(void)({ const Value t189330[] = {K2_80303, i_80304, Value((num(get(i_80304, NM(493), SITE(119723))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(298), {TX(1074), Value(1.0)})}), listed({Value(10.0), made(SHAPE(276), {Value((-1.0)), TX(780)})})})}; call(G.people3_2984, undefined, t189330, uint32_t(4)); });
return undefined;
}
// minetown 94569
Value w13230(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80658 = c[0]; Value i_80659 = c[1]; Value T6_80660 = c[2]; 
Value g_80661 = ({ const Value t190380 = K2_80658; ({ const Value t190381[] = {Value(1.0), get(T6_80660, NM(302), SITE(120374))}; invoke(t190380, NM(34), SITE(120375), t190381, uint32_t(2)); }); }); Value P15_80662 = ({ const Value t190382[] = {K2_80658, T6_80660, made(SHAPE(1565), {g_80661, Value((less(({ const Value t190383 = T6_80660; ({ const Value t190384[] = {Value(1.0)}; invoke(t190383, NM(61), SITE(120376), t190384, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190382, uint32_t(3)); }); Value s2_80663 = get(i_80659, NM(492), SITE(120377));
(void)({ const Value t190385 = P15_80662; ({ const Value t190386[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t190387 = K2_80658; ({ const Value t190388[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t190387, NM(584), SITE(120378), t190388, uint32_t(2)); }); })}; invoke(t190385, NM(562), SITE(120379), t190386, uint32_t(2)); }); });

{ double q2_80666 = 3.0;
for (; (q2_80666 >= 0.0); (q2_80666 = (q2_80666 - 1.0))) {
{ double e_80667 = 0.0;
for (; ({ double t190391 = e_80667; (t190391 < (8.0 - q2_80666)); }); (e_80667 = (e_80667 + 1.0))) {
{
double a2_80668 = ({ double t190394 = ({ double t190392 = ((-56.0) + (e_80667 * 14.0)); (t190392 + (q2_80666 * 7.0)); }); (t190394 + (5.0 * num(({ const Value t190393[] = {s2_80663, Value(e_80667), Value(q2_80666)}; call(G.hash_268, undefined, t190393, uint32_t(3)); })))); }); double b_80669 = ((({ double t190396 = ({ Value t190395 = f13231(a2_80668); Jmin(num(t190395), num(f13231((a2_80668 + 8.0)))); }); (t190396 * (q2_80666 + 0.2)); }) / 3.6) - 1.0); double w_80670 = (7.0 + (2.4 * num(({ const Value t190397[] = {s2_80663, Value(e_80667), Value((q2_80666 + 5.0))}; call(G.hash_268, undefined, t190397, uint32_t(3)); })))); Value c2_80671 = ({ Value t190399 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t190399, double(i32((num(({ const Value t190398[] = {s2_80663, Value(e_80667), Value((q2_80666 + 9.0))}; call(G.hash_268, undefined, t190398, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t190400 = P15_80662; ({ const Value t190401[] = {Value(a2_80668), Value((b_80669 - 2.0)), Value(w_80670), Value(5.6), Value(2.2), c2_80671, ({ Value t190403 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t190403, double(i32((num(({ const Value t190402[] = {s2_80663, Value(e_80667), Value((q2_80666 + 11.0))}; call(G.hash_268, undefined, t190402, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t190400, NM(568), SITE(120380), t190401, uint32_t(8)); }); });
(void)({ const Value t190404 = P15_80662; ({ const Value t190405[] = {Value((a2_80668 + 1.0)), Value((b_80669 + 0.8)), Value(2.0), Value(1.0), Value((w_80670 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t190406 = add(s2_80663, Value(e_80667)); add(t190406, Value((q2_80666 * 9.0))); })}; invoke(t190404, NM(569), SITE(120381), t190405, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t190407 = P15_80662; ({ const Value t190408[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t190407, NM(210), SITE(120382), t190408, uint32_t(3)); }); });
(void)({ const Value t190409 = P15_80662; ({ const Value t190410[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t190409, NM(476), SITE(120383), t190410, uint32_t(5)); }); });
(void)({ const Value t190411 = P15_80662; ({ const Value t190412[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t190411, NM(476), SITE(120384), t190412, uint32_t(5)); }); });
(void)({ const Value t190413 = P15_80662; ({ const Value t190414[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_80663, Value(object())}; invoke(t190413, NM(569), SITE(120385), t190414, uint32_t(10)); }); });
(void)({ const Value t190415 = P15_80662; ({ const Value t190416[] = {TX(11678), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t190415, NM(39), SITE(120386), t190416, uint32_t(5)); }); });
(void)({ const Value t190417 = P15_80662; ({ const Value t190418[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t190417, NM(476), SITE(120387), t190418, uint32_t(5)); }); });
(void)({ const Value t190419 = P15_80662; ({ const Value t190420[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t190419, NM(476), SITE(120388), t190420, uint32_t(5)); }); });
(void)({ const Value t190421 = P15_80662; ({ const Value t190422[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t190421, NM(562), SITE(120389), t190422, uint32_t(2)); }); });
return undefined;
}
// gasruin 96051
Value w13405(const Call& c) { (void)c;     Value K2_81632 = c[0]; Value q2_81633 = c[1]; Value T6_81634 = c[2]; 
Value P15_81635 = f477(K2_81632, T6_81634, made(SHAPE(272), {Value((less(({ const Value t192823 = T6_81634; ({ const Value t192824[] = {Value(1.0)}; invoke(t192823, NM(61), SITE(121907), t192824, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_81636 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t192825 = P15_81635; ({ const Value t192826[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_81636}; invoke(t192825, NM(562), SITE(121908), t192826, uint32_t(2)); }); });
(void)({ const Value t192827 = P15_81635; ({ const Value t192828[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t192829 = K2_81632; ({ const Value t192830[] = {({ const Value t192831 = get(K2_81632, NM(207), SITE(121909)); ({ const Value t192832[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t192831, NM(193), SITE(121910), t192832, uint32_t(1)); }); })}; invoke(t192829, NM(555), SITE(121911), t192830, uint32_t(1)); }); })}; invoke(t192827, NM(562), SITE(121912), t192828, uint32_t(2)); }); });
(void)({ const Value t192833 = P15_81635; ({ const Value t192834[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t192835 = K2_81632; ({ const Value t192836[] = {({ const Value t192837 = get(K2_81632, NM(207), SITE(121913)); ({ const Value t192838[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t192837, NM(193), SITE(121914), t192838, uint32_t(1)); }); })}; invoke(t192835, NM(555), SITE(121915), t192836, uint32_t(1)); }); })}; invoke(t192833, NM(562), SITE(121916), t192834, uint32_t(2)); }); });
(void)({ const Value t192839 = P15_81635; ({ const Value t192840[] = {TX(548), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(11), Value(0.6)}; invoke(t192839, NM(39), SITE(121917), t192840, uint32_t(7)); }); });
(void)({ const Value t192841 = P15_81635; ({ const Value t192842[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t192841, NM(476), SITE(121918), t192842, uint32_t(5)); }); });
(void)({ const Value t192843 = P15_81635; ({ const Value t192844[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t192843, NM(562), SITE(121919), t192844, uint32_t(2)); }); });
(void)({ const Value t192845 = P15_81635; ({ const Value t192846[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P15_81635, NM(190), SITE(121920)), Value(1.6)}; invoke(t192845, NM(210), SITE(121921), t192846, uint32_t(3)); }); });
(void)({ const Value t192847 = P15_81635; ({ const Value t192848[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t192847, NM(349), SITE(121922), t192848, uint32_t(4)); }); });
{ double e_81637 = 0.0;
for (; (e_81637 < 5.0); (e_81637 = (e_81637 + 1.0))) {
(void)({ const Value t192850 = P15_81635; ({ const Value t192851[] = {listed({listed({Value((1.0 + (e_81637 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_81637 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_81637 * 0.5))), Value(0.0)})}), w_81636, Value(false)}; invoke(t192850, NM(562), SITE(121923), t192851, uint32_t(3)); }); });
} }
return undefined;
}
// gum 97527
Value w13513(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82276 = c[0]; 
Value L5_82278 = Value(array()); Value W9_82279 = listed({({ const Value t194302[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_3055, undefined, t194302, uint32_t(6)); }), ({ const Value t194303[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_3055, undefined, t194303, uint32_t(6)); })});
{ double i_82281 = 0.0;
for (; (i_82281 < 7.0); (i_82281 = (i_82281 + 1.0))) {
{
double y_82282 = (0.42 + (i_82281 * 0.08)); double d_82283 = (truthy(double(i32(i_82281) & i32(1.0))) ? 1.0 : (-1.0)); double x_82284 = ({ double t194305 = (d_82283 * (0.1 + (0.1 * num(f13514(i_82281, s2_82276))))); (t194305 * (1.0 - (i_82281 * 0.06))); });
(void)({ const Value t194306 = W9_82279; ({ const Value t194307[] = {({ const Value t194308[] = {Value(0.02), Value((y_82282 - 0.08)), Value(x_82284), Value(y_82282), Value(0.009), Value(0.004)}; call(G.stick2_3055, undefined, t194308, uint32_t(6)); })}; invoke(t194306, NM(2), SITE(122759), t194307, uint32_t(1)); }); });
(void)({ const Value t194309 = L5_82278; ({ const Value t194310[] = {({ const Value t194311[] = {Value(({ double t194312 = (num(s2_82276) * 5.0); (t194312 + i_82281); })), Value(x_82284), Value((y_82282 + 0.03)), Value((0.11 + (0.05 * num(f13514((20.0 + i_82281), s2_82276))))), Value((0.07 + (0.03 * num(f13514((30.0 + i_82281), s2_82276))))), Value(10.0), Value(0.2)}; call(G.lobe_3056, undefined, t194311, uint32_t(7)); })}; invoke(t194309, NM(2), SITE(122760), t194310, uint32_t(1)); }); });
}
} }
(void)({ const Value t194313 = L5_82278; ({ const Value t194314[] = {({ const Value t194315[] = {Value(((num(s2_82276) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_3056, undefined, t194315, uint32_t(7)); })}; invoke(t194313, NM(2), SITE(122761), t194314, uint32_t(1)); }); });
return ({ const Value t194316[] = {({ const Value t194317[] = {L5_82278, W9_82279}; call(G.many2_3054, undefined, t194317, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far4_3058, undefined, t194316, uint32_t(2)); });
}
// quiver 97628
Value w13528(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82389 = c[0]; 
Value L5_82391 = Value(array()); Value W9_82392 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t194422(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t194422.next();) { Value d_82405 = t194422.now();
(void)f13530(0.0, 0.46, (num(d_82405) * 0.5), 0.19, 2.0, W9_82392, L5_82391, s2_82389);
}
return ({ const Value t194423[] = {L5_82391, W9_82392}; call(G.many2_3054, undefined, t194423, uint32_t(2)); });
}
// protea 97641
Value w13531(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82406 = c[0]; 
Value L5_82407 = Value(array()); Value W9_82408 = Value(array());
{ double i_82409 = 0.0;
for (; (i_82409 < 6.0); (i_82409 = (i_82409 + 1.0))) {
{
double a2_82410 = ((-1.0) + ((2.0 * i_82409) / 5.0)); double x_82411 = (std::sin(a2_82410) * 0.5); double y_82412 = (0.4 + ((std::cos(a2_82410) * 0.34) * (0.8 + (0.4 * num(({ const Value t194433[] = {s2_82406, Value(i_82409)}; call(G.hash_268, undefined, t194433, uint32_t(2)); }))))));
(void)({ const Value t194434 = L5_82407; ({ const Value t194435[] = {({ const Value t194436[] = {Value(({ double t194437 = (num(s2_82406) * 5.0); (t194437 + i_82409); })), Value(x_82411), Value(y_82412), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_3056, undefined, t194436, uint32_t(7)); })}; invoke(t194434, NM(2), SITE(122783), t194435, uint32_t(1)); }); });
if (less(({ const Value t194438[] = {s2_82406, Value(i_82409), Value(7.0)}; call(G.hash_268, undefined, t194438, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t194439 = W9_82408; ({ const Value t194440[] = {listed({listed({Value((x_82411 - 0.05)), Value((y_82412 + 0.14))}), listed({Value((x_82411 - 0.07)), Value((y_82412 + 0.25))}), listed({Value(x_82411), Value((y_82412 + 0.3))}), listed({Value((x_82411 + 0.07)), Value((y_82412 + 0.25))}), listed({Value((x_82411 + 0.05)), Value((y_82412 + 0.14))})})}; invoke(t194439, NM(2), SITE(122784), t194440, uint32_t(1)); }); });
}
}
} }
return ({ const Value t194441[] = {L5_82407, W9_82408}; call(G.many2_3054, undefined, t194441, uint32_t(2)); });
}
// all2 97696
Value w13564(const Call& c) { (void)c;     Value P15_82449 = c[0]; 
return Value(less(get(P15_82449, NM(302), SITE(122808)), Value(4.2), 1));
}
// on14 98153
Value f13628(Value q3_82731, Value c2_82723, Value e_82725) { 
(void)({ const Value t194951 = c2_82723; invoke(t194951, NM(119), SITE(123075), nullptr, uint32_t(0)); });
(void)({ const Value t194952 = e_82725; ({ const Value t194953[] = {Value(function(w13629, "", 2, {c2_82723}, 2))}; invoke(t194952, NM(21), SITE(123076), t194953, uint32_t(1)); }); });
(void)({ const Value t194954 = c2_82723; invoke(t194954, NM(277), SITE(123077), nullptr, uint32_t(0)); });
(void)({ const Value t194955 = q3_82731; set(c2_82723, NM(27), t194955, SITE(123078)); t194955; });
(void)({ const Value t194956 = c2_82723; invoke(t194956, NM(204), SITE(123079), nullptr, uint32_t(0)); });
return undefined;
}
// busstop 98198
Value w13636(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82773 = c[0]; Value q2_82774 = c[1]; Value T6_82775 = c[2]; 
Value P15_82776 = ({ const Value t195053[] = {K2_82773, q2_82774, T6_82775}; call(G.straight3_3097, undefined, t195053, uint32_t(3)); });
(void)({ const Value t195054[] = {K2_82773, P15_82776, Value(0.0), Value(3.4), Value(2.3), ({ const Value t195055 = T6_82775; ({ const Value t195056[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t195055, NM(204), SITE(123122), t195056, uint32_t(1)); }); })}; call(G.shade6_3107, undefined, t195054, uint32_t(6)); });
(void)({ const Value t195057 = P15_82776; ({ const Value t195058[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t195059 = T6_82775; ({ const Value t195060[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t195059, NM(204), SITE(123123), t195060, uint32_t(1)); }); })}; invoke(t195057, NM(476), SITE(123124), t195058, uint32_t(5)); }); });
{ double j_82777 = 0.0;
for (; ({ double t195063 = j_82777; less(Value(t195063), ({ const Value t195062[] = {T6_82775, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_3098, undefined, t195062, uint32_t(4)); }), 0); }); (j_82777 = (j_82777 + 1.0))) {
if ((j_82777 < 2.0)) { (void)({ const Value t195064 = K2_82773; ({ const Value t195065[] = {Value(({ double t195066 = (num(get(q2_82774, NM(103), SITE(123125))) - 0.9); (t195066 + (j_82777 * 1.1)); })), get(q2_82774, NM(493), SITE(123126)), ({ Obj* t195067 = object(2); copyInto(t195067, ({ const Value t195068 = K2_82773; ({ const Value t195069[] = {({ Value t195070 = get(q2_82774, NM(495), SITE(123127)); add(t195070, Value(j_82777)); })}; invoke(t195068, NM(631), SITE(123128), t195069, uint32_t(1)); }); })); t195067->put(NM(361), TX(1320)); Value{t195067}; })}; invoke(t195064, NM(505), SITE(123129), t195065, uint32_t(3)); }); });
 } else { if ((j_82777 == 2.0)) { (void)({ Value t195072 = add(get(q2_82774, NM(103), SITE(123130)), Value(2.3)); Value t195073 = get(q2_82774, NM(493), SITE(123131)); Value t195074 = ({ Value t195071 = get(q2_82774, NM(495), SITE(123132)); add(t195071, Value(j_82777)); }); f2984(K2_82773, t195072, t195073, t195074, made(SHAPE(272), {Value(1.0)})); });
 } else { (void)({ const Value t195075 = K2_82773; ({ const Value t195076[] = {Value((num(get(q2_82774, NM(103), SITE(123133))) - 2.4)), get(q2_82774, NM(493), SITE(123134)), ({ Obj* t195077 = object(2); copyInto(t195077, ({ const Value t195078 = K2_82773; ({ const Value t195079[] = {({ Value t195080 = get(q2_82774, NM(495), SITE(123135)); add(t195080, Value(j_82777)); })}; invoke(t195078, NM(631), SITE(123136), t195079, uint32_t(1)); }); })); t195077->put(NM(361), ((std::sin((num(get(K2_82773, NM(502), SITE(123137))) * 0.4)) > 0.4) ? TX(498) : TX(500))); Value{t195077}; })}; invoke(t195075, NM(505), SITE(123138), t195076, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t195081 = get(q2_82774, NM(103), SITE(123139)); (num(t195081) - num(get(K2_82773, NM(103), SITE(123140)))); })) < 60.0) && less(({ const Value t195082 = T6_82775; ({ const Value t195083[] = {Value(5.0)}; invoke(t195082, NM(61), SITE(123141), t195083, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t195084 = K2_82773; ({ const Value t195085[] = {add(get(q2_82774, NM(103), SITE(123142)), Value(3.2)), Value((num(get(q2_82774, NM(493), SITE(123143))) - 0.4)), ({ Obj* t195086 = object(2); copyInto(t195086, ({ const Value t195087 = K2_82773; ({ const Value t195088[] = {add(get(q2_82774, NM(495), SITE(123144)), Value(8.0))}; invoke(t195087, NM(631), SITE(123145), t195088, uint32_t(1)); }); })); t195086->put(NM(361), TX(1413)); Value{t195086}; })}; invoke(t195084, NM(505), SITE(123146), t195085, uint32_t(3)); }); });
}
(void)({ const Value t195089 = P15_82776; ({ const Value t195090[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t195091 = T6_82775; ({ const Value t195092[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t195091, NM(204), SITE(123147), t195092, uint32_t(1)); }); })}; invoke(t195089, NM(476), SITE(123148), t195090, uint32_t(5)); }); });
return undefined;
}
// weddingtaxi 98346
Value w13657(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82873 = c[0]; Value q2_82874 = c[1]; Value T6_82875 = c[2]; 
Value P15_82876 = ({ const Value t195450[] = {K2_82873, q2_82874, T6_82875}; call(G.straight3_3097, undefined, t195450, uint32_t(3)); });
(void)({ const Value t195451[] = {K2_82873, q2_82874, made(SHAPE(2049), {TX(1504), get(q2_82874, NM(103), SITE(123374)), Value(4.9), TX(13065), TX(13066)})}; call(G.van_3111, undefined, t195451, uint32_t(3)); });
{ double e_82877 = 0.0;
for (; (e_82877 < 9.0); (e_82877 = (e_82877 + 1.0))) {
(void)({ const Value t195453 = P15_82876; ({ const Value t195454[] = {Value(((-2.2) + (e_82877 * 0.55))), Value((2.22 + (0.12 * double(i32(e_82877) & i32(1.0))))), Value(0.13), ({ const Value t195455 = T6_82875; ({ const Value t195456[] = {({ Value t195457 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t195457, Jmod(e_82877, 3.0)); })}; invoke(t195455, NM(204), SITE(123375), t195456, uint32_t(1)); }); }), Value(true)}; invoke(t195453, NM(349), SITE(123376), t195454, uint32_t(5)); }); });
} }
{ double j_82878 = 0.0;
for (; (j_82878 < 7.0); (j_82878 = (j_82878 + 1.0))) {
{
Value X_82879 = ({ Value t195459 = add(get(q2_82874, NM(103), SITE(123377)), Value(3.4)); add(t195459, Value((j_82878 * 0.9))); }); double t_82880 = ({ double t195460 = (num(get(K2_82873, NM(502), SITE(123378))) * 4.4); (t195460 + j_82878); });
if (truthy(double(i32(j_82878) & i32(1.0)))) { (void)({ const Value t195461 = K2_82873; ({ const Value t195462[] = {X_82879, get(q2_82874, NM(493), SITE(123379)), ({ Obj* t195463 = object(4); copyInto(t195463, ({ const Value t195464 = K2_82873; ({ const Value t195465[] = {({ Value t195466 = get(q2_82874, NM(495), SITE(123380)); add(t195466, Value(j_82878)); })}; invoke(t195464, NM(631), SITE(123381), t195465, uint32_t(1)); }); })); t195463->put(NM(361), TX(1413)); t195463->put(NM(496), ({ 0.0; undefined; })); t195463->put(NM(370), Value(((std::sin((t_82880 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t195463}; })}; invoke(t195461, NM(505), SITE(123382), t195462, uint32_t(3)); }); });
 } else { (void)({ Value t195468 = get(q2_82874, NM(493), SITE(123383)); Value t195469 = ({ Value t195467 = get(q2_82874, NM(495), SITE(123384)); add(t195467, Value(j_82878)); }); f2984(K2_82873, X_82879, t195468, t195469, made(SHAPE(1548), {Value(t_82880), Value((truthy(Jmod(j_82878, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// function 98501
Value w13676(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_82986 = c.fn->held_()[0]; const Value q2_82987 = c.fn->held_()[1]; const Value T6_82988 = c.fn->held_()[2];   
{ double j_82993 = 0.0;
for (; (j_82993 < 2.0); (j_82993 = (j_82993 + 1.0))) {
(void)({ const Value t195834 = K2_82986; ({ const Value t195835[] = {Value(({ double t195836 = (num(get(q2_82987, NM(103), SITE(123614))) - 1.5); (t195836 + (j_82993 * 3.0)); })), get(q2_82987, NM(493), SITE(123615)), ({ Obj* t195837 = object(3); copyInto(t195837, ({ const Value t195838 = K2_82986; ({ const Value t195839[] = {({ Value t195840 = get(q2_82987, NM(495), SITE(123616)); add(t195840, Value(j_82993)); })}; invoke(t195838, NM(631), SITE(123617), t195839, uint32_t(1)); }); })); t195837->put(NM(361), TX(1320)); t195837->put(NM(370), Value((truthy(j_82993) ? (-1.0) : 1.0))); Value{t195837}; })}; invoke(t195834, NM(505), SITE(123618), t195835, uint32_t(3)); }); });
} }
(void)({ const Value t195841[] = {K2_82986, q2_82987, made(SHAPE(2043), {({ Value t195844 = listed({TX(139), TX(186), TX(1735)}); element(t195844, double(i32((num(({ const Value t195842 = T6_82988; ({ const Value t195843[] = {Value(3.0)}; invoke(t195842, NM(61), SITE(123619), t195843, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_82987, NM(103), SITE(123620)), Value(6.0)), Value(4.8), TX(13071)})}; call(G.van_3111, undefined, t195841, uint32_t(3)); });
return undefined;
}
// farm 98845
Value w13718(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83200 = c[0]; Value i_83201 = c[1]; Value T6_83202 = c[2]; 
if (!truthy(({ const Value t196449[] = {K2_83200, i_83201, Value((-50.0)), Value(50.0)}; call(G.wide2_3118, undefined, t196449, uint32_t(4)); }))) {
return undefined;
}
Value white2_83203 = ({ const Value t196450 = T6_83202; ({ const Value t196451[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t196450, NM(559), SITE(124053), t196451, uint32_t(1)); }); }); Value th2_83204 = ({ const Value t196452 = T6_83202; ({ const Value t196453[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t196452, NM(559), SITE(124054), t196453, uint32_t(1)); }); }); Value lit8_83205 = ({ const Value t196454[] = {K2_83200, get(i_83201, NM(492), SITE(124055))}; call(G.inside6_3116, undefined, t196454, uint32_t(2)); }); Value P15_83206 = ({ const Value t196455[] = {K2_83200, i_83201, T6_83202}; call(G.at9_3117, undefined, t196455, uint32_t(3)); });
for (Walk t196456(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t196456.next();) { const Value t196457 = listOf(t196456.now()); Value a2_83208 = element(t196457, 0.0); Value h4_83209 = element(t196457, 1.0);
(void)({ Value t196458 = add(get(i_83201, NM(103), SITE(124056)), a2_83208); Value t196459 = add(get(i_83201, NM(493), SITE(124057)), Value(3.0)); Value t196460 = add(get(i_83201, NM(492), SITE(124058)), a2_83208); f2980(K2_83200, TX(13083), t196458, t196459, h4_83209, t196460, get(T6_83202, NM(559), SITE(124059)), undefined, undefined); });
}
(void)({ const Value t196461 = P15_83206; ({ const Value t196462[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th2_83204}; invoke(t196461, NM(562), SITE(124060), t196462, uint32_t(2)); }); });
(void)({ const Value t196463 = P15_83206; ({ const Value t196464[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_83203}; invoke(t196463, NM(476), SITE(124061), t196464, uint32_t(5)); }); });
for (Walk t196465(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t196465.next();) { Value x_83210 = t196465.now();
{
double c2_83211 = (truthy(x_83210) ? 0.8 : 1.15);
(void)({ const Value t196466 = P15_83206; ({ const Value t196467[] = {listed({listed({Value((num(x_83210) - (2.6 * c2_83211))), Value(3.0)}), listed({Value((num(x_83210) - (2.5 * c2_83211))), Value(4.0)}), listed({Value((num(x_83210) - (1.9 * c2_83211))), Value(4.3)}), listed({Value((num(x_83210) - (1.8 * c2_83211))), Value(5.4)}), listed({Value((num(x_83210) - (1.1 * c2_83211))), Value(5.7)}), listed({Value((num(x_83210) - (0.8 * c2_83211))), Value(6.8)}), listed({x_83210, Value(7.3)}), listed({add(x_83210, Value((0.8 * c2_83211))), Value(6.8)}), listed({add(x_83210, Value((1.1 * c2_83211))), Value(5.7)}), listed({add(x_83210, Value((1.8 * c2_83211))), Value(5.4)}), listed({add(x_83210, Value((1.9 * c2_83211))), Value(4.3)}), listed({add(x_83210, Value((2.5 * c2_83211))), Value(4.0)}), listed({add(x_83210, Value((2.6 * c2_83211))), Value(3.0)})}), white2_83203}; invoke(t196466, NM(562), SITE(124062), t196467, uint32_t(2)); }); });
(void)({ const Value t196468 = P15_83206; ({ const Value t196469[] = {Value((num(x_83210) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t196470 = K2_83200; ({ const Value t196471[] = {({ const Value t196472 = K2_83200; ({ const Value t196473[] = {({ const Value t196474 = get(K2_83200, NM(207), SITE(124063)); ({ const Value t196475[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t196474, NM(193), SITE(124064), t196475, uint32_t(1)); }); }), G.WARM13_3086, lit8_83205}; invoke(t196472, NM(556), SITE(124065), t196473, uint32_t(3)); }); })}; invoke(t196470, NM(555), SITE(124066), t196471, uint32_t(1)); }); })}; invoke(t196468, NM(476), SITE(124067), t196469, uint32_t(5)); }); });
}
}
for (Walk t196476(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t196476.next();) { Value x_83212 = t196476.now();
(void)({ const Value t196477 = P15_83206; ({ const Value t196478[] = {x_83212, Value(0.9), Value(1.1), Value(1.6), ({ const Value t196479 = K2_83200; ({ const Value t196480[] = {({ const Value t196481 = K2_83200; ({ const Value t196482[] = {({ const Value t196483 = get(K2_83200, NM(207), SITE(124068)); ({ const Value t196484[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t196483, NM(193), SITE(124069), t196484, uint32_t(1)); }); }), G.WARM13_3086, Value((less(({ const Value t196485 = T6_83202; ({ const Value t196486[] = {add(x_83212, Value(40.0))}; invoke(t196485, NM(61), SITE(124070), t196486, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit8_83205)) : 0.0))}; invoke(t196481, NM(556), SITE(124071), t196482, uint32_t(3)); }); })}; invoke(t196479, NM(555), SITE(124072), t196480, uint32_t(1)); }); })}; invoke(t196477, NM(476), SITE(124073), t196478, uint32_t(5)); }); });
}
(void)({ const Value t196487 = P15_83206; ({ const Value t196488[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t196489 = T6_83202; ({ const Value t196490[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t196489, NM(559), SITE(124074), t196490, uint32_t(1)); }); })}; invoke(t196487, NM(476), SITE(124075), t196488, uint32_t(5)); }); });
(void)({ const Value t196491 = P15_83206; ({ const Value t196492[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t196493 = T6_83202; ({ const Value t196494[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t196493, NM(559), SITE(124076), t196494, uint32_t(1)); }); })}; invoke(t196491, NM(476), SITE(124077), t196492, uint32_t(5)); }); });
Value Q6_83207 = ({ const Value t196495[] = {K2_83200, i_83201, T6_83202, Value(42.0)}; call(G.at9_3117, undefined, t196495, uint32_t(4)); });
(void)({ const Value t196496[] = {K2_83200, Q6_83207, get(T6_83202, NM(559), SITE(124078)), Value(0.0), Value(9.0)}; call(G.pumpWheel_3120, undefined, t196496, uint32_t(5)); });
(void)({ const Value t196497[] = {K2_83200, Q6_83207, get(T6_83202, NM(559), SITE(124079)), Value(2.6), Value(7.0)}; call(G.dam_3121, undefined, t196497, uint32_t(5)); });
{ double j_83213 = 0.0;
for (; (j_83213 < 6.0); (j_83213 = (j_83213 + 1.0))) {
(void)({ const Value t196499 = K2_83200; ({ const Value t196500[] = {TX(1685), Value(({ double t196501 = (num(get(i_83201, NM(103), SITE(124080))) - 44.0); (t196501 + (j_83213 * 2.4)); })), Value((num(get(i_83201, NM(493), SITE(124081))) - 2.0)), made(SHAPE(2058), {Value((truthy(double(i32(j_83213) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(13079), TX(13079)})}; invoke(t196499, NM(1152), SITE(124082), t196500, uint32_t(4)); }); });
} }
(void)({ const Value t196502 = K2_83200; ({ const Value t196503[] = {made(SHAPE(520), {TX(1735), add(get(i_83201, NM(103), SITE(124083)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(12867), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_83201, NM(493), SITE(124084))) - 2.0)), get(get(K2_83200, NM(500), SITE(124085)), NM(42), SITE(124086))}; invoke(t196502, NM(1596), SITE(124087), t196503, uint32_t(3)); }); });
return undefined;
}
// deadpan 99211
Value w13750(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83426 = c[0]; Value i_83427 = c[1]; Value T6_83428 = c[2]; 
if (!truthy(({ const Value t197220[] = {K2_83426, i_83427, Value((-46.0)), Value(46.0)}; call(G.wide2_3118, undefined, t197220, uint32_t(4)); }))) {
return undefined;
}
const Value t197221 = K2_83426; needObject(t197221); Value c2_83429 = get(t197221, NM(186), SITE(124598));
(void)({ const Value t197222 = c2_83429; invoke(t197222, NM(119), SITE(124599), nullptr, uint32_t(0)); });
(void)({ const Value t197223 = c2_83429; ({ const Value t197224[] = {get(T6_83428, NM(477), SITE(124600)), add(get(T6_83428, NM(8), SITE(124601)), Value(1.0)), Value((46.0 * num(get(T6_83428, NM(302), SITE(124602))))), Value(Jmax(3.0, (1.3 * num(get(T6_83428, NM(302), SITE(124603)))))), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t197223, NM(324), SITE(124604), t197224, uint32_t(7)); }); });
(void)({ const Value t197227 = ({ const Value t197225 = T6_83428; ({ const Value t197226[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t197225, NM(559), SITE(124605), t197226, uint32_t(1)); }); }); set(c2_83429, NM(27), t197227, SITE(124606)); t197227; });
(void)({ const Value t197228 = c2_83429; invoke(t197228, NM(204), SITE(124607), nullptr, uint32_t(0)); });
{ Box* e_83430 = box(Value(0.0));
for (bool t197229 = false;; t197229 = true) { if (t197229) { e_83430 = box(e_83430->v); (e_83430->v = Value((num(e_83430->v) + 1.0)));
 } if (!less(e_83430->v, Value(7.0), 0)) break;
{
Value P15_83431 = ({ const Value t197230[] = {K2_83426, i_83427, T6_83428, Value(({ double t197233 = ((-38.0) + (num(e_83430->v) * 12.0)); (t197233 + (8.0 * num(({ const Value t197231 = T6_83428; ({ const Value t197232[] = {e_83430->v}; invoke(t197231, NM(61), SITE(124608), t197232, uint32_t(1)); }); })))); }))}; call(G.at9_3117, undefined, t197230, uint32_t(4)); }); double h4_83433 = ({ double t197235 = (3.0 + ({ double t197234 = (4.4 * num(f13751(1.0, i_83427, e_83430))); (t197234 * num(f13751(1.0, i_83427, e_83430))); })); (t197235 + (1.2 * num(f13751(2.0, i_83427, e_83430)))); }); double d_83434 = (less(f13751(3.0, i_83427, e_83430), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_83435 = ({ const Value t197236 = T6_83428; ({ const Value t197237[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t197236, NM(559), SITE(124609), t197237, uint32_t(1)); }); }); double lean6_83436 = ((num(f13751(4.0, i_83427, e_83430)) - 0.5) * 1.5); Value l_83437 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean6_83436 * 0.3) + (0.2 * d_83434))), Value((h4_83433 * 0.4))}), listed({Value(((lean6_83436 * 0.8) - (0.2 * d_83434))), Value((h4_83433 * 0.74))}), listed({Value(lean6_83436), Value(h4_83433)})})});
{ double b_83439 = 0.0; double nb_83440 = (2.0 + double(i32((num(f13751(5.0, i_83427, e_83430)) * 4.0)) | i32(0.0)));
for (; (b_83439 < nb_83440); (b_83439 = (b_83439 + 1.0))) {
{
double o_83441 = (truthy(double(i32(b_83439) & i32(1.0))) ? (-d_83434) : d_83434); double y02_83442 = (h4_83433 * ({ double t197239 = (0.34 + (0.13 * b_83439)); (t197239 + (0.08 * num(f13751((10.0 + b_83439), i_83427, e_83430)))); })); double x02_83443 = (lean6_83436 * Jpow((y02_83442 / h4_83433), 1.3)); double r12_83444 = ({ double t197240 = (0.9 + (1.5 * num(f13751((20.0 + b_83439), i_83427, e_83430)))); (t197240 * (1.0 - (0.1 * b_83439))); }); double up6_83445 = (h4_83433 * (0.1 + (0.24 * num(f13751((30.0 + b_83439), i_83427, e_83430)))));
(void)({ const Value t197241 = l_83437; ({ const Value t197242[] = {listed({listed({Value(x02_83443), Value(y02_83442)}), listed({Value((x02_83443 + ((o_83441 * r12_83444) * 0.55))), Value((y02_83442 + (up6_83445 * 0.35)))}), listed({Value((x02_83443 + (o_83441 * r12_83444))), Value((y02_83442 + up6_83445))})})}; invoke(t197241, NM(2), SITE(124610), t197242, uint32_t(1)); }); });
if (less(f13751((40.0 + b_83439), i_83427, e_83430), Value(0.6), 0)) {
(void)({ const Value t197243 = l_83437; ({ const Value t197244[] = {listed({listed({Value((x02_83443 + ((o_83441 * r12_83444) * 0.55))), Value((y02_83442 + (up6_83445 * 0.35)))}), listed({Value((x02_83443 + ((o_83441 * r12_83444) * 1.35))), Value((y02_83442 + (up6_83445 * 0.45)))})})}; invoke(t197243, NM(2), SITE(124611), t197244, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t197245 = P15_83431; ({ const Value t197246[] = {listed({element(l_83437, 0.0)}), w_83435, Value(Jmax(1.6, ({ double t197247 = (0.2 + (0.16 * num(f13751(6.0, i_83427, e_83430)))); (t197247 * num(get(P15_83431, NM(302), SITE(124612)))); })))}; invoke(t197245, NM(210), SITE(124613), t197246, uint32_t(3)); }); });
(void)({ const Value t197248 = P15_83431; ({ const Value t197249[] = {({ const Value t197250 = l_83437; ({ const Value t197251[] = {Value(1.0)}; invoke(t197250, NM(74), SITE(124614), t197251, uint32_t(1)); }); }), w_83435, Value(Jmax(1.1, (0.15 * num(get(P15_83431, NM(302), SITE(124615))))))}; invoke(t197248, NM(210), SITE(124616), t197249, uint32_t(3)); }); });
if (less(f13751(7.0, i_83427, e_83430), Value(0.3), 0)) {
(void)({ const Value t197252 = P15_83431; ({ const Value t197253[] = {listed({listed({listed({Value((2.2 * d_83434)), Value(0.15)}), listed({Value((4.6 * d_83434)), Value(0.3)}), listed({Value((5.4 * d_83434)), Value(0.9)})})}), w_83435, Value(Jmax(1.2, (0.2 * num(get(P15_83431, NM(302), SITE(124617))))))}; invoke(t197252, NM(210), SITE(124618), t197253, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t197254 = T6_83428; ({ const Value t197255[] = {Value(3.0)}; invoke(t197254, NM(61), SITE(124619), t197255, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t197256[] = {K2_83426, ({ const Value t197257[] = {K2_83426, get(i_83427, NM(492), SITE(124620)), Value(0.0)}; call(G.day10_3080, undefined, t197257, uint32_t(3)); }), Value(function(w13752, "", 0, {K2_83426, i_83427}, 2))}; call(G.show_3082, undefined, t197256, uint32_t(3)); });
}
return undefined;
}
// function 99864
Value w13802(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_83665 = c.fn->held_()[0];  Value k_83667 = c[0]; Value P15_83668 = c[1]; 
return ({ const Value t197899[] = {({ const Value t197900[] = {k_83667}; call(G.onPavement_3141, undefined, t197900, uint32_t(1)); }), P15_83668}; call(paint4_83665, undefined, t197899, uint32_t(2)); });
}
// board5 99925
Value w13805(const Call& c) { (void)c;     Value S44_83676 = c[0]; Value x_83677 = c[1]; Value w_83678 = c[2]; Value t197947 = c[3]; if (t197947.undef()) t197947 = Value(0.68); Value h4_83679 = t197947; Value col_83680 = c[4]; 
const Value t197948 = S44_83676; needObject(t197948); Value P15_83681 = get(t197948, NM(876), SITE(125052));
(void)({ const Value t197949 = P15_83681; ({ const Value t197950[] = {Value((num(x_83677) - (num(w_83678) / 2.0))), Value((num(h4_83679) - 0.09)), w_83678, Value(0.11), (truthy(col_83680) ? ({ const Value t197951 = S44_83676; ({ const Value t197952[] = {col_83680}; invoke(t197951, NM(559), SITE(125053), t197952, uint32_t(1)); }); }) : get(S44_83676, NM(53), SITE(125054)))}; invoke(t197949, NM(476), SITE(125055), t197950, uint32_t(5)); }); });
(void)({ const Value t197953 = P15_83681; ({ const Value t197954[] = {listed({listed({listed({Value(((num(x_83677) - (num(w_83678) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_83677) - (num(w_83678) / 2.0)) + 0.12)), Value((num(h4_83679) - 0.08))})}), listed({listed({Value((num(add(x_83677, Value((num(w_83678) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_83677, Value((num(w_83678) / 2.0)))) - 0.12)), Value((num(h4_83679) - 0.08))})})}), get(S44_83676, NM(53), SITE(125056)), get(S44_83676, NM(407), SITE(125057))}; invoke(t197953, NM(210), SITE(125058), t197954, uint32_t(3)); }); });
return undefined;
}
// function 100004
Value w13811(const Call& c) { (void)c;   const Value S44_83689 = c.fn->held_()[0];  Value x_83691 = c[0]; Value e_83692 = c[1]; 
if (less(({ const Value t197976 = S44_83689; ({ const Value t197977[] = {add(Value(80.0), e_83692)}; invoke(t197976, NM(61), SITE(125070), t197977, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_83693 = (less(({ const Value t197978 = S44_83689; ({ const Value t197979[] = {add(Value(84.0), e_83692)}; invoke(t197978, NM(61), SITE(125071), t197979, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_83694 = ({ const Value t197980 = S44_83689; ({ const Value t197981[] = {add(Value(88.0), e_83692)}; invoke(t197980, NM(61), SITE(125072), t197981, uint32_t(1)); }); });
if (less(w_83694, Value(0.5), 0)) {
(void)({ Value t197983 = get(S44_83689, NM(1195), SITE(125073)); Value t197984 = add(get(S44_83689, NM(477), SITE(125074)), x_83691); double t197985 = ({ double t197982 = (num(get(S44_83689, NM(493), SITE(125075))) - 1.0); (t197982 - (0.3 * num(e_83692))); }); Value t197986 = add(Value((num(get(S44_83689, NM(495), SITE(125076))) * 5.0)), e_83692); f2984(t197983, t197984, Value(t197985), t197986, made(SHAPE(56), {TX(500), Value(d_83693)})); });
} else {
(void)({ const Value t197987 = S44_83689; ({ const Value t197988[] = {x_83691, made(SHAPE(2067), {Value((1.0 + (0.3 * num(e_83692)))), Value(d_83693), Value((less(w_83694, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_83694, Value(0.8), 1) ? TX(498) : TX(500))}), add(Value(9.0), e_83692)}; invoke(t197987, NM(505), SITE(125077), t197988, uint32_t(3)); }); });
}
return undefined;
}
// tuft3 100010
Value w13812(const Call& c) { (void)c;     Value S44_83695 = c[0]; Value x_83696 = c[1]; Value y_83697 = c[2]; 
return ({ const Value t197989 = get(S44_83695, NM(876), SITE(125078)); ({ const Value t197990[] = {listed({listed({Value((num(x_83696) - 0.16)), y_83697}), listed({Value((num(x_83696) - 0.3)), add(y_83697, Value(0.3))}), listed({Value((num(x_83696) - 0.08)), add(y_83697, Value(0.22))}), listed({x_83696, add(y_83697, Value(0.42))}), listed({add(x_83696, Value(0.1)), add(y_83697, Value(0.22))}), listed({add(x_83696, Value(0.3)), add(y_83697, Value(0.3))}), listed({add(x_83696, Value(0.16)), y_83697})}), ({ const Value t197991 = S44_83695; ({ const Value t197992[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t197991, NM(559), SITE(125079), t197992, uint32_t(1)); }); }), Value(false)}; invoke(t197989, NM(562), SITE(125080), t197990, uint32_t(3)); }); });
}
// greens 100044
Value w13818(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83714 = c[0]; 
const Value t198035 = S44_83714; needObject(t198035); Value P15_83715 = get(t198035, NM(876), SITE(125098)); Value mat5_83716 = get(t198035, NM(559), SITE(125099));
if (less(({ const Value t198036 = S44_83714; ({ const Value t198037[] = {Value(1.0)}; invoke(t198036, NM(61), SITE(125100), t198037, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t198038[] = {S44_83714, Value((-0.6)), ({ const Value t198039 = S44_83714; ({ const Value t198040[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198039, NM(1128), SITE(125101), t198040, uint32_t(2)); }); })}; call(G.sunshade_7677, undefined, t198038, uint32_t(3)); });
}
(void)({ const Value t198041 = P15_83715; ({ const Value t198042[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t198043[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_83716, undefined, t198043, uint32_t(1)); })}; invoke(t198041, NM(562), SITE(125102), t198042, uint32_t(2)); }); });
(void)({ const Value t198044 = S44_83714; ({ const Value t198045[] = {Value(function(w13819, "", 0, {S44_83714}, 2))}; invoke(t198044, NM(233), SITE(125103), t198045, uint32_t(1)); }); });
(void)({ const Value t198046[] = {S44_83714, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_3153, undefined, t198046, uint32_t(2)); });
return undefined;
}
// function 100172
Value w13839(const Call& c) { (void)c;   const Value P15_83774 = c.fn->held_()[0]; const Value mat5_83775 = c.fn->held_()[1]; const Value S44_83773 = c.fn->held_()[2];   
{ double k_83777 = 0.0;
for (; (k_83777 < 2.0); (k_83777 = (k_83777 + 1.0))) {
{ double e_83778 = 0.0;
for (; (e_83778 < 9.0); (e_83778 = (e_83778 + 1.0))) {
{
double x_83779 = ({ double t198265 = ((-1.75) + (e_83778 * 0.43)); (t198265 + (k_83777 * 0.06)); }); double y_83780 = (0.08 + (k_83777 * 0.22));
(void)({ const Value t198266 = P15_83774; ({ const Value t198267[] = {listed({listed({Value((x_83779 - 0.15)), Value(y_83780)}), listed({Value((x_83779 - 0.15)), Value((y_83780 + 0.13))}), listed({Value(x_83779), Value((y_83780 + 0.1))}), listed({Value((x_83779 + 0.16)), Value((y_83780 + 0.05))}), listed({Value((x_83779 + 0.16)), Value(y_83780)})}), ({ const Value t198268[] = {({ Value t198271 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t198271, Jmod(double(i32(num(({ double t198270 = ({ double t198269 = (e_83778 * 2.0); (t198269 + k_83777); }); add(Value(t198270), get(S44_83773, NM(495), SITE(125247))); }))) & i32(31.0)), 5.0)); })}; call(mat5_83775, undefined, t198268, uint32_t(1)); }), Value(false)}; invoke(t198266, NM(562), SITE(125248), t198267, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// cranes 102268
Value w14012(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84802 = c[0]; Value i_84803 = c[1]; Value T6_84804 = c[2]; 
const Value t200918 = T6_84804; needObject(t200918); Value r4_84805 = get(t200918, NM(61), SITE(126785)); double m3_84806 = Jmax(num(get(T6_84804, NM(302), SITE(126786))), 0.3); Value P15_84807 = ({ const Value t200919[] = {K2_84802, get(T6_84804, NM(477), SITE(126787)), add(get(T6_84804, NM(8), SITE(126788)), Value(2.0)), Value(m3_84806), get(T6_84804, NM(49), SITE(126789))}; call(G.pen5_3174, undefined, t200919, uint32_t(5)); }); Value q2_84808 = ({ const Value t200920 = T6_84804; ({ const Value t200921[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t200920, NM(559), SITE(126790), t200921, uint32_t(1)); }); });
(void)({ const double t200922 = 0.9; set(get(K2_84802, NM(186), SITE(126791)), NM(290), Value(t200922), SITE(126792)); t200922; });
{ double j_84809 = 0.0;
for (; (j_84809 < 4.0); (j_84809 = (j_84809 + 1.0))) {
{
double a2_84810 = ((j_84809 - 1.5) * 62.0); double h4_84811 = (34.0 + (46.0 * num(({ const Value t200924[] = {Value(j_84809)}; call(r4_84805, undefined, t200924, uint32_t(1)); })))); double turn8_84812 = ((std::sin(({ double t200925 = (num(get(K2_84802, NM(502), SITE(126793))) * 0.05); (t200925 + (j_84809 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t200926 = P15_84807; ({ const Value t200927[] = {Value((a2_84810 - 12.0)), Value(0.0), Value(24.0), Value(h4_84811), q2_84808}; invoke(t200926, NM(476), SITE(126794), t200927, uint32_t(5)); }); });
if ((m3_84806 > 0.4)) {
(void)({ const Value t200928 = P15_84807; ({ const Value t200929[] = {({ const Value t200930 = global(NM(122), SITE(126795)); ({ const Value t200931[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14013, "", 2, {Value(a2_84810), Value(h4_84811)}, 2))}; invoke(t200930, NM(123), SITE(126796), t200931, uint32_t(2)); }); }), ({ const Value t200932 = K2_84802; ({ const Value t200933[] = {G.BLACK12_3166, Value(0.22)}; invoke(t200932, NM(555), SITE(126797), t200933, uint32_t(2)); }); }), Value(0.7)}; invoke(t200928, NM(210), SITE(126798), t200929, uint32_t(3)); }); });
}
(void)({ const Value t200934 = P15_84807; ({ const Value t200935[] = {listed({listed({listed({Value((a2_84810 + 15.0)), Value(0.0)}), listed({Value((a2_84810 + 15.0)), Value((h4_84811 + 24.0))})}), listed({listed({Value(((a2_84810 + 15.0) - (12.0 * turn8_84812))), Value((h4_84811 + 18.0))}), listed({Value(((a2_84810 + 15.0) + (40.0 * turn8_84812))), Value((h4_84811 + 18.0))})}), listed({listed({Value((a2_84810 + 15.0)), Value((h4_84811 + 24.0))}), listed({Value(((a2_84810 + 15.0) + (34.0 * turn8_84812))), Value((h4_84811 + 18.0))})}), listed({listed({Value((a2_84810 + 15.0)), Value((h4_84811 + 24.0))}), listed({Value(((a2_84810 + 15.0) - (10.0 * turn8_84812))), Value((h4_84811 + 18.0))})}), listed({listed({Value(((a2_84810 + 15.0) + (26.0 * turn8_84812))), Value((h4_84811 + 18.0))}), listed({Value(((a2_84810 + 15.0) + (26.0 * turn8_84812))), Value((h4_84811 + 4.0))})})}), ({ const Value t200936 = T6_84804; ({ const Value t200937[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t200936, NM(559), SITE(126799), t200937, uint32_t(1)); }); }), Value(1.1)}; invoke(t200934, NM(210), SITE(126800), t200935, uint32_t(3)); }); });
if (less(get(get(K2_84802, NM(207), SITE(126801)), NM(65), SITE(126802)), Value(0.01), 1)) {
(void)({ const Value t200938 = T6_84804; ({ const Value t200939[] = {Value((((a2_84810 + 15.0) * m3_84806) / num(get(T6_84804, NM(302), SITE(126803))))), Value((((h4_84811 + 24.0) * m3_84806) / num(get(T6_84804, NM(302), SITE(126804)))))}; invoke(t200938, NM(24), SITE(126805), t200939, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// kmstone 102472
Value w14029(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84944 = c[0]; Value q2_84945 = c[1]; Value T6_84946 = c[2]; 
const Value t201374 = T6_84946; needObject(t201374); Value m3_84947 = get(t201374, NM(302), SITE(127090)); Value P15_84948 = ({ const Value t201375[] = {K2_84944, get(T6_84946, NM(7), SITE(127091)), get(T6_84946, NM(8), SITE(127092)), m3_84947, get(T6_84946, NM(190), SITE(127093))}; call(G.pen5_3174, undefined, t201375, uint32_t(5)); }); Value f3_84949 = get(T6_84946, NM(204), SITE(127094)); double km_84950 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_84945, NM(103), SITE(127095))) / 1000.0))), 98.0));
(void)({ const Value t201376 = T6_84946; ({ const Value t201377[] = {get(T6_84946, NM(7), SITE(127096)), get(T6_84946, NM(8), SITE(127097)), Value(0.4)}; invoke(t201376, NM(239), SITE(127098), t201377, uint32_t(3)); }); });
(void)({ const double t201378 = 1.0; set(get(K2_84944, NM(186), SITE(127099)), NM(290), Value(t201378), SITE(127100)); t201378; });
(void)({ const Value t201379 = P15_84948; ({ const Value t201380[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t201381[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_84949, undefined, t201381, uint32_t(1)); })}; invoke(t201379, NM(747), SITE(127101), t201380, uint32_t(2)); }); });
(void)({ const Value t201382 = P15_84948; ({ const Value t201383[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t201384[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_84949, undefined, t201384, uint32_t(1)); })}; invoke(t201382, NM(747), SITE(127102), t201383, uint32_t(2)); }); });
(void)({ const Value t201385 = P15_84948; ({ const Value t201386[] = {Value(toStr(Value(km_84950))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t201387 = K2_84944; ({ const Value t201388[] = {G.BLACK12_3166, Value(0.8)}; invoke(t201387, NM(555), SITE(127103), t201388, uint32_t(2)); }); })}; invoke(t201385, NM(39), SITE(127104), t201386, uint32_t(5)); }); });
if (less(({ const Value t201389 = T6_84946; ({ const Value t201390[] = {Value(1.0)}; invoke(t201389, NM(61), SITE(127105), t201390, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_84951 = 0.0;
for (; (e_84951 < 5.0); (e_84951 = (e_84951 + 1.0))) {
{
double a2_84952 = (0.34 + (e_84951 * 0.07)); double h4_84953 = (0.16 + (0.2 * num(({ const Value t201392[] = {get(q2_84945, NM(495), SITE(127106)), Value(e_84951)}; call(G.hash_268, undefined, t201392, uint32_t(2)); })))); double s2_84954 = ((e_84951 - 2.0) * 0.05);
(void)({ const Value t201393 = P15_84948; ({ const Value t201394[] = {listed({listed({Value((a2_84952 - 0.025)), Value(0.0)}), listed({Value((a2_84952 + s2_84954)), Value(h4_84953)}), listed({Value((a2_84952 + 0.025)), Value(0.0)})}), ({ const Value t201395[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_84949, undefined, t201395, uint32_t(1)); }), Value(false)}; invoke(t201393, NM(562), SITE(127107), t201394, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 104858
Value w14178(const Call& c) { (void)c;     Value a2_86129 = c[0]; 
return listed({listed({a2_86129, Value(0.0)}), listed({a2_86129, Value(2.0)})});
}
// roll2 105057
Value w14202(const Call& c) { Globals& G = *now_; (void)c;     Value sd_86260 = c[0]; Value k_86261 = c[1]; Value X_86262 = c[2]; Value z_86263 = c[3]; 
return Value(({ double t205093 = ({ double t205091 = (num(({ const Value t205089[] = {sd_86260, k_86261, Value((num(X_86262) / ((num(z_86263) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t205089, uint32_t(3)); })) * 0.6); (t205091 + (num(({ const Value t205090[] = {sd_86260, add(k_86261, Value(40.0)), Value((num(X_86262) / ((num(z_86263) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t205090, uint32_t(3)); })) * 0.28)); }); (t205093 + (num(({ const Value t205092[] = {sd_86260, add(k_86261, Value(80.0)), Value((num(X_86262) / ((num(z_86263) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t205092, uint32_t(3)); })) * 0.12)); }));
}
// species 108618
Value w14492(const Call& c) { (void)c;     Value r4_87593 = c[0]; 
return (less(r4_87593, Value(0.56), 0) ? listed({TX(34), Value(6.0), Value(13.0)}) : (less(r4_87593, Value(0.7), 0) ? listed({TX(2564), Value(5.0), Value(9.0)}) : (less(r4_87593, Value(0.84), 0) ? listed({TX(13314), Value(1.2), Value(2.8)}) : listed({TX(1490), Value(2.4), Value(4.0)}))));
}
// function 109145
Value w14508(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87615 = c[0]; 
Value t_87616 = ({ const Value t208466 = get(K2_87615, NM(450), SITE(131363)); ({ const Value t208467[] = {Value(function(w14509, "", 1, {K2_87615}, 2))}; invoke(t208466, NM(208), SITE(131364), t208467, uint32_t(1)); }); }); Value look7_87617 = ({ const Value t208472 = t_87616; !truthy(t208472) ? t208472 : get(({ Value t208471 = get(K2_87615, NM(646), SITE(131365)); element(t208471, get(({ const Value t208468 = get(K2_87615, NM(500), SITE(131366)); ({ const Value t208469[] = {Value((num(({ Value t208470 = get(t_87616, NM(103), SITE(131367)); add(t208470, get(t_87616, NM(101), SITE(131368))); })) / 2.0))}; invoke(t208468, NM(480), SITE(131369), t208469, uint32_t(1)); }); }), NM(199), SITE(131370))); }), NM(256), SITE(131371)); });
if (truthy(({ const Value t208473 = t_87616; !truthy(t208473) ? t208473 : Value(!equal(look7_87617, TX(53))); }))) {
(void)({ const Value t208474[] = {K2_87615, Value((equal(look7_87617, TX(601)) ? 0.34 : (truthy(look7_87617) ? 0.92 : 0.6)))}; call(G.stalls_3372, undefined, t208474, uint32_t(2)); });
}
return undefined;
}
// function 110001
Value w14575(const Call& c) { (void)c;   const Value x_88017 = c.fn->held_()[0]; const Value w_88018 = c.fn->held_()[1];  Value __88023 = c[0]; Value v_88024 = c[1]; 
return listed({listed({x_88017, Value((5.0 + (num(v_88024) * 6.0)))}), listed({add(x_88017, w_88018), Value((5.0 + (num(v_88024) * 6.0)))})});
}
// speedway 110435
Value w14611(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88312 = c[0]; Value i_88313 = c[1]; Value T6_88314 = c[2]; 
const Value t210547 = T6_88314; needObject(t210547); Value r4_88315 = get(t210547, NM(61), SITE(132584)); const Value t210548 = K2_88312; needObject(t210548); Value c2_88316 = get(t210548, NM(186), SITE(132585)); Value css12_88317 = get(t210548, NM(555), SITE(132586)); Value L5_88318 = get(t210548, NM(207), SITE(132587)); Value time_88319 = get(t210548, NM(502), SITE(132588)); Value P15_88320 = ({ const Value t210549[] = {K2_88312, i_88313, T6_88314}; call(G.begin_3421, undefined, t210549, uint32_t(3)); }); Value q2_88321 = ({ const Value t210550 = T6_88314; ({ const Value t210551[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t210550, NM(559), SITE(132589), t210551, uint32_t(1)); }); });
(void)({ const Value t210552 = P15_88320; ({ const Value t210553[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_88321}; invoke(t210552, NM(562), SITE(132590), t210553, uint32_t(2)); }); });
Value rows6_88322 = Value(array());
{ double e_88323 = 1.0;
for (; (e_88323 < 8.0); (e_88323 = (e_88323 + 1.0))) {
(void)({ const Value t210555 = rows6_88322; ({ const Value t210556[] = {listed({listed({Value(((-92.0) - (e_88323 * 0.5))), Value((e_88323 * 3.2))}), listed({Value((92.0 + (e_88323 * 0.5))), Value((e_88323 * 3.2))})})}; invoke(t210555, NM(2), SITE(132591), t210556, uint32_t(1)); }); });
} }
(void)({ const Value t210557 = P15_88320; ({ const Value t210558[] = {rows6_88322, ({ const Value t210559[] = {get(K2_88312, NM(49), SITE(132592)), Value(0.4)}; call(css12_88317, undefined, t210559, uint32_t(2)); }), Value(0.7)}; invoke(t210557, NM(210), SITE(132593), t210558, uint32_t(3)); }); });
if (less(get(P15_88320, NM(302), SITE(132594)), Value(0.4), 1)) {
{ double e_88324 = 0.0;
for (; (e_88324 < 130.0); (e_88324 = (e_88324 + 1.0))) {
{
(void)({ const Value t210564 = ({ const Value t210561 = T6_88314; ({ const Value t210562[] = {({ Value t210563 = G.SHADE_3417; element(t210563, Jmod(e_88324, 6.0)); })}; invoke(t210561, NM(559), SITE(132595), t210562, uint32_t(1)); }); }); set(c2_88316, NM(27), t210564, SITE(132596)); t210564; });
(void)({ const Value t210565 = c2_88316; ({ const Value t210566[] = {({ const Value t210567 = P15_88320; ({ const Value t210568[] = {Value(((-88.0) + (176.0 * num(({ const Value t210569[] = {Value(e_88324), Value(1.0)}; call(G.hash_268, undefined, t210569, uint32_t(2)); })))))}; invoke(t210567, NM(477), SITE(132597), t210568, uint32_t(1)); }); }), ({ const Value t210570 = P15_88320; ({ const Value t210571[] = {Value((2.0 + (21.0 * num(({ const Value t210572[] = {Value(e_88324), Value(2.0)}; call(G.hash_268, undefined, t210572, uint32_t(2)); })))))}; invoke(t210570, NM(560), SITE(132598), t210571, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t210565, NM(46), SITE(132599), t210566, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t210573 = P15_88320; ({ const Value t210574[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t210575 = T6_88314; ({ const Value t210576[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t210575, NM(559), SITE(132600), t210576, uint32_t(1)); }); })}; invoke(t210573, NM(476), SITE(132601), t210574, uint32_t(5)); }); });
(void)({ const Value t210577 = P15_88320; ({ const Value t210578[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t210579[] = {K2_88312, ({ const Value t210580[] = {Value(1.0)}; call(r4_88315, undefined, t210580, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane7_3173, undefined, t210579, uint32_t(3)); }), Value(false)}; invoke(t210577, NM(476), SITE(132602), t210578, uint32_t(6)); }); });
(void)({ const Value t210581 = P15_88320; ({ const Value t210582[] = {TX(13388), Value(0.0), Value(34.0), Value(5.0), ({ const Value t210583[] = {({ const Value t210584 = K2_88312; ({ const Value t210585[] = {({ const Value t210586 = L5_88318; ({ const Value t210587[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t210586, NM(193), SITE(132603), t210587, uint32_t(1)); }); }), get(L5_88318, NM(104), SITE(132604)), Value(0.05)}; invoke(t210584, NM(556), SITE(132605), t210585, uint32_t(3)); }); })}; call(css12_88317, undefined, t210583, uint32_t(1)); })}; invoke(t210581, NM(39), SITE(132606), t210582, uint32_t(5)); }); });
for (Walk t210588(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t210588.next();) { Value x_88325 = t210588.now();
{
(void)({ const Value t210589 = P15_88320; ({ const Value t210590[] = {listed({listed({listed({x_88325, Value(26.0)}), listed({x_88325, Value(48.0)})})}), ({ const Value t210591 = T6_88314; ({ const Value t210592[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t210591, NM(559), SITE(132607), t210592, uint32_t(1)); }); }), Value(1.1)}; invoke(t210589, NM(210), SITE(132608), t210590, uint32_t(3)); }); });
(void)({ const Value t210593 = P15_88320; ({ const Value t210594[] = {Value((num(x_88325) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t210595 = T6_88314; ({ const Value t210596[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t210595, NM(559), SITE(132609), t210596, uint32_t(1)); }); })}; invoke(t210593, NM(476), SITE(132610), t210594, uint32_t(5)); }); });
if (less(get(L5_88318, NM(65), SITE(132611)), Value(0.02), 1)) {
{
(void)({ const Value t210597[] = {K2_88312, ({ const Value t210598 = P15_88320; ({ const Value t210599[] = {x_88325}; invoke(t210598, NM(477), SITE(132612), t210599, uint32_t(1)); }); }), ({ const Value t210600 = P15_88320; ({ const Value t210601[] = {Value(48.0)}; invoke(t210600, NM(560), SITE(132613), t210601, uint32_t(1)); }); }), Value(((40.0 * num(get(P15_88320, NM(302), SITE(132614)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L5_88318, NM(65), SITE(132615)))))}; call(G.glow3_3175, undefined, t210597, uint32_t(6)); });
(void)({ const Value t210603 = ({ const Value t210602[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L5_88318, NM(65), SITE(132616))}; call(css12_88317, undefined, t210602, uint32_t(2)); }); set(c2_88316, NM(27), t210603, SITE(132617)); t210603; });
(void)({ const Value t210604 = c2_88316; ({ const Value t210605[] = {({ const Value t210606 = P15_88320; ({ const Value t210607[] = {Value((num(x_88325) - 3.6))}; invoke(t210606, NM(477), SITE(132618), t210607, uint32_t(1)); }); }), ({ const Value t210608 = P15_88320; ({ const Value t210609[] = {Value(49.4)}; invoke(t210608, NM(560), SITE(132619), t210609, uint32_t(1)); }); }), Value((7.2 * num(get(P15_88320, NM(302), SITE(132620))))), Value((1.8 * num(get(P15_88320, NM(302), SITE(132621)))))}; invoke(t210604, NM(46), SITE(132622), t210605, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t210610 = P15_88320; ({ const Value t210611[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t210612 = T6_88314; ({ const Value t210613[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t210612, NM(559), SITE(132623), t210613, uint32_t(1)); }); })}; invoke(t210610, NM(476), SITE(132624), t210611, uint32_t(5)); }); });
{ double e_88326 = 0.0;
for (; (e_88326 < 7.0); (e_88326 = (e_88326 + 1.0))) {
{
double x_88327 = (Jmod(({ double t210620 = ({ double t210618 = ({ double t210616 = (num(time_88319) * (59.0 + (6.0 * num(({ const Value t210615[] = {Value(e_88326), Value(61.0)}; call(G.hash_268, undefined, t210615, uint32_t(2)); }))))); (t210616 + (e_88326 * 17.0)); }); (t210618 + (12.0 * num(({ const Value t210617[] = {Value(e_88326), Value(62.0)}; call(G.hash_268, undefined, t210617, uint32_t(2)); })))); }); (t210620 + (num(({ const Value t210619[] = {Value(3.0)}; call(r4_88315, undefined, t210619, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_88327) < 108.0)) {
(void)({ const Value t210621 = P15_88320; ({ const Value t210622[] = {listed({listed({Value((x_88327 - 2.4)), Value(3.4)}), listed({Value((x_88327 - 2.0)), Value(4.3)}), listed({Value((x_88327 - 0.6)), Value(5.0)}), listed({Value((x_88327 + 0.9)), Value(4.9)}), listed({Value((x_88327 + 2.4)), Value(4.2)}), listed({Value((x_88327 + 2.6)), Value(3.4)})}), ({ const Value t210623 = T6_88314; ({ const Value t210624[] = {({ Value t210625 = G.SHADE_3417; element(t210625, Jmod(e_88326, 6.0)); })}; invoke(t210623, NM(559), SITE(132625), t210624, uint32_t(1)); }); }), Value(false)}; invoke(t210621, NM(562), SITE(132626), t210622, uint32_t(3)); }); });
}
}
} }
{ double e_88328 = 0.0;
for (; (e_88328 < 8.0); (e_88328 = (e_88328 + 1.0))) {
{
double x_88329 = ((-90.0) + (e_88328 * 25.6));
(void)({ const Value t210627 = P15_88320; ({ const Value t210628[] = {listed({listed({listed({Value(x_88329), Value(33.0)}), listed({Value(x_88329), Value(38.0)})})}), ({ const Value t210629[] = {get(K2_88312, NM(49), SITE(132627)), Value(0.5)}; call(css12_88317, undefined, t210629, uint32_t(2)); }), Value(0.7)}; invoke(t210627, NM(210), SITE(132628), t210628, uint32_t(3)); }); });
(void)({ const Value t210630 = P15_88320; ({ const Value t210631[] = {listed({listed({Value(x_88329), Value(38.0)}), listed({Value((x_88329 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t210632 = (num(time_88319) * 4.0); (t210632 + e_88328); })))))}), listed({Value(x_88329), Value(35.6)})}), ({ const Value t210633 = T6_88314; ({ const Value t210634[] = {({ Value t210635 = G.SHADE_3417; element(t210635, Jmod(e_88328, 6.0)); })}; invoke(t210633, NM(559), SITE(132629), t210634, uint32_t(1)); }); }), Value(false)}; invoke(t210630, NM(562), SITE(132630), t210631, uint32_t(3)); }); });
}
} }
return undefined;
}
// pondfountain 111165
Value w14691(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88871 = c[0]; Value q2_88872 = c[1]; Value T6_88873 = c[2]; 
Value P15_88874 = ({ const Value t212193[] = {K2_88871, T6_88873}; call(G.small6_3422, undefined, t212193, uint32_t(2)); }); const Value t212194 = K2_88871; needObject(t212194); Value c2_88875 = get(t212194, NM(186), SITE(133668)); Value css12_88876 = get(t212194, NM(555), SITE(133669)); Value L5_88877 = get(t212194, NM(207), SITE(133670)); Value time_88878 = get(t212194, NM(502), SITE(133671));
(void)({ const Value t212195 = c2_88875; invoke(t212195, NM(119), SITE(133672), nullptr, uint32_t(0)); });
(void)({ const Value t212196 = c2_88875; ({ const Value t212197[] = {get(T6_88873, NM(7), SITE(133673)), get(T6_88873, NM(8), SITE(133674)), Value((13.0 * num(get(T6_88873, NM(302), SITE(133675))))), Value((1.5 * num(get(T6_88873, NM(302), SITE(133676))))), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t212196, NM(324), SITE(133677), t212197, uint32_t(7)); }); });
(void)({ const Value t212201 = ({ const Value t212198[] = {({ const Value t212199 = K2_88871; ({ const Value t212200[] = {get(L5_88877, NM(579), SITE(133678)), get(L5_88877, NM(13), SITE(133679)), Value(0.3)}; invoke(t212199, NM(556), SITE(133680), t212200, uint32_t(3)); }); })}; call(css12_88876, undefined, t212198, uint32_t(1)); }); set(c2_88875, NM(27), t212201, SITE(133681)); t212201; });
(void)({ const Value t212202 = c2_88875; invoke(t212202, NM(204), SITE(133682), nullptr, uint32_t(0)); });
(void)({ const Value t212204 = ({ const Value t212203[] = {get(K2_88871, NM(49), SITE(133683)), Value(0.4)}; call(css12_88876, undefined, t212203, uint32_t(2)); }); set(c2_88875, NM(289), t212204, SITE(133684)); t212204; });
(void)({ const Value t212205 = c2_88875; invoke(t212205, NM(291), SITE(133685), nullptr, uint32_t(0)); });
double h4_88879 = (3.4 + (0.3 * std::sin((num(time_88878) * 1.3))));
(void)({ const Value t212206 = P15_88874; ({ const Value t212207[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_88879 * 1.2)), Value(0.0), Value(h4_88879)}), listed({Value(1.6), Value((h4_88879 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_88879 * 0.5)), Value(0.0), Value((h4_88879 * 0.7))}), listed({Value((-0.9)), Value((h4_88879 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t212208[] = {({ const Value t212209 = K2_88871; ({ const Value t212210[] = {get(L5_88877, NM(579), SITE(133686)), G.WHITE17_3410, Value(((0.4 * num(get(L5_88877, NM(576), SITE(133687)))) + 0.1))}; invoke(t212209, NM(556), SITE(133688), t212210, uint32_t(3)); }); }), Value(0.55)}; call(css12_88876, undefined, t212208, uint32_t(2)); }), Value(false)}; invoke(t212206, NM(747), SITE(133689), t212207, uint32_t(3)); }); });
return undefined;
}
// gatorpond 111176
Value w14692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88880 = c[0]; Value q2_88881 = c[1]; Value T6_88882 = c[2]; 
const Value t212211 = K2_88880; needObject(t212211); Value c2_88883 = get(t212211, NM(186), SITE(133690)); Value css12_88884 = get(t212211, NM(555), SITE(133691)); Value L5_88885 = get(t212211, NM(207), SITE(133692));
(void)({ const Value t212212 = c2_88883; invoke(t212212, NM(119), SITE(133693), nullptr, uint32_t(0)); });
(void)({ const Value t212213 = c2_88883; ({ const Value t212214[] = {get(T6_88882, NM(7), SITE(133694)), get(T6_88882, NM(8), SITE(133695)), Value((11.0 * num(get(T6_88882, NM(302), SITE(133696))))), Value((1.3 * num(get(T6_88882, NM(302), SITE(133697))))), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t212213, NM(324), SITE(133698), t212214, uint32_t(7)); }); });
(void)({ const Value t212218 = ({ const Value t212215[] = {({ const Value t212216 = K2_88880; ({ const Value t212217[] = {get(L5_88885, NM(579), SITE(133699)), get(L5_88885, NM(13), SITE(133700)), Value(0.3)}; invoke(t212216, NM(556), SITE(133701), t212217, uint32_t(3)); }); })}; call(css12_88884, undefined, t212215, uint32_t(1)); }); set(c2_88883, NM(27), t212218, SITE(133702)); t212218; });
(void)({ const Value t212219 = c2_88883; invoke(t212219, NM(204), SITE(133703), nullptr, uint32_t(0)); });
(void)({ const Value t212221 = ({ const Value t212220[] = {get(K2_88880, NM(49), SITE(133704)), Value(0.4)}; call(css12_88884, undefined, t212220, uint32_t(2)); }); set(c2_88883, NM(289), t212221, SITE(133705)); t212221; });
(void)({ const Value t212222 = c2_88883; invoke(t212222, NM(291), SITE(133706), nullptr, uint32_t(0)); });
(void)({ const Value t212223 = K2_88880; ({ const Value t212224[] = {TX(1450), Value((num(get(q2_88881, NM(103), SITE(133707))) - 5.0)), Value((num(get(q2_88881, NM(493), SITE(133708))) - 1.6)), made(SHAPE(2124), {Value(1.0), TX(13424), Value(0.9)})}; invoke(t212223, NM(1152), SITE(133709), t212224, uint32_t(4)); }); });
Value P15_88886 = ({ const Value t212225[] = {K2_88880, T6_88882}; call(G.small6_3422, undefined, t212225, uint32_t(2)); });
(void)({ const Value t212226 = P15_88886; ({ const Value t212227[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t212228 = T6_88882; ({ const Value t212229[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t212228, NM(204), SITE(133710), t212229, uint32_t(1)); }); }), Value(1.4)}; invoke(t212226, NM(210), SITE(133711), t212227, uint32_t(3)); }); });
(void)({ const Value t212230 = P15_88886; ({ const Value t212231[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t212232 = T6_88882; ({ const Value t212233[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t212232, NM(204), SITE(133712), t212233, uint32_t(1)); }); })}; invoke(t212230, NM(476), SITE(133713), t212231, uint32_t(5)); }); });
(void)({ const Value t212234 = P15_88886; ({ const Value t212235[] = {TX(13448), Value(9.0), Value(1.24), Value(0.23), ({ const Value t212236[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_88884, undefined, t212236, uint32_t(1)); })}; invoke(t212234, NM(39), SITE(133714), t212235, uint32_t(5)); }); });
(void)({ const Value t212237 = P15_88886; ({ const Value t212238[] = {TX(13449), Value(9.0), Value(0.92), Value(0.25), ({ const Value t212239[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_88884, undefined, t212239, uint32_t(1)); })}; invoke(t212237, NM(39), SITE(133715), t212238, uint32_t(5)); }); });
return undefined;
}
// buildsite 112358
Value w14748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89196 = c[0]; Value i_89197 = c[1]; Value T6_89198 = c[2]; 
Value P15_89199 = ({ const Value t212988[] = {K2_89196, i_89197, T6_89198}; call(G.PT3_3485, undefined, t212988, uint32_t(3)); }); const Value t212989 = T6_89198; needObject(t212989); Value mat5_89200 = get(t212989, NM(559), SITE(134133)); Value r4_89201 = get(t212989, NM(61), SITE(134134)); Value con_89202 = ({ const Value t212990[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_89200, undefined, t212990, uint32_t(1)); }); double done2_89203 = (11.0 + double(i32((num(({ const Value t212991[] = {Value(1.0)}; call(r4_89201, undefined, t212991, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_89204 = 24.0;
(void)({ const Value t212992 = P15_89199; ({ const Value t212993[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_89204 * 3.4)), ({ const Value t212994[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_89200, undefined, t212994, uint32_t(1)); })}; invoke(t212992, NM(476), SITE(134135), t212993, uint32_t(5)); }); });
(void)({ const Value t212995[] = {K2_89196, P15_89199, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_89204 * 3.4) - 7.0)), Value(7.0), Value((n3_89204 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_89197, NM(492), SITE(134136)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_3493, undefined, t212995, uint32_t(12)); });
(void)({ const Value t212996 = P15_89199; ({ const Value t212997[] = {({ const Value t212998 = global(NM(122), SITE(134137)); ({ const Value t212999[] = {made(SHAPE(6), {Value((n3_89204 - 2.0))}), Value(function(w14749, "", 2, {}, 2))}; invoke(t212998, NM(123), SITE(134138), t212999, uint32_t(2)); }); }), ({ const Value t213000[] = {G.CREAM5_3483}; call(mat5_89200, undefined, t213000, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P15_89199, NM(302), SITE(134139))))))}; invoke(t212996, NM(210), SITE(134140), t212997, uint32_t(3)); }); });
{ double e_89212 = 0.0;
for (; (e_89212 < done2_89203); (e_89212 = (e_89212 + 1.0))) {
{
double y_89213 = (e_89212 * 3.4);
(void)({ const Value t213002 = P15_89199; ({ const Value t213003[] = {Value(6.0), Value((y_89213 + 3.0)), Value(24.0), Value(0.45), con_89202}; invoke(t213002, NM(476), SITE(134141), t213003, uint32_t(5)); }); });
(void)({ const Value t213004 = P15_89199; ({ const Value t213005[] = {({ const Value t213006 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t213007[] = {Value(function(w14750, "", 1, {Value(y_89213)}, 2))}; invoke(t213006, NM(16), SITE(134142), t213007, uint32_t(1)); }); }), con_89202, Value(Jmax(1.2, (0.7 * num(get(P15_89199, NM(302), SITE(134143))))))}; invoke(t213004, NM(210), SITE(134144), t213005, uint32_t(3)); }); });
if ((e_89212 < (done2_89203 - 5.0))) {
(void)({ const Value t213008 = P15_89199; ({ const Value t213009[] = {Value(6.4), Value((y_89213 + 0.1)), Value(23.2), Value(2.9), ({ const Value t213010 = K2_89196; ({ const Value t213011[] = {({ const Value t213012 = K2_89196; ({ const Value t213013[] = {({ const Value t213014 = get(K2_89196, NM(207), SITE(134145)); ({ const Value t213015[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t213014, NM(193), SITE(134146), t213015, uint32_t(1)); }); }), get(get(K2_89196, NM(207), SITE(134147)), NM(579), SITE(134148)), Value(0.2)}; invoke(t213012, NM(556), SITE(134149), t213013, uint32_t(3)); }); })}; invoke(t213010, NM(555), SITE(134150), t213011, uint32_t(1)); }); }), Value(false)}; invoke(t213008, NM(476), SITE(134151), t213009, uint32_t(6)); }); });
} else {
if ((e_89212 < (done2_89203 - 2.0))) {
(void)({ const Value t213016 = P15_89199; ({ const Value t213017[] = {Value(6.2), Value((y_89213 + 0.1)), Value(11.0), Value(2.8), ({ const Value t213018[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_89200, undefined, t213018, uint32_t(1)); }), Value(false)}; invoke(t213016, NM(476), SITE(134152), t213017, uint32_t(6)); }); });
}
}
}
} }
double X_89205 = 34.0; double H7_89206 = ((done2_89203 * 3.4) + 24.0); Value crane3_89207 = ({ const Value t213019[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_89200, undefined, t213019, uint32_t(1)); });
(void)({ const Value t213020 = P15_89199; ({ const Value t213021[] = {({ Arr* t213022 = array(3); t213022->push(listed({listed({Value((X_89205 - 0.9)), Value(0.0)}), listed({Value((X_89205 - 0.9)), Value(H7_89206)})})); t213022->push(listed({listed({Value((X_89205 + 0.9)), Value(0.0)}), listed({Value((X_89205 + 0.9)), Value(H7_89206)})})); spread(t213022, ({ const Value t213023 = global(NM(122), SITE(134153)); ({ const Value t213024[] = {made(SHAPE(6), {Value(double(i32((H7_89206 / 3.0)) | i32(0.0)))}), Value(function(w14751, "", 2, {Value(X_89205)}, 2))}; invoke(t213023, NM(123), SITE(134154), t213024, uint32_t(2)); }); })); Value{t213022}; }), crane3_89207, Value(1.0)}; invoke(t213020, NM(210), SITE(134155), t213021, uint32_t(3)); }); });
double g_89208 = (1.0 + (0.16 * std::sin(num(({ double t213025 = (num(get(K2_89196, NM(502), SITE(134156))) * 0.05); add(Value(t213025), get(i_89197, NM(492), SITE(134157))); }))))); double a2_89209 = (X_89205 - (44.0 * g_89208));
(void)({ const Value t213026 = P15_89199; ({ const Value t213027[] = {listed({listed({listed({Value(a2_89209), Value(H7_89206)}), listed({Value((X_89205 + 13.0)), Value(H7_89206)})}), listed({listed({Value(a2_89209), Value(H7_89206)}), listed({Value(X_89205), Value((H7_89206 + 7.0))})}), listed({listed({Value((X_89205 + 13.0)), Value(H7_89206)}), listed({Value(X_89205), Value((H7_89206 + 7.0))})}), listed({listed({Value(X_89205), Value(H7_89206)}), listed({Value(X_89205), Value((H7_89206 + 7.0))})}), listed({listed({Value(a2_89209), Value((H7_89206 + 1.4))}), listed({Value(X_89205), Value((H7_89206 + 1.4))})})}), crane3_89207, Value(1.4)}; invoke(t213026, NM(210), SITE(134158), t213027, uint32_t(3)); }); });
(void)({ const Value t213028 = P15_89199; ({ const Value t213029[] = {Value((X_89205 + 9.0)), Value((H7_89206 - 3.0)), Value(4.0), Value(3.0), con_89202}; invoke(t213028, NM(476), SITE(134159), t213029, uint32_t(5)); }); });
(void)({ const Value t213030 = P15_89199; ({ const Value t213031[] = {listed({listed({listed({Value((a2_89209 + 14.0)), Value(H7_89206)}), listed({Value((a2_89209 + 14.0)), Value(((H7_89206 - 16.0) - (6.0 * std::sin((num(get(K2_89196, NM(502), SITE(134160))) * 0.1)))))})})}), ({ const Value t213032[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_89200, undefined, t213032, uint32_t(1)); }), Value(0.8)}; invoke(t213030, NM(210), SITE(134161), t213031, uint32_t(3)); }); });
(void)({ const Value t213033 = P15_89199; ({ const Value t213034[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t213035[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89200, undefined, t213035, uint32_t(1)); })}; invoke(t213033, NM(476), SITE(134162), t213034, uint32_t(5)); }); });
(void)({ const Value t213036 = P15_89199; ({ const Value t213037[] = {TX(13457), Value(4.0), Value(0.8), Value(1.2), ({ const Value t213038 = K2_89196; ({ const Value t213039[] = {G.WHITE18_3476, Value(0.95)}; invoke(t213038, NM(555), SITE(134163), t213039, uint32_t(2)); }); })}; invoke(t213036, NM(39), SITE(134164), t213037, uint32_t(5)); }); });
(void)({ const Value t213040[] = {K2_89196, P15_89199, listed({listed({Value(X_89205), Value((H7_89206 + 7.0))}), listed({Value(a2_89209), Value(H7_89206)}), listed({Value((X_89205 + 13.0)), Value(H7_89206)})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t213040, uint32_t(4)); });
(void)({ const Value t213041[] = {K2_89196, P15_89199, ({ const Value t213042 = global(NM(122), SITE(134165)); ({ const Value t213043[] = {made(SHAPE(6), {Value(done2_89203)}), Value(function(w14752, "", 2, {}, 2))}; invoke(t213042, NM(123), SITE(134166), t213043, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_3234, undefined, t213041, uint32_t(4)); });
return undefined;
}
// plain7 114080
Value w14930(const Call& c) { Globals& G = *now_; (void)c;     Value X_90318 = c[0]; Value z_90319 = c[1]; Value base11_90320 = c[2]; Value k_90321 = c[3]; Value sd_90322 = c[4]; 
Value n3_90323 = ({ const Value t216433[] = {sd_90322, k_90321, X_90318, Value(((num(z_90319) * 0.42) + 230.0)), Value(((num(z_90319) * 0.15) + 70.0)), Value(((num(z_90319) * 0.05) + 22.0))}; call(G.N33_3564, undefined, t216433, uint32_t(6)); });
return Value(({ double t216436 = ({ double t216434 = (num(base11_90320) - 0.8); (t216434 + ((Jmin(num(z_90319), 1400.0) * 0.0011) * num(n3_90323))); }); (t216436 + (less(z_90319, Value(1500.0), 1) ? (4.0 + ({ double t216435 = (0.0009 * num(z_90319)); (t216435 * num(add(Value(1.0), n3_90323))); })) : 0.0)); }));
}
// species 114306
Value w14944(const Call& c) { (void)c;     Value r4_90336 = c[0]; 
return (less(r4_90336, Value(0.4), 0) ? listed({TX(2241), Value(9.0), Value(15.0)}) : (less(r4_90336, Value(0.62), 0) ? listed({TX(13515), Value(13.0), Value(22.0)}) : (less(r4_90336, Value(0.9), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : listed({TX(13512), Value(1.0), Value(2.0)}))));
}
// r4 115697
Value f15063(double q3_90735, Value sd_90727, Box* i_90730) { Globals& G = *now_; 
return ({ const Value t217069[] = {sd_90727, Value((6.0 + q3_90735)), i_90730->v}; call(G.hash_268, undefined, t217069, uint32_t(3)); });
}
// round10 118517
Value w15254(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91483 = c[0]; Value r4_91484 = c[1]; 
(void)({ const Value t218670 = c2_91483; invoke(t218670, NM(119), SITE(137339), nullptr, uint32_t(0)); });
(void)({ const Value t218671 = c2_91483; ({ const Value t218672[] = {Value(0.0), Value(0.0), r4_91484, Value(0.0), Value(G.TAU50_3726)}; invoke(t218671, NM(275), SITE(137340), t218672, uint32_t(5)); }); });
return undefined;
}
// r4 119577
Value f15312(double n4_91720, Value i_91708) { Globals& G = *now_; 
return ({ const Value t219228[] = {get(i_91708, NM(492), SITE(137613)), Value(n4_91720)}; call(G.hash_268, undefined, t219228, uint32_t(2)); });
}
// tone_ 120500
Value w15378(const Call& c) { (void)c;     Value K2_92167 = c[0]; 
return Value(function(w15379, "", 1, {K2_92167}, 2));
}
// rocks 121418
Value w15440(const Call& c) { (void)c;     Value q2_92562 = c[0]; 
return ({ const Value t221627 = global(NM(50), SITE(139083)); ({ const Value t221628[] = {({ const Value t221629[] = {Value(6.0), Value(function(w15441, "", 1, {}, 2))}; call(q2_92562, undefined, t221629, uint32_t(2)); }), made(SHAPE(1016), {Value(true)})}; invoke(t221627, NM(55), SITE(139084), t221628, uint32_t(2)); }); });
}
// ajisai 121753
Value w15469(const Call& c) { Globals& G = *now_; (void)c;     Value d_92661 = c[0]; 
return ({ const Value t221747[] = {d_92661, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_3896, undefined, t221747, uint32_t(5)); });
}
// seasonHue 122594
Value w15549(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93082 = c[0]; 
Value d_93083 = ({ const Value t222497[] = {K2_93082}; call(G.dayOf2_3892, undefined, t222497, uint32_t(1)); }); Value r4_93084 = ({ const Value t222498 = G.WHEN_3897; ({ const Value t222499[] = {d_93083}; invoke(t222498, NM(53), SITE(139436), t222499, uint32_t(1)); }); }); double b_93085 = ({ Value t222502 = ({ const Value t222500 = G.WHEN_3897; ({ const Value t222501[] = {d_93083}; invoke(t222500, NM(294), SITE(139437), t222501, uint32_t(1)); }); }); (num(t222502) * (1.0 - num(r4_93084))); }); Value s2_93086 = ({ const Value t222503 = G.WHEN_3897; ({ const Value t222504[] = {Value((num(d_93083) - 5.0))}; invoke(t222503, NM(3350), SITE(139438), t222504, uint32_t(1)); }); });
return listed({({ const Value t222505[] = {({ const Value t222506[] = {({ const Value t222507[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r4_93084}; call(G.rgb9_3899, undefined, t222507, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_93085 * 0.85))}; call(G.rgb9_3899, undefined, t222506, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_93086) * 0.5))}; call(G.rgb9_3899, undefined, t222505, uint32_t(3)); }), ({ const Value t222508[] = {({ const Value t222509[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r4_93084}; call(G.rgb9_3899, undefined, t222509, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_93085 * 0.8))}; call(G.rgb9_3899, undefined, t222508, uint32_t(3)); })});
}
// function 122662
Value w15560(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93130 = c.fn->held_()[0];  Value K3_93138 = c[0]; 
return ({ const Value t222590[] = {K3_93138, ({ const Value t222591 = P15_93130; ({ const Value t222592[] = {Value(0.0)}; invoke(t222591, NM(477), SITE(139481), t222592, uint32_t(1)); }); }), ({ const Value t222593 = P15_93130; ({ const Value t222594[] = {Value(0.0)}; invoke(t222593, NM(560), SITE(139482), t222594, uint32_t(1)); }); }), get(P15_93130, NM(302), SITE(139483)), get(P15_93130, NM(190), SITE(139484))}; call(G.pen6_3895, undefined, t222590, uint32_t(5)); });
}
// koiriver 125032
Value w15648(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93654 = c[0]; Value i_93655 = c[1]; Value T6_93656 = c[2]; 
Value P15_93657 = ({ const Value t223590[] = {K2_93654, T6_93656}; call(G.at10_4012, undefined, t223590, uint32_t(2)); }); Value f3_93658 = ({ const Value t223591[] = {K2_93654}; call(G.near6_3171, undefined, t223591, uint32_t(1)); }); Value s2_93659 = get(i_93655, NM(492), SITE(139992));
(void)({ const Value t223592 = P15_93657; ({ const Value t223593[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t223594[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_93658, undefined, t223594, uint32_t(1)); })}; invoke(t223592, NM(562), SITE(139993), t223593, uint32_t(2)); }); });
(void)({ const Value t223595 = P15_93657; ({ const Value t223596[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t223597[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_93658, undefined, t223597, uint32_t(1)); }), Value(false)}; invoke(t223595, NM(476), SITE(139994), t223596, uint32_t(6)); }); });
{ double e_93661 = 0.0;
for (; (e_93661 < 13.0); (e_93661 = (e_93661 + 1.0))) {
(void)({ const Value t223599[] = {K2_93654, P15_93657, Value(({ double t223602 = ((-64.0) + (e_93661 * 10.6)); (t223602 + (2.0 * num(({ const Value t223600 = T6_93656; ({ const Value t223601[] = {Value(e_93661)}; invoke(t223600, NM(61), SITE(139995), t223601, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t223603 = T6_93656; ({ const Value t223604[] = {Value((20.0 + e_93661))}; invoke(t223603, NM(61), SITE(139996), t223604, uint32_t(1)); }); }))))), TX(1820), ({ const Value t223605[] = {add(s2_93659, Value(e_93661)), Value(6.0)}; call(G.mod2_3958, undefined, t223605, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_3945, undefined, t223599, uint32_t(8)); });
} }
Value d_93660 = ({ const Value t223606[] = {K2_93654}; call(G.dayOf2_3892, undefined, t223606, uint32_t(1)); });
if (truthy(({ const Value t223607 = G.WHEN_3897; ({ const Value t223608[] = {d_93660}; invoke(t223607, NM(1776), SITE(139997), t223608, uint32_t(1)); }); }))) {
{
Value w_93662 = ({ const Value t223609[] = {Value((num(({ const Value t223610 = get(get(K2_93654, NM(501), SITE(139998)), NM(578), SITE(139999)); truthy(t223610) ? t223610 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp4_264, undefined, t223609, uint32_t(3)); });
(void)({ const Value t223611 = P15_93657; ({ const Value t223612[] = {({ const Value t223613 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t223614[] = {Value(function(w15649, "", 1, {}, 2))}; invoke(t223613, NM(16), SITE(140000), t223614, uint32_t(1)); }); }), ({ const Value t223615[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_93658, undefined, t223615, uint32_t(1)); }), Value(1.6)}; invoke(t223611, NM(210), SITE(140001), t223612, uint32_t(3)); }); });
Value l_93663 = Value(array());
{ Box* q2_93665 = box(Value(0.0));
for (bool t223616 = false;; t223616 = true) { if (t223616) { q2_93665 = box(q2_93665->v); (q2_93665->v = Value((num(q2_93665->v) + 1.0)));
 } if (!less(q2_93665->v, Value(2.0), 0)) break;
{

(void)({ const Value t223617 = l_93663; ({ const Value t223618[] = {({ const Value t223619 = global(NM(122), SITE(140002)); ({ const Value t223620[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15651, "", 2, {Value(reinterpret_cast<uint64_t>(q2_93665), 0)}, 2))}; invoke(t223619, NM(123), SITE(140003), t223620, uint32_t(2)); }); })}; invoke(t223617, NM(2), SITE(140004), t223618, uint32_t(1)); }); });
{ double e_93670 = 0.0;
for (; (e_93670 < 17.0); (e_93670 = (e_93670 + 1.0))) {
{
double u_93671 = ((e_93670 + 0.5) / 17.0); double x_93672 = ((-66.0) + (132.0 * u_93671)); double y_93673 = f15650(u_93671, q2_93665); double Ln_93674 = 3.2; double a2_93675 = ({ double t223624 = ((-(1.0 - num(w_93662))) * 1.1); (t223624 + (0.16 * std::sin(num(({ double t223623 = ({ double t223622 = (num(get(K2_93654, NM(502), SITE(140005))) * 2.0); (t223622 + (e_93670 * 1.7)); }); add(Value(t223623), q2_93665->v); }))))); });
double ex_93676 = (x_93672 + (std::cos(a2_93675) * Ln_93674)); double ey_93677 = ((y_93673 - 0.3) + (std::sin(a2_93675) * Ln_93674));
(void)({ const Value t223625 = P15_93657; ({ const Value t223626[] = {listed({listed({Value(x_93672), Value(y_93673)}), listed({({ const Value t223627[] = {Value(x_93672), Value(ex_93676), Value(0.6)}; call(G.mix3_265, undefined, t223627, uint32_t(3)); }), add(({ const Value t223628[] = {Value(y_93673), Value(ey_93677), Value(0.6)}; call(G.mix3_265, undefined, t223628, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_93676), Value((ey_93677 + 0.4))}), listed({({ const Value t223629[] = {Value(x_93672), Value(ex_93676), Value(0.94)}; call(G.mix3_265, undefined, t223629, uint32_t(3)); }), Value(ey_93677)}), listed({Value(ex_93676), Value((ey_93677 - 0.4))}), listed({({ const Value t223630[] = {Value(x_93672), Value(ex_93676), Value(0.6)}; call(G.mix3_265, undefined, t223630, uint32_t(3)); }), Value((num(({ const Value t223631[] = {Value(y_93673), Value(ey_93677), Value(0.6)}; call(G.mix3_265, undefined, t223631, uint32_t(3)); })) - 0.45))}), listed({Value(x_93672), Value((y_93673 - 0.7))})}), ({ const Value t223632[] = {({ Value t223634 = G.BAND_3891; element(t223634, Jmod(({ double t223633 = (e_93670 * 3.0); (t223633 + (num(q2_93665->v) * 2.0)); }), 8.0)); })}; call(f3_93658, undefined, t223632, uint32_t(1)); }), Value(less(get(P15_93657, NM(302), SITE(140006)), Value(4.0), 1))}; invoke(t223625, NM(562), SITE(140007), t223626, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t223635 = P15_93657; ({ const Value t223636[] = {l_93663, get(T6_93656, NM(49), SITE(140008)), Value(0.8)}; invoke(t223635, NM(210), SITE(140009), t223636, uint32_t(3)); }); });
}
}
if ((less(({ const Value t223637 = G.WHEN_3897; ({ const Value t223638[] = {d_93660}; invoke(t223637, NM(3350), SITE(140010), t223638, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K2_93654, NM(207), SITE(140011)), NM(576), SITE(140012)), Value(0.4), 1))) {
(void)({ const Value t223639[] = {K2_93654, get(i_93655, NM(103), SITE(140013)), get(i_93655, NM(493), SITE(140014)), Value(6.0), s2_93659, Value(70.0), made(SHAPE(2214), {Value(1.0)})}; call(G.crowd3_4014, undefined, t223639, uint32_t(7)); });
}
return undefined;
}
// reach6 128260
Value w15935(const Call& c) { Globals& G = *now_; (void)c;     Value d_95346 = c[0]; 
return Value((less(d_95346, Value(G.PLAIN4_4138), 2) ? 0.0 : ({ double t228106 = G.MEAN_4139; Jmin(t228106, ({ double t228105 = (10.0 * (num(d_95346) - G.PLAIN4_4138)); (t228105 * (1.0 - (0.5 * Jmin(1.0, (num(d_95346) / 300.0))))); })); })));
}
// sheetOf 128790
Value w16004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_95682 = c[0]; Value h4_95683 = c[1]; 
Value m3_95684 = ({ const Value t228811 = self; Value t228810 = get(t228811, NM(2796), SITE(142916)); if (!truthy(t228810)) { t228810 = construct(global(NM(679), SITE(142918)), nullptr, uint32_t(0)); set(t228811, NM(2796), t228810, SITE(142917)); } t228810; }); Value k_95685 = add(Value((num(w_95682) * 10000.0)), h4_95683);
Value c2_95686 = ({ const Value t228812 = m3_95684; ({ const Value t228813[] = {k_95685}; invoke(t228812, NM(75), SITE(142919), t228813, uint32_t(1)); }); });
if (truthy(c2_95686)) {
{
(void)({ const Value t228814 = m3_95684; ({ const Value t228815[] = {k_95685}; invoke(t228814, NM(115), SITE(142920), t228815, uint32_t(1)); }); });
(void)({ const Value t228816 = m3_95684; ({ const Value t228817[] = {k_95685, c2_95686}; invoke(t228816, NM(76), SITE(142921), t228817, uint32_t(2)); }); });
return c2_95686;
}
}
double sum5_95687 = (num(w_95682) * num(h4_95683));
for (Walk t228818(({ const Value t228819 = m3_95684; invoke(t228819, NM(1411), SITE(142922), nullptr, uint32_t(0)); })); t228818.next();) { Value q2_95688 = t228818.now();
(void)(sum5_95687 = ({ double t228821 = sum5_95687; (t228821 + ({ Value t228820 = get(get(q2_95688, NM(1618), SITE(142923)), NM(29), SITE(142924)); (num(t228820) * num(get(get(q2_95688, NM(1618), SITE(142925)), NM(42), SITE(142926)))); })); }));
}
for (Walk t228822(m3_95684); t228822.next();) { const Value t228823 = listOf(t228822.now()); Value n3_95689 = element(t228823, 0.0); Value q2_95690 = element(t228823, 1.0);
{
if ((sum5_95687 < 8000000.0)) {
break;
}
(void)(sum5_95687 = ({ double t228825 = sum5_95687; (t228825 - ({ Value t228824 = get(get(q2_95690, NM(1618), SITE(142927)), NM(29), SITE(142928)); (num(t228824) * num(get(get(q2_95690, NM(1618), SITE(142929)), NM(42), SITE(142930)))); })); }));
(void)({ Value t228828 = get(q2_95690, NM(1618), SITE(142933)); ({ const double t228827 = ({ const double t228826 = 1.0; set(get(q2_95690, NM(1618), SITE(142931)), NM(42), Value(t228826), SITE(142932)); t228826; }); set(t228828, NM(29), Value(t228827), SITE(142934)); t228827; }); });
(void)({ const Value t228829 = m3_95684; ({ const Value t228830[] = {n3_95689}; invoke(t228829, NM(115), SITE(142935), t228830, uint32_t(1)); }); });
}
}
(void)({ const Value t228831 = m3_95684; ({ const Value t228832[] = {k_95685, (c2_95686 = ({ const Value t228833[] = {w_95682, h4_95683}; call(G.sheet_4156, undefined, t228833, uint32_t(2)); }))}; invoke(t228831, NM(76), SITE(142936), t228832, uint32_t(2)); }); });
return c2_95686;
}
// FAR7 131296
Value w16149(const Call& c) { Globals& G = *now_; (void)c;     Value p_96419 = c[0]; 
return ({ const Value t229871[] = {Value((18.0 * ({ double t229875 = ({ Value t229872 = element(p_96419, 3.0); (num(t229872) - num(element(p_96419, 0.0))); }); double t229876 = ({ Value t229873 = element(p_96419, 4.0); (num(t229873) - num(element(p_96419, 1.0))); }); Jhypot({t229875, t229876, ({ Value t229874 = element(p_96419, 5.0); (num(t229874) - num(element(p_96419, 2.0))); })}); }))), Value(180.0), Value(1500.0)}; call(G.clamp4_264, undefined, t229871, uint32_t(3)); });
}
// parasol 132877
Value w16252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97025 = c[0]; Value d_97026 = c[1]; Value c2_97027 = c[2]; Value t230773 = c[3]; if (t230773.undef()) t230773 = Value(2.3); Value y_97028 = t230773; Value t230774 = c[4]; if (t230774.undef()) t230774 = Value(1.35); Value r4_97029 = t230774; 
(void)({ const Value t230775 = self; ({ const Value t230776[] = {X_97025, d_97026}; invoke(t230775, NM(81), SITE(144145), t230776, uint32_t(2)); }); });
(void)({ const Value t230777 = self; ({ const Value t230778[] = {X_97025, d_97026, Value(0.0), add(y_97028, Value(0.35)), Value(0.05), get(G.C2_4379, NM(613), SITE(144146))}; invoke(t230777, NM(725), SITE(144147), t230778, uint32_t(6)); }); });
for (Walk t230779(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t230779.next();) { const Value t230780 = listOf(t230779.now()); Value a2_97030 = element(t230780, 0.0); Value b_97031 = element(t230780, 1.0); Value q2_97032 = element(t230780, 2.0);
(void)({ const Value t230781 = self; ({ const Value t230782[] = {listed({listed({add(X_97025, Value((num(a2_97030) * num(r4_97029)))), y_97028, Value((num(d_97026) - 0.5))}), listed({add(X_97025, Value((num(b_97031) * num(r4_97029)))), y_97028, Value((num(d_97026) - 0.5))}), listed({add(X_97025, Value((num(b_97031) * 0.06))), add(y_97028, Value(0.5)), d_97026}), listed({add(X_97025, Value((num(a2_97030) * 0.06))), add(y_97028, Value(0.5)), d_97026})}), ({ const Value t230783[] = {c2_97027, q2_97032}; call(G.dim10_4378, undefined, t230783, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t230781, NM(169), SITE(144148), t230782, uint32_t(4)); }); });
}
return undefined;
}
// bike 132957
Value w16267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97112 = c[0]; Value d_97113 = c[1]; Value c2_97114 = c[2]; Value t230895 = c[3]; if (t230895.undef()) t230895 = Value(0.0); Value turn8_97115 = t230895; 
Value i0_97116 = lengthOf(get(self, NM(116), SITE(144208)), SITE(144209));
(void)({ const Value t230896 = self; ({ const Value t230897[] = {X_97112, d_97113}; invoke(t230896, NM(81), SITE(144210), t230897, uint32_t(2)); }); });
for (Walk t230898(listed({Value(0.0), Value(1.05)})); t230898.next();) { Value q2_97117 = t230898.now();
{
{ double i_97118 = 0.0;
for (; (i_97118 < 6.0); (i_97118 = (i_97118 + 1.0))) {
{
double a2_97119 = (((i_97118 / 6.0) * M_PI) * 2.0); double b_97120 = (a2_97119 + (M_PI / 3.0)); double r4_97121 = 0.33;
(void)({ const Value t230900 = self; ({ const Value t230901[] = {add(add(X_97112, q2_97117), Value((std::cos(a2_97119) * r4_97121))), Value((0.33 + (std::sin(a2_97119) * r4_97121))), d_97113, add(add(X_97112, q2_97117), Value((std::cos(b_97120) * r4_97121))), Value((0.33 + (std::sin(b_97120) * r4_97121))), d_97113, Value(0.035), get(G.C2_4379, NM(979), SITE(144211))}; invoke(t230900, NM(146), SITE(144212), t230901, uint32_t(8)); }); });
}
} }
(void)({ const Value t230902 = self; ({ const Value t230903[] = {Value((num(add(X_97112, q2_97117)) - 0.3)), Value(0.32), d_97113, add(add(X_97112, q2_97117), Value(0.3)), Value(0.32), d_97113, Value(0.015), get(G.C2_4379, NM(1847), SITE(144213))}; invoke(t230902, NM(146), SITE(144214), t230903, uint32_t(8)); }); });
}
}
for (Walk t230904(listed({listed({Value(0.0), Value(0.33), Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33), Value(0.3), Value(0.78)}), listed({Value(0.38), Value(0.33), Value(0.3), Value(0.85)}), listed({Value(0.3), Value(0.78), Value(0.9), Value(0.82)}), listed({Value(0.38), Value(0.33), Value(0.92), Value(0.74)}), listed({Value(1.05), Value(0.33), Value(0.88), Value(0.95)})})); t230904.next();) { const Value t230905 = listOf(t230904.now()); Value a2_97122 = element(t230905, 0.0); Value b_97123 = element(t230905, 1.0); Value e_97124 = element(t230905, 2.0); Value f3_97125 = element(t230905, 3.0);
(void)({ const Value t230906 = self; ({ const Value t230907[] = {add(X_97112, a2_97122), b_97123, d_97113, add(X_97112, e_97124), f3_97125, d_97113, Value(0.035), c2_97114}; invoke(t230906, NM(146), SITE(144215), t230907, uint32_t(8)); }); });
}
(void)({ const Value t230908 = self; ({ const Value t230909[] = {add(X_97112, Value(0.18)), add(X_97112, Value(0.44)), Value(0.84), Value(0.9), d_97113, get(G.C2_4379, NM(65), SITE(144216))}; invoke(t230908, NM(621), SITE(144217), t230909, uint32_t(6)); }); });
(void)({ const Value t230910 = self; ({ const Value t230911[] = {add(X_97112, Value(0.8)), add(X_97112, Value(0.98)), Value(0.94), Value(0.98), d_97113, get(G.C2_4379, NM(1847), SITE(144218))}; invoke(t230910, NM(621), SITE(144219), t230911, uint32_t(6)); }); });
if (truthy(turn8_97115)) {
(void)({ const Value t230912 = self; ({ const Value t230913[] = {i0_97116, X_97112, d_97113, turn8_97115}; invoke(t230912, NM(639), SITE(144220), t230913, uint32_t(4)); }); });
}
return undefined;
}
// function 135744
Value w16451(const Call& c) { (void)c;   const Value s2_98158 = c.fn->held_()[0];  Value i_98159 = c[0]; 
return Value((less(s2_98158, Value((num(get(i_98159, NM(103), SITE(145692))) - 6.0)), 1) && less(s2_98158, add(get(i_98159, NM(101), SITE(145693)), Value(6.0)), 0)));
}
// function 135748
Value w16454(const Call& c) { (void)c;   const Value s2_98166 = c.fn->held_()[0];  Value q2_98189 = c[0]; 
return Value((less(s2_98166, add(get(q2_98189, NM(103), SITE(145701)), Value(40.0)), 1) && less(s2_98166, Value((num(get(q2_98189, NM(101), SITE(145702))) - 40.0)), 0)));
}
// function 135909
Value w16477(const Call& c) { (void)c;   const Value s2_98289 = c.fn->held_()[0];  Value q2_98293 = c[0]; 
return Value(((!truthy(get(q2_98293, NM(102), SITE(145814))) && less(s2_98289, get(q2_98293, NM(103), SITE(145815)), 1)) && less(s2_98289, get(q2_98293, NM(101), SITE(145816)), 0)));
}
// zed 135954
Value w16483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_98328 = c[0]; Value f3_98329 = c[1]; Value lat2_98330 = c[2]; 
return Value((less(side8_98328, Value(0.0), 0) ? (30.0 - num(lat2_98330)) : ((num(lat2_98330) - num(get(f3_98329, NM(1788), SITE(145868)))) + 35.6)));
}
// function 136103
Value w16528(const Call& c) { (void)c;   const Value fine2_98474 = c.fn->held_()[0];  Value f3_98517 = c[0]; 
return f16512(f3_98517, listed({Value(66.0), Value(66.0), Value(66.0)}), fine2_98474);
}
// function 136207
Value w16545(const Call& c) { (void)c;     Value p_98651 = c[0]; 
return element(p_98651, 0.0);
}
// function 136515
Value w16617(const Call& c) { (void)c;   const Value o_99064 = c.fn->held_()[0]; const Value e_99073 = c.fn->held_()[1];  Value f3_99077 = c[0]; 
return add(({ const Value t235014[] = {f3_99077}; call(o_99064, undefined, t235014, uint32_t(1)); }), e_99073);
}
// function 136558
Value w16644(const Call& c) { (void)c;   const Value o_99164 = c.fn->held_()[0];  Value f3_99169 = c[0]; 
return add(({ const Value t235118[] = {f3_99169}; call(o_99164, undefined, t235118, uint32_t(1)); }), Value(3.0));
}
// put 136938
Value w16710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_99490 = c[0]; 
const Value t235592 = get(self, NM(1416), SITE(146979)); needObject(t235592); Value c2_99491 = get(t235592, NM(186), SITE(146980)); Value c22_99492 = get(t235592, NM(1801), SITE(146981)); Value gl_99493 = get(t235592, NM(522), SITE(146982));
Value n3_99495 = (equal(get(d_99490, NM(575), SITE(146984)), Value(false)) ? Value(0.0) : get(self, NM(126), SITE(146983)));
if (less(n3_99495, Value(0.99), 1)) {
(void)f16711(c2_99491, 1.0, d_99490);
} else {
{
(void)f16711(c2_99491, 0.0, d_99490);
if (less(n3_99495, Value(0.01), 1)) {
{
(void)f16711(c22_99492, 1.0, d_99490);
(void)({ const Value t235593 = c2_99491; ({ const Value t235594[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t235593, NM(118), SITE(146985), t235594, uint32_t(6)); }); });
(void)({ const Value t235595 = n3_99495; set(c2_99491, NM(30), t235595, SITE(146986)); t235595; });
(void)({ const Value t235596 = c2_99491; ({ const Value t235597[] = {get(c22_99492, NM(1618), SITE(146987)), Value(0.0), Value(0.0)}; invoke(t235596, NM(47), SITE(146988), t235597, uint32_t(3)); }); });
(void)({ const double t235598 = 1.0; set(c2_99491, NM(30), Value(t235598), SITE(146989)); t235598; });
}
}
}
}
if (truthy(({ const Value t235599 = G.GLOWS_4488; ({ const Value t235600[] = {get(d_99490, NM(221), SITE(146990))}; invoke(t235599, NM(72), SITE(146991), t235600, uint32_t(1)); }); }))) {
{
double e_99498 = ({ double t235601 = (4.0 * num(get(d_99490, NM(806), SITE(146992)))); Jmin(t235601, (num(get(d_99490, NM(997), SITE(146993))) * 0.2)); }); double f3_99499 = ({ double t235602 = (4.0 * num(get(d_99490, NM(806), SITE(146994)))); Jmin(t235602, (num(get(d_99490, NM(542), SITE(146995))) * 0.3)); });
(void)({ const Value t235603 = c2_99491; ({ const Value t235604[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t235603, NM(118), SITE(146996), t235604, uint32_t(6)); }); });
(void)({ const Value t235605 = TX(2068); set(c2_99491, NM(517), t235605, SITE(146997)); t235605; });
Value g_99500 = ({ const Value t235606 = c2_99491; ({ const Value t235607[] = {Value(0.0), Value(0.0), get(d_99490, NM(997), SITE(146998)), Value(0.0)}; invoke(t235606, NM(301), SITE(146999), t235607, uint32_t(4)); }); });
for (Walk t235608(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_99498 / num(get(d_99490, NM(997), SITE(147000))))), Value(1.0)}), listed({Value((1.0 - (e_99498 / num(get(d_99490, NM(997), SITE(147001)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t235608.next();) { const Value t235609 = listOf(t235608.now()); Value u_99502 = element(t235609, 0.0); Value v_99503 = element(t235609, 1.0);
(void)({ const Value t235610 = g_99500; ({ const Value t235611[] = {u_99502, glue({TX(5463), v_99503, TX(22)})}; invoke(t235610, NM(45), SITE(147002), t235611, uint32_t(2)); }); });
}
(void)({ const Value t235612 = g_99500; set(c2_99491, NM(27), t235612, SITE(147003)); t235612; });
(void)({ const Value t235613 = c2_99491; ({ const Value t235614[] = {Value(0.0), Value(0.0), get(d_99490, NM(997), SITE(147004)), get(d_99490, NM(542), SITE(147005))}; invoke(t235613, NM(46), SITE(147006), t235614, uint32_t(4)); }); });
bool up6_99501 = !equal(get(d_99490, NM(83), SITE(147007)), TX(2334));
(void)(g_99500 = ({ const Value t235615 = c2_99491; ({ const Value t235616[] = {Value(0.0), (up6_99501 ? Value(0.0) : get(d_99490, NM(542), SITE(147008))), Value(0.0), (up6_99501 ? get(d_99490, NM(542), SITE(147009)) : Value(0.0))}; invoke(t235615, NM(301), SITE(147010), t235616, uint32_t(4)); }); }));
for (Walk t235617(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_99499 / num(get(d_99490, NM(542), SITE(147011))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t235617.next();) { const Value t235618 = listOf(t235617.now()); Value u_99504 = element(t235618, 0.0); Value v_99505 = element(t235618, 1.0);
(void)({ const Value t235619 = g_99500; ({ const Value t235620[] = {u_99504, glue({TX(5463), v_99505, TX(22)})}; invoke(t235619, NM(45), SITE(147012), t235620, uint32_t(2)); }); });
}
(void)({ const Value t235621 = g_99500; set(c2_99491, NM(27), t235621, SITE(147013)); t235621; });
(void)({ const Value t235622 = c2_99491; ({ const Value t235623[] = {Value(0.0), Value(0.0), get(d_99490, NM(997), SITE(147014)), get(d_99490, NM(542), SITE(147015))}; invoke(t235622, NM(46), SITE(147016), t235623, uint32_t(4)); }); });
}
}
(void)({ const Value t235624 = gl_99493; ({ const Value t235625[] = {get(self, NM(174), SITE(147017)), get(c2_99491, NM(1618), SITE(147018)), get(d_99490, NM(7), SITE(147019)), get(d_99490, NM(8), SITE(147020)), Value(false)}; invoke(t235624, NM(204), SITE(147021), t235625, uint32_t(5)); }); });
return undefined;
}
// mesh 137027
Value w16728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99584 = c[0]; Value out10_99585 = c[1]; Value i_99586 = c[2]; 
Value V5_99587 = Value(array()); Value q2_99588 = get(self, NM(806), SITE(147113)); double a2_99589 = ({ Value t235721 = get(i_99586, NM(152), SITE(147114)); (num(t235721) * G.CHUNK_4473); }); double b_99590 = (a2_99589 + G.CHUNK_4473); Value D11_99591 = get(self, NM(1074), SITE(147115)); Value put7_99594 = Value(function(w16731, "put7", 5, {D11_99591, V5_99587, self}, 2)); double H7_99595 = 6.2;
for (Walk t235722(({ const Value t235724 = ({ Arr* t235723 = array(1); spread(t235723, get(self, NM(3443), SITE(147116))); Value{t235723}; }); invoke(t235724, NM(59), SITE(147117), nullptr, uint32_t(0)); })); t235722.next();) { Value e_99620 = t235722.now();
if (f16733(get(e_99620, NM(477), SITE(147118)), a2_99589, b_99590)) {
{
Value f3_99621 = f16729(Value(({ Value t235725 = get(e_99620, NM(477), SITE(147119)); (num(t235725) - (num(get(e_99620, NM(997), SITE(147120))) / 2.0)); })), sc_99584, out10_99585); Value g_99622 = f16729(({ Value t235726 = get(e_99620, NM(477), SITE(147121)); add(t235726, Value((num(get(e_99620, NM(997), SITE(147122))) / 2.0))); }), sc_99584, out10_99585);
for (Walk t235727(listed({listed({Value(function(w16734, "", 0, {}, 2)), f3_99621, g_99622, Value((-1.0)), Value(1.0)}), listed({Value(function(w16735, "", 1, {}, 2)), g_99622, f3_99621, Value((-1.0)), Value(1.0)})})); t235727.next();) { const Value t235728 = listOf(t235727.now()); Value o_99624 = element(t235728, 0.0); Value x_99625 = element(t235728, 1.0); Value y_99626 = element(t235728, 2.0); Value m0_99627 = element(t235728, 3.0); Value m1_99628 = element(t235728, 4.0);
(void)({ const Value t235729[] = {get(e_99620, NM(221), SITE(147123)), f16730(x_99625, ({ const Value t235730[] = {x_99625}; call(o_99624, undefined, t235730, uint32_t(1)); }), Value(0.0), out10_99585), f16730(y_99626, ({ const Value t235731[] = {y_99626}; call(o_99624, undefined, t235731, uint32_t(1)); }), Value(0.0), out10_99585), f16730(y_99626, ({ const Value t235732[] = {y_99626}; call(o_99624, undefined, t235732, uint32_t(1)); }), Value(H7_99595), out10_99585), f16730(x_99625, ({ const Value t235733[] = {x_99625}; call(o_99624, undefined, t235733, uint32_t(1)); }), Value(H7_99595), out10_99585), Value(0.92), m0_99627, m1_99628}; call(put7_99594, undefined, t235729, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_99588, NM(83), SITE(147124)), TX(273))) {
{ double x_99629 = (std::floor((num(get(q2_99588, NM(129), SITE(147125))) / 12.0)) - 1.0);
for (; ({ double t235735 = (x_99629 * 12.0); less(Value(t235735), get(q2_99588, NM(60), SITE(147126)), 3); }); (x_99629 = (x_99629 - 1.0))) {
{
double s2_99630 = (x_99629 * 12.0);
if (!f16733(Value(s2_99630), a2_99589, b_99590)) {
continue;
}
Value f3_99631 = f16729(Value(s2_99630), sc_99584, out10_99585); Value g_99632 = f16729(Value((s2_99630 + 12.0)), sc_99584, out10_99585); Value key7_99633 = add(TX(13890), Value(Jmod((Jmod(x_99629, 6.0) + 6.0), 6.0))); Value d_99634 = ({ const Value t235736 = D11_99591; ({ const Value t235737[] = {key7_99633}; invoke(t235736, NM(75), SITE(147127), t235737, uint32_t(1)); }); });
if (({ Value t235741 = ({ Value t235739; t235739 = ({ const Value t235740 = d_99634; if (t235740.none()) goto L235738; get(t235740, NM(7), SITE(147128)); }); L235738: t235739; }); equal(t235741, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t235742(listed({Value((-8.62)), add(get(f3_99631, NM(1788), SITE(147129)), Value(1.62))})); t235742.next();) { Value o_99635 = t235742.now();
(void)({ const Value t235743[] = {key7_99633, f16730(f3_99631, o_99635, add(Value(H7_99595), element(get(d_99634, NM(476), SITE(147130)), 1.0)), out10_99585), f16730(g_99632, o_99635, add(Value(H7_99595), element(get(d_99634, NM(476), SITE(147131)), 1.0)), out10_99585), f16730(g_99632, o_99635, add(Value(H7_99595), element(get(d_99634, NM(476), SITE(147132)), 3.0)), out10_99585), f16730(f3_99631, o_99635, add(Value(H7_99595), element(get(d_99634, NM(476), SITE(147133)), 3.0)), out10_99585)}; call(put7_99594, undefined, t235743, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t235744 = get(q2_99588, NM(1710), SITE(147134)); ({ const Value t235745[] = {Value(function(w16736, "", 2, {put7_99594, q2_99588, sc_99584, out10_99585, Value(a2_99589), Value(b_99590)}, 2))}; invoke(t235744, NM(21), SITE(147135), t235745, uint32_t(1)); }); });
if (equal(get(q2_99588, NM(83), SITE(147136)), TX(1966))) {
{
Value s2_99646 = (less(get(q2_99588, NM(271), SITE(147139)), Value(0.0), 1) ? Value((num(get(q2_99588, NM(60), SITE(147137))) - 9.3)) : add(get(q2_99588, NM(129), SITE(147138)), Value(9.3)));
if ((f16733(s2_99646, a2_99589, b_99590) && less(get(q2_99588, NM(271), SITE(147140)), Value(0.0), 1))) {
{
Value f3_99647 = f16729(s2_99646, sc_99584, out10_99585); double y_99648 = 7.35;
(void)({ const Value t235746[] = {TX(13891), f16730(f3_99647, Value((-6.5)), Value(y_99648), out10_99585), f16730(f3_99647, Value(1.6), Value(y_99648), out10_99585), f16730(f3_99647, Value(1.6), Value((y_99648 + 1.33)), out10_99585), f16730(f3_99647, Value((-6.5)), Value((y_99648 + 1.33)), out10_99585)}; call(put7_99594, undefined, t235746, uint32_t(5)); });
}
}
}
}
for (Walk t235747(get(self, NM(2413), SITE(147141))); t235747.next();) { Value w_99649 = t235747.now();
if (f16733(get(w_99649, NM(477), SITE(147142)), a2_99589, b_99590)) {
{
Value f3_99650 = f16729(get(w_99649, NM(477), SITE(147143)), sc_99584, out10_99585); Value d_99651 = ({ const Value t235748 = D11_99591; ({ const Value t235749[] = {get(w_99649, NM(221), SITE(147144))}; invoke(t235748, NM(75), SITE(147145), t235749, uint32_t(1)); }); });
if (({ Value t235753 = ({ Value t235751; t235751 = ({ const Value t235752 = d_99651; if (t235752.none()) goto L235750; get(t235752, NM(7), SITE(147146)); }); L235750: t235751; }); equal(t235753, ({ 0.0; undefined; })); })) {
continue;
}
const Value t235754 = listOf(f16730(f3_99650, Value((30.0 - num(get(w_99649, NM(493), SITE(147147))))), Value(0.0), out10_99585)); Value x_99652 = element(t235754, 0.0); Value z_99653 = element(t235754, 2.0); double y_99654 = ({ Value t235755 = get(f3_99650, NM(542), SITE(147148)); (num(t235755) - num(get(out10_99585, NM(8), SITE(147149)))); }); Value u_99655 = Value(function(w16738, "u", 1, {d_99651, self}, 2)); Value v_99656 = Value(function(w16739, "v", 1, {d_99651, self}, 2)); const Value t235756 = listOf(get(d_99651, NM(476), SITE(147150))); Value m0_99657 = element(t235756, 0.0); Value h0_99658 = element(t235756, 1.0); Value m1_99659 = element(t235756, 2.0); Value h1_99660 = element(t235756, 3.0);
for (Walk t235757(listed({listed({m0_99657, h0_99658}), listed({m1_99659, h0_99658}), listed({m1_99659, h1_99660}), listed({m0_99657, h0_99658}), listed({m1_99659, h1_99660}), listed({m0_99657, h1_99660})})); t235757.next();) { const Value t235758 = listOf(t235757.now()); Value m3_99663 = element(t235758, 0.0); Value h4_99664 = element(t235758, 1.0);
(void)({ const Value t235759 = V5_99587; ({ const Value t235760[] = {x_99652, add(Value(y_99654), h4_99664), z_99653, ({ const Value t235761[] = {m3_99663}; call(u_99655, undefined, t235761, uint32_t(1)); }), ({ const Value t235762[] = {h4_99664}; call(v_99656, undefined, t235762, uint32_t(1)); }), ({ const Value t235763 = m3_99663; truthy(t235763) ? t235763 : Value(0.001); }), Value(1.0)}; invoke(t235759, NM(2), SITE(147151), t235760, uint32_t(7)); }); });
}
}
}
}
return V5_99587;
}
// lean2 137435
Value w16755(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99724 = c[0]; Value y_99725 = c[1]; 
return (equal(get(s2_99724, NM(83), SITE(147261)), TX(1081)) ? ({ Value t235894 = get(s2_99724, NM(129), SITE(147243)); add(t235894, Value(({ Value t235893 = ({ const Value t235889[] = {Value(({ double t235890 = (num(y_99725) - num(get(s2_99724, NM(368), SITE(147244)))); (t235890 / num(get(s2_99724, NM(140), SITE(147245)))); }))}; call(G.clamp4_264, undefined, t235889, uint32_t(1)); }); (num(t235893) * num(({ const Value t235891[] = {Value((({ Value t235892 = get(s2_99724, NM(4), SITE(147246)); (num(t235892) - num(get(s2_99724, NM(13), SITE(147247)))); }) / 2.0)), Value(0.0), Value((num(get(s2_99724, NM(1074), SITE(147248))) / 2.0))}; call(G.clamp4_264, undefined, t235891, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t235900 = ({ const Value t235899 = get(s2_99724, NM(565), SITE(147256)); !truthy(t235899) ? t235899 : Value(!equal(get(get(s2_99724, NM(565), SITE(147257)), NM(83), SITE(147258)), TX(143))); }); !truthy(t235900) ? t235900 : Value(less(y_99725, get(get(s2_99724, NM(565), SITE(147259)), NM(368), SITE(147260)), 1)); })) ? ({ Value t235898 = get(s2_99724, NM(129), SITE(147249)); add(t235898, Value((({ Value t235897 = ({ const Value t235895[] = {Value(({ double t235896 = (num(y_99725) - num(get(get(s2_99724, NM(565), SITE(147250)), NM(368), SITE(147251)))); (t235896 / num(get(get(s2_99724, NM(565), SITE(147252)), NM(140), SITE(147253)))); }))}; call(G.clamp4_264, undefined, t235895, uint32_t(1)); }); (num(t235897) * num(get(s2_99724, NM(1074), SITE(147254)))); }) / 2.0))); }) : get(s2_99724, NM(129), SITE(147255))));
}
// BACK 138493
Value w16789(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK4_4605);
}
// florida 140550
Value w16876(const Call& c) { Globals& G = *now_; (void)c;     Value K2_100101 = c[0]; Value n3_100102 = c[1]; Value l_100103 = restArgs(c, 2); 
return ({ Arr* t236773 = array(2); t236773->push(K2_100101); spread(t236773, l_100103); const Value t236773r = call(G.skyline3_7706, undefined, t236773->a, uint32_t(t236773->n)); keep(t236773); t236773r; });
}
// function 140558
Value w16882(const Call& c) { (void)c;   const Value X_100115 = c.fn->held_()[0];  Value K2_100116 = c[0]; 
return f3814(K2_100116, X_100115, 880.0);
}
// line10 141517
Value w16998(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T6_100716 = c.fn->held_()[0]; const Value w_100715 = c.fn->held_()[1]; const Value ox_100719 = c.fn->held_()[2]; const Value oy_100720 = c.fn->held_()[3]; const Value oz_100721 = c.fn->held_()[4]; const Value stops2_100734 = c.fn->held_()[5]; const Value tun_100731 = c.fn->held_()[6];  Value s2_100762 = c[0]; 
Value p_100763 = ({ const Value t238482 = T6_100716; ({ const Value t238483[] = {s2_100762, Value(object())}; invoke(t238482, NM(81), SITE(149261), t238483, uint32_t(2)); }); }); Value q2_100764 = ({ const Value t238484 = w_100715; ({ const Value t238485[] = {s2_100762}; invoke(t238484, NM(497), SITE(149262), t238485, uint32_t(1)); }); });
return ({ Obj* t238486 = object(13); t238486->put(NM(103), s2_100762); copyInto(t238486, ({ const Value t238487 = T6_100716; ({ const Value t238488[] = {s2_100762, Value(object())}; invoke(t238487, NM(1188), SITE(149263), t238488, uint32_t(2)); }); })); t238486->put(NM(7), Value((num(get(p_100763, NM(7), SITE(149264))) - num(ox_100719)))); t238486->put(NM(8), Value((num(get(p_100763, NM(8), SITE(149265))) - num(oy_100720)))); t238486->put(NM(493), Value((num(get(p_100763, NM(493), SITE(149266))) - num(oz_100721)))); t238486->put(NM(186), Value(std::cos(num(get(p_100763, NM(60), SITE(149267)))))); t238486->put(NM(126), Value(std::sin(num(get(p_100763, NM(60), SITE(149268)))))); t238486->put(NM(542), get(p_100763, NM(8), SITE(149269))); t238486->put(NM(806), q2_100764); t238486->put(NM(1784), Value((num(({ const Value t238489[] = {q2_100764}; call(G.farOf_299, undefined, t238489, uint32_t(1)); })) - 30.0))); t238486->put(NM(1785), ({ double t238494 = (30.0 - num(({ const Value t238490[] = {q2_100764}; call(G.nearOf_298, undefined, t238490, uint32_t(1)); }))); add(Value(t238494), (truthy(f16996(s2_100762, stops2_100734)) ? ({ const Value t238491 = self; ({ const Value t238492[] = {f16996(s2_100762, stops2_100734), s2_100762, Value((30.0 - num(({ const Value t238493[] = {q2_100764}; call(G.nearOf_298, undefined, t238493, uint32_t(1)); }))))}; invoke(t238491, NM(1525), SITE(149270), t238492, uint32_t(3)); }); }) : Value(0.0))); })); t238486->put(NM(1788), Value((30.0 - num(({ const Value t238495[] = {q2_100764}; call(G.nearOf_298, undefined, t238495, uint32_t(1)); }))))); t238486->put(NM(1793), f16992(s2_100762, tun_100731)); Value{t238486}; });
}
// W 141628
Value w17013(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_100781 = c.fn->held_()[0];  Value e_100851 = c[0]; 
return listed({({ Value t238642 = ({ const Value t238641[] = {get(e_100851, NM(103), SITE(149423))}; call(G.toFro3_4719, undefined, t238641, uint32_t(1)); }); add(t238642, Value((0.6 * num(get(e_100851, NM(140), SITE(149424)))))); }), Value(({ double t238644 = (num(side8_100781) * num(({ const Value t238643 = get(e_100851, NM(617), SITE(149425)); !t238643.none() ? t238643 : get(e_100851, NM(493), SITE(149426)); }))); (t238644 + (0.8 * num(get(e_100851, NM(140), SITE(149427))))); }))});
}
// grown 141938
Value w17076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101076 = c[0]; 
Value q2_101077 = get(self, NM(1567), SITE(149656));
if (truthy(({ const Value t238859 = q2_101077; !truthy(t238859) ? t238859 : Value(!equal(get(q2_101077, NM(152), SITE(149657)), k_101076)); }))) {
{
(void)({ const Value t238860 = self; ({ const Value t238861[] = {get(q2_101077, NM(806), SITE(149658))}; invoke(t238860, NM(735), SITE(149659), t238861, uint32_t(1)); }); });
(void)(q2_101077 = null);
}
}
(void)({ const Value t238862 = null; set(self, NM(1567), t238862, SITE(149660)); t238862; });
if (!truthy(q2_101077)) {
{
Value e_101078 = ({ const Value t238863 = self; ({ const Value t238864[] = {k_101076}; invoke(t238863, NM(3498), SITE(149661), t238864, uint32_t(1)); }); });
if ((!truthy(e_101078) || !truthy(lengthOf(get(get(self, NM(268), SITE(149662)), NM(3378), SITE(149663)), SITE(149664))))) {
return e_101078;
}
(void)(q2_101077 = made(SHAPE(2322), {k_101076, e_101078}));
}
}
(void)({ const Value t238865 = get(self, NM(268), SITE(149665)); ({ const Value t238866[] = {Value(4.0)}; invoke(t238865, NM(1544), SITE(149666), t238866, uint32_t(1)); }); });
if (!truthy(lengthOf(get(get(self, NM(268), SITE(149667)), NM(3378), SITE(149668)), SITE(149669)))) {
return get(q2_101077, NM(806), SITE(149670));
}
(void)({ const Value t238867 = q2_101077; set(self, NM(1567), t238867, SITE(149671)); t238867; });
return null;
}
// function 142344
Value w17152(const Call& c) { (void)c;   const double X_101538 = num(c.fn->held_()[0]);  Value q3_101562 = c[0]; 
return Value(((X_101538 > (num(get(q3_101562, NM(103), SITE(150347))) - 14.0)) && less(Value(X_101538), add(get(q3_101562, NM(101), SITE(150348)), Value(14.0)), 0)));
}
// raw 143709
Value f17305(Value c2_102534) { 
return glue({TX(470), ({ const Value t242080 = c2_102534; ({ const Value t242081[] = {Value(function(w17306, "", 1, {}, 2))}; invoke(t242080, NM(16), SITE(152926), t242081, uint32_t(1)); }); }), TX(22)});
}
// function 145173
Value w17376(const Call& c) { (void)c;   const Value z0_102786 = c.fn->held_()[0]; const Value z1_102787 = c.fn->held_()[1]; const double n3_102788 = num(c.fn->held_()[2]);  Value __102790 = c[0]; Value i_102791 = c[1]; 
return add(z0_102786, Value((((num(z1_102787) - num(z0_102786)) * num(i_102791)) / n3_102788)));
}
// ring7 145228
Value f17389(double a0_102867, double a1_102868, double b0_102869, double b1_102870, double u_102871, Value d_102860, double C7_102861, double y_102845) { 
return listed({f17388(a0_102867, b0_102869, u_102871, d_102860, C7_102861, y_102845), f17388(a1_102868, b0_102869, u_102871, d_102860, C7_102861, y_102845), f17388(a1_102868, b1_102870, u_102871, d_102860, C7_102861, y_102845), f17388(a0_102867, b1_102870, u_102871, d_102860, C7_102861, y_102845)});
}
// bays 146761
Value w17552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103655 = c[0]; 
Value i_103656 = get(self, NM(81), SITE(154999));
return ({ double t244610 = (num(({ const Value t244608[] = {i_103656, add(get(i_103656, NM(103), SITE(155000)), x_103655)}; call(G.tar4_4450, undefined, t244608, uint32_t(2)); })) - 30.0); add(Value(t244610), ({ const Value t244609[] = {x_103655}; call(G.verge_2011, undefined, t244609, uint32_t(1)); })); });
}
// place 147773
Value w17597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103944 = c[0]; Value K2_103945 = c[1]; Value s2_103946 = c[2]; Value own9_103947 = c[3]; 
Value w_103948 = get(A3_103944, NM(4), SITE(155736)); Value t_103949 = get(A3_103944, NM(1556), SITE(155737)); Value l_103950 = get(self, NM(117), SITE(155738)); Value tail4_103951 = ({ const Value t245441 = self; Value t245440 = get(t245441, NM(394), SITE(155739)); if (!truthy(t245440)) { t245440 = Value(array()); set(t245441, NM(394), t245440, SITE(155740)); } t245440; });
(void)({ const double t245443 = ({ const double t245442 = 0.0; set(tail4_103951, NM(82), Value(t245442), SITE(155741)); t245442; }); set(l_103950, NM(82), Value(t245443), SITE(155742)); t245443; });
Value land2_103952 = get(get(w_103948, NM(104), SITE(155743)), NM(80), SITE(155744)); Value H7_103953 = Value(function(w17598, "H7", 1, {w_103948}, 2));
Value rolls_103954 = Value(function(w17599, "rolls", 1, {self}, 2));
for (Walk t245444(get(get(self, NM(790), SITE(155745)), NM(117), SITE(155746))); t245444.next();) { Value o_103960 = t245444.now();
{
double d_103961 = (num(get(o_103960, NM(103), SITE(155747))) - num(s2_103946));
if (((d_103961 < (-G.TAIL_4905)) || (d_103961 > 1500.0))) {
continue;
}
bool past_103962 = (d_103961 < (-14.0));
if ((past_103962 && !(less(get(o_103960, NM(370), SITE(155748)), Value(0.0), 1) && less(get(o_103960, NM(3610), SITE(155749)), Value(0.02), 1)))) {
continue;
}
(void)({ const Value t245445[] = {o_103960}; call(rolls_103954, undefined, t245445, uint32_t(1)); });
const Value t245447 = listOf(({ const Value t245446[] = {o_103960, land2_103952}; call(G.keyOf_4904, undefined, t245446, uint32_t(2)); })); Value key7_103963 = element(t245447, 0.0); Value spec2_103964 = element(t245447, 1.0);
Value parts5_103965 = ({ const Value t245448 = get(A3_103944, NM(173), SITE(155750)); ({ const Value t245449[] = {key7_103963, spec2_103964}; invoke(t245448, NM(1137), SITE(155751), t245449, uint32_t(2)); }); });
if (!truthy(parts5_103965)) {
continue;
}
Value aside7_103966 = ({ double t245456 = (-(num(({ const Value t245450 = w_103948; ({ const Value t245451[] = {get(o_103960, NM(103), SITE(155752)), get(o_103960, NM(81), SITE(155753)), get(o_103960, NM(370), SITE(155754))}; invoke(t245450, NM(493), SITE(155755), t245451, uint32_t(3)); }); })) - 30.0)); add(Value(t245456), ({ const Value t245455 = ({ Value t245453; t245453 = get(({ const Value t245454 = get(o_103960, NM(1563), SITE(155756)); if (t245454.none()) goto L245452; get(t245454, NM(124), SITE(155757)); }), NM(271), SITE(155758)); L245452: t245453; }); truthy(t245455) ? t245455 : Value(0.0); })); }); Value bad_103967 = ({ Value t245458; t245458 = ({ const Value t245459 = get(o_103960, NM(1563), SITE(155759)); if (t245459.none()) goto L245457; get(t245459, NM(124), SITE(155760)); }); L245457: t245458; }); Value own__103968 = ({ const Value t245461 = o_103960; Value t245460 = get(t245461, NM(3611), SITE(155761)); if (!truthy(t245460)) { t245460 = Value(object()); set(t245461, NM(3611), t245460, SITE(155762)); } t245460; }); Value st6_103969 = ({ const Value t245462[] = {o_103960, Value(function(w17600, "", 0, {o_103960, H7_103953}, 2))}; call(G.sure_4903, undefined, t245462, uint32_t(2)); });
if (!truthy(st6_103969)) {
continue;
}
if (({ Value t245463 = get(own__103968, NM(502), SITE(155763)); !equal(t245463, get(self, NM(502), SITE(155764))); })) {
{
(void)({ const Value t245464 = get(self, NM(502), SITE(155765)); set(own__103968, NM(502), t245464, SITE(155766)); t245464; });
(void)({ Value t245480 = get(o_103960, NM(103), SITE(155767)); Value t245481 = get(o_103960, NM(370), SITE(155768)); double t245482 = (0.28 * num(get(element(parts5_103965, 0.0), NM(85), SITE(155769)))); Value t245483 = get(self, NM(2637), SITE(155770)); double t245484 = ({ double t245469 = ({ double t245468 = Jpow(num(({ const Value t245465 = get(o_103960, NM(296), SITE(155771)); truthy(t245465) ? t245465 : Value(0.0); })), 2.0); (t245468 * num(get(({ const Value t245466 = t_103949; ({ const Value t245467[] = {get(o_103960, NM(103), SITE(155772)), Value(object())}; invoke(t245466, NM(81), SITE(155773), t245467, uint32_t(2)); }); }), NM(152), SITE(155774)))); }); (t245469 * num(get(o_103960, NM(370), SITE(155775)))); }); Value t245485 = ({ const Value t245470 = get(o_103960, NM(60), SITE(155776)); truthy(t245470) ? t245470 : Value(0.0); }); Value t245486 = (truthy(get(o_103960, NM(1510), SITE(155781))) ? ({ const Value t245471 = G.BIKES2_4899; ({ const Value t245472[] = {get(o_103960, NM(152), SITE(155777))}; invoke(t245471, NM(84), SITE(155778), t245472, uint32_t(1)); }); }) : ({ const Value t245473 = G.TWO_4900; ({ const Value t245474[] = {get(o_103960, NM(152), SITE(155779))}; invoke(t245473, NM(84), SITE(155780), t245474, uint32_t(1)); }); })); Value t245487 = element(parts5_103965, 1.0); f894(own__103968, t245480, aside7_103966, t245481, t245482, t245483, t245484, t245485, t245486, t245487, (truthy((truthy(get(o_103960, NM(1510), SITE(155787))) ? ({ const Value t245476 = G.BIKES2_4899; ({ const Value t245477[] = {get(o_103960, NM(152), SITE(155783))}; invoke(t245476, NM(84), SITE(155784), t245477, uint32_t(1)); }); }) : ({ const Value t245478 = G.TWO_4900; ({ const Value t245479[] = {get(o_103960, NM(152), SITE(155785))}; invoke(t245478, NM(84), SITE(155786), t245479, uint32_t(1)); }); }))) ? ({ const Value t245475 = get(o_103960, NM(787), SITE(155782)); truthy(t245475) ? t245475 : Value(0.0); }) : null)); });
if (truthy(get(o_103960, NM(3012), SITE(155788)))) {
{
if (truthy(get(own__103968, NM(708), SITE(155789)))) {
(void)({ const Value t245488 = get(own__103968, NM(708), SITE(155790)); const Value t245490 = get(t245488, NM(278), SITE(155791)); const Value t245491 = add(t245490, Value(({ double t245492 = (0.8 * num(get(o_103960, NM(3012), SITE(155792)))); (t245492 * num(get(o_103960, NM(370), SITE(155793)))); }))); set(t245488, NM(278), t245491, SITE(155794)); t245491; });
} else {
(void)({ const Value t245493 = own__103968; const Value t245495 = get(t245493, NM(374), SITE(155795)); const Value t245496 = add(t245495, Value(({ double t245497 = (0.09 * num(get(o_103960, NM(3012), SITE(155796)))); (t245497 * num(get(o_103960, NM(370), SITE(155797)))); }))); set(t245493, NM(374), t245496, SITE(155798)); t245496; });
}
(void)({ const double t245498 = 0.0; set(o_103960, NM(3012), Value(t245498), SITE(155799)); t245498; });
}
}
Value g_103970 = get(o_103960, NM(665), SITE(155800));
if (truthy(({ const Value t245500 = g_103970; !truthy(t245500) ? t245500 : Value(({ Value t245499 = get(g_103970, NM(81), SITE(155801)); equal(t245499, get(get(self, NM(790), SITE(155802)), NM(502), SITE(155803))); })); }))) {
{
(void)({ const Value t245501 = get(g_103970, NM(847), SITE(155804)); set(own__103968, NM(847), t245501, SITE(155805)); t245501; });
(void)({ const Value t245502 = get(g_103970, NM(848), SITE(155806)); set(own__103968, NM(848), t245502, SITE(155807)); t245502; });
(void)({ const Value t245503 = get(g_103970, NM(394), SITE(155808)); set(own__103968, NM(394), t245503, SITE(155809)); t245503; });
}
}
}
}
(void)({ const Value t245504 = parts5_103965; ({ const Value t245505[] = {Value(function(w17601, "", 2, {st6_103969, o_103960, t_103949, aside7_103966, own__103968, Value(past_103962), tail4_103951, l_103950, s2_103946, bad_103967}, 2))}; invoke(t245504, NM(21), SITE(155810), t245505, uint32_t(1)); }); });
}
}
Value G22_103955 = (truthy(({ const bool t245507 = ({ Value t245506 = get(get(self, NM(790), SITE(155813)), NM(117), SITE(155814)); equal(t245506, ({ 0.0; undefined; })); }); t245507 ? Value(t245507) : get(w_103948, NM(482), SITE(155815)); })) ? null : get(get(K2_103945, NM(104), SITE(155811)), NM(1516), SITE(155812))); Value here3_103956 = ({ const Value t245512 = G22_103955; !truthy(t245512) ? t245512 : ({ const Value t245510 = ({ const Value t245508 = w_103948; ({ const Value t245509[] = {Value((num(s2_103946) - 260.0)), add(s2_103946, Value(900.0))}; invoke(t245508, NM(100), SITE(155816), t245509, uint32_t(2)); }); }); ({ const Value t245511[] = {Value(function(w17602, "", 1, {}, 2))}; invoke(t245510, NM(70), SITE(155817), t245511, uint32_t(1)); }); }); });
if (truthy(here3_103956)) {
for (Walk t245513(here3_103956); t245513.next();) { Value i_103979 = t245513.now();
for (Walk t245514(({ Arr* t245515 = array(2); spread(t245515, f4563(w_103948, i_103979)); spread(t245515, (equal(get(G22_103955, NM(495), SITE(155819)), i_103979) ? get(G22_103955, NM(117), SITE(155818)) : Value(array()))); Value{t245515}; })); t245514.next();) { Value o_103980 = t245514.now();
{
double d_103981 = (num(get(o_103980, NM(103), SITE(155820))) - num(s2_103946));
if (((d_103981 < (-14.0)) || (d_103981 > 900.0))) {
continue;
}
(void)({ const Value t245516[] = {o_103980}; call(rolls_103954, undefined, t245516, uint32_t(1)); });
if (truthy(({ const Value t245519 = get(o_103980, NM(3605), SITE(155821)); !truthy(t245519) ? t245519 : Value(({ Value t245518 = get(o_103980, NM(3612), SITE(155822)); !equal(t245518, ({ const Value t245517[] = {o_103980}; call(G.nobody_4771, undefined, t245517, uint32_t(1)); })); })); }))) {
{
Value k_103988 = ({ const Value t245520[] = {o_103980, land2_103952}; call(G.specOf_4773, undefined, t245520, uint32_t(2)); });
if (truthy(({ const Value t245521 = get(A3_103944, NM(173), SITE(155823)); ({ Arr* t245522 = array(1); spread(t245522, k_103988); const Value t245522r = invoke(t245521, NM(1137), SITE(155824), t245522->a, uint32_t(t245522->n)); keep(t245522); t245522r; }); }))) {
{
(void)({ const Value t245523 = k_103988; set(o_103980, NM(3605), t245523, SITE(155825)); t245523; });
(void)({ const Value t245525 = ({ const Value t245524[] = {o_103980}; call(G.nobody_4771, undefined, t245524, uint32_t(1)); }); set(o_103980, NM(3612), t245525, SITE(155826)); t245525; });
}
}
}
} else {
if (!truthy(get(o_103980, NM(3605), SITE(155827)))) {
(void)({ const Value t245527 = ({ const Value t245526[] = {o_103980}; call(G.nobody_4771, undefined, t245526, uint32_t(1)); }); set(o_103980, NM(3612), t245527, SITE(155828)); t245527; });
}
}
const Value t245531 = listOf(({ const Value t245529 = o_103980; Value t245528 = get(t245529, NM(3605), SITE(155829)); if (!truthy(t245528)) { t245528 = ({ const Value t245530[] = {o_103980, land2_103952}; call(G.specOf_4773, undefined, t245530, uint32_t(2)); }); set(t245529, NM(3605), t245528, SITE(155830)); } t245528; })); Value key7_103982 = element(t245531, 0.0); Value spec2_103983 = element(t245531, 1.0); Value parts5_103984 = ({ const Value t245532 = get(A3_103944, NM(173), SITE(155831)); ({ const Value t245533[] = {key7_103982, spec2_103983}; invoke(t245532, NM(1137), SITE(155832), t245533, uint32_t(2)); }); });
if (!truthy(parts5_103984)) {
continue;
}
bool still13_103985 = ((less(get(o_103980, NM(442), SITE(155833)), Value(20.0), 1) && equal(get(o_103980, NM(174), SITE(155834)), Value(99.0))) && !truthy(get(o_103980, NM(1585), SITE(155835)))); Value st6_103986 = ({ const Value t245534[] = {o_103980, Value(function(w17603, "", 0, {o_103980, H7_103953}, 2))}; call(G.sure_4903, undefined, t245534, uint32_t(2)); }); Value lie2_103987 = (still13_103985 ? Value(0.0) : ({ const Value t245535[] = {Value(({ Value t245536 = get(o_103980, NM(103), SITE(155836)); (num(t245536) - num(get(i_103979, NM(103), SITE(155837)))); })), get(o_103980, NM(442), SITE(155838))}; call(G.slope_2013, undefined, t245535, uint32_t(2)); }));
if (truthy(st6_103986)) {
(void)({ const Value t245537 = parts5_103984; ({ const Value t245538[] = {Value(function(w17604, "", 2, {st6_103986, Value(still13_103985), o_103980, t_103949, i_103979, l_103950, s2_103946, H7_103953, lie2_103987, w_103948}, 2))}; invoke(t245537, NM(21), SITE(155839), t245538, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_103948, NM(482), SITE(155840)))) {
(void)({ const Value t245539 = self; ({ const Value t245540[] = {A3_103944, K2_103945, s2_103946, H7_103953}; invoke(t245539, NM(1478), SITE(155841), t245540, uint32_t(4)); }); });
}
(void)({ const Value t245541 = l_103950; ({ const Value t245542[] = {Value(function(w17605, "", 2, {}, 2))}; invoke(t245541, NM(78), SITE(155842), t245542, uint32_t(1)); }); });
if (truthy(own9_103947)) {
{
Value W9_103997 = get(own9_103947, NM(1563), SITE(155843)); Value b_103998 = ({ Value t245544; t245544 = ({ const Value t245545 = W9_103997; if (t245545.none()) goto L245543; get(t245545, NM(124), SITE(155844)); }); L245543: t245544; }); Value gone2_103999 = (truthy(({ const Value t245554 = ({ const Value t245553 = ({ const Value t245552 = W9_103997; !truthy(t245552) ? t245552 : ({ Value t245550; t245550 = ({ const Value t245551 = get(W9_103997, NM(767), SITE(155849)); if (t245551.none()) goto L245549; get(t245551, NM(2195), SITE(155850)); }); L245549: t245550; }); }); !truthy(t245553) ? t245553 : get(get(W9_103997, NM(767), SITE(155851)), NM(1778), SITE(155852)); }); !truthy(t245554) ? t245554 : Value(equal(get(get(W9_103997, NM(186), SITE(155853)), NM(83), SITE(155854)), TX(772))); })) ? ({ const Value t245546 = get(A3_103944, NM(173), SITE(155845)); ({ const Value t245547[] = {add(get(own9_103947, NM(221), SITE(155846)), TX(252)), ({ Obj* t245548 = object(2); copyInto(t245548, get(own9_103947, NM(2431), SITE(155847))); t245548->put(NM(172), Value(true)); Value{t245548}; })}; invoke(t245546, NM(1137), SITE(155848), t245547, uint32_t(2)); }); }) : null); Value left_104000 = (truthy(({ const Value t245561 = get(own9_103947, NM(1571), SITE(155859)); !truthy(t245561) ? t245561 : ({ const Value t245560 = get(({ Value t245558 = G.ART2_708; element(t245558, get(get(own9_103947, NM(2431), SITE(155860)), NM(1510), SITE(155861))); }), NM(137), SITE(155862)); truthy(t245560) ? t245560 : get(({ Value t245559 = G.ART2_708; element(t245559, get(get(own9_103947, NM(2431), SITE(155863)), NM(1510), SITE(155864))); }), NM(378), SITE(155865)); }); })) ? ({ const Value t245555 = get(A3_103944, NM(173), SITE(155855)); ({ const Value t245556[] = {add(get(own9_103947, NM(221), SITE(155856)), TX(252)), ({ Obj* t245557 = object(2); copyInto(t245557, get(own9_103947, NM(2431), SITE(155857))); t245557->put(NM(172), Value(true)); Value{t245557}; })}; invoke(t245555, NM(1137), SITE(155858), t245556, uint32_t(2)); }); }) : null); Value parts5_104001 = ({ const Value t245565 = ({ const Value t245562 = gone2_103999; truthy(t245562) ? t245562 : left_104000; }); truthy(t245565) ? t245565 : ({ const Value t245563 = get(A3_103944, NM(173), SITE(155866)); ({ const Value t245564[] = {get(own9_103947, NM(221), SITE(155867)), get(own9_103947, NM(2431), SITE(155868))}; invoke(t245563, NM(1137), SITE(155869), t245564, uint32_t(2)); }); }); });
if (truthy(({ const Value t245567 = ({ const Value t245566 = W9_103997; !truthy(t245566) ? t245566 : Value(equal(get(get(W9_103997, NM(186), SITE(155870)), NM(83), SITE(155871)), TX(772))); }); !truthy(t245567) ? t245567 : get(own9_103947, NM(1314), SITE(155872)); }))) {
(void)({ const Value t245568 = get(A3_103944, NM(173), SITE(155873)); ({ const Value t245569[] = {add(get(own9_103947, NM(221), SITE(155874)), TX(252)), ({ Obj* t245570 = object(2); copyInto(t245570, get(own9_103947, NM(2431), SITE(155875))); t245570->put(NM(172), Value(true)); Value{t245570}; })}; invoke(t245568, NM(1137), SITE(155876), t245569, uint32_t(2)); }); });
}
Value at19_104002 = ({ const Value t245571 = t_103949; ({ const Value t245572[] = {s2_103946, Value(object())}; invoke(t245571, NM(81), SITE(155877), t245572, uint32_t(2)); }); }); double g_104003 = std::atan((({ Value t245573 = f17598(add(s2_103946, Value(1.5)), w_103948); (num(t245573) - num(f17598(Value((num(s2_103946) - 1.5)), w_103948))); }) / 3.0));
(void)({ const Value t245630 = ({ const Value t245629 = parts5_104001; !truthy(t245629) ? t245629 : made(SHAPE(2406), {null, element(parts5_104001, 0.0), Value(0.0), ({ Value t245575; t245575 = ({ const Value t245576 = W9_103997; if (t245576.none()) goto L245574; ({ const Value t245577[] = {element(parts5_104001, 0.0)}; invoke(t245576, NM(3613), SITE(155878), t245577, uint32_t(1)); }); }); L245574: t245575; }), ({ Value t245584 = get(at19_104002, NM(7), SITE(155879)); add(t245584, Value(({ double t245583 = std::cos(num(get(at19_104002, NM(60), SITE(155880)))); (t245583 * num(({ Value t245582 = get(self, NM(271), SITE(155881)); add(t245582, ({ const Value t245581 = ({ Value t245579; t245579 = ({ const Value t245580 = b_103998; if (t245580.none()) goto L245578; get(t245580, NM(271), SITE(155882)); }); L245578: t245579; }); truthy(t245581) ? t245581 : Value(0.0); })); }))); }))); }), ({ Value t245593 = ({ Value t245592 = ({ Value t245591 = ({ Value t245586 = get(at19_104002, NM(8), SITE(155883)); add(t245586, ({ const Value t245585 = get(own9_103947, NM(145), SITE(155884)); truthy(t245585) ? t245585 : Value(0.0); })); }); add(t245591, ({ const Value t245590 = ({ Value t245588; t245588 = ({ const Value t245589 = b_103998; if (t245589.none()) goto L245587; get(t245589, NM(145), SITE(155885)); }); L245587: t245588; }); truthy(t245590) ? t245590 : Value(0.0); })); }); add(t245592, get(self, NM(3607), SITE(155886))); }); add(t245593, get(get(self, NM(3179), SITE(155887)), NM(882), SITE(155888))); }), ({ Value t245600 = get(at19_104002, NM(493), SITE(155889)); add(t245600, Value(({ double t245599 = std::sin(num(get(at19_104002, NM(60), SITE(155890)))); (t245599 * num(({ Value t245598 = get(self, NM(271), SITE(155891)); add(t245598, ({ const Value t245597 = ({ Value t245595; t245595 = ({ const Value t245596 = b_103998; if (t245596.none()) goto L245594; get(t245596, NM(271), SITE(155892)); }); L245594: t245595; }); truthy(t245597) ? t245597 : Value(0.0); })); }))); }))); }), ({ Value t245608 = ({ Value t245603 = ({ Value t245601 = get(at19_104002, NM(60), SITE(155893)); add(t245601, get(self, NM(639), SITE(155894))); }); add(t245603, ({ const Value t245602 = get(own9_103947, NM(2207), SITE(155895)); truthy(t245602) ? t245602 : Value(0.0); })); }); add(t245608, ({ const Value t245607 = ({ Value t245605; t245605 = ({ const Value t245606 = b_103998; if (t245606.none()) goto L245604; get(t245606, NM(847), SITE(155896)); }); L245604: t245605; }); truthy(t245607) ? t245607 : Value(0.0); })); }), ({ Value t245616 = ({ Value t245611 = ({ Value t245609 = add(Value(g_104003), get(self, NM(849), SITE(155897))); add(t245609, get(get(self, NM(3179), SITE(155898)), NM(849), SITE(155899))); }); add(t245611, ({ const Value t245610 = get(own9_103947, NM(380), SITE(155900)); truthy(t245610) ? t245610 : Value(0.0); })); }); add(t245616, ({ const Value t245615 = ({ Value t245613; t245613 = ({ const Value t245614 = b_103998; if (t245614.none()) goto L245612; get(t245614, NM(380), SITE(155901)); }); L245612: t245613; }); truthy(t245615) ? t245615 : Value(0.0); })); }), ({ Value t245626 = ({ Value t245621 = ({ Value t245619 = ({ Value t245618 = ({ Value t245617 = get(self, NM(374), SITE(155902)); add(t245617, get(self, NM(3606), SITE(155903))); }); add(t245618, get(self, NM(619), SITE(155904))); }); add(t245619, get(get(self, NM(3179), SITE(155905)), NM(374), SITE(155906))); }); add(t245621, ({ const Value t245620 = get(own9_103947, NM(374), SITE(155907)); truthy(t245620) ? t245620 : Value(0.0); })); }); add(t245626, ({ const Value t245625 = ({ Value t245623; t245623 = ({ const Value t245624 = b_103998; if (t245624.none()) goto L245622; get(t245624, NM(374), SITE(155908)); }); L245622: t245623; }); truthy(t245625) ? t245625 : Value(0.0); })); }), ({ const Value t245627 = get(own9_103947, NM(392), SITE(155909)); truthy(t245627) ? t245627 : Value(0.0); }), Value(!!truthy(get(own9_103947, NM(158), SITE(155910)))), ({ const Value t245628 = get(own9_103947, NM(66), SITE(155911)); truthy(t245628) ? t245628 : Value(0.0); })}); }); set(self, NM(1062), t245630, SITE(155912)); t245630; });
}
} else {
(void)({ const Value t245631 = null; set(self, NM(1062), t245631, SITE(155913)); t245631; });
}
(void)({ const Value t245632 = get(A3_103944, NM(173), SITE(155914)); invoke(t245632, NM(2442), SITE(155915), nullptr, uint32_t(0)); });
return undefined;
}
// into 148801
Value w17689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_104462 = c[0]; Value s2_104463 = c[1]; Value st6_104464 = c[2]; Value dt_104465 = c[3]; Value jumped_104466 = c[4]; Value in__104467 = c[5]; Value cock_104468 = c[6]; 
Value T6_104469 = get(self, NM(1556), SITE(156771)); double v_104470 = std::fabs(num(({ const Value t246669 = get(st6_104464, NM(296), SITE(156772)); truthy(t246669) ? t246669 : Value(0.0); }))); double k_104471 = (12.0 + (0.35 * v_104470));
double a2_104472 = 0.0;
for (Walk t246670(listed({Value(1.0), Value(2.0), Value(3.0)})); t246670.next();) { Value d_104475 = t246670.now();
(void)(a2_104472 = ({ double t246674 = a2_104472; (t246674 + (({ Value t246673 = get(({ const Value t246671 = T6_104469; ({ const Value t246672[] = {add(s2_104463, Value((k_104471 * num(d_104475)))), G.PL_4956}; invoke(t246671, NM(81), SITE(156773), t246672, uint32_t(2)); }); }), NM(60), SITE(156774)); (num(t246673) - num(get(me_104462, NM(60), SITE(156775)))); }) / 3.0)); }));
}
Value go4_104473 = ({ const Value t246675[] = {Value(v_104470), Value(2.0), Value(12.0)}; call(G.ease_267, undefined, t246675, uint32_t(3)); }); double want_104474 = (num(({ const Value t246676[] = {Value(({ double t246681 = ({ double t246677 = a2_104472; (t246677 * (truthy(in__104467) ? 0.1 : 0.07)); }); (t246681 - (truthy(in__104467) ? 0.0 : ({ Value t246680 = get(me_104462, NM(60), SITE(156776)); (num(t246680) - num(get(({ const Value t246678 = T6_104469; ({ const Value t246679[] = {Value((num(s2_104463) - 14.0)), G.PL_4956}; invoke(t246678, NM(81), SITE(156777), t246679, uint32_t(2)); }); }), NM(60), SITE(156778)))); }))); })), Value((truthy(cock_104468) ? (-0.07) : (-0.11))), Value((truthy(cock_104468) ? 0.07 : 0.11))}; call(G.clamp4_264, undefined, t246676, uint32_t(3)); })) * num(go4_104473));
(void)({ const Value t246687 = (truthy(({ const Value t246686 = ({ const Value t246685 = jumped_104466; truthy(t246685) ? t246685 : Value(({ Value t246684 = get(self, NM(3628), SITE(156781)); equal(t246684, ({ 0.0; undefined; })); })); }); truthy(t246686) ? t246686 : Value(equal(get(self, NM(847), SITE(156782)), null)); })) ? Value(want_104474) : ({ Value t246683 = get(self, NM(3628), SITE(156779)); add(t246683, Value(({ double t246682 = (want_104474 - num(get(self, NM(3628), SITE(156780)))); (t246682 * (1.0 - std::exp(((-num(dt_104465)) * 2.2)))); }))); })); set(self, NM(3628), t246687, SITE(156783)); t246687; });
return ({ Value t246689 = get(self, NM(3628), SITE(156784)); add(t246689, Value((truthy(in__104467) ? ({ double t246688 = ((num(get(me_104462, NM(152), SITE(156785))) * v_104470) / 9.0); (t246688 + (truthy(get(st6_104464, NM(1015), SITE(156788))) ? (num(get(get(self, NM(1186), SITE(156786)), NM(639), SITE(156787))) * 0.5) : 0.0)); }) : 0.0))); });
}
// function 149102
Value w17717(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_104483 = c.fn->held_()[0]; const Value near15_104539 = c.fn->held_()[1]; const Value s2_104482 = c.fn->held_()[2]; const Value f3_104511 = c.fn->held_()[3]; const Value O2_104538 = c.fn->held_()[4]; const Value lit8_104522 = c.fn->held_()[5]; const Value ex_104506 = c.fn->held_()[6]; const Value ey_104507 = c.fn->held_()[7]; const Value ez_104508 = c.fn->held_()[8];  Value w2_104625 = c[0]; 
(void)({ const Value t247533 = gl_104483; ({ const Value t247534[] = {TX(13956), listed({Value(0.0), Value(0.0), Value((G.SEE2_4680 * 0.98)), w2_104625})}; invoke(t247533, NM(76), SITE(157620), t247534, uint32_t(2)); }); });
for (Walk t247535(near15_104539); t247535.next();) { Value q2_104626 = t247535.now();
if ((less(w2_104625, Value(2.0), 0) || ((num(get(q2_104626, NM(103), SITE(157621))) - num(s2_104482)) < 420.0))) {
{
for (Walk t247536(get(q2_104626, NM(663), SITE(157622))); t247536.next();) { Value i_104627 = t247536.now();
if (truthy(({ const Value t247544 = ({ const Value t247541 = ({ const Value t247540 = ({ Value t247538; t247538 = ({ const Value t247539 = i_104627; if (t247539.none()) goto L247537; get(t247539, NM(302), SITE(157623)); }); L247537: t247538; }); !truthy(t247540) ? t247540 : get(i_104627, NM(174), SITE(157624)); }); !truthy(t247541) ? t247541 : Value(equal(get(get(i_104627, NM(302), SITE(157625)), NM(83), SITE(157626)), TX(2617))); }); !truthy(t247544) ? t247544 : Value(!truthy(({ const Value t247543 = get(i_104627, NM(226), SITE(157627)); !truthy(t247543) ? t247543 : Value(({ double t247542 = (num(get(i_104627, NM(226), SITE(157628))) * num(f3_104511)); (t247542 < (0.42 * (num(get(q2_104626, NM(103), SITE(157629))) - num(s2_104482)))); })); }))); }))) {
{
(void)({ const Value t247545 = gl_104483; ({ const Value t247546[] = {get(i_104627, NM(174), SITE(157630))}; invoke(t247545, NM(1128), SITE(157631), t247546, uint32_t(1)); }); });
(void)f17708(i_104627, gl_104483, lit8_104522);
(void)({ const Value t247547 = gl_104483; ({ const Value t247548[] = {TX(759), f17694(q2_104626, ex_104506, ey_104507, ez_104508)}; invoke(t247547, NM(76), SITE(157632), t247548, uint32_t(2)); }); });
(void)({ const Value t247549 = gl_104483; ({ const Value t247550[] = {get(i_104627, NM(302), SITE(157633))}; invoke(t247549, NM(451), SITE(157634), t247550, uint32_t(1)); }); });
if (truthy(get(i_104627, NM(2778), SITE(157635)))) {
{
(void)({ const Value t247551 = gl_104483; ({ const Value t247552[] = {TX(3275), ({ const Value t247554 = ({ const Value t247553 = get(i_104627, NM(66), SITE(157636)); truthy(t247553) ? t247553 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t247555[] = {Value(function(w17718, "", 2, {lit8_104522}, 2))}; invoke(t247554, NM(16), SITE(157637), t247555, uint32_t(1)); }); })}; invoke(t247551, NM(76), SITE(157638), t247552, uint32_t(2)); }); });
(void)({ const Value t247556 = gl_104483; ({ const Value t247557[] = {get(i_104627, NM(2778), SITE(157639))}; invoke(t247556, NM(451), SITE(157640), t247557, uint32_t(1)); }); });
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
// function 149122
Value w17719(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104513 = c.fn->held_()[0]; const Value st6_104478 = c.fn->held_()[1]; const Value s2_104482 = c.fn->held_()[2];   
return ({ const Value t247559 = get(self, NM(1525), SITE(157641)); ({ const Value t247560[] = {self, K2_104513, st6_104478, s2_104482}; invoke(t247559, NM(100), SITE(157642), t247560, uint32_t(4)); }); });
}
// stir 149308
Value w17742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104705 = c[0]; Value L5_104706 = c[1]; Value st6_104707 = c[2]; Value s2_104708 = c[3]; Value side8_104709 = c[4]; Value wind_104710 = c[5]; Value time_104711 = c[6]; 
Value C7_104712 = get(self, NM(3162), SITE(157827)); Value T6_104713 = get(self, NM(1556), SITE(157828)); Value W9_104714 = get(self, NM(4), SITE(157829)); Value here3_104715 = get(K2_104705, NM(501), SITE(157830)); Value O2_104716 = get(self, NM(1186), SITE(157831)); Value D11_104717 = ({ const Value t247753[] = {W9_104714}; call(G.dustOf_2526, undefined, t247753, uint32_t(1)); });
(void)({ const Value t247754 = C7_104712; ({ const Value t247755[] = {self}; invoke(t247754, NM(1285), SITE(157832), t247755, uint32_t(1)); }); });
(void)({ const Value t247756 = D11_104717; ({ const Value t247757[] = {K2_104705, get(O2_104716, NM(790), SITE(157833)), made(SHAPE(2430), {s2_104708, ({ const Value t247758 = get(st6_104707, NM(296), SITE(157834)); truthy(t247758) ? t247758 : Value(0.0); }), Value((30.0 - num(side8_104709))), ({ const Value t247759 = get(st6_104707, NM(85), SITE(157835)); truthy(t247759) ? t247759 : Value(4.5); }), Value(less(({ const Value t247760 = get(st6_104707, NM(442), SITE(157836)); truthy(t247760) ? t247760 : Value(0.0); }), Value(0.4), 1)), get(K2_104705, NM(613), SITE(157837)), ({ const Value t247761 = get(st6_104707, NM(497), SITE(157838)); truthy(t247761) ? t247761 : Value(0.0); }), ({ const Value t247765 = ({ Value t247763; t247763 = ({ const Value t247764 = get(st6_104707, NM(1137), SITE(157839)); if (t247764.none()) goto L247762; get(t247764, NM(392), SITE(157840)); }); L247762: t247763; }); truthy(t247765) ? t247765 : Value(0.0); }), Value((truthy(wind_104710) ? ({ double t247768 = ({ Value t247766 = element(wind_104710, 0.0); (num(t247766) * num(element(get(self, NM(1591), SITE(157841)), 0.0))); }); (t247768 + ({ Value t247767 = element(wind_104710, 2.0); (num(t247767) * num(element(get(self, NM(1591), SITE(157842)), 2.0))); })); }) : 0.0))})}; invoke(t247756, NM(681), SITE(157843), t247757, uint32_t(3)); }); });
for (Walk t247769(get(D11_104717, NM(117), SITE(157844))); t247769.next();) { Value p_104723 = t247769.now();
{
if (equal(get(p_104723, NM(83), SITE(157845)), TX(1213))) {
continue;
}
Value q2_104724 = ({ const Value t247770 = T6_104713; ({ const Value t247771[] = {get(p_104723, NM(477), SITE(157846)), Value(object())}; invoke(t247770, NM(81), SITE(157847), t247771, uint32_t(2)); }); }); double l_104725 = (30.0 - num(get(p_104723, NM(493), SITE(157848)))); Value x_104726 = ({ Value t247772 = get(q2_104724, NM(7), SITE(157849)); add(t247772, Value((std::cos(num(get(q2_104724, NM(60), SITE(157850)))) * l_104725))); }); Value z_104727 = ({ Value t247773 = get(q2_104724, NM(493), SITE(157851)); add(t247773, Value((std::sin(num(get(q2_104724, NM(60), SITE(157852)))) * l_104725))); }); double u_104728 = ({ Value t247774 = get(p_104723, NM(174), SITE(157853)); (num(t247774) / num(get(p_104723, NM(101), SITE(157854)))); });
if (truthy(get(p_104723, NM(203), SITE(157855)))) {
{
bool blade_104729 = (equal(get(p_104723, NM(83), SITE(157856)), TX(1116)) && less(get(p_104723, NM(127), SITE(157857)), Value(0.5), 0));
(void)({ const Value t247775 = C7_104712; ({ const Value t247776[] = {x_104726, ({ Value t247777 = get(q2_104724, NM(8), SITE(157858)); add(t247777, get(p_104723, NM(140), SITE(157859))); }), z_104727, Value(Jmax(0.035, (num((blade_104729 ? Value(0.05) : get(p_104723, NM(61), SITE(157860)))) * 1.6))), (blade_104729 ? ({ const Value t247778 = L5_104706; ({ const Value t247779[] = {listed({Value(96.0), Value(138.0), Value(58.0)})}; invoke(t247778, NM(193), SITE(157861), t247779, uint32_t(1)); }); }) : (equal(get(p_104723, NM(83), SITE(157866)), TX(12327)) ? get(p_104723, NM(178), SITE(157862)) : ({ const Value t247780 = K2_104705; ({ const Value t247781[] = {({ const Value t247782 = get(p_104723, NM(186), SITE(157863)); truthy(t247782) ? t247782 : get(p_104723, NM(178), SITE(157864)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t247780, NM(556), SITE(157865), t247781, uint32_t(3)); }); }))), Value(0.95)}; invoke(t247775, NM(261), SITE(157867), t247776, uint32_t(6)); }); });
}
} else {
if (equal(get(p_104723, NM(83), SITE(157868)), TX(2766))) {
{
double deep4_104730 = ({ double t247785 = ({ double t247783 = (num(x_104726) - num(element(get(self, NM(287), SITE(157869)), 0.0))); (t247783 * num(element(get(self, NM(1822), SITE(157870)), 0.0))); }); (t247785 + ({ double t247784 = (num(z_104727) - num(element(get(self, NM(287), SITE(157871)), 2.0))); (t247784 * num(element(get(self, NM(1822), SITE(157872)), 2.0))); })); });
(void)({ const Value t247786 = C7_104712; ({ const Value t247787[] = {x_104726, ({ Value t247789 = get(q2_104724, NM(8), SITE(157873)); add(t247789, Value(({ Value t247788 = get(p_104723, NM(140), SITE(157874)); Jmax(num(t247788), (num(get(p_104723, NM(61), SITE(157875))) * 0.7)); }))); }), z_104727, Value((num(get(p_104723, NM(61), SITE(157876))) * 1.3)), ({ const Value t247790 = get(p_104723, NM(186), SITE(157877)); truthy(t247790) ? t247790 : get(p_104723, NM(178), SITE(157878)); }), Value(({ double t247796 = (({ Value t247791 = get(p_104723, NM(152), SITE(157879)); (num(t247791) * Jmin(1.0, (num(get(p_104723, NM(174), SITE(157880))) * 30.0))); }) * Jpow((1.0 - u_104728), 1.2)); (t247796 * (less(get(p_104723, NM(61), SITE(157881)), Value(0.9), 1) ? (0.3 + (0.7 * num(({ const Value t247792[] = {Value(((deep4_104730 - 5.0) / 14.0))}; call(G.clamp4_264, undefined, t247792, uint32_t(1)); })))) : ({ Value t247795 = ({ const Value t247793[] = {Value(((deep4_104730 - 0.9) / 0.9))}; call(G.clamp4_264, undefined, t247793, uint32_t(1)); }); (num(t247795) / Jmax(0.05, num(({ const Value t247794[] = {Value(((deep4_104730 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t247794, uint32_t(1)); })))); }))); })), Value(({ double t247798 = ({ Value t247797 = get(p_104723, NM(140), SITE(157882)); Jmax(num(t247797), (num(get(p_104723, NM(61), SITE(157883))) * 0.7)); }); (t247798 + (0.2 * num(get(p_104723, NM(61), SITE(157884))))); }))}; invoke(t247786, NM(261), SITE(157885), t247787, uint32_t(7)); }); });
}
} else {
(void)({ const Value t247799 = C7_104712; ({ const Value t247800[] = {x_104726, ({ Value t247802 = ({ Value t247801 = get(q2_104724, NM(8), SITE(157886)); add(t247801, get(p_104723, NM(140), SITE(157887))); }); add(t247802, Value((num(get(p_104723, NM(61), SITE(157888))) * 0.4))); }), z_104727, Value((num(get(p_104723, NM(61), SITE(157889))) * 1.1)), ({ const Value t247803 = get(p_104723, NM(186), SITE(157890)); truthy(t247803) ? t247803 : get(p_104723, NM(178), SITE(157891)); }), Value((({ Value t247804 = get(p_104723, NM(152), SITE(157892)); (num(t247804) * Jmin(1.0, (num(get(p_104723, NM(174), SITE(157893))) * 14.0))); }) * Jpow((1.0 - u_104728), 1.3))), ({ Value t247805 = get(p_104723, NM(140), SITE(157894)); add(t247805, Value((num(get(p_104723, NM(61), SITE(157895))) * 0.5))); })}; invoke(t247799, NM(261), SITE(157896), t247800, uint32_t(7)); }); });
}
}
}
}
for (Walk t247806(({ const Value t247808 = get(st6_104707, NM(2226), SITE(157897)); truthy(t247808) ? t247808 : Value(array()); })); t247806.next();) { const Value t247807 = listOf(t247806.now()); Value w_104731 = element(t247807, 0.0); Value q2_104732 = element(t247807, 1.0);
{
(void)({ const Value t247809 = w_104731; ({ const Value t247810[] = {self, q2_104732, L5_104706}; invoke(t247809, NM(573), SITE(157898), t247810, uint32_t(3)); }); });
(void)({ const Value t247811 = w_104731; ({ const Value t247812[] = {self, q2_104732, L5_104706}; invoke(t247811, NM(1120), SITE(157899), t247812, uint32_t(3)); }); });
}
}
double wet7_104718 = ({ Value t247817 = ({ const Value t247813[] = {({ const Value t247814 = get(here3_104715, NM(754), SITE(157900)); truthy(t247814) ? t247814 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t247813, uint32_t(3)); }); (num(t247817) * (1.0 - num(({ const Value t247815[] = {({ const Value t247816 = get(here3_104715, NM(1385), SITE(157901)); truthy(t247816) ? t247816 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t247815, uint32_t(3)); })))); }); Value snow2_104719 = ({ const Value t247818[] = {({ const Value t247819 = get(here3_104715, NM(1385), SITE(157902)); truthy(t247819) ? t247819 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t247818, uint32_t(3)); }); Value sand3_104720 = ({ const Value t247820 = get(here3_104715, NM(899), SITE(157903)); truthy(t247820) ? t247820 : Value(0.0); }); double much2_104721 = (truthy(({ const Value t247821 = get(here3_104715, NM(720), SITE(157904)); truthy(t247821) ? t247821 : get(here3_104715, NM(565), SITE(157905)); })) ? (0.2 * wet7_104718) : Jmax(Jmax(wet7_104718, num(snow2_104719)), (0.7 * num(sand3_104720)))); double dry6_104722 = (truthy(({ const bool t247827 = ((!truthy(get(here3_104715, NM(720), SITE(157906))) && !truthy(get(here3_104715, NM(565), SITE(157907)))) && less(({ const Value t247822 = get(here3_104715, NM(754), SITE(157908)); truthy(t247822) ? t247822 : Value(0.0); }), Value(0.1), 0)); !t247827 ? Value(t247827) : ({ Value t247824; t247824 = ({ const Value t247826 = ({ Value t247825 = get(K2_104705, NM(646), SITE(157909)); element(t247825, get(here3_104715, NM(650), SITE(157910))); }); if (t247826.none()) goto L247823; get(t247826, NM(744), SITE(157911)); }); L247823: t247824; }); })) ? 0.8 : 0.0);
if (truthy(({ const bool t247828 = (much2_104721 > 0.04); t247828 ? Value(t247828) : Value(dry6_104722); }))) {
{
Value day_2_104733 = ((much2_104721 <= 0.04) ? ({ const Value t247829 = L5_104706; ({ const Value t247830[] = {listed({Value(206.0), Value(176.0), Value(136.0)})}; invoke(t247829, NM(193), SITE(157912), t247830, uint32_t(1)); }); }) : ((less(snow2_104719, Value(wet7_104718), 3) && less(snow2_104719, sand3_104720, 3)) ? ({ const Value t247831 = K2_104705; ({ const Value t247832[] = {get(L5_104706, NM(579), SITE(157913)), ({ const Value t247833 = L5_104706; ({ const Value t247834[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t247833, NM(193), SITE(157914), t247834, uint32_t(1)); }); }), Value(0.6)}; invoke(t247831, NM(556), SITE(157915), t247832, uint32_t(3)); }); }) : (less(sand3_104720, Value(wet7_104718), 1) ? ({ const Value t247835 = L5_104706; ({ const Value t247836[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t247835, NM(193), SITE(157916), t247836, uint32_t(1)); }); }) : ({ const Value t247837 = K2_104705; ({ const Value t247838[] = {get(L5_104706, NM(579), SITE(157917)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L5_104706, NM(576), SITE(157918))))))}; invoke(t247837, NM(556), SITE(157919), t247838, uint32_t(3)); }); })))); Value raw_104734 = ((much2_104721 <= 0.04) ? listed({Value(206.0), Value(176.0), Value(136.0)}) : ((less(snow2_104719, Value(wet7_104718), 3) && less(snow2_104719, sand3_104720, 3)) ? listed({Value(236.0), Value(240.0), Value(245.0)}) : (less(sand3_104720, Value(wet7_104718), 1) ? listed({Value(204.0), Value(164.0), Value(114.0)}) : listed({Value(150.0), Value(156.0), Value(162.0)})))); Value far_2_104735 = ({ const Value t247839 = K2_104705; ({ const Value t247840[] = {day_2_104733, ({ const Value t247843 = ({ const Value t247841 = L5_104706; ({ const Value t247842[] = {raw_104734}; invoke(t247841, NM(193), SITE(157920), t247842, uint32_t(1)); }); }); ({ const Value t247844[] = {Value(function(w17743, "", 1, {}, 2))}; invoke(t247843, NM(16), SITE(157921), t247844, uint32_t(1)); }); }), ({ const Value t247845[] = {get(L5_104706, NM(65), SITE(157922)), Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t247845, uint32_t(3)); })}; invoke(t247839, NM(556), SITE(157923), t247840, uint32_t(3)); }); });
for (Walk t247846((truthy(get(O2_104716, NM(1062), SITE(157927))) ? ({ Arr* t247847 = array(2); spread(t247847, get(O2_104716, NM(117), SITE(157924))); t247847->push(get(O2_104716, NM(1062), SITE(157925))); Value{t247847}; }) : get(O2_104716, NM(117), SITE(157926)))); t247846.next();) { Value q2_104737 = t247846.now();
{
Value o_104738 = get(q2_104737, NM(171), SITE(157928)); Value v_104739 = (truthy(o_104738) ? Value(({ Value t247848 = get(o_104738, NM(296), SITE(157929)); (num(t247848) * num(get(o_104738, NM(370), SITE(157930)))); })) : ({ const Value t247849 = get(st6_104707, NM(296), SITE(157931)); truthy(t247849) ? t247849 : Value(0.0); }));
if (truthy(({ const bool t247853 = (((std::fabs(num(v_104739)) < 6.0) || less(get(q2_104737, NM(550), SITE(157932)), Value(190.0), 1)) || less(get(q2_104737, NM(550), SITE(157933)), Value((-30.0)), 0)); t247853 ? Value(t247853) : ({ Value t247851; t247851 = ({ const Value t247852 = o_104738; if (t247852.none()) goto L247850; get(t247852, NM(780), SITE(157934)); }); L247850: t247851; }); }))) {
continue;
}
Value big4_104740 = ({ const Value t247854 = o_104738; !truthy(t247854) ? t247854 : Value(less(get(get(q2_104737, NM(124), SITE(157935)), NM(140), SITE(157936)), Value(2.3), 1)); });
if (((much2_104721 <= 0.04) && !truthy(big4_104740))) {
continue;
}
Value col_104741 = far_2_104735;
(void)({ const Value t247855 = C7_104712; ({ const Value t247856[] = {Value(0.0), listed({get(q2_104737, NM(7), SITE(157937)), get(q2_104737, NM(8), SITE(157938)), get(q2_104737, NM(493), SITE(157939))}), listed({Value((std::sin(num(get(({ const Value t247857 = T6_104713; ({ const Value t247858[] = {add(s2_104708, get(q2_104737, NM(550), SITE(157940))), Value(object())}; invoke(t247857, NM(81), SITE(157941), t247858, uint32_t(2)); }); }), NM(60), SITE(157942)))) * num(v_104739))), Value(0.0), Value(((-std::cos(num(get(({ const Value t247859 = T6_104713; ({ const Value t247860[] = {add(s2_104708, get(q2_104737, NM(550), SITE(157943))), Value(object())}; invoke(t247859, NM(81), SITE(157944), t247860, uint32_t(2)); }); }), NM(60), SITE(157945))))) * num(v_104739)))}), made(SHAPE(2431), {get(get(q2_104737, NM(124), SITE(157946)), NM(85), SITE(157947)), get(get(q2_104737, NM(124), SITE(157948)), NM(4), SITE(157949)), Value(({ double t247863 = ({ double t247862 = Jmax(much2_104721, (truthy(big4_104740) ? dry6_104722 : 0.0)); (t247862 * num(({ const Value t247861[] = {Value(std::fabs(num(v_104739))), Value(7.0), Value(26.0)}; call(G.ease_267, undefined, t247861, uint32_t(3)); }))); }); (t247863 * (truthy(o_104738) ? 1.0 : 0.55)); })), col_104741, time_104711, wind_104710, Value((truthy(big4_104740) ? ((much2_104721 > 0.04) ? 2.1 : 0.35) : (truthy(o_104738) ? 0.85 : 0.5))), Value((truthy(o_104738) ? ({ double t247864 = Jmod(double(i32(num(get(o_104738, NM(80), SITE(157950)))) | i32(0.0)), 97.0); (t247864 + (num(get(q2_104737, NM(126), SITE(157951))) * 7.0)); }) : 3.0))})}; invoke(t247855, NM(1579), SITE(157952), t247856, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t247865 = self; ({ const Value t247866[] = {TX(14013), Value(function(w17744, "", 0, {C7_104712, K2_104705, L5_104706, s2_104708, time_104711, self}, 2))}; invoke(t247865, NM(596), SITE(157953), t247866, uint32_t(2)); }); });
(void)({ const Value t247867 = C7_104712; ({ const Value t247868[] = {get(self, NM(522), SITE(157954))}; invoke(t247867, NM(451), SITE(157955), t247868, uint32_t(1)); }); });
return undefined;
}
// facing 149496
Value w17756(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_104882 = c[0]; Value turn8_104883 = c[1]; Value who3_104884 = c[2]; Value crew3_104885 = c[3]; 
double c2_104886 = ({ double t248142 = std::fabs(({ double t248137 = ({ Value t248135 = element(turn8_104883, 8.0); (num(t248135) * num(element(at19_104882, 0.0))); }); (t248137 + ({ Value t248136 = element(turn8_104883, 10.0); (num(t248136) * num(element(at19_104882, 2.0))); })); })); (t248142 / ({ const double t248141 = ({ double t248140 = ({ Value t248138 = element(turn8_104883, 8.0); Jhypot(num(t248138), num(element(turn8_104883, 10.0))); }); (t248140 * ({ Value t248139 = element(at19_104882, 0.0); Jhypot(num(t248139), num(element(at19_104882, 2.0))); })); }); truthy(t248141) ? t248141 : 1.0; })); });
if (!truthy(who3_104884)) {
return Value(((c2_104886 > (truthy(crew3_104885) ? 0.94 : 0.79)) ? 1.0 : 0.0));
}
Value t_104887 = ({ const Value t248143 = get(get(self, NM(1186), SITE(158146)), NM(502), SITE(158147)); truthy(t248143) ? t248143 : Value(0.0); }); Value w_104888 = ({ const Value t248145 = who3_104884; Value t248144 = get(t248145, NM(3616), SITE(158148)); if (!truthy(t248144)) { t248144 = made(SHAPE(2432), {Value(0.0), Value((-9.0)), Value((-9.0))}); set(t248145, NM(3616), t248144, SITE(158149)); } t248144; }); double d_104889 = (num(t_104887) - num(get(w_104888, NM(174), SITE(158150))));
if (((d_104889 < 0.0) || (d_104889 > 0.6))) {
{
(void)({ const double t248146 = ((c2_104886 > (truthy(crew3_104885) ? 0.94 : 0.79)) ? 1.0 : 0.0); set(w_104888, NM(428), Value(t248146), SITE(158151)); t248146; });
(void)({ const double t248147 = (-9.0); set(w_104888, NM(81), Value(t248147), SITE(158152)); t248147; });
}
} else {
if (truthy(d_104889)) {
{
Value to2_104890 = ((c2_104886 > (truthy(crew3_104885) ? 0.96 : 0.87)) ? Value(1.0) : ((c2_104886 < (truthy(crew3_104885) ? 0.92 : 0.7)) ? Value(0.0) : get(w_104888, NM(428), SITE(158153))));
if ((!equal(to2_104890, get(w_104888, NM(428), SITE(158154))) && (((((num(t_104887) - num(get(w_104888, NM(81), SITE(158155)))) > 1.2) || less(t_104887, get(w_104888, NM(81), SITE(158156)), 0)) || (c2_104886 > 0.96)) || (c2_104886 < 0.3)))) {
{
(void)({ const Value t248148 = to2_104890; set(w_104888, NM(428), t248148, SITE(158157)); t248148; });
(void)({ const Value t248149 = t_104887; set(w_104888, NM(81), t248149, SITE(158158)); t248149; });
}
}
}
}
}
(void)({ const Value t248150 = t_104887; set(w_104888, NM(174), t248150, SITE(158159)); t248150; });
return get(w_104888, NM(428), SITE(158160));
}
// cut3 149767
double f17788(Value m4_105128, Value L5_105123, Value half6_105118) { 
double n3_105129 = 0.0;
for (Walk t248618(L5_105123); t248618.next();) { Value q2_105130 = t248618.now();
for (Walk t248619(listed({Value(((num(m4_105128) - num(half6_105118)) - 0.8)), add(add(m4_105128, half6_105118), Value(0.8))})); t248619.next();) { Value e_105131 = t248619.now();
if ((({ Value t248620 = element(q2_105130, 0.0); less(t248620, Value((num(e_105131) - 0.15)), 0); }) && ({ Value t248621 = element(q2_105130, 1.0); less(t248621, add(e_105131, Value(0.15)), 1); }))) {
(n3_105129 = (n3_105129 + 1.0));
}
}
}
return n3_105129;
}
// function 149882
Value w17809(const Call& c) { (void)c;   const Value L5_105172 = c.fn->held_()[0]; const double a2_105173 = num(c.fn->held_()[1]);  Value v_105174 = c[0]; 
Value q2_105175 = ({ const Value t248683 = L5_105172; ({ const Value t248684[] = {v_105174}; invoke(t248683, NM(193), SITE(158588), t248684, uint32_t(1)); }); });
return ({ const Value t248685 = q2_105175; ({ const Value t248686[] = {Value(function(w17810, "", 2, {Value(a2_105173), v_105174, L5_105172}, 2))}; invoke(t248685, NM(16), SITE(158589), t248686, uint32_t(1)); }); });
}
// strip6 154178
Value w18096(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_107161 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_107157 = c.fn->held_()[1]; const Value A3_107152 = c.fn->held_()[2]; const Value q2_107153 = c.fn->held_()[3]; const Value e_107158 = c.fn->held_()[4];  Value x02_107166 = c[0]; Value z0_107167 = c[1]; Value x12_107168 = c[2]; Value z1_107169 = c[3]; Value w_107170 = c[4]; Value c2_107171 = c[5]; Value a2_107172 = c[6]; 
if (({ Value t254320 = add(j_107161->v, Value(54.0)); less(t254320, lengthOf(l_107157, SITE(163420)), 1); })) {
return undefined;
}
double n3_107173 = ({ const double t254322 = ({ double t254321 = (num(x12_107168) - num(x02_107166)); Jhypot(t254321, (num(z1_107169) - num(z0_107167))); }); truthy(t254322) ? t254322 : 1.0; }); double ox_107174 = (((-(num(z1_107169) - num(z0_107167))) / n3_107173) * num(w_107170)); double oz_107175 = (((num(x12_107168) - num(x02_107166)) / n3_107173) * num(w_107170)); Value p_107176 = listed({({ const Value t254323 = self; ({ const Value t254324[] = {A3_107152, q2_107153, Value((num(x02_107166) - ox_107174)), Value((num(z0_107167) - oz_107175)), Value(0.022)}; invoke(t254323, NM(81), SITE(163421), t254324, uint32_t(5)); }); }), ({ const Value t254325 = self; ({ const Value t254326[] = {A3_107152, q2_107153, Value((num(x12_107168) - ox_107174)), Value((num(z1_107169) - oz_107175)), Value(0.022)}; invoke(t254325, NM(81), SITE(163422), t254326, uint32_t(5)); }); }), ({ const Value t254327 = self; ({ const Value t254328[] = {A3_107152, q2_107153, add(x12_107168, Value(ox_107174)), add(z1_107169, Value(oz_107175)), Value(0.022)}; invoke(t254327, NM(81), SITE(163423), t254328, uint32_t(5)); }); }), ({ const Value t254329 = self; ({ const Value t254330[] = {A3_107152, q2_107153, add(x02_107166, Value(ox_107174)), add(z0_107167, Value(oz_107175)), Value(0.022)}; invoke(t254329, NM(81), SITE(163424), t254330, uint32_t(5)); }); })});
for (Walk t254331(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t254331.next();) { const Value t254332 = listOf(t254331.now()); Value i_107177 = element(t254332, 0.0); Value v_107178 = element(t254332, 1.0);
{
(void)({ double t254336 = ({ const double t254334 = num(j_107161->v); j_107161->v = Value((t254334 + 1.0)); t254334; }); ({ const double t254335 = ({ Value t254333 = element(element(p_107176, i_107177), 0.0); (num(t254333) - num(element(e_107158, 0.0))); }); put(l_107157, Value(t254336), Value(t254335)); t254335; }); });
(void)({ double t254340 = ({ const double t254338 = num(j_107161->v); j_107161->v = Value((t254338 + 1.0)); t254338; }); ({ const double t254339 = ({ Value t254337 = element(element(p_107176, i_107177), 1.0); (num(t254337) - num(element(e_107158, 1.0))); }); put(l_107157, Value(t254340), Value(t254339)); t254339; }); });
(void)({ double t254344 = ({ const double t254342 = num(j_107161->v); j_107161->v = Value((t254342 + 1.0)); t254342; }); ({ const double t254343 = ({ Value t254341 = element(element(p_107176, i_107177), 2.0); (num(t254341) - num(element(e_107158, 2.0))); }); put(l_107157, Value(t254344), Value(t254343)); t254343; }); });
(void)({ const double t254346 = 0.0; put(l_107157, Value(({ const double t254345 = num(j_107161->v); j_107161->v = Value((t254345 + 1.0)); t254345; })), Value(t254346)); t254346; });
(void)({ const Value t254348 = v_107178; put(l_107157, Value(({ const double t254347 = num(j_107161->v); j_107161->v = Value((t254347 + 1.0)); t254347; })), t254348); t254348; });
(void)({ double t254351 = ({ const double t254349 = num(j_107161->v); j_107161->v = Value((t254349 + 1.0)); t254349; }); ({ const Value t254350 = element(c2_107171, 0.0); put(l_107157, Value(t254351), t254350); t254350; }); });
(void)({ double t254354 = ({ const double t254352 = num(j_107161->v); j_107161->v = Value((t254352 + 1.0)); t254352; }); ({ const Value t254353 = element(c2_107171, 1.0); put(l_107157, Value(t254354), t254353); t254353; }); });
(void)({ double t254357 = ({ const double t254355 = num(j_107161->v); j_107161->v = Value((t254355 + 1.0)); t254355; }); ({ const Value t254356 = element(c2_107171, 2.0); put(l_107157, Value(t254357), t254356); t254356; }); });
(void)({ const Value t254359 = a2_107172; put(l_107157, Value(({ const double t254358 = num(j_107161->v); j_107161->v = Value((t254358 + 1.0)); t254358; })), t254359); t254359; });
}
}
return undefined;
}
// sh4 154225
Value f18099(Value v_107233, Value k_107234) { 
return ({ const Value t254415 = v_107233; ({ const Value t254416[] = {Value(function(w18100, "", 1, {k_107234}, 2))}; invoke(t254415, NM(16), SITE(163493), t254416, uint32_t(1)); }); });
}
// mood 154954
Value w18175(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107600 = c[0]; Value dt_107601 = c[1]; 
double u_107602 = Jmin(1.0, ({ Value t255378 = ({ const Value t255373 = get(t_107600, NM(1911), SITE(164449)); truthy(t255373) ? t255373 : Value(0.0); }); (num(t255378) / num(({ const Value t255377 = ({ Value t255375; t255375 = ({ const Value t255376 = get(self, NM(1556), SITE(164450)); if (t255376.none()) goto L255374; get(t255376, NM(1852), SITE(164451)); }); L255374: t255375; }); truthy(t255377) ? t255377 : Value(402.0); }))); })); double to2_107603 = ((less(get(t_107600, NM(1912), SITE(164454)), Value(4.0), 3) || equal(get(t_107600, NM(1912), SITE(164455)), Value(3.0))) ? 0.95 : (equal(get(t_107600, NM(1912), SITE(164453)), Value(2.0)) ? (0.45 + (0.4 * u_107602)) : (equal(get(t_107600, NM(1912), SITE(164452)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t255385 = ({ Value t255384 = ({ const Value t255379 = get(self, NM(403), SITE(164456)); !t255379.none() ? t255379 : Value(0.16); }); add(t255384, Value(({ double t255383 = (to2_107603 - num(({ const Value t255380 = get(self, NM(403), SITE(164457)); !t255380.none() ? t255380 : Value(0.16); }))); (t255383 * (1.0 - std::exp(({ double t255382 = (-num(dt_107601)); (t255382 * (less(Value(to2_107603), ({ const Value t255381 = get(self, NM(403), SITE(164458)); !t255381.none() ? t255381 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(403), t255385, SITE(164459)); t255385; });
return get(self, NM(403), SITE(164460));
}
// t 156705
Value w18340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257381 = c[0]; if (t257381.undef()) t257381 = get(get(self, NM(153), SITE(166441)), NM(2212), SITE(166442)); Value c2_108193 = t257381; 
return (equal(get(self, NM(3897), SITE(166444)), null) ? null : Value(((num(c2_108193) - num(get(self, NM(3897), SITE(166443)))) / 1000.0)));
}
// function 157234
Value w18383(const Call& c) { (void)c;   const Value i_108393 = c.fn->held_()[0];  Value c2_108394 = c[0]; 
return Value(equal(get(c2_108394, NM(495), SITE(167098)), i_108393));
}
// reset 157264
Value w18390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t258139 = 0.0; set(self, NM(296), Value(t258139), SITE(167113)); t258139; });
(void)({ const double t258140 = 1.0; set(self, NM(38), Value(t258140), SITE(167114)); t258140; });
(void)({ const Value t258141 = get(get(self, NM(806), SITE(167115)), NM(2024), SITE(167116)); set(self, NM(0), t258141, SITE(167117)); t258141; });
(void)({ const Value t258142 = get(get(self, NM(806), SITE(167118)), NM(1764), SITE(167119)); set(self, NM(1069), t258142, SITE(167120)); t258142; });
(void)({ const double t258143 = 0.0; set(self, NM(3109), Value(t258143), SITE(167121)); t258143; });
(void)({ const double t258144 = 0.0; set(self, NM(1996), Value(t258144), SITE(167122)); t258144; });
(void)({ const double t258145 = 0.4; set(self, NM(2341), Value(t258145), SITE(167123)); t258145; });
(void)({ const double t258146 = 0.0; set(self, NM(2026), Value(t258146), SITE(167124)); t258146; });
(void)({ const double t258147 = 0.0; set(self, NM(60), Value(t258147), SITE(167125)); t258147; });
(void)({ const double t258148 = 0.0; set(self, NM(1154), Value(t258148), SITE(167126)); t258148; });
return undefined;
}
// skillOf 157378
Value w18395(const Call& c) { Globals& G = *now_; (void)c;     Value level2_108443 = c[0]; Value metres_108444 = c[1]; Value i_108445 = c[2]; 
Value S44_108446 = element(G.SKILL_5254, level2_108443); Value L5_108447 = element(G.LONG10_5255, level2_108443); Value k_108448 = ({ const Value t258244[] = {metres_108444, i_108445}; call(G.longer2_5256, undefined, t258244, uint32_t(2)); });
return ({ Obj* t258245 = object(4); copyInto(t258245, S44_108446); t258245->put(NM(183), ({ Value t258246 = get(S44_108446, NM(183), SITE(167212)); add(t258246, Value((num(k_108448) * num(get(L5_108447, NM(183), SITE(167213)))))); })); t258245->put(NM(392), ({ Value t258247 = get(S44_108446, NM(392), SITE(167214)); add(t258247, Value((num(k_108448) * num(get(L5_108447, NM(392), SITE(167215)))))); })); t258245->put(NM(191), Value(Jmin(1.0, num(({ Value t258248 = get(S44_108446, NM(191), SITE(167216)); add(t258248, Value((num(k_108448) * num(get(L5_108447, NM(191), SITE(167217)))))); }))))); Value{t258245}; });
}
// function 159436
Value w18599(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_109232 = c.fn->held_()[0];  Value c2_109236 = c[0]; 
return ({ const Value t260935 = ({ const Value t260932 = get(c2_109236, NM(80), SITE(170052)); ({ const Value t260933[] = {kind3_109232}; invoke(t260932, NM(201), SITE(170053), t260933, uint32_t(1)); }); }); !truthy(t260935) ? t260935 : Value(({ Value t260934 = get(c2_109236, NM(80), SITE(170054)); !equal(t260934, get(self, NM(4056), SITE(170055))); })); });
}
// function 159613
Value w18670(const Call& c) { (void)c;     Value e_109339 = c[0]; 
return Value((({ Value t261578 = ({ const Value t261574 = e_109339; ({ const Value t261575[] = {TX(2238), TX(492), TX(14446)}; invoke(t261574, NM(81), SITE(170450), t261575, uint32_t(3)); }); }); (num(t261578) * num(({ const Value t261576 = e_109339; ({ const Value t261577[] = {Value(0.0), Value(5.0)}; invoke(t261576, NM(651), SITE(170451), t261577, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159622
Value w18679(const Call& c) { Globals& G = *now_; (void)c;     Value e_109348 = c[0]; 
return Value((({ Value t261634 = ({ Value t261631 = ({ const Value t261628 = e_109348; ({ const Value t261629[] = {TX(14446)}; invoke(t261628, NM(81), SITE(170473), t261629, uint32_t(1)); }); }); add(t261631, ({ const Value t261630[] = {e_109348, TX(14447)}; call(G.at16_5326, undefined, t261630, uint32_t(2)); })); }); (num(t261634) * num(({ Value t261633 = ({ Value t261632 = get(e_109348, NM(576), SITE(170474)); add(t261632, get(e_109348, NM(426), SITE(170475))); }); add(t261633, Value((0.2 * num(get(e_109348, NM(607), SITE(170476)))))); }))); }) * 0.7));
}
// function 159652
Value w18706(const Call& c) { (void)c;     Value e_109375 = c[0]; 
return Value(({ Value t261793 = ({ Value t261789 = ({ const Value t261785 = e_109375; ({ const Value t261786[] = {TX(3653), TX(496)}; invoke(t261785, NM(81), SITE(170551), t261786, uint32_t(2)); }); }); add(t261789, Value((0.4 * num(({ const Value t261787 = e_109375; ({ const Value t261788[] = {TX(628)}; invoke(t261787, NM(81), SITE(170552), t261788, uint32_t(1)); }); }))))); }); (num(t261793) * num(({ Value t261792 = ({ Value t261791 = ({ Value t261790 = get(e_109375, NM(4063), SITE(170553)); add(t261790, get(e_109375, NM(426), SITE(170554))); }); add(t261791, Value((0.35 * num(get(e_109375, NM(607), SITE(170555)))))); }); add(t261792, Value((0.15 * num(get(e_109375, NM(576), SITE(170556)))))); }))); }));
}
// function 159722
Value w18772(const Call& c) { Globals& G = *now_; (void)c;     Value e_109441 = c[0]; 
return Value((({ Value t262331 = ({ const Value t262328[] = {e_109441, TX(13541), TX(12454)}; call(G.at16_5326, undefined, t262328, uint32_t(3)); }); (num(t262331) * num(({ const Value t262329 = e_109441; ({ const Value t262330[] = {Value(6.0), Value(14.0)}; invoke(t262329, NM(651), SITE(170785), t262330, uint32_t(2)); }); }))); }) * 0.4));
}
// function 159746
Value w18793(const Call& c) { Globals& G = *now_; (void)c;     Value e_109462 = c[0]; 
return Value(({ double t262437 = ({ double t262435 = ({ Value t262433 = ({ const Value t262430 = e_109462; ({ const Value t262431[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t262430, NM(678), SITE(170847), t262431, uint32_t(3)); }); }); (num(t262433) * num(({ Value t262432 = get(e_109462, NM(607), SITE(170848)); add(t262432, Value((0.5 * num(get(e_109462, NM(426), SITE(170849)))))); }))); }); (t262435 * num(({ const Value t262434[] = {get(e_109462, NM(490), SITE(170850)), Value(14.0), Value(18.0)}; call(G.up3_5324, undefined, t262434, uint32_t(3)); }))); }); (t262437 * num(({ const Value t262436[] = {e_109462, TX(11665), TX(11731), TX(1946)}; call(G.at16_5326, undefined, t262436, uint32_t(4)); }))); }));
}
// eve5 159758
Value w18807(const Call& c) { (void)c;     Value e_109478 = c[0]; 
return Value(({ Value t262520 = ({ Value t262519 = get(e_109478, NM(426), SITE(170891)); add(t262519, get(e_109478, NM(607), SITE(170892))); }); (num(t262520) * double((less(get(e_109478, NM(488), SITE(170893)), Value(4.0), 1) || less(get(e_109478, NM(488), SITE(170894)), Value(1.0), 0)))); }));
}
// function 159905
Value w18892(const Call& c) { (void)c;     Value e_109569 = c[0]; 
return Value(({ Value t262999 = ({ Value t262996 = ({ const Value t262992 = e_109569; ({ const Value t262993[] = {TX(628), TX(492), TX(13078), TX(179)}; invoke(t262992, NM(81), SITE(171128), t262993, uint32_t(4)); }); }); add(t262996, Value((0.5 * num(({ const Value t262994 = e_109569; ({ const Value t262995[] = {TX(24), TX(1952), TX(646)}; invoke(t262994, NM(81), SITE(171129), t262995, uint32_t(3)); }); }))))); }); (num(t262999) * num(({ const Value t262997 = e_109569; ({ const Value t262998[] = {Value((-1.0)), Value(4.0)}; invoke(t262997, NM(651), SITE(171130), t262998, uint32_t(2)); }); }))); }));
}
// function 159951
Value w18935(const Call& c) { (void)c;     Value e_109612 = c[0]; 
return Value(({ double t263268 = ({ double t263266 = (0.15 + (0.8 * num(({ const Value t263262 = e_109612; ({ const Value t263263[] = {Value(1500.0)}; invoke(t263262, NM(450), SITE(171285), t263263, uint32_t(1)); }); })))); (t263266 * num(({ const Value t263264 = e_109612; ({ const Value t263265[] = {TX(628), TX(492), TX(3653)}; invoke(t263264, NM(81), SITE(171286), t263265, uint32_t(3)); }); }))); }); (t263268 * ({ double t263267 = (0.5 + (0.6 * num(get(e_109612, NM(426), SITE(171287))))); (t263267 + (0.3 * num(get(e_109612, NM(607), SITE(171288))))); })); }));
}
// function 159957
Value w18940(const Call& c) { (void)c;     Value e_109617 = c[0]; 
return Value((({ Value t263303 = ({ const Value t263299 = e_109617; ({ const Value t263300[] = {TX(646)}; invoke(t263299, NM(81), SITE(171308), t263300, uint32_t(1)); }); }); (num(t263303) * num(({ const Value t263301 = e_109617; ({ const Value t263302[] = {Value((-3.0)), Value(1.0)}; invoke(t263301, NM(651), SITE(171309), t263302, uint32_t(2)); }); }))); }) * 1.6));
}
// constructor 160684
Value w19061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_109984 = c[0]; Value t264800 = c[1]; if (t264800.undef()) t264800 = Value(object()); const Value t264801 = t264800; needObject(t264801); Value t264802 = get(t264801, NM(1384), SITE(172617)); if (t264802.undef()) t264802 = get(global(NM(14), SITE(172618)), NM(1384), SITE(172619)); Value random_109985 = t264802; Value t264803 = get(t264801, NM(2089), SITE(172620)); if (t264803.undef()) t264803 = null; Value log_109986 = t264803; 
(void)({ const Value t264804 = host5_109984; set(self, NM(140), t264804, SITE(172621)); t264804; });
(void)({ const Value t264805 = random_109985; set(self, NM(1383), t264805, SITE(172622)); t264805; });
(void)({ const Value t264806 = log_109986; set(self, NM(2089), t264806, SITE(172623)); t264806; });
(void)({ const Value t264807 = Value(object()); set(self, NM(3978), t264807, SITE(172624)); t264807; });
(void)({ const Value t264808 = Value(object()); set(self, NM(4102), t264808, SITE(172625)); t264808; });
(void)({ const Value t264809 = construct(global(NM(679), SITE(172626)), nullptr, uint32_t(0)); set(self, NM(3246), t264809, SITE(172627)); t264809; });
(void)({ const Value t264810 = null; set(self, NM(104), t264810, SITE(172628)); t264810; });
(void)({ const double t264811 = 0.8; set(self, NM(2541), Value(t264811), SITE(172629)); t264811; });
(void)({ const double t264812 = 0.8; set(self, NM(500), Value(t264812), SITE(172630)); t264812; });
(void)({ const double t264813 = 1.0; set(self, NM(2539), Value(t264813), SITE(172631)); t264813; });
(void)({ const double t264814 = 0.0; set(self, NM(956), Value(t264814), SITE(172632)); t264814; });
(void)({ const double t264815 = 0.0; set(self, NM(174), Value(t264815), SITE(172633)); t264815; });
(void)({ const Value t264816 = null; set(self, NM(1286), t264816, SITE(172634)); t264816; });
(void)({ const Value t264817 = Value(array()); set(self, NM(1474), t264817, SITE(172635)); t264817; });
(void)({ const Value t264818 = Value(array()); set(self, NM(142), t264818, SITE(172636)); t264818; });
(void)({ const Value t264819 = Value(object()); set(self, NM(588), t264819, SITE(172637)); t264819; });
(void)({ const Value t264820 = Value(object()); set(self, NM(723), t264820, SITE(172638)); t264820; });
(void)({ const double t264821 = 0.0; set(self, NM(450), Value(t264821), SITE(172639)); t264821; });
(void)({ const double t264822 = 0.0; set(self, NM(1991), Value(t264822), SITE(172640)); t264822; });
(void)({ const double t264823 = 0.0; set(self, NM(489), Value(t264823), SITE(172641)); t264823; });
(void)({ const double t264824 = (-9.0); set(self, NM(3227), Value(t264824), SITE(172642)); t264824; });
(void)({ const Value t264825 = Value(array()); set(self, NM(4103), t264825, SITE(172643)); t264825; });
(void)({ const Value t264826 = construct(global(NM(679), SITE(172644)), nullptr, uint32_t(0)); set(self, NM(1508), t264826, SITE(172645)); t264826; });
(void)({ const Value t264827 = null; set(self, NM(266), t264827, SITE(172646)); t264827; });
(void)({ const Value t264828 = null; set(self, NM(219), t264828, SITE(172647)); t264828; });
(void)({ const Value t264829 = construct(global(NM(679), SITE(172648)), nullptr, uint32_t(0)); set(self, NM(4104), t264829, SITE(172649)); t264829; });
(void)({ const Value t264832 = ({ const Value t264830[] = {made(SHAPE(2611), {Value(function(w19062, "takes", 1, {self}, 2)), Value(function(w19063, "long", 1, {self}, 2)), Value(function(w19064, "sounding", 0, {self}, 2)), Value(function(w19067, "play", 1, {self}, 2)), Value(function(w19068, "stop", 2, {self}, 2)), Value(function(w19069, "warm", 1, {self}, 2)), Value(function(w19070, "cue", 3, {self}, 2))}), made(SHAPE(2612), {random_109985, ({ const Value t264831 = log_109986; !truthy(t264831) ? t264831 : Value(function(w19071, "", 1, {log_109986}, 2)); })})}; construct(G.Surround_5357, t264830, uint32_t(2)); }); set(self, NM(4105), t264832, SITE(172650)); t264832; });
return self;
}
// function 161221
Value w19127(const Call& c) { (void)c;      
return null;
}
// function 161221
Value w19128(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_110208 = c.fn->held_()[0];  Value x_110211 = c[0]; 
if (!truthy(x_110211)) {
(void)({ const Value t265703 = get(self, NM(3246), SITE(173463)); ({ const Value t265704[] = {id_110208}; invoke(t265703, NM(115), SITE(173464), t265704, uint32_t(1)); }); });
}
return x_110211;
}
// stop 161885
Value w19191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_110503 = get(self, NM(219), SITE(174408));
(void)({ const Value t266662 = null; set(self, NM(219), t266662, SITE(174409)); t266662; });
if (!truthy(n3_110503)) {
return undefined;
}
(void)({ const bool t266663 = true; set(n3_110503, NM(2360), Value(t266663), SITE(174410)); t266663; });
{ try {
(void)({ Value t266666; t266666 = ({ const Value t266667 = get(n3_110503, NM(1061), SITE(174411)); if (t266667.none()) goto L266665; invoke(t266667, NM(1150), SITE(174412), nullptr, uint32_t(0)); }); L266665: t266666; });
(void)({ Value t266669; t266669 = ({ const Value t266670 = get(n3_110503, NM(1061), SITE(174413)); if (t266670.none()) goto L266668; invoke(t266670, NM(3883), SITE(174414), nullptr, uint32_t(0)); }); L266668: t266669; });
}
 catch (Thrown& t266664) { (void)t266664; 
} }
return undefined;
}
// take3 162121
static Sleeper g19226(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on14_110605 = c.fn->held_()[0]; Box* first4_110607 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who3_110612 = c[0]; Value file2_110613 = c[1]; Value clips2_110614 = c[2]; Value rate_110615 = c[3]; 
Value raw_110616 = (co_await Wait{({ const Value t267030 = ({ const Value t267029[] = {f19225(file2_110613)}; call(global(NM(1321), SITE(174730)), undefined, t267029, uint32_t(1)); }); ({ const Value t267031[] = {Value(function(w19227, "", 1, {file2_110613}, 2))}; invoke(t267030, NM(1332), SITE(174731), t267031, uint32_t(1)); }); })});
if (!truthy(call(on14_110605, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_110617 = Value(object());
if (truthy(first4_110607->v)) {
(void)({ const Value t267032 = Value(object()); set(self, NM(296), t267032, SITE(174732)); t267032; });
}
Value g_110618 = ({ const Value t267034 = get(self, NM(296), SITE(174733)); const Value t267035 = who3_110612; Value t267033 = element(t267034, t267035); if (!truthy(t267033)) { t267033 = Value(object()); put(t267034, t267035, t267033); } t267033; });
for (Walk t267036(clips2_110614); t267036.next();) { const Value t267037 = listOf(t267036.now()); Value id_110620 = element(t267037, 0.0); const Value t267038 = listOf(element(t267037, 1.0)); Value s2_110621 = element(t267038, 0.0); Value len3_110622 = element(t267038, 1.0); Value t267039 = element(t267038, 2.0); if (t267039.undef()) t267039 = Value(1.0); Value rank_110623 = t267039; Value t267040 = element(t267038, 3.0); if (t267040.undef()) t267040 = TX(2579); Value mood_110624 = t267040; Value t267041 = element(t267038, 4.0); if (t267041.undef()) t267041 = Value(0.2); Value wild3_110625 = t267041; Value t267042 = element(t267038, 5.0); if (t267042.undef()) t267042 = Value(0.0); Value part3_110626 = t267042;
{
Value dot4_110627 = ({ const Value t267043 = id_110620; ({ const Value t267044[] = {TX(2883)}; invoke(t267043, NM(230), SITE(174734), t267044, uint32_t(1)); }); }); Value grp_110628 = (less(dot4_110627, Value(0.0), 1) ? ({ const Value t267045 = id_110620; ({ const Value t267046[] = {Value(0.0), dot4_110627}; invoke(t267045, NM(74), SITE(174735), t267046, uint32_t(2)); }); }) : id_110620);
(void)({ Value t267048 = add(add(who3_110612, TX(115)), id_110620); ({ const Value t267047 = listed({s2_110621, len3_110622}); put(map_110617, t267048, t267047); t267047; }); });
(void)({ const Value t267052 = ({ const Value t267050 = g_110618; const Value t267051 = grp_110628; Value t267049 = element(t267050, t267051); if (!truthy(t267049)) { t267049 = Value(array()); put(t267050, t267051, t267049); } t267049; }); ({ const Value t267053[] = {made(SHAPE(2651), {add(add(who3_110612, TX(115)), id_110620), id_110620, len3_110622, mood_110624, wild3_110625, rank_110623, Value(!truthy(part3_110626))})}; invoke(t267052, NM(2), SITE(174736), t267053, uint32_t(1)); }); });
}
}
(void)({ const Value t267054 = get(self, NM(140), SITE(174737)); ({ const Value t267055[] = {TX(14548), made(SHAPE(2652), {get(raw_110616, NM(4149), SITE(174738)), map_110617, rate_110615, first4_110607->v})}; invoke(t267054, NM(2528), SITE(174739), t267055, uint32_t(2)); }); });
(void)(first4_110607->v = Value(false));
co_return undefined;
}
Value w19226(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19226(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162279
Value w19272(const Call& c) { (void)c;   const Value N8_110738 = c.fn->held_()[0]; Box* who3_110736 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value c2_110749 = c[0]; 
return Value(!truthy(element(element(N8_110738, who3_110736->v), c2_110749)));
}
// function 162286
Value w19275(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who3_110736 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_110754 = c[0]; 
return (equal(Value(kindOf(w_110754)), TX(1960)) ? w_110754 : (truthy(get(w_110754, NM(2075), SITE(174975))) ? ({ const Value t267401 = self; ({ const Value t267402[] = {who3_110736->v, w_110754}; invoke(t267401, NM(474), SITE(174973), t267402, uint32_t(2)); }); }) : ({ const Value t267403 = self; ({ const Value t267404[] = {who3_110736->v, w_110754}; invoke(t267403, NM(1128), SITE(174974), t267404, uint32_t(2)); }); })));
}
// function 162381
Value w19306(const Call& c) { (void)c;     Value l_110835 = c[0]; 
return ({ const Value t267605 = l_110835; ({ const Value t267606[] = {Value(function(w19307, "", 1, {}, 2))}; invoke(t267605, NM(16), SITE(175132), t267606, uint32_t(1)); }); });
}
// function 162386
Value w19309(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_110837 = c.fn->held_()[0];  Value x_110841 = c[0]; 
return (equal(Value(kindOf(x_110841)), TX(1960)) ? x_110841 : ({ Value t267616; t267616 = ({ const Value t267618 = ({ const Value t267617 = element(get(self, NM(219), SITE(175139)), who3_110837); if (t267617.none()) goto L267615; element(t267617, x_110841); }); if (t267618.none()) goto L267615; element(t267618, 0.0); }); L267615: t267616; }));
}
// ground 163734
Value w19398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_111365 = ({ const Value t269368 = ({ const Value t269367 = get(self, NM(4168), SITE(176631)); truthy(t269367) ? t269367 : ({ Value t269366 = G.LANDS3_4394; element(t269366, ({ const Value t269365 = get(get(self, NM(3845), SITE(176632)), NM(80), SITE(176633)); !t269365.none() ? t269365 : ({ Value t269362; t269362 = ({ const Value t269364 = ({ const Value t269363 = get(get(self, NM(3845), SITE(176634)), NM(500), SITE(176635)); if (t269363.none()) goto L269361; get(t269363, NM(104), SITE(176636)); }); if (t269364.none()) goto L269361; get(t269364, NM(80), SITE(176637)); }); L269361: t269362; }); })); }); }); truthy(t269368) ? t269368 : TX(3335); });
return ({ const Value t269371 = ({ Value t269370 = G.GROUNDS_5159; element(t269370, ({ const Value t269369 = get(element(G.SITES_4393, q2_111365), NM(749), SITE(176638)); truthy(t269369) ? t269369 : TX(52); })); }); truthy(t269371) ? t269371 : get(G.GROUNDS_5159, NM(1266), SITE(176639)); });
}
// function 163987
Value w19440(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value c2_111525 = c.fn->held_()[0]; const Value I2_111577 = c.fn->held_()[1]; const double w_111576 = num(c.fn->held_()[2]); const Value now4_111542 = c.fn->held_()[3]; const double W1_111578 = num(c.fn->held_()[4]); const double H1_111579 = num(c.fn->held_()[5]);  Value px3_111583 = c[0]; Value py2_111584 = c[1]; Value k__111585 = c[2]; Value die2_111586 = c[3]; 
return ({ const Value t269958 = c2_111525; ({ const Value t269959[] = {I2_111577, Value((num(k__111585) * w_111576)), Value(((f4439(now4_111542, die2_111586, ({ const Value t269960 = get(self, NM(403), SITE(177153)); truthy(t269960) ? t269960 : Value(0.0); })) * 2.0) * w_111576)), Value(w_111576), Value((2.0 * w_111576)), Value((num(px3_111583) - (W1_111578 / 2.0))), Value((num(py2_111584) - H1_111579)), Value(W1_111578), Value(H1_111579)}; invoke(t269958, NM(47), SITE(177154), t269959, uint32_t(9)); }); });
}
// function 165109
Value w19564(const Call& c) { (void)c;   const Value s2_112170 = c.fn->held_()[0];  Value q2_112202 = c[0]; 
return Value(less(get(q2_112202, NM(103), SITE(178325)), s2_112170, 2));
}
// ahead2 165540
Value w19585(const Call& c) { (void)c;     Value a2_112331 = c[0]; Value b_112332 = c[1]; 
return (!truthy(a2_112331) ? b_112332 : ((!truthy(b_112332) || ({ Value t271627 = get(a2_112331, NM(550), SITE(178717)); less(t271627, get(b_112332, NM(550), SITE(178718)), 0); })) ? a2_112331 : b_112332));
}
// constructor 168216
Value w19832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bytes_113432 = c[0]; 
Value b_113433 = ({ const Value t275684 = (instanceOf(bytes_113432, global(NM(77), SITE(183194))) ? bytes_113432 : ({ const Value t275683[] = {bytes_113432}; construct(global(NM(77), SITE(183193)), t275683, uint32_t(1)); })); set(self, NM(129), t275684, SITE(183195)); t275684; }); Value Q6_113435 = Value(array()); Value dc_113436 = Value(array()); Value ac_113437 = Value(array());
(void)({ const double t275686 = ({ const double t275685 = 0.0; set(self, NM(140), Value(t275685), SITE(183196)); t275685; }); set(self, NM(4), Value(t275686), SITE(183197)); t275686; });
(void)({ const Value t275687 = Value(array()); set(self, NM(1945), t275687, SITE(183198)); t275687; });
(void)({ const double t275688 = 0.0; set(self, NM(1494), Value(t275688), SITE(183199)); t275688; });
(void)({ const double t275689 = 0.0; set(self, NM(49), Value(t275689), SITE(183200)); t275689; });
double p_113438 = 2.0; bool there2_113439 = false;
if (!(f19833(0.0, b_113433) == 65496.0)) {
throw Thrown{({ const Value t275690[] = {TX(14768)}; construct(global(NM(1611), SITE(183201)), t275690, uint32_t(1)); })};
}
while (!there2_113439) {
{
if ((({ double t275691 = (p_113438 + 4.0); less(Value(t275691), lengthOf(b_113433, SITE(183202)), 1); }) || !equal(element(b_113433, p_113438), Value(255.0)))) {
throw Thrown{({ const Value t275692[] = {TX(14769)}; construct(global(NM(1611), SITE(183203)), t275692, uint32_t(1)); })};
}
Value m3_113444 = element(b_113433, (p_113438 + 1.0)); double end2_113445 = ({ double t275693 = (p_113438 + 2.0); (t275693 + f19833((p_113438 + 2.0), b_113433)); });
Box* i_113446 = box(Value((p_113438 + 4.0)));
if (equal(m3_113444, Value(219.0))) {
while (less(i_113446->v, Value(end2_113445), 0)) {
{
double wide4_113447 = double(i32(num(element(b_113433, i_113446->v))) >> (u32(4.0) & 31)); double id_113448 = double(i32(num(element(b_113433, i_113446->v))) & i32(15.0)); Value t_113449 = ({ const Value t275694[] = {Value(64.0)}; construct(global(NM(205), SITE(183204)), t275694, uint32_t(1)); });
(i_113446->v = Value((num(i_113446->v) + 1.0)));
{ double k_113450 = 0.0;
for (; (k_113450 < 64.0); (k_113450 = (k_113450 + 1.0))) {
{
Value z_113451 = ({ Value t275696 = G.ZIG_5563; element(t275696, k_113450); }); Value v_113452 = (truthy(wide4_113447) ? Value(f19833(num(i_113446->v), b_113433)) : element(b_113433, i_113446->v));
(void)(i_113446->v = add(i_113446->v, Value((truthy(wide4_113447) ? 2.0 : 1.0))));
(void)({ const double t275700 = (({ double t275699 = (num(v_113452) * num(({ Value t275697 = G.AAN_5564; element(t275697, double(i32(num(z_113451)) >> (u32(3.0) & 31))); }))); (t275699 * num(({ Value t275698 = G.AAN_5564; element(t275698, double(i32(num(z_113451)) & i32(7.0))); }))); }) / 8.0); put(t_113449, z_113451, Value(t275700)); t275700; });
}
} }
(void)({ const Value t275701 = t_113449; put(Q6_113435, Value(id_113448), t275701); t275701; });
}
}
} else {
if (equal(m3_113444, Value(196.0))) {
while (less(i_113446->v, Value(end2_113445), 0)) {
{
double kind3_113453 = double(i32(num(element(b_113433, i_113446->v))) >> (u32(4.0) & 31)); double id_113454 = double(i32(num(element(b_113433, i_113446->v))) & i32(15.0)); Value counts_113455 = Value(array()); Value vals_113456 = Value(array());
(i_113446->v = Value((num(i_113446->v) + 1.0)));
Value n3_113457 = Value(0.0);
{ double k_113458 = 0.0;
for (; (k_113458 < 16.0); (k_113458 = (k_113458 + 1.0))) {
{
(void)({ const Value t275703 = counts_113455; ({ const Value t275704[] = {element(b_113433, i_113446->v)}; invoke(t275703, NM(2), SITE(183205), t275704, uint32_t(1)); }); });
(void)(n3_113457 = ({ Value t275705 = n3_113457; add(t275705, element(b_113433, i_113446->v)); }));
(i_113446->v = Value((num(i_113446->v) + 1.0)));
}
} }
{ double k_113459 = 0.0;
for (; ({ double t275707 = k_113459; less(Value(t275707), n3_113457, 0); }); (k_113459 = (k_113459 + 1.0))) {
{
(void)({ const Value t275708 = vals_113456; ({ const Value t275709[] = {element(b_113433, i_113446->v)}; invoke(t275708, NM(2), SITE(183206), t275709, uint32_t(1)); }); });
(i_113446->v = Value((num(i_113446->v) + 1.0)));
}
} }
(void)({ const Value t275710 = f5527(counts_113455, vals_113456); put((truthy(kind3_113453) ? ac_113437 : dc_113436), Value(id_113454), t275710); t275710; });
}
}
} else {
if ((equal(m3_113444, Value(192.0)) || equal(m3_113444, Value(193.0)))) {
{
(void)({ const double t275711 = f19833(num(add(i_113446->v, Value(1.0))), b_113433); set(self, NM(140), Value(t275711), SITE(183207)); t275711; });
(void)({ const double t275712 = f19833(num(add(i_113446->v, Value(3.0))), b_113433); set(self, NM(4), Value(t275712), SITE(183208)); t275712; });
{ double k_113460 = 0.0;
for (; ({ double t275714 = k_113460; less(Value(t275714), element(b_113433, add(i_113446->v, Value(5.0))), 0); }); (k_113460 = (k_113460 + 1.0))) {
{
double a2_113461 = num(({ Value t275715 = add(i_113446->v, Value(6.0)); add(t275715, Value((k_113460 * 3.0))); }));
(void)({ const Value t275716 = get(self, NM(1945), SITE(183209)); ({ const Value t275717[] = {made(SHAPE(2766), {element(b_113433, a2_113461), Value(double(i32(num(element(b_113433, (a2_113461 + 1.0)))) >> (u32(4.0) & 31))), Value(double(i32(num(element(b_113433, (a2_113461 + 1.0)))) & i32(15.0))), element(Q6_113435, element(b_113433, (a2_113461 + 2.0))), null, null, Value(0.0), Value(0.0), null})}; invoke(t275716, NM(2), SITE(183210), t275717, uint32_t(1)); }); });
}
} }
}
} else {
if (equal(m3_113444, Value(221.0))) {
{
if (truthy(f19833(num(i_113446->v), b_113433))) {
throw Thrown{({ const Value t275718[] = {TX(14770)}; construct(global(NM(1611), SITE(183211)), t275718, uint32_t(1)); })};
}
}
} else {
if (equal(m3_113444, Value(218.0))) {
{
{ Box* k_113462 = box(Value(0.0));
for (bool t275719 = false;; t275719 = true) { if (t275719) { k_113462 = box(k_113462->v); (k_113462->v = Value((num(k_113462->v) + 1.0)));
 } if (!({ Value t275720 = k_113462->v; less(t275720, element(b_113433, i_113446->v), 0); })) break;
{
Value c3_113463 = ({ const Value t275721 = get(self, NM(1945), SITE(183212)); ({ const Value t275722[] = {Value(function(w19834, "", 1, {b_113433, Value(reinterpret_cast<uint64_t>(i_113446), 0), Value(reinterpret_cast<uint64_t>(k_113462), 0)}, 2))}; invoke(t275721, NM(208), SITE(183213), t275722, uint32_t(1)); }); }); Value t_113464 = element(b_113433, ({ Value t275723 = add(i_113446->v, Value(2.0)); add(t275723, Value((num(k_113462->v) * 2.0))); }));
(void)({ const Value t275724 = element(dc_113436, double(i32(num(t_113464)) >> (u32(4.0) & 31))); set(c3_113463, NM(4255), t275724, SITE(183214)); t275724; });
(void)({ const Value t275725 = element(ac_113437, double(i32(num(t_113464)) & i32(15.0))); set(c3_113463, NM(3154), t275725, SITE(183215)); t275725; });
}
} }
(void)(there2_113439 = true);
}
} else {
if ((less(m3_113444, Value(193.0), 1) && less(m3_113444, Value(208.0), 0))) {
throw Thrown{({ const Value t275726[] = {TX(14771)}; construct(global(NM(1611), SITE(183216)), t275726, uint32_t(1)); })};
}
}
}
}
}
}
(void)(p_113438 = end2_113445);
}
}
(void)({ const double t275727 = p_113438; set(self, NM(124), Value(t275727), SITE(183217)); t275727; });
(void)({ const double t275728 = 0.0; set(self, NM(3241), Value(t275728), SITE(183218)); t275728; });
(void)({ const double t275729 = 0.0; set(self, NM(126), Value(t275729), SITE(183219)); t275729; });
Value c2_113440 = get(self, NM(1945), SITE(183220)); double H7_113441 = num(({ const Value t275734 = ({ const Value t275730 = global(NM(14), SITE(183221)); ({ Arr* t275731 = array(1); spread(t275731, ({ const Value t275732 = c2_113440; ({ const Value t275733[] = {Value(function(w19835, "", 1, {}, 2))}; invoke(t275732, NM(16), SITE(183222), t275733, uint32_t(1)); }); })); const Value t275731r = invoke(t275730, NM(130), SITE(183223), t275731->a, uint32_t(t275731->n)); keep(t275731); t275731r; }); }); set(self, NM(542), t275734, SITE(183224)); t275734; })); double V5_113442 = num(({ const Value t275739 = ({ const Value t275735 = global(NM(14), SITE(183225)); ({ Arr* t275736 = array(1); spread(t275736, ({ const Value t275737 = c2_113440; ({ const Value t275738[] = {Value(function(w19836, "", 1, {}, 2))}; invoke(t275737, NM(16), SITE(183226), t275738, uint32_t(1)); }); })); const Value t275736r = invoke(t275735, NM(130), SITE(183227), t275736->a, uint32_t(t275736->n)); keep(t275736); t275736r; }); }); set(self, NM(789), t275739, SITE(183228)); t275739; }));
if (((!truthy(get(self, NM(4), SITE(183229))) || !truthy(get(self, NM(140), SITE(183230)))) || (!equal(lengthOf(c2_113440, SITE(183231)), Value(3.0)) && !equal(lengthOf(c2_113440, SITE(183232)), Value(1.0))))) {
throw Thrown{({ const Value t275740[] = {TX(14772)}; construct(global(NM(1611), SITE(183233)), t275740, uint32_t(1)); })};
}
(void)({ const double t275741 = std::ceil((num(get(self, NM(4), SITE(183234))) / (8.0 * H7_113441))); set(self, NM(497), Value(t275741), SITE(183235)); t275741; });
(void)({ const double t275742 = std::ceil((num(get(self, NM(140), SITE(183236))) / (8.0 * V5_113442))); set(self, NM(993), Value(t275742), SITE(183237)); t275742; });
for (Walk t275743(c2_113440); t275743.next();) { Value q2_113468 = t275743.now();
{
(void)({ const double t275745 = (({ Value t275744 = get(self, NM(497), SITE(183238)); (num(t275744) * num(get(q2_113468, NM(140), SITE(183239)))); }) * 8.0); set(q2_113468, NM(1203), Value(t275745), SITE(183240)); t275745; });
(void)({ const Value t275749 = ({ const Value t275746[] = {Value((({ double t275748 = ({ Value t275747 = get(q2_113468, NM(1203), SITE(183241)); (num(t275747) * num(get(self, NM(993), SITE(183242)))); }); (t275748 * num(get(q2_113468, NM(296), SITE(183243)))); }) * 8.0))}; construct(global(NM(77), SITE(183244)), t275746, uint32_t(1)); }); set(q2_113468, NM(185), t275749, SITE(183245)); t275749; });
}
}
(void)({ const Value t275752 = ({ const Value t275750[] = {Value((({ Value t275751 = get(self, NM(4), SITE(183246)); (num(t275751) * num(get(self, NM(140), SITE(183247)))); }) * 4.0))}; construct(global(NM(241), SITE(183248)), t275750, uint32_t(1)); }); set(self, NM(235), t275752, SITE(183249)); t275752; });
(void)({ const Value t275754 = ({ const Value t275753[] = {Value(64.0)}; construct(global(NM(205), SITE(183250)), t275753, uint32_t(1)); }); set(self, NM(1147), t275754, SITE(183251)); t275754; });
(void)({ const Value t275756 = ({ const Value t275755[] = {get(self, NM(4), SITE(183252))}; construct(global(NM(1403), SITE(183253)), t275755, uint32_t(1)); }); set(self, NM(1272), t275756, SITE(183254)); t275756; });
(void)({ const Value t275758 = ({ const Value t275757[] = {get(self, NM(4), SITE(183255))}; construct(global(NM(1403), SITE(183256)), t275757, uint32_t(1)); }); set(self, NM(1761), t275758, SITE(183257)); t275758; });
return self;
}
// u16 168217
double f19833(double i_113443, Value b_113433) { 
return ({ double t275759 = double(int32_t(u32(num(element(b_113433, i_113443))) << (u32(8.0) & 31))); double(i32(t275759) | i32(num(element(b_113433, (i_113443 + 1.0))))); });
}
// fetch 168635
static Sleeper g19884(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value n3_113635 = c[0]; 
{ bool t276185 = false; Value t276184; try {
Value r4_113636 = (co_await Wait{({ const Value t276186[] = {({ const Value t276187[] = {glue({TX(14833), n3_113635, TX(14834)}), TX(13947)}; construct(global(NM(3560), SITE(183622)), t276187, uint32_t(2)); })}; call(global(NM(1321), SITE(183621)), undefined, t276186, uint32_t(1)); })});
if (!truthy(get(r4_113636, NM(1328), SITE(183623)))) {
throw Thrown{({ const Value t276188[] = {get(r4_113636, NM(2851), SITE(183624))}; construct(global(NM(1611), SITE(183625)), t276188, uint32_t(1)); })};
}
Value b_113637 = (co_await Wait{({ const Value t276189 = r4_113636; invoke(t276189, NM(4030), SITE(183626), nullptr, uint32_t(0)); })});
if (!truthy(get(self, NM(159), SITE(183627)))) {
(void)({ const Value t276190 = get(self, NM(3378), SITE(183628)); ({ const Value t276191[] = {listed({n3_113635, ({ const Value t276192[] = {({ const Value t276193[] = {b_113637}; construct(global(NM(77), SITE(183629)), t276193, uint32_t(1)); })}; construct(G.Jpg_5566, t276192, uint32_t(1)); })})}; invoke(t276190, NM(2), SITE(183630), t276191, uint32_t(1)); }); });
}
}
 catch (Thrown& t276183) { t276185 = true; t276184 = t276183.v; } if (t276185) { Value e_113638 = t276184;
(void)({ const Value t276194 = global(NM(2498), SITE(183631)); ({ const Value t276195[] = {TX(14835), n3_113635, get(e_113638, NM(2817), SITE(183632))}; invoke(t276194, NM(32), SITE(183633), t276195, uint32_t(3)); }); });
} }
co_return undefined;
}
Value w19884(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19884(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// band7 168781
Value f19896(double a2_113720, double b_113721, Value col_113722, Value x_113682, Value ZS_113704, double vx_113689, double eye5_113701, double bend4_113697, double K2_113699, double hy2_113690, double high4_113695) { 
(void)({ const Value t276439 = col_113722; set(x_113682, NM(27), t276439, SITE(183886)); t276439; });
(void)({ const Value t276440 = x_113682; invoke(t276440, NM(119), SITE(183887), nullptr, uint32_t(0)); });
{ double i_113723 = 0.0;
for (; ({ double t276442 = i_113723; less(Value(t276442), lengthOf(ZS_113704, SITE(183888)), 0); }); (i_113723 = (i_113723 + 1.0))) {
if (truthy(i_113723)) { (void)({ const Value t276443 = x_113682; ({ const Value t276444[] = {Value(f19894(a2_113720, element(ZS_113704, i_113723), vx_113689, eye5_113701, bend4_113697, K2_113699)), Value(f19895(element(ZS_113704, i_113723), hy2_113690, high4_113695, K2_113699))}; invoke(t276443, NM(276), SITE(183889), t276444, uint32_t(2)); }); });
 } else { (void)({ const Value t276445 = x_113682; ({ const Value t276446[] = {Value(f19894(a2_113720, element(ZS_113704, i_113723), vx_113689, eye5_113701, bend4_113697, K2_113699)), Value(f19895(element(ZS_113704, i_113723), hy2_113690, high4_113695, K2_113699))}; invoke(t276445, NM(326), SITE(183890), t276446, uint32_t(2)); }); });
 }
} }
{ double i_113724 = (num(lengthOf(ZS_113704, SITE(183891))) - 1.0);
for (; (i_113724 >= 0.0); (i_113724 = (i_113724 - 1.0))) {
(void)({ const Value t276448 = x_113682; ({ const Value t276449[] = {Value(f19894(b_113721, element(ZS_113704, i_113724), vx_113689, eye5_113701, bend4_113697, K2_113699)), Value(f19895(element(ZS_113704, i_113724), hy2_113690, high4_113695, K2_113699))}; invoke(t276448, NM(276), SITE(183892), t276449, uint32_t(2)); }); });
} }
(void)({ const Value t276450 = x_113682; invoke(t276450, NM(204), SITE(183893), nullptr, uint32_t(0)); });
return undefined;
}
// hit 169314
Value w19952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_113929 = c[0]; Value s2_113930 = c[1]; Value w_113931 = c[2]; Value t277014 = c[3]; if (t277014.undef()) t277014 = Value(0.0); Value after_113932 = t277014; 
(void)({ const Value t277015 = get(self, NM(1984), SITE(184354)); ({ const Value t277016[] = {made(SHAPE(2776), {({ Value t277017 = get(self, NM(790), SITE(184355)); add(t277017, Value((num(after_113932) / 1000.0))); }), ({ Value t277018 = get(self, NM(790), SITE(184356)); add(t277018, Value((num(add(after_113932, ms_113929)) / 1000.0))); }), s2_113930, w_113931})}; invoke(t277015, NM(2), SITE(184357), t277016, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1984), SITE(184358)), SITE(184359)), Value(12.0), 1)) {
(void)({ const Value t277019 = get(self, NM(1984), SITE(184360)); invoke(t277019, NM(224), SITE(184361), nullptr, uint32_t(0)); });
}
return undefined;
}
// take 169955
Value w19985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value age2_114139 = c[0]; Value q2_114140 = c[1]; 
(void)f5532(self, age2_114139, q2_114140);
(void)({ const Value t277709 = get(q2_114140, NM(0), SITE(185019)); set(self, NM(4292), t277709, SITE(185020)); t277709; });
(void)({ const Value t277710 = get(q2_114140, NM(847), SITE(185021)); set(self, NM(4293), t277710, SITE(185022)); t277710; });
(void)({ Value t277712 = get(self, NM(302), SITE(185024)); ({ const Value t277711 = get(q2_114140, NM(38), SITE(185023)); set(t277712, NM(38), t277711, SITE(185025)); t277711; }); });
(void)({ const Value t277713 = get(q2_114140, NM(2026), SITE(185026)); set(self, NM(2026), t277713, SITE(185027)); t277713; });
(void)({ const Value t277714 = get(q2_114140, NM(392), SITE(185028)); set(self, NM(392), t277714, SITE(185029)); t277714; });
(void)({ const Value t277715 = get(q2_114140, NM(2033), SITE(185030)); set(self, NM(2033), t277715, SITE(185031)); t277715; });
return undefined;
}
// then 171216
Value w20073(const Call& c) { (void)c;     Value x_114399 = c[0]; Value k_114400 = c[1]; 
return (equal(k_114400, TX(1679)) ? listed({listed({TX(248), TX(13615)}), listed({TX(3234), TX(15025), TX(15026)}), listed({TX(2649), TX(15027), TX(4259)}), listed({TX(2), TX(15028)})}) : listed({listed({TX(248), TX(13615)}), listed({TX(2), TX(15029)}), listed({TX(3234), TX(15030), TX(15031)}), listed({TX(2649), TX(15032), TX(15016)})}));
}
// ask 171502
Value w20161(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14030), TX(15391), TX(15392)}), listed({TX(13892), TX(15393), TX(15394)})})});
}
// function 171992
Value w20306(const Call& c) { (void)c;     Value x_114618 = c[0]; 
return Value(equal(get(get(get(x_114618, NM(103), SITE(186351)), NM(2197), SITE(186352)), NM(101), SITE(186353)), TX(3239)));
}
// foreign 172614
Value w20362(const Call& c) { (void)c;     Value e_114709 = c[0]; Value car3_114710 = c[1]; 
return Value(!!truthy(({ const Value t278769 = ({ const Value t278768 = get(car3_114710, NM(2167), SITE(186430)); truthy(t278768) ? t278768 : ({ Value t278766; t278766 = ({ const Value t278767 = e_114709; if (t278767.none()) goto L278765; get(t278767, NM(87), SITE(186431)); }); L278765: t278766; }); }); truthy(t278769) ? t278769 : Value(!less(get(car3_114710, NM(80), SITE(186432)), Value(0.0), 3)); })));
}
// kindsFor 172628
Value w20370(const Call& c) { Globals& G = *now_; (void)c;     Value i_114721 = c[0]; 
return ({ const Value t278788 = ({ Value t278787 = made(SHAPE(2808), {listed({TX(619)}), listed({TX(619), TX(3357)}), listed({TX(2575), TX(3360)})}); element(t278787, get(element(G.CARS6_5720, i_114721), NM(83), SITE(186436))); }); truthy(t278788) ? t278788 : listed({TX(619), TX(3357), TX(2575), TX(3360)}); });
}
// worded 172666
Value w20376(const Call& c) { Globals& G = *now_; (void)c;     Value x_114729 = c[0]; Value i_114730 = c[1]; 
return ({ const Value t278821 = x_114729; !truthy(t278821) ? t278821 : ({ Obj* t278814 = object(2); copyInto(t278814, x_114729); copyInto(t278814, ({ const Value t278820 = element(x_114729, ({ const Value t278815[] = {i_114730}; call(G.kindOf8_5733, undefined, t278815, uint32_t(1)); })); truthy(t278820) ? t278820 : (truthy(({ const Value t278819 = get(x_114729, NM(2899), SITE(186457)); !truthy(t278819) ? t278819 : ({ const Value t278816 = G.TWIN_5750; ({ const Value t278817[] = {({ const Value t278818[] = {i_114730}; call(G.bodyOf_127, undefined, t278818, uint32_t(1)); })}; invoke(t278816, NM(443), SITE(186458), t278817, uint32_t(1)); }); }); })) ? get(x_114729, NM(2899), SITE(186456)) : Value(object())); })); Value{t278814}; }); });
}
// newPrice 172829
Value w20406(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114789 = c[0]; Value i_114790 = c[1]; 
return ({ const Value t278902[] = {Value((num(({ Value t278905 = ({ Value t278904 = get(element(G.CARS6_5720, i_114790), NM(2246), SITE(186516)); add(t278904, Value((0.14 * num(({ Value t278903 = get(element(G.CARS6_5720, i_114790), NM(2134), SITE(186517)); add(t278903, get(element(G.CARS6_5720, i_114790), NM(476), SITE(186518))); }))))); }); add(t278905, Value((0.2 * num(get(element(G.CARS6_5720, i_114790), NM(2264), SITE(186519)))))); })) * 1.28))}; call(G.round52_5710, undefined, t278902, uint32_t(1)); });
}
// sellerOf 173269
Value w20499(const Call& c) { Globals& G = *now_; (void)c;     Value line10_114948 = c[0]; 
return ({ const Value t279229 = ({ Value t279222; t279222 = ({ const Value t279228 = ({ const Value t279226 = ({ const Value t279225 = ({ const Value t279223 = global(NM(50), SITE(186743)); ({ const Value t279224[] = {G.SELLER_5876}; invoke(t279223, NM(1411), SITE(186744), t279224, uint32_t(1)); }); }); invoke(t279225, NM(212), SITE(186745), nullptr, uint32_t(0)); }); ({ const Value t279227[] = {Value(function(w20500, "", 1, {line10_114948}, 2))}; invoke(t279226, NM(208), SITE(186746), t279227, uint32_t(1)); }); }); if (t279228.none()) goto L279221; element(t279228, 1.0); }); L279221: t279222; }); !t279229.none() ? t279229 : Value(2.0); });
}
// gear 173875
Value w20647(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115181 = c[0]; Value k_115182 = c[1]; Value id_115183 = c[2]; 
(void)({ const Value t279910[] = {s2_115181}; call(G.free2_5897, undefined, t279910, uint32_t(1)); });
Value g_115184 = element(G.GEAR_5825, k_115182);
(void)({ const Value t279911[] = {s2_115181, get(g_115184, NM(743), SITE(187273))}; call(G.cash_5899, undefined, t279911, uint32_t(2)); });
if (equal(get(g_115184, NM(425), SITE(187274)), TX(3154))) {
{
(void)({ const Value t279912[] = {Value(!truthy(element(get(s2_115181, NM(38), SITE(187275)), k_115182))), TX(16080)}; call(G.need2_5896, undefined, t279912, uint32_t(2)); });
if (truthy(get(g_115184, NM(2173), SITE(187276)))) {
(void)({ const Value t279913[] = {s2_115181, get(g_115184, NM(2173), SITE(187277))}; call(G.evening_5898, undefined, t279913, uint32_t(2)); });
}
(void)({ const bool t279914 = true; put(get(s2_115181, NM(38), SITE(187278)), k_115182, Value(t279914)); t279914; });
}
} else {
{
Value c2_115185 = ({ const Value t279915[] = {s2_115181, id_115183}; call(G.own8_5824, undefined, t279915, uint32_t(2)); });
(void)({ const Value t279916[] = {({ const Value t279917 = c2_115185; !truthy(t279917) ? t279917 : Value(!truthy(element(get(c2_115185, NM(2059), SITE(187279)), k_115182))); }), TX(16081)}; call(G.need2_5896, undefined, t279916, uint32_t(2)); });
(void)({ const double t279918 = 1.0; put(get(c2_115185, NM(2059), SITE(187280)), k_115182, Value(t279918)); t279918; });
}
}
(void)f5767(s2_115181, Value((-num(get(g_115184, NM(743), SITE(187281))))), TX(16082));
if (equal(k_115182, TX(3359))) {
(void)({ const Value t279919[] = {s2_115181, TX(16083), TX(3061)}; call(G.note_5786, undefined, t279919, uint32_t(3)); });
}
return undefined;
}
// no 174275
Value w20685(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115295 = c[0]; Value k_115296 = c[1]; 
(void)({ const Value t280474[] = {s2_115295}; call(G.free2_5897, undefined, t280474, uint32_t(1)); });
Value g_115297 = ({ Value t280475 = get(s2_115295, NM(2151), SITE(187684)); element(t280475, num(k_115296)); });
(void)({ const Value t280476[] = {g_115297, TX(16178)}; call(G.need2_5896, undefined, t280476, uint32_t(2)); });
(void)({ const Value t280477 = get(s2_115295, NM(2151), SITE(187685)); ({ const Value t280478[] = {Value(num(k_115296)), Value(1.0)}; invoke(t280477, NM(526), SITE(187686), t280478, uint32_t(2)); }); });
if (less(get(({ Value t280479 = get(s2_115295, NM(2166), SITE(187687)); element(t280479, get(g_115297, NM(1913), SITE(187688))); }), NM(2282), SITE(187689)), Value(2.0), 1)) {
(void)({ const Value t280480 = ({ Value t280484 = get(s2_115295, NM(2166), SITE(187690)); element(t280484, get(g_115297, NM(1913), SITE(187691))); }); const Value t280482 = get(t280480, NM(2282), SITE(187692)); const Value t280483 = add(t280482, Value(1.0)); set(t280480, NM(2282), t280483, SITE(187693)); t280483; });
}
return undefined;
}
// function 174400
Value w20718(const Call& c) { (void)c;   const Value s2_115359 = c.fn->held_()[0];  Value v_115360 = c[0]; 
return Value(less(v_115360, Value((1500.0 + (num(get(s2_115359, NM(91), SITE(187830))) * 90.0))), 2));
}
// function 175649
Value w20849(const Call& c) { Globals& G = *now_; (void)c;     Value k2_115648 = c[0]; 
return get(element(G.GEAR_5825, k2_115648), NM(91), SITE(189070));
}
// function 175662
Value w20858(const Call& c) { (void)c;     Value x_115659 = c[0]; 
return Value(!truthy(({ const Value t281908 = regex(TX(16577), ""); ({ const Value t281909[] = {get(get(x_115659, NM(806), SITE(189095)), NM(442), SITE(189096))}; invoke(t281908, NM(72), SITE(189097), t281909, uint32_t(1)); }); })));
}
// function 175663
Value w20860(const Call& c) { (void)c;     Value x_115661 = c[0]; 
return get(get(x_115661, NM(806), SITE(189100)), NM(781), SITE(189101));
}
// par 175770
Value w20927(const Call& c) { Globals& G = *now_; (void)c;     Value i_115772 = c[0]; 
return element(get(element(G.T5_5725, i_115772), NM(2021), SITE(189510)), 2.0);
}
// function 176728
Value w21030(const Call& c) { (void)c;     Value c2_116015 = c[0]; 
return ({ const Value t282966 = c2_116015; ({ const Value t282967[] = {TX(1679), Value(function(w21031, "", 1, {c2_116015}, 2))}; invoke(t282966, NM(2432), SITE(190418), t282967, uint32_t(2)); }); });
}
// function 176765
Value w21041(const Call& c) { (void)c;   const Value c2_116041 = c.fn->held_()[0];  Value p_116042 = c[0]; 
return ({ const Value t283035 = p_116042; ({ const Value t283036[] = {Value(0.19), Value(0.19), Value(function(w21042, "", 1, {c2_116041}, 2))}; invoke(t283035, NM(664), SITE(190485), t283036, uint32_t(3)); }); });
}
// function 177285
Value w21119(const Call& c) { (void)c;     Value c2_116265 = c[0]; 
if (truthy(({ Value t283613; t283613 = ({ const Value t283614 = get(get(c2_116265, NM(103), SITE(191075)), NM(1568), SITE(191076)); if (t283614.none()) goto L283612; ({ const Value t283615[] = {TX(4215)}; invoke(t283614, NM(443), SITE(191077), t283615, uint32_t(1)); }); }); L283612: t283613; }))) {
return undefined;
}
(void)({ const Value t283616 = get(c2_116265, NM(1613), SITE(191078)); ({ const Value t283617[] = {get(c2_116265, NM(7), SITE(191079)), made(SHAPE(2925), {Value((1200.0 + (900.0 * std::sin((num(get(c2_116265, NM(174), SITE(191080))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t283616, NM(4163), SITE(191081), t283617, uint32_t(2)); }); });
return undefined;
}
// DIM 177424
Value w21148(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_6063;
}
// function 178278
Value w21264(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116566 = c[0]; 
if (truthy(({ const Value t284377 = get(c2_116566, NM(617), SITE(191603)); truthy(t284377) ? t284377 : Value(!truthy(get(get(c2_116566, NM(876), SITE(191604)), NM(882), SITE(191605)))); }))) {
return undefined;
}
double a2_116567 = (std::sin((num(get(c2_116566, NM(174), SITE(191606))) * 0.8)) * 0.012);
(void)({ const Value t284378[] = {get(c2_116566, NM(124), SITE(191607)), c2_116566, Value((num(element(get(get(c2_116566, NM(876), SITE(191608)), NM(1088), SITE(191609)), 0.0)) - 0.02)), Value(2.62), Value(a2_116567), get(c2_116566, NM(174), SITE(191610))}; call(G.block6_6099, undefined, t284378, uint32_t(6)); });
return undefined;
}
// answer 178337
Value w21277(const Call& c) { (void)c;     Value shop2_116630 = c[0]; Value id_116631 = c[1]; Value n3_116632 = c[2]; Value S44_116633 = c[3]; 
if ((equal(id_116631, TX(1366)) || equal(id_116631, TX(4259)))) {
{
(void)({ const Value t284490[] = {TX(11931)}; call(S44_116633, undefined, t284490, uint32_t(1)); });
if ((equal(n3_116632, Value(3.0)) && !truthy(get(shop2_116630, NM(2238), SITE(191716))))) {
(void)({ const Value t284491 = shop2_116630; ({ const Value t284492[] = {TX(3159), TX(16927), Value(0.6)}; invoke(t284491, NM(4373), SITE(191717), t284492, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_116631, TX(4252))) {
{
(void)({ const Value t284493[] = {TX(4713), Value((-6.0))}; call(S44_116633, undefined, t284493, uint32_t(2)); });
if ((!truthy(get(shop2_116630, NM(2238), SITE(191718))) && equal(n3_116632, Value(1.0)))) {
(void)({ const Value t284494 = shop2_116630; ({ const Value t284495[] = {TX(3159), TX(16928), Value(0.5)}; invoke(t284494, NM(4373), SITE(191719), t284495, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_116631, TX(4256))) {
{
(void)({ const Value t284496[] = {TX(4246), Value((-8.0))}; call(S44_116633, undefined, t284496, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_116631, TX(4257))) {
{
(void)({ const Value t284497[] = {TX(1585), Value((-6.0))}; call(S44_116633, undefined, t284497, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_116631, TX(4255)) || equal(id_116631, TX(4253)))) {
{
(void)({ const Value t284498[] = {TX(16929)}; call(S44_116633, undefined, t284498, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t284499 = id_116631; ({ const Value t284500[] = {TX(1781)}; invoke(t284499, NM(201), SITE(191720), t284500, uint32_t(1)); }); }))) {
{
(void)({ const Value t284501[] = {TX(742)}; call(S44_116633, undefined, t284501, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// function 179280
Value w21439(const Call& c) { Globals& G = *now_; (void)c;     Value p3_116910 = c[0]; 
return ({ const Value t285233[] = {p3_116910, Value(0.14), TX(4386)}; call(G.spanner_2439, undefined, t285233, uint32_t(3)); });
}
// key 180463
Value w21596(const Call& c) { (void)c;     Value s2_117300 = c[0]; 
return ({ const Value t286488 = listed({TX(4761), Value(Jround(num(get(s2_117300, NM(488), SITE(193103)))))}); invoke(t286488, NM(17), SITE(193104), nullptr, uint32_t(0)); });
}
// still 180576
Value w21618(const Call& c) { Globals& G = *now_; (void)c;     Value x_117364 = c[0]; Value V5_117365 = c[1]; Value P15_117366 = c[2]; Value s2_117367 = c[3]; 
const Value t286638 = V5_117365; needObject(t286638); Value k_117368 = get(t286638, NM(152), SITE(193218)); Value X_117369 = get(t286638, NM(477), SITE(193219)); Value g_117370 = get(t286638, NM(8), SITE(193220)); Value w_117371 = get(t286638, NM(4), SITE(193221)); Value h4_117372 = get(t286638, NM(140), SITE(193222)); Value B14_117373 = get(V5_117365, NM(481), SITE(193223)); Value R6_117374 = ({ const Value t286639[] = {Value(41.0)}; call(G.rng6_6197, undefined, t286639, uint32_t(1)); }); Value p_117375 = ({ const Value t286640[] = {x_117364, k_117368}; construct(G.Pen2_2405, t286640, uint32_t(2)); }); double L5_117376 = (num(w_117371) / num(k_117368));
Value G22_117377 = ({ const Value t286641 = x_117364; ({ const Value t286642[] = {Value(0.0), Value(0.0), Value(0.0), B14_117373}; invoke(t286641, NM(301), SITE(193224), t286642, uint32_t(4)); }); });
(void)({ const Value t286643 = G22_117377; ({ const Value t286644[] = {Value(0.0), TX(17181)}; invoke(t286643, NM(45), SITE(193225), t286644, uint32_t(2)); }); });
(void)({ const Value t286645 = G22_117377; ({ const Value t286646[] = {Value(1.0), TX(17182)}; invoke(t286645, NM(45), SITE(193226), t286646, uint32_t(2)); }); });
(void)({ const Value t286647 = G22_117377; set(x_117364, NM(27), t286647, SITE(193227)); t286647; });
(void)({ const Value t286648 = x_117364; ({ const Value t286649[] = {Value(0.0), Value(0.0), w_117371, B14_117373}; invoke(t286648, NM(46), SITE(193228), t286649, uint32_t(4)); }); });
{ double n3_117378 = 0.0;
for (; (n3_117378 < 60.0); (n3_117378 = (n3_117378 + 1.0))) {
{
(void)({ const Value t286651 = glue({TX(4083), Value((0.7 * num(call(R6_117374, undefined, nullptr, uint32_t(0))))), TX(22)}); set(x_117364, NM(27), t286651, SITE(193229)); t286651; });
(void)({ const Value t286652 = x_117364; ({ const Value t286653[] = {Value((num(call(R6_117374, undefined, nullptr, uint32_t(0))) * num(w_117371))), Value(((num(call(R6_117374, undefined, nullptr, uint32_t(0))) * num(B14_117373)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t286652, NM(46), SITE(193230), t286653, uint32_t(4)); }); });
}
} }
(void)({ const Value t286654 = p_117375; ({ const Value t286655[] = {({ const Value t286656[] = {add(get(P15_117366, NM(186), SITE(193231)), Value(2.6))}; call(X_117369, undefined, t286656, uint32_t(1)); }), Value(Jmax(26.0, (num(B14_117373) - (3.6 * num(k_117368))))), Value(function(w21619, "", 1, {}, 2))}; invoke(t286654, NM(81), SITE(193232), t286655, uint32_t(3)); }); });
(void)({ const Value t286657 = p_117375; ({ const Value t286658[] = {Value(0.0), B14_117373, Value(function(w21620, "", 1, {Value(L5_117376), R6_117374}, 2))}; invoke(t286657, NM(81), SITE(193233), t286658, uint32_t(3)); }); });
(void)(G22_117377 = ({ const Value t286659 = x_117364; ({ const Value t286660[] = {Value(0.0), B14_117373, Value(0.0), h4_117372}; invoke(t286659, NM(301), SITE(193234), t286660, uint32_t(4)); }); }));
(void)({ const Value t286661 = G22_117377; ({ const Value t286662[] = {Value(0.0), TX(17183)}; invoke(t286661, NM(45), SITE(193235), t286662, uint32_t(2)); }); });
(void)({ const Value t286663 = G22_117377; ({ const Value t286664[] = {Value(1.0), TX(4742)}; invoke(t286663, NM(45), SITE(193236), t286664, uint32_t(2)); }); });
(void)({ const Value t286665 = G22_117377; set(x_117364, NM(27), t286665, SITE(193237)); t286665; });
(void)({ const Value t286666 = x_117364; ({ const Value t286667[] = {Value(0.0), B14_117373, w_117371, Value((num(h4_117372) - num(B14_117373)))}; invoke(t286666, NM(46), SITE(193238), t286667, uint32_t(4)); }); });
{ double n3_117385 = 0.0;
for (; (n3_117385 < (L5_117376 * 30.0)); (n3_117385 = (n3_117385 + 1.0))) {
{
double a2_117386 = (num(call(R6_117374, undefined, nullptr, uint32_t(0))) * num(w_117371)); Value b_117387 = add(B14_117373, Value(({ Value t286669 = call(R6_117374, undefined, nullptr, uint32_t(0)); (num(t286669) * (num(h4_117372) - num(B14_117373))); })));
(void)({ const Value t286670 = (less(call(R6_117374, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4743) : TX(17184)); set(x_117364, NM(289), t286670, SITE(193239)); t286670; });
(void)({ const double t286671 = 1.2; set(x_117364, NM(290), Value(t286671), SITE(193240)); t286671; });
(void)({ const Value t286672 = x_117364; invoke(t286672, NM(119), SITE(193241), nullptr, uint32_t(0)); });
(void)({ const Value t286673 = x_117364; ({ const Value t286674[] = {Value(a2_117386), b_117387}; invoke(t286673, NM(326), SITE(193242), t286674, uint32_t(2)); }); });
(void)({ const Value t286675 = x_117364; ({ const Value t286676[] = {Value((a2_117386 + ((num(call(R6_117374, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_117387) - (0.12 * num(k_117368))))}; invoke(t286675, NM(276), SITE(193243), t286676, uint32_t(2)); }); });
(void)({ const Value t286677 = x_117364; invoke(t286677, NM(291), SITE(193244), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 180692
Value w21636(const Call& c) { (void)c;     Value q3_117447 = c[0]; 
return Value(less(element(q3_117447, 0.0), Value(0.3), 1));
}
// function 180897
Value w21679(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117529 = c[0]; 
(void)({ const Value t287017 = p3_117529; ({ const Value t287018[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4748), G.INK14_6194, Value(0.06)}; invoke(t287017, NM(61), SITE(193429), t287018, uint32_t(7)); }); });
(void)({ const Value t287019 = p3_117529; ({ const Value t287020[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1913)}; invoke(t287019, NM(61), SITE(193430), t287020, uint32_t(5)); }); });
(void)({ const Value t287021 = p3_117529; ({ const Value t287022[] = {TX(17218), Value(0.0), TX(1913), Value(0.022)}; invoke(t287021, NM(550), SITE(193431), t287022, uint32_t(4)); }); });
(void)({ const Value t287023 = p3_117529; ({ const Value t287024[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4700), G.INK14_6194, Value(0.004)}; invoke(t287023, NM(61), SITE(193432), t287024, uint32_t(7)); }); });
(void)({ const Value t287025 = p3_117529; ({ const Value t287026[] = {TX(17219), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1913)}; invoke(t287025, NM(174), SITE(193433), t287026, uint32_t(5)); }); });
return undefined;
}
// standBack 181867
Value w21711(const Call& c) { (void)c;     Value t_117646 = c[0]; Value c2_117647 = c[1]; Value far8_117648 = c[2]; Value d_117649 = c[3]; 
Value from4_117650 = add(far8_117648, Value((num(d_117649) * 0.55))); Value to2_117651 = add(far8_117648, Value((num(d_117649) * 1.35)));
return ({ Value t287189 = get(c2_117647, NM(425), SITE(193539)); Value t287190 = listed({listed({Value(8.7), from4_117650, TX(4391)}), listed({Value(9.0), from4_117650, TX(272), made(SHAPE(1026), {Value(1.0)})}), listed({Value(9.7), to2_117651, TX(272)}), listed({Value(10.7), to2_117651, TX(272)}), listed({Value(11.4), to2_117651, (equal(get(c2_117647, NM(425), SITE(193540)), TX(3158)) ? TX(1236) : TX(1396))})}); f6108(t_117646, t287189, t287190, made(SHAPE(272), {Value((-num(d_117649)))})); });
}
// on10 182189
Value w21733(const Call& c) { (void)c;     Value t_117685 = c[0]; Value a2_117686 = c[1]; Value b_117687 = c[2]; 
return Value((less(t_117685, a2_117686, 3) && less(t_117685, b_117687, 0)));
}
// function 182214
Value w21735(const Call& c) { (void)c;     Value q2_117689 = c[0]; 
return get(q2_117689, NM(174), SITE(193566));
}
// function 182338
Value w21777(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117796 = c[0]; 
const Value t287480 = c2_117796; needObject(t287480); Value P15_117797 = get(t287480, NM(876), SITE(193772)); Value G22_117798 = get(t287480, NM(703), SITE(193773)); double d_117799 = (truthy(get(G22_117798, NM(148), SITE(193774))) ? (-1.0) : 1.0); double x_117800 = (truthy(get(G22_117798, NM(148), SITE(193779))) ? ({ double t287481 = (num(get(G22_117798, NM(2134), SITE(193775))) - 0.55); Jmax(t287481, num(get(P15_117797, NM(715), SITE(193776)))); }) : ({ double t287482 = (num(get(G22_117798, NM(166), SITE(193777))) - 0.15); Jmin(t287482, num(add(get(G22_117798, NM(2134), SITE(193778)), Value(0.62)))); })); Value w_117801 = ({ const Value t287483[] = {TX(3158), get(P15_117797, NM(715), SITE(193780))}; construct(G.Way2_6036, t287483, uint32_t(2)); });
(void)({ const Value t287486 = ({ const Value t287484 = w_117801; ({ const Value t287485[] = {Value(x_117800)}; invoke(t287484, NM(1127), SITE(193781), t287485, uint32_t(1)); }); }); ({ const Value t287487[] = {Value((-d_117799))}; invoke(t287486, NM(169), SITE(193782), t287487, uint32_t(1)); }); });
Value t0_117802 = get(w_117801, NM(174), SITE(193783));
(void)({ const Value t287496 = ({ const Value t287494 = ({ const Value t287492 = ({ const Value t287490 = ({ const Value t287488 = w_117801; ({ const Value t287489[] = {TX(1563), Value(2.6), made(SHAPE(1039), {made(SHAPE(1135), {Value(0.62)})})}; invoke(t287488, NM(1131), SITE(193784), t287489, uint32_t(3)); }); }); ({ const Value t287491[] = {TX(1382), Value(1.8), made(SHAPE(1039), {made(SHAPE(1135), {Value(0.1)})})}; invoke(t287490, NM(1131), SITE(193785), t287491, uint32_t(3)); }); }); ({ const Value t287493[] = {TX(1442), Value(1.8)}; invoke(t287492, NM(1131), SITE(193786), t287493, uint32_t(2)); }); }); ({ const Value t287495[] = {get(P15_117797, NM(715), SITE(193787))}; invoke(t287494, NM(1127), SITE(193788), t287495, uint32_t(1)); }); }); invoke(t287496, NM(101), SITE(193789), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117801, NM(174), SITE(193790)), listed({listed({add(t0_117802, Value(2.9)), TX(3158), TX(17245)})}), listed({listed({add(t0_117802, Value(2.7)), TX(4246), Value(0.0), Value(0.6)})}), Value(function(w21778, "at", 1, {w_117801, t0_117802}, 2))});
}
// function 182445
Value w21810(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117894 = c[0]; 
const Value t287735 = c2_117894; needObject(t287735); Value P15_117895 = get(t287735, NM(876), SITE(193969)); Value k_117896 = ({ const Value t287736[] = {TX(1399), Value((num(get(P15_117895, NM(12), SITE(193970))) - 0.5))}; construct(G.Way2_6036, t287736, uint32_t(2)); }); Value h4_117897 = ({ const Value t287737[] = {TX(3160), get(P15_117895, NM(715), SITE(193971))}; construct(G.Way2_6036, t287737, uint32_t(2)); }); double a2_117898 = (num(get(P15_117895, NM(715), SITE(193972))) - 1.1);
(void)({ const Value t287740 = ({ const Value t287738 = k_117896; ({ const Value t287739[] = {Value(Jmin(a2_117898, num(get(P15_117895, NM(4390), SITE(193973))))), Value(1.25), made(SHAPE(2957), {TX(178), TX(17259), made(SHAPE(160), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t287738, NM(1127), SITE(193974), t287739, uint32_t(3)); }); }); ({ const Value t287741[] = {Value(1.0)}; invoke(t287740, NM(169), SITE(193975), t287741, uint32_t(1)); }); });
Value t0_117899 = get(k_117896, NM(174), SITE(193976));
(void)({ const Value t287746 = ({ const Value t287744 = ({ const Value t287742 = k_117896; ({ const Value t287743[] = {TX(1375), Value(5.0), made(SHAPE(184), {TX(178), TX(17259)})}; invoke(t287742, NM(1131), SITE(193977), t287743, uint32_t(3)); }); }); ({ const Value t287745[] = {Value((num(get(P15_117895, NM(12), SITE(193978))) - 0.5)), Value(1.3), made(SHAPE(2957), {TX(178), TX(17259), made(SHAPE(160), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t287744, NM(1127), SITE(193979), t287745, uint32_t(3)); }); }); ({ const Value t287747[] = {Value(1.0)}; invoke(t287746, NM(101), SITE(193980), t287747, uint32_t(1)); }); });
(void)({ const Value t287754 = ({ const Value t287752 = ({ const Value t287750 = ({ const Value t287748 = h4_117897; ({ const Value t287749[] = {Value((num(t0_117899) - 0.3))}; invoke(t287748, NM(1142), SITE(193981), t287749, uint32_t(1)); }); }); ({ const Value t287751[] = {Value((-1.0))}; invoke(t287750, NM(169), SITE(193982), t287751, uint32_t(1)); }); }); ({ const Value t287753[] = {TX(1396), Value(5.2)}; invoke(t287752, NM(1131), SITE(193983), t287753, uint32_t(2)); }); }); invoke(t287754, NM(101), SITE(193984), nullptr, uint32_t(0)); });
return made(SHAPE(2960), {get(k_117896, NM(174), SITE(193985)), listed({listed({add(t0_117899, Value(0.1)), TX(1399), TX(17260)}), listed({add(t0_117899, Value(3.0)), TX(3160), TX(17261)})}), Value(array()), TX(17262), Value(function(w21811, "at", 1, {h4_117897, k_117896}, 2))});
}
// ctx 183013
Value w21899(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_118109 = get(self, NM(268), SITE(194502));
return (truthy(({ Value t288351; t288351 = ({ const Value t288352 = s2_118109; if (t288352.none()) goto L288350; const Value t288353 = get(t288352, NM(1015), SITE(194505)); if (t288353.none()) goto L288350; call(t288353, t288352, nullptr, uint32_t(0)); }); L288350: t288351; })) ? get(get(s2_118109, NM(140), SITE(194503)), NM(2205), SITE(194504)) : null);
}
// sat 183665
Value w21999(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_118245 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_118382 = c[0]; 
if ((!truthy(get(get(self, NM(806), SITE(195650)), NM(2146), SITE(195651))) || !truthy(get(_Shop_118245->v, NM(2204), SITE(195652))))) {
return a2_118382;
}
Value q2_118383 = ({ const Value t289484 = _Shop_118245->v; ({ const Value t289485[] = {get(get(self, NM(806), SITE(195653)), NM(2146), SITE(195654)), get(self, NM(703), SITE(195655)), get(get(self, NM(806), SITE(195656)), NM(2360), SITE(195657))}; invoke(t289484, NM(2204), SITE(195658), t289485, uint32_t(3)); }); });
return ({ Obj* t289486 = object(3); copyInto(t289486, a2_118382); t289486->put(NM(433), ({ Arr* t289487 = array(2); spread(t289487, get(q2_118383, NM(433), SITE(195659))); spread(t289487, ({ const Value t289488 = get(a2_118382, NM(433), SITE(195660)); truthy(t289488) ? t289488 : Value(array()); })); Value{t289487}; })); t289486->put(NM(1137), ({ Obj* t289489 = object(2); copyInto(t289489, get(q2_118383, NM(1137), SITE(195661))); copyInto(t289489, get(a2_118382, NM(1137), SITE(195662))); Value{t289489}; })); Value{t289486}; });
}
// carton 184220
Value w22102(const Call& c) { (void)c;     Value p_118699 = c[0]; Value x_118700 = c[1]; Value y_118701 = c[2]; Value w_118702 = c[3]; Value h4_118703 = c[4]; Value s2_118704 = c[5]; 
return ({ const Value t290424 = p_118699; ({ const Value t290425[] = {x_118700, y_118701, Value(function(w22103, "", 1, {w_118702, h4_118703, s2_118704}, 2))}; invoke(t290424, NM(664), SITE(196562), t290425, uint32_t(3)); }); });
}
// function 184310
Value w22129(const Call& c) { (void)c;   const Value G22_118765 = c.fn->held_()[0]; const Value m3_118766 = c.fn->held_()[1]; const Value t_118767 = c.fn->held_()[2];  Value p_118770 = c[0]; 
return f6669(p_118770, G22_118765, m3_118766, t_118767);
}
// tick 184760
Value w22189(const Call& c) { (void)c;   const Value snd_118908 = c.fn->held_()[0];  Value l_118912 = c[0]; 
return ({ Value t290846; t290846 = ({ const Value t290847 = snd_118908; if (t290847.none()) goto L290845; ({ const Value t290848[] = {l_118912}; invoke(t290847, NM(1307), SITE(196887), t290848, uint32_t(1)); }); }); L290845: t290846; });
}
// bale 185144
Value f22243(double a2_119127, double y_119128, Value p_119105, Value R6_119107) { 
(void)({ const Value t291419 = p_119105; ({ const Value t291420[] = {Value(a2_119127), Value(y_119128), Value(0.92), Value(0.46), ({ const Value t291421 = p_119105; ({ const Value t291422[] = {Value(0.0), Value((y_119128 + 0.46)), Value(0.0), Value(y_119128), listed({Value(0.0), TX(17489)}), listed({Value(1.0), TX(17490)})}; invoke(t291421, NM(127), SITE(197198), t291422, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t291419, NM(61), SITE(197199), t291420, uint32_t(7)); }); });
{ double i_119129 = 0.0;
for (; (i_119129 < 26.0); (i_119129 = (i_119129 + 1.0))) {
{
double u_119130 = ((a2_119127 + 0.05) + (num(call(R6_119107, undefined, nullptr, uint32_t(0))) * 0.74)); double v_119131 = ((y_119128 + 0.05) + (num(call(R6_119107, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t291424 = p_119105; ({ const Value t291425[] = {listed({listed({Value(u_119130), Value(v_119131)}), listed({Value((u_119130 + 0.1)), Value((v_119131 + (0.03 * (num(call(R6_119107, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(17491), Value(0.008)}; invoke(t291424, NM(117), SITE(197200), t291425, uint32_t(3)); }); });
}
} }
for (Walk t291426(listed({Value(0.26), Value(0.66)})); t291426.next();) { Value q2_119132 = t291426.now();
(void)({ const Value t291427 = p_119105; ({ const Value t291428[] = {listed({listed({add(Value(a2_119127), q2_119132), Value(y_119128)}), listed({add(Value(a2_119127), q2_119132), Value((y_119128 + 0.46))})}), TX(4377), Value(0.012)}; invoke(t291427, NM(117), SITE(197201), t291428, uint32_t(3)); }); });
}
return undefined;
}
// truck2 185403
Value w22286(const Call& c) { Globals& G = *now_; (void)c;     Value p_119315 = c[0]; Value o_119316 = c[1]; 
const Value t291804 = o_119316; needObject(t291804); Value lift6_119317 = get(t291804, NM(882), SITE(197423)); Value roll5_119318 = get(t291804, NM(374), SITE(197424)); Value Y_119319 = TX(17530);
(void)({ const Value t291805 = p_119315; ({ const Value t291806[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t291805, NM(239), SITE(197425), t291806, uint32_t(4)); }); });
(void)({ const Value t291807 = p_119315; ({ const Value t291808[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(17531)}; invoke(t291807, NM(61), SITE(197426), t291808, uint32_t(5)); }); });
(void)({ const Value t291809 = p_119315; ({ const Value t291810[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_119317, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_6439, NM(270), SITE(197427)))) + 0.32)), Value((num(lift6_119317) - 0.02))})}), TX(1840), Value(0.1)}; invoke(t291809, NM(570), SITE(197428), t291810, uint32_t(3)); }); });
(void)({ const Value t291811 = p_119315; ({ const Value t291812[] = {Value(((-num(get(G.TRUCK2_6439, NM(270), SITE(197429)))) - 0.36)), Value((num(lift6_119317) - 0.07)), Value(0.7), Value(0.07), TX(17532)}; invoke(t291811, NM(61), SITE(197430), t291812, uint32_t(5)); }); });
(void)({ const Value t291813 = p_119315; ({ const Value t291814[] = {listed({listed({Value(((-num(get(G.TRUCK2_6439, NM(270), SITE(197431)))) + 0.28)), lift6_119317}), listed({Value(((-num(get(G.TRUCK2_6439, NM(270), SITE(197432)))) + 0.36)), add(lift6_119317, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_6439, NM(270), SITE(197433)))) + 0.42)), add(lift6_119317, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_6439, NM(270), SITE(197434)))) + 0.36)), Value((num(lift6_119317) - 0.05))})}), TX(17532)}; invoke(t291813, NM(124), SITE(197435), t291814, uint32_t(2)); }); });
(void)({ const Value t291815 = p_119315; ({ const Value t291816[] = {listed({listed({Value(((-num(get(G.TRUCK2_6439, NM(270), SITE(197436)))) - 0.28)), lift6_119317}), listed({Value(((-num(get(G.TRUCK2_6439, NM(270), SITE(197437)))) - 0.37)), add(lift6_119317, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_6439, NM(270), SITE(197438)))) - 0.42)), add(lift6_119317, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_6439, NM(270), SITE(197439)))) - 0.36)), Value((num(lift6_119317) - 0.05))})}), TX(17532)}; invoke(t291815, NM(124), SITE(197440), t291816, uint32_t(2)); }); });
(void)({ const Value t291817 = p_119315; ({ const Value t291818[] = {TX(17533), Y_119319}; invoke(t291817, NM(550), SITE(197441), t291818, uint32_t(2)); }); });
(void)({ const Value t291819 = p_119315; ({ const Value t291820[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(17534), Value(0.02)}; invoke(t291819, NM(117), SITE(197442), t291820, uint32_t(3)); }); });
for (Walk t291821(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t291821.next();) { const Value t291822 = listOf(t291821.now()); Value a2_119325 = element(t291822, 0.0); Value w_119326 = element(t291822, 1.0);
{
(void)({ const Value t291823 = p_119315; ({ const Value t291824[] = {a2_119325, Value(0.92), w_119326, Value(0.38), TX(17535), TX(17536), Value(0.02), Value(0.012)}; invoke(t291823, NM(61), SITE(197443), t291824, uint32_t(8)); }); });
(void)({ const Value t291825 = p_119315; ({ const Value t291826[] = {Value((num(add(a2_119325, Value((num(w_119326) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(17537), Value(0.0)}; invoke(t291825, NM(61), SITE(197444), t291826, uint32_t(6)); }); });
}
}
(void)({ const Value t291827 = p_119315; ({ const Value t291828[] = {TX(17538), TX(17539), Value(0.0)}; invoke(t291827, NM(550), SITE(197445), t291828, uint32_t(3)); }); });
(void)({ const Value t291829 = p_119315; ({ const Value t291830[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1840), Value(0.14)}; invoke(t291829, NM(570), SITE(197446), t291830, uint32_t(3)); }); });
(void)({ const Value t291831 = p_119315; ({ const Value t291832[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(6375), Value(0.17)}; invoke(t291831, NM(570), SITE(197447), t291832, uint32_t(3)); }); });
(void)({ const Value t291833 = p_119315; ({ const Value t291834[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5883), Value(0.09)}; invoke(t291833, NM(570), SITE(197448), t291834, uint32_t(3)); }); });
(void)({ const Value t291835 = p_119315; ({ const Value t291836[] = {Value(0.15), Value(2.42), Value(0.1), TX(1840)}; invoke(t291835, NM(171), SITE(197449), t291836, uint32_t(4)); }); });
(void)({ const Value t291837 = p_119315; ({ const Value t291838[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4645), Value(0.022)}; invoke(t291837, NM(117), SITE(197450), t291838, uint32_t(3)); }); });
(void)({ const Value t291839 = p_119315; ({ const Value t291840[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(6375), Value(0.035)}; invoke(t291839, NM(275), SITE(197451), t291840, uint32_t(7)); }); });
(void)({ const Value t291841 = p_119315; ({ const Value t291842[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5883), Value(1.0), Value(0.04)}; invoke(t291841, NM(61), SITE(197452), t291842, uint32_t(7)); }); });
(void)({ const Value t291843 = p_119315; ({ const Value t291844[] = {TX(17540), Y_119319}; invoke(t291843, NM(550), SITE(197453), t291844, uint32_t(2)); }); });
(void)({ const Value t291845 = p_119315; ({ const Value t291846[] = {TX(17541), TX(17542)}; invoke(t291845, NM(550), SITE(197454), t291846, uint32_t(2)); }); });
(void)({ const Value t291847 = p_119315; ({ const Value t291848[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(17543), Value(0.018)}; invoke(t291847, NM(117), SITE(197455), t291848, uint32_t(3)); }); });
(void)({ const Value t291849 = p_119315; ({ const Value t291850[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4616), Value(0.0)}; invoke(t291849, NM(61), SITE(197456), t291850, uint32_t(6)); }); });
(void)({ const Value t291851 = p_119315; ({ const Value t291852[] = {TX(17544), Value(4.4), Value(1.2), Value(0.19), TX(17545)}; invoke(t291851, NM(174), SITE(197457), t291852, uint32_t(5)); }); });
(void)({ const Value t291853 = p_119315; ({ const Value t291854[] = {TX(17546), Value(4.4), Value(1.03), Value(0.11), TX(17545), TX(11), Value(600.0)}; invoke(t291853, NM(174), SITE(197458), t291854, uint32_t(7)); }); });
(void)({ const Value t291855 = p_119315; ({ const Value t291856[] = {TX(17547), TX(17539), Value(0.0)}; invoke(t291855, NM(550), SITE(197459), t291856, uint32_t(3)); }); });
(void)({ const Value t291857 = p_119315; ({ const Value t291858[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(6375), Value(1.0), Value(0.03)}; invoke(t291857, NM(61), SITE(197460), t291858, uint32_t(7)); }); });
(void)({ const Value t291859 = p_119315; ({ const Value t291860[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_119316, NM(98), SITE(197461))) ? TX(17548) : TX(4782)), Value(1.0), Value(0.03)}; invoke(t291859, NM(61), SITE(197462), t291860, uint32_t(7)); }); });
(void)({ const Value t291861 = p_119315; ({ const Value t291862[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(17549), Value(0.0)}; invoke(t291861, NM(61), SITE(197463), t291862, uint32_t(6)); }); });
(void)({ const Value t291863 = p_119315; ({ const Value t291864[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5883)}; invoke(t291863, NM(61), SITE(197464), t291864, uint32_t(5)); }); });
(void)({ const Value t291865 = p_119315; ({ const Value t291866[] = {TX(17550), TX(17551)}; invoke(t291865, NM(550), SITE(197465), t291866, uint32_t(2)); }); });
(void)({ const Value t291867 = p_119315; ({ const Value t291868[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_119316, NM(98), SITE(197466))) ? TX(6089) : TX(4132)), Value(0.0)}; invoke(t291867, NM(61), SITE(197467), t291868, uint32_t(6)); }); });
(void)f22287(get(G.TRUCK2_6439, NM(148), SITE(197468)), Value(1.0), p_119315, roll5_119318);
(void)f22287(get(G.TRUCK2_6439, NM(149), SITE(197469)), undefined, p_119315, roll5_119318);
return undefined;
}
// things 186378
Value w22384(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t293280 = self; invoke(t293280, NM(221), SITE(198735), nullptr, uint32_t(0)); });
(void)({ const Value t293281 = self; invoke(t293281, NM(1883), SITE(198736), nullptr, uint32_t(0)); });
(void)({ const Value t293282 = self; invoke(t293282, NM(931), SITE(198737), nullptr, uint32_t(0)); });
return undefined;
}
// function 186448
Value w22401(const Call& c) { (void)c;   const double w_119841 = num(c.fn->held_()[0]); const double h4_119842 = num(c.fn->held_()[1]); const Value col_119866 = c.fn->held_()[2]; const Value line10_119867 = c.fn->held_()[3]; const double rot_119843 = num(c.fn->held_()[4]);  Value p_119868 = c[0]; 
return ({ const Value t293421 = p_119868; ({ const Value t293422[] = {Value(0.0), Value(0.0), Value(function(w22402, "", 1, {Value(w_119841), Value(h4_119842), col_119866, line10_119867}, 2)), Value(rot_119843)}; invoke(t293421, NM(664), SITE(198800), t293422, uint32_t(4)); }); });
}
// function 186498
Value w22418(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_119897 = c.fn->held_()[0];  Value p2_119936 = c[0]; 
(void)({ const Value t293518 = ({ const Value t293517[] = {p2_119936, G.NAME2_6466, u_119897, TX(17713), Value(0.0026)}; call(G.inked_6464, undefined, t293517, uint32_t(5)); }); set(self, NM(190), t293518, SITE(198848)); t293518; });
return undefined;
}
// live 188085
Value w22640(const Call& c) { Globals& G = *now_; (void)c;     Value p_120745 = c[0]; Value t_120746 = c[1]; 
(void)({ const Value t295534[] = {p_120745, Value(1.9), TX(1168), ({ Obj* t295535 = object(3); t295535->put(NM(174), t_120746); t295535->put(NM(370), Value(1.0)); copyInto(t295535, (less(t_120746, Value(1.8), 0) ? made(SHAPE(1039), {made(SHAPE(1697), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t295536[] = {Value((num(t_120746) * 11.0))}; call(G.sin10_6525, undefined, t295536, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_120746, Value(5.4), 0) ? made(SHAPE(635), {TX(1179)}) : made(SHAPE(1039), {made(SHAPE(1697), {listed({Value(0.34), Value((0.02 + ({ double t295538 = (0.05 * Jmax(0.0, num(({ const Value t295537[] = {Value(((num(t_120746) - 5.4) * 6.0))}; call(G.sin10_6525, undefined, t295537, uint32_t(1)); })))); (t295538 * (less(t_120746, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t295535}; })}; call(G.man2_6530, undefined, t295534, uint32_t(4)); });
(void)({ const Value t295539[] = {p_120745, Value(5.0), Value(0.6)}; call(G.bar3_6549, undefined, t295539, uint32_t(3)); });
(void)({ const Value t295540[] = {p_120745, Value(2.55)}; call(G.till_6550, undefined, t295540, uint32_t(2)); });
(void)({ const Value t295541 = p_120745; ({ const Value t295542[] = {Value(4.1), Value(0.99), Value(function(w22641, "", 1, {}, 2))}; invoke(t295541, NM(664), SITE(200032), t295542, uint32_t(3)); }); });
return undefined;
}
// function 188113
Value w22646(const Call& c) { (void)c;   const Value x_120757 = c.fn->held_()[0]; const double r4_120758 = num(c.fn->held_()[1]); const Value t_120756 = c.fn->held_()[2];  Value p2_120760 = c[0]; 
(void)({ const Value t295568 = p2_120760; ({ const Value t295569[] = {Value(0.0), Value(0.0), Value(function(w22647, "", 1, {}, 2)), Value(({ double t295570 = ((-num(x_120757)) / r4_120758); (t295570 * (less(t_120756, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t295568, NM(664), SITE(200040), t295569, uint32_t(4)); }); });
return undefined;
}
// live 188473
Value w22708(const Call& c) { Globals& G = *now_; (void)c;     Value p_120914 = c[0]; Value t_120915 = c[1]; 
for (Walk t296068(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t296068.next();) { const Value t296069 = listOf(t296068.now()); Value a2_120918 = element(t296069, 0.0); Value d_120919 = element(t296069, 1.0);
{
(void)({ const Value t296070 = p_120914; ({ const Value t296071[] = {Value(((num(a2_120918) - (num(d_120919) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(18025)}; invoke(t296070, NM(61), SITE(200205), t296071, uint32_t(5)); }); });
(void)({ const Value t296072 = p_120914; ({ const Value t296073[] = {Value(({ double t296074 = (num(a2_120918) - (num(d_120919) * 0.2)); Jmin(t296074, num(add(a2_120918, Value((num(d_120919) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(17859)}; invoke(t296072, NM(61), SITE(200206), t296073, uint32_t(5)); }); });
}
}
(void)({ const Value t296075[] = {p_120914, Value(1.2), TX(3154), made(SHAPE(3084), {t_120915, TX(1463), TX(1074), TX(1941)})}; call(G.man2_6530, undefined, t296075, uint32_t(4)); });
Value u_120916 = (less(t_120915, Value(4.4), 0) ? ({ const Value t296076[] = {t_120915, Value(2.2), Value(4.3)}; call(G.st5_6477, undefined, t296076, uint32_t(3)); }) : Value((1.0 - num(({ const Value t296077[] = {t_120915, Value(5.2), Value(6.7)}; call(G.st5_6477, undefined, t296077, uint32_t(3)); }))))); Value X_120917 = ({ const Value t296078[] = {Value(3.36), Value(2.35), u_120916}; call(G.mix37_6522, undefined, t296078, uint32_t(3)); });
(void)({ const Value t296079[] = {p_120914, Value(4.2), TX(3070), ({ Obj* t296080 = object(4); t296080->put(NM(174), t_120915); t296080->put(NM(370), Value((-1.0))); t296080->put(NM(361), TX(1464)); copyInto(t296080, ((less(t_120915, Value(1.8), 1) && less(t_120915, Value(7.0), 0)) ? made(SHAPE(1039), {made(SHAPE(1704), {Value(0.47), Value((0.12 + (0.3 * num(u_120916)))), listed({Value(({ double t296082 = ((4.2 - num(X_120917)) - 0.16); (t296082 - (0.52 * num(({ const Value t296081[] = {Value((0.12 + (0.3 * num(u_120916))))}; call(G.sin10_6525, undefined, t296081, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t296083[] = {Value((0.12 + (0.3 * num(u_120916))))}; call(G.cos9_6526, undefined, t296083, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_120915, Value(7.0), 3) ? made(SHAPE(1039), {made(SHAPE(1704), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t296080}; })}; call(G.man2_6530, undefined, t296079, uint32_t(4)); });
(void)({ const Value t296084 = p_120914; ({ const Value t296085[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4916), G.INK21_6520, Value(0.01)}; invoke(t296084, NM(61), SITE(200207), t296085, uint32_t(7)); }); });
for (Walk t296086(listed({Value(1.85), Value(3.6)})); t296086.next();) { Value a2_120920 = t296086.now();
(void)({ const Value t296087 = p_120914; ({ const Value t296088[] = {a2_120920, Value(0.3), Value(0.06), Value(0.4), TX(17859)}; invoke(t296087, NM(61), SITE(200208), t296088, uint32_t(5)); }); });
}
(void)({ const Value t296089 = p_120914; ({ const Value t296090[] = {Value(2.05), Value(0.75), Value(function(w22709, "", 1, {}, 2))}; invoke(t296089, NM(664), SITE(200209), t296090, uint32_t(3)); }); });
(void)({ const Value t296091 = p_120914; ({ const Value t296092[] = {Value(2.62), Value(0.75), Value(function(w22710, "", 1, {}, 2))}; invoke(t296091, NM(664), SITE(200210), t296092, uint32_t(3)); }); });
(void)({ const Value t296093 = p_120914; ({ const Value t296094[] = {Value(3.55), Value(0.75), Value(function(w22711, "", 1, {}, 2))}; invoke(t296093, NM(664), SITE(200211), t296094, uint32_t(3)); }); });
(void)({ const Value t296095 = p_120914; ({ const Value t296096[] = {X_120917, Value(0.75), Value(function(w22712, "", 1, {t_120915}, 2))}; invoke(t296095, NM(664), SITE(200212), t296096, uint32_t(3)); }); });
if (less(t_120915, Value(6.75), 1)) {
(void)({ const Value t296097 = p_120914; ({ const Value t296098[] = {Value(3.2), Value(0.75), Value(function(w22713, "", 1, {}, 2))}; invoke(t296097, NM(664), SITE(200213), t296098, uint32_t(3)); }); });
}
return undefined;
}
// function 188497
Value w22713(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120926 = c[0]; 
{ double i_120927 = 0.0;
for (; (i_120927 < 2.0); (i_120927 = (i_120927 + 1.0))) {
(void)({ const Value t296116 = p2_120926; ({ const Value t296117[] = {Value((-0.05)), Value((0.008 * i_120927)), Value(0.1), Value(0.01), TX(18027), G.INK21_6520, Value(0.0), Value(0.004)}; invoke(t296116, NM(61), SITE(200221), t296117, uint32_t(8)); }); });
} }
return undefined;
}
// live 189739
Value w22893(const Call& c) { (void)c;     Value p_121481 = c[0]; Value t_121482 = c[1]; Value q2_121483 = c[2]; 
(void)({ const Value t297542 = q2_121483; ({ const Value t297543[] = {p_121481, t_121482, TX(3051), Value(1.75), made(SHAPE(635), {TX(499)})}; invoke(t297542, NM(2190), SITE(200955), t297543, uint32_t(5)); }); });
(void)({ const Value t297544 = q2_121483; ({ const Value t297545[] = {p_121481, t_121482, TX(3160), Value(3.35), made(SHAPE(1579), {Value((-1.0)), TX(1396)})}; invoke(t297544, NM(2190), SITE(200956), t297545, uint32_t(5)); }); });
return undefined;
}
// back 190022
Value w22944(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121597 = c.fn->held_()[0];  Value p_121598 = c[0]; Value w_121599 = c[1]; Value h4_121600 = c[2]; 
(void)({ const Value t297923[] = {p_121598, w_121599, h4_121600, ({ Obj* t297924 = object(3); copyInto(t297924, G.NIGHTFIELD_6617); t297924->put(NM(2514), Value(0.9)); t297924->put(NM(2515), Value(0.26)); Value{t297924}; })}; call(G.strip3_6612, undefined, t297923, uint32_t(4)); });
(void)({ const Value t297925[] = {p_121598, Value((-0.1)), Value(2.4), Value(0.42), made(SHAPE(1193), {Value(!truthy(({ Value t297927; t297927 = ({ const Value t297929 = ({ const Value t297928 = get(q2_121597, NM(267), SITE(201106)); if (t297928.none()) goto L297926; get(t297928, NM(116), SITE(201107)); }); if (t297929.none()) goto L297926; get(t297929, NM(100), SITE(201108)); }); L297926: t297927; })))})}; call(G.rail2_6588, undefined, t297925, uint32_t(5)); });
(void)({ const Value t297930[] = {p_121598, Value(3.05), Value(0.02), Value(0.4)}; call(G.flagline_6590, undefined, t297930, uint32_t(4)); });
for (Walk t297931(listed({Value(3.0), Value(3.22)})); t297931.next();) { Value a2_121601 = t297931.now();
(void)({ const Value t297932[] = {p_121598, a2_121601, Value(0.0), Value(0.0)}; call(G.hole4_6598, undefined, t297932, uint32_t(4)); });
}
return undefined;
}
// dawn 190100
Value w22955(const Call& c) { (void)c;      
return f6791(0.0);
}
// function 190530
Value w23032(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121860 = c[0]; 
(void)({ const Value t298585 = p2_121860; ({ const Value t298586[] = {Value((-0.15)), Value((-0.125)), Value(0.3), Value(0.25), TX(18452), G.INK22_6575, Value(0.002), Value(0.0015)}; invoke(t298585, NM(61), SITE(201414), t298586, uint32_t(8)); }); });
(void)({ const Value t298587 = p2_121860; ({ const Value t298588[] = {TX(18453), Value(0.0), Value(0.092), Value(0.02), TX(4132)}; invoke(t298587, NM(174), SITE(201415), t298588, uint32_t(5)); }); });
(void)({ const Value t298589 = p2_121860; ({ const Value t298590[] = {TX(4461), Value(0.0), Value(0.068), Value(0.014), TX(17732)}; invoke(t298589, NM(174), SITE(201416), t298590, uint32_t(5)); }); });
(void)({ const Value t298591 = p2_121860; ({ const Value t298592[] = {TX(18258), Value(0.0), Value(0.015), Value(0.056), TX(5700)}; invoke(t298591, NM(174), SITE(201417), t298592, uint32_t(5)); }); });
(void)({ const Value t298593 = p2_121860; ({ const Value t298594[] = {listed({listed({Value((-0.125)), Value((-0.036))}), listed({Value((-0.015)), Value((-0.036))})}), TX(1840), Value(0.0012)}; invoke(t298593, NM(117), SITE(201418), t298594, uint32_t(3)); }); });
(void)({ const Value t298595 = p2_121860; ({ const Value t298596[] = {listed({listed({Value(0.015), Value((-0.036))}), listed({Value(0.125), Value((-0.036))})}), TX(1840), Value(0.0012)}; invoke(t298595, NM(117), SITE(201419), t298596, uint32_t(3)); }); });
(void)({ const Value t298597 = p2_121860; ({ const Value t298598[] = {TX(18454), Value((-0.07)), Value((-0.054)), Value(0.011), TX(1840), TX(11), Value(500.0)}; invoke(t298597, NM(174), SITE(201420), t298598, uint32_t(7)); }); });
(void)({ const Value t298599 = p2_121860; ({ const Value t298600[] = {TX(18454), Value(0.07), Value((-0.054)), Value(0.011), TX(1840), TX(11), Value(500.0)}; invoke(t298599, NM(174), SITE(201421), t298600, uint32_t(7)); }); });
(void)({ const Value t298601[] = {p2_121860, TX(18455), Value((-0.122)), Value((-0.03)), Value(0.022), TX(18194), Value(0.05)}; call(G.hand5_6619, undefined, t298601, uint32_t(7)); });
(void)({ const Value t298602[] = {p2_121860, TX(18213), Value((-0.13)), Value((-0.105)), Value(0.015), TX(17732)}; call(G.hand5_6619, undefined, t298602, uint32_t(6)); });
return undefined;
}
// nilsnear 190700
Value w23061(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121962 = c[0]; 
return ({ const Value t298905[] = {Value(1.7), Value(0.0), Value(function(w23062, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(104.0), Value(112.0), Value(142.0)}), listed({listed({Value(1.2), Value(0.9), Value(0.8), Value(0.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.7)})}), listed({listed({Value(0.0), TX(12054), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1965), Value((-16.0)), Value(0.8), Value(0.9)})}), Value(function(w23063, "live", 3, {}, 2)), Value(function(w23065, "over", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298905, uint32_t(4)); });
}
// function 190876
Value w23105(const Call& c) { Globals& G = *now_; (void)c;     Value p_122097 = c[0]; Value w_122098 = c[1]; Value h4_122099 = c[2]; 
(void)({ const Value t299182 = p_122097; ({ const Value t299183[] = {Value((-0.1)), Value((-0.1)), add(w_122098, Value(0.2)), add(h4_122099, Value(0.2)), TX(4922), Value(0.0)}; invoke(t299182, NM(61), SITE(201695), t299183, uint32_t(6)); }); });
{ double i_122100 = 0.0;
for (; (i_122100 < 7.0); (i_122100 = (i_122100 + 1.0))) {
(void)({ const Value t299185 = p_122097; ({ const Value t299186[] = {listed({listed({Value((0.12 * i_122100)), add(h4_122099, Value(0.1))}), listed({Value(({ double t299188 = ((0.12 * i_122100) - 0.1); (t299188 + (0.06 * num(({ const Value t299187[] = {Value(i_122100), Value(1.0)}; call(G.hash_268, undefined, t299187, uint32_t(2)); })))); })), Value((-0.1))})}), TX(18540), Value(0.006)}; invoke(t299185, NM(117), SITE(201696), t299186, uint32_t(3)); }); });
} }
return undefined;
}
// sweet 191050
Value w23138(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122204 = c[0]; 
return ({ const Value t299450[] = {Value(0.8), Value(0.0), Value(function(w23139, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(240.0), Value(230.0), Value(210.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4708), Value((-4.0)), Value(0.5)})}), Value(function(w23140, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299450, uint32_t(4)); });
}
// function 191332
Value w23193(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value E2_122362 = c.fn->held_()[0]; const Value W9_122365 = c.fn->held_()[1]; const double h4_122369 = num(c.fn->held_()[2]);  Value p2_122372 = c[0]; 
return ({ const Value t299871 = E2_122362; ({ const Value t299872[] = {p2_122372, W9_122365, Value(h4_122369), self}; invoke(t299871, NM(158), SITE(202110), t299872, uint32_t(4)); }); });
}
// hang 191461
Value w23207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_122416 = c[0]; 
Value d_122417 = ({ const Value t300031 = get(self, NM(605), SITE(202277)); ({ const Value t300032[] = {TX(18630)}; invoke(t300031, NM(2575), SITE(202278), t300032, uint32_t(1)); }); });
if (!truthy(d_122417)) {
return undefined;
}
(void)({ const Value t300033 = d_122417; ({ const Value t300034[] = {get(get(self, NM(4235), SITE(202279)), NM(476), SITE(202280))}; invoke(t300033, NM(2686), SITE(202281), t300034, uint32_t(1)); }); });
(void)({ Value t300036 = get(get(get(self, NM(4235), SITE(202283)), NM(476), SITE(202284)), NM(105), SITE(202285)); ({ const Value t300035 = get(t_122416, NM(80), SITE(202282)); set(t300036, NM(2343), t300035, SITE(202286)); t300035; }); });
(void)({ const double t300037 = (-1.0); set(get(get(self, NM(4235), SITE(202287)), NM(476), SITE(202288)), NM(4451), Value(t300037), SITE(202289)); t300037; });
(void)({ const Value t300038 = self; ({ const Value t300039[] = {get(self, NM(4235), SITE(202290)), ({ const Value t300040 = get(self, NM(3851), SITE(202291)); ({ const Value t300041[] = {get(t_122416, NM(80), SITE(202292))}; invoke(t300040, NM(2202), SITE(202293), t300041, uint32_t(1)); }); })}; invoke(t300038, NM(716), SITE(202294), t300039, uint32_t(2)); }); });
return undefined;
}
// constructor 191648
Value w23236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_122468 = c[0]; 
(void)({ const Value t300280 = view10_122468; set(self, NM(296), t300280, SITE(202547)); t300280; });
(void)({ const Value t300281 = construct(global(NM(679), SITE(202548)), nullptr, uint32_t(0)); set(self, NM(817), t300281, SITE(202549)); t300281; });
(void)({ const Value t300282 = get(view10_122468, NM(554), SITE(202550)); set(self, NM(140), t300282, SITE(202551)); t300282; });
return self;
}
// gantry 191999
Value w23306(const Call& c) { Globals& G = *now_; (void)c;     Value p_122758 = c[0]; Value a2_122759 = c[1]; Value b_122760 = c[2]; Value y_122761 = c[3]; Value text2_122762 = c[4]; 
for (Walk t300949(listed({a2_122759, b_122760})); t300949.next();) { Value x_122763 = t300949.now();
(void)({ const Value t300950 = p_122758; ({ const Value t300951[] = {Value((num(x_122763) - 0.05)), Value(G.FAR16_6664), Value(0.1), Value((num(y_122761) - G.FAR16_6664)), TX(4470), G.INK23_6658, Value(0.012)}; invoke(t300950, NM(61), SITE(203033), t300951, uint32_t(7)); }); });
}
(void)({ const Value t300952 = p_122758; ({ const Value t300953[] = {Value((num(a2_122759) - 0.1)), y_122761, Value(((num(b_122760) - num(a2_122759)) + 0.2)), Value(0.42), TX(18825), G.INK23_6658, Value(0.014)}; invoke(t300952, NM(61), SITE(203034), t300953, uint32_t(7)); }); });
{ double i_122764 = 0.0;
for (; (i_122764 < 2.0); (i_122764 = (i_122764 + 1.0))) {
{ double j_122765 = 0.0;
for (; ({ double t300956 = j_122765; (t300956 < std::ceil((((num(b_122760) - num(a2_122759)) + 0.2) / 0.14))); }); (j_122765 = (j_122765 + 1.0))) {
if (truthy(Jmod(({ double t300957 = i_122764; (t300957 + j_122765); }), 2.0))) {
(void)({ const Value t300958 = p_122758; ({ const Value t300959[] = {Value(({ double t300960 = (num(a2_122759) - 0.1); (t300960 + (j_122765 * 0.14)); })), ({ Value t300961 = add(y_122761, Value(0.28)); add(t300961, Value((i_122764 * 0.07))); }), Value(Jmin(0.14, ({ Value t300963 = add(b_122760, Value(0.1)); (num(t300963) - ({ double t300962 = (num(a2_122759) - 0.1); (t300962 + (j_122765 * 0.14)); })); }))), Value(0.07), TX(18821), Value(0.0)}; invoke(t300958, NM(61), SITE(203035), t300959, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t300964 = p_122758; ({ const Value t300965[] = {text2_122762, Value((num(add(a2_122759, b_122760)) / 2.0)), add(y_122761, Value(0.06)), Value(0.2), TX(18826)}; invoke(t300964, NM(174), SITE(203036), t300965, uint32_t(5)); }); });
return undefined;
}
// function 192072
Value w23327(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122821 = c.fn->held_()[0];  Value p2_122826 = c[0]; 
(void)({ const Value t301080[] = {p2_122826, Value(0.0), Value(1.25), Value(0.74)}; call(G.table10_6672, undefined, t301080, uint32_t(4)); });
{ double i_122827 = 0.0;
for (; (i_122827 < 4.0); (i_122827 = (i_122827 + 1.0))) {
(void)({ const Value t301082 = p2_122826; ({ const Value t301083[] = {Value((0.12 + (i_122827 * 0.012))), Value((0.74 + (i_122827 * 0.012))), Value(0.32), Value(0.012), TX(18118), G.INK23_6658, Value(0.004)}; invoke(t301082, NM(61), SITE(203083), t301083, uint32_t(7)); }); });
} }
(void)({ const Value t301084[] = {p2_122826, get(q2_122821, NM(104), SITE(203084)), Value(0.88), Value(0.74), Value(0.82)}; call(G.shownCup_6698, undefined, t301084, uint32_t(5)); });
return undefined;
}
// function 192346
Value w23375(const Call& c) { Globals& G = *now_; (void)c;   const double g_122959 = num(c.fn->held_()[0]); const Value W9_122953 = c.fn->held_()[1]; const Value p_122957 = c.fn->held_()[2];  const Value t301380 = listOf(c[0]); Value i_122960 = element(t301380, 0.0); Value d_122961 = element(t301380, 1.0); Value coat3_122962 = element(t301380, 2.0); 
double a2_122963 = ((-2.6) + (3.4 * Jpow(Jmax(0.0, (g_122959 - num(d_122961))), 2.0)));
if (less(Value(a2_122963), add(W9_122953, Value(3.0)), 0)) {
(void)({ const Value t301381 = p_122957; ({ const Value t301382[] = {Value((-0.1)), Value((G.FAR16_6664 + 0.3)), add(W9_122953, Value(0.2)), Value(3.0), Value(function(w23376, "", 1, {Value(a2_122963), i_122960, coat3_122962}, 2))}; invoke(t301381, NM(121), SITE(203209), t301382, uint32_t(5)); }); });
}
return undefined;
}
// function 192715
Value w23445(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t301982; t301982 = ({ const Value t301983 = get(G.Runs_5988, NM(219), SITE(203787)); if (t301983.none()) goto L301981; ({ const Value t301984[] = {Value(0.0)}; invoke(t301983, NM(2943), SITE(203788), t301984, uint32_t(1)); }); }); L301981: t301982; });
}
// function 192742
Value w23448(const Call& c) { (void)c;   const Value f3_123084 = c.fn->held_()[0];  Value k_123087 = c[0]; 
return Value((equal(element(get(get(f3_123084, NM(550), SITE(203793)), NM(302), SITE(203794)), k_123087), Value(true)) || less(element(get(get(f3_123084, NM(550), SITE(203795)), NM(302), SITE(203796)), k_123087), Value(0.08), 1)));
}
// way_ 193052
Value w23528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123261 = c[0]; 
return ({ const Value t302630 = get(self, NM(695), SITE(204517)); const Value t302631 = element(t302630, ({ Value t302632 = made(SHAPE(3261), {TX(3297), TX(2396), TX(2895)}); element(t302632, get(v_123261, NM(2170), SITE(204518))); })); ({ const Value t302633[] = {v_123261}; call(t302631, t302630, t302633, uint32_t(1)); }); });
}
// function 194374
Value w23725(const Call& c) { Globals& G = *now_; (void)c;     Value e_123632 = c[0]; 
if (truthy(({ const Value t304096 = G.owed_6840; !truthy(t304096) ? t304096 : ({ const Value t304094 = G.owed_6840; ({ const Value t304095[] = {get(e_123632, NM(3870), SITE(205933))}; invoke(t304094, NM(2082), SITE(205934), t304095, uint32_t(1)); }); }); }))) {
(void)(G.owed_6840 = null);
} else {
if (truthy(({ const Value t304102 = ({ const Value t304099 = G.given2_6841; !truthy(t304099) ? t304099 : ({ const Value t304097 = G.given2_6841; ({ const Value t304098[] = {get(e_123632, NM(3870), SITE(205935))}; invoke(t304097, NM(2082), SITE(205936), t304098, uint32_t(1)); }); }); }); !truthy(t304102) ? t304102 : Value((({ Value t304101 = ({ const Value t304100 = global(NM(218), SITE(205937)); invoke(t304100, NM(219), SITE(205938), nullptr, uint32_t(0)); }); (num(t304101) - num(G.givenAt_6842)); }) < 500.0)); }))) {
{
(void)(G.given2_6841 = null);
(void)({ const Value t304103 = e_123632; invoke(t304103, NM(2563), SITE(205939), nullptr, uint32_t(0)); });
(void)({ const Value t304104 = e_123632; invoke(t304104, NM(3892), SITE(205940), nullptr, uint32_t(0)); });
return undefined;
}
}
}
if (truthy(({ const Value t304113 = ({ const Value t304107 = get(G.eaten_6837, NM(111), SITE(205941)); !truthy(t304107) ? t304107 : ({ const Value t304105 = get(e_123632, NM(3870), SITE(205942)); ({ const Value t304106[] = {TX(19233)}; invoke(t304105, NM(2603), SITE(205943), t304106, uint32_t(1)); }); }); }); !truthy(t304113) ? t304113 : (({ Value t304112 = get(e_123632, NM(2564), SITE(205948)); equal(t304112, ({ 0.0; undefined; })); }) ? Value((({ Value t304109 = ({ const Value t304108 = global(NM(218), SITE(205944)); invoke(t304108, NM(219), SITE(205945), nullptr, uint32_t(0)); }); (num(t304109) - num(G.upAt_6843)); }) < 400.0)) : ({ const Value t304110 = G.eaten_6837; ({ const Value t304111[] = {get(e_123632, NM(2564), SITE(205946))}; invoke(t304110, NM(84), SITE(205947), t304111, uint32_t(1)); }); })); }))) {
{
(void)({ const Value t304114 = G.eaten_6837; invoke(t304114, NM(530), SITE(205949), nullptr, uint32_t(0)); });
(void)({ const Value t304115 = e_123632; invoke(t304115, NM(2563), SITE(205950), nullptr, uint32_t(0)); });
(void)({ const Value t304116 = e_123632; invoke(t304116, NM(3892), SITE(205951), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// nudge 194595
Value w23760(const Call& c) { Globals& G = *now_; (void)c;     Value k_123663 = c[0]; Value s2_123664 = c[1]; Value a2_123665 = c[2]; 
if (truthy(({ const Value t304267 = ({ const Value t304265 = ({ const Value t304264 = ({ const Value t304263 = element(G.nudged_6895, k_123663); truthy(t304263) ? t304263 : Value(!truthy(get(G.S43_6763, NM(2547), SITE(206097)))); }); truthy(t304264) ? t304264 : call(G.away2_7078, undefined, nullptr, uint32_t(0)); }); truthy(t304265) ? t304265 : G.sheet9_6987; }); truthy(t304267) ? t304267 : Value(less(({ const Value t304266 = get(get(G.host4_6744, NM(219), SITE(206098)), NM(1912), SITE(206099)); truthy(t304266) ? t304266 : Value(0.0); }), Value(0.0), 1)); }))) {
return undefined;
}
(void)({ const double t304268 = 1.0; put(G.nudged_6895, k_123663, Value(t304268)); t304268; });
Value c2_123666 = element(({ const Value t304269[] = {element(get(G.pad2_7152, NM(16), SITE(206100)), a2_123665)}; call(G.codes_5586, undefined, t304269, uint32_t(1)); }), 0.0); Value n3_123667 = (truthy(get(G.pad2_7152, NM(220), SITE(206103))) ? ({ Value t304274 = (truthy(({ const Value t304270 = regex(TX(19246), ""); ({ const Value t304271[] = {c2_123666}; invoke(t304270, NM(72), SITE(206101), t304271, uint32_t(1)); }); })) ? TX(19245) : TX(2)); add(t304274, ({ const Value t304272 = G.pad2_7152; ({ const Value t304273[] = {c2_123666}; invoke(t304272, NM(91), SITE(206102), t304273, uint32_t(1)); }); })); }) : TX(2));
(void)({ const Value t304275[] = {(truthy(n3_123667) ? (equal(a2_123665, TX(5255)) ? glue({n3_123667, TX(2953), s2_123664}) : glue({s2_123664, TX(2953), n3_123667})) : s2_123664), TX(2), Value(4200.0)}; call(G.say4_8459, undefined, t304275, uint32_t(3)); });
return undefined;
}
// togTc 195099
Value w23839(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304700[] = {TX(5168)}; call(G.flip3_6967, undefined, t304700, uint32_t(1)); });
}
// function 195429
Value w23956(const Call& c) { (void)c;     Value q2_123915 = c[0]; 
return Value(equal(element(q2_123915, 0.0), TX(5130)));
}
// footer 195566
Value w24009(const Call& c) { Globals& G = *now_; (void)c;     Value k_123974 = c[0]; 
return (truthy(({ const bool t305592 = (equal(k_123974, TX(4719)) || equal(k_123974, TX(5092))); t305592 ? Value(t305592) : ({ const Value t305591 = get(G.S43_6763, NM(680), SITE(207274)); !truthy(t305591) ? t305591 : element(G.INRACE_7000, k_123974); }); })) ? TX(2) : glue({TX(19698), k_123974, TX(14229), (truthy(({ const Value t305588 = G.isStd_7062; const Value t305589 = element(t305588, k_123974); call(t305589, t305588, nullptr, uint32_t(0)); })) ? TX(2957) : TX(2)), TX(5143), (equal(k_123974, TX(5128)) ? add(TX(19699), get(({ Value t305590 = G.LEVELS3_4795; element(t305590, get(G.S43_6763, NM(702), SITE(207272))); }), NM(91), SITE(207273))) : TX(19700)), TX(5146)}));
}
// function 195595
Value w24015(const Call& c) { Globals& G = *now_; (void)c;   const Value second4_123978 = c.fn->held_()[0];  Value e_123980 = c[0]; 
Value q2_123981 = ({ const Value t305639 = second4_123978; ({ const Value t305640[] = {get(e_123980, NM(2564), SITE(207309))}; invoke(t305639, NM(75), SITE(207310), t305640, uint32_t(1)); }); });
(void)({ const Value t305641 = second4_123978; ({ const Value t305642[] = {get(e_123980, NM(2564), SITE(207311))}; invoke(t305641, NM(115), SITE(207312), t305642, uint32_t(1)); }); });
if ((!truthy(({ Value t305644; t305644 = ({ const Value t305645 = q2_123981; if (t305645.none()) goto L305643; element(t305645, 0.0); }); L305643: t305644; })) || (({ double t305648 = ({ Value t305646 = get(e_123980, NM(2559), SITE(207313)); (num(t305646) - num(element(q2_123981, 1.0))); }); Jhypot(t305648, ({ Value t305647 = get(e_123980, NM(2560), SITE(207314)); (num(t305647) - num(element(q2_123981, 2.0))); })); }) > 12.0))) {
return undefined;
}
(void)(G.clicked_7071 = false);
(void)({ const Value t305649[] = {Value(function(w24016, "", 0, {q2_123981}, 2)), Value(30.0)}; call(global(NM(223), SITE(207315)), undefined, t305649, uint32_t(2)); });
return undefined;
}
// controls 196193
Value w24080(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3290), {get(get(G.S43_6763, NM(2566), SITE(207644)), NM(12), SITE(207645)), get(get(G.S43_6763, NM(2566), SITE(207646)), NM(450), SITE(207647)), ({ const Value t306047 = get(G.S43_6763, NM(2572), SITE(207648)); truthy(t306047) ? t306047 : Value(Jmax(1.0, num(get(get(G.S43_6763, NM(2537), SITE(207649)), NM(476), SITE(207650))))); }), get(G.S43_6763, NM(2572), SITE(207651)), get(get(G.S43_6763, NM(2537), SITE(207652)), NM(49), SITE(207653)), get(get(G.S43_6763, NM(2537), SITE(207654)), NM(1574), SITE(207655)), (truthy(get(G.pad2_7152, NM(220), SITE(207670))) ? made(SHAPE(3291), {({ const Value t306048 = G.pad2_7152; ({ const Value t306049[] = {get(get(G.pad2_7152, NM(16), SITE(207656)), NM(2054), SITE(207657))}; invoke(t306048, NM(91), SITE(207658), t306049, uint32_t(1)); }); }), ({ const Value t306050 = G.pad2_7152; ({ const Value t306051[] = {get(get(G.pad2_7152, NM(16), SITE(207659)), NM(392), SITE(207660))}; invoke(t306050, NM(91), SITE(207661), t306051, uint32_t(1)); }); }), ({ const Value t306052 = G.pad2_7152; ({ const Value t306053[] = {get(get(G.pad2_7152, NM(16), SITE(207662)), NM(2026), SITE(207663))}; invoke(t306052, NM(91), SITE(207664), t306053, uint32_t(1)); }); }), ({ const Value t306054 = G.pad2_7152; ({ const Value t306055[] = {get(get(G.pad2_7152, NM(16), SITE(207665)), NM(145), SITE(207666))}; invoke(t306054, NM(91), SITE(207667), t306055, uint32_t(1)); }); })}) : (truthy(get(({ const Value t306056[] = {TX(19689)}; call(global(NM(4498), SITE(207668)), undefined, t306056, uint32_t(1)); }), NM(2568), SITE(207669))) ? made(SHAPE(3291), {TX(19673), TX(12981), TX(1845), TX(11911)}) : null))});
}
// still12 196661
Value w24169(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host4_6744, NM(219), SITE(208036)), NM(1991), SITE(208037)), Value(3.0), 0) && !((equal(get(G.S43_6763, NM(1221), SITE(208038)), TX(52)) && less(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// function 197497
Value w24244(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_4785, undefined, nullptr, uint32_t(0));
for (Walk t306884(listed({get(G.tour_7081, NM(500), SITE(208336)), get(G.tour_7081, NM(481), SITE(208337))})); t306884.next();) { Value w_124238 = t306884.now();
if (truthy(w_124238)) {
(void)({ Value t306886; t306886 = ({ const Value t306888 = get(({ const Value t306887[] = {w_124238}; call(G.liveOf_2669, undefined, t306887, uint32_t(1)); }), NM(1463), SITE(208338)); if (t306888.none()) goto L306885; invoke(t306888, NM(530), SITE(208339), nullptr, uint32_t(0)); }); L306885: t306886; });
}
}
return undefined;
}
// function 197760
Value w24253(const Call& c) { (void)c;     Value b_124254 = c[0]; 
(void)({ const bool t306949 = false; set(b_124254, NM(2601), Value(t306949), SITE(208427)); t306949; });
return undefined;
}
// hello 197876
Value w24279(const Call& c) { Globals& G = *now_; (void)c;      
return G.hello_6984;
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)f4, "draw.js:79 num"},
{(const void*)f161, "carforms.js:383 patch"},
{(const void*)w163, "carforms.js:384 function"},
{(const void*)w286, "carart.js:1458 function"},
{(const void*)w337, "carart.js:1588 function"},
{(const void*)f417, "flow.js:8 stream"},
{(const void*)f434, "shadows.js:24 lie"},
{(const void*)w490, "germanykit.js:17 dim"},
{(const void*)f596, "alpsview.js:115 crest3"},
{(const void*)f768, "road.js:48 code"},
{(const void*)w1006, "figure.js:211 sticks"},
{(const void*)w1021, "figure.js:212 grinder"},
{(const void*)w1086, "fauna.js:195 function"},
{(const void*)w1235, "roadstop.js:34 function"},
{(const void*)w1401, "stationlocal.js:95 function"},
{(const void*)w1435, "stationlocal.js:123 function"},
{(const void*)w1441, "stationlocal.js:124 function"},
{(const void*)w1484, "stationlocal.js:148 n"},
{(const void*)g1553, "stationwild.js:24 function"}, {(const void*)w1553, "stationwild.js:24 function"},
{(const void*)g1559, "stationwild.js:27 function"}, {(const void*)w1559, "stationwild.js:27 function"},
{(const void*)w1648, "stationwild.js:61 function"},
{(const void*)g1693, "stationrest.js:54 function"}, {(const void*)w1693, "stationrest.js:54 function"},
{(const void*)g1780, "stationmoonrest.js:37 function"}, {(const void*)w1780, "stationmoonrest.js:37 function"},
{(const void*)w1782, "stationmoonrest.js:38 function"},
{(const void*)w1965, "cloudpaint.js:119 function"},
{(const void*)f1973, "skylight.js:9 above"},
{(const void*)f1978, "clouds.js:54 is"},
{(const void*)f1980, "clouds.js:105 h4"},
{(const void*)w2033, "weatherview.js:22 function"},
{(const void*)w2146, "roadpaint.js:50 function"},
{(const void*)w2236, "light.js:127 function"},
{(const void*)f2318, "roadview.js:417 tarOf"},
{(const void*)f2331, "roadview.js:452 bushes"},
{(const void*)f2359, "roadview.js:493 homes"},
{(const void*)w2428, "roadview.js:611 function"},
{(const void*)w2493, "roadview.js:750 function"},
{(const void*)f2507, "roadview.js:777 posts3"}, {(const void*)w2507, "roadview.js:777 posts3"},
{(const void*)w2522, "roadview.js:808 function"},
{(const void*)w2539, "roadview.js:830 function"},
{(const void*)f2586, "roadview.js:206 isSea"},
{(const void*)w2601, "roadview.js:218 function"},
{(const void*)w2644, "roadview.js:329 little"},
{(const void*)w2696, "roadview.js:922 function"},
{(const void*)w2718, "roadview.js:955 function"},
{(const void*)f2763, "nevadaview.js:81 haze2"},
{(const void*)w2867, "nevadaland.js:125 r"},
{(const void*)w2912, "nevadacanyon.js:39 function"},
{(const void*)w3040, "stalls.js:30 function"},
{(const void*)f3167, "asiaplaces.js:56 kind3"},
{(const void*)w3202, "asiaplaces.js:133 function"},
{(const void*)w3205, "asiaplaces.js:137 function"},
{(const void*)f3264, "floridaview.js:71 done2"},
{(const void*)w3308, "floridaview.js:331 function"},
{(const void*)f3336, "floridaplaces.js:83 either3"},
{(const void*)w3340, "floridaplaces.js:96 function"},
{(const void*)f3353, "floridaplaces.js:126 at19"},
{(const void*)f3447, "mooncity.js:68 pussy"},
{(const void*)w3491, "mooncity.js:115 function"},
{(const void*)w3546, "mooncity.js:180 function"},
{(const void*)f3617, "moonsky.js:26 cometAt"},
{(const void*)w3677, "moonlockview.js:127 function"},
{(const void*)f3706, "dreamview.js:43 el2"},
{(const void*)f3723, "dreamview.js:97 at19"},
{(const void*)w3786, "japankit.js:184 function"},
{(const void*)w3846, "japantokyo.js:139 function"},
{(const void*)w3918, "japantowns.js:17 function"},
{(const void*)f3926, "japantowns.js:28 machiya"},
{(const void*)f3953, "japansights.js:46 stationfront"}, {(const void*)w3953, "japansights.js:46 stationfront"},
{(const void*)f4133, "earth.js:73 own9"},
{(const void*)w4164, "earth.js:86 function"},
{(const void*)w4171, "earth.js:90 function"},
{(const void*)w4200, "gorge.js:13 function"},
{(const void*)f4204, "gorge.js:14 tone3"},
{(const void*)w4213, "gorge.js:47 function"},
{(const void*)w4284, "sown.js:48 function"},
{(const void*)w4360, "gallery.js:17 function"},
{(const void*)f4476, "sites.js:335 ww"},
{(const void*)w4532, "canyon.js:42 function"},
{(const void*)f4550, "stop.js:35 dim15"},
{(const void*)w4570, "form3.js:21 function"},
{(const void*)w4571, "form3.js:21 function"},
{(const void*)w4580, "form3.js:39 function"},
{(const void*)f4752, "houses.js:41 col"},
{(const void*)f4865, "meet.js:91 wall4"}, {(const void*)w4865, "meet.js:91 wall4"},
{(const void*)f5026, "skin.js:22 smooth3"},
{(const void*)w5033, "skin.js:26 function"},
{(const void*)w5101, "solid.js:49 function"},
{(const void*)w5151, "solid.js:80 f3"},
{(const void*)f5193, "solid.js:98 N8"},
{(const void*)f5336, "rear.js:71 X"}, {(const void*)w5336, "rear.js:71 X"},
{(const void*)w5464, "radio.js:25 function"},
{(const void*)w5503, "board.js:84 function"},
{(const void*)w5537, "heat.js:28 function"},
{(const void*)w5580, "builder.js:117 function"},
{(const void*)f5585, "builder.js:122 under13"},
{(const void*)f5612, "builder.js:20 bodily"}, {(const void*)w5612, "builder.js:20 bodily"},
{(const void*)w5626, "builder.js:45 function"},
{(const void*)w5680, "story.js:573 function"},
{(const void*)w5748, "careerroad.js:66 function"},
{(const void*)f5790, "career.js:351 roadJob"},
{(const void*)w5887, "career.js:723 function"},
{(const void*)f5922, "career.js:830 close"},
{(const void*)w6163, "shopollie.js:65 function"},
{(const void*)w6242, "shopdrive.js:38 function"},
{(const void*)w6246, "shopdrive.js:40 function"},
{(const void*)w6271, "shophome.js:48 function"},
{(const void*)w6283, "shophome.js:54 function"},
{(const void*)w6343, "shopshed.js:17 function"},
{(const void*)w6405, "shopshed.js:191 view"},
{(const void*)f6433, "shopshed.js:222 smells"}, {(const void*)w6433, "shopshed.js:222 smells"},
{(const void*)f6522, "shoppaint.js:10 passes"},
{(const void*)w6628, "shopacts.js:141 function"},
{(const void*)w6661, "shopvoice.js:30 function"},
{(const void*)w6737, "shopbig.js:41 view"},
{(const void*)w6751, "shopbig.js:54 function"},
{(const void*)f6818, "main.js:71 loadCar"},
{(const void*)w6880, "main.js:568 function"},
{(const void*)w6882, "main.js:570 function"},
{(const void*)w6933, "shim.js:2 getItem"},
{(const void*)w6937, "clocks.js:1 PANELS"},
{(const void*)w7204, "dials2.js:127 back"},
{(const void*)w7336, "dials2.js:453 max"},
{(const void*)w7423, "dials.js:140 ring"},
{(const void*)w7478, "dials.js:256 back"},
{(const void*)w7522, "dials.js:360 live"},
{(const void*)w7699, "clocks.js:94 on"},
{(const void*)w7719, "clocks.js:210 function"},
{(const void*)w7732, "clocks.js:215 function"},
{(const void*)w7873, "noise.js:9 function"},
{(const void*)w7912, "motion.js:46 hit"},
{(const void*)w7936, "shelter.js:8 warm"},
{(const void*)w7962, "paint.js:82 function"},
{(const void*)w8161, "traffic.js:210 vents"},
{(const void*)w8208, "traffic.js:284 back"},
{(const void*)w8220, "traffic.js:294 back"},
{(const void*)w8397, "traffic.js:625 moonface"},
{(const void*)w8428, "traffic.js:660 function"},
{(const void*)w8441, "traffic.js:670 back"},
{(const void*)w8584, "dusk.js:16 closed"},
{(const void*)w8895, "street.js:416 function"},
{(const void*)w9128, "hoods.js:7 dim2"},
{(const void*)w9172, "hoods.js:74 draw"},
{(const void*)f9186, "hoods.js:87 q2"},
{(const void*)w9328, "cars3.js:20 door"},
{(const void*)w9344, "cars2.js:57 door"},
{(const void*)w9353, "blades.js:31 edge7"},
{(const void*)w9354, "blades.js:31 function"},
{(const void*)w9388, "peoples.js:44 pickOf"},
{(const void*)f9500, "townside.js:87 pt"},
{(const void*)w9578, "waterface.js:5 winter"},
{(const void*)w9667, "germanydom.js:6 matAt"},
{(const void*)f9668, "germanydom.js:6 mat5"}, {(const void*)w9668, "germanydom.js:6 mat5"},
{(const void*)f9684, "germanydom.js:40 h4"},
{(const void*)w9767, "pumproofs.js:40 function"},
{(const void*)w9846, "alpsview.js:37 function"},
{(const void*)w10005, "germanysights.js:106 paddle"},
{(const void*)w10008, "germanysights.js:112 boathouses"},
{(const void*)w10052, "germanyland.js:20 lignite"},
{(const void*)w10103, "germanyland.js:135 function"},
{(const void*)w10165, "germanylittles.js:24 coaltub"},
{(const void*)w10193, "germanylittles.js:78 adcolumn"},
{(const void*)w10194, "germanylittles.js:80 pinkpipes"},
{(const void*)w10202, "germanylittles.js:94 lookout"},
{(const void*)w10308, "roadfine.js:74 posed"},
{(const void*)w10557, "roadhand.js:52 rail"},
{(const void*)w10597, "roadhand.js:185 meets"},
{(const void*)w10626, "roadpast.js:60 lets"},
{(const void*)w10696, "traffic.js:128 aims"},
{(const void*)w10701, "traffic.js:138 asks"},
{(const void*)f10803, "roadage.js:101 shore6"},
{(const void*)w10961, "figure.js:109 jack"},
{(const void*)w11043, "roadbeasts.js:31 function"},
{(const void*)w11053, "nature.js:6 knee"},
{(const void*)w11076, "roadside.js:55 on"},
{(const void*)w11220, "stationkinds.js:151 palm"},
{(const void*)w11313, "stationlocal.js:16 roofBird"},
{(const void*)w11347, "stationrest.js:29 function"},
{(const void*)g11409, "stationplays.js:103 function"}, {(const void*)w11409, "stationplays.js:103 function"},
{(const void*)g11458, "stationplays.js:130 function"}, {(const void*)w11458, "stationplays.js:130 function"},
{(const void*)w11543, "stationlife.js:125 function"},
{(const void*)w11685, "stationlife.js:263 flowers"},
{(const void*)w11702, "stationlife.js:267 mower"},
{(const void*)w11706, "stationlife.js:267 flag"},
{(const void*)w11829, "shopthings.js:1 silencer"},
{(const void*)w11901, "cloudpaint.js:199 rad"},
{(const void*)w11905, "leaf.js:5 now2"},
{(const void*)w11924, "clouds.js:125 function"},
{(const void*)w11945, "clouds.js:178 work"},
{(const void*)w12034, "wild.js:65 paper"},
{(const void*)w12152, "weatherview.js:159 drops"},
{(const void*)w12202, "shopthings.js:86 turbo"},
{(const void*)w12263, "shopwrecks.js:4 rng"},
{(const void*)w12464, "roadview.js:83 function"},
{(const void*)w12606, "alpsvillage.js:16 has"},
{(const void*)w12617, "alpsvillage.js:30 runOf"},
{(const void*)w12773, "alpslittles.js:77 eisstock"},
{(const void*)w12951, "nevadaview.js:288 shield"},
{(const void*)w13173, "nevadasights.js:73 stripmall"},
{(const void*)w13230, "nevadasights.js:137 minetown"},
{(const void*)w13405, "nevadalittles.js:184 gasruin"},
{(const void*)w13513, "africaplants.js:19 gum"},
{(const void*)w13528, "africaplants.js:32 quiver"},
{(const void*)w13531, "africaplants.js:33 protea"},
{(const void*)w13564, "africahouses.js:12 all2"},
{(const void*)f13628, "africalittles.js:56 on14"},
{(const void*)w13636, "africalittles.js:63 busstop"},
{(const void*)w13657, "africalittles.js:79 weddingtaxi"},
{(const void*)w13676, "africalittles.js:98 function"},
{(const void*)w13718, "africaview.js:43 farm"},
{(const void*)w13750, "africaview.js:71 deadpan"},
{(const void*)w13802, "stalls.js:23 function"},
{(const void*)w13805, "stalls.js:38 board5"},
{(const void*)w13811, "africamarket.js:6 function"},
{(const void*)w13812, "africamarket.js:7 tuft3"},
{(const void*)w13818, "africamarket.js:13 greens"},
{(const void*)w13839, "africamarket.js:28 function"},
{(const void*)w14012, "asiaview.js:332 cranes"},
{(const void*)w14029, "asiaview.js:358 kmstone"},
{(const void*)w14178, "asiaplaces.js:239 function"},
{(const void*)w14202, "africaplaces.js:17 roll2"},
{(const void*)w14492, "asia.js:64 species"},
{(const void*)w14508, "asia.js:152 function"},
{(const void*)w14575, "floridaview.js:165 function"},
{(const void*)w14611, "floridaview.js:208 speedway"},
{(const void*)w14691, "floridaview.js:296 pondfountain"},
{(const void*)w14692, "floridaview.js:297 gatorpond"},
{(const void*)w14748, "floridaplaces.js:158 buildsite"},
{(const void*)w14930, "florida.js:18 plain7"},
{(const void*)w14944, "florida.js:50 species"},
{(const void*)f15063, "moonstamp.js:64 r4"},
{(const void*)w15254, "moonsky.js:38 round10"},
{(const void*)f15312, "moonsights.js:9 r4"},
{(const void*)w15378, "dreamview.js:15 tone_"},
{(const void*)w15440, "dreamview.js:188 rocks"},
{(const void*)w15469, "japankit.js:15 ajisai"},
{(const void*)w15549, "japankit.js:181 seasonHue"},
{(const void*)w15560, "japantokyo.js:18 function"},
{(const void*)w15648, "japanplaces.js:33 koiriver"},
{(const void*)w15935, "track.js:9 reach6"},
{(const void*)w16004, "stamps.js:41 sheetOf"},
{(const void*)w16149, "steam.js:2 FAR7"},
{(const void*)w16252, "sites.js:57 parasol"},
{(const void*)w16267, "sites.js:72 bike"},
{(const void*)w16451, "close.js:23 function"},
{(const void*)w16454, "close.js:26 function"},
{(const void*)w16477, "moon.js:26 function"},
{(const void*)w16483, "moon.js:36 zed"},
{(const void*)w16528, "moon.js:74 function"},
{(const void*)w16545, "moon.js:96 function"},
{(const void*)w16617, "moon.js:152 function"},
{(const void*)w16644, "moon.js:158 function"},
{(const void*)w16710, "moon.js:216 put"},
{(const void*)w16728, "moon.js:237 mesh"},
{(const void*)w16755, "form3.js:73 lean2"},
{(const void*)w16789, "meet.js:1 BACK"},
{(const void*)w16876, "skyline.js:8 florida"},
{(const void*)w16882, "skyline.js:10 function"},
{(const void*)w16998, "scene.js:192 line10"},
{(const void*)w17013, "scene.js:204 W"},
{(const void*)w17076, "scene.js:252 grown"},
{(const void*)w17152, "scene.js:335 function"},
{(const void*)f17305, "pen.js:37 raw"},
{(const void*)w17376, "out.js:43 function"},
{(const void*)f17389, "out.js:62 ring7"},
{(const void*)w17552, "yard.js:20 bays"},
{(const void*)w17597, "others.js:40 place"},
{(const void*)w17689, "view.js:38 into"},
{(const void*)w17717, "view.js:78 function"},
{(const void*)w17719, "view.js:80 function"},
{(const void*)w17742, "view.js:112 stir"},
{(const void*)w17756, "view.js:150 facing"},
{(const void*)f17788, "cab.js:14 cut3"},
{(const void*)w17809, "cab.js:47 function"},
{(const void*)w18096, "crash.js:87 strip6"},
{(const void*)f18099, "crash.js:95 sh4"},
{(const void*)w18175, "strip.js:35 mood"},
{(const void*)w18340, "link.js:16 t"},
{(const void*)w18383, "pace.js:9 function"},
{(const void*)w18390, "pace.js:26 reset"},
{(const void*)w18395, "rivals.js:25 skillOf"},
{(const void*)w18599, "crowd.js:289 function"},
{(const void*)w18670, "surroundlife.js:70 function"},
{(const void*)w18679, "surroundlife.js:79 function"},
{(const void*)w18706, "surroundlife.js:108 function"},
{(const void*)w18772, "surroundlife.js:177 function"},
{(const void*)w18793, "surroundlife.js:199 function"},
{(const void*)w18807, "surroundlife.js:206 eve5"},
{(const void*)w18892, "surround.js:93 function"},
{(const void*)w18935, "surround.js:138 function"},
{(const void*)w18940, "surround.js:144 function"},
{(const void*)w19061, "station.js:35 constructor"},
{(const void*)w19127, "station.js:153 function"},
{(const void*)w19128, "station.js:153 function"},
{(const void*)w19191, "radio.js:46 stop"},
{(const void*)g19226, "announcer.js:56 take3"}, {(const void*)w19226, "announcer.js:56 take3"},
{(const void*)w19272, "announcer.js:95 function"},
{(const void*)w19275, "announcer.js:98 function"},
{(const void*)w19306, "announcer.js:126 function"},
{(const void*)w19309, "announcer.js:128 function"},
{(const void*)w19398, "venue.js:41 ground"},
{(const void*)w19440, "venue.js:107 function"},
{(const void*)w19564, "roaddock.js:33 function"},
{(const void*)w19585, "roadaid.js:58 ahead2"},
{(const void*)w19832, "jpg.js:12 constructor"},
{(const void*)f19833, "jpg.js:13 u16"},
{(const void*)g19884, "hello.js:52 fetch"}, {(const void*)w19884, "hello.js:52 fetch"},
{(const void*)f19896, "hello.js:77 band7"},
{(const void*)w19952, "rumble.js:11 hit"},
{(const void*)w19985, "fed.js:23 take"},
{(const void*)w20073, "story.js:80 then"},
{(const void*)w20161, "story.js:245 ask"},
{(const void*)w20306, "story.js:489 function"},
{(const void*)w20362, "career.js:81 foreign"},
{(const void*)w20370, "career.js:94 kindsFor"},
{(const void*)w20376, "career.js:120 worded"},
{(const void*)w20406, "career.js:215 newPrice"},
{(const void*)w20499, "career.js:412 sellerOf"},
{(const void*)w20647, "career.js:580 gear"},
{(const void*)w20685, "career.js:626 no"},
{(const void*)w20718, "career.js:654 function"},
{(const void*)w20849, "career.js:1017 function"},
{(const void*)w20858, "career.js:1024 function"},
{(const void*)w20860, "career.js:1024 function"},
{(const void*)w20927, "career.js:1072 par"},
{(const void*)w21030, "shoprudy.js:61 function"},
{(const void*)w21041, "shoprudy.js:65 function"},
{(const void*)w21119, "shopmarta.js:43 function"},
{(const void*)w21148, "shopollie.js:1 DIM"},
{(const void*)w21264, "shopollie.js:111 function"},
{(const void*)w21277, "shopollie.js:126 answer"},
{(const void*)w21439, "shophome.js:25 function"},
{(const void*)w21596, "shopshed.js:55 key"},
{(const void*)w21618, "shopshed.js:81 still"},
{(const void*)w21636, "shopshed.js:101 function"},
{(const void*)w21679, "shopshed.js:177 function"},
{(const void*)w21711, "shopacts.js:166 standBack"},
{(const void*)w21733, "shoplife.js:4 on10"},
{(const void*)w21735, "shoplife.js:16 function"},
{(const void*)w21777, "shoplife.js:30 function"},
{(const void*)w21810, "shoplife.js:39 function"},
{(const void*)w21899, "shopsound.js:21 ctx"},
{(const void*)w21999, "shop.js:78 sat"},
{(const void*)w22102, "shopdeal.js:39 carton"},
{(const void*)w22129, "shopdeal.js:60 function"},
{(const void*)w22189, "shopfilm.js:37 tick"},
{(const void*)f22243, "firstplaces.js:69 bale"},
{(const void*)w22286, "firstplaces.js:134 truck2"},
{(const void*)w22384, "firstevening.js:165 things"},
{(const void*)w22401, "firstevening.js:178 function"},
{(const void*)w22418, "firstevening.js:187 function"},
{(const void*)w22640, "weekcard.js:127 live"},
{(const void*)w22646, "weekcard.js:131 function"},
{(const void*)w22708, "weekcard.js:174 live"},
{(const void*)w22713, "weekcard.js:175 function"},
{(const void*)w22893, "storyart.js:110 live"},
{(const void*)w22944, "storyart.js:133 back"},
{(const void*)w22955, "storyart.js:138 dawn"},
{(const void*)w23032, "storyart.js:184 function"},
{(const void*)w23061, "storyart.js:195 nilsnear"},
{(const void*)w23105, "storyart.js:209 function"},
{(const void*)w23138, "storyart.js:220 sweet"},
{(const void*)w23193, "storyart.js:264 function"},
{(const void*)w23207, "storyview.js:39 hang"},
{(const void*)w23236, "roadpages.js:21 constructor"},
{(const void*)w23306, "roadcards.js:53 gantry"},
{(const void*)w23327, "roadcards.js:66 function"},
{(const void*)w23375, "roadcards.js:103 function"},
{(const void*)w23445, "careerview.js:107 function"},
{(const void*)w23448, "careerview.js:110 function"},
{(const void*)w23528, "careerview.js:203 way_"},
{(const void*)w23725, "main.js:252 function"},
{(const void*)w23760, "main.js:284 nudge"},
{(const void*)w23839, "main.js:348 togTc"},
{(const void*)w23956, "main.js:447 function"},
{(const void*)w24009, "main.js:479 footer"},
{(const void*)w24015, "main.js:486 function"},
{(const void*)w24080, "main.js:557 controls"},
{(const void*)w24169, "main.js:632 still12"},
{(const void*)w24244, "main.js:784 function"},
{(const void*)w24253, "main.js:825 function"},
{(const void*)w24279, "main.js:838 hello"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
