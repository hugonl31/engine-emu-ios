#include "game.hpp"
// shiftPoints 102
Value f1(Value dyno_7601, Value ratios_7602, Value redline_7603, Value limiter_7604) { Globals& G = *now_; if (missing(limiter_7604)) limiter_7604 = Value(1.0); 
Value out10_7605 = Value(array()); double top3_7606 = (num(redline_7603) * Jmin((num(limiter_7604) * 0.975), 1.02));
{ double g_7607 = 0.0;
for (; ({ double t2 = (g_7607 + 1.0); less(Value(t2), lengthOf(ratios_7602, SITE(0)), 0); }); (g_7607 = (g_7607 + 1.0))) {
{
double step4_7608 = ({ Value t3 = element(ratios_7602, (g_7607 + 1.0)); (num(t3) / num(element(ratios_7602, g_7607))); });
double best2_7609 = 0.0;
{ double r_7610 = (num(redline_7603) * 0.5);
for (; (r_7610 < top3_7606); (void)(r_7610 = ({ double t4 = r_7610; (t4 + (num(redline_7603) * 0.005)); }))) {
if (({ Value t8 = ({ const Value t6[] = {get(dyno_7601, NM(0), SITE(1)), get(dyno_7601, NM(1), SITE(2)), Value(r_7610)}; call(G.at_22, undefined, t6, uint32_t(3)); }); less(t8, Value((num(({ const Value t7[] = {get(dyno_7601, NM(0), SITE(3)), get(dyno_7601, NM(1), SITE(4)), Value((r_7610 * step4_7608))}; call(G.at_22, undefined, t7, uint32_t(3)); })) * step4_7608)), 1); })) {
(void)(best2_7609 = 0.0);
} else {
(void)({ Value t9 = Value(best2_7609); if (!truthy(t9)) { t9 = Value(r_7610); best2_7609 = num(t9); } t9; });
}
} }
(void)({ const Value t10 = out10_7605; ({ const Value t11[] = {Value(Jround(({ const double t12 = best2_7609; truthy(t12) ? t12 : top3_7606; })))}; invoke(t10, NM(2), SITE(5), t11, uint32_t(1)); }); });
}
} }
return out10_7605;
}
// function 9049
Value w22(const Call& c) { (void)c;     Value p_7758 = c[0]; Value q2_7759 = c[1]; 
return Value(({ Value t228 = get(p_7758, NM(7), SITE(149)); (num(t228) - num(get(q2_7759, NM(7), SITE(150)))); }));
}
// of3 9759
Value f28(Value l_7796, double n3_7797, Value r_7784) { 
return element(l_7796, double(i32(({ Value t346 = ({ const Value t345[] = {Value(n3_7797)}; call(r_7784, undefined, t345, uint32_t(1)); }); (num(t346) * num(lengthOf(l_7796, SITE(244)))); })) | i32(0.0)));
}
// poolsIn 10008
Value f45(Value w_7921, double a2_7922, Value b_7923) { Globals& G = *now_; 
Value out10_7924 = Value(array()); double G17_7925 = 11.0;
if (truthy(({ const bool t496 = equal(get(get(w_7921, NM(79), SITE(395)), NM(50), SITE(396)), TX(64)); t496 ? Value(t496) : get(w_7921, NM(123), SITE(397)); }))) {
return out10_7924;
}
Value built3_7926 = f33(w_7921, Value((a2_7922 - 40.0)), add(b_7923, Value(40.0))); Value stops2_7927 = ({ const Value t499 = ({ const Value t497 = w_7921; ({ const Value t498[] = {Value((a2_7922 - 200.0)), add(b_7923, Value(200.0))}; invoke(t497, NM(75), SITE(398), t498, uint32_t(2)); }); }); ({ const Value t500[] = {Value(function(w46, "", 1, {}, 2))}; invoke(t499, NM(53), SITE(399), t500, uint32_t(1)); }); });
{ Box* i_7929 = box(Value(std::floor((a2_7922 / G17_7925))));
for (bool t501 = false;; t501 = true) { if (t501) { i_7929 = box(i_7929->v); (i_7929->v = Value((num(i_7929->v) + 1.0)));
 } if (!({ Value t502 = i_7929->v; less(t502, Value(std::ceil((num(b_7923) / G17_7925))), 2); })) break;
{
double X_7930 = (num(i_7929->v) * G17_7925); Value c2_7931 = ({ const Value t503 = w_7921; ({ const Value t504[] = {Value(X_7930)}; invoke(t503, NM(118), SITE(400), t504, uint32_t(1)); }); });
if ((!truthy(({ Value t506; t506 = ({ const Value t507 = get(c2_7931, NM(121), SITE(401)); if (t507.none()) goto L505; get(t507, NM(130), SITE(402)); }); L505: t506; })) || (X_7930 < 0.0))) {
continue;
}
Value T5_7932 = ({ const Value t508[] = {c2_7931}; call(G.townOf_390, undefined, t508, uint32_t(1)); });
if (truthy(({ const Value t509 = T5_7932; !truthy(t509) ? t509 : Value((less(Value(X_7930), add(get(T5_7932, NM(78), SITE(403)), Value(8.0)), 0) || (X_7930 > (num(get(T5_7932, NM(76), SITE(404))) - 8.0)))); }))) {
continue;
}
Value g_7933 = ({ const Value t510[] = {w_7921, Value(X_7930)}; call(G.glowOf2_384, undefined, t510, uint32_t(2)); }); Value S37_7934 = ({ const Value t511 = w_7921; ({ const Value t512[] = {Value(X_7930)}; invoke(t511, NM(147), SITE(405), t512, uint32_t(1)); }); });
for (Walk t513(listed({Value((-1.0)), Value(1.0)})); t513.next();) { Value side7_7935 = t513.now();
{

if (truthy(({ const bool t522 = (({ Value t514 = f47(0.0, w_7921, side7_7935, i_7929); less(t514, Value((0.35 + (0.6 * num(g_7933)))), 1); }) || !truthy(({ const Value t515 = built3_7926; ({ const Value t516[] = {Value(function(w48, "", 1, {Value(X_7930)}, 2))}; invoke(t515, NM(56), SITE(406), t516, uint32_t(1)); }); }))); t522 ? Value(t522) : ({ const bool t521 = less(side7_7935, Value(0.0), 1); !t521 ? Value(t521) : ({ const Value t520 = ({ const Value t517[] = {w_7921, Value((X_7930 - 8.0)), Value((X_7930 + 8.0))}; call(G.placeNear_388, undefined, t517, uint32_t(3)); }); truthy(t520) ? t520 : ({ const Value t518 = stops2_7927; ({ const Value t519[] = {Value(function(w49, "", 1, {Value(X_7930)}, 2))}; invoke(t518, NM(56), SITE(407), t519, uint32_t(1)); }); }); }); }); }))) {
continue;
}
double kerb2_7937 = (less(side7_7935, Value(0.0), 0) ? (num(({ const Value t523[] = {S37_7934}; call(G.farOf_275, undefined, t523, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t524[] = {S37_7934}; call(G.nearOf_274, undefined, t524, uint32_t(1)); }))));
(void)({ const Value t525 = out10_7924; ({ const Value t526[] = {made(SHAPE(9), {Value((X_7930 + ((G17_7925 * (num(f47(1.0, w_7921, side7_7935, i_7929)) - 0.5)) * 0.7))), Value((num(side7_7935) * ((kerb2_7937 + 5.2) + (2.6 * num(f47(2.0, w_7921, side7_7935, i_7929)))))), Value((6.0 + (5.0 * num(f47(3.0, w_7921, side7_7935, i_7929))))), Value((5.4 + (3.0 * num(f47(4.0, w_7921, side7_7935, i_7929))))), ((less(g_7933, Value(1.0), 3) && less(f47(5.0, w_7921, side7_7935, i_7929), Value(0.55), 0)) ? ({ Value t527 = G.NEON_391; element(t527, double(i32((num(f47(6.0, w_7921, side7_7935, i_7929)) * 6.0)) | i32(0.0))); }) : ({ Value t528 = G.WARM3_392; element(t528, double(i32((num(f47(6.0, w_7921, side7_7935, i_7929)) * 3.0)) | i32(0.0))); })), Value(({ double t529 = (0.3 + (0.3 * num(f47(7.0, w_7921, side7_7935, i_7929)))); (t529 * (0.4 + (0.6 * num(g_7933)))); }))})}; invoke(t525, NM(2), SITE(408), t526, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_7929->v), 2.0) == 0.0)) {
(void)({ const Value t530 = out10_7924; ({ const Value t531[] = {made(SHAPE(9), {Value(X_7930), Value(((({ Value t534 = ({ const Value t532[] = {S37_7934}; call(G.nearOf_274, undefined, t532, uint32_t(1)); }); (num(t534) - num(({ const Value t533[] = {S37_7934}; call(G.farOf_275, undefined, t533, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t537 = ({ const Value t535[] = {S37_7934}; call(G.farOf_275, undefined, t535, uint32_t(1)); }); (num(t537) - num(({ const Value t536[] = {S37_7934}; call(G.nearOf_274, undefined, t536, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_7933))))})}; invoke(t530, NM(2), SITE(409), t531, uint32_t(1)); }); });
}
}
} }
return out10_7924;
}
// bezierCurveTo 11023
Value w127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_8435 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8432 = c.fn->held_()[1]; Box* M7_8433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_8434 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_8500 = c[0]; Value b_8501 = c[1]; Value d_8502 = c[2]; Value e_8503 = c[3]; Value x_8504 = c[4]; Value y_8505 = c[5]; 
Value o_8506 = ({ Value t1248; t1248 = ({ const Value t1249 = cur_8435->v; if (t1249.none()) goto L1247; element(t1249, (num(lengthOf(cur_8435->v, SITE(859))) - 1.0)); }); L1247: t1248; });
if (truthy(o_8506)) {
{
Value m3_8507 = f115(self, a2_8500, b_8501, M7_8433); Value q2_8508 = f115(self, d_8502, e_8503, M7_8433); Value z_8509 = f115(self, x_8504, y_8505, M7_8433);
if (({ Value t1250 = lengthOf(cur_8435->v, SITE(860)); less(t1250, Value(G.MOST3_445), 0); })) {
for (Walk t1251(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t1251.next();) { Value t_8510 = t1251.now();
(void)({ const Value t1252 = cur_8435->v; ({ const Value t1253[] = {({ const Value t1254 = listed({Value(0.0), Value(1.0)}); ({ const Value t1255[] = {Value(function(w128, "", 1, {t_8510, o_8506, m3_8507, q2_8508, z_8509}, 2))}; invoke(t1254, NM(16), SITE(861), t1255, uint32_t(1)); }); })}; invoke(t1252, NM(2), SITE(862), t1253, uint32_t(1)); }); });
}
} else {
(void)({ const double t1256 = 1.0; set(cur_8435->v, NM(249), Value(t1256), SITE(863)); t1256; });
}
(void)({ const double t1257 = 1.0; set(cur_8435->v, NM(15), Value(t1257), SITE(864)); t1257; });
}
} else {
(void)f116(self, x_8504, y_8505, Value(1.0), cur_8435, subs_8434, M7_8433);
}
(void)({ const Value t1258 = get(own9_8432, NM(244), SITE(865)); ({ const Value t1259[] = {self, a2_8500, b_8501, d_8502, e_8503, x_8504, y_8505}; invoke(t1258, NM(237), SITE(866), t1259, uint32_t(7)); }); });
return undefined;
}
// function 11066
Value w135(const Call& c) { (void)c; Value self = c.self;  Box* cur_8435 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_8434 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_8433 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_8544 = c[0]; Value y_8545 = c[1]; Value r_8546 = c[2]; Value s2_8547 = c[3]; Value t_8548 = c[4]; Value a2_8549 = c[5]; Value b_8550 = c[6]; Value q2_8551 = c[7]; 
double d_8552 = (num(b_8550) - num(a2_8549));
if (truthy(({ const Value t1304 = q2_8551; !truthy(t1304) ? t1304 : Value((d_8552 > 0.0)); }))) {
(void)(d_8552 = (d_8552 - (2.0 * M_PI)));
}
if ((!truthy(q2_8551) && (d_8552 < 0.0))) {
(void)(d_8552 = (d_8552 + (2.0 * M_PI)));
}
if ((std::fabs(d_8552) > (2.0 * M_PI))) {
(void)(d_8552 = (2.0 * M_PI));
}
double N8_8553 = Jmax(3.0, std::ceil((std::fabs(d_8552) / 0.5))); double ct_8554 = std::cos(num(t_8548)); double st4_8555 = std::sin(num(t_8548));
if (!truthy(cur_8435->v)) {
(void)({ const Value t1305 = subs_8434->v; ({ const Value t1306[] = {(cur_8435->v = Value(array()))}; invoke(t1305, NM(2), SITE(891), t1306, uint32_t(1)); }); });
}
{ double i_8556 = 0.0;
for (; (i_8556 <= N8_8553); (i_8556 = (i_8556 + 1.0))) {
{
Value e_8557 = add(a2_8549, Value((({ double t1308 = d_8552; (t1308 * i_8556); }) / N8_8553))); double u_8558 = (num(r_8546) * std::cos(num(e_8557))); double v_8559 = (num(s2_8547) * std::sin(num(e_8557)));
(void)({ double t1309 = (num(add(x_8544, Value((u_8558 * ct_8554)))) - (v_8559 * st4_8555)); f116(self, Value(t1309), add(add(y_8545, Value((u_8558 * st4_8555))), Value((v_8559 * ct_8554))), Value(1.0), cur_8435, subs_8434, M7_8433); });
}
} }
if ((less(r_8546, Value(0.0), 1) && (std::fabs(d_8552) > 6.2))) {
(void)({ const double t1310 = 1.0; set(cur_8435->v, NM(262), Value(t1310), SITE(892)); t1310; });
}
return undefined;
}
// Y 14672
double f259(double b_9610, Value y_9587, Value m3_9588) { 
return (num(y_9587) - (b_9610 * num(m3_9588)));
}
// goods 16377
Value w275(const Call& c) { Globals& G = *now_; (void)c;     Value K_9772 = c[0]; Value P15_9773 = c[1]; Value a2_9774 = c[2]; Value b_9775 = c[3]; Value w_9776 = c[4]; Value h4_9777 = c[5]; Value t3811 = c[6]; if (t3811.undef()) t3811 = Value(object()); const Value t3812 = t3811; needObject(t3812); Value t3813 = get(t3812, NM(116), SITE(2492)); if (t3813.undef()) t3813 = TX(2); Value what_9778 = t3813; Value t3814 = get(t3812, NM(137), SITE(2493)); if (t3814.undef()) t3814 = Value(1.0); Value seed2_9779 = t3814; Value t3815 = get(t3812, NM(399), SITE(2494)); if (t3815.undef()) t3815 = Value(1.0); Value open11_9780 = t3815; 
if (((less(get(P15_9773, NM(265), SITE(2495)), Value(4.0), 0) || less(w_9776, Value(1.0), 0)) || less(h4_9777, Value(1.0), 0))) {
return undefined;
}
const Value t3816 = K_9772; needObject(t3816); Value L3_9781 = get(t3816, NM(192), SITE(2496)); double on13_9783 = (num(open11_9780) * num(get(L3_9781, NM(224), SITE(2497)))); Value kind3_9784 = ({ const Value t3817[] = {what_9778, seed2_9779}; call(G.kindOf2_707, undefined, t3817, uint32_t(2)); });

const Value t3818 = K_9772; needObject(t3818); Value c2_9787 = get(t3818, NM(160), SITE(2498)); Value x02_9788 = ({ const Value t3819 = P15_9773; ({ const Value t3820[] = {a2_9774}; invoke(t3819, NM(114), SITE(2499), t3820, uint32_t(1)); }); }); Value x12_9789 = ({ const Value t3821 = P15_9773; ({ const Value t3822[] = {add(a2_9774, w_9776)}; invoke(t3821, NM(114), SITE(2500), t3822, uint32_t(1)); }); }); Value y02_9790 = ({ const Value t3823 = P15_9773; ({ const Value t3824[] = {add(b_9775, h4_9777)}; invoke(t3823, NM(271), SITE(2501), t3824, uint32_t(1)); }); }); Value y12_9791 = ({ const Value t3825 = P15_9773; ({ const Value t3826[] = {b_9775}; invoke(t3825, NM(271), SITE(2502), t3826, uint32_t(1)); }); }); Value G17_9792 = ({ const Value t3827 = c2_9787; ({ const Value t3828[] = {Value(0.0), y02_9790, Value(0.0), y12_9791}; invoke(t3827, NM(295), SITE(2503), t3828, uint32_t(4)); }); });
(void)({ const Value t3829 = G17_9792; ({ const Value t3830[] = {Value(0.0), ({ const Value t3831 = K_9772; ({ const Value t3832[] = {G.LAMP_697, Value((0.34 * on13_9783))}; invoke(t3831, NM(263), SITE(2504), t3832, uint32_t(2)); }); })}; invoke(t3829, NM(45), SITE(2505), t3830, uint32_t(2)); }); });
(void)({ const Value t3833 = G17_9792; ({ const Value t3834[] = {Value(0.3), ({ const Value t3835 = K_9772; ({ const Value t3836[] = {listed({Value(120.0), Value(84.0), Value(52.0)}), Value((0.1 * on13_9783))}; invoke(t3835, NM(263), SITE(2506), t3836, uint32_t(2)); }); })}; invoke(t3833, NM(45), SITE(2507), t3834, uint32_t(2)); }); });
(void)({ const Value t3837 = G17_9792; ({ const Value t3838[] = {Value(1.0), ({ const Value t3839 = K_9772; ({ const Value t3840[] = {listed({Value(74.0), Value(48.0), Value(34.0)}), Value(((0.5 * on13_9783) + 0.08))}; invoke(t3839, NM(263), SITE(2508), t3840, uint32_t(2)); }); })}; invoke(t3837, NM(45), SITE(2509), t3838, uint32_t(2)); }); });
(void)({ const Value t3841 = G17_9792; set(c2_9787, NM(27), t3841, SITE(2510)); t3841; });
(void)({ const Value t3842 = c2_9787; invoke(t3842, NM(180), SITE(2511), nullptr, uint32_t(0)); });
(void)({ const Value t3843 = c2_9787; ({ const Value t3844[] = {x02_9788, y02_9790}; invoke(t3843, NM(187), SITE(2512), t3844, uint32_t(2)); }); });
(void)({ const Value t3845 = c2_9787; ({ const Value t3846[] = {x12_9789, y02_9790}; invoke(t3845, NM(186), SITE(2513), t3846, uint32_t(2)); }); });
(void)({ const Value t3847 = c2_9787; ({ const Value t3848[] = {x12_9789, y12_9791}; invoke(t3847, NM(186), SITE(2514), t3848, uint32_t(2)); }); });
(void)({ const Value t3849 = c2_9787; ({ const Value t3850[] = {x02_9788, y12_9791}; invoke(t3849, NM(186), SITE(2515), t3850, uint32_t(2)); }); });
(void)({ const Value t3851 = c2_9787; invoke(t3851, NM(185), SITE(2516), nullptr, uint32_t(0)); });
(void)({ const Value t3852 = c2_9787; invoke(t3852, NM(182), SITE(2517), nullptr, uint32_t(0)); });

if (equal(kind3_9784, TX(182))) {
{
double n3_9813 = Jmax(2.0, Jround((num(h4_9777) / 0.55))); double d_9814 = ((num(h4_9777) * 0.86) / n3_9813);
{ double j_9815 = 0.0;
for (; (j_9815 < n3_9813); (j_9815 = (j_9815 + 1.0))) {
{
double y_9816 = (0.08 + (j_9815 * d_9814));
(void)({ double t3854 = (num(w_9776) - 0.24); f280(0.12, y_9816, Value(t3854), 0.05, G.WOOD2_702, 0.75, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
{ double x_9817 = 0.2; double e_9818 = 0.0;
for (; ({ double t3856 = x_9817; (t3856 < (num(w_9776) - 0.4)); }); (e_9818 = (e_9818 + 1.0))) {
{
double u_9819 = (0.1 + (0.16 * num(({ double t3857 = e_9818; f276(t3857, j_9815, seed2_9779); })))); double v_9820 = (d_9814 * (0.42 + (0.38 * num(({ double t3858 = e_9818; f276(t3858, (j_9815 + 9.0), seed2_9779); })))));
if (less(({ double t3859 = e_9818; f276(t3859, (j_9815 + 20.0), seed2_9779); }), Value(0.86), 0)) {
(void)({ double t3862 = x_9817; f280(t3862, (y_9816 + 0.05), Value(u_9819), v_9820, ({ Value t3861 = G.BOOKS_699; element(t3861, double(i32((num(({ double t3860 = e_9818; f276(t3860, (j_9815 + 30.0), seed2_9779); })) * 6.0)) | i32(0.0))); }), 0.82, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
}
(void)(x_9817 = (x_9817 + (u_9819 + 0.035)));
}
} }
}
} }
if ((less(w_9776, Value(2.4), 1) && less(f276(5.0, MISSING, seed2_9779), Value(0.7), 0))) {
(void)f281((num(w_9776) * (0.25 + (0.5 * num(f276(6.0, MISSING, seed2_9779))))), 7.0, MISSING, P15_9773, a2_9774, b_9775, seed2_9779, K_9772, L3_9781, on13_9783);
}
}
} else {
if (equal(kind3_9784, TX(183))) {
{
{ double j_9821 = 0.0;
for (; (j_9821 < 3.0); (j_9821 = (j_9821 + 1.0))) {
{
double y_9822 = (0.3 + ((j_9821 * num(h4_9777)) * 0.27));
(void)({ double t3864 = (num(w_9776) - 0.3); f280(0.15, y_9822, Value(t3864), 0.045, listed({Value(196.0), Value(190.0), Value(176.0)}), 0.8, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
{ double x_9823 = 0.3; double e_9824 = 0.0;
for (; ({ double t3866 = x_9823; (t3866 < (num(w_9776) - 0.35)); }); (e_9824 = (e_9824 + 1.0)), (void)(x_9823 = (x_9823 + 0.34))) {
if (less(({ double t3867 = e_9824; f276(t3867, j_9821, seed2_9779); }), Value(0.74), 0)) {
{
(void)({ double t3871 = x_9823; double t3872 = (0.1 + (0.1 * num(({ double t3868 = e_9824; f276(t3868, (j_9821 + 4.0), seed2_9779); })))); f280(t3871, (y_9822 + 0.045), Value(0.2), t3872, ({ Value t3870 = listed({listed({Value(92.0), Value(34.0), Value(44.0)}), listed({Value(40.0), Value(48.0), Value(72.0)}), listed({Value(226.0), Value(222.0), Value(210.0)})}); element(t3870, double(i32((num(({ double t3869 = double(i32(e_9824) >> (u32(2.0) & 31)); f276(t3869, (j_9821 + 8.0), seed2_9779); })) * 3.0)) | i32(0.0))); }), 0.8, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
(void)({ double t3874 = (x_9823 + 0.06); double t3875 = ((y_9822 + 0.13) + (0.1 * num(({ double t3873 = e_9824; f276(t3873, (j_9821 + 4.0), seed2_9779); })))); f280(t3874, t3875, Value(0.08), 0.06, listed({Value(246.0), Value(222.0), Value(150.0)}), 1.0, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
}
}
} }
}
} }
if (less(w_9776, Value(2.2), 1)) {
(void)f281((num(w_9776) * (0.3 + (0.5 * num(f276(6.0, MISSING, seed2_9779))))), 7.0, MISSING, P15_9773, a2_9774, b_9775, seed2_9779, K_9772, L3_9781, on13_9783);
}
}
} else {
if (equal(kind3_9784, TX(184))) {
{
double n3_9825 = Jmax(1.0, Jround((num(w_9776) / 1.25)));
(void)f280(0.0, 0.0, w_9776, 0.16, G.WOOD2_702, 0.7, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783);
{ double e_9826 = 0.0;
for (; (e_9826 < n3_9825); (e_9826 = (e_9826 + 1.0))) {
{
double x_9827 = ((num(w_9776) * (e_9826 + 0.5)) / n3_9825); Value q2_9828 = ({ Value t3877 = G.CLOTH_700; element(t3877, double(i32((num(f276(e_9826, 1.0, seed2_9779)) * 6.0)) | i32(0.0))); }); double t_9829 = Jmin((num(h4_9777) - 0.1), 1.62);
if (less(f276(e_9826, 2.0, seed2_9779), Value(0.78), 0)) {
{
(void)({ const Value t3878 = P15_9773; ({ const Value t3879[] = {listed({listed({Value((num(add(a2_9774, Value(x_9827))) - 0.24)), add(b_9775, Value((t_9829 * 0.84)))}), listed({add(add(a2_9774, Value(x_9827)), Value(0.24)), add(b_9775, Value((t_9829 * 0.84)))}), listed({add(add(a2_9774, Value(x_9827)), Value(0.17)), add(b_9775, Value((t_9829 * 0.58)))}), listed({add(add(a2_9774, Value(x_9827)), Value(0.26)), add(b_9775, Value((t_9829 * 0.34)))}), listed({Value((num(add(a2_9774, Value(x_9827))) - 0.26)), add(b_9775, Value((t_9829 * 0.34)))}), listed({Value((num(add(a2_9774, Value(x_9827))) - 0.17)), add(b_9775, Value((t_9829 * 0.58)))})}), f277(q2_9828, 0.85, K_9772, L3_9781, on13_9783), Value(false)}; invoke(t3878, NM(275), SITE(2518), t3879, uint32_t(3)); }); });
(void)f280((x_9827 - 0.07), (t_9829 * 0.84), Value(0.14), (t_9829 * 0.15), listed({Value(224.0), Value(214.0), Value(200.0)}), 0.9, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783);
(void)f280((x_9827 - 0.03), 0.16, Value(0.06), ((t_9829 * 0.34) - 0.16), G.DARK3_703, 0.6, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783);
}
} else {
{
(void)f280((x_9827 - 0.4), 0.16, Value(0.8), 0.5, G.WOOD2_702, 0.8, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783);
{ double i_9830 = 0.0;
for (; (i_9830 < 3.0); (i_9830 = (i_9830 + 1.0))) {
(void)({ double t3884 = ((x_9827 - 0.34) + (i_9830 * 0.24)); double t3885 = (0.12 + (0.2 * num(({ double t3881 = e_9826; f276(t3881, (i_9830 + 5.0), seed2_9779); })))); f280(t3884, 0.66, Value(0.18), t3885, ({ Value t3883 = G.CLOTH_700; element(t3883, double(i32((num(({ double t3882 = e_9826; f276(t3882, (i_9830 + 11.0), seed2_9779); })) * 6.0)) | i32(0.0))); }), 0.9, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
} }
}
}
}
} }
}
} else {
if (equal(kind3_9784, TX(185))) {
{
{ double x_9831 = 0.25; double e_9832 = 0.0;
for (; ({ double t3887 = x_9831; (t3887 < (num(w_9776) - 0.3)); }); (e_9832 = (e_9832 + 1.0)), (void)(x_9831 = (x_9831 + 0.42))) {
{
double v_9833 = ({ double t3888 = (0.28 + (0.5 * double(i32(e_9832) & i32(1.0)))); (t3888 + (0.2 * num(f276(e_9832, 1.0, seed2_9779)))); }); Value q2_9834 = ({ Value t3889 = G.BLOOM_701; element(t3889, double(i32((num(f276(e_9832, 2.0, seed2_9779)) * 4.0)) | i32(0.0))); });
(void)({ double t3890 = (x_9831 - 0.13); f280(t3890, 0.0, Value(0.26), v_9833, listed({Value(126.0), Value(132.0), Value(130.0)}), 0.7, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
(void)({ const Value t3891 = P15_9773; ({ const Value t3892[] = {listed({listed({Value((num(add(a2_9774, Value(x_9831))) - 0.1)), add(b_9775, Value(v_9833))}), listed({add(add(a2_9774, Value(x_9831)), Value(0.1)), add(b_9775, Value(v_9833))}), listed({add(add(a2_9774, Value(x_9831)), Value(0.27)), add(add(b_9775, Value(v_9833)), Value(0.36))}), listed({Value((num(add(a2_9774, Value(x_9831))) - 0.27)), add(add(b_9775, Value(v_9833)), Value(0.36))})}), f277(listed({Value(92.0), Value(122.0), Value(74.0)}), 0.8, K_9772, L3_9781, on13_9783), Value(false)}; invoke(t3891, NM(275), SITE(2519), t3892, uint32_t(3)); }); });
for (Walk t3893(listed({Value((-0.18)), Value(0.0), Value(0.17)})); t3893.next();) { Value d_9835 = t3893.now();
(void)({ double t3895 = (num(add(Value(x_9831), d_9835)) - 0.08); f280(t3895, ((v_9833 + 0.3) + (0.1 * num(({ double t3894 = e_9832; f276(t3894, ((num(d_9835) * 9.0) + 4.0), seed2_9779); })))), Value(0.16), 0.15, q2_9834, 0.95, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
}
}
} }
if (less(w_9776, Value(2.2), 1)) {
(void)f281((num(w_9776) * 0.7), 5.0, MISSING, P15_9773, a2_9774, b_9775, seed2_9779, K_9772, L3_9781, on13_9783);
}
}
} else {
if (equal(kind3_9784, TX(186))) {
{
{ double x_9836 = 0.8; double e_9837 = 0.0;
for (; ({ double t3897 = x_9836; (t3897 < (num(w_9776) - 0.4)); }); (e_9837 = (e_9837 + 1.0)), (void)(x_9836 = (x_9836 + 1.75))) {
{
(void)({ double t3898 = (x_9836 - 0.4); f280(t3898, 0.42, Value(0.8), 0.06, G.WOOD2_702, 0.8, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
(void)({ double t3899 = (x_9836 - 0.03); f280(t3899, 0.0, Value(0.06), 0.42, G.DARK3_703, 0.7, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
for (Walk t3900(listed({Value((-0.56)), Value(0.56)})); t3900.next();) { Value d_9838 = t3900.now();
if (((less(({ double t3901 = e_9837; f276(t3901, ((num(d_9838) * 9.0) + 9.0), seed2_9779); }), Value(0.66), 0) && less(add(Value(x_9836), d_9838), Value(0.2), 1)) && ({ Value t3902 = add(Value(x_9836), d_9838); less(t3902, Value((num(w_9776) - 0.2)), 0); }))) {
{
(void)({ Value t3904; t3904 = ({ const Value t3905 = P15_9773; const Value t3906 = get(t3905, NM(262), SITE(2520)); if (t3906.none()) goto L3903; ({ const Value t3907[] = {add(add(a2_9774, Value(x_9836)), d_9838), add(b_9775, Value(0.94)), Value(0.12), f277(G.SKIN2_704, 0.7, K_9772, L3_9781, on13_9783), Value(false)}; call(t3906, t3905, t3907, uint32_t(5)); }); }); L3903: t3904; });
(void)({ double t3910 = (num(add(Value(x_9836), d_9838)) - 0.19); f280(t3910, 0.1, Value(0.38), 0.72, ({ Value t3909 = G.CLOTH_700; element(t3909, double(i32((num(({ double t3908 = e_9837; f276(t3908, ((num(d_9838) * 9.0) + 20.0), seed2_9779); })) * 6.0)) | i32(0.0))); }), 0.6, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
}
}
}
(void)({ const Value t3911 = P15_9773; ({ const Value t3912[] = {listed({listed({listed({add(a2_9774, Value(x_9836)), add(b_9775, h4_9777)}), listed({add(a2_9774, Value(x_9836)), Value((num(add(b_9775, h4_9777)) - 0.36))})})}), f277(G.DARK3_703, 0.6, K_9772, L3_9781, on13_9783), Value(0.7)}; invoke(t3911, NM(276), SITE(2521), t3912, uint32_t(3)); }); });
(void)({ double t3913 = (x_9836 - 0.16); double t3914 = (num(h4_9777) - 0.5); f280(t3913, t3914, Value(0.32), 0.16, G.LAMP_697, 1.05, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
}
} }
}
} else {
{
(void)f280(0.0, 0.0, w_9776, 0.78, listed({Value(150.0), Value(116.0), Value(84.0)}), 0.74, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783);
(void)f280(0.0, 0.78, w_9776, 0.06, listed({Value(220.0), Value(212.0), Value(196.0)}), 0.95, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783);
{ double x_9839 = 0.14; double e_9840 = 0.0;
for (; ({ double t3916 = x_9839; (t3916 < (num(w_9776) - 0.3)); }); (e_9840 = (e_9840 + 1.0)), (void)(x_9839 = (x_9839 + 0.36))) {
if (less(f276(e_9840, 1.0, seed2_9779), Value(0.85), 0)) {
(void)({ double t3918 = x_9839; double t3919 = (0.1 + (0.14 * num(f276(e_9840, 2.0, seed2_9779)))); f280(t3918, 0.84, Value(0.28), t3919, ({ Value t3917 = listed({listed({Value(196.0), Value(138.0), Value(78.0)}), listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(168.0), Value(104.0), Value(66.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t3917, double(i32((num(f276(e_9840, 3.0, seed2_9779)) * 4.0)) | i32(0.0))); }), 0.9, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
}
} }
(void)({ double t3920 = (num(w_9776) * 0.08); double t3921 = (num(h4_9777) * 0.78); double t3922 = (num(w_9776) * 0.84); f280(t3920, t3921, Value(t3922), 0.05, G.WOOD2_702, 0.7, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
{ double x_9841 = (num(w_9776) * 0.1); double e_9842 = 0.0;
for (; ({ double t3924 = x_9841; (t3924 < (num(w_9776) * 0.88)); }); (e_9842 = (e_9842 + 1.0)), (void)(x_9841 = (x_9841 + 0.24))) {
(void)({ double t3926 = x_9841; double t3927 = ((num(h4_9777) * 0.78) + 0.05); double t3928 = (0.14 + (0.12 * num(f276(e_9842, 6.0, seed2_9779)))); f280(t3926, t3927, Value(0.16), t3928, ({ Value t3925 = G.BOOKS_699; element(t3925, double(i32((num(f276(e_9842, 7.0, seed2_9779)) * 6.0)) | i32(0.0))); }), 0.8, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
} }
if (less(w_9776, Value(1.8), 1)) {
(void)f281((num(w_9776) * num(({ const Value t3929[] = {Value(0.25), Value(0.7), f276(8.0, MISSING, seed2_9779)}; call(G.mix3_257, undefined, t3929, uint32_t(3)); }))), 9.0, 0.62, P15_9773, a2_9774, b_9775, seed2_9779, K_9772, L3_9781, on13_9783);
}
}
}
}
}
}
}
return undefined;
}
// build9 20412
Value f323(Value id_10173, Box* REG_10108, Box* seed2_10105, Box* land2_10107, Box* NAMES14_10110, Box* N8_10123, Box* journeys9_10115, Box* JOURNEYS_10109, Box* levels_10116, Box* wished_10129, Box* owners_10132) { Globals& G = *now_; 
Value c2_10174 = f405(id_10173, N8_10123, journeys9_10115, JOURNEYS_10109, seed2_10105); Value R5_10175 = element(REG_10108->v, get(c2_10174, NM(120), SITE(2913))); Value r_10176 = ({ const Value t4548[] = {seed2_10105->v, add(Value(100.0), get(c2_10174, NM(141), SITE(2914))), get(c2_10174, NM(382), SITE(2915))}; call(G.dice2_801, undefined, t4548, uint32_t(3)); }); Value n3_10177 = f406(c2_10174, journeys9_10115, JOURNEYS_10109, seed2_10105); Value L3_10178 = get(c2_10174, NM(192), SITE(2916)); Value Ha_10179 = f420(c2_10174, levels_10116, wished_10129, REG_10108, journeys9_10115, JOURNEYS_10109, seed2_10105); Value Hb_10180 = f420(n3_10177, levels_10116, wished_10129, REG_10108, journeys9_10115, JOURNEYS_10109, seed2_10105); Value out10_10181 = ({ Obj* t4549 = object(4); copyInto(t4549, c2_10174); t4549->put(NM(50), id_10173); t4549->put(NM(121), R5_10175); t4549->put(NM(76), add(get(c2_10174, NM(129), SITE(2917)), L3_10178)); Value{t4549}; });
(void)({ const Value t4552 = ({ const Value t4550 = r_10176; ({ const Value t4551[] = {get(R5_10175, NM(439), SITE(2918))}; invoke(t4550, NM(329), SITE(2919), t4551, uint32_t(1)); }); }); set(out10_10181, NM(440), t4552, SITE(2920)); t4552; });
if (truthy(get(R5_10175, NM(441), SITE(2921)))) {
(void)({ const Value t4553 = TX(206); set(out10_10181, NM(440), t4553, SITE(2922)); t4553; });
}
double lim9_10182 = (num((equal(get(out10_10181, NM(440), SITE(2925)), TX(206)) ? Value(Jmin(num(get(R5_10175, NM(251), SITE(2923))), 4.5)) : get(R5_10175, NM(251), SITE(2924)))) / 100.0); Value Kc_10183 = get(R5_10175, NM(442), SITE(2926)); Value Ks_10184 = get(R5_10175, NM(443), SITE(2927)); double mean_10185 = ((num(Hb_10180) - num(Ha_10179)) / num(L3_10178));
Box* peak3_10186 = box(Value(0.0)); Box* top3_10187 = box(Value(0.0)); Value foot8_10188 = listed({Value(0.0), Value(0.0)}); Box* trend_10189 = box(undefined);
if (truthy(get(R5_10175, NM(444), SITE(2928)))) {
{
const Value t4554 = get(R5_10175, NM(444), SITE(2929)); needObject(t4554); Value sl_10238 = get(t4554, NM(445), SITE(2930)); Value rm_10239 = get(t4554, NM(446), SITE(2931)); Value pk_10240 = get(t4554, NM(447), SITE(2932));
(void)(top3_10187->v = Value((num(L3_10178) * num(({ const Value t4555[] = {Value(0.46), Value(0.54), call(r_10176, undefined, nullptr, uint32_t(0))}; call(G.mix3_257, undefined, t4555, uint32_t(3)); })))));
Value slope2_10241 = listed({({ Arr* t4556 = array(2); spread(t4556, sl_10238); t4556->push(call(r_10176, undefined, nullptr, uint32_t(0))); const Value t4556r = call(G.mix3_257, undefined, t4556->a, uint32_t(t4556->n)); keep(t4556); t4556r; }), ({ Arr* t4557 = array(2); spread(t4557, sl_10238); t4557->push(call(r_10176, undefined, nullptr, uint32_t(0))); const Value t4557r = call(G.mix3_257, undefined, t4557->a, uint32_t(t4557->n)); keep(t4557); t4557r; })}); Value room8_10242 = listed({Value((num(top3_10187->v) - num(rm_10239))), Value(((num(L3_10178) - num(top3_10187->v)) - num(rm_10239)))});
(void)(peak3_10186->v = Value(({ Value t4561 = ({ Arr* t4558 = array(2); spread(t4558, pk_10240); t4558->push(call(r_10176, undefined, nullptr, uint32_t(0))); const Value t4558r = call(G.mix3_257, undefined, t4558->a, uint32_t(t4558->n)); keep(t4558); t4558r; }); Value t4562 = add(Ha_10179, Value(({ Value t4559 = element(slope2_10241, 0.0); (num(t4559) * num(element(room8_10242, 0.0))); }))); Jmin(Jmin(num(t4561), num(t4562)), num(add(Hb_10180, Value(({ Value t4560 = element(slope2_10241, 1.0); (num(t4560) * num(element(room8_10242, 1.0))); }))))); })));
Value run9_10243 = listed({Value(({ double t4563 = (num(peak3_10186->v) - num(Ha_10179)); (t4563 / num(element(slope2_10241, 0.0))); })), Value(({ double t4564 = (num(peak3_10186->v) - num(Hb_10180)); (t4564 / num(element(slope2_10241, 1.0))); }))});
(void)(foot8_10188 = listed({Value(({ Value t4565 = top3_10187->v; (num(t4565) - num(element(run9_10243, 0.0))); })), ({ Value t4566 = top3_10187->v; add(t4566, element(run9_10243, 1.0)); })}));
(void)(trend_10189->v = Value(function(w326, "trend", 1, {Value(reinterpret_cast<uint64_t>(top3_10187), 0), Ha_10179, Value(reinterpret_cast<uint64_t>(peak3_10186), 0), run9_10243, Hb_10180}, 2)));
}
} else {
if (truthy(get(R5_10175, NM(448), SITE(2933)))) {
{
Value V5_10249 = get(R5_10175, NM(449), SITE(2934)); double a2_10251 = ({ double t4567 = f327(Ha_10179, V5_10249, R5_10175); Jmin(t4567, (num(L3_10178) * 0.45)); }); double b_10252 = ({ double t4568 = f327(Hb_10180, V5_10249, R5_10175); Jmin(t4568, (num(L3_10178) * 0.45)); });
(void)(trend_10189->v = Value(function(w328, "trend", 1, {V5_10249, Ha_10179, Value(a2_10251), Hb_10180, L3_10178, Value(b_10252)}, 2)));
}
} else {
{
Value level2_10255 = (truthy(({ const Value t4569 = get(R5_10175, NM(130), SITE(2935)); truthy(t4569) ? t4569 : get(R5_10175, NM(62), SITE(2936)); })) ? Value((num(add(Ha_10179, Hb_10180)) / 2.0)) : f408(c2_10174, REG_10108, seed2_10105)); double bulge_10256 = ((num(level2_10255) - (num(add(Ha_10179, Hb_10180)) / 2.0)) * 1.9);
(void)(trend_10189->v = Value(function(w329, "trend", 1, {L3_10178, Ha_10179, Hb_10180, Value(bulge_10256)}, 2)));
}
}
}
Value floor9_10190 = ({ const Value t4570 = get(R5_10175, NM(450), SITE(2937)); !t4570.none() ? t4570 : Value(20.0); });
Value X_10192 = listed({Value(0.0)});
while (less(({ const Value t4571 = X_10192; ({ const Value t4572[] = {Value((-1.0))}; invoke(t4571, NM(54), SITE(2938), t4572, uint32_t(1)); }); }), L3_10178, 0)) {
(void)({ const Value t4573 = X_10192; ({ const Value t4574[] = {({ Value t4579 = ({ Value t4577 = ({ const Value t4575 = X_10192; ({ const Value t4576[] = {Value((-1.0))}; invoke(t4575, NM(54), SITE(2939), t4576, uint32_t(1)); }); }); add(t4577, element(get(R5_10175, NM(424), SITE(2940)), 0.0)); }); add(t4579, Value((({ Value t4578 = element(get(R5_10175, NM(424), SITE(2941)), 1.0); (num(t4578) * (-std::log((1.0 - (0.97 * num(call(r_10176, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t4573, NM(2), SITE(2942), t4574, uint32_t(1)); }); });
}
double k_10193 = (num(L3_10178) / num(({ const Value t4580 = X_10192; ({ const Value t4581[] = {Value((-1.0))}; invoke(t4580, NM(54), SITE(2943), t4581, uint32_t(1)); }); })));
{ double i_10260 = 1.0;
for (; ({ double t4583 = i_10260; less(Value(t4583), lengthOf(X_10192, SITE(2944)), 0); }); (i_10260 = (i_10260 + 1.0))) {
(void)({ const Value t4584 = X_10192; const Value t4585 = Value(i_10260); const Value t4586 = element(t4584, t4585); const double t4587 = (num(t4586) * k_10193); put(t4584, t4585, Value(t4587)); t4587; });
} }
(void)({ const Value t4588 = L3_10178; put(X_10192, Value((num(lengthOf(X_10192, SITE(2945))) - 1.0)), t4588); t4588; });
double m3_10194 = (num(lengthOf(X_10192, SITE(2946))) - 1.0);
Value ga_10196 = ({ const Value t4589[] = {Value(((mean_10185 + ({ double t4590 = (num(Ha_10179) - num(f420(f407(c2_10174, journeys9_10115, JOURNEYS_10109, seed2_10105), levels_10116, wished_10129, REG_10108, journeys9_10115, JOURNEYS_10109, seed2_10105))); (t4590 / num(get(f407(c2_10174, journeys9_10115, JOURNEYS_10109, seed2_10105), NM(192), SITE(2947)))); })) / 2.0)), Value((-f331(f407(c2_10174, journeys9_10115, JOURNEYS_10109, seed2_10105), c2_10174, REG_10108))), Value(f331(f407(c2_10174, journeys9_10115, JOURNEYS_10109, seed2_10105), c2_10174, REG_10108))}; call(G.clamp4_256, undefined, t4589, uint32_t(3)); }); Value gb_10197 = ({ const Value t4591[] = {Value(((mean_10185 + ({ double t4592 = (num(f420(f406(n3_10177, journeys9_10115, JOURNEYS_10109, seed2_10105), levels_10116, wished_10129, REG_10108, journeys9_10115, JOURNEYS_10109, seed2_10105)) - num(Hb_10180)); (t4592 / num(get(n3_10177, NM(192), SITE(2948)))); })) / 2.0)), Value((-f331(c2_10174, n3_10177, REG_10108))), Value(f331(c2_10174, n3_10177, REG_10108))}; call(G.clamp4_256, undefined, t4591, uint32_t(3)); });
Value H6_10198 = ({ const Value t4593 = X_10192; ({ const Value t4594[] = {Value(function(w332, "", 2, {L3_10178, floor9_10190, Value(reinterpret_cast<uint64_t>(trend_10189), 0), R5_10175, Value(reinterpret_cast<uint64_t>(seed2_10105), 0), id_10173}, 2))}; invoke(t4593, NM(16), SITE(2949), t4594, uint32_t(1)); }); });
if (truthy(get(R5_10175, NM(444), SITE(2950)))) {
{
Box* b_10266 = box(Value(0.0));
(void)({ const Value t4595 = X_10192; ({ const Value t4596[] = {Value(function(w333, "", 2, {Value(reinterpret_cast<uint64_t>(top3_10187), 0), X_10192, Value(reinterpret_cast<uint64_t>(b_10266), 0)}, 2))}; invoke(t4595, NM(21), SITE(2951), t4596, uint32_t(1)); }); });
(void)({ Value t4598 = b_10266->v; ({ const Value t4597 = peak3_10186->v; put(H6_10198, t4598, t4597); t4597; }); });
(void)(top3_10187->v = element(X_10192, b_10266->v));
}
}
(void)({ const Value t4599 = Ha_10179; put(H6_10198, Value(0.0), t4599); t4599; });
(void)({ const Value t4600 = Hb_10180; put(H6_10198, Value(m3_10194), t4600); t4600; });
(void)({ const Value t4601 = add(Ha_10179, Value((num(ga_10196) * num(element(X_10192, 1.0))))); put(H6_10198, Value(1.0), t4601); t4601; });
(void)({ const double t4602 = (num(Hb_10180) - (num(gb_10197) * (num(L3_10178) - num(element(X_10192, (m3_10194 - 1.0)))))); put(H6_10198, Value((m3_10194 - 1.0)), Value(t4602)); t4602; });
Value G17_10199 = ({ const Value t4603[] = {Value(m3_10194)}; construct(global(NM(451), SITE(2952)), t4603, uint32_t(1)); }); Value E2_10200 = ({ const Value t4604[] = {Value((m3_10194 + 1.0))}; construct(global(NM(451), SITE(2953)), t4604, uint32_t(1)); });

{ double round14_10275 = 0.0;
for (; (round14_10275 < 60.0); (round14_10275 = (round14_10275 + 1.0))) {
{
(void)f335(0.985, m3_10194, lim9_10182, X_10192, H6_10198);
(void)f334(m3_10194, H6_10198, X_10192, G17_10199);
double tight2_10276 = 0.0;
{ double i_10277 = 1.0;
for (; (i_10277 < m3_10194); (i_10277 = (i_10277 + 1.0))) {
{
double A3_10278 = (({ Value t4607 = element(G17_10199, i_10277); (num(t4607) - num(element(G17_10199, (i_10277 - 1.0)))); }) * 100.0); double need3_10279 = ((1.5 * num(((A3_10278 < 0.0) ? Kc_10183 : Ks_10184))) * std::fabs(A3_10278)); double have2_10280 = ({ double t4610 = ({ Value t4608 = element(X_10192, i_10277); (num(t4608) - num(element(X_10192, (i_10277 - 1.0)))); }); Jmin(t4610, ({ Value t4609 = element(X_10192, (i_10277 + 1.0)); (num(t4609) - num(element(X_10192, i_10277))); })); });
if ((need3_10279 > (have2_10280 * 1.0001))) {
{
(tight2_10276 = (tight2_10276 + 1.0));
double u_10281 = ({ double t4613 = ({ Value t4611 = element(X_10192, i_10277); (num(t4611) - num(element(X_10192, (i_10277 - 1.0)))); }); (t4613 / ({ Value t4612 = element(X_10192, (i_10277 + 1.0)); (num(t4612) - num(element(X_10192, (i_10277 - 1.0)))); })); }); Value chord_10282 = ({ const Value t4614[] = {element(H6_10198, (i_10277 - 1.0)), element(H6_10198, (i_10277 + 1.0)), Value(u_10281)}; call(G.mix3_257, undefined, t4614, uint32_t(3)); }); double q2_10283 = (1.0 - ((0.97 * have2_10280) / need3_10279));
if (((i_10277 > 1.0) && (i_10277 < (m3_10194 - 1.0)))) {
(void)({ double t4617 = i_10277; ({ const Value t4616 = ({ const Value t4615[] = {element(H6_10198, i_10277), chord_10282, Value(q2_10283)}; call(G.mix3_257, undefined, t4615, uint32_t(3)); }); put(H6_10198, Value(t4617), t4616); t4616; }); });
} else {
if (((i_10277 == 1.0) && (m3_10194 > 3.0))) {
(void)({ const Value t4622 = ({ const Value t4618[] = {element(H6_10198, 2.0), ({ Value t4621 = element(H6_10198, 1.0); add(t4621, Value(({ Value t4620 = element(G17_10199, 0.0); (num(t4620) * ({ Value t4619 = element(X_10192, 2.0); (num(t4619) - num(element(X_10192, 1.0))); })); }))); }), Value(q2_10283)}; call(G.mix3_257, undefined, t4618, uint32_t(3)); }); put(H6_10198, Value(2.0), t4622); t4622; });
} else {
if ((m3_10194 > 3.0)) {
(void)({ const Value t4627 = ({ const Value t4623[] = {element(H6_10198, (m3_10194 - 2.0)), Value(({ Value t4626 = element(H6_10198, (m3_10194 - 1.0)); (num(t4626) - ({ Value t4625 = element(G17_10199, (m3_10194 - 1.0)); (num(t4625) * ({ Value t4624 = element(X_10192, (m3_10194 - 1.0)); (num(t4624) - num(element(X_10192, (m3_10194 - 2.0)))); })); })); })), Value(q2_10283)}; call(G.mix3_257, undefined, t4623, uint32_t(3)); }); put(H6_10198, Value((m3_10194 - 2.0)), t4627); t4627; });
}
}
}
}
}
}
} }
if (!truthy(tight2_10276)) {
break;
}
}
} }
(void)f335(0.985, m3_10194, lim9_10182, X_10192, H6_10198);
(void)f334(m3_10194, H6_10198, X_10192, G17_10199);
{ double i_10284 = 1.0;
for (; (i_10284 < m3_10194); (i_10284 = (i_10284 + 1.0))) {
{
double A3_10285 = (std::fabs(({ Value t4629 = element(G17_10199, i_10284); (num(t4629) - num(element(G17_10199, (i_10284 - 1.0)))); })) * 100.0); Value K_10286 = (({ Value t4630 = element(G17_10199, i_10284); less(t4630, element(G17_10199, (i_10284 - 1.0)), 0); }) ? Kc_10183 : Ks_10184); double have2_10287 = ({ double t4633 = ({ Value t4631 = element(X_10192, i_10284); (num(t4631) - num(element(X_10192, (i_10284 - 1.0)))); }); Jmin(t4633, ({ Value t4632 = element(X_10192, (i_10284 + 1.0)); (num(t4632) - num(element(X_10192, i_10284))); })); });
(void)({ double t4638 = i_10284; ({ const double t4637 = (num(({ const Value t4634[] = {Value(({ double t4636 = ((1.5 * num(K_10286)) * A3_10285); (t4636 * num(({ const Value t4635[] = {Value(1.0), Value(2.2), call(r_10176, undefined, nullptr, uint32_t(0))}; call(G.mix3_257, undefined, t4635, uint32_t(3)); }))); })), Value(Jmin(120.0, have2_10287)), Value(have2_10287)}; call(G.clamp4_256, undefined, t4634, uint32_t(3)); })) / 2.0); put(E2_10200, Value(t4638), Value(t4637)); t4637; }); });
}
} }
(void)({ const Value t4639 = global(NM(51), SITE(2954)); ({ const Value t4640[] = {out10_10181, made(SHAPE(50), {X_10192, H6_10198, G17_10199, E2_10200, Value(m3_10194), top3_10187->v, peak3_10186->v})}; invoke(t4639, NM(454), SITE(2955), t4640, uint32_t(2)); }); });
Value humps_10203 = Value(array());
Value high4_10205 = Value(function(w337, "high4", 1, {humps_10203, Value(m3_10194), X_10192, E2_10200, H6_10198, G17_10199}, 2));
(void)({ const Value t4641 = high4_10205; set(out10_10181, NM(455), t4641, SITE(2956)); t4641; });
Value arcs_10206 = Value(array()); Value want_10207 = listed({Value(f434(c2_10174, seed2_10105)), Value(f434(n3_10177, seed2_10105))}); double turn6_10208 = ({ Value t4642 = element(want_10207, 1.0); (num(t4642) - num(element(want_10207, 0.0))); }); double tail3_10209 = Jmin(2400.0, (num(L3_10178) * 0.3)); double stop2_10210 = ((num(L3_10178) - tail3_10209) - 60.0);
Value x_10211 = Value(200.0); double psi_10212 = 0.0; Value side7_10213 = ({ const Value t4643 = r_10176; invoke(t4643, NM(407), SITE(2957), nullptr, uint32_t(0)); }); double pins_10214 = 0.0;
while (true) {
{
Value pin_10304 = ({ const Value t4670 = ({ const Value t4662 = ({ const Value t4655 = ({ const Value t4649 = get(R5_10175, NM(444), SITE(2958)); !truthy(t4649) ? t4649 : Value(({ Value t4648 = x_10211; less(t4648, ({ const Value t4647 = ({ Value t4645; t4645 = ({ const Value t4646 = get(get(R5_10175, NM(444), SITE(2959)), NM(456), SITE(2960)); if (t4646.none()) goto L4644; element(t4646, 0.0); }); L4644: t4645; }); !t4647.none() ? t4647 : Value(6000.0); }), 1); })); }); !truthy(t4655) ? t4655 : Value(({ double t4654 = (num(L3_10178) - num(x_10211)); less(Value(t4654), ({ const Value t4653 = ({ Value t4651; t4651 = ({ const Value t4652 = get(get(R5_10175, NM(444), SITE(2961)), NM(456), SITE(2962)); if (t4652.none()) goto L4650; element(t4652, 0.0); }); L4650: t4651; }); !t4653.none() ? t4653 : Value(7000.0); }), 1); })); }); !truthy(t4662) ? t4662 : Value(({ double t4661 = std::fabs(({ Value t4656 = x_10211; (num(t4656) - num(top3_10187->v)); })); less(Value(t4661), ({ const Value t4660 = ({ Value t4658; t4658 = ({ const Value t4659 = get(get(R5_10175, NM(444), SITE(2963)), NM(456), SITE(2964)); if (t4659.none()) goto L4657; element(t4659, 1.0); }); L4657: t4658; }); !t4660.none() ? t4660 : Value(1300.0); }), 1); })); }); !truthy(t4670) ? t4670 : ({ const bool t4669 = (pins_10214 > 0.0); t4669 ? Value(t4669) : ({ const Value t4663 = r_10176; ({ const Value t4664[] = {({ const Value t4668 = ({ Value t4666; t4666 = ({ const Value t4667 = get(get(R5_10175, NM(444), SITE(2965)), NM(456), SITE(2966)); if (t4667.none()) goto L4665; element(t4667, 2.0); }); L4665: t4666; }); !t4668.none() ? t4668 : Value(0.16); })}; invoke(t4663, NM(457), SITE(2967), t4664, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t4671 = pin_10304; !truthy(t4671) ? t4671 : Value(!truthy(pins_10214)); }))) {
(void)(pins_10214 = (2.0 + std::floor((num(call(r_10176, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_10304)) {
(pins_10214 = (pins_10214 - 1.0));
} else {
(void)(pins_10214 = 0.0);
}
Value rad2_10305 = (truthy(pin_10304) ? ({ const Value t4672 = r_10176; ({ const Value t4673[] = {Value(13.0), Value(19.0)}; invoke(t4672, NM(458), SITE(2968), t4673, uint32_t(2)); }); }) : Value(({ Value t4676 = element(get(R5_10175, NM(158), SITE(2969)), 0.0); (num(t4676) * ({ double t4675 = ({ Value t4674 = element(get(R5_10175, NM(158), SITE(2970)), 1.0); (num(t4674) / num(element(get(R5_10175, NM(158), SITE(2971)), 0.0))); }); Jpow(t4675, num(call(r_10176, undefined, nullptr, uint32_t(0)))); })); }))); double want2_10306 = (turn6_10208 * num(({ const Value t4677[] = {Value((num(x_10211) / stop2_10210))}; call(G.clamp4_256, undefined, t4677, uint32_t(1)); }))); double err_10307 = (want2_10306 - psi_10212); Value free4_10308 = (truthy(pin_10304) ? side7_10213 : ((std::fabs(err_10307) > 0.5) ? Value(Jsign(err_10307)) : (truthy(({ const Value t4678 = r_10176; ({ const Value t4679[] = {Value(0.62)}; invoke(t4678, NM(457), SITE(2972), t4679, uint32_t(1)); }); })) ? Value((-num(side7_10213))) : side7_10213)));
(void)(side7_10213 = free4_10308);
Value angle_10309 = (truthy(pin_10304) ? ({ const Value t4680 = r_10176; ({ const Value t4681[] = {Value(2.5), Value(3.0)}; invoke(t4680, NM(458), SITE(2973), t4681, uint32_t(2)); }); }) : Value(({ double t4685 = ({ Value t4684 = ({ const Value t4682 = r_10176; ({ const Value t4683[] = {Value(0.1), Value(0.62)}; invoke(t4682, NM(458), SITE(2974), t4683, uint32_t(2)); }); }); (num(t4684) * (truthy(get(R5_10175, NM(459), SITE(2975))) ? 1.6 : 1.0)); }); Jmin(t4685, (900.0 / num(rad2_10305))); }))); Value ramp_10310 = (truthy(pin_10304) ? Value(14.0) : ({ const Value t4686[] = {Value((num(rad2_10305) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp4_256, undefined, t4686, uint32_t(3)); })); double len2_10311 = ({ double t4688 = ({ double t4687 = ((num(angle_10309) * num(rad2_10305)) - num(ramp_10310)); Jmax(t4687, (num(ramp_10310) * 0.2)); }); (t4688 + (2.0 * num(ramp_10310))); });
if (less(add(x_10211, Value(len2_10311)), Value(stop2_10210), 1)) {
break;
}
(void)({ const Value t4689 = arcs_10206; ({ const Value t4690[] = {made(SHAPE(51), {x_10211, Value(len2_10311), ramp_10310, Value((num(side7_10213) / num(rad2_10305))), Value(psi_10212), rad2_10305, pin_10304})}; invoke(t4689, NM(2), SITE(2976), t4690, uint32_t(1)); }); });
(void)(psi_10212 = ({ double t4692 = psi_10212; (t4692 + ({ double t4691 = (num(side7_10213) / num(rad2_10305)); (t4691 * (len2_10311 - num(ramp_10310))); })); }));
if (truthy(pin_10304)) {
(void)(side7_10213 = Value((-num(side7_10213))));
}
(void)(x_10211 = ({ Value t4699 = x_10211; add(t4699, add(Value(len2_10311), (truthy(pin_10304) ? ({ const Value t4693 = r_10176; ({ const Value t4694[] = {Value(90.0), Value(260.0)}; invoke(t4693, NM(458), SITE(2977), t4694, uint32_t(2)); }); }) : Value(({ double t4698 = ({ double t4697 = (num(({ const Value t4695 = r_10176; ({ const Value t4696[] = {Value(0.2), Value(1.8)}; invoke(t4695, NM(458), SITE(2978), t4696, uint32_t(2)); }); })) * len2_10311); (t4697 * num(get(R5_10175, NM(464), SITE(2979)))); }); (t4698 / (1.0 - num(get(R5_10175, NM(464), SITE(2980))))); }))))); }));
}
}
{
double ramp_10312 = Jmin(300.0, (tail3_10209 / 4.0)); double len2_10313 = (tail3_10209 - 100.0);
(void)({ const Value t4700 = arcs_10206; ({ const Value t4701[] = {made(SHAPE(52), {Value((num(L3_10178) - tail3_10209)), Value(len2_10313), Value(ramp_10312), Value(((turn6_10208 - psi_10212) / (len2_10313 - ramp_10312))), Value(psi_10212), Value(std::fabs(((len2_10313 - ramp_10312) / ({ const double t4702 = (turn6_10208 - psi_10212); truthy(t4702) ? t4702 : 1e-9; }))))})}; invoke(t4700, NM(2), SITE(2981), t4701, uint32_t(1)); }); });
}
if (((!truthy(get(R5_10175, NM(130), SITE(2982))) && !equal(get(out10_10181, NM(440), SITE(2983)), TX(61))) && !truthy(({ const Value t4703 = arcs_10206; ({ const Value t4704[] = {Value(function(w338, "", 1, {}, 2))}; invoke(t4703, NM(56), SITE(2984), t4704, uint32_t(1)); }); })))) {
{
Value d_10315 = ({ const Value t4705[] = {seed2_10105->v, add(Value(9100.0), get(c2_10174, NM(141), SITE(2985))), get(c2_10174, NM(382), SITE(2986))}; call(G.dice2_801, undefined, t4705, uint32_t(3)); }); bool hilly_10316 = (!!truthy(({ const Value t4706 = get(R5_10175, NM(459), SITE(2987)); truthy(t4706) ? t4706 : get(R5_10175, NM(444), SITE(2988)); })) && !truthy(get(R5_10175, NM(441), SITE(2989)))); bool vast_10317 = (!hilly_10316 && less(get(R5_10175, NM(464), SITE(2990)), Value(0.64), 3)); const Value t4707 = listOf((equal(get(out10_10181, NM(440), SITE(2991)), TX(206)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_10316 ? listed({Value(640.0), Value(1500.0)}) : (vast_10317 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_10318 = element(t4707, 0.0); Value hi_10319 = element(t4707, 1.0); double most2_10320 = 1.0;
(void)({ const double t4708 = 0.0; set(arcs_10206, NM(55), Value(t4708), SITE(2992)); t4708; });
Value x2_10321 = ({ const Value t4709 = d_10315; ({ const Value t4710[] = {Value(120.0), Value(500.0)}; invoke(t4709, NM(458), SITE(2993), t4710, uint32_t(2)); }); }); double psi2_10322 = 0.0; Value side8_10323 = ({ const Value t4711 = d_10315; invoke(t4711, NM(407), SITE(2994), nullptr, uint32_t(0)); }); double run9_10324 = 0.0;
double room8_10325 = (hilly_10316 ? 0.62 : 0.55);
{ double n4_10330 = 0.0;
for (; (n4_10330 < 400.0); (n4_10330 = (n4_10330 + 1.0))) {
{
double rad2_10331 = (num(lo_10318) * ({ double t4713 = (num(hi_10319) / num(lo_10318)); Jpow(t4713, num(call(d_10315, undefined, nullptr, uint32_t(0)))); })); double err_10332 = ({ double t4715 = (turn6_10208 * num(({ const Value t4714[] = {Value((num(x2_10321) / stop2_10210))}; call(G.clamp4_256, undefined, t4714, uint32_t(1)); }))); (t4715 - psi2_10322); });
(void)(side8_10323 = ((std::fabs(err_10332) > 0.3) ? Value(Jsign(err_10332)) : (truthy(({ const Value t4716 = d_10315; ({ const Value t4717[] = {Value(0.72)}; invoke(t4716, NM(457), SITE(2995), t4717, uint32_t(1)); }); })) ? Value((-num(side8_10323))) : side8_10323)));
if (((room8_10325 + (num(side8_10323) * err_10332)) < 0.16)) {
(void)(side8_10323 = Value((-num(side8_10323))));
}
double angle_10333 = ({ double t4722 = (room8_10325 + (num(side8_10323) * err_10332)); Jmin(Jmin(t4722, num((hilly_10316 ? ({ const Value t4718 = d_10315; ({ const Value t4719[] = {Value(0.3), Value(most2_10320)}; invoke(t4718, NM(458), SITE(2996), t4719, uint32_t(2)); }); }) : ({ const Value t4720 = d_10315; ({ const Value t4721[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_10315, undefined, nullptr, uint32_t(0))))))}; invoke(t4720, NM(458), SITE(2997), t4721, uint32_t(2)); }); })))), (2100.0 / rad2_10331)); }); Value ramp2_10334 = ({ const Value t4723[] = {Value(((rad2_10331 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad2_10331))), Value(Jmax(330.0, (80000.0 / rad2_10331)))}; call(G.clamp4_256, undefined, t4723, uint32_t(3)); }); double len3_10335 = ({ Value t4724 = add(Value((angle_10333 * rad2_10331)), ramp2_10334); Jmax(num(t4724), (2.2 * num(ramp2_10334))); });
if (less(add(x2_10321, Value(len3_10335)), Value(stop2_10210), 1)) {
break;
}
(void)({ const Value t4725 = arcs_10206; ({ const Value t4726[] = {made(SHAPE(52), {x2_10321, Value(len3_10335), ramp2_10334, Value((num(side8_10323) / rad2_10331)), Value(psi2_10322), Value(rad2_10331)})}; invoke(t4725, NM(2), SITE(2998), t4726, uint32_t(1)); }); });
(void)(psi2_10322 = ({ double t4728 = psi2_10322; (t4728 + ({ double t4727 = (num(side8_10323) / rad2_10331); (t4727 * (len3_10335 - num(ramp2_10334))); })); }));
if ((run9_10324 <= 0.0)) {
(void)(run9_10324 = (1.0 + std::floor((num(call(d_10315, undefined, nullptr, uint32_t(0))) * (vast_10317 ? 1.7 : 4.5)))));
}
(void)(x2_10321 = ({ Value t4735 = x2_10321; add(t4735, add(Value(len3_10335), (((run9_10324 = (run9_10324 - 1.0)) > 0.0) ? ({ const Value t4729 = d_10315; ({ const Value t4730[] = {Value(20.0), Value(170.0)}; invoke(t4729, NM(458), SITE(2999), t4730, uint32_t(2)); }); }) : (vast_10317 ? ({ const Value t4731 = d_10315; ({ const Value t4732[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R5_10175, NM(464), SITE(3000))) - 0.6)))))}; invoke(t4731, NM(458), SITE(3001), t4732, uint32_t(2)); }); }) : ({ const Value t4733 = d_10315; ({ const Value t4734[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R5_10175, NM(464), SITE(3002))))))}; invoke(t4733, NM(458), SITE(3003), t4734, uint32_t(2)); }); }))))); }));
}
} }
double from3_10326 = Jmax(num((less(x2_10321, Value(stop2_10210), 1) ? Value((num(L3_10178) - tail3_10209)) : x2_10321)), (stop2_10210 - 1500.0)); double rest5_10327 = ((num(L3_10178) - from3_10326) - 120.0); double ramp_10328 = Jmin(320.0, (rest5_10327 / 4.0)); double len2_10329 = rest5_10327;
(void)({ const Value t4736 = arcs_10206; ({ const Value t4737[] = {made(SHAPE(52), {Value(from3_10326), Value(len2_10329), Value(ramp_10328), Value(((turn6_10208 - psi2_10322) / (len2_10329 - ramp_10328))), Value(psi2_10322), Value(std::fabs(((len2_10329 - ramp_10328) / ({ const double t4738 = (turn6_10208 - psi2_10322); truthy(t4738) ? t4738 : 1e-9; }))))})}; invoke(t4736, NM(2), SITE(3004), t4737, uint32_t(1)); }); });
}
}
Value bend3_10215 = Value(function(w339, "bend3", 1, {arcs_10206, want_10207}, 2));
(void)({ const Value t4739 = bend3_10215; set(out10_10181, NM(465), t4739, SITE(3005)); t4739; });
(void)({ const Value t4740 = arcs_10206; set(out10_10181, NM(466), t4740, SITE(3006)); t4740; });
Value items_10216 = Value(array()); Value taken_10217 = Value(array());
(void)({ const Value t4741 = items_10216; set(out10_10181, NM(467), t4741, SITE(3007)); t4741; });

Value put7_10219 = Value(function(w342, "put7", 2, {c2_10174, items_10216}, 2));
Value fuelAt_10220 = ((!truthy(get(R5_10175, NM(468), SITE(3015))) && !truthy(get(R5_10175, NM(444), SITE(3016)))) ? Value(array()) : (truthy(get(R5_10175, NM(444), SITE(3014))) ? listed({Value(Jmax(1900.0, ({ Value t4744 = element(foot8_10188, 0.0); (num(t4744) - num(({ const Value t4742 = r_10176; ({ const Value t4743[] = {Value(900.0), Value(1800.0)}; invoke(t4742, NM(458), SITE(3008), t4743, uint32_t(2)); }); }))); }))), Value(({ double t4748 = (num(L3_10178) - 1900.0); Jmin(t4748, num(({ Value t4747 = element(foot8_10188, 1.0); add(t4747, ({ const Value t4745 = r_10176; ({ const Value t4746[] = {Value(900.0), Value(1800.0)}; invoke(t4745, NM(458), SITE(3009), t4746, uint32_t(2)); }); })); }))); }))}) : ({ const Value t4753 = ({ Arr* t4749 = array(1); spread(t4749, ({ const Value t4752 = ({ const Value t4750[] = {Value(Jmax(1.0, Jround((({ double t4751 = (num(L3_10178) / G.KM_800); (t4751 / num(get(R5_10175, NM(468), SITE(3011)))); }) + 0.15))))}; call(global(NM(175), SITE(3010)), undefined, t4750, uint32_t(1)); }); invoke(t4752, NM(469), SITE(3012), nullptr, uint32_t(0)); })); Value{t4749}; }); ({ const Value t4754[] = {Value(function(w343, "", 3, {r_10176, L3_10178}, 2))}; invoke(t4753, NM(16), SITE(3013), t4754, uint32_t(1)); }); })));
Value nth2_10221 = ({ const Value t4755 = f399(get(c2_10174, NM(382), SITE(3017)), journeys9_10115, JOURNEYS_10109, seed2_10105); ({ const Value t4756[] = {Value(function(w344, "", 2, {c2_10174, Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2)), get(c2_10174, NM(382), SITE(3018))}; invoke(t4755, NM(470), SITE(3019), t4756, uint32_t(2)); }); });
Value towny_10222 = f393(c2_10174, TX(61), REG_10108); bool first3_10223 = ({ Value t4759 = get(c2_10174, NM(141), SITE(3020)); equal(t4759, ({ const Value t4757 = f399(get(c2_10174, NM(382), SITE(3021)), journeys9_10115, JOURNEYS_10109, seed2_10105); ({ const Value t4758[] = {Value(function(w345, "", 1, {c2_10174}, 2))}; invoke(t4757, NM(471), SITE(3022), t4758, uint32_t(1)); }); })); });
(void)({ const Value t4760 = fuelAt_10220; ({ const Value t4761[] = {Value(function(w348, "", 2, {L3_10178, high4_10205, taken_10217, R5_10175, put7_10219, r_10176, c2_10174, Value(first3_10223), nth2_10221, out10_10181, Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(NAMES14_10110), 0), towny_10222, Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0), items_10216, humps_10203, Value(m3_10194), X_10192, E2_10200, H6_10198, G17_10199}, 2))}; invoke(t4760, NM(21), SITE(3023), t4761, uint32_t(1)); }); });
if (truthy(get(R5_10175, NM(444), SITE(3024)))) {
{
(void)({ Value t4768 = top3_10187->v; f342(TX(207), t4768, made(SHAPE(53), {({ Value t4767 = ({ const Value t4762 = r_10176; ({ const Value t4763[] = {({ const Value t4764 = get(NAMES14_10110->v, NM(444), SITE(3025)); truthy(t4764) ? t4764 : get(NAMES14_10110->v, NM(126), SITE(3026)); })}; invoke(t4762, NM(329), SITE(3027), t4763, uint32_t(1)); }); }); add(t4767, (truthy(({ const Value t4765 = r_10176; ({ const Value t4766[] = {Value(0.7)}; invoke(t4765, NM(457), SITE(3030), t4766, uint32_t(1)); }); })) ? element(get(NAMES14_10110->v, NM(472), SITE(3028)), 0.0) : element(get(NAMES14_10110->v, NM(472), SITE(3029)), 1.0))); }), Value(Jround(num(element(f337(top3_10187->v, humps_10203, m3_10194, X_10192, E2_10200, H6_10198, G17_10199), 0.0))))}), c2_10174, items_10216); });
(void)({ Value t4769 = add(top3_10187->v, Value(130.0)); f342(TX(208), t4769, made(SHAPE(54), {TX(209)}), c2_10174, items_10216); });
if (truthy(get(get(R5_10175, NM(444), SITE(3031)), NM(473), SITE(3032)))) {
(void)({ Value t4773 = add(top3_10187->v, Value(40.0)); f342(TX(204), t4773, made(SHAPE(55), {get(get(R5_10175, NM(444), SITE(3033)), NM(473), SITE(3034)), Value(62.0), Value(std::floor((num(call(r_10176, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t4770 = r_10176; ({ const Value t4771[] = {({ const Value t4772 = get(NAMES14_10110->v, NM(444), SITE(3035)); truthy(t4772) ? t4772 : get(NAMES14_10110->v, NM(126), SITE(3036)); })}; invoke(t4770, NM(329), SITE(3037), t4771, uint32_t(1)); }); })}), c2_10174, items_10216); });
}
(void)({ const Value t4774 = taken_10217; ({ const Value t4775[] = {listed({Value((num(top3_10187->v) - 500.0)), add(top3_10187->v, Value(500.0))})}; invoke(t4774, NM(2), SITE(3038), t4775, uint32_t(1)); }); });
}
}
if (truthy(get(R5_10175, NM(444), SITE(3039)))) {
{
Value pins2_10379 = ({ const Value t4776 = arcs_10206; ({ const Value t4777[] = {Value(function(w352, "", 1, {}, 2))}; invoke(t4776, NM(53), SITE(3040), t4777, uint32_t(1)); }); });
(void)({ const Value t4778 = pins2_10379; ({ const Value t4779[] = {Value(function(w353, "", 2, {put7_10219, Value(reinterpret_cast<uint64_t>(top3_10187), 0), pins2_10379, high4_10205, humps_10203, Value(m3_10194), X_10192, E2_10200, H6_10198, G17_10199, c2_10174, items_10216}, 2))}; invoke(t4778, NM(21), SITE(3041), t4779, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t4780 = get(R5_10175, NM(130), SITE(3042)); !truthy(t4780) ? t4780 : Value(!truthy(get(R5_10175, NM(474), SITE(3043)))); }))) {
{
Value name_10385 = f398(r_10176, ({ const Value t4781 = get(R5_10175, NM(475), SITE(3044)); truthy(t4781) ? t4781 : get(NAMES14_10110->v, NM(476), SITE(3045)); }), NAMES14_10110);
const Value t4787 = listOf((truthy(({ const Value t4786 = get(land2_10107->v, NM(124), SITE(3046)); !truthy(t4786) ? t4786 : get(R5_10175, NM(122), SITE(3047)); })) ? listed({Value(({ double t4783 = ({ double t4782 = G.OPEN_369; (t4782 - num(element(G.PAVED_370, 0.0))); }); (t4783 - (truthy(f393(f407(c2_10174, journeys9_10115, JOURNEYS_10109, seed2_10105), TX(210), REG_10108)) ? G.OPEN_369 : 0.0)); })), Value(({ double t4785 = ({ double t4784 = G.OPEN_369; (t4784 - num(element(G.PAVED_370, 1.0))); }); (t4785 - (truthy(f393(f406(c2_10174, journeys9_10115, JOURNEYS_10109, seed2_10105), TX(210), REG_10108)) ? G.OPEN_369 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_10386 = element(t4787, 0.0); Value b_10387 = element(t4787, 1.0);
(void)f342(TX(61), a2_10386, made(SHAPE(56), {name_10385, Value((num(add(get(c2_10174, NM(129), SITE(3048)), L3_10178)) - num(b_10387)))}), c2_10174, items_10216);
}
}
if (truthy(get(R5_10175, NM(474), SITE(3049)))) {
(void)({ const Value t4788 = R5_10175; ({ const Value t4789[] = {out10_10181, made(SHAPE(57), {put7_10219, r_10176, seed2_10105->v, Value(function(w356, "name", 0, {r_10176, c2_10174, Value(reinterpret_cast<uint64_t>(NAMES14_10110), 0)}, 2)), Value(function(w357, "fuel", 2, {taken_10217, put7_10219, r_10176, c2_10174, Value(reinterpret_cast<uint64_t>(NAMES14_10110), 0), items_10216}, 2))})}; invoke(t4788, NM(474), SITE(3050), t4789, uint32_t(2)); }); });
}
Value build10_10225 = ({ const Value t4790 = get(R5_10175, NM(478), SITE(3051)); truthy(t4790) ? t4790 : Value(array()); });
for (Walk t4791(build10_10225); t4791.next();) { const Value t4792 = listOf(t4791.now()); Value kind4_10390 = element(t4792, 0.0); Value n4_10391 = element(t4792, 1.0); Value a2_10392 = element(t4792, 2.0); Value b_10393 = element(t4792, 3.0); Value da_10394 = element(t4792, 4.0); Value db5_10395 = element(t4792, 5.0);
{ double q2_10396 = std::floor(num(add(n4_10391, call(r_10176, undefined, nullptr, uint32_t(0)))));
for (; (q2_10396 > 0.0); (q2_10396 = (q2_10396 - 1.0))) {
{ double t_10397 = 0.0;
for (; (t_10397 < 14.0); (t_10397 = (t_10397 + 1.0))) {
{
Value len2_10398 = ({ const Value t4795 = r_10176; ({ const Value t4796[] = {a2_10392, b_10393}; invoke(t4795, NM(458), SITE(3052), t4796, uint32_t(2)); }); }); Value x2_10399 = ({ const Value t4797 = r_10176; ({ const Value t4798[] = {Value(900.0), Value((num(L3_10178) - 900.0))}; invoke(t4797, NM(458), SITE(3053), t4798, uint32_t(2)); }); });
if (truthy(({ const Value t4801 = ({ const Value t4799 = arcs_10206; ({ const Value t4800[] = {Value(function(w358, "", 1, {x2_10399, len2_10398}, 2))}; invoke(t4799, NM(56), SITE(3054), t4800, uint32_t(1)); }); }); truthy(t4801) ? t4801 : Value(!f340(x2_10399, len2_10398, 260.0, L3_10178, taken_10217)); }))) {
continue;
}
if (equal(kind4_10390, TX(65))) {
{
double depth2_10401 = ({ Value t4806 = ({ const Value t4802 = r_10176; ({ const Value t4803[] = {da_10394, db5_10395}; invoke(t4802, NM(458), SITE(3055), t4803, uint32_t(2)); }); }); Jmin(num(t4806), ({ Value t4805 = element(f337(x2_10399, humps_10203, m3_10194, X_10192, E2_10200, H6_10198, G17_10199), 0.0); (num(t4805) - num(({ const Value t4804 = get(R5_10175, NM(479), SITE(3056)); !t4804.none() ? t4804 : Value((-99.0)); }))); })); });
Value it_10402 = ({ double t4810 = (num(x2_10399) - (num(len2_10398) / 2.0)); f342(kind4_10390, Value(t4810), made(SHAPE(58), {len2_10398, Value(depth2_10401), ({ Value t4807 = add(get(c2_10174, NM(129), SITE(3057)), x2_10399); add(t4807, Value((num(len2_10398) / 2.0))); }), ({ const Value t4808 = r_10176; ({ const Value t4809[] = {get(NAMES14_10110->v, NM(448), SITE(3058))}; invoke(t4808, NM(329), SITE(3059), t4809, uint32_t(1)); }); })}), c2_10174, items_10216); });
if (truthy(get(R5_10175, NM(63), SITE(3060)))) {
{
(void)({ const bool t4811 = true; set(it_10402, NM(399), Value(t4811), SITE(3061)); t4811; });
if (less(len2_10398, Value(1450.0), 1)) {
{
Value H7_10403 = ({ const Value t4812 = r_10176; ({ Arr* t4813 = array(1); spread(t4813, get(R5_10175, NM(63), SITE(3062))); const Value t4813r = invoke(t4812, NM(458), SITE(3063), t4813->a, uint32_t(t4813->n)); keep(t4813); t4813r; }); }); double half6_10404 = Jmax(((num(H7_10403) * G.PI2_798) / 0.084), 500.0);
(void)({ const Value t4814 = humps_10203; ({ const Value t4815[] = {listed({add(x2_10399, Value(({ double t4816 = (((num(len2_10398) / 2.0) - half6_10404) - 60.0); (t4816 * ((num(call(r_10176, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half6_10404), H7_10403})}; invoke(t4814, NM(2), SITE(3064), t4815, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t4821 = (num(x2_10399) - (num(len2_10398) / 2.0)); f342(kind4_10390, Value(t4821), made(SHAPE(59), {len2_10398, ({ Value t4817 = add(get(c2_10174, NM(129), SITE(3065)), x2_10399); add(t4817, Value((num(len2_10398) / 2.0))); }), ({ Value t4820 = f398(r_10176, ({ const Value t4818 = get(R5_10175, NM(481), SITE(3066)); truthy(t4818) ? t4818 : get(c2_10174, NM(120), SITE(3067)); }), NAMES14_10110); add(t4820, ({ const Value t4819 = get(land2_10107->v, NM(482), SITE(3068)); !t4819.none() ? t4819 : TX(211); })); })}), c2_10174, items_10216); });
}
break;
}
} }
} }
}
Value seen2_10226 = construct(global(NM(483), SITE(3069)), nullptr, uint32_t(0)); Value sights9_10227 = ({ const Value t4822 = get(R5_10175, NM(484), SITE(3070)); ({ const Value t4823[] = {Value(function(w359, "", 1, {c2_10174, Value(reinterpret_cast<uint64_t>(owners_10132), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0)}, 2))}; invoke(t4822, NM(53), SITE(3071), t4823, uint32_t(1)); }); });
Value was_10228 = Value(array());
Value put__10229 = Value(array());
if (truthy(lengthOf(sights9_10227, SITE(3072)))) {
{ Box* x2_10409 = box((truthy(get(R5_10175, NM(486), SITE(3080))) ? ({ const Value t4832 = r_10176; ({ Arr* t4833 = array(1); spread(t4833, get(R5_10175, NM(486), SITE(3077))); const Value t4833r = invoke(t4832, NM(458), SITE(3078), t4833->a, uint32_t(t4833->n)); keep(t4833); t4833r; }); }) : ({ const Value t4834 = r_10176; ({ const Value t4835[] = {Value(2500.0), Value(7000.0)}; invoke(t4834, NM(458), SITE(3079), t4835, uint32_t(2)); }); })));
for (bool t4831 = false;; t4831 = true) { if (t4831) { x2_10409 = box(x2_10409->v); (void)(x2_10409->v = ({ Value t4830 = x2_10409->v; add(t4830, (truthy(get(R5_10175, NM(130), SITE(3076))) ? ({ const Value t4824 = r_10176; ({ const Value t4825[] = {Value(1400.0), Value(2400.0)}; invoke(t4824, NM(458), SITE(3073), t4825, uint32_t(2)); }); }) : ({ Value t4829 = ({ const Value t4826 = get(R5_10175, NM(330), SITE(3074)); truthy(t4826) ? t4826 : Value(3200.0); }); add(t4829, Value(({ Value t4828 = ({ const Value t4827 = get(R5_10175, NM(485), SITE(3075)); truthy(t4827) ? t4827 : Value(5200.0); }); (num(t4828) * (-std::log((1.0 - (0.95 * num(call(r_10176, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t4836 = x2_10409->v; less(t4836, Value((num(L3_10178) - (truthy(get(R5_10175, NM(486), SITE(3081))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f362(sights9_10227, seen2_10226, x2_10409, was_10228, put__10229), SITE(3082)))) {
{
if (truthy(({ const Value t4837 = sights9_10227; ({ const Value t4838[] = {Value(function(w365, "", 1, {seen2_10226}, 2))}; invoke(t4837, NM(331), SITE(3083), t4838, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t4841 = listOf(({ const Value t4839 = r_10176; ({ const Value t4840[] = {f362(sights9_10227, seen2_10226, x2_10409, was_10228, put__10229)}; invoke(t4839, NM(329), SITE(3084), t4840, uint32_t(1)); }); })); Value what_10411 = element(t4841, 0.0); Value a2_10412 = element(t4841, 1.0); Value b_10413 = element(t4841, 2.0); Value flat11_10414 = element(t4841, 3.0); Value z_10415 = ({ const Value t4842 = r_10176; ({ const Value t4843[] = {a2_10412, b_10413}; invoke(t4842, NM(458), SITE(3085), t4843, uint32_t(2)); }); });
(void)({ const Value t4844 = was_10228; ({ const Value t4845[] = {what_10411}; invoke(t4844, NM(2), SITE(3086), t4845, uint32_t(1)); }); });
if (truthy(({ const bool t4848 = !truthy(({ const Value t4846 = G.MANY3_429; ({ const Value t4847[] = {what_10411}; invoke(t4846, NM(58), SITE(3087), t4847, uint32_t(1)); }); })); t4848 ? Value(t4848) : get(R5_10175, NM(130), SITE(3088)); }))) {
(void)({ const Value t4849 = seen2_10226; ({ const Value t4850[] = {what_10411}; invoke(t4849, NM(241), SITE(3089), t4850, uint32_t(1)); }); });
}
if (truthy(({ const Value t4854 = ({ const Value t4851 = get(R5_10175, NM(63), SITE(3090)); !truthy(t4851) ? t4851 : Value(less(z_10415, Value(130.0), 0)); }); !truthy(t4854) ? t4854 : ({ const Value t4852 = items_10216; ({ const Value t4853[] = {Value(function(w366, "", 1, {Value(reinterpret_cast<uint64_t>(x2_10409), 0)}, 2))}; invoke(t4852, NM(56), SITE(3091), t4853, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4855 = was_10228; invoke(t4855, NM(223), SITE(3092), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat11_10414, TX(212))) {
{
if (({ Value t4856 = element(f337(x2_10409->v, humps_10203, m3_10194, X_10192, E2_10200, H6_10198, G17_10199), 0.0); less(t4856, add(get(get(R5_10175, NM(448), SITE(3093)), NM(449), SITE(3094)), Value(14.0)), 1); })) {
{
(void)({ const Value t4857 = was_10228; invoke(t4857, NM(223), SITE(3095), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat11_10414)) {
{
double low9_10422 = 9.0; Value x12_10423 = x2_10409->v;
{ double q2_10424 = (-10.0);
for (; (q2_10424 <= 10.0); (q2_10424 = (q2_10424 + 1.0))) {
{
Value e_10425 = ({ const Value t4859[] = {({ Value t4860 = x2_10409->v; add(t4860, Value((q2_10424 * 120.0))); }), Value(Jmin(1500.0, num(x2_10409->v))), Value(({ double t4861 = (num(L3_10178) - 1500.0); Jmax(t4861, num(x2_10409->v)); }))}; call(G.clamp4_256, undefined, t4859, uint32_t(3)); }); double v_10426 = num(({ Value t4866 = ({ const Value t4862 = global(NM(14), SITE(3096)); ({ Arr* t4863 = array(1); spread(t4863, ({ const Value t4864 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t4865[] = {Value(function(w367, "", 1, {high4_10205, e_10425, humps_10203, Value(m3_10194), X_10192, E2_10200, H6_10198, G17_10199}, 2))}; invoke(t4864, NM(16), SITE(3097), t4865, uint32_t(1)); }); })); const Value t4863r = invoke(t4862, NM(251), SITE(3098), t4863->a, uint32_t(t4863->n)); keep(t4863); t4863r; }); }); add(t4866, Value((std::fabs(q2_10424) * 0.0004))); }));
if ((v_10426 < low9_10422)) {
{
(void)(low9_10422 = v_10426);
(void)(x12_10423 = e_10425);
}
}
}
} }
if ((low9_10422 > 0.034)) {
{
(void)({ const Value t4867 = was_10228; invoke(t4867, NM(223), SITE(3099), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_10409->v = x12_10423);
}
}
}
if (({ Value t4871 = lengthOf(was_10228, SITE(3100)); less(t4871, Value(Jmin(4.0, (num(get(({ const Value t4868[] = {({ const Value t4869 = sights9_10227; ({ const Value t4870[] = {Value(function(w368, "", 1, {}, 2))}; invoke(t4869, NM(16), SITE(3101), t4870, uint32_t(1)); }); })}; construct(global(NM(483), SITE(3102)), t4868, uint32_t(1)); }), NM(198), SITE(3103))) - 1.0))), 1); })) {
(void)({ const Value t4872 = was_10228; invoke(t4872, NM(272), SITE(3104), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t4875 = f360(what_10411, x2_10409->v, put__10229); truthy(t4875) ? t4875 : ({ const Value t4873 = put__10229; ({ const Value t4874[] = {Value(function(w369, "", 1, {Value(reinterpret_cast<uint64_t>(x2_10409), 0)}, 2))}; invoke(t4873, NM(56), SITE(3105), t4874, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4876 = was_10228; invoke(t4876, NM(223), SITE(3106), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t4877 = x2_10409->v; add(t4877, Value((num(z_10415) * 0.9))); }), L3_10178, 0) && !(equal(what_10411, TX(213)) && !f340(x2_10409->v, Value(900.0), 100.0, L3_10178, taken_10217)))) {
(void)({ const Value t4878 = put__10229; ({ const Value t4879[] = {listed({what_10411, x2_10409->v})}; invoke(t4878, NM(2), SITE(3107), t4879, uint32_t(1)); }); });
(void)({ Value t4882 = x2_10409->v; f342(TX(204), t4882, made(SHAPE(55), {what_10411, z_10415, Value(std::floor((num(call(r_10176, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t4880 = listed({TX(214), TX(215), TX(216), TX(217), TX(218), TX(219)}); ({ const Value t4881[] = {what_10411}; invoke(t4880, NM(306), SITE(3109), t4881, uint32_t(1)); }); })) ? f398(r_10176, get(c2_10174, NM(120), SITE(3108)), NAMES14_10110) : TX(2))}), c2_10174, items_10216); });
}
}
} }
}
{ double x2_10430 = ({ Value t4890 = ({ const Value t4888 = r_10176; ({ const Value t4889[] = {Value(3.0), Value(7.0)}; invoke(t4888, NM(458), SITE(3111), t4889, uint32_t(2)); }); }); (num(t4890) * G.KM_800); });
for (; ({ double t4891 = x2_10430; (t4891 < (num(L3_10178) - 2000.0)); }); (void)(x2_10430 = ({ double t4886 = x2_10430; (t4886 + ({ Value t4885 = ({ const Value t4883 = r_10176; ({ const Value t4884[] = {Value(9.0), Value(15.0)}; invoke(t4883, NM(458), SITE(3110), t4884, uint32_t(2)); }); }); (num(t4885) * G.KM_800); })); }))) {
{
double at16_10431 = 0.0; double low9_10432 = 1.0;
if (!equal(get(land2_10107->v, NM(487), SITE(3112)), Value(false))) {
{ double q2_10433 = 0.0;
for (; (q2_10433 < 17.0); (q2_10433 = (q2_10433 + 1.0))) {
{
double y_10434 = ({ double t4894 = x2_10430; (t4894 + (({ double t4893 = (truthy(double(i32(q2_10433) & i32(1.0))) ? 1.0 : (-1.0)); (t4893 * double(i32((q2_10433 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_10434 < 1500.0) || (y_10434 > (num(L3_10178) - 1500.0))) || equal(({ Value t4896; t4896 = ({ const Value t4897 = land2_10107->v; const Value t4898 = get(t4897, NM(446), SITE(3113)); if (t4898.none()) goto L4895; ({ const Value t4899[] = {out10_10181, Value(y_10434)}; call(t4898, t4897, t4899, uint32_t(2)); }); }); L4895: t4896; }), Value(false)))) {
continue;
}
double v_10435 = num(({ Value t4904 = ({ const Value t4900 = global(NM(14), SITE(3114)); ({ Arr* t4901 = array(1); spread(t4901, ({ const Value t4902 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4903[] = {Value(function(w370, "", 1, {high4_10205, Value(y_10434), humps_10203, Value(m3_10194), X_10192, E2_10200, H6_10198, G17_10199}, 2))}; invoke(t4902, NM(16), SITE(3115), t4903, uint32_t(1)); }); })); const Value t4901r = invoke(t4900, NM(251), SITE(3116), t4901->a, uint32_t(t4901->n)); keep(t4901); t4901r; }); }); add(t4904, Value((q2_10433 * 0.0004))); }));
if (((v_10435 < low9_10432) && !truthy(({ const Value t4905 = taken_10217; ({ const Value t4906[] = {Value(function(w371, "", 1, {Value(y_10434)}, 2))}; invoke(t4905, NM(56), SITE(3117), t4906, uint32_t(1)); }); })))) {
{
(void)(low9_10432 = v_10435);
(void)(at16_10431 = y_10434);
}
}
}
} }
}
if (truthy(({ const Value t4908 = ({ const double t4907 = at16_10431; !truthy(t4907) ? Value(t4907) : Value((low9_10432 < 0.06)); }); !truthy(t4908) ? t4908 : Value(f340(Value(at16_10431), Value(200.0), 200.0, L3_10178, taken_10217)); }))) {
(void)({ double t4910 = at16_10431; f342(TX(42), Value(t4910), made(SHAPE(60), {f398(r_10176, get(c2_10174, NM(120), SITE(3118)), NAMES14_10110), Value(std::floor((num(({ const Value t4909[] = {seed2_10105->v, Value(77.0), Value(Jround(at16_10431))}; call(G.hash_260, undefined, t4909, uint32_t(3)); })) * 1000000.0)))}), c2_10174, items_10216); });
}
}
} }
if (truthy(get(R5_10175, NM(488), SITE(3119)))) {
{ double q2_10438 = 0.0;
for (; (q2_10438 < 2.0); (q2_10438 = (q2_10438 + 1.0))) {
{
Value x2_10439 = ({ const Value t4912 = r_10176; ({ const Value t4913[] = {Value(3000.0), Value((num(L3_10178) - 2500.0))}; invoke(t4912, NM(458), SITE(3120), t4913, uint32_t(2)); }); });
if (f340(x2_10439, Value(100.0), 150.0, L3_10178, taken_10217)) {
(void)f342(TX(208), x2_10439, made(SHAPE(54), {f398(r_10176, get(c2_10174, NM(120), SITE(3121)), NAMES14_10110)}), c2_10174, items_10216);
}
}
} }
}
(void)({ const Value t4914 = Value(array()); set(out10_10181, NM(435), t4914, SITE(3122)); t4914; });
{ double x2_10440 = ({ Value t4918 = ({ const Value t4916 = r_10176; ({ const Value t4917[] = {Value(1.0), Value(9.0)}; invoke(t4916, NM(458), SITE(3123), t4917, uint32_t(2)); }); }); (num(t4918) * G.KM_800); });
for (; ({ double t4919 = x2_10440; (t4919 < (num(L3_10178) - 3000.0)); }); ) {
{
double len2_10441 = ({ Value t4922 = ({ const Value t4920 = r_10176; ({ const Value t4921[] = {Value(3.0), Value(11.0)}; invoke(t4920, NM(458), SITE(3124), t4921, uint32_t(2)); }); }); (num(t4922) * G.KM_800); });
(void)({ const Value t4923 = get(out10_10181, NM(435), SITE(3125)); ({ const Value t4924[] = {made(SHAPE(61), {Value(x2_10440), Value(({ double t4925 = (num(L3_10178) - 500.0); Jmin(t4925, (x2_10440 + len2_10441)); })), ({ const bool t4928 = !!truthy(get(R5_10175, NM(490), SITE(3126))); t4928 ? Value(t4928) : ({ const Value t4926 = r_10176; ({ const Value t4927[] = {Value(0.3)}; invoke(t4926, NM(457), SITE(3127), t4927, uint32_t(1)); }); }); })})}; invoke(t4923, NM(2), SITE(3128), t4924, uint32_t(1)); }); });
(void)(x2_10440 = ({ double t4932 = x2_10440; (t4932 + (len2_10441 + ({ Value t4931 = ({ const Value t4929 = r_10176; ({ const Value t4930[] = {Value(4.0), Value(16.0)}; invoke(t4929, NM(458), SITE(3129), t4930, uint32_t(2)); }); }); (num(t4931) * G.KM_800); }))); }));
}
} }
if (truthy(({ const Value t4934 = ({ const Value t4933 = get(R5_10175, NM(444), SITE(3130)); truthy(t4933) ? t4933 : get(R5_10175, NM(130), SITE(3131)); }); truthy(t4934) ? t4934 : get(R5_10175, NM(491), SITE(3132)); }))) {
(void)({ const double t4935 = 0.0; set(get(out10_10181, NM(435), SITE(3133)), NM(55), Value(t4935), SITE(3134)); t4935; });
}
(void)({ const Value t4936 = Value(array()); set(out10_10181, NM(492), t4936, SITE(3135)); t4936; });
{ double x2_10442 = 0.0;
for (; less(Value(x2_10442), L3_10178, 0); (void)(x2_10442 = ({ double t4940 = x2_10442; (t4940 + ({ Value t4939 = ({ const Value t4937 = r_10176; ({ const Value t4938[] = {Value(3.0), Value(12.0)}; invoke(t4937, NM(458), SITE(3136), t4938, uint32_t(2)); }); }); (num(t4939) * G.KM_800); })); }))) {
(void)({ const Value t4942 = get(out10_10181, NM(492), SITE(3137)); ({ const Value t4943[] = {({ Obj* t4944 = object(2); t4944->put(NM(7), Value(x2_10442)); copyInto(t4944, ({ const Value t4945 = r_10176; ({ const Value t4946[] = {(equal(get(out10_10181, NM(440), SITE(3140)), TX(206)) ? listed({G.ASPHALT_804, G.ASPHALT_804, G.CONCRETE_805}) : (truthy(get(R5_10175, NM(494), SITE(3139))) ? listed({G.WORN_806, G.BROKEN_807, G.BROKEN_807}) : (truthy(get(R5_10175, NM(493), SITE(3138))) ? listed({G.ASPHALT_804, G.WORN_806, G.WORN_806}) : listed({G.ASPHALT_804, G.ASPHALT_804, G.WORN_806}))))}; invoke(t4945, NM(329), SITE(3141), t4946, uint32_t(1)); }); })); Value{t4944}; })}; invoke(t4942, NM(2), SITE(3142), t4943, uint32_t(1)); }); });
} }
if (truthy(get(R5_10175, NM(495), SITE(3143)))) {
(void)({ const Value t4947 = get(out10_10181, NM(492), SITE(3144)); ({ const Value t4948[] = {Value(function(w372, "", 2, {r_10176, R5_10175}, 2))}; invoke(t4947, NM(21), SITE(3145), t4948, uint32_t(1)); }); });
}
(void)({ const Value t4951 = ({ Value t4949 = get(out10_10181, NM(492), SITE(3146)); Value t4950 = get(out10_10181, NM(440), SITE(3147)); f15(t4949, land2_10107->v, R5_10175, t4950, seed2_10105->v, id_10173, L3_10178, items_10216); }); set(out10_10181, NM(492), t4951, SITE(3148)); t4951; });
for (Walk t4952(get(out10_10181, NM(492), SITE(3149))); t4952.next();) { Value q2_10445 = t4952.now();
if (less(get(q2_10445, NM(7), SITE(3150)), Value(0.0), 1)) {
(void)({ const double t4955 = ({ double t4954 = (Jround((num(({ Value t4953 = get(c2_10174, NM(129), SITE(3151)); add(t4953, get(q2_10445, NM(7), SITE(3152))); })) / 10.0)) * 10.0); (t4954 - num(get(c2_10174, NM(129), SITE(3153)))); }); set(q2_10445, NM(7), Value(t4955), SITE(3154)); t4955; });
}
}
(void)({ const Value t4957 = ({ Value t4956 = get(out10_10181, NM(440), SITE(3155)); f9(land2_10107->v, R5_10175, t4956, seed2_10105->v, id_10173, L3_10178, items_10216); }); set(out10_10181, NM(496), t4957, SITE(3156)); t4957; });
if (truthy(get(R5_10175, NM(73), SITE(3157)))) {
(void)f390(out10_10181, put7_10219, seed2_10105);
}
Value tunnels_10231 = ({ const Value t4958 = items_10216; ({ const Value t4959[] = {Value(function(w373, "", 1, {}, 2))}; invoke(t4958, NM(53), SITE(3158), t4959, uint32_t(1)); }); }); Value base10_10232 = (equal(get(out10_10181, NM(440), SITE(3172)), TX(206)) ? ({ const Value t4966 = ({ Value t4961; t4961 = ({ const Value t4962 = get(land2_10107->v, NM(497), SITE(3159)); if (t4962.none()) goto L4960; get(t4962, NM(498), SITE(3160)); }); L4960: t4961; }); !t4966.none() ? t4966 : Value((truthy(({ const Value t4965 = ({ const Value t4963 = r_10176; ({ const Value t4964[] = {Value((truthy(get(R5_10175, NM(399), SITE(3162))) ? 0.6 : 0.35))}; invoke(t4963, NM(457), SITE(3163), t4964, uint32_t(1)); }); }); !truthy(t4965) ? t4965 : get(land2_10107->v, NM(499), SITE(3164)); })) ? 0.0 : (truthy(get(R5_10175, NM(399), SITE(3161))) ? 130.0 : 120.0))); }) : (equal(get(out10_10181, NM(440), SITE(3171)), TX(61)) ? ({ const Value t4970 = ({ Value t4968; t4968 = ({ const Value t4969 = get(land2_10107->v, NM(497), SITE(3165)); if (t4969.none()) goto L4967; get(t4969, NM(130), SITE(3166)); }); L4967: t4968; }); !t4970.none() ? t4970 : Value(50.0); }) : ({ const Value t4975 = get(R5_10175, NM(497), SITE(3167)); !t4975.none() ? t4975 : (equal(get(out10_10181, NM(440), SITE(3170)), TX(207)) ? Value(80.0) : ({ const Value t4974 = ({ Value t4972; t4972 = ({ const Value t4973 = get(land2_10107->v, NM(497), SITE(3168)); if (t4973.none()) goto L4971; get(t4973, NM(500), SITE(3169)); }); L4971: t4972; }); !t4974.none() ? t4974 : Value(100.0); })); })));
Value zones_10233 = listed({listed({Value(0.0), base10_10232})});
for (Walk t4976(arcs_10206); t4976.next();) { Value o_10450 = t4976.now();
if (truthy(({ const bool t4977 = less(get(o_10450, NM(462), SITE(3173)), Value(900.0), 0); !t4977 ? Value(t4977) : base10_10232; }))) {
{
double v_10451 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_10450, NM(462), SITE(3174))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_10451), base10_10232, 0)) {
(void)({ double t4979 = (num(get(o_10450, NM(7), SITE(3175))) - 120.0); f374(Value(t4979), ({ Value t4978 = get(o_10450, NM(7), SITE(3176)); add(t4978, get(o_10450, NM(59), SITE(3177))); }), Jmax(30.0, v_10451), zones_10233); });
}
}
}
}
for (Walk t4980(tunnels_10231); t4980.next();) { Value t_10452 = t4980.now();
(void)({ double t4982 = (num(get(t_10452, NM(7), SITE(3178))) - 250.0); Value t4983 = ({ Value t4981 = get(t_10452, NM(7), SITE(3179)); add(t4981, get(t_10452, NM(59), SITE(3180))); }); f374(Value(t4982), t4983, (equal(get(out10_10181, NM(440), SITE(3181)), TX(206)) ? 100.0 : 70.0), zones_10233); });
}
(void)({ const Value t4984 = get(out10_10181, NM(492), SITE(3182)); ({ const Value t4985[] = {Value(function(w375, "", 2, {out10_10181, L3_10178, zones_10233}, 2))}; invoke(t4984, NM(21), SITE(3183), t4985, uint32_t(1)); }); });
if (equal(get(out10_10181, NM(440), SITE(3184)), TX(61))) {
{
(void)f374(Value(0.0), Value(600.0), 70.0, zones_10233);
(void)f374(Value((num(L3_10178) - 600.0)), L3_10178, 70.0, zones_10233);
}
}
Value cuts2_10235 = ({ const Value t4986 = zones_10233; ({ const Value t4987[] = {Value(1.0)}; invoke(t4986, NM(232), SITE(3185), t4987, uint32_t(1)); }); }); Value marks5_10236 = ({ const Value t4995 = ({ const Value t4993 = ({ Arr* t4988 = array(1); spread(t4988, ({ const Value t4989[] = {({ Arr* t4990 = array(2); t4990->push(Value(0.0)); spread(t4990, ({ const Value t4991 = cuts2_10235; ({ const Value t4992[] = {Value(function(w376, "", 1, {}, 2))}; invoke(t4991, NM(501), SITE(3186), t4992, uint32_t(1)); }); })); Value{t4990}; })}; construct(global(NM(483), SITE(3187)), t4989, uint32_t(1)); })); Value{t4988}; }); ({ const Value t4994[] = {Value(function(w377, "", 2, {}, 2))}; invoke(t4993, NM(68), SITE(3188), t4994, uint32_t(1)); }); }); ({ const Value t4996[] = {Value(function(w378, "", 1, {L3_10178}, 2))}; invoke(t4995, NM(53), SITE(3189), t4996, uint32_t(1)); }); }); Value lim22_10237 = ({ const Value t4997 = marks5_10236; ({ const Value t4998[] = {Value(function(w379, "", 1, {base10_10232, cuts2_10235}, 2))}; invoke(t4997, NM(16), SITE(3190), t4998, uint32_t(1)); }); });
(void)({ const Value t4999 = Value(array()); set(out10_10181, NM(502), t4999, SITE(3191)); t4999; });
{ double i_10464 = 0.0;
for (; ({ double t5001 = i_10464; less(Value(t5001), lengthOf(marks5_10236, SITE(3192)), 0); }); (i_10464 = (i_10464 + 1.0))) {
{
Value l_10465 = ({ const Value t5002 = get(out10_10181, NM(502), SITE(3193)); ({ const Value t5003[] = {Value((-1.0))}; invoke(t5002, NM(54), SITE(3194), t5003, uint32_t(1)); }); });
if (truthy(({ const Value t5013 = l_10465; !truthy(t5013) ? t5013 : ({ const bool t5012 = ({ Value t5004 = get(l_10465, NM(188), SITE(3195)); equal(t5004, element(lim22_10237, i_10464)); }); t5012 ? Value(t5012) : ({ const Value t5011 = ({ const Value t5009 = ({ const bool t5006 = (({ Value t5005 = element(lim22_10237, i_10464); less(t5005, get(l_10465, NM(188), SITE(3196)), 1); }) || !truthy(element(lim22_10237, i_10464))); !t5006 ? Value(t5006) : get(l_10465, NM(188), SITE(3197)); }); !truthy(t5009) ? t5009 : Value((({ Value t5008 = ({ const Value t5007 = element(marks5_10236, (i_10464 + 1.0)); !t5007.none() ? t5007 : L3_10178; }); (num(t5008) - num(element(marks5_10236, i_10464))); }) < 400.0)); }); !truthy(t5011) ? t5011 : Value(({ double t5010 = (i_10464 + 1.0); less(Value(t5010), lengthOf(marks5_10236, SITE(3198)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t5014 = get(out10_10181, NM(502), SITE(3199)); ({ const Value t5015[] = {made(SHAPE(62), {element(marks5_10236, i_10464), element(lim22_10237, i_10464)})}; invoke(t5014, NM(2), SITE(3200), t5015, uint32_t(1)); }); });
}
} }
(void)({ const Value t5016 = get(out10_10181, NM(502), SITE(3201)); ({ const Value t5017[] = {Value(function(w380, "", 2, {c2_10174, put7_10219, items_10216, Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0)}, 2))}; invoke(t5016, NM(21), SITE(3202), t5017, uint32_t(1)); }); });
if (truthy(get(R5_10175, NM(503), SITE(3203)))) {
(void)f382(out10_10181, put7_10219, seed2_10105);
}
(void)({ const Value t5018 = items_10216; ({ const Value t5019[] = {Value(function(w381, "", 2, {}, 2))}; invoke(t5018, NM(68), SITE(3204), t5019, uint32_t(1)); }); });
return out10_10181;
}
Value w323(const Call& c) { (void)c; Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* land2_10107 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* NAMES14_10110 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* levels_10116 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* wished_10129 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* owners_10132 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f323(c[0], REG_10108, seed2_10105, land2_10107, NAMES14_10110, N8_10123, journeys9_10115, JOURNEYS_10109, levels_10116, wished_10129, owners_10132)); }
// function 20589
Value w343(const Call& c) { (void)c;   const Value r_10176 = c.fn->held_()[0]; const Value L3_10178 = c.fn->held_()[1];  Value __10356 = c[0]; Value i_10357 = c[1]; Value l_10358 = c[2]; 
return Value((({ Value t5131 = ({ Value t5130 = add(i_10357, Value(0.5)); add(t5130, ({ const Value t5128 = r_10176; ({ const Value t5129[] = {Value((-0.14)), Value(0.14)}; invoke(t5128, NM(458), SITE(3238), t5129, uint32_t(2)); }); })); }); (num(t5131) / num(lengthOf(l_10358, SITE(3239)))); }) * num(L3_10178)));
}
// function 20742
Value w376(const Call& c) { (void)c;     Value z_10455 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_10455, 0.0)))), element(z_10455, 2.0)});
}
// function 20398
Value w425(const Call& c) { (void)c;   Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_10602 = c.fn->held_()[1];  Value c2_10603 = c[0]; 
return ({ const Value t5431 = ({ const Value t5430 = get(element(REG_10108->v, get(c2_10603, NM(120), SITE(3481))), NM(484), SITE(3482)); truthy(t5430) ? t5430 : Value(array()); }); ({ const Value t5432[] = {Value(function(w426, "", 1, {key7_10602}, 2))}; invoke(t5431, NM(56), SITE(3483), t5432, uint32_t(1)); }); });
}
// profile2 20982
Value f471(Value a2_10752, Value b_10753, Value n3_10754, Value height_10148, Box* find2_10146, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { 
Value l_10755 = ({ const Value t5627[] = {add(n3_10754, Value(1.0))}; construct(global(NM(540), SITE(3660)), t5627, uint32_t(1)); });
{ double i_10756 = 0.0;
for (; less(Value(i_10756), n3_10754, 2); (i_10756 = (i_10756 + 1.0))) {
(void)({ double t5631 = i_10756; ({ const Value t5630 = f438(add(a2_10752, Value((({ double t5629 = (num(b_10753) - num(a2_10752)); (t5629 * i_10756); }) / num(n3_10754)))), find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); put(l_10755, Value(t5631), t5630); t5630; }); });
} }
return l_10755;
}
Value w471(const Call& c) { (void)c; const Value height_10148 = c.fn->held_()[0]; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f471(c[0], c[1], c[2], height_10148, find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); }
// function 25790
Value w566(const Call& c) { (void)c;   const Value items_11617 = c.fn->held_()[0];  Value t_11660 = c[0]; Value i_11661 = c[1]; 
if (!truthy(get(t_11660, NM(132), SITE(4487)))) {
return undefined;
}
Value a2_11662 = element(items_11617, (num(i_11661) - 1.0)); Value z_11663 = element(items_11617, (num(i_11661) - 2.0));
double h4_11664 = (truthy(get(a2_11662, NM(571), SITE(4493))) ? std::atan2((-1.0), 0.0) : ({ double t7101 = ({ double t7100 = ({ Value t7098 = get(a2_11662, NM(8), SITE(4488)); (num(t7098) - num(get(z_11663, NM(8), SITE(4489)))); }); std::atan2(t7100, ({ Value t7099 = get(a2_11662, NM(7), SITE(4490)); (num(t7099) - num(get(z_11663, NM(7), SITE(4491)))); })); }); (t7101 + (2.0 * std::atan(num(get(a2_11662, NM(127), SITE(4492)))))); }));
double q2_11665 = (({ double t7104 = ({ Value t7102 = get(t_11660, NM(8), SITE(4494)); (num(t7102) - num(get(a2_11662, NM(8), SITE(4495)))); }); std::atan2(t7104, ({ Value t7103 = get(t_11660, NM(7), SITE(4496)); (num(t7103) - num(get(a2_11662, NM(7), SITE(4497)))); })); }) - h4_11664);
(void)(q2_11665 = ({ double t7105 = std::sin(q2_11665); std::atan2(t7105, std::cos(q2_11665)); }));
(void)({ const double t7106 = std::tan((q2_11665 / 2.0)); set(t_11660, NM(127), Value(t7106), SITE(4498)); t7106; });
return undefined;
}
// hatOf 26433
Value f637(Value P15_12026, Value tone3_12027, Value d_12016) { Globals& G = *now_; 
return (truthy(P15_12026) ? ({ const Value t8052[] = {({ const Value t8053 = get(d_12016, NM(104), SITE(5184)); truthy(t8053) ? t8053 : G.HELM_964; })}; call(tone3_12027, undefined, t8052, uint32_t(1)); }) : ({ const Value t8054 = get(d_12016, NM(104), SITE(5185)); truthy(t8054) ? t8054 : TX(411); }));
}
// grad 27091
Value f667(Value S37_12298, Value R5_12299, Value ctx_12009, Value tone3_12027) { 
Value g_12300 = ({ const Value t8915 = ctx_12009; ({ const Value t8916[] = {Value(0.0), R5_12299, Value(0.0), Value((-num(R5_12299)))}; invoke(t8915, NM(295), SITE(5853), t8916, uint32_t(4)); }); });
(void)({ const Value t8917 = S37_12298; ({ const Value t8918[] = {Value(function(w668, "", 2, {g_12300, S37_12298, tone3_12027}, 2))}; invoke(t8917, NM(21), SITE(5854), t8918, uint32_t(1)); }); });
return g_12300;
}
// function 33531
Value w791(const Call& c) { (void)c;   const Value kit5_13193 = c.fn->held_()[0]; const Value Rh_13208 = c.fn->held_()[1];   
return f794(kit5_13193, TX(654), listed({Value((num(element(Rh_13208, 0.0)) - 0.02)), element(Rh_13208, 1.0)}), false, undefined);
}
// limb3 34354
Value f892(Value c2_13399, Value p_13400, Value w_13401) { Globals& G = *now_; 
Value n3_13402 = lengthOf(p_13400, SITE(8108)); Value L3_13403 = Value(array()); Value R5_13404 = Value(array());
{ double i_13407 = 0.0;
for (; less(Value(i_13407), n3_13402, 0); (i_13407 = (i_13407 + 1.0))) {
{
Value a2_13408 = element(p_13400, ({ const Value t12184[] = {Value(0.0), Value((i_13407 - 1.0))}; call(G.max3_1217, undefined, t12184, uint32_t(2)); })); Value b_13409 = element(p_13400, ({ const Value t12185[] = {Value((num(n3_13402) - 1.0)), Value((i_13407 + 1.0))}; call(G.min3_1216, undefined, t12185, uint32_t(2)); })); Value d_13410 = ({ const Value t12189 = ({ const Value t12186[] = {Value(({ Value t12187 = element(b_13409, 0.0); (num(t12187) - num(element(a2_13408, 0.0))); })), Value(({ Value t12188 = element(b_13409, 1.0); (num(t12188) - num(element(a2_13408, 1.0))); }))}; call(G.hypot3_1221, undefined, t12186, uint32_t(2)); }); truthy(t12189) ? t12189 : Value(0.000001); }); double u_13411 = ({ double t12191 = ((-({ Value t12190 = element(b_13409, 1.0); (num(t12190) - num(element(a2_13408, 1.0))); })) / num(d_13410)); (t12191 * num(element(w_13401, i_13407))); }); double v_13412 = ({ double t12193 = (({ Value t12192 = element(b_13409, 0.0); (num(t12192) - num(element(a2_13408, 0.0))); }) / num(d_13410)); (t12193 * num(element(w_13401, i_13407))); });
(void)({ const Value t12194 = L3_13403; ({ const Value t12195[] = {listed({add(element(element(p_13400, i_13407), 0.0), Value(u_13411)), add(element(element(p_13400, i_13407), 1.0), Value(v_13412))})}; invoke(t12194, NM(2), SITE(8109), t12195, uint32_t(1)); }); });
(void)({ const Value t12196 = R5_13404; ({ const Value t12197[] = {listed({Value((num(element(element(p_13400, i_13407), 0.0)) - u_13411)), Value((num(element(element(p_13400, i_13407), 1.0)) - v_13412))})}; invoke(t12196, NM(2), SITE(8110), t12197, uint32_t(1)); }); });
}
} }
Value q2_13405 = ({ Arr* t12198 = array(2); spread(t12198, L3_13403); spread(t12198, ({ const Value t12199 = R5_13404; invoke(t12199, NM(222), SITE(8111), nullptr, uint32_t(0)); })); Value{t12198}; }); Value k_13406 = lengthOf(q2_13405, SITE(8112));
(void)({ const Value t12200 = c2_13399; ({ const Value t12201[] = {Value((num(({ Value t12202 = element(element(q2_13405, 0.0), 0.0); add(t12202, element(element(q2_13405, (num(k_13406) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t12203 = element(element(q2_13405, 0.0), 1.0); add(t12203, element(element(q2_13405, (num(k_13406) - 1.0)), 1.0)); })) / 2.0))}; invoke(t12200, NM(187), SITE(8113), t12201, uint32_t(2)); }); });
{ double i_13413 = 0.0;
for (; less(Value(i_13413), k_13406, 0); (i_13413 = (i_13413 + 1.0))) {
{
Value a2_13414 = element(q2_13405, i_13413); Value b_13415 = element(q2_13405, Jmod((i_13413 + 1.0), num(k_13406)));
(void)({ const Value t12205 = c2_13399; ({ const Value t12206[] = {element(a2_13414, 0.0), element(a2_13414, 1.0), Value((num(({ Value t12207 = element(a2_13414, 0.0); add(t12207, element(b_13415, 0.0)); })) / 2.0)), Value((num(({ Value t12208 = element(a2_13414, 1.0); add(t12208, element(b_13415, 1.0)); })) / 2.0))}; invoke(t12205, NM(243), SITE(8114), t12206, uint32_t(4)); }); });
}
} }
(void)({ const Value t12209 = c2_13399; invoke(t12209, NM(185), SITE(8115), nullptr, uint32_t(0)); });
return undefined;
}
// function 34804
Value w907(const Call& c) { (void)c;     Value l_13634 = c[0]; 
return get(l_13634, NM(363), SITE(8567));
}
// hump2 34917
Value f917(Value q2_13422, Box* c2_13416) { 
if ((!truthy(get(q2_13422, NM(63), SITE(8636))) && !truthy(get(q2_13422, NM(949), SITE(8637))))) {
return undefined;
}
(void)({ const Value t13103 = c2_13416->v; invoke(t13103, NM(180), SITE(8638), nullptr, uint32_t(0)); });
if (truthy(get(q2_13422, NM(63), SITE(8639)))) {
{
(void)({ const Value t13104 = c2_13416->v; ({ const Value t13105[] = {Value(0.16), Value(0.94)}; invoke(t13104, NM(187), SITE(8640), t13105, uint32_t(2)); }); });
(void)({ const Value t13106 = c2_13416->v; ({ const Value t13107[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t13106, NM(243), SITE(8641), t13107, uint32_t(4)); }); });
(void)({ const Value t13108 = c2_13416->v; ({ const Value t13109[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t13108, NM(243), SITE(8642), t13109, uint32_t(4)); }); });
(void)({ const Value t13110 = c2_13416->v; invoke(t13110, NM(185), SITE(8643), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13422, NM(949), SITE(8644)))) {
{
(void)({ const Value t13111 = c2_13416->v; ({ const Value t13112[] = {Value(0.4), Value(0.62)}; invoke(t13111, NM(187), SITE(8645), t13112, uint32_t(2)); }); });
(void)({ const Value t13113 = c2_13416->v; ({ const Value t13114[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t13113, NM(243), SITE(8646), t13114, uint32_t(4)); }); });
(void)({ const Value t13115 = c2_13416->v; invoke(t13115, NM(185), SITE(8647), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 37816
Value w1004(const Call& c) { (void)c;     Value u_14490 = c[0]; 
return Value(!equal(get(u_14490, NM(164), SITE(10507)), TX(964)));
}
// filler 39613
Value f1094(Value K_15012, Value i_15013, Value me_15014, Value s2_15015, Value len2_15016, Value ahead3_15017) { Globals& G = *now_; if (missing(ahead3_15017)) ahead3_15017 = Value(false); 
if ((!truthy(me_15014) || (!equal(get(me_15014, NM(550), SITE(11315)), TX(107)) && !truthy(({ const bool t17338 = equal(get(me_15014, NM(550), SITE(11316)), TX(980)); !t17338 ? Value(t17338) : get(me_15014, NM(218), SITE(11317)); }))))) {
return null;
}
const Value t17339 = K_15012; needObject(t17339); Value c2_15018 = get(t17339, NM(160), SITE(11318)); double z_15019 = 17.35; const Value t17341 = listOf(({ const Value t17340[] = {len2_15016}; call(G.capOf_1444, undefined, t17340, uint32_t(1)); })); Value x_15020 = element(t17341, 0.0); Value near13_15021 = element(t17341, 1.0); double px3_15022 = ({ Value t17343 = ({ const Value t17342[] = {i_15013, get(me_15014, NM(1032), SITE(11319))}; call(G.dockAt_819, undefined, t17342, uint32_t(2)); }); (num(t17343) - num(get(i_15013, NM(78), SITE(11320)))); });
return listed({Value(z_15019), Value(function(w1095, "", 0, {K_15012, Value(z_15019), i_15013, s2_15015, x_15020, Value(px3_15022), ahead3_15017, near13_15021, c2_15018, me_15014}, 2))});
}
// dark5 39827
Value f1138(Value q2_15218, Value mixc17_15197, Value L3_15198) { 
return ({ const Value t17777[] = {q2_15218, get(L3_15198, NM(79), SITE(11625)), Value((0.5 * (1.0 - num(get(L3_15198, NM(293), SITE(11626))))))}; call(mixc17_15197, undefined, t17777, uint32_t(3)); });
}
// function 40264
Value w1159(const Call& c) { (void)c;   const Value S37_15334 = c.fn->held_()[0];  Value a2_15340 = c[0]; Value i_15341 = c[1]; 
return ({ const Value t18284 = a2_15340; ({ const Value t18285[] = {Value(({ Value t18286 = add(get(S37_15334, NM(7), SITE(11828)), Value(2.4)); (num(t18286) - (num(i_15341) * 1.5)); })), get(a2_15340, NM(139), SITE(11829)), made(SHAPE(229), {Value(0.95)})}; invoke(t18284, NM(1062), SITE(11830), t18285, uint32_t(3)); }); });
}
// function 41051
static Sleeper g1300(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_15624 = c.fn->held_()[0]; const Value S37_15617 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19962 = d_15624; ({ const Value t19963[] = {add(element(get(S37_15617, NM(348), SITE(12984)), 1.0), Value(7.0)), get(d_15624, NM(139), SITE(12985)), made(SHAPE(229), {Value(0.9)})}; invoke(t19962, NM(1062), SITE(12986), t19963, uint32_t(3)); }); })});
(void)({ const bool t19964 = true; set(d_15624, NM(1070), Value(t19964), SITE(12987)); t19964; });
co_return undefined;
}
Value w1300(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1300(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41227
static Sleeper g1328(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_15322 = c.fn->held_()[0]; Value S37_15686 = c[0]; 
Value a2_15687 = ({ const Value t20332 = S37_15686; ({ const Value t20333[] = {({ const Value t20334 = S37_15686; ({ const Value t20335[] = {TX(1003), ({ Obj* t20336 = object(2); copyInto(t20336, CREW_15322); t20336->put(NM(810), ({ 0.0; undefined; })); Value{t20336}; })}; invoke(t20334, NM(696), SITE(13245), t20335, uint32_t(2)); }); }), TX(250)}; invoke(t20332, NM(1064), SITE(13246), t20333, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20337 = a2_15687; ({ const Value t20338[] = {get(S37_15686, NM(7), SITE(13247)), get(S37_15686, NM(139), SITE(13248)), made(SHAPE(240), {Value(true)})}; invoke(t20337, NM(1062), SITE(13249), t20338, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20339 = a2_15687; ({ const Value t20340[] = {TX(1241), Value(1.7)}; invoke(t20339, NM(1066), SITE(13250), t20340, uint32_t(2)); }); })});
(void)({ const Value t20341 = S37_15686; ({ const Value t20342[] = {TX(1030), Value((-24.0)), a2_15687, Value(0.6)}; invoke(t20341, NM(1048), SITE(13251), t20342, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20343 = a2_15687; ({ const Value t20344[] = {TX(1015), ({ const Value t20345 = S37_15686; ({ const Value t20346[] = {Value(5.0), Value(8.0)}; invoke(t20345, NM(146), SITE(13252), t20346, uint32_t(2)); }); }), made(SHAPE(140), {TX(1104)})}; invoke(t20343, NM(1066), SITE(13253), t20344, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20347 = a2_15687; ({ const Value t20348[] = {TX(800), Value(1.6)}; invoke(t20347, NM(1066), SITE(13254), t20348, uint32_t(2)); }); })});
if (truthy(({ const Value t20349 = S37_15686; ({ const Value t20350[] = {Value(0.5)}; invoke(t20349, NM(254), SITE(13255), t20350, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20351 = a2_15687; ({ const Value t20352[] = {TX(1252), Value(3.0), made(SHAPE(140), {TX(1016)})}; invoke(t20351, NM(1066), SITE(13256), t20352, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t20353 = a2_15687; ({ const Value t20354[] = {TX(1241), Value(1.7)}; invoke(t20353, NM(1066), SITE(13257), t20354, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20355 = a2_15687; ({ const Value t20356[] = {TX(1241), Value(1.7)}; invoke(t20355, NM(1066), SITE(13258), t20356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20357 = a2_15687; ({ const Value t20358[] = {TX(250), made(SHAPE(240), {Value(true)})}; invoke(t20357, NM(581), SITE(13259), t20358, uint32_t(2)); }); })});
co_return undefined;
}
Value w1328(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1328(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41497
static Sleeper g1370(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15774 = c[0]; 
Value a2_15775 = ({ const Value t20985 = S37_15774; ({ const Value t20986[] = {({ Obj* t20987 = object(3); copyInto(t20987, ({ const Value t20988 = S37_15774; ({ const Value t20989[] = {TX(1042)}; invoke(t20988, NM(696), SITE(13626), t20989, uint32_t(1)); }); })); t20987->put(NM(92), TX(1160)); t20987->put(NM(98), TX(1449)); Value{t20987}; }), TX(13)}; invoke(t20985, NM(1064), SITE(13627), t20986, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20990 = a2_15775; ({ const Value t20991[] = {get(S37_15774, NM(7), SITE(13628)), get(S37_15774, NM(139), SITE(13629))}; invoke(t20990, NM(1062), SITE(13630), t20991, uint32_t(2)); }); })});
Value l_15776 = ({ const Value t20992[] = {S37_15774, listed({TX(1276), TX(1219), TX(1045)}), Value(3.0), TX(9), Value(0.7)}; call(G.group3_1478, undefined, t20992, uint32_t(5)); });
(void)({ const Value t20993 = S37_15774; ({ const Value t20994[] = {({ const Value t20995 = a2_15775; ({ const Value t20996[] = {TX(1450), Value(16.0), made(SHAPE(140), {TX(1451)})}; invoke(t20995, NM(1066), SITE(13631), t20996, uint32_t(3)); }); })}; invoke(t20993, NM(343), SITE(13632), t20994, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20997 = S37_15774; ({ Arr* t20998 = array(1); spread(t20998, ({ const Value t20999 = l_15776; ({ const Value t21000[] = {Value(function(w1371, "", 2, {S37_15774}, 2))}; invoke(t20999, NM(16), SITE(13633), t21000, uint32_t(1)); }); })); const Value t20998r = invoke(t20997, NM(300), SITE(13634), t20998->a, uint32_t(t20998->n)); keep(t20998); t20998r; }); })});
(void)({ const Value t21001 = l_15776; ({ const Value t21002[] = {Value(function(w1372, "", 1, {}, 2))}; invoke(t21001, NM(21), SITE(13635), t21002, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21003 = S37_15774; ({ Arr* t21004 = array(1); spread(t21004, ({ const Value t21005 = l_15776; ({ const Value t21006[] = {Value(function(w1373, "", 1, {S37_15774}, 2))}; invoke(t21005, NM(16), SITE(13636), t21006, uint32_t(1)); }); })); const Value t21004r = invoke(t21003, NM(300), SITE(13637), t21004->a, uint32_t(t21004->n)); keep(t21004); t21004r; }); })});
(void)({ const Value t21007 = ({ 0.0; undefined; }); set(a2_15775, NM(58), t21007, SITE(13638)); t21007; });
(void)({ const Value t21008 = S37_15774; ({ const Value t21009[] = {TX(1451), get(S37_15774, NM(7), SITE(13639)), get(S37_15774, NM(139), SITE(13640))}; invoke(t21008, NM(684), SITE(13641), t21009, uint32_t(3)); }); });
(void)({ const Value t21010 = S37_15774; ({ const Value t21011[] = {TX(1299), Value((-20.0)), a2_15775}; invoke(t21010, NM(1048), SITE(13642), t21011, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21012 = S37_15774; ({ Arr* t21013 = array(2); t21013->push(({ const Value t21014 = a2_15775; ({ const Value t21015[] = {TX(1259), Value(2.0)}; invoke(t21014, NM(1066), SITE(13643), t21015, uint32_t(2)); }); })); spread(t21013, ({ const Value t21016 = l_15776; ({ const Value t21017[] = {Value(function(w1374, "", 1, {}, 2))}; invoke(t21016, NM(16), SITE(13644), t21017, uint32_t(1)); }); })); const Value t21013r = invoke(t21012, NM(300), SITE(13645), t21013->a, uint32_t(t21013->n)); keep(t21013); t21013r; }); })});
(void)({ const Value t21018 = S37_15774; ({ const Value t21019[] = {TX(1290), Value((-16.0)), element(l_15776, 0.0)}; invoke(t21018, NM(1048), SITE(13646), t21019, uint32_t(3)); }); });
(void)({ const Value t21022 = ({ const Value t21020 = get(S37_15774, NM(204), SITE(13647)); ({ const Value t21021[] = {Value(function(w1375, "", 1, {}, 2))}; invoke(t21020, NM(53), SITE(13648), t21021, uint32_t(1)); }); }); ({ const Value t21023[] = {Value(function(w1376, "", 1, {}, 2))}; invoke(t21022, NM(21), SITE(13649), t21023, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21024 = a2_15775; ({ const Value t21025[] = {TX(1241), Value(2.4)}; invoke(t21024, NM(1066), SITE(13650), t21025, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21026 = S37_15774; ({ Arr* t21027 = array(2); t21027->push(({ const Value t21028 = a2_15775; ({ const Value t21029[] = {Value((-1.0))}; invoke(t21028, NM(581), SITE(13651), t21029, uint32_t(1)); }); })); spread(t21027, ({ const Value t21030 = l_15776; ({ const Value t21031[] = {Value(function(w1377, "", 1, {}, 2))}; invoke(t21030, NM(16), SITE(13652), t21031, uint32_t(1)); }); })); const Value t21027r = invoke(t21026, NM(300), SITE(13653), t21027->a, uint32_t(t21027->n)); keep(t21027); t21027r; }); })});
co_return undefined;
}
Value w1370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41648
static Sleeper g1389(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15822 = c[0]; 
Value r_15823 = ({ const Value t21327 = S37_15822; ({ const Value t21328[] = {TX(1245), TX(13)}; invoke(t21327, NM(1064), SITE(13860), t21328, uint32_t(2)); }); }); Value c2_15824 = ({ const Value t21329 = S37_15822; ({ const Value t21330[] = {TX(1042), TX(13)}; invoke(t21329, NM(1064), SITE(13861), t21330, uint32_t(2)); }); }); Value s2_15825 = ({ const Value t21331 = S37_15822; ({ const Value t21332[] = {TX(1219), TX(13)}; invoke(t21331, NM(1064), SITE(13862), t21332, uint32_t(2)); }); });
(void)({ const Value t21333 = TX(950); set(c2_15824, NM(58), t21333, SITE(13863)); t21333; });
(void)({ const Value t21334 = c2_15824; const Value t21336 = get(t21334, NM(7), SITE(13864)); const Value t21337 = add(t21336, Value(1.0)); set(t21334, NM(7), t21337, SITE(13865)); t21337; });
(void)(co_await Each{({ const Value t21338 = S37_15822; ({ const Value t21339[] = {({ const Value t21340 = r_15823; ({ const Value t21341[] = {Value((num(get(S37_15822, NM(7), SITE(13866))) - 1.2)), get(S37_15822, NM(139), SITE(13867))}; invoke(t21340, NM(1062), SITE(13868), t21341, uint32_t(2)); }); }), ({ const Value t21342 = c2_15824; ({ const Value t21343[] = {add(get(S37_15822, NM(7), SITE(13869)), Value(1.2)), get(S37_15822, NM(139), SITE(13870))}; invoke(t21342, NM(1062), SITE(13871), t21343, uint32_t(2)); }); }), ({ const Value t21344 = s2_15825; ({ const Value t21345[] = {add(get(S37_15822, NM(7), SITE(13872)), Value(2.1)), get(S37_15822, NM(139), SITE(13873))}; invoke(t21344, NM(1062), SITE(13874), t21345, uint32_t(2)); }); })}; invoke(t21338, NM(300), SITE(13875), t21339, uint32_t(3)); }); })});
(void)({ const double t21346 = 1.0; set(r_15823, NM(145), Value(t21346), SITE(13876)); t21346; });
(void)({ const double t21348 = ({ const double t21347 = (-1.0); set(s2_15825, NM(145), Value(t21347), SITE(13877)); t21347; }); set(c2_15824, NM(145), Value(t21348), SITE(13878)); t21348; });
{ double i_15826 = 0.0;
for (; (i_15826 < 3.0); (i_15826 = (i_15826 + 1.0))) {
{
(void)({ const Value t21350 = S37_15822; ({ const Value t21351[] = {({ const Value t21352 = c2_15824; ({ const Value t21353[] = {TX(946), Value(9.0), made(SHAPE(140), {TX(950)})}; invoke(t21352, NM(1066), SITE(13879), t21353, uint32_t(3)); }); })}; invoke(t21350, NM(343), SITE(13880), t21351, uint32_t(1)); }); });
(void)({ const Value t21354 = S37_15822; ({ const Value t21355[] = {({ const Value t21356 = s2_15825; ({ const Value t21357[] = {TX(1252), Value(9.0)}; invoke(t21356, NM(1066), SITE(13881), t21357, uint32_t(2)); }); })}; invoke(t21354, NM(343), SITE(13882), t21355, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21358 = r_15823; ({ const Value t21359[] = {TX(1061), Value(6.0), made(SHAPE(140), {TX(1326)})}; invoke(t21358, NM(1066), SITE(13883), t21359, uint32_t(3)); }); })});
if ((i_15826 < 2.0)) {
{
Value p_15827 = ({ const Value t21360 = S37_15822; ({ const Value t21361[] = {TX(1008), ({ const Value t21362 = S37_15822; ({ const Value t21363[] = {TX(13), TX(9)}; invoke(t21362, NM(1063), SITE(13884), t21363, uint32_t(2)); }); })}; invoke(t21360, NM(1064), SITE(13885), t21361, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21364 = p_15827; ({ const Value t21365[] = {add(get(S37_15822, NM(7), SITE(13886)), Value(0.1)), get(S37_15822, NM(139), SITE(13887)), made(SHAPE(229), {Value(1.8)})}; invoke(t21364, NM(1062), SITE(13888), t21365, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21366 = p_15827; ({ const Value t21367[] = {TX(1291), Value(2.0), made(SHAPE(231), {Value(1.0)})}; invoke(t21366, NM(1066), SITE(13889), t21367, uint32_t(3)); }); })});
(void)({ const Value t21368 = S37_15822; ({ const Value t21369[] = {TX(1384), Value((-16.0)), r_15823}; invoke(t21368, NM(1048), SITE(13890), t21369, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21370 = S37_15822; ({ const Value t21371[] = {({ const Value t21372 = r_15823; ({ const Value t21373[] = {TX(1256), Value(2.4)}; invoke(t21372, NM(1066), SITE(13891), t21373, uint32_t(2)); }); }), ({ const Value t21374 = c2_15824; ({ const Value t21375[] = {TX(1259), Value(2.0)}; invoke(t21374, NM(1066), SITE(13892), t21375, uint32_t(2)); }); })}; invoke(t21370, NM(300), SITE(13893), t21371, uint32_t(2)); }); })});
(void)({ const Value t21376 = S37_15822; ({ const Value t21377[] = {({ const Value t21378 = p_15827; invoke(t21378, NM(581), SITE(13894), nullptr, uint32_t(0)); })}; invoke(t21376, NM(343), SITE(13895), t21377, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t21379 = S37_15822; ({ const Value t21380[] = {({ const Value t21381 = r_15823; ({ const Value t21382[] = {TX(1138), Value(2.0)}; invoke(t21381, NM(1066), SITE(13896), t21382, uint32_t(2)); }); }), ({ const Value t21383 = c2_15824; ({ const Value t21384[] = {TX(1138), Value(2.0)}; invoke(t21383, NM(1066), SITE(13897), t21384, uint32_t(2)); }); }), ({ const Value t21385 = s2_15825; ({ const Value t21386[] = {TX(1306), Value(2.0)}; invoke(t21385, NM(1066), SITE(13898), t21386, uint32_t(2)); }); })}; invoke(t21379, NM(300), SITE(13899), t21380, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21387 = S37_15822; ({ const Value t21388[] = {({ const Value t21389 = r_15823; ({ const Value t21390[] = {Value((-1.0))}; invoke(t21389, NM(581), SITE(13900), t21390, uint32_t(1)); }); }), ({ const Value t21391 = c2_15824; ({ const Value t21392[] = {Value(1.0)}; invoke(t21391, NM(581), SITE(13901), t21392, uint32_t(1)); }); }), ({ const Value t21393 = s2_15825; ({ const Value t21394[] = {Value(1.0)}; invoke(t21393, NM(581), SITE(13902), t21394, uint32_t(1)); }); })}; invoke(t21387, NM(300), SITE(13903), t21388, uint32_t(3)); }); })});
co_return undefined;
}
Value w1389(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1389(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42228
static Sleeper g1443(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15959 = c[0]; 
Value s2_15960 = ({ const Value t22529 = S37_15959; ({ const Value t22530[] = {Value((-1.0)), Value(1.0)}; invoke(t22529, NM(1063), SITE(14697), t22530, uint32_t(2)); }); }); Value l_15961 = ({ const Value t22531[] = {S37_15959, listed({TX(1008), TX(1008)}), Value(2.0), (less(s2_15960, Value(0.0), 1) ? TX(9) : TX(13))}; call(G.group3_1478, undefined, t22531, uint32_t(4)); });
(void)(co_await Each{({ const Value t22532 = S37_15959; ({ Arr* t22533 = array(1); spread(t22533, ({ const Value t22534 = l_15961; ({ const Value t22535[] = {Value(function(w1444, "", 2, {S37_15959, s2_15960}, 2))}; invoke(t22534, NM(16), SITE(14698), t22535, uint32_t(1)); }); })); const Value t22533r = invoke(t22532, NM(300), SITE(14699), t22533->a, uint32_t(t22533->n)); keep(t22533); t22533r; }); })});
(void)({ const Value t22536 = TX(1000); set(element(l_15961, 0.0), NM(58), t22536, SITE(14700)); t22536; });
Value h4_15962 = ({ const Value t22537 = S37_15959; ({ const Value t22538[] = {TX(1428), null, made(SHAPE(246), {(less(s2_15960, Value(0.0), 1) ? Value((num(element(get(S37_15959, NM(348), SITE(14701)), 0.0)) - 2.0)) : add(element(get(S37_15959, NM(348), SITE(14702)), 1.0), Value(2.0))), get(S37_15959, NM(139), SITE(14703))})}; invoke(t22537, NM(1065), SITE(14704), t22538, uint32_t(3)); }); }); Value g_15963 = ({ const Value t22543 = ({ const Value t22539 = S37_15959; ({ const Value t22540[] = {Value(0.5)}; invoke(t22539, NM(254), SITE(14705), t22540, uint32_t(1)); }); }); !truthy(t22543) ? t22543 : ({ const Value t22541 = S37_15959; ({ const Value t22542[] = {TX(1428), null, made(SHAPE(246), {(less(s2_15960, Value(0.0), 1) ? Value((num(element(get(S37_15959, NM(348), SITE(14706)), 0.0)) - 5.0)) : add(element(get(S37_15959, NM(348), SITE(14707)), 1.0), Value(5.0))), Value((num(get(S37_15959, NM(139), SITE(14708))) - 0.2))})}; invoke(t22541, NM(1065), SITE(14709), t22542, uint32_t(3)); }); }); });
(void)({ const Value t22544 = S37_15959; ({ const Value t22545[] = {TX(1428), Value((-8.0)), h4_15962}; invoke(t22544, NM(1048), SITE(14710), t22545, uint32_t(3)); }); });
(void)({ const Value t22546 = S37_15959; ({ const Value t22547[] = {({ const Value t22548 = element(l_15961, 0.0); ({ const Value t22549[] = {TX(999), Value(3.0), made(SHAPE(140), {TX(1000)})}; invoke(t22548, NM(1066), SITE(14711), t22549, uint32_t(3)); }); })}; invoke(t22546, NM(343), SITE(14712), t22547, uint32_t(1)); }); });
if (truthy(g_15963)) {
(void)({ const Value t22550 = S37_15959; ({ const Value t22551[] = {({ const Value t22552 = g_15963; ({ const Value t22553[] = {Value(({ Value t22554 = get(S37_15959, NM(7), SITE(14713)); (num(t22554) - (num(s2_15960) * 3.4)); })), Value((num(get(S37_15959, NM(139), SITE(14714))) - 0.2)), made(SHAPE(229), {Value(2.4)})}; invoke(t22552, NM(1062), SITE(14715), t22553, uint32_t(3)); }); })}; invoke(t22550, NM(343), SITE(14716), t22551, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t22555 = h4_15962; ({ const Value t22556[] = {Value(({ Value t22557 = get(S37_15959, NM(7), SITE(14717)); (num(t22557) - (num(s2_15960) * 2.0)); })), get(S37_15959, NM(139), SITE(14718)), made(SHAPE(229), {Value(3.0)})}; invoke(t22555, NM(1062), SITE(14719), t22556, uint32_t(3)); }); })});
(void)({ const Value t22558 = S37_15959; ({ const Value t22559[] = {TX(1318), Value((-8.0)), element(l_15961, 0.0)}; invoke(t22558, NM(1048), SITE(14720), t22559, uint32_t(3)); }); });
(void)({ Value t22561 = element(l_15961, 0.0); ({ const Value t22560 = ({ 0.0; undefined; }); set(t22561, NM(58), t22560, SITE(14721)); t22560; }); });
Value b_15964 = ({ const Value t22562 = S37_15959; ({ const Value t22563[] = {TX(654), Value(({ Value t22564 = get(S37_15959, NM(7), SITE(14722)); (num(t22564) - (num(s2_15960) * 0.4)); })), get(S37_15959, NM(139), SITE(14723))}; invoke(t22562, NM(684), SITE(14724), t22563, uint32_t(3)); }); });
(void)({ const Value t22565 = S37_15959; ({ const Value t22566[] = {({ const Value t22567 = S37_15959; ({ Arr* t22568 = array(1); spread(t22568, ({ const Value t22569 = l_15961; ({ const Value t22570[] = {Value(function(w1445, "", 1, {S37_15959, s2_15960}, 2))}; invoke(t22569, NM(16), SITE(14725), t22570, uint32_t(1)); }); })); const Value t22568r = invoke(t22567, NM(300), SITE(14726), t22568->a, uint32_t(t22568->n)); keep(t22568); t22568r; }); })}; invoke(t22565, NM(343), SITE(14727), t22566, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22571 = h4_15962; ({ const Value t22572[] = {Value(({ Value t22573 = get(S37_15959, NM(7), SITE(14728)); (num(t22573) - (num(s2_15960) * 0.8)); })), get(S37_15959, NM(139), SITE(14729)), made(SHAPE(229), {Value(1.4)})}; invoke(t22571, NM(1062), SITE(14730), t22572, uint32_t(3)); }); })});
(void)({ const double t22574 = 1.0; set(h4_15962, NM(916), Value(t22574), SITE(14731)); t22574; });
(void)({ const Value t22575 = S37_15959; ({ const Value t22576[] = {TX(1476), Value((-12.0)), h4_15962}; invoke(t22575, NM(1048), SITE(14732), t22576, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22577 = S37_15959; ({ const Value t22578[] = {({ const Value t22579 = S37_15959; ({ const Value t22580[] = {Value(6.0), Value(10.0)}; invoke(t22579, NM(146), SITE(14733), t22580, uint32_t(2)); }); })}; invoke(t22577, NM(1001), SITE(14734), t22578, uint32_t(1)); }); })});
(void)({ const double t22581 = 0.0; set(h4_15962, NM(916), Value(t22581), SITE(14735)); t22581; });
(void)({ const bool t22582 = true; set(b_15964, NM(1070), Value(t22582), SITE(14736)); t22582; });
(void)({ const Value t22583 = S37_15959; ({ const Value t22584[] = {TX(1428), Value((-8.0)), h4_15962}; invoke(t22583, NM(1048), SITE(14737), t22584, uint32_t(3)); }); });
Value m3_15965 = ({ const Value t22585 = S37_15959; ({ const Value t22586[] = {TX(1240), (less(s2_15960, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t22585, NM(1064), SITE(14738), t22586, uint32_t(2)); }); });
(void)({ const Value t22587 = TX(952); set(m3_15965, NM(58), t22587, SITE(14739)); t22587; });
(void)(co_await Each{({ const Value t22588 = m3_15965; ({ const Value t22589[] = {({ Value t22590 = get(S37_15959, NM(7), SITE(14740)); add(t22590, Value((num(s2_15960) * 2.4))); }), get(S37_15959, NM(139), SITE(14741))}; invoke(t22588, NM(1062), SITE(14742), t22589, uint32_t(2)); }); })});
(void)({ const Value t22591 = S37_15959; ({ const Value t22592[] = {TX(1384), Value((-10.0)), m3_15965}; invoke(t22591, NM(1048), SITE(14743), t22592, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22593 = m3_15965; ({ const Value t22594[] = {TX(361), Value(1.6), made(SHAPE(231), {Value((-num(s2_15960)))})}; invoke(t22593, NM(1066), SITE(14744), t22594, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22595 = S37_15959; ({ const Value t22596[] = {({ const Value t22597 = m3_15965; ({ const Value t22598[] = {TX(953), Value(3.0), made(SHAPE(231), {Value((-num(s2_15960)))})}; invoke(t22597, NM(1066), SITE(14745), t22598, uint32_t(3)); }); }), ({ const Value t22599 = Value(function(w1446, "", 0, {h4_15962, s2_15960, S37_15959}, 0)); call(t22599, undefined, nullptr, uint32_t(0)); }), (truthy(g_15963) ? ({ const Value t22600 = Value(function(w1447, "", 0, {g_15963, s2_15960, S37_15959}, 0)); call(t22600, undefined, nullptr, uint32_t(0)); }) : ({ const Value t22601 = S37_15959; ({ const Value t22602[] = {Value(0.0)}; invoke(t22601, NM(1001), SITE(14746), t22602, uint32_t(1)); }); }))}; invoke(t22595, NM(300), SITE(14747), t22596, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22603 = m3_15965; ({ const Value t22604[] = {TX(1006), Value(3.0)}; invoke(t22603, NM(1066), SITE(14748), t22604, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22605 = m3_15965; ({ const Value t22606[] = {s2_15960}; invoke(t22605, NM(581), SITE(14749), t22606, uint32_t(1)); }); })});
co_return undefined;
}
Value w1443(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1443(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42643
Value w1503(const Call& c) { (void)c;   const Value S37_16065 = c.fn->held_()[0]; const Value t0_16080 = c.fn->held_()[1]; const Value secs2_16078 = c.fn->held_()[2];   
return ({ const Value t23431 = get(S37_16065, NM(653), SITE(15359)); truthy(t23431) ? t23431 : Value(less(Value((num(get(S37_16065, NM(153), SITE(15360))) - num(t0_16080))), secs2_16078, 1)); });
}
// function 43292
static Sleeper g1573(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16275 = c.fn->held_()[0]; const Value g_16279 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24735 = S37_16275; ({ const Value t24736[] = {Value(1.5)}; invoke(t24735, NM(1001), SITE(16170), t24736, uint32_t(1)); }); })});
(void)({ const double t24737 = (-num(get(g_16279, NM(145), SITE(16171)))); set(g_16279, NM(145), Value(t24737), SITE(16172)); t24737; });
(void)({ const double t24738 = 1.0; set(g_16279, NM(122), Value(t24738), SITE(16173)); t24738; });
(void)(co_await Each{({ const Value t24739 = S37_16275; ({ const Value t24740[] = {Value(2.0)}; invoke(t24739, NM(1001), SITE(16174), t24740, uint32_t(1)); }); })});
(void)({ const Value t24741 = ({ 0.0; undefined; }); set(g_16279, NM(122), t24741, SITE(16175)); t24741; });
co_return undefined;
}
Value w1573(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1573(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43318
static Sleeper g1577(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16281 = c.fn->held_()[0]; const Value k_16282 = c.fn->held_()[1]; const Value l_16285 = c.fn->held_()[2];  
{ double i_16288 = 0.0;
for (; (i_16288 < 4.0); (i_16288 = (i_16288 + 1.0))) {
{
(void)(co_await Each{({ const Value t24777 = S37_16281; ({ const Value t24778[] = {({ const Value t24779 = S37_16281; ({ const Value t24780[] = {Value(4.0), Value(8.0)}; invoke(t24779, NM(146), SITE(16198), t24780, uint32_t(2)); }); })}; invoke(t24777, NM(1001), SITE(16199), t24778, uint32_t(1)); }); })});
(void)({ const Value t24781 = S37_16281; ({ const Value t24782[] = {k_16282, Value((-18.0)), ({ const Value t24783 = S37_16281; ({ const Value t24784[] = {l_16285}; invoke(t24783, NM(1063), SITE(16200), t24784, uint32_t(1)); }); })}; invoke(t24781, NM(1048), SITE(16201), t24782, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1577(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1577(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43665
static Sleeper g1616(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16420 = c[0]; 
Value l_16421 = ({ const Value t25565[] = {S37_16420, listed({TX(1276), TX(1045)}), Value(2.0)}; call(G.group4_1489, undefined, t25565, uint32_t(3)); });
(void)(co_await Each{({ const Value t25566 = S37_16420; ({ const Value t25567[] = {({ const Value t25568 = element(l_16421, 0.0); ({ const Value t25569[] = {Value((num(get(S37_16420, NM(7), SITE(16678))) - 0.7)), get(S37_16420, NM(139), SITE(16679)), G.slow2_1487}; invoke(t25568, NM(1062), SITE(16680), t25569, uint32_t(3)); }); }), ({ const Value t25570 = element(l_16421, 1.0); ({ const Value t25571[] = {add(get(S37_16420, NM(7), SITE(16681)), Value(0.8)), get(S37_16420, NM(139), SITE(16682)), G.slow2_1487}; invoke(t25570, NM(1062), SITE(16683), t25571, uint32_t(3)); }); })}; invoke(t25566, NM(300), SITE(16684), t25567, uint32_t(2)); }); })});
(void)({ const double t25572 = 1.0; set(element(l_16421, 0.0), NM(145), Value(t25572), SITE(16685)); t25572; });
(void)({ const double t25573 = (-1.0); set(element(l_16421, 1.0), NM(145), Value(t25573), SITE(16686)); t25573; });
Value T5_16422 = Value(array());
{ double i_16423 = 0.0;
for (; (i_16423 < 7.0); (i_16423 = (i_16423 + 1.0))) {
{
(void)(co_await Each{({ const Value t25575 = element(l_16421, double(i32(i_16423) & i32(1.0))); ({ const Value t25576[] = {TX(212), Value(1.6)}; invoke(t25575, NM(1066), SITE(16687), t25576, uint32_t(2)); }); })});
(void)({ const Value t25577 = T5_16422; ({ const Value t25578[] = {({ const Value t25579 = S37_16420; ({ const Value t25580[] = {TX(98), ({ Value t25583 = get(S37_16420, NM(7), SITE(16688)); add(t25583, ({ const Value t25581 = S37_16420; ({ const Value t25582[] = {Value((-0.03)), Value(0.03)}; invoke(t25581, NM(146), SITE(16689), t25582, uint32_t(2)); }); })); }), Value((num(get(S37_16420, NM(139), SITE(16690))) - 0.05)), made(SHAPE(315), {Value((i_16423 * 0.19)), Value((1.0 - (i_16423 * 0.06))), ({ const Value t25584 = S37_16420; ({ const Value t25585[] = {TX(1610), TX(1611), TX(1612)}; invoke(t25584, NM(1063), SITE(16691), t25585, uint32_t(3)); }); })})}; invoke(t25579, NM(684), SITE(16692), t25580, uint32_t(4)); }); })}; invoke(t25577, NM(2), SITE(16693), t25578, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25586 = element(l_16421, double(i32(i_16423) & i32(1.0))); ({ const Value t25587[] = {((i_16423 > 3.0) ? TX(361) : TX(1252)), Value(1.2)}; invoke(t25586, NM(1066), SITE(16694), t25587, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t25588 = S37_16420; ({ const Value t25589[] = {({ const Value t25590 = element(l_16421, 0.0); ({ const Value t25591[] = {TX(1113), Value(2.0)}; invoke(t25590, NM(1066), SITE(16695), t25591, uint32_t(2)); }); }), ({ const Value t25592 = element(l_16421, 1.0); ({ const Value t25593[] = {TX(946), Value(2.0), made(SHAPE(140), {TX(950)})}; invoke(t25592, NM(1066), SITE(16696), t25593, uint32_t(3)); }); })}; invoke(t25588, NM(300), SITE(16697), t25589, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25594 = element(l_16421, 1.0); ({ const Value t25595[] = {TX(1252), Value(1.0)}; invoke(t25594, NM(1066), SITE(16698), t25595, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25596 = S37_16420; ({ Arr* t25597 = array(2); t25597->push(({ const Value t25598 = element(l_16421, 0.0); ({ const Value t25599[] = {TX(1259), Value(2.6)}; invoke(t25598, NM(1066), SITE(16699), t25599, uint32_t(2)); }); })); spread(t25597, ({ const Value t25600 = T5_16422; ({ const Value t25601[] = {Value(function(w1617, "", 2, {S37_16420}, 2))}; invoke(t25600, NM(16), SITE(16700), t25601, uint32_t(1)); }); })); const Value t25597r = invoke(t25596, NM(300), SITE(16701), t25597->a, uint32_t(t25597->n)); keep(t25597); t25597r; }); })});
(void)({ const Value t25602 = S37_16420; ({ const Value t25603[] = {TX(1290), Value((-20.0)), element(l_16421, 1.0)}; invoke(t25602, NM(1048), SITE(16702), t25603, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25604 = S37_16420; ({ Arr* t25605 = array(1); spread(t25605, ({ const Value t25606 = l_16421; ({ const Value t25607[] = {Value(function(w1618, "", 1, {}, 2))}; invoke(t25606, NM(16), SITE(16703), t25607, uint32_t(1)); }); })); const Value t25605r = invoke(t25604, NM(300), SITE(16704), t25605->a, uint32_t(t25605->n)); keep(t25605); t25605r; }); })});
(void)({ const Value t25608 = T5_16422; ({ const Value t25609[] = {Value(function(w1619, "", 1, {S37_16420}, 2))}; invoke(t25608, NM(21), SITE(16705), t25609, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25610 = S37_16420; ({ Arr* t25611 = array(1); spread(t25611, ({ const Value t25612 = l_16421; ({ const Value t25613[] = {Value(function(w1620, "", 1, {}, 2))}; invoke(t25612, NM(16), SITE(16706), t25613, uint32_t(1)); }); })); const Value t25611r = invoke(t25610, NM(300), SITE(16707), t25611->a, uint32_t(t25611->n)); keep(t25611); t25611r; }); })});
co_return undefined;
}
Value w1616(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1616(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wash 43980
static Sleeper g1643(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16512 = c[0]; Value a2_16513 = c[1]; Value car3_16514 = c[2]; 
(void)(co_await Each{({ const Value t26078 = a2_16513; ({ const Value t26079[] = {TX(1015), ({ const Value t26080 = S37_16512; ({ const Value t26081[] = {Value(4.0), Value(9.0)}; invoke(t26080, NM(146), SITE(17036), t26081, uint32_t(2)); }); }), made(SHAPE(257), {TX(1030), Value(1.0)})}; invoke(t26078, NM(1066), SITE(17037), t26079, uint32_t(3)); }); })});
(void)({ const Value t26082 = S37_16512; ({ const Value t26083[] = {TX(1030), Value((-24.0)), a2_16513}; invoke(t26082, NM(1048), SITE(17038), t26083, uint32_t(3)); }); });
if (truthy(({ const Value t26084 = S37_16512; ({ const Value t26085[] = {Value(0.5)}; invoke(t26084, NM(254), SITE(17039), t26085, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26086 = a2_16513; ({ const Value t26087[] = {TX(212), Value(3.0), made(SHAPE(140), {TX(1104)})}; invoke(t26086, NM(1066), SITE(17040), t26087, uint32_t(3)); }); })});
}
if (truthy(({ const Value t26088 = S37_16512; ({ const Value t26089[] = {Value(0.3)}; invoke(t26088, NM(254), SITE(17041), t26089, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26090 = a2_16513; ({ const Value t26091[] = {TX(1086), Value(2.0)}; invoke(t26090, NM(1066), SITE(17042), t26091, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1643(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1643(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flash 51301
Value f1830(Value K_18033, Value H6_18034, Value q2_18035, double i_18036, double x_18037, double y_18038, double W9_18039, double T5_18040, double al_18041) { Globals& G = *now_; 
const Value t30001 = K_18033; needObject(t30001); Value c2_18042 = get(t30001, NM(160), SITE(19654)); Value L3_18043 = get(t30001, NM(192), SITE(19655)); Value time_18044 = get(t30001, NM(154), SITE(19656)); Value dark5_18045 = ({ const Value t30002[] = {get(L3_18043, NM(224), SITE(19657)), Value(0.25), Value(0.8)}; call(G.ease_259, undefined, t30002, uint32_t(3)); });
if (less(dark5_18045, Value(0.05), 0)) {
return undefined;
}
double P15_18046 = 5.5; double n3_18047 = std::floor(num(({ double t30004 = (num(time_18044) / P15_18046); add(Value(t30004), ({ const Value t30003[] = {get(H6_18034, NM(137), SITE(19658)), Value(3301.0), Value(i_18036)}; call(G.hash_260, undefined, t30003, uint32_t(3)); })); }))); double u_18048 = ({ double t30008 = ((num(({ double t30006 = (num(time_18044) / P15_18046); add(Value(t30006), ({ const Value t30005[] = {get(H6_18034, NM(137), SITE(19659)), Value(3301.0), Value(i_18036)}; call(G.hash_260, undefined, t30005, uint32_t(3)); })); })) - n3_18047) * P15_18046); (t30008 - (4.0 * num(({ const Value t30007[] = {get(H6_18034, NM(137), SITE(19660)), Value(3302.0), Value(i_18036), Value(n3_18047)}; call(G.hash_260, undefined, t30007, uint32_t(4)); })))); });
if (((less(({ const Value t30009[] = {get(H6_18034, NM(137), SITE(19661)), Value(3303.0), Value(i_18036), Value(n3_18047)}; call(G.hash_260, undefined, t30009, uint32_t(4)); }), Value(0.62), 1) || (u_18048 < 0.0)) || (u_18048 > 0.7))) {
return undefined;
}
double k_18049 = ({ double t30016 = ({ double t30014 = (num(({ const Value t30010[] = {Value(u_18048), Value(0.0), Value(0.05)}; call(G.ease_259, undefined, t30010, uint32_t(3)); })) * std::exp(((-u_18048) * 6.0))); (t30014 * (1.0 - ({ double t30013 = (0.6 * num(({ const Value t30011[] = {Value(u_18048), Value(0.08), Value(0.12)}; call(G.ease_259, undefined, t30011, uint32_t(3)); }))); (t30013 * (1.0 - num(({ const Value t30012[] = {Value(u_18048), Value(0.14), Value(0.19)}; call(G.ease_259, undefined, t30012, uint32_t(3)); })))); }))); }); (t30016 + ((0.55 * num(({ const Value t30015[] = {Value(u_18048), Value(0.3), Value(0.35)}; call(G.ease_259, undefined, t30015, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_18048) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_18035, NM(1241), SITE(19662))) || ({ Value t30017 = get(get(q2_18035, NM(1241), SITE(19663)), NM(329), SITE(19664)); !equal(t30017, get(q2_18035, NM(126), SITE(19665))); }))) {
{
double n4_18050 = 144.0; double m3_18051 = 96.0; Value e_18052 = ({ Value t30024 = ({ Value t30019; t30019 = ({ const Value t30020 = get(q2_18035, NM(1241), SITE(19666)); if (t30020.none()) goto L30018; get(t30020, NM(831), SITE(19667)); }); L30018: t30019; }); f1806(Value(n4_18050), Value(m3_18051), t30024, ({ Value t30022; t30022 = ({ const Value t30023 = get(q2_18035, NM(1241), SITE(19668)); if (t30023.none()) goto L30021; get(t30023, NM(266), SITE(19669)); }); L30021: t30022; })); }); Value g_18053 = get(e_18052, NM(266), SITE(19670));
(void)({ const Value t30025 = made(SHAPE(347), {get(e_18052, NM(831), SITE(19671)), g_18053, get(q2_18035, NM(126), SITE(19672))}); set(q2_18035, NM(1241), t30025, SITE(19673)); t30025; });
Value d_18054 = ({ Value t30027; t30027 = ({ const Value t30028 = g_18053; const Value t30029 = get(t30028, NM(791), SITE(19674)); if (t30029.none()) goto L30026; ({ const Value t30030[] = {Value(n4_18050), Value(m3_18051)}; call(t30029, t30028, t30030, uint32_t(2)); }); }); L30026: t30027; });
if (!truthy(({ Value t30032; t30032 = ({ const Value t30033 = d_18054; if (t30033.none()) goto L30031; get(t30033, NM(587), SITE(19675)); }); L30031: t30032; }))) {
return undefined;
}
Value at15_18055 = ({ const Value t30034[] = {get(q2_18035, NM(137), SITE(19676)), Value(3304.0)}; call(G.hash_260, undefined, t30034, uint32_t(2)); }); double X_18056 = (0.5 + (0.16 * num(at15_18055))); double Y_18057 = (0.42 + (0.2 * num(({ const Value t30035[] = {get(q2_18035, NM(137), SITE(19677)), Value(3305.0)}; call(G.hash_260, undefined, t30035, uint32_t(2)); }))));
{ double j_18058 = 0.0;
for (; (j_18058 < m3_18051); (j_18058 = (j_18058 + 1.0))) {
{ double l_18059 = 0.0;
for (; (l_18059 < n4_18050); (l_18059 = (l_18059 + 1.0))) {
{
double o_18060 = (({ double t30041 = ({ double t30039 = double(i32((({ double t30038 = j_18058; (t30038 * num(get(q2_18035, NM(1190), SITE(19678)))); }) / m3_18051)) | i32(0.0)); (t30039 * num(get(q2_18035, NM(783), SITE(19679)))); }); (t30041 + double(i32((({ double t30040 = l_18059; (t30040 * num(get(q2_18035, NM(783), SITE(19680)))); }) / n4_18050)) | i32(0.0))); }) * 4.0); double u2_18061 = ((l_18059 / n4_18050) - X_18056); double v_18062 = (((j_18058 / m3_18051) - Y_18057) * 0.8); double d2_18063 = (((u2_18061 * u2_18061) * 1.5) + (v_18062 * v_18062)); double w_18064 = (((0.72 * std::exp(((-d2_18063) * 60.0))) + (0.3 * std::exp(((-d2_18063) * 16.0)))) - 0.012); double p_18065 = (({ double t30042 = (j_18058 * n4_18050); (t30042 + l_18059); }) * 4.0); Value b_18066 = ({ const Value t30043[] = {Value((w_18064 * ({ double t30045 = ({ double t30044 = (0.62 + ((0.55 * (num(element(get(q2_18035, NM(126), SITE(19681)), (o_18060 + 2.0))) - 128.0)) / 128.0)); (t30044 + ((0.35 * std::fabs((num(element(get(q2_18035, NM(126), SITE(19682)), (o_18060 + 1.0))) - 128.0))) / 128.0)); }); (t30045 + (0.25 * (1.0 - (num(element(get(q2_18035, NM(126), SITE(19683)), (o_18060 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_256, undefined, t30043, uint32_t(3)); });
(void)({ Value t30047 = get(d_18054, NM(587), SITE(19684)); ({ const double t30046 = (196.0 + (55.0 * num(b_18066))); put(t30047, Value(p_18065), Value(t30046)); t30046; }); });
(void)({ Value t30049 = get(d_18054, NM(587), SITE(19685)); ({ const double t30048 = (186.0 + (60.0 * num(b_18066))); put(t30049, Value((p_18065 + 1.0)), Value(t30048)); t30048; }); });
(void)({ Value t30051 = get(d_18054, NM(587), SITE(19686)); ({ const double t30050 = (236.0 + (18.0 * num(b_18066))); put(t30051, Value((p_18065 + 2.0)), Value(t30050)); t30050; }); });
(void)({ Value t30053 = get(d_18054, NM(587), SITE(19688)); ({ const double t30052 = (num(element(get(q2_18035, NM(126), SITE(19687)), o_18060)) * num(b_18066)); put(t30053, Value((p_18065 + 3.0)), Value(t30052)); t30052; }); });
}
} }
} }
(void)({ const Value t30054 = g_18053; ({ const Value t30055[] = {d_18054, Value(0.0), Value(0.0)}; invoke(t30054, NM(593), SITE(19689), t30055, uint32_t(3)); }); });
}
}
(void)({ const Value t30057 = ({ const Value t30056[] = {Value((((0.8 * k_18049) * num(dark5_18045)) * al_18041))}; call(G.clamp4_256, undefined, t30056, uint32_t(1)); }); set(c2_18042, NM(30), t30057, SITE(19690)); t30057; });
(void)({ const Value t30058 = c2_18042; ({ const Value t30059[] = {get(get(q2_18035, NM(1241), SITE(19691)), NM(831), SITE(19692)), Value(x_18037), Value(y_18038), Value(W9_18039), Value(T5_18040)}; invoke(t30058, NM(47), SITE(19693), t30059, uint32_t(5)); }); });
(void)({ const double t30060 = 1.0; set(c2_18042, NM(30), Value(t30060), SITE(19694)); t30060; });
return undefined;
}
// function 55511
Value w1902(const Call& c) { (void)c;   const double w_18516 = num(c.fn->held_()[0]); const Value c2_18420 = c.fn->held_()[1]; const Value PX_18424 = c.fn->held_()[2]; const Value z_18430 = c.fn->held_()[3]; const Value m3_18431 = c.fn->held_()[4]; const Value PY_18425 = c.fn->held_()[5]; const Value world_18426 = c.fn->held_()[6];  const Value t31148 = listOf(c[0]); Value x_18520 = element(t31148, 0.0); Value v_18521 = element(t31148, 1.0); Value e_18522 = c[1]; 
Value g_18523 = f1895(Value((num(x_18520) - ((w_18516 * num(e_18522)) / 4.0))), v_18521, PX_18424, z_18430, m3_18431, PY_18425, world_18426);
(void)({ const Value t31149 = c2_18420; const Value t31150 = element(t31149, (truthy(e_18522) ? TX(116) : TX(117))); ({ const Value t31151[] = {element(g_18523, 0.0), element(g_18523, 1.0)}; call(t31150, t31149, t31151, uint32_t(2)); }); });
return undefined;
}
// e 56407
double f1997(Value i_19156, Value Q6_19039) { 
return Jmax(0.16, (num(get(element(Q6_19039, i_19156), NM(1345), SITE(20910))) * 0.36));
}
// go4 56503
Value f2026(Value b_19223, Box* a2_19221, Value R5_19026, Value zw_19192, Value at15_19052, Value Q6_19039, Value X02_19041, Value dX_19043, Value M7_19040) { Globals& G = *now_; 
if ((!equal(a2_19221->v, null) && ((num(b_19223) - num(a2_19221->v)) > 2.0))) {
{ double k2_19224 = std::floor((num(a2_19221->v) / 24.0));
for (; less(Value((k2_19224 * 24.0)), b_19223, 0); (k2_19224 = (k2_19224 + 1.0))) {
(void)({ const Value t32135 = R5_19026; ({ const Value t32136[] = {Value(({ Value t32137 = a2_19221->v; Jmax(num(t32137), (k2_19224 * 24.0)); })), Value(Jmin(num(b_19223), ((k2_19224 * 24.0) + 24.2))), Value(f2025(f1972(({ const Value t32138[] = {Value(((k2_19224 * 24.0) + 12.0)), a2_19221->v, b_19223}; call(G.clamp11_1877, undefined, t32138, uint32_t(3)); }), Q6_19039, X02_19041, dX_19043, M7_19040))), Value(0.78), Value(1.0)}; invoke(t32135, NM(535), SITE(20943), t32136, uint32_t(5)); }); });
} }
}
(void)(a2_19221->v = null);
return undefined;
}
// hornOn 58204
Value f2078(Value w_19885, double dark5_19886) { Globals& G = *now_; if (missing(dark5_19886)) dark5_19886 = 0.0; 
Value l_19887 = ({ const Value t33352[] = {w_19885}; call(G.landOf_2008, undefined, t33352, uint32_t(1)); }); Value t_19888 = ({ const Value t33353 = get(get(l_19887, NM(748), SITE(21501)), NM(154), SITE(21502)); !t33353.none() ? t33353 : Value(0.0); });
(void)({ const Value t33354 = get(get(l_19887, NM(748), SITE(21503)), NM(1370), SITE(21504)); invoke(t33354, NM(939), SITE(21505), nullptr, uint32_t(0)); });
if (((num(t_19888) - num(({ const Value t33355 = get(l_19887, NM(1371), SITE(21506)); !t33355.none() ? t33355 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t33356 = t_19888; set(l_19887, NM(1371), t33356, SITE(21507)); t33356; });
if ((dark5_19886 < 0.4)) {
(void)({ const Value t33357 = get(l_19887, NM(522), SITE(21508)); invoke(t33357, NM(1372), SITE(21509), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t33362 = ({ const Value t33359 = ({ const Value t33358 = get(l_19887, NM(93), SITE(21510)); truthy(t33358) ? t33358 : Value(array()); }); ({ const Value t33360[] = {Value(function(w2079, "", 1, {l_19887}, 2))}; invoke(t33359, NM(56), SITE(21511), t33360, uint32_t(1)); }); }); !truthy(t33362) ? t33362 : Value(less(({ const Value t33361[] = {get(w_19885, NM(137), SITE(21512)), Value(990.0), Value(double(i32(num(t_19888)) | i32(0.0)))}; call(G.hash_260, undefined, t33361, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t33363 = get(l_19887, NM(1373), SITE(21513)); ({ const Value t33364[] = {made(SHAPE(374), {TX(841), Value(60.0), Value((num(({ const Value t33365[] = {Value(double(i32(num(t_19888)) | i32(0.0)))}; call(G.hash_260, undefined, t33365, uint32_t(1)); })) - 0.5))})}; invoke(t33363, NM(2), SITE(21514), t33364, uint32_t(1)); }); });
}
return undefined;
}
// lean_ 59312
double f2116(double X_20493, Value i_20494, Value way4_20495, Value R5_20434, Box* land2_19918, double n3_20424, Box* f3_19921, double i0_20427, double dx_20426, Value z_20425, Value z2_20441, Value R22_20443, double dx2_20442, Value world_19902) { Globals& G = *now_; 
double a3_20496 = ((({ Value t35470 = ({ Value t35466 = get(R5_20434, NM(203), SITE(22896)); element(t35466, ({ const Value t35464 = land2_19918->v; ({ const Value t35465[] = {Value(n3_20424), f3_19921->v, add(add(Value(i0_20427), i_20494), Value(1.0))}; invoke(t35464, NM(1417), SITE(22897), t35465, uint32_t(3)); }); })); }); (num(t35470) - num(({ Value t35469 = get(R5_20434, NM(203), SITE(22898)); element(t35469, ({ const Value t35467 = land2_19918->v; ({ const Value t35468[] = {Value(n3_20424), f3_19921->v, Value((num(add(Value(i0_20427), i_20494)) - 1.0))}; invoke(t35467, NM(1417), SITE(22899), t35468, uint32_t(3)); }); })); }))); }) / (2.0 * dx_20426)) * num(way4_20495)); double t_20497 = ({ double t35477 = Jmax(0.0, ({ double t35475 = ({ Value t35474 = ({ Value t35473 = get(R5_20434, NM(203), SITE(22900)); element(t35473, ({ const Value t35471 = land2_19918->v; ({ const Value t35472[] = {Value(n3_20424), f3_19921->v, add(Value(i0_20427), i_20494)}; invoke(t35471, NM(1417), SITE(22901), t35472, uint32_t(3)); }); })); }); (num(t35474) - num(f2113(X_20493, R22_20443, land2_19918, n3_20424, f3_19921, dx2_20442, world_19902))); }); (t35475 / Jmax(4.0, (num(z_20425) - num(z2_20441)))); })); (t35477 * (1.0 + (0.9 * num(({ const Value t35476[] = {Value((num(z_20425) - num(z2_20441))), Value(12.0), Value(55.0)}; call(G.ease_259, undefined, t35476, uint32_t(3)); }))))); });
return ((a3_20496 < 0.0) ? 0.0 : Jhypot(a3_20496, t_20497));
}
// function 59387
Value w2123(const Call& c) { (void)c;   const double lit7_20483 = num(c.fn->held_()[0]);  Value v2_20546 = c[0]; 
return Value((num(v2_20546) * lit7_20483));
}
// headland 59603
Value f2146(double n3_20706, Value z_20707, double dx_20708, double i0_20709, double N8_20710, Value x02_20711, Box* B13_20061, Box* Y_20060, Value RIM3_20064, Box* RG_19914, Box* ra_19952, Box* rb_19953, Value world_19902, Box* c2_19900, Box* SP_20002, Box* airy2_19998, Box* time_19915, Box* L3_19957, Box* f3_19921, Box* dz_19913, Box* tone3_20000, Box* rock3_19994, Value J4_20062, Box* ground5_19993, Value st4_19903, Box* here3_19928) { 
double m3_20712 = (num(f3_19921->v) / num(add(z_20707, dz_19913->v))); Value r_20713 = f2385(z_20707, rock3_19994->v, ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928);
double a2_20714 = (-1.0);
{ double i_20734 = 0.0;
for (; (i_20734 <= N8_20710); (i_20734 = (i_20734 + 1.0))) {
{
bool on13_20735 = (((i_20734 < N8_20710) && (({ Value t35865 = element(B13_20061->v, i_20734); (num(t35865) - num(element(Y_20060->v, i_20734))); }) > 3.0)) && !truthy(element(J4_20062, i_20734)));
if ((on13_20735 && (a2_20714 < 0.0))) {
(void)(a2_20714 = i_20734);
}
if ((!on13_20735 && (a2_20714 >= 0.0))) {
{
(void)({ double t35866 = a2_20714; f2147(t35866, (i_20734 - 1.0), m3_20712, B13_20061, Y_20060, RIM3_20064, RG_19914, ra_19952, rb_19953, world_19902, n3_20706, i0_20709, c2_19900, x02_20711, SP_20002, r_20713, z_20707, airy2_19998, time_19915, L3_19957, st4_19903, here3_19928); });
(void)(a2_20714 = (-1.0));
}
}
}
} }
return undefined;
}
// flush2 61423
Value f2270(Box* l_21632, Box* c2_19900, Box* PX_19936, Box* PY_19937, Value world_19902, Value low9_21631, Value up6_21630, double m3_21626, Value z_21624, Box* L3_19957, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
if (less(lengthOf(l_21632->v, SITE(24611)), Value(2.0), 1)) {
{
(void)({ const Value t38485 = c2_19900->v; invoke(t38485, NM(180), SITE(24612), nullptr, uint32_t(0)); });
for (Walk t38486(l_21632->v); t38486.next();) { const Value t38487 = listOf(t38486.now()); Value X_21642 = element(t38487, 0.0); Value h5_21643 = element(t38487, 1.0);
(void)({ const Value t38488 = c2_19900->v; ({ const Value t38489[] = {f2364(X_21642, f2264(X_21642, world_19902), carX_19931, s2_19923, f3_19921, dz_19913), Value(({ Value t38492 = add(({ const Value t38490 = world_19902; ({ const Value t38491[] = {X_21642}; invoke(t38490, NM(42), SITE(24613), t38491, uint32_t(1)); }); }), h5_21643); f2365(t38492, f2264(X_21642, world_19902), yh_19933, H0_19930, f3_19921, dz_19913); }))}; invoke(t38488, NM(186), SITE(24614), t38489, uint32_t(2)); }); });
}
{ double i_21644 = (num(lengthOf(l_21632->v, SITE(24615))) - 1.0);
for (; (i_21644 >= 0.0); (i_21644 = (i_21644 - 1.0))) {
(void)({ const Value t38494 = c2_19900->v; ({ const Value t38495[] = {({ Value t38498 = element(({ Value t38496 = l_21632->v; element(t38496, i_21644); }), 0.0); f2364(t38498, f2264(element(({ Value t38497 = l_21632->v; element(t38497, i_21644); }), 0.0), world_19902), carX_19931, s2_19923, f3_19921, dz_19913); }), Value(({ Value t38503 = ({ const Value t38499 = world_19902; ({ const Value t38500[] = {element(({ Value t38501 = l_21632->v; element(t38501, i_21644); }), 0.0)}; invoke(t38499, NM(42), SITE(24616), t38500, uint32_t(1)); }); }); f2365(t38503, f2264(element(({ Value t38502 = l_21632->v; element(t38502, i_21644); }), 0.0), world_19902), yh_19933, H0_19930, f3_19921, dz_19913); }))}; invoke(t38494, NM(186), SITE(24617), t38495, uint32_t(2)); }); });
} }
(void)({ const Value t38504 = c2_19900->v; invoke(t38504, NM(185), SITE(24618), nullptr, uint32_t(0)); });
(void)({ Value t38507 = c2_19900->v; ({ const Value t38506 = ({ const Value t38505[] = {low9_21631}; call(G.css2_1896, undefined, t38505, uint32_t(1)); }); set(t38507, NM(27), t38506, SITE(24619)); t38506; }); });
(void)({ const Value t38508 = c2_19900->v; invoke(t38508, NM(182), SITE(24620), nullptr, uint32_t(0)); });
(void)({ const Value t38509 = c2_19900->v; invoke(t38509, NM(180), SITE(24621), nullptr, uint32_t(0)); });
for (Walk t38510(l_21632->v); t38510.next();) { const Value t38511 = listOf(t38510.now()); Value X_21645 = element(t38511, 0.0); Value h5_21646 = element(t38511, 1.0);
(void)({ const Value t38512 = c2_19900->v; ({ const Value t38513[] = {f2364(X_21645, f2264(X_21645, world_19902), carX_19931, s2_19923, f3_19921, dz_19913), Value(({ Value t38516 = add(({ const Value t38514 = world_19902; ({ const Value t38515[] = {X_21645}; invoke(t38514, NM(42), SITE(24622), t38515, uint32_t(1)); }); }), h5_21646); f2365(t38516, f2264(X_21645, world_19902), yh_19933, H0_19930, f3_19921, dz_19913); }))}; invoke(t38512, NM(186), SITE(24623), t38513, uint32_t(2)); }); });
}
(void)({ Value t38519 = c2_19900->v; ({ const Value t38518 = ({ const Value t38517[] = {up6_21630}; call(G.css2_1896, undefined, t38517, uint32_t(1)); }); set(t38519, NM(179), t38518, SITE(24624)); t38518; }); });
(void)({ const double t38520 = Jmax(1.6, (0.16 * m3_21626)); set(c2_19900->v, NM(183), Value(t38520), SITE(24625)); t38520; });
(void)({ const Value t38521 = c2_19900->v; invoke(t38521, NM(184), SITE(24626), nullptr, uint32_t(0)); });
if (truthy(({ const Value t38522 = l_21632->v; ({ const Value t38523[] = {Value(function(w2271, "", 1, {}, 2))}; invoke(t38522, NM(56), SITE(24627), t38523, uint32_t(1)); }); }))) {
{
(void)({ const Value t38524 = c2_19900->v; invoke(t38524, NM(180), SITE(24628), nullptr, uint32_t(0)); });
for (Walk t38525(listed({Value(0.3), Value(0.55), Value(0.8)})); t38525.next();) { Value e_21648 = t38525.now();
{
bool pen7_21649 = false;
for (Walk t38526(l_21632->v); t38526.next();) { const Value t38527 = listOf(t38526.now()); Value X_21650 = element(t38527, 0.0); Value h5_21651 = element(t38527, 1.0);
{
if (less(h5_21651, Value(0.9), 0)) {
{
(void)(pen7_21649 = false);
continue;
}
}
Value x_21652 = f2364(X_21650, z_21624, carX_19931, s2_19923, f3_19921, dz_19913); double y_21653 = f2365(({ Value t38533 = ({ Value t38530 = ({ const Value t38528 = world_19902; ({ const Value t38529[] = {X_21650}; invoke(t38528, NM(42), SITE(24629), t38529, uint32_t(1)); }); }); add(t38530, Value((num(h5_21651) * num(e_21648)))); }); add(t38533, Value((0.05 * num(({ const Value t38531[] = {get(world_19902, NM(137), SITE(24630)), Value(834.0), Value(({ double t38532 = (num(X_21650) / 9.0); (t38532 + (num(e_21648) * 9.0)); }))}; call(G.noise_261, undefined, t38531, uint32_t(3)); }))))); }), z_21624, yh_19933, H0_19930, f3_19921, dz_19913);
if (pen7_21649) { (void)({ const Value t38534 = c2_19900->v; ({ const Value t38535[] = {x_21652, Value(y_21653)}; invoke(t38534, NM(186), SITE(24631), t38535, uint32_t(2)); }); });
 } else { (void)({ const Value t38536 = c2_19900->v; ({ const Value t38537[] = {x_21652, Value(y_21653)}; invoke(t38536, NM(187), SITE(24632), t38537, uint32_t(2)); }); });
 }
(void)(pen7_21649 = true);
}
}
}
}
(void)({ Value t38541 = c2_19900->v; ({ const Value t38540 = ({ const Value t38538[] = {({ const Value t38539[] = {low9_21631, get(L3_19957->v, NM(79), SITE(24633)), Value(0.35)}; call(G.mixc2_1897, undefined, t38539, uint32_t(3)); }), Value(0.5)}; call(G.css2_1896, undefined, t38538, uint32_t(2)); }); set(t38541, NM(179), t38540, SITE(24634)); t38540; }); });
(void)({ const double t38542 = 0.7; set(c2_19900->v, NM(183), Value(t38542), SITE(24635)); t38542; });
(void)({ const Value t38543 = c2_19900->v; invoke(t38543, NM(184), SITE(24636), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_21632->v = Value(array()));
return undefined;
}
// low9 62514
Value f2357(Value X_22283, Value A4_22268, Value B14_22269, Value world_19902) { Globals& G = *now_; 
return ({ const Value t40257[] = {Value(({ double t40260 = ({ double t40258 = (num(X_22283) - num(A4_22268)); Jmin(t40258, (num(B14_22269) - num(X_22283))); }); (t40260 + (1.6 * num(({ const Value t40259[] = {get(world_19902, NM(137), SITE(25662)), Value(745.0), Value((num(X_22283) * 0.9))}; call(G.noise_261, undefined, t40259, uint32_t(3)); })))); })), Value(0.4), Value(9.0)}; call(G.ease_259, undefined, t40257, uint32_t(3)); });
}
// kit5 58336
Value f2387(Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* c2_19900, Value box10_19901, Box* right_19935, Value world_19902, Box* land2_19918, Box* s2_19923, Box* v_19910, Box* vel_19909, Box* f3_19921, Box* k_19920, Box* dz_19913, Box* PX_19936, Box* PY_19937, Box* H0_19930, Box* yh_19933, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* L3_19957, Box* line9_19996, Box* pale2_19995, Box* white2_19951, Box* here3_19928, Box* here__19955, Box* time_19915, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* tone3_20000, Box* across3_20076, Box* airy2_19998, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007) { Globals& G = *now_; 
return ({ Value t40328 = kit__20007->v; if (!truthy(t40328)) { t40328 = made(SHAPE(435), {Value(!!truthy(get(st4_19903, NM(1379), SITE(25695)))), keep4_20011->v, big3_20004->v, turn6_19917->v, sunX_19942->v, view10_19938->v, along3_20118->v, inTunnel_20017->v, Value(G.STEP7_1966), c2_19900->v, box10_19901, right_19935->v, world_19902, land2_19918->v, st4_19903, s2_19923->v, v_19910->v, vel_19909->v, f3_19921->v, k_19920->v, dz_19913->v, PX_19936->v, PY_19937->v, H0_19930->v, yh_19933->v, bot_19934->v, X02_20035->v, X12_20036->v, L3_19957->v, line9_19996->v, pale2_19995->v, white2_19951->v, here3_19928->v, here__19955->v, time_19915->v, sky2_19939->v, lamps3_19970->v, lampK_19967->v, Value(true), glare2_19974->v, thick_19976->v, win3_19979->v, hour_19975->v, dew_20003->v, doy_19946->v, sunEl_19940->v, bare6_19948->v, autumn2_19947->v, snow2_19949->v, ra_19952->v, rb_19953->v, rt_19954->v, RG_19914->v, now4_19982->v, own9_19908->v, len2_19919->v, water5_20016->v, seaNow_20025->v, FARS2_20030->v, motor_20031->v, G.css2_1896, G.mixc2_1897, G.hex3_1895, G.F_31, tone3_20000->v, across3_20076->v, airy2_19998->v, frost_19990->v, dry6_19991->v, ground5_19993->v, rock3_19994->v, smear_20001->v, ({ const Value t40329[] = {line9_19996->v, Value(0.7)}; call(G.css2_1896, undefined, t40329, uint32_t(2)); }), ride6_20155->v, veh_20157->v, folk3_20111->v, lives_20107->v, herd_20115->v, animal_20113->v, stroll2_20112->v, looks_20110->v, dust2_20116->v, blinkOn_20117->v, headlamp_20159->v, near13_20044->v, clearOf_20051->v, world_19902, G.hash_260, G.noise_261, G.clamp4_256, G.mix3_257, G.ease_259, G.SHAPES2_2002, G.poly_2012, G.bird_6576, G.beast_6574, G.person_6575, G.sketch_6555, G.WARM10_1971, G.WHITE9_1972, G.LAMP4_1974, G.RED8_1973, G.BLACK7_1975}); kit__20007->v = t40328; } t40328; });
}
// function 58377
Value w2401(const Call& c) { (void)c;   const Value mk_22398 = c.fn->held_()[0]; const Value st4_19903 = c.fn->held_()[1]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19901 = c.fn->held_()[10]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19902 = c.fn->held_()[12]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_22402 = c[0]; 
Value K_22403 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); Value P16_22404 = ({ Value t40381; t40381 = ({ const Value t40382 = mk_22398; if (t40382.none()) goto L40380; ({ const Value t40383[] = {K_22403}; call(t40382, undefined, t40383, uint32_t(1)); }); }); L40380: t40381; });
for (Walk t40384(l_22402); t40384.next();) { Value f4_22405 = t40384.now();
(void)({ const Value t40385[] = {K_22403, P16_22404}; call(f4_22405, undefined, t40385, uint32_t(2)); });
}
return undefined;
}
// function 62640
Value w2482(const Call& c) { (void)c;   const double y_22792 = num(c.fn->held_()[0]); const double up6_22802 = num(c.fn->held_()[1]); const Value a2_22824 = c.fn->held_()[2];  Value b_22825 = c[0]; 
return add(Value((y_22792 + (up6_22802 * num(a2_22824)))), b_22825);
}
// alone 62749
bool f2494(Value q2_22924, Value marks5_22882, double per_22877) { 
return (less(get(q2_22924, NM(158), SITE(26293)), Value(4.0), 3) || !truthy(({ const Value t41127 = marks5_22882; ({ const Value t41128[] = {Value(function(w2495, "", 1, {q2_22924, Value(per_22877)}, 2))}; invoke(t41127, NM(56), SITE(26294), t41128, uint32_t(1)); }); })));
}
// area5 64340
Value f2525(Value l_23073, Value q2_23074, Value c2_23050, Value X_23059, Value Yb_23060, Value x_23046, Value m3_23048, Value y_23047) { 
(void)({ const Value t41440 = c2_23050; invoke(t41440, NM(180), SITE(26496), nullptr, uint32_t(0)); });
{ double i_23075 = 0.0;
for (; ({ double t41442 = i_23075; less(Value(t41442), lengthOf(l_23073, SITE(26497)), 0); }); (i_23075 = (i_23075 + 1.0))) {
(void)({ const Value t41443 = c2_23050; const Value t41444 = element(t41443, (truthy(i_23075) ? TX(116) : TX(117))); ({ const Value t41445[] = {f2523(element(element(l_23073, i_23075), 0.0), x_23046, m3_23048), Value(f2524(element(element(l_23073, i_23075), 1.0), y_23047, m3_23048))}; call(t41444, t41443, t41445, uint32_t(2)); }); });
} }
(void)({ const Value t41446 = c2_23050; invoke(t41446, NM(185), SITE(26498), nullptr, uint32_t(0)); });
(void)({ const Value t41447 = q2_23074; set(c2_23050, NM(27), t41447, SITE(26499)); t41447; });
(void)({ const Value t41448 = c2_23050; invoke(t41448, NM(182), SITE(26500), nullptr, uint32_t(0)); });
(void)({ const Value t41449 = c2_23050; invoke(t41449, NM(184), SITE(26501), nullptr, uint32_t(0)); });
return undefined;
}
// hut4 67935
Value f2635(Value K_23873, Value x_23874, Value y_23875, Value m3_23876, Value o_23877) { Globals& G = *now_; 
const Value t43010 = K_23873; needObject(t43010); Value c2_23878 = get(t43010, NM(160), SITE(27478)); Value css12_23879 = get(t43010, NM(263), SITE(27479)); Value mixc17_23880 = get(t43010, NM(264), SITE(27480)); Value L3_23881 = get(t43010, NM(192), SITE(27481)); Value R5_23883 = get(({ const Value t43011 = get(K_23873, NM(150), SITE(27482)); ({ const Value t43012[] = {get(o_23877, NM(114), SITE(27483)), Value(12.0)}; invoke(t43011, NM(54), SITE(27484), t43012, uint32_t(2)); }); }), NM(404), SITE(27485));
(void)({ const Value t43017 = ({ const Value t43013[] = {({ const Value t43014[] = {get(K_23873, NM(49), SITE(27486)), get(L3_23881, NM(303), SITE(27487)), ({ const Value t43015 = K_23873; ({ const Value t43016[] = {get(o_23877, NM(139), SITE(27488))}; invoke(t43015, NM(319), SITE(27489), t43016, uint32_t(1)); }); })}; call(mixc17_23880, undefined, t43014, uint32_t(3)); }), Value(0.5)}; call(css12_23879, undefined, t43013, uint32_t(2)); }); set(c2_23878, NM(179), t43017, SITE(27490)); t43017; });
(void)({ const double t43018 = 0.7; set(c2_23878, NM(183), Value(t43018), SITE(27491)); t43018; });
Value W9_23889 = undefined;
if ((equal(R5_23883, TX(1985)) || equal(R5_23883, TX(39)))) {
{
(void)(W9_23889 = Value((15.0 + (5.0 * num(f2636(2.0, K_23873, o_23877))))));
bool two8_23898 = less(f2636(3.0, K_23873, o_23877), Value(0.5), 0); double H6_23899 = (two8_23898 ? 5.8 : 3.0); Value wall5_23900 = ({ Value t43019 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t43019, double(i32((num(f2636(4.0, K_23873, o_23877)) * 4.0)) | i32(0.0))); }); Value tile_23901 = ({ Value t43020 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t43020, double(i32((num(f2636(5.0, K_23873, o_23877)) * 3.0)) | i32(0.0))); });
(void)({ Value t43021 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H6_23899)}), listed({W9_23889, Value(H6_23899)}), listed({W9_23889, Value((-1.0))})}); f2641(t43021, f2637(wall5_23900, css12_23879, mixc17_23880, K_23873, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
(void)({ Value t43022 = listed({listed({Value((-0.7)), Value(H6_23899)}), listed({Value(2.4), Value((H6_23899 + 2.0))}), listed({Value((num(W9_23889) - 2.4)), Value((H6_23899 + 2.0))}), listed({add(W9_23889, Value(0.7)), Value(H6_23899)})}); f2641(t43022, f2638(tile_23901, K_23873, css12_23879, mixc17_23880, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
if (two8_23898) {
{
(void)({ Value t43023 = listed({listed({W9_23889, Value((-1.0))}), listed({W9_23889, Value(2.8)}), listed({add(W9_23889, Value(6.0)), Value(2.8)}), listed({add(W9_23889, Value(6.0)), Value((-1.0))})}); f2641(t43023, f2637(wall5_23900, css12_23879, mixc17_23880, K_23873, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
(void)({ Value t43024 = listed({listed({W9_23889, Value(2.8)}), listed({W9_23889, Value(4.2)}), listed({add(W9_23889, Value(5.0)), Value(4.2)}), listed({add(W9_23889, Value(6.6)), Value(2.8)})}); f2641(t43024, f2638(tile_23901, K_23873, css12_23879, mixc17_23880, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
}
}
(void)({ Value t43025 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W9_23889, Value(9.0)), Value(1.2)}), listed({add(W9_23889, Value(9.0)), Value((-1.0))})}); f2641(t43025, f2637(listed({Value(188.0), Value(164.0), Value(136.0)}), css12_23879, mixc17_23880, K_23873, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
}
} else {
if ((equal(R5_23883, TX(1986)) || equal(R5_23883, TX(1987)))) {
{
(void)(W9_23889 = Value((9.0 + (4.0 * num(f2636(2.0, K_23873, o_23877))))));
Value log_23902 = ({ Value t43026 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t43026, double(i32((num(f2636(3.0, K_23873, o_23877)) * 3.0)) | i32(0.0))); });
(void)({ Value t43027 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_23889) / 2.0)), Value((3.0 + (num(W9_23889) * 0.42)))}), listed({W9_23889, Value(3.0)}), listed({W9_23889, Value((-1.0))})}); f2641(t43027, f2637(log_23902, css12_23879, mixc17_23880, K_23873, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
(void)({ Value t43028 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W9_23889) / 2.0)), Value((3.9 + (num(W9_23889) * 0.42)))}), listed({add(W9_23889, Value(1.0)), Value(2.4)}), listed({Value((num(W9_23889) / 2.0)), Value((3.0 + (num(W9_23889) * 0.42)))})}); f2641(t43028, f2638(listed({Value(92.0), Value(104.0), Value(92.0)}), K_23873, css12_23879, mixc17_23880, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
(void)({ Value t43029 = listed({listed({Value((num(W9_23889) * 0.68)), Value(4.0)}), listed({Value((num(W9_23889) * 0.68)), Value((4.6 + (num(W9_23889) * 0.34)))}), listed({Value((num(W9_23889) * 0.8)), Value((4.6 + (num(W9_23889) * 0.34)))}), listed({Value((num(W9_23889) * 0.8)), Value(4.0)})}); f2641(t43029, f2637(listed({Value(140.0), Value(134.0), Value(126.0)}), css12_23879, mixc17_23880, K_23873, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
}
} else {
if (equal(R5_23883, TX(1988))) {
{
(void)(W9_23889 = Value((12.0 + (3.0 * num(f2636(2.0, K_23873, o_23877))))));
(void)({ Value t43031 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W9_23889, Value(3.4)}), listed({W9_23889, Value((-0.6))})}); f2641(t43031, f2637(({ Value t43030 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t43030, double(i32((num(f2636(3.0, K_23873, o_23877)) * 3.0)) | i32(0.0))); }), css12_23879, mixc17_23880, K_23873, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
(void)({ Value t43033 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W9_23889) - 2.0)), Value(6.0)}), listed({add(W9_23889, Value(0.6)), Value(3.3)})}); f2641(t43033, f2638(({ Value t43032 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t43032, double(i32((num(f2636(4.0, K_23873, o_23877)) * 3.0)) | i32(0.0))); }), K_23873, css12_23879, mixc17_23880, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
if (less(f2636(5.0, K_23873, o_23877), Value(0.7), 0)) {
{
(void)({ Value t43034 = listed({listed({add(W9_23889, Value(5.0)), Value((-0.6))}), listed({add(W9_23889, Value(5.0)), Value(5.0)}), listed({add(W9_23889, Value(11.0)), Value(8.6)}), listed({add(W9_23889, Value(17.0)), Value(5.0)}), listed({add(W9_23889, Value(17.0)), Value((-0.6))})}); f2641(t43034, f2637((less(f2636(6.0, K_23873, o_23877), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css12_23879, mixc17_23880, K_23873, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
(void)({ Value t43035 = listed({listed({add(W9_23889, Value(4.4)), Value(4.7)}), listed({add(W9_23889, Value(11.0)), Value(9.2)}), listed({add(W9_23889, Value(17.6)), Value(4.7)}), listed({add(W9_23889, Value(11.0)), Value(8.4)})}); f2641(t43035, f2638(listed({Value(150.0), Value(146.0), Value(138.0)}), K_23873, css12_23879, mixc17_23880, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
}
}
}
} else {
if (equal(R5_23883, TX(1989))) {
{
(void)(W9_23889 = Value((7.0 + (3.0 * num(f2636(2.0, K_23873, o_23877))))));
Value wall5_23903 = ({ Value t43036 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t43036, double(i32((num(f2636(3.0, K_23873, o_23877)) * 4.0)) | i32(0.0))); });
(void)({ Value t43037 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_23889) / 2.0)), Value(5.2)}), listed({W9_23889, Value(3.0)}), listed({W9_23889, Value((-2.0))})}); f2641(t43037, f2637(wall5_23903, css12_23879, mixc17_23880, K_23873, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
(void)({ Value t43038 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W9_23889) / 2.0)), Value(5.7)}), listed({add(W9_23889, Value(0.6)), Value(2.7)}), listed({Value((num(W9_23889) / 2.0)), Value(5.1)})}); f2641(t43038, f2638(listed({Value(134.0), Value(112.0), Value(98.0)}), K_23873, css12_23879, mixc17_23880, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
}
} else {
{
(void)(W9_23889 = Value((12.0 + (5.0 * num(f2636(2.0, K_23873, o_23877))))));
(void)({ Value t43040 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W9_23889, Value(2.7)}), listed({W9_23889, Value((-0.6))})}); f2641(t43040, f2637(({ Value t43039 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t43039, double(i32((num(f2636(3.0, K_23873, o_23877)) * 3.0)) | i32(0.0))); }), css12_23879, mixc17_23880, K_23873, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
(void)({ Value t43042 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W9_23889) - 1.0)), Value(3.6)}), listed({add(W9_23889, Value(0.5)), Value(2.7)})}); f2641(t43042, f2638(({ Value t43041 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t43041, double(i32((num(f2636(4.0, K_23873, o_23877)) * 2.0)) | i32(0.0))); }), K_23873, css12_23879, mixc17_23880, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
}
}
}
}
}
if (less(get(o_23877, NM(225), SITE(27492)), Value(0.01), 1)) {
{
Value s2_23904 = ({ const Value t43043[] = {Value((1.4 * num(m3_23876))), Value(1.0), Value(2.2)}; call(G.clamp4_256, undefined, t43043, uint32_t(3)); });
(void)({ const Value t43045 = ({ const Value t43044[] = {G.WARM4_460, get(o_23877, NM(225), SITE(27493))}; call(css12_23879, undefined, t43044, uint32_t(2)); }); set(c2_23878, NM(27), t43045, SITE(27494)); t43045; });
(void)({ const Value t43046 = c2_23878; ({ const Value t43047[] = {f2639(Value((num(W9_23889) * 0.2)), x_23874, m3_23876), Value(f2640(Value(2.2), y_23875, m3_23876)), s2_23904, s2_23904}; invoke(t43046, NM(46), SITE(27495), t43047, uint32_t(4)); }); });
if (less(f2636(8.0, K_23873, o_23877), Value(0.6), 0)) {
(void)({ const Value t43048 = c2_23878; ({ const Value t43049[] = {f2639(Value((num(W9_23889) * 0.6)), x_23874, m3_23876), Value(f2640(Value(2.2), y_23875, m3_23876)), s2_23904, s2_23904}; invoke(t43048, NM(46), SITE(27496), t43049, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2635(const Call& c) { (void)c;  return Value(f2635(c[0], c[1], c[2], c[3], c[4])); }
// function 68110
Value w2648(const Call& c) { Globals& G = *now_; (void)c;   const double C6_23915 = num(c.fn->held_()[0]); const Value k_23909 = c.fn->held_()[1]; const Value W9_23907 = c.fn->held_()[2]; const Value H6_23908 = c.fn->held_()[3]; const Value tops2_23917 = c.fn->held_()[4];  Value K2_23957 = c[0]; Value P16_23958 = c[1]; 
return f2646(K2_23957, P16_23958, ({ const Value t43173[] = {K2_23957, Value(C6_23915)}; call(G.hue2_2251, undefined, t43173, uint32_t(2)); }), k_23909, W9_23907, H6_23908, tops2_23917);
}
// X 70862
Value f2704(Value l_24309, Value x_24303, double d_24305, double y_24304) { 
return ({ const Value t44003 = l_24309; ({ const Value t44004[] = {Value(function(w2705, "", 1, {x_24303, Value(d_24305), Value(y_24304)}, 2))}; invoke(t44003, NM(16), SITE(28055), t44004, uint32_t(1)); }); });
}
// function 73001
Value w2733(const Call& c) { (void)c;   const double Xa_24486 = num(c.fn->held_()[0]); const Value Xb_24487 = c.fn->held_()[1];  Value q3_24501 = c[0]; 
return Value((((equal(get(q3_24501, NM(57), SITE(28384)), TX(61)) && !truthy(get(q3_24501, NM(125), SITE(28385)))) && less(get(q3_24501, NM(76), SITE(28386)), Value(Xa_24486), 1)) && less(get(q3_24501, NM(78), SITE(28387)), Xb_24487, 0)));
}
// back 73760
Value w2754(const Call& c) { (void)c;   const double x_24585 = num(c.fn->held_()[0]); const double r_24586 = num(c.fn->held_()[1]); const Value s2_24587 = c.fn->held_()[2]; const Value P15_24583 = c.fn->held_()[3]; const Value wood4_24588 = c.fn->held_()[4];   
return f2753(0.9, 3.0, x_24585, r_24586, s2_24587, P15_24583, wood4_24588);
}
// stallRow 75968
Value f2828(Value K_25191, Value o_25192) { Globals& G = *now_; 
const Value t45883 = K_25191; needObject(t45883); Value world_25193 = get(t45883, NM(150), SITE(29224)); Value box10_25194 = get(t45883, NM(113), SITE(29225)); Value right_25195 = get(t45883, NM(327), SITE(29226)); Value PX_25196 = get(t45883, NM(323), SITE(29227)); Value around2_25197 = get(t45883, NM(218), SITE(29228)); Value z_25198 = ({ const Value t45884 = get(o_25192, NM(139), SITE(29229)); truthy(t45884) ? t45884 : Value(47.0); }); double m3_25199 = ({ Value t45885 = get(K_25191, NM(202), SITE(29230)); (num(t45885) / num(add(z_25198, get(K_25191, NM(314), SITE(29231))))); }); Value G17_25200 = ({ const Value t45886 = get(o_25192, NM(452), SITE(29232)); truthy(t45886) ? t45886 : Value(5.4); }); Value sd_25201 = ({ const Value t45887 = get(o_25192, NM(137), SITE(29233)); truthy(t45887) ? t45887 : Value(2700.0); }); Value xl_25202 = ({ const Value t45888[] = {get(K_25191, NM(78), SITE(29234)), z_25198}; call(PX_25196, undefined, t45888, uint32_t(2)); }); double a2_25203 = (std::floor((({ Value t45889 = get(K_25191, NM(78), SITE(29235)); (num(t45889) - ((num(xl_25202) - num(get(box10_25194, NM(7), SITE(29236)))) / m3_25199)); }) / num(G17_25200))) - 1.0); double b_25204 = (std::ceil((num(({ Value t45890 = get(K_25191, NM(78), SITE(29237)); add(t45890, Value(((num(right_25195) - num(xl_25202)) / m3_25199))); })) / num(G17_25200))) + 1.0);
(void)({ const double t45891 = 0.9; set(get(K_25191, NM(160), SITE(29238)), NM(183), Value(t45891), SITE(29239)); t45891; });
(void)({ const Value t45892 = TX(91); set(get(K_25191, NM(160), SITE(29240)), NM(177), t45892, SITE(29241)); t45892; });
{ double i_25205 = a2_25203;
for (; (i_25205 <= b_25204); (i_25205 = (i_25205 + 1.0))) {
{
double X_25206 = (({ double t45896 = (i_25205 + 0.5); (t45896 + ({ double t45895 = (truthy(get(get(K_25191, NM(152), SITE(29242)), NM(1379), SITE(29243))) ? 0.0 : 0.24); (t45895 * (num(({ const Value t45894[] = {get(world_25193, NM(137), SITE(29244)), sd_25201, Value(i_25205)}; call(G.hash_260, undefined, t45894, uint32_t(3)); })) - 0.5)); })); }) * num(G17_25200)); Value t_25207 = ({ const Value t45897 = around2_25197; ({ const Value t45898[] = {Value(function(w2829, "", 1, {Value(X_25206)}, 2))}; invoke(t45897, NM(381), SITE(29245), t45898, uint32_t(1)); }); });
if (!truthy(t_25207)) {
continue;
}
Value kinds4_25208 = ({ const Value t45899 = o_25192; ({ const Value t45900[] = {({ Value t45903 = get(K_25191, NM(400), SITE(29246)); element(t45903, get(({ const Value t45901 = world_25193; ({ const Value t45902[] = {Value(X_25206)}; invoke(t45901, NM(118), SITE(29247), t45902, uint32_t(1)); }); }), NM(120), SITE(29248))); })}; invoke(t45899, NM(1585), SITE(29249), t45900, uint32_t(1)); }); });
if (!truthy(kinds4_25208)) {
continue;
}
Value crowd4_25209 = ({ const Value t45904[] = {({ const Value t45905[] = {get(world_25193, NM(137), SITE(29250)), add(sd_25201, Value(1.0)), Value((X_25206 / 210.0))}; call(G.noise_261, undefined, t45905, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_259, undefined, t45904, uint32_t(3)); });
if (truthy(({ const bool t45917 = (({ Value t45912 = ({ const Value t45906[] = {get(world_25193, NM(137), SITE(29251)), add(sd_25201, Value(2.0)), Value(i_25205)}; call(G.hash_260, undefined, t45906, uint32_t(3)); }); less(t45912, Value(({ Value t45911 = ({ const Value t45907 = get(o_25192, NM(499), SITE(29252)); !t45907.none() ? t45907 : Value(0.86); }); (num(t45911) * num(({ Value t45910 = ({ const Value t45908 = get(o_25192, NM(1586), SITE(29253)); !t45908.none() ? t45908 : Value(0.22); }); add(t45910, Value(((1.0 - num(({ const Value t45909 = get(o_25192, NM(1586), SITE(29254)); !t45909.none() ? t45909 : Value(0.22); }))) * num(crowd4_25209)))); }))); })), 1); }) || !truthy(({ const Value t45913 = K_25191; ({ const Value t45914[] = {Value(X_25206), Value(((num(G17_25200) * 0.6) + 9.0))}; invoke(t45913, NM(332), SITE(29255), t45914, uint32_t(2)); }); }))); t45917 ? Value(t45917) : ({ const Value t45915 = around2_25197; ({ const Value t45916[] = {Value(function(w2830, "", 1, {Value(X_25206), o_25192, G17_25200}, 2))}; invoke(t45915, NM(56), SITE(29256), t45916, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_25210 = lengthOf(kinds4_25208, SITE(29257)); double R5_25211 = std::floor((i_25205 / num(n3_25210))); double e_25212 = Jmod(num(add(Value(Jmod(i_25205, num(n3_25210))), n3_25210)), num(n3_25210)); double off3_25213 = double(i32((num(({ const Value t45918[] = {get(world_25193, NM(137), SITE(29258)), add(sd_25201, Value(3.0)), Value(R5_25211)}; call(G.hash_260, undefined, t45918, uint32_t(3)); })) * num(n3_25210))) | i32(0.0)); Value step4_25214 = ({ const Value t45919 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t45920[] = {Value(function(w2831, "", 1, {n3_25210}, 2))}; invoke(t45919, NM(381), SITE(29259), t45920, uint32_t(1)); }); }); Value name_25215 = element(kinds4_25208, Jmod(((e_25212 * num(step4_25214)) + off3_25213), num(n3_25210))); Value S37_25216 = ({ double t45921 = double(i32(num(add(Value((i_25205 * 7.0)), sd_25201))) & i32(65535.0)); f2812(K_25191, Value(X_25206), z_25198, t45921, made(SHAPE(468), {get(o_25192, NM(157), SITE(29260)), get(o_25192, NM(410), SITE(29261))})); }); Value alone_25217 = get(get(K_25191, NM(152), SITE(29262)), NM(1379), SITE(29263));
if (truthy(alone_25217)) {
{
(void)({ const Value t45922 = get(K_25191, NM(160), SITE(29264)); invoke(t45922, NM(35), SITE(29265), nullptr, uint32_t(0)); });
(void)({ const Value t45923 = get(K_25191, NM(160), SITE(29266)); invoke(t45923, NM(180), SITE(29267), nullptr, uint32_t(0)); });
(void)({ const Value t45924 = get(K_25191, NM(160), SITE(29268)); ({ const Value t45925[] = {({ const Value t45926[] = {Value((i_25205 * num(G17_25200))), z_25198}; call(PX_25196, undefined, t45926, uint32_t(2)); }), Value((num(get(box10_25194, NM(8), SITE(29269))) - 4000.0)), Value((num(G17_25200) * m3_25199)), Value(9000.0)}; invoke(t45924, NM(245), SITE(29270), t45925, uint32_t(4)); }); });
(void)({ const Value t45927 = get(K_25191, NM(160), SITE(29271)); invoke(t45927, NM(317), SITE(29272), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45928 = get(o_25192, NM(334), SITE(29273)); const Value t45929 = element(t45928, name_25215); ({ const Value t45930[] = {S37_25216}; call(t45929, t45928, t45930, uint32_t(1)); }); });
if (less(({ const Value t45931 = S37_25216; ({ const Value t45932[] = {Value(77.0)}; invoke(t45931, NM(158), SITE(29274), t45932, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t45933 = S37_25216; ({ const Value t45934[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t45933, NM(1584), SITE(29275), t45934, uint32_t(3)); }); });
}
if (truthy(alone_25217)) {
(void)({ const Value t45935 = get(K_25191, NM(160), SITE(29276)); invoke(t45935, NM(40), SITE(29277), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// function 77239
Value w2890(const Call& c) { (void)c;     Value q2_25616 = c[0]; 
return element(q2_25616, 1.0);
}
// function 77389
Value w2908(const Call& c) { (void)c;     Value q2_25750 = c[0]; 
return Value((truthy(get(q2_25750, NM(625), SITE(29945))) ? 1.0 : 0.0));
}
// function 81397
Value w3023(const Call& c) { Globals& G = *now_; (void)c;   const Value ink2_26844 = c.fn->held_()[0]; const Value draw4_26825 = c.fn->held_()[1]; const Value r_26847 = c.fn->held_()[2]; Box* i_26845 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G17_26824 = num(c.fn->held_()[4]); const double X_26846 = num(c.fn->held_()[5]);  Value K2_26853 = c[0]; Value P15_26854 = c[1]; 
(void)({ const double t49469 = 0.9; set(get(K2_26853, NM(160), SITE(31217)), NM(183), Value(t49469), SITE(31218)); t49469; });
(void)({ const Value t49470 = ink2_26844; set(get(K2_26853, NM(160), SITE(31219)), NM(179), t49470, SITE(31220)); t49470; });
(void)({ const Value t49471[] = {K2_26853, P15_26854, r_26847, ({ const Value t49472[] = {K2_26853}; call(G.near6_2510, undefined, t49472, uint32_t(1)); }), i_26845->v, Value(G17_26824), Value(X_26846)}; call(draw4_26825, undefined, t49471, uint32_t(7)); });
return undefined;
}
// clayhouse 81405
Value f3025(Value K_26856, Value P15_26857, Value r_26858, Value mat5_26859, Value i_26860, Value W9_26861, Value X_26862) { Globals& G = *now_; 
if (less(({ const Value t49474[] = {Value(1.0)}; call(r_26858, undefined, t49474, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t49479 = (less(({ const Value t49475[] = {Value(2.0)}; call(r_26858, undefined, t49475, uint32_t(1)); }), Value(0.5), 0) ? TX(2112) : TX(2060)); Value t49480 = add(X_26862, Value(4.0)); double t49481 = (6.0 + (2.0 * num(({ const Value t49476[] = {Value(3.0)}; call(r_26858, undefined, t49476, uint32_t(1)); })))); double t49482 = double(i32(num(i_26860)) & i32(15.0)); Value t49483 = ({ 0.0; undefined; }); f2757(K_26856, t49479, t49480, Value(61.0), Value(t49481), Value(t49482), mat5_26859, t49483, ({ const Value t49477 = P15_26857; ({ const Value t49478[] = {Value(0.0)}; invoke(t49477, NM(271), SITE(31221), t49478, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_26863 = (less(({ const Value t49486[] = {Value(4.0)}; call(r_26858, undefined, t49486, uint32_t(1)); }), Value(0.6), 0) ? add(W9_26861, Value(0.03)) : Value(({ double t49485 = (num(W9_26861) - 0.6); (t49485 - (1.4 * num(({ const Value t49484[] = {Value(4.0)}; call(r_26858, undefined, t49484, uint32_t(1)); })))); }))); Value h4_26864 = (truthy(({ const double t49490 = double(i32(num(i_26860)) & i32(1.0)); !truthy(t49490) ? Value(t49490) : Value(less(({ const Value t49489[] = {Value(5.0)}; call(r_26858, undefined, t49489, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t49487[] = {Value(6.0)}; call(r_26858, undefined, t49487, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t49488[] = {Value(6.0)}; call(r_26858, undefined, t49488, uint32_t(1)); })))))); Value Q6_26865 = ({ Obj* t49491 = object(3); copyInto(t49491, P15_26857); t49491->put(NM(114), Value(function(w3026, "X", 1, {P15_26857, w_26863}, 2))); t49491->put(NM(271), get(P15_26857, NM(271), SITE(31222))); Value{t49491}; });
(void)({ Q6_26865; undefined; });
if (less(({ const Value t49492[] = {Value(7.0)}; call(r_26858, undefined, t49492, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f2832(K_26856, P15_26857, Value(function(w3027, "", 1, {r_26858}, 2)), mat5_26859, i_26860, w_26863, X_26862, TX(2113));
return undefined;
}
}
Value q2_26866 = ({ const Value t49493[] = {K_26856, ({ const Value t49494 = P15_26857; ({ const Value t49495[] = {Value((num(w_26863) / 2.0))}; invoke(t49494, NM(114), SITE(31223), t49495, uint32_t(1)); }); }), ({ const Value t49496 = P15_26857; ({ const Value t49497[] = {Value(0.0)}; invoke(t49496, NM(271), SITE(31224), t49497, uint32_t(1)); }); }), get(P15_26857, NM(265), SITE(31225)), get(P15_26857, NM(269), SITE(31226))}; call(G.pen5_2513, undefined, t49493, uint32_t(5)); });
(void)({ Value t49500 = ({ Value t49499 = G.MUD_2644; element(t49499, double(i32((num(({ const Value t49498[] = {Value(20.0)}; call(r_26858, undefined, t49498, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3004(K_26856, q2_26866, mat5_26859, r_26858, w_26863, h4_26864, t49500, less(get(P15_26857, NM(265), SITE(31227)), Value(3.0), 1)); });
if (less(h4_26864, Value(6.0), 1)) {
{
{ double e_26869 = 0.0;
for (; (e_26869 < 4.0); (e_26869 = (e_26869 + 1.0))) {
{
(void)({ const Value t49502 = q2_26866; ({ const Value t49503[] = {listed({listed({Value(({ double t49505 = (((-num(w_26863)) / 2.0) + 0.5); (t49505 + (({ double t49504 = e_26869; (t49504 * (num(w_26863) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t49507 = (((-num(w_26863)) / 2.0) + 0.6); (t49507 + (({ double t49506 = e_26869; (t49506 * (num(w_26863) - 1.4)); }) / 3.0)); })), add(h4_26864, Value(0.9))}), listed({Value(({ double t49509 = (((-num(w_26863)) / 2.0) + 0.9); (t49509 + (({ double t49508 = e_26869; (t49508 * (num(w_26863) - 1.4)); }) / 3.0)); })), add(h4_26864, Value(1.2))}), listed({Value(({ double t49511 = (((-num(w_26863)) / 2.0) + 1.0); (t49511 + (({ double t49510 = e_26869; (t49510 * (num(w_26863) - 1.4)); }) / 3.0)); })), add(h4_26864, Value(0.9))}), listed({Value(({ double t49513 = (((-num(w_26863)) / 2.0) + 1.1); (t49513 + (({ double t49512 = e_26869; (t49512 * (num(w_26863) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t49514[] = {({ const Value t49517 = ({ Value t49516 = G.MUD_2644; element(t49516, double(i32((num(({ const Value t49515[] = {Value(20.0)}; call(r_26858, undefined, t49515, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t49518[] = {Value(function(w3028, "", 1, {}, 2))}; invoke(t49517, NM(16), SITE(31228), t49518, uint32_t(1)); }); })}; call(mat5_26859, undefined, t49514, uint32_t(1)); }), Value(less(get(P15_26857, NM(265), SITE(31229)), Value(3.0), 1))}; invoke(t49502, NM(275), SITE(31230), t49503, uint32_t(3)); }); });
{ double k_26871 = 0.0;
for (; (k_26871 < 2.0); (k_26871 = (k_26871 + 1.0))) {
(void)({ const Value t49520 = q2_26866; ({ const Value t49521[] = {listed({listed({listed({Value(({ double t49523 = (((-num(w_26863)) / 2.0) + 0.5); (t49523 + (({ double t49522 = e_26869; (t49522 * (num(w_26863) - 1.4)); }) / 3.0)); })), Value((num(h4_26864) * (0.5 + (0.3 * k_26871))))}), listed({Value(({ double t49525 = (((-num(w_26863)) / 2.0) + 1.5); (t49525 + (({ double t49524 = e_26869; (t49524 * (num(w_26863) - 1.4)); }) / 3.0)); })), Value((num(h4_26864) * (0.5 + (0.3 * k_26871))))})})}), ({ const Value t49526[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_26859, undefined, t49526, uint32_t(1)); }), Value(1.3)}; invoke(t49520, NM(276), SITE(31231), t49521, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w3025(const Call& c) { (void)c;  return Value(f3025(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// oldbridge 85393
Value f3045(Value K_27049) { Globals& G = *now_; 
const Value t49898 = K_27049; needObject(t49898); Value c2_27050 = get(t49898, NM(160), SITE(31455)); Value css12_27051 = get(t49898, NM(263), SITE(31456)); Value mixc17_27052 = get(t49898, NM(264), SITE(31457)); Value L3_27053 = get(t49898, NM(192), SITE(31458)); Value PX_27054 = get(t49898, NM(323), SITE(31459)); Value PY_27055 = get(t49898, NM(324), SITE(31460)); Value f3_27056 = get(t49898, NM(202), SITE(31461)); Value dz_27057 = get(t49898, NM(314), SITE(31462)); Value box10_27058 = get(t49898, NM(113), SITE(31463)); Value right_27059 = get(t49898, NM(327), SITE(31464)); double z_27060 = 104.0; double m3_27061 = (num(f3_27056) / num(add(Value(z_27060), dz_27057))); double deck4_27062 = 4.6; double G17_27063 = 13.0; Value near__27064 = ({ const Value t49899 = get(K_27049, NM(218), SITE(31465)); ({ const Value t49900[] = {Value(function(w3046, "", 1, {}, 2))}; invoke(t49899, NM(53), SITE(31466), t49900, uint32_t(1)); }); });
if (!truthy(lengthOf(near__27064, SITE(31467)))) {
return undefined;
}
for (Walk t49901(near__27064); t49901.next();) { Value b_27066 = t49901.now();
{
double a0_27067 = ({ Value t49905 = add(get(b_27066, NM(78), SITE(31468)), Value(40.0)); Jmax(num(t49905), (num(({ Value t49904 = get(K_27049, NM(78), SITE(31469)); add(t49904, Value((({ Value t49903 = get(box10_27058, NM(7), SITE(31470)); (num(t49903) - num(({ const Value t49902[] = {get(K_27049, NM(78), SITE(31471)), Value(z_27060)}; call(PX_27054, undefined, t49902, uint32_t(2)); }))); }) / m3_27061))); })) - 20.0)); }); double b0_27068 = ({ double t49908 = (num(get(b_27066, NM(76), SITE(31472))) - 40.0); Jmin(t49908, num(add(({ Value t49907 = get(K_27049, NM(78), SITE(31473)); add(t49907, Value(((num(right_27059) - num(({ const Value t49906[] = {get(K_27049, NM(78), SITE(31474)), Value(z_27060)}; call(PX_27054, undefined, t49906, uint32_t(2)); }))) / m3_27061))); }), Value(20.0)))); });
if ((b0_27068 <= a0_27067)) {
continue;
}
Value gone2_27069 = ({ Value t49911 = get(b_27066, NM(78), SITE(31475)); add(t49911, Value(({ Value t49910 = get(b_27066, NM(59), SITE(31476)); (num(t49910) * (0.38 + (0.24 * num(({ const Value t49909[] = {Value(double(i32(num(get(b_27066, NM(78), SITE(31477)))) | i32(0.0))), Value(9.0)}; call(G.hash_260, undefined, t49909, uint32_t(2)); }))))); }))); }); Value col_27071 = ({ const Value t49912 = K_27049; ({ const Value t49913[] = {Value(z_27060), ({ const Value t49914 = L3_27053; ({ const Value t49915[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t49914, NM(297), SITE(31478), t49915, uint32_t(1)); }); })}; invoke(t49912, NM(313), SITE(31479), t49913, uint32_t(2)); }); }); Value y_27072 = ({ const Value t49916[] = {Value(deck4_27062), Value(z_27060)}; call(PY_27055, undefined, t49916, uint32_t(2)); }); Value y02_27073 = ({ const Value t49917[] = {Value(0.0), Value(z_27060)}; call(PY_27055, undefined, t49917, uint32_t(2)); });
(void)({ const Value t49918 = c2_27050; invoke(t49918, NM(180), SITE(31480), nullptr, uint32_t(0)); });
{ double i_27075 = std::floor((a0_27067 / G17_27063));
for (; (i_27075 <= (b0_27068 / G17_27063)); (i_27075 = (i_27075 + 1.0))) {
{
double X_27076 = (i_27075 * G17_27063);
if ((less(Value(X_27076), add(get(b_27066, NM(78), SITE(31481)), Value(40.0)), 0) || (X_27076 > (num(get(b_27066, NM(76), SITE(31482))) - 40.0)))) {
continue;
}
Value x_27077 = ({ const Value t49920[] = {Value(X_27076), Value(z_27060)}; call(PX_27054, undefined, t49920, uint32_t(2)); }); double w_27078 = (1.5 * m3_27061);
if (!f3047(X_27076, gone2_27069, G17_27063)) {
(void)({ const Value t49921 = c2_27050; ({ const Value t49922[] = {Value((num(x_27077) - (w_27078 / 2.0))), add(y_27072, Value((0.9 * m3_27061))), Value(w_27078), Value(((num(y02_27073) - num(y_27072)) - (0.9 * m3_27061)))}; invoke(t49921, NM(245), SITE(31483), t49922, uint32_t(4)); }); });
} else {
(void)({ const Value t49923 = c2_27050; ({ const Value t49924[] = {Value((num(x_27077) - (w_27078 / 2.0))), add(y_27072, Value((2.6 * m3_27061))), Value(w_27078), Value(((num(y02_27073) - num(y_27072)) - (2.6 * m3_27061)))}; invoke(t49923, NM(245), SITE(31484), t49924, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t49927 = ({ const Value t49925[] = {({ const Value t49926[] = {col_27071, G.BLACK14_2749, Value(0.22)}; call(mixc17_27052, undefined, t49926, uint32_t(3)); })}; call(css12_27051, undefined, t49925, uint32_t(1)); }); set(c2_27050, NM(27), t49927, SITE(31485)); t49927; });
(void)({ const Value t49928 = c2_27050; invoke(t49928, NM(182), SITE(31486), nullptr, uint32_t(0)); });
(void)({ const Value t49930 = ({ const Value t49929[] = {get(K_27049, NM(49), SITE(31487)), Value(0.5)}; call(css12_27051, undefined, t49929, uint32_t(2)); }); set(c2_27050, NM(179), t49930, SITE(31488)); t49930; });
(void)({ const double t49931 = 0.8; set(c2_27050, NM(183), Value(t49931), SITE(31489)); t49931; });
(void)({ const Value t49932 = c2_27050; invoke(t49932, NM(184), SITE(31490), nullptr, uint32_t(0)); });
(void)({ const Value t49933 = c2_27050; invoke(t49933, NM(180), SITE(31491), nullptr, uint32_t(0)); });
for (Walk t49934(listed({listed({Value(a0_27067), Value(Jmin(b0_27068, (num(gone2_27069) - (G17_27063 * 1.5))))}), listed({Value(Jmax(a0_27067, num(add(gone2_27069, Value((G17_27063 * 1.5)))))), Value(b0_27068)})})); t49934.next();) { const Value t49935 = listOf(t49934.now()); Value p_27079 = element(t49935, 0.0); Value q2_27080 = element(t49935, 1.0);
if (less(q2_27080, p_27079, 1)) {
(void)({ const Value t49936 = c2_27050; ({ const Value t49937[] = {({ const Value t49938[] = {p_27079, Value(z_27060)}; call(PX_27054, undefined, t49938, uint32_t(2)); }), y_27072, Value(((num(q2_27080) - num(p_27079)) * m3_27061)), Value((1.0 * m3_27061))}; invoke(t49936, NM(245), SITE(31492), t49937, uint32_t(4)); }); });
}
}
(void)({ const Value t49940 = ({ const Value t49939[] = {col_27071}; call(css12_27051, undefined, t49939, uint32_t(1)); }); set(c2_27050, NM(27), t49940, SITE(31493)); t49940; });
(void)({ const Value t49941 = c2_27050; invoke(t49941, NM(182), SITE(31494), nullptr, uint32_t(0)); });
(void)({ const Value t49942 = c2_27050; invoke(t49942, NM(184), SITE(31495), nullptr, uint32_t(0)); });
(void)({ const Value t49943 = c2_27050; invoke(t49943, NM(180), SITE(31496), nullptr, uint32_t(0)); });
{ double i_27081 = std::floor((a0_27067 / 6.5));
for (; (i_27081 <= (b0_27068 / 6.5)); (i_27081 = (i_27081 + 1.0))) {
{
double X_27082 = (i_27081 * 6.5);
if ((((f3047(X_27082, gone2_27069, G17_27063) || f3047((X_27082 + 6.5), gone2_27069, G17_27063)) || less(Value(X_27082), add(get(b_27066, NM(78), SITE(31497)), Value(40.0)), 0)) || (X_27082 > (num(get(b_27066, NM(76), SITE(31498))) - 46.0)))) {
continue;
}
Value x_27083 = ({ const Value t49945[] = {Value(X_27082), Value(z_27060)}; call(PX_27054, undefined, t49945, uint32_t(2)); }); Value x2_27084 = ({ const Value t49946[] = {Value((X_27082 + 6.5)), Value(z_27060)}; call(PX_27054, undefined, t49946, uint32_t(2)); });
(void)({ const Value t49947 = c2_27050; ({ const Value t49948[] = {x_27083, y_27072}; invoke(t49947, NM(187), SITE(31499), t49948, uint32_t(2)); }); });
(void)({ const Value t49949 = c2_27050; ({ const Value t49950[] = {x_27083, Value((num(y_27072) - (1.1 * m3_27061)))}; invoke(t49949, NM(186), SITE(31500), t49950, uint32_t(2)); }); });
(void)({ const Value t49951 = c2_27050; ({ const Value t49952[] = {x_27083, Value((num(y_27072) - (1.0 * m3_27061)))}; invoke(t49951, NM(187), SITE(31501), t49952, uint32_t(2)); }); });
(void)({ const Value t49953 = c2_27050; ({ const Value t49954[] = {x2_27084, Value((num(y_27072) - (1.0 * m3_27061)))}; invoke(t49953, NM(186), SITE(31502), t49954, uint32_t(2)); }); });
(void)({ const Value t49955 = c2_27050; ({ const Value t49956[] = {x_27083, Value((num(y_27072) - (0.55 * m3_27061)))}; invoke(t49955, NM(187), SITE(31503), t49956, uint32_t(2)); }); });
(void)({ const Value t49957 = c2_27050; ({ const Value t49958[] = {x2_27084, Value((num(y_27072) - (0.55 * m3_27061)))}; invoke(t49957, NM(186), SITE(31504), t49958, uint32_t(2)); }); });
}
} }
(void)({ const Value t49963 = ({ const Value t49959[] = {({ const Value t49960[] = {({ const Value t49961 = L3_27053; ({ const Value t49962[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t49961, NM(297), SITE(31505), t49962, uint32_t(1)); }); }), get(L3_27053, NM(49), SITE(31506)), Value(0.3)}; call(mixc17_27052, undefined, t49960, uint32_t(3)); }), Value(0.75)}; call(css12_27051, undefined, t49959, uint32_t(2)); }); set(c2_27050, NM(179), t49963, SITE(31507)); t49963; });
(void)({ const double t49964 = 0.9; set(c2_27050, NM(183), Value(t49964), SITE(31508)); t49964; });
(void)({ const Value t49965 = c2_27050; invoke(t49965, NM(184), SITE(31509), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 89817
Value w3143(const Call& c) { (void)c;     Value __28004 = c[0]; Value e_28005 = c[1]; 
return listed({listed({Value((6.0 + (num(e_28005) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_28005) * 4.0))), Value(5.1)})});
}
// fig 92559
Value w3181(const Call& c) { (void)c;   const Value K_28255 = c.fn->held_()[0]; const double z_28260 = num(c.fn->held_()[1]); const Value Q6_28256 = c.fn->held_()[2]; const Value i_28262 = c.fn->held_()[3];  Value k_28279 = c[0]; Value x_28280 = c[1]; Value y_28281 = c[2]; Value t52677 = c[3]; if (t52677.undef()) t52677 = Value(object()); Value o_28282 = t52677; 
return f3219(K_28255, null, Value(z_28260), ({ Obj* t52678 = object(4); copyInto(t52678, f3216(Value(f3177(k_28279, Q6_28256, i_28262)))); copyInto(t52678, o_28282); t52678->put(NM(50), Value(Jmod(f3177(k_28279, Q6_28256, i_28262), 97.0))); t52678->put(NM(54), listed({x_28280, y_28281})); Value{t52678}; }), MISSING);
}
// thing2 93137
Value f3237(Value k_28707, Value X_28708, Value z_28709, Value w_28710, Value h4_28711, Value sd_28712, Value draw4_28713, Value seen2_28688, Value K_28678, Value Q6_28679) { Globals& G = *now_; 
if (f3234(X_28708, z_28709, w_28710, K_28678, Q6_28679)) {
(void)({ const Value t53656[] = {K_28678, glue({k_28707, TX(333), w_28710, TX(333), h4_28711, TX(333), sd_28712}), Value((num(w_28710) * 1.5)), Value((-0.3)), Value(((num(h4_28711) * 1.25) + 1.0)), ({ const Value t53657 = K_28678; ({ const Value t53658[] = {X_28708, z_28709}; invoke(t53657, NM(323), SITE(33765), t53658, uint32_t(2)); }); }), ({ const Value t53659 = K_28678; ({ const Value t53660[] = {add(({ const Value t53661 = Q6_28679; ({ const Value t53662[] = {X_28708}; invoke(t53661, NM(392), SITE(33766), t53662, uint32_t(1)); }); }), Value(0.3)), z_28709}; invoke(t53659, NM(324), SITE(33767), t53660, uint32_t(2)); }); }), Value(({ Value t53663 = get(K_28678, NM(202), SITE(33768)); (num(t53663) / num(add(z_28709, get(K_28678, NM(314), SITE(33769))))); })), Value(function(w3238, "", 1, {draw4_28713, w_28710, h4_28711, sd_28712}, 2))}; call(G.lay_6900, undefined, t53656, uint32_t(9)); });
}
return undefined;
}
Value w3237(const Call& c) { (void)c; const Value seen2_28688 = c.fn->held_()[0]; const Value K_28678 = c.fn->held_()[1]; const Value Q6_28679 = c.fn->held_()[2]; return Value(f3237(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen2_28688, K_28678, Q6_28679)); }
// sparks 93420
Value f3290(Value K_28883, Value P15_28884, double x_28885, double y_28886, Value m3_28887, Value k_28888, double n3_28889) { if (missing(n3_28889)) n3_28889 = 16.0; 
const Value t54078 = K_28883; needObject(t54078); Value c2_28890 = get(t54078, NM(160), SITE(33984)); Value time_28891 = get(t54078, NM(154), SITE(33985));
(void)({ const double t54079 = Jmax(1.0, (0.05 * num(m3_28887))); set(c2_28890, NM(183), Value(t54079), SITE(33986)); t54079; });
{ double i_28892 = 0.0;
for (; (i_28892 < n3_28889); (i_28892 = (i_28892 + 1.0))) {
{
const Value t54081 = listOf(f62(time_28891, Value(0.55), Value(i_28892), k_28888)); Value u_28893 = element(t54081, 0.0); Value r_28894 = element(t54081, 1.0); double T5_28895 = (num(u_28893) * 2.2); double v_28896 = (1.4 + (2.6 * num(({ const Value t54082[] = {Value(1.0)}; call(r_28894, undefined, t54082, uint32_t(1)); })))); double a2_28897 = (0.3 + (1.5 * num(({ const Value t54083[] = {Value(2.0)}; call(r_28894, undefined, t54083, uint32_t(1)); })))); double X_28898 = (x_28885 - ((std::cos(a2_28897) * v_28896) * T5_28895)); double Y_28899 = ((y_28886 + ((std::sin(a2_28897) * v_28896) * T5_28895)) - ((0.81 * T5_28895) * T5_28895));
if ((Y_28899 < 0.05)) {
continue;
}
(void)({ const Value t54088 = ({ const Value t54084 = K_28883; ({ const Value t54085[] = {({ const Value t54086 = K_28883; ({ const Value t54087[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_28893}; invoke(t54086, NM(264), SITE(33987), t54087, uint32_t(3)); }); }), Value((1.0 - (num(u_28893) * 0.8)))}; invoke(t54084, NM(263), SITE(33988), t54085, uint32_t(2)); }); }); set(c2_28890, NM(27), t54088, SITE(33989)); t54088; });
(void)({ const Value t54089 = c2_28890; ({ const Value t54090[] = {({ const Value t54091 = P15_28884; ({ const Value t54092[] = {Value(X_28898)}; invoke(t54091, NM(114), SITE(33990), t54092, uint32_t(1)); }); }), ({ const Value t54093 = P15_28884; ({ const Value t54094[] = {Value(Y_28899)}; invoke(t54093, NM(271), SITE(33991), t54094, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_28887)))), Value(Jmax(1.3, (0.07 * num(m3_28887))))}; invoke(t54089, NM(46), SITE(33992), t54090, uint32_t(4)); }); });
}
} }
return undefined;
}
// t 93558
Value f3299(Value q2_28995, Value K_28977) { 
return ({ const Value t54437 = K_28977; ({ const Value t54438[] = {({ const Value t54439 = K_28977; ({ const Value t54440[] = {({ const Value t54441 = get(K_28977, NM(192), SITE(34158)); ({ const Value t54442[] = {q2_28995}; invoke(t54441, NM(297), SITE(34159), t54442, uint32_t(1)); }); }), get(get(K_28977, NM(192), SITE(34160)), NM(79), SITE(34161)), Value(0.1)}; invoke(t54439, NM(264), SITE(34162), t54440, uint32_t(3)); }); })}; invoke(t54437, NM(263), SITE(34163), t54438, uint32_t(1)); }); });
}
// boats 93829
Value f3320(Value K_29155, Value Q6_29156) { Globals& G = *now_; 
if (truthy(get(K_29155, NM(1632), SITE(34375)))) {
return undefined;
}
for (Walk t54808(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t54808.next();) { const Value t54809 = listOf(t54808.now()); Value z_29157 = element(t54809, 0.0); Value v_29158 = element(t54809, 1.0); Value G17_29159 = element(t54809, 2.0);
{
const Value t54811 = listOf(({ const Value t54810[] = {K_29155, z_29157, Value(20.0)}; call(G.span3_3019, undefined, t54810, uint32_t(3)); })); Value x02_29160 = element(t54811, 0.0); Value x12_29161 = element(t54811, 1.0); double off3_29162 = (num(v_29158) * num(get(K_29155, NM(154), SITE(34376))));
{ Box* i_29163 = box(Value(std::floor(((num(x02_29160) - off3_29162) / num(G17_29159)))));
for (bool t54812 = false;; t54812 = true) { if (t54812) { i_29163 = box(i_29163->v); (i_29163->v = Value((num(i_29163->v) + 1.0)));
 } if (!({ Value t54813 = i_29163->v; less(t54813, Value(std::ceil(((num(x12_29161) - off3_29162) / num(G17_29159)))), 2); })) break;
{

if (less(f3321(0.0, Q6_29156, z_29157, i_29163), Value(0.7), 1)) {
continue;
}
double X_29165 = ((num(({ Value t54814 = i_29163->v; add(t54814, f3321(1.0, Q6_29156, z_29157, i_29163)); })) * num(G17_29159)) + off3_29162);
if ((less(Value(X_29165), add(({ const Value t54815 = Q6_29156; ({ const Value t54816[] = {z_29157}; invoke(t54815, NM(126), SITE(34377), t54816, uint32_t(1)); }); }), Value(14.0)), 0) || (X_29165 > (num(({ const Value t54817 = Q6_29156; ({ const Value t54818[] = {z_29157}; invoke(t54817, NM(127), SITE(34378), t54818, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_29166 = ({ Value t54819 = get(K_29155, NM(202), SITE(34379)); (num(t54819) / num(add(z_29157, get(K_29155, NM(314), SITE(34380))))); }); Value P15_29167 = ({ const Value t54820[] = {K_29155, ({ const Value t54821 = K_29155; ({ const Value t54822[] = {Value(X_29165), z_29157}; invoke(t54821, NM(323), SITE(34381), t54822, uint32_t(2)); }); }), ({ const Value t54823 = K_29155; ({ const Value t54824[] = {Value(({ double t54829 = ({ Value t54827 = ({ const Value t54825 = Q6_29156; ({ const Value t54826[] = {Value(X_29165)}; invoke(t54825, NM(392), SITE(34382), t54826, uint32_t(1)); }); }); (num(t54827) - G.DEEP2_3055); }); (t54829 + (0.06 * std::sin(num(({ double t54828 = (num(get(K_29155, NM(154), SITE(34383))) * 0.9); add(Value(t54828), i_29163->v); }))))); })), z_29157}; invoke(t54823, NM(324), SITE(34384), t54824, uint32_t(2)); }); }), Value(m3_29166), ({ const Value t54830 = K_29155; ({ const Value t54831[] = {get(K_29155, NM(49), SITE(34385)), Value(0.7)}; invoke(t54830, NM(263), SITE(34386), t54831, uint32_t(2)); }); }), Value(Jsign(num(v_29158)))}; call(G.pen5_2513, undefined, t54820, uint32_t(6)); }); bool big3_29169 = less(f3321(2.0, Q6_29156, z_29157, i_29163), Value(0.4), 0);
(void)({ const double t54832 = 0.8; set(get(K_29155, NM(160), SITE(34387)), NM(183), Value(t54832), SITE(34388)); t54832; });
if (big3_29169) {
{
(void)({ const Value t54833 = P15_29167; ({ const Value t54834[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3322(listed({Value(206.0), Value(208.0), Value(204.0)}), K_29155)}; invoke(t54833, NM(513), SITE(34389), t54834, uint32_t(2)); }); });
(void)({ const Value t54835 = P15_29167; ({ const Value t54836[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t54837 = K_29155; ({ const Value t54838[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K_29155, NM(192), SITE(34390)), NM(224), SITE(34391))))))}; invoke(t54837, NM(263), SITE(34392), t54838, uint32_t(2)); }); })}; invoke(t54835, NM(513), SITE(34393), t54836, uint32_t(2)); }); });
(void)({ const Value t54839 = P15_29167; ({ const Value t54840[] = {({ const Value t54841 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t54842[] = {Value(function(w3323, "", 1, {}, 2))}; invoke(t54841, NM(16), SITE(34394), t54842, uint32_t(1)); }); })}; invoke(t54839, NM(276), SITE(34395), t54840, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t54843 = P15_29167; ({ const Value t54844[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3322(({ const Value t54846 = ({ Value t54845 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t54845, double(i32(Jmod(num(i_29163->v), 3.0)) & i32(3.0))); }); truthy(t54846) ? t54846 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K_29155)}; invoke(t54843, NM(513), SITE(34396), t54844, uint32_t(2)); }); });
(void)({ const Value t54847 = P15_29167; ({ const Value t54848[] = {Value((-0.6)), Value(1.5), Value(0.24), f3322(listed({Value(180.0), Value(140.0), Value(110.0)}), K_29155)}; invoke(t54847, NM(262), SITE(34397), t54848, uint32_t(4)); }); });
(void)({ const Value t54849 = P15_29167; ({ const Value t54850[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3322(listed({Value(70.0), Value(90.0), Value(120.0)}), K_29155), Value(Jmax(1.4, (0.4 * m3_29166)))}; invoke(t54849, NM(276), SITE(34398), t54850, uint32_t(3)); }); });
}
}
(void)({ Value t54854 = get(K_29155, NM(160), SITE(34400)); ({ const Value t54853 = ({ const Value t54851 = K_29155; ({ const Value t54852[] = {G.WARM20_2962, Value(0.28)}; invoke(t54851, NM(263), SITE(34399), t54852, uint32_t(2)); }); }); set(t54854, NM(27), t54853, SITE(34401)); t54853; }); });
{ double e_29173 = 0.0;
for (; (e_29173 < 4.0); (e_29173 = (e_29173 + 1.0))) {
(void)({ const Value t54856 = get(K_29155, NM(160), SITE(34402)); ({ const Value t54857[] = {Value(({ Value t54860 = ({ const Value t54858 = P15_29167; ({ const Value t54859[] = {Value(0.0)}; invoke(t54858, NM(114), SITE(34403), t54859, uint32_t(1)); }); }); (num(t54860) - (((4.0 - e_29173) * m3_29166) * 0.6)); })), ({ const Value t54861 = P15_29167; ({ const Value t54862[] = {Value(((-0.5) - (e_29173 * 0.7)))}; invoke(t54861, NM(271), SITE(34404), t54862, uint32_t(1)); }); }), Value((((4.0 - e_29173) * m3_29166) * 1.2)), Value(1.0)}; invoke(t54856, NM(46), SITE(34405), t54857, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// boardFace 95483
Value f3455(Value B13_30159, Value w_30160, Value q2_30161, Value S37_30162, Value i_30163, Value k_30164, Value time_30165) { Globals& G = *now_; 
(void)({ const Value t56968 = G.PANEL_3106; const Value t56969 = element(t56968, k_30164); ({ const Value t56970[] = {B13_30159, Value(12.0), Value(G.H3_3087), i_30163}; call(t56969, t56968, t56970, uint32_t(4)); }); });
(void)({ const Value t56971[] = {B13_30159, Value(function(w3456, "", 1, {w_30160, time_30165, q2_30161, S37_30162, i_30163, k_30164}, 2))}; call(G.onto3_3116, undefined, t56971, uint32_t(2)); });
return undefined;
}
// pet 96430
Value f3471(Value K_30279, Value X_30280, double z_30281, Value kind3_30282, double id_30283, Value o_30284) { Globals& G = *now_; if (missing(o_30284)) o_30284 = Value(object()); 
Value B13_30285 = element(G.BEASTS_1298, kind3_30282); Value q2_30286 = ({ const Value t57302[] = {Value(id_30283)}; call(G.coat_1384, undefined, t57302, uint32_t(1)); }); Value t_30287 = ({ const Value t57303[] = {K_30279}; call(G.tone__3182, undefined, t57303, uint32_t(1)); }); double m3_30288 = ({ Value t57304 = get(K_30279, NM(202), SITE(35917)); (num(t57304) / num(add(Value(z_30281), get(K_30279, NM(314), SITE(35918))))); }); Value l_30289 = ({ const Value t57305 = element(G.COATS_1509, kind3_30282); truthy(t57305) ? t57305 : listed({TX(57)}); });
if (!truthy(({ const Value t57306[] = {B13_30285}; call(G.DRESS_1383, undefined, t57306, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t57335 = get(K_30279, NM(160), SITE(35919)); Value t57336 = ({ const Value t57307 = K_30279; ({ const Value t57308[] = {X_30280, Value(z_30281)}; invoke(t57307, NM(323), SITE(35920), t57308, uint32_t(2)); }); }); double t57337 = ({ Value t57316 = add(({ const Value t57309 = K_30279; ({ const Value t57310[] = {((z_30281 < 52.0) ? ({ const Value t57311 = get(K_30279, NM(150), SITE(35921)); ({ const Value t57312[] = {X_30280}; invoke(t57311, NM(42), SITE(35922), t57312, uint32_t(1)); }); }) : ({ const Value t57313 = get(K_30279, NM(79), SITE(35923)); ({ const Value t57314[] = {X_30280, Value(z_30281)}; invoke(t57313, NM(54), SITE(35924), t57314, uint32_t(2)); }); })), Value(z_30281)}; invoke(t57309, NM(324), SITE(35925), t57310, uint32_t(2)); }); }), Value(1.0)); (num(t57316) - (num(({ const Value t57315 = get(o_30284, NM(664), SITE(35926)); truthy(t57315) ? t57315 : Value(0.0); })) * m3_30288)); }); f977(t57335, kind3_30282, t57336, Value(t57337), Value(m3_30288), ({ Obj* t57317 = object(8); t57317->put(NM(4), Value(0.75)); t57317->put(NM(49), ({ const Value t57318 = K_30279; ({ const Value t57319[] = {get(K_30279, NM(49), SITE(35927)), Value(0.7)}; invoke(t57318, NM(263), SITE(35928), t57319, uint32_t(2)); }); })); t57317->put(NM(909), Value(((num(get(K_30279, NM(154), SITE(35929))) * 5.0) + id_30283))); copyInto(t57317, o_30284); t57317->put(NM(182), ({ const Value t57320[] = {get(q2_30286, NM(194), SITE(35930))}; call(t_30287, undefined, t57320, uint32_t(1)); })); t57317->put(NM(341), ({ const Value t57321 = K_30279; ({ const Value t57322[] = {({ const Value t57323 = K_30279; ({ const Value t57324[] = {({ const Value t57325 = get(K_30279, NM(192), SITE(35931)); ({ const Value t57326[] = {({ const Value t57328 = ({ const Value t57327[] = {get(q2_30286, NM(194), SITE(35932))}; call(G.hx6_3183, undefined, t57327, uint32_t(1)); }); ({ const Value t57329[] = {Value(function(w3472, "", 1, {}, 2))}; invoke(t57328, NM(16), SITE(35933), t57329, uint32_t(1)); }); })}; invoke(t57325, NM(297), SITE(35934), t57326, uint32_t(1)); }); }), get(get(K_30279, NM(192), SITE(35935)), NM(79), SITE(35936)), Value((0.2 * num(get(get(K_30279, NM(192), SITE(35937)), NM(224), SITE(35938)))))}; invoke(t57323, NM(264), SITE(35939), t57324, uint32_t(3)); }); })}; invoke(t57321, NM(263), SITE(35940), t57322, uint32_t(1)); }); })); t57317->put(NM(667), ({ const Value t57330[] = {element(l_30289, Jmod(id_30283, num(lengthOf(l_30289, SITE(35941)))))}; call(t_30287, undefined, t57330, uint32_t(1)); })); t57317->put(NM(798), made(SHAPE(329), {({ const Value t57331[] = {get(q2_30286, NM(677), SITE(35942))}; call(t_30287, undefined, t57331, uint32_t(1)); }), ({ const Value t57332[] = {get(q2_30286, NM(169), SITE(35943))}; call(t_30287, undefined, t57332, uint32_t(1)); }), ({ const Value t57334 = get(q2_30286, NM(632), SITE(35944)); !truthy(t57334) ? t57334 : ({ const Value t57333[] = {get(q2_30286, NM(632), SITE(35945))}; call(t_30287, undefined, t57333, uint32_t(1)); }); })})); Value{t57317}; })); });
return undefined;
}
// dice5 98384
Value f3545(Value world_30862, Value n3_30863, double i_30864, double X_30865) { Globals& G = *now_; 
Value M7_30866 = ({ const Value t58444 = ({ const Value t58447 = world_30862; Value t58446 = get(t58447, NM(1669), SITE(36646)); if (!truthy(t58446)) { t58446 = Value(object()); set(t58447, NM(1669), t58446, SITE(36647)); } t58446; }); const Value t58445 = n3_30863; Value t58443 = element(t58444, t58445); if (!truthy(t58443)) { t58443 = made(SHAPE(362), {({ const Value t58449 = ({ const Value t58448[] = {Value(1024.0)}; construct(global(NM(1325), SITE(36648)), t58448, uint32_t(1)); }); ({ const Value t58450[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t58449, NM(182), SITE(36649), t58450, uint32_t(1)); }); }), Value(array())}); put(t58444, t58445, t58443); } t58443; }); double at15_30867 = double(i32(i_30864) & i32(1023.0));
if (equal(element(get(M7_30866, NM(141), SITE(36650)), at15_30867), Value(i_30864))) {
return element(get(M7_30866, NM(188), SITE(36651)), at15_30867);
}
Value sd_30868 = get(world_30862, NM(137), SITE(36652));
(void)({ const double t58451 = i_30864; put(get(M7_30866, NM(141), SITE(36653)), Value(at15_30867), Value(t58451)); t58451; });
return ({ Value t58459 = get(M7_30866, NM(188), SITE(36654)); ({ const Value t58458 = made(SHAPE(548), {Value(({ double t58454 = (num(({ const Value t58452[] = {sd_30868, add(Value(3580.0), n3_30863), Value((X_30865 / 90.0))}; call(G.noise_261, undefined, t58452, uint32_t(3)); })) * 0.7); (t58454 + (num(({ const Value t58453[] = {sd_30868, add(Value(3581.0), n3_30863), Value((X_30865 / 26.0))}; call(G.noise_261, undefined, t58453, uint32_t(3)); })) * 0.3)); })), ({ Value t58457 = ({ const Value t58455[] = {sd_30868, add(Value(3585.0), n3_30863), Value((X_30865 / 130.0))}; call(G.noise_261, undefined, t58455, uint32_t(3)); }); add(t58457, Value((0.3 * num(({ const Value t58456[] = {sd_30868, add(Value(3586.0), n3_30863), Value((X_30865 / 40.0))}; call(G.noise_261, undefined, t58456, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t58459, Value(at15_30867), t58458); t58458; }); });
}
// function 99301
Value w3637(const Call& c) { (void)c;   const Value K_31513 = c.fn->held_()[0];  Value q2_31532 = c[0]; 
return ({ const Value t60067 = get(K_31513, NM(150), SITE(37463)); ({ const Value t60068[] = {q2_31532}; invoke(t60067, NM(42), SITE(37464), t60068, uint32_t(1)); }); });
}
// h4 104851
Value f3822(double q2_32978, Value w_32969, double k_32974, Value n3_32970) { Globals& G = *now_; 
return ({ const Value t63712[] = {get(w_32969, NM(137), SITE(39234)), Value((1400.0 + q2_32978)), Value(k_32974), n3_32970}; call(G.hash_260, undefined, t63712, uint32_t(4)); });
}
// blocks3 105217
Value w3868(const Call& c) { Globals& G = *now_; (void)c;     Value sc_33462 = c[0]; Value out10_33463 = c[1]; Value S03_33464 = c[2]; Value S110_33465 = c[3]; const Value t64438 = c[4]; needObject(t64438); Value tun_33466 = get(t64438, NM(1710), SITE(39679)); Value bri_33467 = get(t64438, NM(1711), SITE(39680)); Value town2_33468 = get(t64438, NM(130), SITE(39681)); Value stops2_33469 = get(t64438, NM(1712), SITE(39682)); Value rl2_33470 = c[5]; 
Value w_33471 = get(sc_33462, NM(4), SITE(39683)); Value sd_33472 = get(w_33471, NM(137), SITE(39684)); Value keep4_33473 = f3863(sc_33462, S03_33464, S110_33465);
for (Walk t64439(listed({Value((-1.0)), Value(1.0)})); t64439.next();) { Value side7_33474 = t64439.now();
{ Box* s2_33475 = box(Value(std::ceil(num(S03_33464))));
for (bool t64440 = false;; t64440 = true) { if (t64440) { s2_33475 = box(s2_33475->v); (s2_33475->v = Value((num(s2_33475->v) + 1.0)));
 } if (!less(s2_33475->v, S110_33465, 0)) break;
{
const Value t64443 = listOf(({ const Value t64441 = w_33471; ({ const Value t64442[] = {s2_33475->v}; invoke(t64441, NM(427), SITE(39685), t64442, uint32_t(1)); }); })); Value a2_33477 = element(t64443, 0.0); Value b_33478 = element(t64443, 1.0); Value t_33479 = element(t64443, 2.0); Value l_33480 = ({ Value t64445; t64445 = ({ const Value t64448 = ({ const Value t64447 = ({ Value t64446 = get(get(sc_33462, NM(79), SITE(39686)), NM(400), SITE(39687)); element(t64446, (less(f3869(Value(0.0), sd_33472, s2_33475, side7_33474), t_33479, 0) ? b_33478 : a2_33477)); }); if (t64447.none()) goto L64444; get(t64447, NM(218), SITE(39688)); }); if (t64448.none()) goto L64444; ({ const Value t64449[] = {Value(function(w3870, "", 1, {}, 2))}; invoke(t64448, NM(381), SITE(39689), t64449, uint32_t(1)); }); }); L64444: t64445; });
if ((!truthy(l_33480) || ({ Value t64452 = f3869(Value(1.0), sd_33472, s2_33475, side7_33474); less(t64452, Value(({ double t64451 = (num(element(l_33480, 3.0)) * 0.42); (t64451 * (0.65 + (1.3 * num(({ const Value t64450[] = {sd_33472, Value(758.0), Value(((num(s2_33475->v) / 9.0) + 6.6))}; call(G.noise_261, undefined, t64450, uint32_t(3)); }))))); })), 1); }))) {
continue;
}
Value high4_33481 = ({ const Value t64453[] = {element(l_33480, 1.0), element(l_33480, 2.0), Value(Jpow(num(f3869(Value(2.0), sd_33472, s2_33475, side7_33474)), 2.0))}; call(G.mix3_257, undefined, t64453, uint32_t(3)); }); double D10_33482 = ({ double t64454 = (1.6 + (2.0 * num(high4_33481))); (t64454 + (15.0 * Jpow(num(f3869(Value(3.0), sd_33472, s2_33475, side7_33474)), 1.3))); });
if (truthy(({ const Value t64474 = ({ const Value t64472 = ({ const Value t64466 = ({ const Value t64463 = ({ const Value t64459 = ({ const Value t64455 = tun_33466; ({ const Value t64456[] = {Value(function(w3871, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33475), 0)}, 2))}; invoke(t64455, NM(56), SITE(39690), t64456, uint32_t(1)); }); }); truthy(t64459) ? t64459 : ({ const Value t64457 = bri_33467; ({ const Value t64458[] = {Value(function(w3872, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33475), 0)}, 2))}; invoke(t64457, NM(56), SITE(39691), t64458, uint32_t(1)); }); }); }); truthy(t64463) ? t64463 : ({ const bool t64462 = less(side7_33474, Value(0.0), 1); !t64462 ? Value(t64462) : ({ const Value t64460 = stops2_33469; ({ const Value t64461[] = {Value(function(w3873, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33475), 0)}, 2))}; invoke(t64460, NM(56), SITE(39692), t64461, uint32_t(1)); }); }); }); }); truthy(t64466) ? t64466 : ({ const Value t64464 = town2_33468; ({ const Value t64465[] = {Value(function(w3874, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33475), 0)}, 2))}; invoke(t64464, NM(56), SITE(39693), t64465, uint32_t(1)); }); }); }); truthy(t64472) ? t64472 : Value(less(({ const Value t64471 = ({ Value t64468; t64468 = ({ const Value t64469 = get(sc_33462, NM(115), SITE(39694)); if (t64469.none()) goto L64467; ({ const Value t64470[] = {s2_33475->v, side7_33474}; invoke(t64469, NM(1423), SITE(39695), t64470, uint32_t(2)); }); }); L64467: t64468; }); truthy(t64471) ? t64471 : Value(0.0); }), Value(0.0), 1)); }); truthy(t64474) ? t64474 : ({ const Value t64473[] = {keep4_33473, s2_33475->v, Value(D10_33482), side7_33474}; call(G.held3_3519, undefined, t64473, uint32_t(4)); }); }))) {
continue;
}
Value p_33483 = ({ const Value t64475 = sc_33462; ({ const Value t64476[] = {s2_33475->v, out10_33463}; invoke(t64475, NM(194), SITE(39696), t64476, uint32_t(2)); }); }); Value o_33484 = add((less(side7_33474, Value(0.0), 0) ? get(p_33483, NM(1698), SITE(39697)) : get(p_33483, NM(1699), SITE(39698))), Value(D10_33482)); Value h4_33485 = ({ const Value t64477 = sc_33462; ({ const Value t64478[] = {p_33483, side7_33474, o_33484, s2_33475->v}; invoke(t64477, NM(1203), SITE(39699), t64478, uint32_t(4)); }); }); double hx7_33486 = (num(({ const Value t64479 = sc_33462; ({ const Value t64480[] = {({ const Value t64481 = sc_33462; ({ const Value t64482[] = {add(s2_33475->v, Value(2.0)), out10_33463}; invoke(t64481, NM(194), SITE(39700), t64482, uint32_t(2)); }); }), side7_33474, o_33484, add(s2_33475->v, Value(2.0))}; invoke(t64479, NM(1203), SITE(39701), t64480, uint32_t(4)); }); })) - num(h4_33485)); double hd_33487 = (num(({ const Value t64483 = sc_33462; ({ const Value t64484[] = {p_33483, side7_33474, add(o_33484, Value(2.0)), s2_33475->v}; invoke(t64483, NM(1203), SITE(39702), t64484, uint32_t(4)); }); })) - num(h4_33485)); double z_33488 = ((less(side7_33474, Value(0.0), 0) ? 36.0 : 49.0) + D10_33482);
if (truthy(({ const Value t64496 = ({ const bool t64493 = ((Jhypot(hx7_33486, hd_33487) > 1.6) || !equal(({ const Value t64485 = sc_33462; ({ const Value t64486[] = {s2_33475->v, ({ const Value t64487 = sc_33462; ({ const Value t64488[] = {p_33483, Value((num(side7_33474) * num(o_33484)))}; invoke(t64487, NM(1707), SITE(39703), t64488, uint32_t(2)); }); }), h4_33485}; invoke(t64485, NM(1509), SITE(39704), t64486, uint32_t(3)); }); }), null)); t64493 ? Value(t64493) : ({ const Value t64492 = ({ const bool t64489 = less(side7_33474, Value(0.0), 0); !t64489 ? Value(t64489) : lengthOf(rl2_33470, SITE(39705)); }); !truthy(t64492) ? t64492 : Value(less(({ const Value t64490 = get(sc_33462, NM(625), SITE(39706)); ({ const Value t64491[] = {rl2_33470, s2_33475->v, add(Value(30.0), o_33484)}; invoke(t64490, NM(199), SITE(39707), t64491, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t64496) ? t64496 : get(({ const Value t64494 = sc_33462; ({ const Value t64495[] = {s2_33475->v, Value(z_33488), h4_33485, side7_33474}; invoke(t64494, NM(1703), SITE(39708), t64495, uint32_t(4)); }); }), NM(312), SITE(39709)); }))) {
continue;
}
{ Box* m3_33495 = box(Value(0.0)); double M7_33496 = (1.0 + double(i32((num(f3869(Value(4.0), sd_33472, s2_33475, side7_33474)) * 2.4)) | i32(0.0)));
for (bool t64497 = false;; t64497 = true) { if (t64497) { m3_33495 = box(m3_33495->v); (m3_33495->v = Value((num(m3_33495->v) + 1.0)));
 } if (!less(m3_33495->v, Value(M7_33496), 0)) break;
(void)({ Value t64498 = s2_33475->v; double t64499 = (num(high4_33481) * (truthy(m3_33495->v) ? 0.45 : 1.0)); Value t64500 = Value(function(w3875, "", 1, {Value(reinterpret_cast<uint64_t>(m3_33495), 0), sd_33472, Value(reinterpret_cast<uint64_t>(s2_33475), 0), side7_33474}, 2)); f3840(sc_33462, out10_33463, p_33483, side7_33474, o_33484, num(t64498), z_33488, h4_33485, Value((hx7_33486 / 2.0)), Value((hd_33487 / 2.0)), t64499, null, t64500, num(m3_33495->v)); });
} }
}
} }
}
return undefined;
}
// soft9 105601
double f3925(Value A3_33905, Value i_33906, Value j_33907, Value N8_33824) { 
Value q2_33908 = element(A3_33905, i_33906); double v_33909 = ({ double t65274 = (0.5 * num(element(q2_33908, j_33907))); (t65274 + (0.25 * num(({ Value t65273 = element(q2_33908, (num(j_33907) - 1.0)); add(t65273, element(q2_33908, add(j_33907, Value(1.0)))); })))); });
if ((!truthy(i_33906) || equal(i_33906, Value((num(N8_33824) - 1.0))))) {
return v_33909;
}
Value a2_33910 = element(A3_33905, (num(i_33906) - 1.0)); Value b_33911 = element(A3_33905, add(i_33906, Value(1.0)));
return ({ double t65279 = ((0.5 * v_33909) + (0.0625 * num(({ Value t65277 = ({ Value t65276 = ({ Value t65275 = element(a2_33910, (num(j_33907) - 1.0)); add(t65275, element(a2_33910, add(j_33907, Value(1.0)))); }); add(t65276, element(b_33911, (num(j_33907) - 1.0))); }); add(t65277, element(b_33911, add(j_33907, Value(1.0)))); })))); (t65279 + (0.125 * num(({ Value t65278 = element(a2_33910, j_33907); add(t65278, element(b_33911, j_33907)); })))); });
}
// G17 105776
Value f3991(Value e_34101, bool wet__34080, Value sc_34071) { Globals& G = *now_; 
return (wet__34080 ? ({ const Value t65579[] = {sc_34071, get(e_34101, NM(1130), SITE(40628))}; call(G.H_2_3558, undefined, t65579, uint32_t(2)); }) : ({ const Value t65580[] = {sc_34071, get(e_34101, NM(1130), SITE(40629))}; call(G.G__3555, undefined, t65580, uint32_t(2)); }));
}
Value w3991(const Call& c) { (void)c; const bool wet__34080 = truthy(c.fn->held_()[0]); const Value sc_34071 = c.fn->held_()[1]; return Value(f3991(c[0], wet__34080, sc_34071)); }
// stroke 109769
Value f4148(Value a3_35390, Value b2_35391, double w_35392, Value c2_35393, double z_35394, double v_35395, Value out10_35325) { if (missing(v_35395)) v_35395 = w_35392; 
return f4147(listed({listed({element(a3_35390, 0.0), Value((num(element(a3_35390, 1.0)) - (w_35392 / 2.0)))}), listed({element(b2_35391, 0.0), Value((num(element(b2_35391, 1.0)) - (v_35395 / 2.0)))}), listed({element(b2_35391, 0.0), add(element(b2_35391, 1.0), Value((v_35395 / 2.0)))}), listed({element(a3_35390, 0.0), add(element(a3_35390, 1.0), Value((w_35392 / 2.0)))})}), c2_35393, z_35394, undefined, out10_35325);
}
// function 113016
Value w4367(const Call& c) { (void)c;   Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_36849 = c[0]; Value y_36850 = c[1]; Value b2_36851 = c[2]; 
return listed({Value((num(b2_36851) - num(B13_36536->v))), Value((num(y_36850) * 1.3))});
}
// function 113161
Value w4394(const Call& c) { (void)c;     Value s2_36972 = c[0]; 
return ({ Value t70283 = get(s2_36972, NM(127), SITE(43651)); add(t70283, get(s2_36972, NM(1006), SITE(43652))); });
}
// across 114653
Value w4507(const Call& c) { (void)c;   const Value WAY5_37702 = c.fn->held_()[0];   
return WAY5_37702;
}
// any2 115560
bool f4645(Value k_38586, Value S03_38546, Value S110_38547, Value w_38544) { 
return less(({ Value t73103 = ({ Value t73102 = f4643(S03_38546, k_38586, w_38544); add(t73102, f4643(Value((num(add(S03_38546, S110_38547)) / 2.0)), k_38586, w_38544)); }); add(t73103, f4643(S110_38547, k_38586, w_38544)); }), Value(0.4), 1);
}
// function 118831
Value w4714(const Call& c) { (void)c;   const Value K_38972 = c.fn->held_()[0]; const double back5_38974 = num(c.fn->held_()[1]);  Value p2_38993 = c[0]; Value n3_38994 = c[1]; 
return ({ const Value t73532 = get(p2_38993, NM(4), SITE(45836)); ({ const Value t73533[] = {Value(function(w4715, "", 1, {n3_38994, K_38972, Value(back5_38974)}, 2))}; invoke(t73532, NM(16), SITE(45837), t73533, uint32_t(1)); }); });
}
// X 118978
double f4745(Value v_39150, double x_39142, double tw_39085, double kE_39087) { 
return ((x_39142 + (tw_39085 / 2.0)) + (num(v_39150) * kE_39087));
}
// f3 119252
Value w4795(const Call& c) { (void)c;   const double tw_39085 = num(c.fn->held_()[0]); const double kE_39087 = num(c.fn->held_()[1]); const double S37_39075 = num(c.fn->held_()[2]); const double sideY_39084 = num(c.fn->held_()[3]); const double th2_39086 = num(c.fn->held_()[4]); const double TT_39077 = num(c.fn->held_()[5]);  Value p_39432 = c[0]; 
return ({ Value t74815 = element(p_39432, 0.0); f4769(t74815, element(p_39432, 1.0), Value(0.0), tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); });
}
// flip4 119396
Value f4830(Value p_39567) { 
return listed({Value((-num(element(p_39567, 0.0)))), element(p_39567, 1.0), element(p_39567, 2.0)});
}
Value w4830(const Call& c) { (void)c;  return Value(f4830(c[0])); }
// function 119825
Value w4905(const Call& c) { (void)c;     Value q2_40067 = c[0]; 
return ({ const Value t75209 = q2_40067; ({ const Value t75210[] = {TX(129)}; invoke(t75209, NM(20), SITE(46705), t75210, uint32_t(1)); }); });
}
// rlf 120286
Value f4922(Value P15_40139, double x_40140, double y_40141, double r_40142) { Globals& G = *now_; 
(void)({ const Value t75426 = P15_40139; ({ const Value t75427[] = {({ const Value t75428[] = {Value(x_40140), Value(y_40141), Value(r_40142)}; call(G.ov2_4026, undefined, t75428, uint32_t(3)); }), TX(1681), Value(0.75)}; invoke(t75426, NM(127), SITE(46813), t75427, uint32_t(3)); }); });
(void)({ const Value t75429 = P15_40139; ({ const Value t75430[] = {({ const Value t75431[] = {Value(x_40140), Value(y_40141), Value(r_40142)}; call(G.ov2_4026, undefined, t75431, uint32_t(3)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t75429, NM(570), SITE(46814), t75430, uint32_t(4)); }); });
return undefined;
}
// doors3 121903
Value f4932(Value P15_40168, double x_40169, double y02_40170, double y12_40171, Value o_40172) { Globals& G = *now_; if (missing(o_40172)) o_40172 = Value(object()); 
(void)({ const Value t75583 = P15_40168; ({ const Value t75584[] = {({ const Value t75585[] = {Value((-x_40169)), Value(y02_40170), Value(x_40169), Value(y12_40171), Value(1.5)}; call(G.bx2_4025, undefined, t75585, uint32_t(5)); }), Value(1.2), TX(2581), Value(0.8)}; invoke(t75583, NM(204), SITE(46889), t75584, uint32_t(4)); }); });
(void)({ const Value t75586 = P15_40168; ({ const Value t75587[] = {glue({TX(2598), Value(y02_40170), TX(2601), Value(y12_40171)}), Value(1.6), TX(242), Value(0.85)}; invoke(t75586, NM(204), SITE(46890), t75587, uint32_t(4)); }); });
Value n3_40173 = ({ const Value t75588 = get(o_40172, NM(1879), SITE(46891)); !t75588.none() ? t75588 : Value(4.0); });
{ double i_40174 = 0.0;
for (; less(Value(i_40174), n3_40173, 0); (i_40174 = (i_40174 + 1.0))) {
{
Value y_40175 = ({ const Value t75590[] = {Value((y02_40170 + 14.0)), Value((y12_40171 - 20.0)), Value(({ double t75591 = i_40174; (t75591 / (num(n3_40173) - 1.0)); }))}; call(G.I_4023, undefined, t75590, uint32_t(3)); });
(void)({ const Value t75592 = P15_40168; ({ const Value t75593[] = {({ const Value t75594[] = {Value((x_40169 - 15.0)), y_40175, Value((x_40169 + 2.0)), add(y_40175, Value(5.4)), Value(1.0)}; call(G.bx2_4025, undefined, t75594, uint32_t(5)); }), TX(2602)}; invoke(t75592, NM(127), SITE(46892), t75593, uint32_t(2)); }); });
(void)({ const Value t75595 = P15_40168; ({ const Value t75596[] = {glue({TX(260), Value((x_40169 - 15.0)), TX(1), ({ const Value t75597[] = {y_40175}; call(G.N4_4022, undefined, t75597, uint32_t(1)); }), TX(241), Value((x_40169 + 1.0)), TX(1), ({ const Value t75598[] = {y_40175}; call(G.N4_4022, undefined, t75598, uint32_t(1)); })}), Value(0.7), TX(242), Value(0.6)}; invoke(t75595, NM(570), SITE(46893), t75596, uint32_t(4)); }); });
}
} }
for (Walk t75599(({ const Value t75600 = get(o_40172, NM(1880), SITE(46894)); truthy(t75600) ? t75600 : listed({Value(26.0), Value(66.0)}); })); t75599.next();) { Value r_40176 = t75599.now();
{
double X_40177 = ((x_40169 * num(r_40176)) / 100.0);
(void)({ const Value t75601 = P15_40168; ({ const Value t75602[] = {glue({TX(260), ({ const Value t75603[] = {Value(X_40177)}; call(G.N4_4022, undefined, t75603, uint32_t(1)); }), TX(1), Value((y02_40170 + 2.0)), TX(241), ({ const Value t75604[] = {Value(X_40177)}; call(G.N4_4022, undefined, t75604, uint32_t(1)); }), TX(1), Value((y12_40171 - 2.0))}), Value(2.6), TX(2602), Value(1.0)}; invoke(t75601, NM(570), SITE(46895), t75602, uint32_t(4)); }); });
(void)({ const Value t75605 = P15_40168; ({ const Value t75606[] = {glue({TX(260), ({ const Value t75607[] = {Value((X_40177 - 0.7))}; call(G.N4_4022, undefined, t75607, uint32_t(1)); }), TX(1), Value((y02_40170 + 2.0)), TX(241), ({ const Value t75608[] = {Value((X_40177 - 0.7))}; call(G.N4_4022, undefined, t75608, uint32_t(1)); }), TX(1), Value((y12_40171 - 2.0))}), Value(0.7), TX(263), Value(0.4)}; invoke(t75605, NM(570), SITE(46896), t75606, uint32_t(4)); }); });
(void)({ const Value t75609 = P15_40168; ({ const Value t75610[] = {glue({TX(260), ({ const Value t75611[] = {Value((X_40177 + 1.4))}; call(G.N4_4022, undefined, t75611, uint32_t(1)); }), TX(1), Value((y02_40170 + 2.0)), TX(241), ({ const Value t75612[] = {Value((X_40177 + 1.4))}; call(G.N4_4022, undefined, t75612, uint32_t(1)); }), TX(1), Value((y12_40171 - 2.0))}), Value(0.5), TX(242), Value(0.5)}; invoke(t75609, NM(570), SITE(46897), t75610, uint32_t(4)); }); });
for (Walk t75613(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t75613.next();) { Value t_40179 = t75613.now();
(void)({ const Value t75614 = P15_40168; ({ const Value t75615[] = {({ const Value t75616[] = {Value((X_40177 - 3.6)), Value((num(({ const Value t75617[] = {Value(y02_40170), Value(y12_40171), t_40179}; call(G.I_4023, undefined, t75617, uint32_t(3)); })) - 2.6)), Value((X_40177 + 3.6)), add(({ const Value t75618[] = {Value(y02_40170), Value(y12_40171), t_40179}; call(G.I_4023, undefined, t75618, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx2_4025, undefined, t75616, uint32_t(5)); }), TX(2602)}; invoke(t75614, NM(127), SITE(46898), t75615, uint32_t(2)); }); });
}
Value h4_40178 = add(Value(y02_40170), ({ const Value t75619 = get(o_40172, NM(799), SITE(46899)); !t75619.none() ? t75619 : Value(34.0); }));
(void)({ const Value t75620 = P15_40168; ({ const Value t75621[] = {glue({TX(260), ({ const Value t75622[] = {Value(X_40177)}; call(G.N4_4022, undefined, t75622, uint32_t(1)); }), TX(1), h4_40178, TX(241), ({ const Value t75623[] = {Value((X_40177 - (x_40169 * 0.24)))}; call(G.N4_4022, undefined, t75623, uint32_t(1)); }), TX(1), Value((num(h4_40178) - 2.0))}), Value(3.0), TX(2602), Value(1.0)}; invoke(t75620, NM(570), SITE(46900), t75621, uint32_t(4)); }); });
(void)({ const Value t75624 = P15_40168; ({ const Value t75625[] = {glue({TX(260), ({ const Value t75626[] = {Value(X_40177)}; call(G.N4_4022, undefined, t75626, uint32_t(1)); }), TX(1), Value((num(h4_40178) - 1.4)), TX(241), ({ const Value t75627[] = {Value((X_40177 - (x_40169 * 0.24)))}; call(G.N4_4022, undefined, t75627, uint32_t(1)); }), TX(1), Value((num(h4_40178) - 3.4))}), Value(0.7), TX(242), Value(0.5)}; invoke(t75624, NM(570), SITE(46901), t75625, uint32_t(4)); }); });
}
}
return undefined;
}
// function 121983
Value w4939(const Call& c) { (void)c;     Value v_40206 = c[0]; 
return Value(((num(v_40206) * 0.22) + 6.0));
}
// piece2 139236
Value f5015(Value a2_40736, Value b_40737, Value mid5_40738, Value half6_40739, Value ya_40740, Value yb_40741, Value c0_40742, Value c1_40743, Value c2_40744, Value da_40745, Value db5_40746, Value lat2_40747, Value q2_40748, Value T5_40719, Value E2_40720, Box* n3_40721) { Globals& G = *now_; 
(void)({ const Value t76912 = T5_40719; ({ const Value t76913[] = {a2_40736, G.Q4_4490}; invoke(t76912, NM(54), SITE(47558), t76913, uint32_t(2)); }); });
(void)({ const Value t76914 = T5_40719; ({ const Value t76915[] = {b_40737, G.R3_4491}; invoke(t76914, NM(54), SITE(47559), t76915, uint32_t(2)); }); });
for (Walk t76916(G.CORNER4_4499); t76916.next();) { const Value t76917 = listOf(t76916.now()); Value e_40749 = element(t76917, 0.0); Value k_40750 = element(t76917, 1.0);
(void)({ Value t76918 = (truthy(e_40749) ? G.R3_4491 : G.Q4_4490); Value t76919 = add(mid5_40738, Value((num(k_40750) * num(half6_40739)))); Value t76920 = (truthy(e_40749) ? yb_40741 : ya_40740); double t76921 = (num(k_40750) * num(half6_40739)); double t76922 = (num((truthy(e_40749) ? b_40737 : a2_40736)) - num(lat2_40747)); f5014(t76918, t76919, t76920, t76921, t76922, c0_40742, c1_40743, c2_40744, (truthy(e_40749) ? db5_40746 : da_40745), q2_40748, E2_40720, n3_40721); });
}
return undefined;
}
// function 147202
Value w5082(const Call& c) { (void)c;   const Value x_41304 = c.fn->held_()[0]; const Value P15_41319 = c.fn->held_()[1];  const Value t78153 = listOf(c[0]); Value X_41343 = element(t78153, 0.0); Value Y_41344 = element(t78153, 1.0); Value n3_41345 = c[1]; 
return ({ const Value t78154 = x_41304; const Value t78155 = element(t78154, (truthy(n3_41345) ? TX(116) : TX(117))); ({ Arr* t78156 = array(1); spread(t78156, ({ const Value t78157[] = {X_41343, Value((num(Y_41344) - 0.5))}; call(P15_41319, undefined, t78157, uint32_t(2)); })); const Value t78156r = call(t78155, t78154, t78156->a, uint32_t(t78156->n)); keep(t78156); t78156r; }); });
}
// absorb 150418
double f5137(double f3_41634, Value T5_41635, Value hum2_41636) { if (missing(T5_41635)) T5_41635 = Value(15.0); if (missing(hum2_41636)) hum2_41636 = Value(65.0); 
Value K_41637 = add(T5_41635, Value(273.15)); double r_41638 = (num(K_41637) / 293.15); double sat_41639 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K_41637)), 1.261)) + 4.6151)); double h4_41640 = (num(hum2_41636) * sat_41639); double fO_41641 = (24.0 + (((40400.0 * h4_41640) * (0.02 + h4_41640)) / (0.391 + h4_41640))); double fN_41642 = (Jpow(r_41638, (-0.5)) * (9.0 + ((280.0 * h4_41640) * std::exp(((-4.17) * (Jpow(r_41638, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_41634) * f3_41634) * ((1.84e-11 * std::sqrt(r_41638)) + (Jpow(r_41638, (-2.5)) * ({ double t78749 = ((0.01275 * std::exp(((-2239.1) / num(K_41637)))) / (fO_41641 + ((f3_41634 * f3_41634) / fO_41641))); (t78749 + ((0.1068 * std::exp(((-3352.0) / num(K_41637)))) / (fN_41642 + ((f3_41634 * f3_41634) / fN_41642)))); }))));
}
// function 152416
Value w5147(const Call& c) { (void)c;   const double far7_41656 = num(c.fn->held_()[0]); const Value near13_41675 = c.fn->held_()[1];  Value k_41680 = c[0]; 
return Value((!truthy(far7_41656) || !truthy(({ const Value t78817 = near13_41675; ({ const Value t78818[] = {k_41680}; invoke(t78817, NM(306), SITE(48841), t78818, uint32_t(1)); }); }))));
}
// function 158386
Value w5166(const Call& c) { (void)c;   Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_41873 = c[0]; 
return Value(!equal(get(element(FAULTS2_41780->v, get(x_41873, NM(202), SITE(49045))), NM(1849), SITE(49046)), TX(60)));
}
// function 158422
Value w5173(const Call& c) { (void)c;   const Value c2_41875 = c.fn->held_()[0]; Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_41879 = c.fn->held_()[2]; Box* canHave2_41818 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place9_41883 = c.fn->held_()[4];  Value f3_41895 = c[0]; 
return ({ const Value t79116 = f5171(f3_41895, canHave2_41818, place9_41883); !truthy(t79116) ? t79116 : Value(!truthy(({ const Value t79114 = get(c2_41875, NM(1992), SITE(49141)); ({ const Value t79115[] = {Value(function(w5174, "", 1, {f3_41895, Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0), b_41879}, 2))}; invoke(t79114, NM(56), SITE(49142), t79115, uint32_t(1)); }); }))); });
}
// dream2 158366
Value f5223(Value s2_42040, Box* die2_41796) { Globals& G = *now_; 
Value l_42041 = ({ const Value t79539 = global(NM(51), SITE(49615)); ({ const Value t79540[] = {G.DOOMED_123}; invoke(t79539, NM(469), SITE(49616), t79540, uint32_t(1)); }); }); Value gone2_42042 = ({ const Value t79541 = get(get(s2_42040, NM(2006), SITE(49617)), NM(2011), SITE(49618)); truthy(t79541) ? t79541 : Value(array()); }); double n3_42043 = std::floor(({ Value t79544 = ({ const Value t79542[] = {({ const Value t79543 = get(s2_42040, NM(137), SITE(49619)); truthy(t79543) ? t79543 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_41796->v, undefined, t79542, uint32_t(3)); }); (num(t79544) * num(lengthOf(l_42041, SITE(49620)))); })); Value d_42044 = get(get(s2_42040, NM(2006), SITE(49621)), NM(2009), SITE(49622));
if (truthy(d_42044)) {
return listed({get(d_42044, NM(164), SITE(49623))});
}
return ({ const Value t79549 = ({ const Value t79547 = ({ const Value t79545 = l_42041; ({ const Value t79546[] = {Value(function(w5224, "", 2, {l_42041, Value(n3_42043)}, 2))}; invoke(t79545, NM(16), SITE(49624), t79546, uint32_t(1)); }); }); ({ const Value t79548[] = {Value(function(w5225, "", 1, {gone2_42042}, 2))}; invoke(t79547, NM(53), SITE(49625), t79548, uint32_t(1)); }); }); ({ const Value t79550[] = {Value(0.0), Value(2.0)}; invoke(t79549, NM(232), SITE(49626), t79550, uint32_t(2)); }); });
}
// rumour 158446
Value w5238(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41816 = c.fn->held_()[0]; Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41787 = c.fn->held_()[2]; const Value evening2_41786 = c.fn->held_()[3]; Box* note2_41783 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_41802 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_42072 = c[0]; Value id_42073 = c[1]; 
(void)({ const Value t79601[] = {s2_42072}; call(free4_41816, undefined, t79601, uint32_t(1)); });
Value c2_42074 = ({ const Value t79602[] = {s2_42072, id_42073}; call(own9_41791->v, undefined, t79602, uint32_t(2)); }); Value k_42075 = ({ const Value t79607 = c2_42074; !truthy(t79607) ? t79607 : ({ const Value t79605 = ({ const Value t79603 = global(NM(51), SITE(49675)); ({ const Value t79604[] = {G.KITS_122}; invoke(t79603, NM(469), SITE(49676), t79604, uint32_t(1)); }); }); ({ const Value t79606[] = {Value(function(w5239, "", 1, {c2_42074, s2_42072}, 2))}; invoke(t79605, NM(381), SITE(49677), t79606, uint32_t(1)); }); }); });
(void)({ const Value t79608[] = {k_42075, TX(2983)}; call(need3_41787, undefined, t79608, uint32_t(2)); });
(void)({ const Value t79609[] = {s2_42072}; call(evening2_41786, undefined, t79609, uint32_t(1)); });
(void)f5214(s2_42072, k_42075, MISSING);
(void)({ const Value t79610[] = {s2_42072, glue({TX(2984), ({ const Value t79611[] = {get(c2_42074, NM(141), SITE(49678))}; call(the2_41802->v, undefined, t79611, uint32_t(1)); }), TX(2834), element(get(get(element(G.KITS_122, k_42075), NM(1976), SITE(49679)), NM(388), SITE(49680)), 1.0)})}; call(note2_41783->v, undefined, t79610, uint32_t(2)); });
return undefined;
}
// function 158467
Value w5242(const Call& c) { (void)c;   const Value mine5_42088 = c.fn->held_()[0]; Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_42090 = c[0]; 
return Value(!truthy(f5241(x_42090, FAULTS2_41780)));
}
// tell 160865
Value f5418(Value t_42663, Value mood_42664, Value s2_42659) { Globals& G = *now_; 
(void)({ const Value t81342[] = {s2_42659, t_42663, mood_42664}; call(G.note_5136, undefined, t81342, uint32_t(3)); });
if (truthy(get(s2_42659, NM(2113), SITE(51200)))) {
(void)({ const Value t81345 = ({ const Value t81344 = get(s2_42659, NM(2113), SITE(51203)); Value t81343 = get(t81344, NM(1791), SITE(51201)); if (!truthy(t81343)) { t81343 = Value(array()); set(t81344, NM(1791), t81343, SITE(51202)); } t81343; }); ({ const Value t81346[] = {t_42663}; invoke(t81345, NM(2), SITE(51204), t81346, uint32_t(1)); }); });
} else {
(void)({ const Value t81348 = made(SHAPE(824), {({ const Value t81347[] = {s2_42659}; call(G.stamp2_5173, undefined, t81347, uint32_t(1)); }), t_42663}); set(s2_42659, NM(2167), t81348, SITE(51205)); t81348; });
}
return undefined;
}
// function 162056
Value w5450(const Call& c) { (void)c;     Value x_42789 = c[0]; 
return get(x_42789, NM(146), SITE(51712));
}
// function 164047
Value w5645(const Call& c) { (void)c;   const Value f3_43447 = c.fn->held_()[0]; const double rot_43448 = num(c.fn->held_()[1]); const double sc_43449 = num(c.fn->held_()[2]);  Value p2_43450 = c[0]; 
return ({ const Value t84171 = p2_43450; ({ const Value t84172[] = {Value(0.0), Value(0.0), f3_43447, Value(rot_43448), Value(sc_43449)}; invoke(t84171, NM(458), SITE(53812), t84172, uint32_t(5)); }); });
}
// lying3 164852
Value f5681(Value id_43608, Value c2_43609, Value ACTS3_43610) { 
const Value t84504 = c2_43609; needObject(t84504); Value G17_43611 = get(t84504, NM(452), SITE(54065));
if (truthy(get(G17_43611, NM(93), SITE(54066)))) {
return null;
}
Value who3_43612 = get(c2_43609, NM(696), SITE(54067));
if ((equal(id_43608, TX(2800)) || equal(id_43608, TX(2801)))) {
return (equal(get(G17_43611, NM(57), SITE(54068)), TX(1615)) ? f5688(c2_43609, id_43608) : f5682(c2_43609, id_43608));
}
if (truthy(({ const bool t84505 = equal(id_43608, TX(4000)); !t84505 ? Value(t84505) : ACTS3_43610; }))) {
return f5694(c2_43609, ACTS3_43610);
}
if (equal(id_43608, TX(4001))) {
return f5700(c2_43609);
}
if (truthy(({ const Value t84508 = ({ const Value t84507 = ({ const bool t84506 = !equal(get(G17_43611, NM(57), SITE(54069)), TX(1615)); !t84506 ? Value(t84506) : get(G17_43611, NM(2245), SITE(54070)); }); !truthy(t84507) ? t84507 : Value((equal(id_43608, TX(1441)) || equal(id_43608, TX(2814)))); }); !truthy(t84508) ? t84508 : ACTS3_43610; }))) {
return f5707(c2_43609, id_43608, ACTS3_43610);
}
return null;
}
// function 164876
Value w5686(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_43615 = c.fn->held_()[0]; const double v_43625 = num(c.fn->held_()[1]);  Value p2_43633 = c[0]; 
return ({ const Value t84538[] = {p2_43633, made(SHAPE(893), {get(G17_43615, NM(147), SITE(54086)), Value((v_43625 > 0.5))})}; call(G.gearbox_1785, undefined, t84538, uint32_t(2)); });
}
// extras3 167327
Value f5898(Value c2_44309, Value where_44310, Value at15_44311) { Globals& G = *now_; 
const Value t86515 = c2_44309; needObject(t86515); Value p_44312 = get(t86515, NM(254), SITE(55107)); Value P15_44313 = get(t86515, NM(794), SITE(55108)); Value V5_44314 = get(t86515, NM(561), SITE(55109)); Value X_44315 = get(t86515, NM(114), SITE(55110)); Value s2_44316 = get(t86515, NM(78), SITE(55111)); Value t_44317 = get(t86515, NM(153), SITE(55112)); Value k_44318 = get(V5_44314, NM(164), SITE(55113));
if (truthy(get(P15_44313, NM(581), SITE(55114)))) {
return undefined;
}
if (equal(where_44310, TX(1409))) {
{
if (truthy(get(s2_44316, NM(2302), SITE(55115)))) {
(void)({ const Value t86516[] = {add(get(P15_44313, NM(160), SITE(55116)), Value(0.56)), Value(1.06), Value(function(w5899, "", 1, {}, 2))}; call(at15_44311, undefined, t86516, uint32_t(3)); });
}
if (truthy(get(s2_44316, NM(2303), SITE(55117)))) {
(void)({ const Value t86517[] = {add(get(get(get(P15_44313, NM(54), SITE(55118)), NM(2259), SITE(55119)), NM(7), SITE(55120)), Value(1.0)), Value(0.5), Value(function(w5901, "", 1, {}, 2))}; call(at15_44311, undefined, t86517, uint32_t(3)); });
}
if (truthy(get(s2_44316, NM(2297), SITE(55121)))) {
(void)({ const Value t86518[] = {Value((num(get(P15_44313, NM(160), SITE(55122))) - 0.4)), Value((G.HIGH8_5499 - 0.02)), Value(function(w5903, "", 1, {t_44317}, 2))}; call(at15_44311, undefined, t86518, uint32_t(3)); });
}
}
}
if (equal(where_44310, TX(986))) {
{
if (truthy(get(s2_44316, NM(1730), SITE(55123)))) {
(void)({ const Value t86519 = p_44312; ({ const Value t86520[] = {({ const Value t86521[] = {Value((num(get(P15_44313, NM(204), SITE(55124))) - 0.2))}; call(X_44315, undefined, t86521, uint32_t(1)); }), Value(({ Value t86522 = get(V5_44314, NM(8), SITE(55125)); (num(t86522) - (0.04 * num(k_44318))); })), Value(function(w5905, "", 1, {}, 2))}; invoke(t86519, NM(54), SITE(55126), t86520, uint32_t(3)); }); });
}
if (truthy(({ const Value t86523 = get(s2_44316, NM(2304), SITE(55127)); !truthy(t86523) ? t86523 : Value(!truthy(get(c2_44309, NM(362), SITE(55128)))); }))) {
{
double u_44330 = Jmod((num(t_44317) * 0.02), 1.0); Value a2_44331 = ({ const Value t86524[] = {Value((num(get(P15_44313, NM(12), SITE(55129))) - 0.3)), add(get(P15_44313, NM(327), SITE(55130)), Value(0.3)), Value(u_44330)}; call(G.mix24_5491, undefined, t86524, uint32_t(3)); });
(void)({ const Value t86525 = p_44312; ({ const Value t86526[] = {({ const Value t86527[] = {a2_44331}; call(X_44315, undefined, t86527, uint32_t(1)); }), get(V5_44314, NM(8), SITE(55131)), Value(function(w5906, "", 1, {t_44317}, 2))}; invoke(t86525, NM(54), SITE(55132), t86526, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t86528 = get(s2_44316, NM(2305), SITE(55133)); !truthy(t86528) ? t86528 : Value(!truthy(get(c2_44309, NM(362), SITE(55134)))); }))) {
(void)({ const Value t86529 = p_44312; ({ const Value t86530[] = {({ const Value t86531[] = {add(get(get(get(P15_44313, NM(54), SITE(55135)), NM(1480), SITE(55136)), NM(7), SITE(55137)), Value(0.8))}; call(X_44315, undefined, t86531, uint32_t(1)); }), Value(({ Value t86532 = get(V5_44314, NM(119), SITE(55138)); (num(t86532) - (num(get(P15_44313, NM(13), SITE(55139))) * num(k_44318))); })), Value(function(w5907, "", 1, {t_44317}, 2))}; invoke(t86529, NM(54), SITE(55140), t86530, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w5898(const Call& c) { (void)c;  return Value(f5898(c[0], c[1], c[2])); }
// function 168158
Value w5944(const Call& c) { (void)c;     Value p2_44450 = c[0]; 
return f1865(p2_44450, undefined);
}
// at 168352
Value w5986(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44570 = c.fn->held_()[0]; const bool v_44571 = truthy(c.fn->held_()[1]); const Value X_44574 = c.fn->held_()[2]; const Value P15_44569 = c.fn->held_()[3]; const double dead2_44573 = num(c.fn->held_()[4]); const Value d_44568 = c.fn->held_()[5];  Value t_44580 = c[0]; 
double dx_44581 = f5983(t_44580); Value m3_44582 = ({ Value t87181 = listed({listed({Value(0.0), get(G17_44570, NM(160), SITE(55480)), TX(70), made(SHAPE(947), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G17_44570, NM(160), SITE(55481))) - 0.1)), TX(70), made(SHAPE(502), {Value(1.0)})}), listed({Value((v_44571 ? 5.7 : 4.9)), add(X_44574, Value(0.2)), (v_44571 ? TX(1441) : TX(1320)), made(SHAPE(231), {Value((-1.0))})}), listed({Value(9.4), add(X_44574, Value(0.2)), TX(1086), made(SHAPE(231), {Value((-1.0))})})}); f5679(t_44580, TX(2952), t87181, Value(object())); }); Value helper2_44583 = (v_44571 ? null : ({ Value t87182 = listed({listed({Value(0.0), add(get(P15_44569, NM(327), SITE(55482)), Value(0.5)), TX(70)}), listed({Value(4.0), add(get(P15_44569, NM(327), SITE(55483)), Value(0.5)), TX(70)}), listed({Value(7.0), add(get(G17_44570, NM(716), SITE(55484)), Value(0.8)), TX(800)})}); f5679(t_44580, TX(4406), t87182, made(SHAPE(231), {Value((-1.0))})); }));
return made(SHAPE(948), {made(SHAPE(949), {Value(dx_44581), Value(less(t_44580, Value(4.5), 0)), Value((dx_44581 / num(get(get(G17_44570, NM(387), SITE(55485)), NM(158), SITE(55486))))), Value((dx_44581 / num(get(get(G17_44570, NM(387), SITE(55487)), NM(158), SITE(55488))))), Value(0.0), (v_44571 ? ({ const Value t87183[] = {t_44580, Value(5.9), Value(6.6)}; call(G.S19_5543, undefined, t87183, uint32_t(3)); }) : Value(0.0)), Value(!v_44571), Value(true), (v_44571 ? Value(0.0) : f5984(t_44580, dead2_44573)), Value(((!v_44571 || less(t_44580, Value(dead2_44573), 0)) ? (0.012 * std::sin((num(t_44580) * 40.0))) : 0.0))}), ({ const Value t87184 = listed({(truthy(get(m3_44582, NM(1070), SITE(55489))) ? null : m3_44582), helper2_44583}); ({ const Value t87185[] = {global(NM(531), SITE(55490))}; invoke(t87184, NM(53), SITE(55491), t87185, uint32_t(1)); }); }), listed({({ const Value t87186[] = {d_44568, G17_44570, (v_44571 ? Value(0.0) : f5984(t_44580, dead2_44573)), Value(dx_44581)}; call(G.ghost_5568, undefined, t87186, uint32_t(4)); }), Value(function(w5987, "", 1, {Value(v_44571), t_44580, Value(dead2_44573), G17_44570, Value(dx_44581)}, 2))}), Value(function(w5988, "fx", 2, {t_44580, Value(v_44571), G17_44570, d_44568, Value(dx_44581), Value(dead2_44573)}, 2)), listed({Value(function(w5989, "", 1, {Value(v_44571), t_44580, G17_44570}, 2))})});
}
// x 168473
Value f6028(Value t_44718, double hit3_44712) { Globals& G = *now_; 
return (less(t_44718, Value(hit3_44712), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_44718) / hit3_44712)), 1.35)) + 0.5)) : ({ const Value t87380[] = {Value(0.5), Value(0.0), ({ const Value t87381[] = {t_44718, Value(hit3_44712), Value((hit3_44712 + 0.35))}; call(G.S19_5543, undefined, t87381, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87380, uint32_t(3)); }));
}
// at 168772
Value w6108(const Call& c) { Globals& G = *now_; (void)c;   const double B13_44969 = num(c.fn->held_()[0]); const Value way3_44970 = c.fn->held_()[1]; const Value base10_44972 = c.fn->held_()[2]; const double A3_44968 = num(c.fn->held_()[3]); const Value from3_44964 = c.fn->held_()[4]; const Value scene3_44977 = c.fn->held_()[5]; const Value host4_44976 = c.fn->held_()[6]; const Value G17_44966 = c.fn->held_()[7]; const Value col_44967 = c.fn->held_()[8]; const Value lx2_44975 = c.fn->held_()[9];  Value t_44986 = c[0]; 
if (less(t_44986, Value(B13_44969), 0)) {
{
Value q2_44993 = ({ Obj* t87850 = object(2); copyInto(t87850, ({ const Value t87851 = way3_44970; ({ const Value t87852[] = {t_44986}; invoke(t87851, NM(54), SITE(55980), t87852, uint32_t(1)); }); })); t87850->put(NM(153), t_44986); Value{t87850}; }); Value m4_44994 = f6095(TX(1408), q2_44993, t_44986, 0.0, base10_44972); Value go4_44995 = ({ const Value t87855 = ({ const Value t87853[] = {t_44986, Value(0.14), Value((A3_44968 - 0.02))}; call(G.on7_5589, undefined, t87853, uint32_t(3)); }); truthy(t87855) ? t87855 : ({ const Value t87854[] = {t_44986, Value((A3_44968 + 0.06)), Value((B13_44969 - 0.06))}; call(G.on7_5589, undefined, t87854, uint32_t(3)); }); });
return made(SHAPE(1002), {made(SHAPE(989), {made(SHAPE(990), {from3_44964, get(q2_44993, NM(986), SITE(55981)), made(SHAPE(1003), {Value(2.0)})})}), scene3_44977, listed({host4_44976, m4_44994}), listed({({ const Value t87856[] = {m4_44994, Value((num(get(G17_44966, NM(665), SITE(55982))) - 2.4)), Value(1.1), TX(4045)}; call(G.hose_5596, undefined, t87856, uint32_t(4)); })}), (truthy(go4_44995) ? ({ const Value t87857[] = {q2_44993, col_44967, Value(true)}; call(G.mist4_5595, undefined, t87857, uint32_t(3)); }) : null)});
}
}
double u_44987 = (num(t_44986) - B13_44969); Value r_44988 = ({ const Value t87858[] = {Value(u_44987), Value(0.1), Value(0.85)}; call(G.S20_5588, undefined, t87858, uint32_t(3)); }); Value hot3_44989 = ({ const Value t87859[] = {Value(u_44987), Value(0.95), Value(1.35)}; call(G.S20_5588, undefined, t87859, uint32_t(3)); }); Value X_44990 = ({ const Value t87860[] = {add(lx2_44975, Value(0.5)), lx2_44975, r_44988}; call(G.mix26_5585, undefined, t87860, uint32_t(3)); }); double py2_44991 = (truthy(get(G17_44966, NM(93), SITE(55985))) ? ((num(get(G17_44966, NM(455), SITE(55983))) * 0.95) + 0.42) : Jmax(num(add(get(G17_44966, NM(2257), SITE(55984)), Value(0.55))), 1.35)); Value m3_44992 = ({ Value t87862 = listed({listed({Value(0.0), add(lx2_44975, Value(1.06)), TX(1260)}), listed({Value(0.9), add(lx2_44975, Value(0.56)), TX(1260)}), listed({Value(1.05), add(lx2_44975, Value(0.56)), TX(1086)})}); f5679(Value(u_44987), TX(1408), t87862, ({ Obj* t87861 = object(3); copyInto(t87861, base10_44972); t87861->put(NM(145), Value((-1.0))); t87861->put(NM(58), null); Value{t87861}; })); });
if ((u_44987 < 1.0)) {
{
(void)({ const double t87863 = (-1.0); set(m3_44992, NM(145), Value(t87863), SITE(55986)); t87863; });
(void)({ Value t87864 = add(X_44990, Value(0.06)); f5680(m3_44992, t87864, Value(1.05), made(SHAPE(899), {Value(1.0)})); });
(void)({ const Value t87865 = ((u_44987 < 0.85) ? Value((num(get(m3_44992, NM(7), SITE(55987))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_44992, NM(142), t87865, SITE(55988)); t87865; });
if (({ Value t87866 = get(m3_44992, NM(142), SITE(55989)); !equal(t87866, ({ 0.0; undefined; })); })) {
(void)({ const double t87867 = 1.0; set(m3_44992, NM(673), Value(t87867), SITE(55990)); t87867; });
}
}
}
return made(SHAPE(1002), {made(SHAPE(989), {made(SHAPE(990), {from3_44964, null, made(SHAPE(1003), {Value(2.0)})})}), scene3_44977, listed({host4_44976, m3_44992}), listed({Value(function(w6109, "", 1, {X_44990, Value(py2_44991), hot3_44989, G17_44966}, 2))}), (less(hot3_44989, Value(0.02), 1) ? Value(function(w6110, "", 3, {X_44990, Value(py2_44991), hot3_44989}, 2)) : null)});
}
// hoisting 169019
Value f6154(Value c2_45172, Value G17_45173, Value y_45174, double dx_45175, double pump_45176) { Globals& G = *now_; 
const Value t88249 = ({ const Value t88248[] = {G17_45173}; call(G.arch3_5610, undefined, t88248, uint32_t(1)); }); needObject(t88249); Value d_45177 = get(t88249, NM(248), SITE(56182)); Value post2_45178 = get(t88249, NM(1031), SITE(56183)); Value out10_45179 = get(t88249, NM(581), SITE(56184)); Value hook_45180 = add(add(y_45174, get(G17_45173, NM(221), SITE(56185))), Value(0.2)); double arm3_45181 = std::asin(num(({ const Value t88250[] = {Value(((num(add(hook_45180, Value(0.1))) - 1.42) / Jmax(num(out10_45179), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp42_5598, undefined, t88250, uint32_t(3)); }))); double L3_45182 = ((num(out10_45179) / std::cos(arm3_45181)) - 0.2); Value X_45183 = add(post2_45178, Value((num(d_45177) * dx_45175)));
return made(SHAPE(1018), {X_45183, d_45177, Value(function(w6155, "draw", 2, {X_45183, Value(arm3_45181), Value(L3_45182), Value(pump_45176), y_45174, G17_45173, d_45177, out10_45179}, 2)), Value((num(X_45183) - (num(d_45177) * num(out10_45179))))});
}
// function 169241
Value w6209(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_45390 = num(c.fn->held_()[0]); const double y02_45376 = num(c.fn->held_()[1]); const double y12_45377 = num(c.fn->held_()[2]); const Value t_45383 = c.fn->held_()[3]; const Value y_45388 = c.fn->held_()[4]; const double F7_45374 = num(c.fn->held_()[5]);  Value p2_45394 = c[0]; 
return ({ const Value t88597[] = {p2_45394, Value((num((truthy(jack2_45390) ? ({ const Value t88598[] = {Value(y02_45376), Value(y12_45377), ({ const Value t88599[] = {t_45383, Value(7.9), Value(8.4)}; call(G.S21_5601, undefined, t88599, uint32_t(3)); })}; call(G.mix27_5597, undefined, t88598, uint32_t(3)); }) : y_45388)) - F7_45374))}; call(G.boxjack_1792, undefined, t88597, uint32_t(2)); });
}
// function 172034
Value w6326(const Call& c) { (void)c;   const Value e_45878 = c.fn->held_()[0];  Value c2_45887 = c[0]; 
return Value(({ Value t89484 = get(c2_45887, NM(50), SITE(57077)); equal(t89484, Value(num(get(e_45878, NM(2176), SITE(57078))))); }));
}
// core 25
Value w6479(const Call& c) { Globals& G = *now_; (void)c;      
return G.core_221;
}
// topOf2 1460
Value f6684(Value km_47240, Value U2_47203) { 
return (f6683(U2_47203) ? Value((std::ceil((((num(km_47240) / 1.609) - 7.0) / 20.0)) * 20.0)) : km_47240);
}
// max 2344
Value w6754(const Call& c) { (void)c;      
return Value(7000.0);
}
// tape2 2902
Value f6801(Value s2_48061, double x_48062, double y_48063, double w_48064, Value p_48056) { 
(void)({ const Value t95950 = p_48056; ({ const Value t95951[] = {Value((x_48062 - (w_48064 / 2.0))), Value((y_48063 - 6.0)), Value(w_48064), Value(12.0), Value(1.0), TX(5738), TX(5351), Value(0.5)}; invoke(t95950, NM(113), SITE(62640), t95951, uint32_t(8)); }); });
(void)({ const Value t95952 = p_48056; ({ const Value t95953[] = {s2_48061, Value(x_48062), Value(y_48063), Value(8.4), TX(5722), made(SHAPE(1197), {TX(5716), Value(700.0), Value((w_48064 - 4.0)), Value(4.5)})}; invoke(t95952, NM(109), SITE(62641), t95953, uint32_t(6)); }); });
return undefined;
}
// back 3477
Value w6857(const Call& c) { (void)c; Value self = c.self;  const Value clk2_47192 = c.fn->held_()[0]; const Value figured_47222 = c.fn->held_()[1]; const Value U2_47203 = c.fn->held_()[2];  Value p_48442 = c[0]; Value S37_48443 = c[1]; Value D10_48444 = c[2]; 
Value W9_48445 = TX(5839); Value st4_48446 = made(SHAPE(1136), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t96785 = p_48442; ({ const Value t96786[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t96787 = p_48442; ({ const Value t96788[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5642), TX(5840), TX(565)}; invoke(t96787, NM(618), SITE(63117), t96788, uint32_t(7)); }); }), TX(5280), Value(1.4)}; invoke(t96785, NM(307), SITE(63118), t96786, uint32_t(5)); }); });
(void)({ const Value t96789 = p_48442; ({ const Value t96790[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5509), TX(5253), Value(1.2)}; invoke(t96789, NM(307), SITE(63119), t96790, uint32_t(5)); }); });
Value top3_48447 = f6684(Value(240.0), U2_47203); double every2_48448 = (less(top3_48447, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_48449 = 0.0;
for (; ({ double t96792 = k_48449; (t96792 <= (num(top3_48447) / 2.0)); }); (k_48449 = (k_48449 + 1.0))) {
if (truthy(Jmod(k_48449, 5.0))) {
{
Value a2_48450 = ({ const Value t96793[] = {Value(((-110.0) + ((440.0 * k_48449) / num(top3_48447))))}; call(clk2_47192, undefined, t96793, uint32_t(1)); }); double c2_48451 = std::cos(num(a2_48450)); double s2_48452 = std::sin(num(a2_48450));
(void)({ const Value t96794 = p_48442; ({ const Value t96795[] = {TX(5841), Value(0.7), Value(((-62.0) + (c2_48451 * 57.0))), Value((14.0 + (s2_48452 * 57.0))), Value(((-62.0) + (c2_48451 * 53.0))), Value((14.0 + (s2_48452 * 53.0)))}; invoke(t96794, NM(49), SITE(63120), t96795, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t96796[] = {p_48442, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1201), {Value((-110.0)), Value(110.0), Value(6.4), st4_48446, Value(every2_48448), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_47222, undefined, t96796, uint32_t(6)); });
(void)({ const Value t96797 = p_48442; ({ const Value t96798[] = {get(U2_47203, NM(146), SITE(63121)), Value((-62.0)), Value((-7.0)), Value(6.4), W9_48445}; invoke(t96797, NM(109), SITE(63122), t96798, uint32_t(5)); }); });
{ double r_48453 = 0.0;
for (; ({ double t96800 = r_48453; less(Value(t96800), get(S37_48443, NM(251), SITE(63123)), 2); }); (void)(r_48453 = (r_48453 + 100.0))) {
if (truthy(Jmod(r_48453, 500.0))) {
{
Value a2_48454 = ({ const Value t96801 = p_48442; ({ const Value t96802[] = {S37_48443, Value(r_48453)}; invoke(t96801, NM(1425), SITE(63124), t96802, uint32_t(2)); }); }); double c2_48455 = std::cos(num(a2_48454)); double s2_48456 = std::sin(num(a2_48454));
(void)({ const Value t96803 = p_48442; ({ const Value t96804[] = {TX(5841), Value(0.7), Value((62.0 + (c2_48455 * 57.0))), Value((14.0 + (s2_48456 * 57.0))), Value((62.0 + (c2_48455 * 53.0))), Value((14.0 + (s2_48456 * 53.0)))}; invoke(t96803, NM(49), SITE(63125), t96804, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t96805 = p_48442; ({ const Value t96806[] = {S37_48443, Value(57.0), made(SHAPE(1165), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W9_48445, W9_48445, W9_48445})})}; invoke(t96805, NM(2583), SITE(63126), t96806, uint32_t(3)); }); });
(void)({ const Value t96807 = p_48442; ({ const Value t96808[] = {S37_48443, get(S37_48443, NM(24), SITE(63127)), get(S37_48443, NM(251), SITE(63128)), Value(47.6), Value(2.2), TX(5842)}; invoke(t96807, NM(1047), SITE(63129), t96808, uint32_t(6)); }); });
(void)({ const Value t96809 = p_48442; ({ const Value t96810[] = {S37_48443, Value(40.0), Value(8.4), W9_48445, made(SHAPE(1178), {st4_48446})}; invoke(t96809, NM(2584), SITE(63130), t96810, uint32_t(5)); }); });
(void)({ const Value t96811 = p_48442; ({ const Value t96812[] = {add(add(TX(5270), get(S37_48443, NM(2585), SITE(63131))), TX(2747)), Value(62.0), Value((-7.0)), Value(6.0), W9_48445, made(SHAPE(1166), {Value(46.0)})}; invoke(t96811, NM(109), SITE(63132), t96812, uint32_t(6)); }); });
(void)({ const Value t96813 = get(self, NM(1191), SITE(63133)); ({ const Value t96814[] = {Value(function(w6858, "", 2, {clk2_47192, p_48442, W9_48445, st4_48446}, 2))}; invoke(t96813, NM(21), SITE(63134), t96814, uint32_t(1)); }); });
return undefined;
}
// two 4866
Value w6964(const Call& c) { (void)c;     Value D10_49053 = c[0]; 
return (equal(get(get(D10_49053, NM(1072), SITE(63834)), NM(2099), SITE(63835)), TX(1203)) ? TX(5880) : TX(5240));
}
// back 5616
Value w7017(const Call& c) { Globals& G = *now_; (void)c;     Value p_49340 = c[0]; Value S37_49341 = c[1]; 
double q2_49342 = 97.0; double c2_49343 = 44.0; Value O2_49344 = listed({Value((-c2_49343)), Value((-q2_49342)), Value(c2_49343), Value((-q2_49342)), Value(q2_49342), Value((-c2_49343)), Value(q2_49342), Value(c2_49343), Value(c2_49343), Value(q2_49342), Value((-c2_49343)), Value(q2_49342), Value((-q2_49342)), Value(c2_49343), Value((-q2_49342)), Value((-c2_49343))});
(void)({ const Value t99034 = p_49340; ({ const Value t99035[] = {O2_49344, Value(7.0), TX(5560), TX(5766), Value(1.4)}; invoke(t99034, NM(307), SITE(64568), t99035, uint32_t(5)); }); });
(void)({ const Value t99036 = p_49340; ({ const Value t99037[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(6120)}; invoke(t99036, NM(2592), SITE(64569), t99037, uint32_t(5)); }); });
for (Walk t99038(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t99038.next();) { const Value t99039 = listOf(t99038.now()); Value a2_49345 = element(t99039, 0.0); Value b_49346 = element(t99039, 1.0);
{
(void)({ const Value t99040 = p_49340; ({ const Value t99041[] = {Value((num(a2_49345) * 68.0)), Value((num(b_49346) * 68.0)), Value(8.6), TX(6055)}; invoke(t99040, NM(262), SITE(64570), t99041, uint32_t(4)); }); });
(void)({ const Value t99042 = p_49340; ({ const Value t99043[] = {Value((num(a2_49345) * 68.0)), Value((num(b_49346) * 68.0)), Value(6.4), Value(((num(a2_49345) * num(b_49346)) * 0.8))}; invoke(t99042, NM(2594), SITE(64571), t99043, uint32_t(4)); }); });
}
}
(void)({ const Value t99044 = p_49340; ({ const Value t99045[] = {Value(0.0), Value(0.0), Value(87.0), TX(5252)}; invoke(t99044, NM(262), SITE(64572), t99045, uint32_t(4)); }); });
(void)({ const Value t99046 = p_49340; ({ const Value t99047[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5507)}; invoke(t99046, NM(48), SITE(64573), t99047, uint32_t(5)); }); });
(void)({ const Value t99048 = p_49340; ({ const Value t99049[] = {Value(0.0), Value(0.0), Value(83.0), TX(6121), TX(6122)}; invoke(t99048, NM(838), SITE(64574), t99049, uint32_t(5)); }); });
(void)({ const Value t99050 = p_49340; ({ const Value t99051[] = {S37_49341, Value(77.0), made(SHAPE(1220), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(6123), Value(0.0), TX(6124)})})}; invoke(t99050, NM(2583), SITE(64575), t99051, uint32_t(3)); }); });
(void)({ const Value t99052 = p_49340; ({ const Value t99053[] = {S37_49341, Value(50.0), Value(18.0), TX(6123), made(SHAPE(1178), {G.AIR2_163})}; invoke(t99052, NM(2584), SITE(64576), t99053, uint32_t(5)); }); });
(void)({ const Value t99054 = p_49340; ({ const Value t99055[] = {TX(6125), Value((-4.0)), Value(27.0), Value(10.5), TX(6123), made(SHAPE(1208), {TX(5716), Value(700.0), Value(44.0)})}; invoke(t99054, NM(39), SITE(64577), t99055, uint32_t(6)); }); });
(void)({ const Value t99056 = p_49340; ({ const Value t99057[] = {(equal(get(S37_49341, NM(2585), SITE(64578)), Value(100.0)) ? TX(6126) : TX(6127)), Value((-5.0)), Value(38.5), Value(6.4), TX(6124), made(SHAPE(1227), {TX(5716), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t99056, NM(109), SITE(64579), t99057, uint32_t(6)); }); });
(void)({ const Value t99058 = p_49340; ({ const Value t99059[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4619), TX(6128)}; invoke(t99058, NM(113), SITE(64580), t99059, uint32_t(7)); }); });
return undefined;
}
// arc 6040
Value w7048(const Call& c) { (void)c;     Value p_49535 = c[0]; Value S37_49536 = c[1]; Value col_49537 = c[2]; 
{ double i_49538 = 0.0;
for (; (i_49538 < 50.0); (i_49538 = (i_49538 + 1.0))) {
{
Value c2_49539 = ({ const Value t99634[] = {Value(({ double t99635 = ((i_49538 + 0.5) / 50.0); (t99635 * num(get(S37_49536, NM(251), SITE(64939)))); }))}; call(col_49537, undefined, t99634, uint32_t(1)); });
if (truthy(c2_49539)) {
(void)({ const Value t99636 = p_49535; ({ const Value t99637[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_49539, add(({ const Value t99638 = p_49535; ({ const Value t99639[] = {S37_49536, Value(({ double t99640 = (i_49538 / 50.0); (t99640 * num(get(S37_49536, NM(251), SITE(64940)))); }))}; invoke(t99638, NM(1425), SITE(64941), t99639, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t99641 = p_49535; ({ const Value t99642[] = {S37_49536, Value(({ double t99643 = ((i_49538 + 1.0) / 50.0); (t99643 * num(get(S37_49536, NM(251), SITE(64942)))); }))}; invoke(t99641, NM(1425), SITE(64943), t99642, uint32_t(2)); }); })) - 0.012))}; invoke(t99636, NM(48), SITE(64944), t99637, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// quiet 6832
Value w7143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_49897 = get(self, NM(248), SITE(65691));
return ({ const bool t100741 = !truthy(get(self, NM(34), SITE(65692))); !t100741 ? Value(t100741) : ({ const Value t100740 = call(G.few_77, undefined, nullptr, uint32_t(0)); truthy(t100740) ? t100740 : Value(((((less(get(G.EYE_105, NM(34), SITE(65693)), Value(0.0), 1) && less(global(NM(10), SITE(65694)), Value(520.0), 2)) && !truthy(get(D10_49897, NM(2033), SITE(65695)))) && !truthy(get(D10_49897, NM(2607), SITE(65696)))) && !truthy(({ const Value t100736 = G.DIGITAL_174; ({ const Value t100737[] = {({ const Value t100738 = G.DIALS_166; ({ const Value t100739[] = {D10_49897}; invoke(t100738, NM(383), SITE(65697), t100739, uint32_t(1)); }); })}; invoke(t100736, NM(58), SITE(65698), t100737, uint32_t(1)); }); })))); }); });
}
// ink 7076
Value w7162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50054 = c[0]; Value D10_50055 = c[1]; Value S37_50056 = c[2]; Value L3_50057 = c[3]; Value n3_50058 = c[4]; Value f3_50059 = c[5]; Value face5_50060 = c[6]; 
Value s2_50061 = get(self, NM(78), SITE(66159)); Value b_50062 = ({ const Value t101118 = self; Value t101117 = get(t101118, NM(225), SITE(66160)); if (!truthy(t101117)) { t101117 = ({ const Value t101119 = global(NM(5), SITE(66162)); ({ const Value t101120[] = {TX(19)}; invoke(t101119, NM(41), SITE(66163), t101120, uint32_t(1)); }); }); set(t101118, NM(225), t101117, SITE(66161)); } t101117; });
if (!truthy(get(self, NM(2618), SITE(66164)))) {
{
(void)({ const bool t101121 = true; set(self, NM(2618), Value(t101121), SITE(66165)); t101121; });
(void)({ const Value t101122 = get(get(s2_50061, NM(350), SITE(66166)), NM(29), SITE(66167)); set(b_50062, NM(29), t101122, SITE(66168)); t101122; });
(void)({ const Value t101123 = get(get(s2_50061, NM(350), SITE(66169)), NM(42), SITE(66170)); set(b_50062, NM(42), t101123, SITE(66171)); t101123; });
Value c2_50063 = ({ const Value t101124 = b_50062; ({ const Value t101125[] = {TX(20)}; invoke(t101124, NM(43), SITE(66172), t101125, uint32_t(1)); }); });
(void)({ const Value t101126 = c2_50063; invoke(t101126, NM(35), SITE(66173), nullptr, uint32_t(0)); });
(void)({ const Value t101127 = c2_50063; ({ const Value t101128[] = {get(s2_50061, NM(248), SITE(66174)), Value(0.0), Value(0.0), get(s2_50061, NM(248), SITE(66175)), Value(0.0), Value(0.0)}; invoke(t101127, NM(568), SITE(66176), t101128, uint32_t(6)); }); });
(void)({ const Value t101129 = c2_50063; ({ const Value t101130[] = {Value(0.0), Value(0.0), get(s2_50061, NM(4), SITE(66177)), get(s2_50061, NM(203), SITE(66178))}; invoke(t101129, NM(1835), SITE(66179), t101130, uint32_t(4)); }); });
(void)({ const Value t101131 = self; ({ const Value t101132[] = {c2_50063, L3_50057, Value(function(w7163, "", 1, {n3_50058, c2_50063, s2_50061, face5_50060, D10_50055, S37_50056, self}, 2))}; invoke(t101131, NM(1105), SITE(66180), t101132, uint32_t(3)); }); });
(void)({ const Value t101133 = c2_50063; invoke(t101133, NM(40), SITE(66181), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101134 = f3_50059; set(x_50054, NM(30), t101134, SITE(66182)); t101134; });
(void)({ const Value t101135 = x_50054; ({ const Value t101136[] = {b_50062, Value(0.0), Value(0.0), get(s2_50061, NM(4), SITE(66183)), get(s2_50061, NM(203), SITE(66184))}; invoke(t101135, NM(47), SITE(66185), t101136, uint32_t(5)); }); });
(void)({ const double t101137 = 1.0; set(x_50054, NM(30), Value(t101137), SITE(66186)); t101137; });
return undefined;
}
// marks 7101
Value w7164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50066 = c[0]; Value D10_50067 = c[1]; Value S37_50068 = c[2]; Value t_50069 = c[3]; Value o_50070 = c[4]; Value rpm_50071 = c[5]; Value on13_50072 = c[6]; Value rim4_50073 = c[7]; 
Value x_50074 = get(p_50066, NM(7), SITE(66196)); double size2_50075 = Jmax(6.4, (5.4 / num(get(p_50066, NM(164), SITE(66197)))));
if (truthy(({ const Value t101150 = ({ const Value t101148 = on13_50072; !truthy(t101148) ? t101148 : Value(({ Value t101147 = get(self, NM(447), SITE(66198)); less(t101147, Value((num(get(S37_50068, NM(24), SITE(66199))) * 0.08)), 1); })); }); !truthy(t101150) ? t101150 : Value(({ double t101149 = (num(get(self, NM(447), SITE(66200))) - num(rpm_50071)); (t101149 > (num(get(S37_50068, NM(251), SITE(66201))) * 0.004)); })); }))) {
{
Value q2_50082 = f7165(Value(({ Value t101151 = get(self, NM(447), SITE(66202)); Jmin(num(t101151), num(get(S37_50068, NM(251), SITE(66203)))); })), D10_50067, S37_50068, rpm_50071, p_50066, rim4_50073, size2_50075);
if (truthy(q2_50082)) {
{
if (truthy(({ const Value t101152 = get(D10_50067, NM(2235), SITE(66204)); !truthy(t101152) ? t101152 : Value(!truthy(get(D10_50067, NM(1819), SITE(66205)))); }))) {
{
Value a2_50083 = ({ const Value t101153 = p_50066; ({ const Value t101154[] = {S37_50068, get(self, NM(447), SITE(66206))}; invoke(t101153, NM(1425), SITE(66207), t101154, uint32_t(2)); }); });
(void)({ const Value t101155 = p_50066; ({ const Value t101156[] = {get(S37_50068, NM(7), SITE(66208)), get(S37_50068, NM(8), SITE(66209)), a2_50083, TX(1266), Value((num(get(S37_50068, NM(158), SITE(66210))) * 0.8)), Value(1.8), get(D10_50067, NM(2235), SITE(66211)), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t101155, NM(681), SITE(66212), t101156, uint32_t(9)); }); });
}
} else {
(void)({ const Value t101157 = p_50066; ({ const Value t101158[] = {({ const Value t101159 = get(D10_50067, NM(447), SITE(66213)); truthy(t101159) ? t101159 : TX(6413); }), Value(2.2), element(q2_50082, 0.0), element(q2_50082, 1.0), ({ Value t101160 = element(q2_50082, 0.0); add(t101160, Value((num(element(q2_50082, 2.0)) * size2_50075))); }), ({ Value t101161 = element(q2_50082, 1.0); add(t101161, Value((num(element(q2_50082, 3.0)) * size2_50075))); })}; invoke(t101157, NM(49), SITE(66214), t101158, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_50070, NM(242), SITE(66215)), Value(false)) && less(get(t_50069, NM(2462), SITE(66216)), Value(0.0), 1)) && ({ Value t101162 = get(t_50069, NM(2462), SITE(66217)); less(t101162, get(S37_50068, NM(251), SITE(66218)), 0); }))) {
{
Value q2_50084 = f7165(get(t_50069, NM(2462), SITE(66219)), D10_50067, S37_50068, rpm_50071, p_50066, rim4_50073, size2_50075);
if (truthy(q2_50084)) {
{
const Value t101163 = listOf(q2_50084); Value a2_50085 = element(t101163, 0.0); Value b_50086 = element(t101163, 1.0); Value c2_50087 = element(t101163, 2.0); Value s2_50088 = element(t101163, 3.0);
(void)({ const Value t101164 = x_50074; invoke(t101164, NM(180), SITE(66220), nullptr, uint32_t(0)); });
(void)({ const Value t101165 = x_50074; ({ const Value t101166[] = {a2_50085, b_50086}; invoke(t101165, NM(187), SITE(66221), t101166, uint32_t(2)); }); });
(void)({ const Value t101167 = x_50074; ({ const Value t101168[] = {Value(({ Value t101169 = add(a2_50085, Value(((num(c2_50087) * size2_50075) * 1.5))); (num(t101169) - ((num(s2_50088) * size2_50075) * 0.85)); })), ({ Value t101170 = add(b_50086, Value(((num(s2_50088) * size2_50075) * 1.5))); add(t101170, Value(((num(c2_50087) * size2_50075) * 0.85))); })}; invoke(t101167, NM(186), SITE(66222), t101168, uint32_t(2)); }); });
(void)({ const Value t101171 = x_50074; ({ const Value t101172[] = {({ Value t101173 = add(a2_50085, Value(((num(c2_50087) * size2_50075) * 1.5))); add(t101173, Value(((num(s2_50088) * size2_50075) * 0.85))); }), Value(({ Value t101174 = add(b_50086, Value(((num(s2_50088) * size2_50075) * 1.5))); (num(t101174) - ((num(c2_50087) * size2_50075) * 0.85)); }))}; invoke(t101171, NM(186), SITE(66223), t101172, uint32_t(2)); }); });
(void)({ const Value t101175 = x_50074; invoke(t101175, NM(185), SITE(66224), nullptr, uint32_t(0)); });
(void)({ const Value t101176 = TX(91); set(x_50074, NM(177), t101176, SITE(66225)); t101176; });
(void)({ const Value t101178 = ({ const Value t101177 = get(D10_50067, NM(296), SITE(66226)); truthy(t101177) ? t101177 : TX(472); }); set(x_50074, NM(179), t101178, SITE(66227)); t101178; });
(void)({ const double t101179 = 2.6; set(x_50074, NM(183), Value(t101179), SITE(66228)); t101179; });
(void)({ const Value t101180 = x_50074; invoke(t101180, NM(184), SITE(66229), nullptr, uint32_t(0)); });
(void)({ const Value t101182 = ({ const Value t101181 = get(D10_50067, NM(2085), SITE(66230)); truthy(t101181) ? t101181 : TX(6414); }); set(x_50074, NM(27), t101182, SITE(66231)); t101182; });
(void)({ const Value t101183 = x_50074; invoke(t101183, NM(182), SITE(66232), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// rgb 7323
Value w7184(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50205 = c[0]; 
if (truthy(({ const Value t101418 = global(NM(175), SITE(66498)); ({ const Value t101419[] = {c2_50205}; invoke(t101418, NM(1504), SITE(66499), t101419, uint32_t(1)); }); }))) {
return c2_50205;
}
Value q2_50206 = ({ const Value t101420 = G.HEX_183; ({ const Value t101421[] = {c2_50205}; invoke(t101420, NM(197), SITE(66500), t101421, uint32_t(1)); }); });
if (!truthy(q2_50206)) {
(void)({ const Value t101422 = G.HEX_183; ({ const Value t101423[] = {c2_50205, (q2_50206 = ({ const Value t101424 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t101425[] = {Value(function(w7185, "", 1, {c2_50205}, 2))}; invoke(t101424, NM(16), SITE(66501), t101425, uint32_t(1)); }); }))}; invoke(t101422, NM(200), SITE(66502), t101423, uint32_t(2)); }); });
}
return q2_50206;
}
// function 7326
Value w7185(const Call& c) { (void)c;   const Value c2_50205 = c.fn->held_()[0];  Value i_50207 = c[0]; 
return ({ const Value t101426[] = {({ const Value t101427 = c2_50205; ({ const Value t101428[] = {i_50207, add(i_50207, Value(2.0))}; invoke(t101427, NM(232), SITE(66504), t101428, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(66503)), undefined, t101426, uint32_t(2)); });
}
// TEMPS 7408
Value w7207(const Call& c) { (void)c;     Value p_50271 = c[0]; Value v_50272 = c[1]; Value x_50273 = c[2]; Value y_50274 = c[3]; Value w_50275 = c[4]; Value col_50276 = c[5]; Value dim15_50277 = c[6]; Value t101513 = c[7]; if (t101513.undef()) t101513 = Value(2.5); Value gap3_50278 = t101513; 
(void)({ const Value t101514 = listed({listed({TX(5713), Value(((num(get(v_50272, NM(1509), SITE(66559))) - 40.0) / 90.0)), Value(less(get(v_50272, NM(1509), SITE(66560)), Value(116.0), 1))}), listed({TX(5714), Value(((num(get(v_50272, NM(2392), SITE(66561))) - 40.0) / 110.0)), Value(less(get(v_50272, NM(2392), SITE(66562)), Value(135.0), 1))}), listed({TX(238), get(v_50272, NM(468), SITE(66563)), Value(less(get(v_50272, NM(468), SITE(66564)), Value(0.1), 0))})}); ({ const Value t101515[] = {Value(function(w7208, "", 2, {p_50271, x_50273, y_50274, gap3_50278, dim15_50277, w_50275, col_50276}, 2))}; invoke(t101514, NM(21), SITE(66565), t101515, uint32_t(1)); }); });
return undefined;
}
// usual 8973
Value w7406(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51074 = c[0]; Value R5_51075 = c[1]; Value road6_51076 = c[2]; 
Value q2_51077 = ({ const Value t103477[] = {land2_51074, R5_51075, road6_51076}; call(G.wantOf_282, undefined, t103477, uint32_t(3)); });
for (Keys t103478(q2_51077); t103478.next();) { Value k_51078 = t103478.now();
if (truthy(({ const bool t103479 = less(element(q2_51077, k_51078), Value(1.0), 3); !t103479 ? Value(t103479) : element(G.SHAPES_268, k_51078); }))) {
return ((equal(road6_51076, TX(61)) && equal(k_51078, TX(6548))) ? TX(2188) : k_51078);
}
}
return ((equal(road6_51076, TX(61)) && equal(get(land2_51074, NM(50), SITE(68363)), TX(64))) ? TX(3684) : ({ const Value t103480 = element(G.USUAL_278, road6_51076); truthy(t103480) ? t103480 : TX(3684); }));
}
// round 10620
Value w7531(const Call& c) { Globals& G = *now_; (void)c;     Value l_51718 = c[0]; 
double p_51719 = 0.0;
{ double i_51720 = 0.0; double j_51721 = (num(lengthOf(l_51718, SITE(69214))) - 1.0);
for (; ({ double t104563 = i_51720; less(Value(t104563), lengthOf(l_51718, SITE(69215)), 0); }); (void)(j_51721 = ({ const double t104561 = i_51720; i_51720 = (t104561 + 1.0); t104561; }))) {
(void)(p_51719 = ({ double t104567 = p_51719; (t104567 + ({ double t104566 = ({ Value t104564 = element(element(l_51718, i_51720), 0.0); (num(t104564) - num(element(element(l_51718, j_51721), 0.0))); }); Jhypot(t104566, ({ Value t104565 = element(element(l_51718, i_51720), 1.0); (num(t104565) - num(element(element(l_51718, j_51721), 1.0))); })); })); }));
} }
return Value(({ Value t104571 = ({ const Value t104568[] = {l_51718}; call(G.area_436, undefined, t104568, uint32_t(1)); }); (num(t104571) / ({ const double t104570 = ({ double t104569 = p_51719; (t104569 * p_51719); }); truthy(t104570) ? t104570 : 1.0; })); }));
}
// barge 12454
Value w7623(const Call& c) { Globals& G = *now_; (void)c;     Value K_52105 = c[0]; Value i_52106 = c[1]; Value T5_52107 = c[2]; 
const Value t105242 = T5_52107; needObject(t105242); Value r_52108 = get(t105242, NM(158), SITE(69734)); Value R5_52109 = ({ const Value t105243[] = {K_52105}; call(G.river_535, undefined, t105243, uint32_t(1)); });
if (!truthy(R5_52109)) {
return undefined;
}
double len2_52110 = (less(({ const Value t105244[] = {Value(1.0)}; call(r_52108, undefined, t105244, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_52111 = (less(({ const Value t105245[] = {Value(2.0)}; call(r_52108, undefined, t105245, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_52112 = ({ Value t105248 = get(i_52106, NM(78), SITE(69735)); add(t105248, ({ const Value t105246[] = {K_52105, Value(520.0), Value(3.4), ({ const Value t105247[] = {Value(3.0)}; call(r_52108, undefined, t105247, uint32_t(1)); }), Value(dir_52111)}; call(G.run2_536, undefined, t105246, uint32_t(5)); })); }); Value z_52113 = get(i_52106, NM(139), SITE(69736)); double m3_52114 = ({ Value t105249 = get(K_52105, NM(202), SITE(69737)); (num(t105249) / num(add(z_52113, get(K_52105, NM(314), SITE(69738))))); }); Value X_52115 = ({ const Value t105250 = K_52105; ({ const Value t105251[] = {x_52112, z_52113}; invoke(t105250, NM(323), SITE(69739), t105251, uint32_t(2)); }); });
if ((less(X_52115, Value((num(get(get(K_52105, NM(113), SITE(69740)), NM(7), SITE(69741))) - (130.0 * m3_52114))), 0) || less(X_52115, add(get(K_52105, NM(327), SITE(69742)), Value((130.0 * m3_52114))), 1))) {
return undefined;
}
Value y_52116 = ({ const Value t105252 = K_52105; ({ const Value t105253[] = {get(R5_52109, NM(449), SITE(69743)), z_52113}; invoke(t105252, NM(324), SITE(69744), t105253, uint32_t(2)); }); }); Value P15_52117 = ({ const Value t105254[] = {K_52105, X_52115, y_52116, Value(m3_52114), get(T5_52107, NM(49), SITE(69745)), Value(dir_52111)}; call(G.pen_531, undefined, t105254, uint32_t(6)); }); Value load_52118 = ({ const Value t105255[] = {Value(4.0)}; call(r_52108, undefined, t105255, uint32_t(1)); }); double up6_52119 = (less(load_52118, Value(0.25), 0) ? 3.0 : 1.5); double h4_52120 = (len2_52110 / 2.0);
(void)({ const double t105256 = 0.9; set(get(K_52105, NM(160), SITE(69746)), NM(183), Value(t105256), SITE(69747)); t105256; });
(void)({ const Value t105257[] = {K_52105, Value((num(X_52115) - ((dir_52111 * h4_52120) * m3_52114))), y_52116, Value(m3_52114), Value(dir_52111), Value(26.0)}; call(G.wake_537, undefined, t105257, uint32_t(6)); });
(void)({ const Value t105258 = P15_52117; ({ const Value t105259[] = {listed({listed({Value((-h4_52120)), Value(0.0)}), listed({Value((-h4_52120)), Value((up6_52119 + 0.7))}), listed({Value(((-h4_52120) + 14.0)), Value((up6_52119 + 0.5))}), listed({Value((h4_52120 - 9.0)), Value(up6_52119)}), listed({Value((h4_52120 - 0.5)), Value((up6_52119 + 1.3))}), listed({Value((h4_52120 - 3.0)), Value(0.0)})}), ({ const Value t105260 = T5_52107; ({ const Value t105261[] = {({ Value t105263 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t105263, double(i32((num(({ const Value t105262[] = {Value(5.0)}; call(r_52108, undefined, t105262, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t105260, NM(270), SITE(69748), t105261, uint32_t(1)); }); })}; invoke(t105258, NM(275), SITE(69749), t105259, uint32_t(2)); }); });
(void)({ const Value t105264 = P15_52117; ({ const Value t105265[] = {listed({listed({Value((-h4_52120)), Value((up6_52119 + 0.35))}), listed({Value((-h4_52120)), Value((up6_52119 + 0.7))}), listed({Value(((-h4_52120) + 14.0)), Value((up6_52119 + 0.5))}), listed({Value((h4_52120 - 9.0)), Value(up6_52119)}), listed({Value((h4_52120 - 0.5)), Value((up6_52119 + 1.3))}), listed({Value((h4_52120 - 0.7)), Value((up6_52119 + 0.9))}), listed({Value((h4_52120 - 9.0)), Value((up6_52119 - 0.3))}), listed({Value(((-h4_52120) + 14.0)), Value((up6_52119 + 0.2))})}), ({ const Value t105266 = T5_52107; ({ const Value t105267[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t105266, NM(270), SITE(69750), t105267, uint32_t(1)); }); }), Value(false)}; invoke(t105264, NM(275), SITE(69751), t105265, uint32_t(3)); }); });
if ((less(load_52118, Value(0.25), 3) && less(load_52118, Value(0.62), 0))) {
{
Value l_52123 = listed({listed({Value(((-h4_52120) + 17.0)), Value(up6_52119)})});
{ double a2_52124 = ((-h4_52120) + 19.0);
for (; (a2_52124 < (h4_52120 - 13.0)); (void)(a2_52124 = (a2_52124 + 6.0))) {
(void)({ const Value t105269 = l_52123; ({ const Value t105270[] = {listed({Value(a2_52124), Value(((up6_52119 + 1.4) + (0.9 * num(({ const Value t105271[] = {Value(6.0), Value(double(i32(a2_52124) | i32(0.0)))}; call(r_52108, undefined, t105271, uint32_t(2)); })))))}), listed({Value((a2_52124 + 3.0)), Value((up6_52119 + 1.9))})}; invoke(t105269, NM(2), SITE(69752), t105270, uint32_t(2)); }); });
} }
(void)({ const Value t105272 = l_52123; ({ const Value t105273[] = {listed({Value((h4_52120 - 11.0)), Value(up6_52119)})}; invoke(t105272, NM(2), SITE(69753), t105273, uint32_t(1)); }); });
(void)({ const Value t105274 = P15_52117; ({ const Value t105275[] = {l_52123, ({ const Value t105276 = T5_52107; ({ const Value t105277[] = {(less(load_52118, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t105276, NM(270), SITE(69754), t105277, uint32_t(1)); }); })}; invoke(t105274, NM(275), SITE(69755), t105275, uint32_t(2)); }); });
}
} else {
if (less(load_52118, Value(0.62), 3)) {
{ double a2_52125 = ((-h4_52120) + 17.0);
for (; (a2_52125 < (h4_52120 - 14.0)); (void)(a2_52125 = (a2_52125 + 6.3))) {
{ double q2_52126 = 0.0;
for (; (q2_52126 < 2.0); (q2_52126 = (q2_52126 + 1.0))) {
if (less(({ const Value t105280[] = {Value(7.0), Value(double(i32(({ double t105281 = (a2_52125 * 2.0); (t105281 + q2_52126); })) | i32(0.0)))}; call(r_52108, undefined, t105280, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t105282 = P15_52117; ({ const Value t105283[] = {Value(a2_52125), Value((up6_52119 + (q2_52126 * 2.5))), Value(6.1), Value(2.5), ({ const Value t105284 = T5_52107; ({ const Value t105285[] = {({ Value t105288 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t105288, double(i32((num(({ const Value t105286[] = {Value(8.0), Value(double(i32(({ double t105287 = (a2_52125 * 2.0); (t105287 + q2_52126); })) | i32(0.0)))}; call(r_52108, undefined, t105286, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t105284, NM(270), SITE(69756), t105285, uint32_t(1)); }); })}; invoke(t105282, NM(113), SITE(69757), t105283, uint32_t(5)); }); });
} else {
(void)({ const Value t105289 = P15_52117; ({ const Value t105290[] = {Value(((-h4_52120) + 17.0)), Value(up6_52119), Value((len2_52110 - 31.0)), Value(0.9), ({ const Value t105291 = T5_52107; ({ const Value t105292[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t105291, NM(270), SITE(69758), t105292, uint32_t(1)); }); })}; invoke(t105289, NM(113), SITE(69759), t105290, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t105293 = P15_52117; ({ const Value t105294[] = {Value(((-h4_52120) + 17.0)), Value(up6_52119), Value((len2_52110 - 31.0)), Value(1.2), ({ const Value t105295 = T5_52107; ({ const Value t105296[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t105295, NM(270), SITE(69760), t105296, uint32_t(1)); }); })}; invoke(t105293, NM(113), SITE(69761), t105294, uint32_t(5)); }); });
}
}
(void)({ const Value t105297 = P15_52117; ({ const Value t105298[] = {Value(((-h4_52120) + 2.0)), Value((up6_52119 + 0.6)), Value(11.0), Value(2.7), ({ const Value t105299 = T5_52107; ({ const Value t105300[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t105299, NM(270), SITE(69762), t105300, uint32_t(1)); }); })}; invoke(t105297, NM(113), SITE(69763), t105298, uint32_t(5)); }); });
(void)({ const Value t105301 = P15_52117; ({ const Value t105302[] = {Value(((-h4_52120) + 7.0)), Value((up6_52119 + 3.3)), Value(4.6), Value(2.3), ({ const Value t105303 = T5_52107; ({ const Value t105304[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t105303, NM(270), SITE(69764), t105304, uint32_t(1)); }); })}; invoke(t105301, NM(113), SITE(69765), t105302, uint32_t(5)); }); });
(void)({ const Value t105305 = P15_52117; ({ const Value t105306[] = {Value(((-h4_52120) + 7.3)), Value((up6_52119 + 4.0)), Value(4.0), Value(1.1), ({ const Value t105307[] = {K_52105, Value(0.1)}; call(G.pane_532, undefined, t105307, uint32_t(2)); })}; invoke(t105305, NM(113), SITE(69766), t105306, uint32_t(5)); }); });
(void)({ const Value t105308 = P15_52117; ({ const Value t105309[] = {listed({listed({listed({Value(((-h4_52120) + 0.6)), Value((up6_52119 + 0.7))}), listed({Value(((-h4_52120) + 0.6)), Value((up6_52119 + 4.4))})}), listed({listed({Value((h4_52120 - 4.0)), Value((up6_52119 + 0.8))}), listed({Value((h4_52120 - 4.0)), Value((up6_52119 + 4.8))})})}), get(T5_52107, NM(49), SITE(69767)), Value(0.8)}; invoke(t105308, NM(276), SITE(69768), t105309, uint32_t(3)); }); });
const Value t105310 = K_52105; needObject(t105310); Value c2_52121 = get(t105310, NM(160), SITE(69769)); double t_52122 = (num(get(K_52105, NM(154), SITE(69770))) * 3.0);
(void)({ const Value t105311 = c2_52121; invoke(t105311, NM(180), SITE(69771), nullptr, uint32_t(0)); });
(void)({ const Value t105312 = c2_52121; ({ const Value t105313[] = {({ const Value t105314 = P15_52117; ({ const Value t105315[] = {Value(((-h4_52120) + 0.6))}; invoke(t105314, NM(114), SITE(69772), t105315, uint32_t(1)); }); }), ({ const Value t105316 = P15_52117; ({ const Value t105317[] = {Value((up6_52119 + 4.4))}; invoke(t105316, NM(271), SITE(69773), t105317, uint32_t(1)); }); })}; invoke(t105312, NM(187), SITE(69774), t105313, uint32_t(2)); }); });
(void)({ const Value t105318 = c2_52121; ({ const Value t105319[] = {({ const Value t105320 = P15_52117; ({ const Value t105321[] = {Value(((-h4_52120) - 2.2))}; invoke(t105320, NM(114), SITE(69775), t105321, uint32_t(1)); }); }), ({ const Value t105322 = P15_52117; ({ const Value t105323[] = {Value(((up6_52119 + 4.2) + (0.3 * std::sin(t_52122))))}; invoke(t105322, NM(271), SITE(69776), t105323, uint32_t(1)); }); })}; invoke(t105318, NM(186), SITE(69777), t105319, uint32_t(2)); }); });
(void)({ const Value t105324 = c2_52121; ({ const Value t105325[] = {({ const Value t105326 = P15_52117; ({ const Value t105327[] = {Value(((-h4_52120) - 2.2))}; invoke(t105326, NM(114), SITE(69778), t105327, uint32_t(1)); }); }), ({ const Value t105328 = P15_52117; ({ const Value t105329[] = {Value(((up6_52119 + 2.9) + (0.3 * std::sin(t_52122))))}; invoke(t105328, NM(271), SITE(69779), t105329, uint32_t(1)); }); })}; invoke(t105324, NM(186), SITE(69780), t105325, uint32_t(2)); }); });
(void)({ const Value t105330 = c2_52121; ({ const Value t105331[] = {({ const Value t105332 = P15_52117; ({ const Value t105333[] = {Value(((-h4_52120) + 0.6))}; invoke(t105332, NM(114), SITE(69781), t105333, uint32_t(1)); }); }), ({ const Value t105334 = P15_52117; ({ const Value t105335[] = {Value((up6_52119 + 3.0))}; invoke(t105334, NM(271), SITE(69782), t105335, uint32_t(1)); }); })}; invoke(t105330, NM(186), SITE(69783), t105331, uint32_t(2)); }); });
(void)({ const Value t105338 = ({ const Value t105336 = T5_52107; ({ const Value t105337[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t105336, NM(270), SITE(69784), t105337, uint32_t(1)); }); }); set(c2_52121, NM(27), t105338, SITE(69785)); t105338; });
(void)({ const Value t105339 = c2_52121; invoke(t105339, NM(182), SITE(69786), nullptr, uint32_t(0)); });
if (less(get(get(K_52105, NM(192), SITE(69787)), NM(224), SITE(69788)), Value(0.01), 1)) {
{
(void)({ const Value t105345 = ({ const Value t105340 = K_52105; ({ const Value t105341[] = {G.WHITE4_527, ({ const Value t105342 = get(K_52105, NM(192), SITE(69789)); ({ const Value t105343[] = {({ const Value t105344[] = {Value(9.0)}; call(r_52108, undefined, t105344, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t105342, NM(132), SITE(69790), t105343, uint32_t(4)); }); })}; invoke(t105340, NM(263), SITE(69791), t105341, uint32_t(2)); }); }); set(c2_52121, NM(27), t105345, SITE(69792)); t105345; });
(void)({ const Value t105346 = c2_52121; ({ const Value t105347[] = {Value((num(({ const Value t105348 = P15_52117; ({ const Value t105349[] = {Value((h4_52120 - 4.0))}; invoke(t105348, NM(114), SITE(69793), t105349, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t105350 = P15_52117; ({ const Value t105351[] = {Value((up6_52119 + 5.0))}; invoke(t105350, NM(271), SITE(69794), t105351, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t105346, NM(46), SITE(69795), t105347, uint32_t(4)); }); });
}
}
(void)({ const Value t105352[] = {K_52105, Value((num(X_52115) - (h4_52120 * m3_52114))), add(X_52115, Value((h4_52120 * m3_52114))), y_52116, Value(((0.7 * up6_52119) * m3_52114))}; call(G.mirror2_538, undefined, t105352, uint32_t(5)); });
return undefined;
}
// wAt 12623
Value f7631(double b_52227, double H6_52224) { Globals& G = *now_; 
return ({ const Value t105710[] = {Value(4.2), Value(2.5), Value((b_52227 / H6_52224))}; call(G.mix3_257, undefined, t105710, uint32_t(3)); });
}
// gothic 12984
Value w7672(const Call& c) { (void)c;     Value P15_52458 = c[0]; Value l_52459 = c[1]; Value q2_52460 = c[2]; 
const Value t106068 = P15_52458; needObject(t106068); Value c2_52461 = get(t106068, NM(160), SITE(70299));
(void)({ const Value t106069 = c2_52461; invoke(t106069, NM(180), SITE(70300), nullptr, uint32_t(0)); });
for (Walk t106070(l_52459); t106070.next();) { const Value t106071 = listOf(t106070.now()); Value a2_52462 = element(t106071, 0.0); Value b_52463 = element(t106071, 1.0); Value w_52464 = element(t106071, 2.0); Value h4_52465 = element(t106071, 3.0);
{
(void)({ const Value t106072 = c2_52461; ({ const Value t106073[] = {({ const Value t106074 = P15_52458; ({ const Value t106075[] = {a2_52462}; invoke(t106074, NM(114), SITE(70301), t106075, uint32_t(1)); }); }), ({ const Value t106076 = P15_52458; ({ const Value t106077[] = {b_52463}; invoke(t106076, NM(271), SITE(70302), t106077, uint32_t(1)); }); })}; invoke(t106072, NM(187), SITE(70303), t106073, uint32_t(2)); }); });
(void)({ const Value t106078 = c2_52461; ({ const Value t106079[] = {({ const Value t106080 = P15_52458; ({ const Value t106081[] = {a2_52462}; invoke(t106080, NM(114), SITE(70304), t106081, uint32_t(1)); }); }), ({ const Value t106082 = P15_52458; ({ const Value t106083[] = {Value(({ Value t106084 = add(b_52463, h4_52465); (num(t106084) - (num(w_52464) * 0.8)); }))}; invoke(t106082, NM(271), SITE(70305), t106083, uint32_t(1)); }); })}; invoke(t106078, NM(186), SITE(70306), t106079, uint32_t(2)); }); });
(void)({ const Value t106085 = c2_52461; ({ const Value t106086[] = {({ const Value t106087 = P15_52458; ({ const Value t106088[] = {a2_52462}; invoke(t106087, NM(114), SITE(70307), t106088, uint32_t(1)); }); }), ({ const Value t106089 = P15_52458; ({ const Value t106090[] = {Value(({ Value t106091 = add(b_52463, h4_52465); (num(t106091) - (num(w_52464) * 0.2)); }))}; invoke(t106089, NM(271), SITE(70308), t106090, uint32_t(1)); }); }), ({ const Value t106092 = P15_52458; ({ const Value t106093[] = {add(a2_52462, Value((num(w_52464) / 2.0)))}; invoke(t106092, NM(114), SITE(70309), t106093, uint32_t(1)); }); }), ({ const Value t106094 = P15_52458; ({ const Value t106095[] = {add(b_52463, h4_52465)}; invoke(t106094, NM(271), SITE(70310), t106095, uint32_t(1)); }); })}; invoke(t106085, NM(243), SITE(70311), t106086, uint32_t(4)); }); });
(void)({ const Value t106096 = c2_52461; ({ const Value t106097[] = {({ const Value t106098 = P15_52458; ({ const Value t106099[] = {add(a2_52462, w_52464)}; invoke(t106098, NM(114), SITE(70312), t106099, uint32_t(1)); }); }), ({ const Value t106100 = P15_52458; ({ const Value t106101[] = {Value(({ Value t106102 = add(b_52463, h4_52465); (num(t106102) - (num(w_52464) * 0.2)); }))}; invoke(t106100, NM(271), SITE(70313), t106101, uint32_t(1)); }); }), ({ const Value t106103 = P15_52458; ({ const Value t106104[] = {add(a2_52462, w_52464)}; invoke(t106103, NM(114), SITE(70314), t106104, uint32_t(1)); }); }), ({ const Value t106105 = P15_52458; ({ const Value t106106[] = {Value(({ Value t106107 = add(b_52463, h4_52465); (num(t106107) - (num(w_52464) * 0.8)); }))}; invoke(t106105, NM(271), SITE(70315), t106106, uint32_t(1)); }); })}; invoke(t106096, NM(243), SITE(70316), t106097, uint32_t(4)); }); });
(void)({ const Value t106108 = c2_52461; ({ const Value t106109[] = {({ const Value t106110 = P15_52458; ({ const Value t106111[] = {add(a2_52462, w_52464)}; invoke(t106110, NM(114), SITE(70317), t106111, uint32_t(1)); }); }), ({ const Value t106112 = P15_52458; ({ const Value t106113[] = {b_52463}; invoke(t106112, NM(271), SITE(70318), t106113, uint32_t(1)); }); })}; invoke(t106108, NM(186), SITE(70319), t106109, uint32_t(2)); }); });
}
}
(void)({ const Value t106116 = ({ const Value t106114 = P15_52458; ({ const Value t106115[] = {q2_52460}; invoke(t106114, NM(194), SITE(70320), t106115, uint32_t(1)); }); }); set(c2_52461, NM(27), t106116, SITE(70321)); t106116; });
(void)({ const Value t106117 = c2_52461; invoke(t106117, NM(182), SITE(70322), nullptr, uint32_t(0)); });
return undefined;
}
// larkOf 14025
Value w7777(const Call& c) { Globals& G = *now_; (void)c;     Value i_52961 = c[0]; 
return (equal(({ const Value t107473[] = {TX(146), i_52961}; call(G.kindOf_641, undefined, t107473, uint32_t(2)); }), TX(147)) ? TX(6633) : (truthy(Jmod(num(({ const Value t107472 = get(i_52961, NM(137), SITE(71162)); truthy(t107472) ? t107472 : Value(0.0); })), 2.0)) ? TX(6634) : TX(6635)));
}
// function 14035
Value w7790(const Call& c) { Globals& G = *now_; (void)c;     Value x_52973 = c[0]; 
return ({ Value t107494 = ({ const Value t107492 = G.SWEPT_642; ({ const Value t107493[] = {x_52973, Value(19.4)}; invoke(t107492, NM(203), SITE(71175), t107493, uint32_t(2)); }); }); add(t107494, get(G.SWEPT_642, NM(227), SITE(71176))); });
}
// below 14162
Value w7812(const Call& c) { (void)c;     Value K_53085 = c[0]; Value P15_53086 = c[1]; Value q2_53087 = c[2]; 
return ({ const Value t107741 = K_53085; ({ const Value t107742[] = {({ const Value t107743 = K_53085; ({ const Value t107744[] = {({ const Value t107745[] = {({ const Value t107746 = q2_53087; ({ const Value t107747[] = {Value(function(w7813, "", 1, {}, 2))}; invoke(t107746, NM(16), SITE(71350), t107747, uint32_t(1)); }); })}; call(P15_53086, undefined, t107745, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.42 * num(get(get(K_53085, NM(192), SITE(71351)), NM(224), SITE(71352)))))}; invoke(t107743, NM(264), SITE(71353), t107744, uint32_t(3)); }); })}; invoke(t107741, NM(263), SITE(71354), t107742, uint32_t(1)); }); });
}
// viewtower 17531
Value w8047(const Call& c) { (void)c;     Value K_54737 = c[0]; Value i_54738 = c[1]; Value T5_54739 = c[2]; 
Value P15_54740 = f139(K_54737, T5_54739, made(SHAPE(1296), {Value(0.2)})); double h4_54741 = (30.0 + (12.0 * num(({ const Value t112778 = T5_54739; ({ const Value t112779[] = {Value(1.0)}; invoke(t112778, NM(158), SITE(74694), t112779, uint32_t(1)); }); })))); Value q2_54742 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t112780 = P15_54740; ({ const Value t112781[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_54741)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_54741)})}), Value(8.0), q2_54742, Value(Jmax(1.0, (0.3 * num(get(T5_54739, NM(265), SITE(74695))))))}; invoke(t112780, NM(286), SITE(74696), t112781, uint32_t(5)); }); });
(void)({ const Value t112782 = P15_54740; ({ const Value t112783[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_54741)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_54741)})})}), q2_54742, Value(Jmax(1.2, (0.5 * num(get(T5_54739, NM(265), SITE(74697))))))}; invoke(t112782, NM(276), SITE(74698), t112783, uint32_t(3)); }); });
Value l_54743 = Value(array());
{ double e_54744 = 0.0;
for (; (e_54744 < 9.0); (e_54744 = (e_54744 + 1.0))) {
(void)({ const Value t112785 = l_54743; ({ const Value t112786[] = {listed({listed({Value(((-3.0) + (double(i32(e_54744) & i32(1.0)) * 6.0))), Value(((h4_54741 * e_54744) / 9.0))}), listed({Value((3.0 - (double(i32(e_54744) & i32(1.0)) * 6.0))), Value(((h4_54741 * (e_54744 + 1.0)) / 9.0))})})}; invoke(t112785, NM(2), SITE(74699), t112786, uint32_t(1)); }); });
} }
(void)({ const Value t112787 = P15_54740; ({ const Value t112788[] = {l_54743, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t112787, NM(276), SITE(74700), t112788, uint32_t(3)); }); });
(void)({ const Value t112789 = P15_54740; ({ const Value t112790[] = {Value((-3.6)), Value(h4_54741), Value(7.2), Value(1.2), q2_54742}; invoke(t112789, NM(113), SITE(74701), t112790, uint32_t(5)); }); });
(void)({ const Value t112791 = P15_54740; ({ const Value t112792[] = {listed({listed({Value((-4.4)), Value((h4_54741 + 3.8))}), listed({Value(0.0), Value((h4_54741 + 6.4))}), listed({Value(4.4), Value((h4_54741 + 3.8))})}), ({ const Value t112793 = P15_54740; ({ const Value t112794[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t112793, NM(279), SITE(74702), t112794, uint32_t(1)); }); })}; invoke(t112791, NM(275), SITE(74703), t112792, uint32_t(2)); }); });
(void)({ const Value t112795 = P15_54740; ({ const Value t112796[] = {listed({listed({listed({Value((-3.2)), Value((h4_54741 + 1.0))}), listed({Value((-3.2)), Value((h4_54741 + 3.8))})}), listed({listed({Value(3.2), Value((h4_54741 + 1.0))}), listed({Value(3.2), Value((h4_54741 + 3.8))})})}), q2_54742, Value(1.0)}; invoke(t112795, NM(276), SITE(74704), t112796, uint32_t(3)); }); });
if (less(get(get(K_54737, NM(192), SITE(74705)), NM(378), SITE(74706)), Value((-2.0)), 1)) {
for (Walk t112797(listed({Value((-1.6)), Value(0.8)})); t112797.next();) { Value a2_54745 = t112797.now();
(void)({ const Value t112798 = P15_54740; ({ const Value t112799[] = {a2_54745, Value((h4_54741 + 0.6)), Value(0.6), Value(1.5), ({ Value t112800 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t112800, (less(a2_54745, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t112798, NM(113), SITE(74707), t112799, uint32_t(6)); }); });
}
}
return undefined;
}
// a2 18299
double f8128(Value q2_55258, Value sd_55253, Value n3_55255) { Globals& G = *now_; 
return double(i32((num(({ const Value t113999[] = {sd_55253, Value(1752.0), q2_55258}; call(G.hash_260, undefined, t113999, uint32_t(3)); })) * num(n3_55255))) | i32(0.0));
}
// heather 19915
Value w8248(const Call& c) { (void)c;     Value i_55845 = c[0]; 
return Value(function(w8249, "", 1, {i_55845}, 2));
}
// species 20038
Value w8260(const Call& c) { (void)c;     Value r_55899 = c[0]; 
return (less(r_55899, Value(0.7), 0) ? listed({TX(91), Value(7.0), Value(13.0)}) : listed({TX(97), Value(1.5), Value(3.0)}));
}
// function 20321
Value w8273(const Call& c) { (void)c;   const Value r_55917 = c.fn->held_()[0]; const Value a2_55913 = c.fn->held_()[1]; const Value b_55914 = c.fn->held_()[2]; const Value c2_55915 = c.fn->held_()[3]; Box* n3_55916 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_55920 = c[0]; 
return element(l_55920, std::floor(({ Value t115655 = f8271(a2_55913, b_55914, c2_55915, n3_55916); (num(t115655) * num(lengthOf(l_55920, SITE(76462)))); })));
}
// cardboard 21291
Value w8307(const Call& c) { (void)c;     Value q2_56036 = c[0]; Value brand_56037 = c[1]; 
return Value(function(w8308, "", 3, {q2_56036, brand_56037}, 2));
}
// num3 25703
Value w8398(const Call& c) { (void)c;     Value s2_56416 = c[0]; 
return ({ const Value t116487 = ({ const Value t116485 = s2_56416; ({ const Value t116486[] = {TX(1)}; invoke(t116485, NM(20), SITE(76811), t116486, uint32_t(1)); }); }); ({ const Value t116488[] = {global(NM(597), SITE(76812))}; invoke(t116487, NM(16), SITE(76813), t116488, uint32_t(1)); }); });
}
// gate 29750
Value w8602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57098 = c[0]; Value v_57099 = c[1]; Value hit3_57100 = c[2]; Value t_57101 = c[3]; 
Value T5_57102 = get(self, NM(562), SITE(78258));
if (truthy(({ const bool t118178 = !truthy(hit3_57100); t118178 ? Value(t118178) : get(self, NM(1183), SITE(78259)); }))) {
return Value(true);
}
double half6_57103 = (num(({ Value t118179 = get(hit3_57100, NM(59), SITE(78260)); add(t118179, get(T5_57102, NM(59), SITE(78261))); })) / 2.0);
if (truthy(({ const bool t118181 = ({ Value t118180 = get(T5_57102, NM(1161), SITE(78262)); less(t118180, get(T5_57102, NM(188), SITE(78263)), 1); }); !t118181 ? Value(t118181) : get(get(T5_57102, NM(4), SITE(78264)), NM(54), SITE(78265)); }))) {
{
Value c2_57105 = ({ const Value t118182 = get(T5_57102, NM(111), SITE(78266)); ({ const Value t118183[] = {add(s2_57098, Value(70.0))}; invoke(t118182, NM(54), SITE(78267), t118183, uint32_t(1)); }); });
if (truthy(({ const Value t118185 = ({ const Value t118184 = get(c2_57105, NM(430), SITE(78268)); truthy(t118184) ? t118184 : get(c2_57105, NM(482), SITE(78269)); }); truthy(t118185) ? t118185 : Value(less(get(c2_57105, NM(513), SITE(78270)), Value((1.0 / 160.0)), 1)); }))) {
return Value(false);
}
}
}
Value need3_57104 = add(({ const Value t118186 = self; ({ const Value t118187[] = {Value(((num(get(hit3_57100, NM(78), SITE(78271))) - num(s2_57098)) - half6_57103)), Value(half6_57103), Value((num(v_57099) - num(get(hit3_57100, NM(188), SITE(78272)))))}; invoke(t118186, NM(665), SITE(78273), t118187, uint32_t(3)); }); }), Value(1.0));
for (Walk t118188(get(T5_57102, NM(204), SITE(78274))); t118188.next();) { Value o_57106 = t118188.now();
if (((less(get(o_57106, NM(145), SITE(78275)), Value(0.0), 0) && !truthy(get(o_57106, NM(553), SITE(78276)))) && less(get(o_57106, NM(188), SITE(78277)), Value(3.0), 1))) {
{
double d_57107 = (num(get(o_57106, NM(78), SITE(78278))) - num(s2_57098));
if (((d_57107 < 0.0) || less(Value(d_57107), add(Value(G.FAR_1114), v_57099), 1))) {
continue;
}
double tm_57108 = ({ double t118190 = (d_57107 - (num(({ Value t118189 = get(o_57106, NM(59), SITE(78279)); add(t118189, get(T5_57102, NM(59), SITE(78280))); })) / 2.0)); (t118190 / num(add(v_57099, get(o_57106, NM(188), SITE(78281))))); });
if ((less(Value(tm_57108), need3_57104, 0) && (tm_57108 > (-0.2)))) {
{
if ((({ Value t118192 = get(T5_57102, NM(154), SITE(78282)); (num(t118192) - num(({ const Value t118191 = get(self, NM(1482), SITE(78283)); truthy(t118191) ? t118191 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t118193 = get(self, NM(1888), SITE(78284)); const Value t118195 = get(t118193, NM(1001), SITE(78285)); const double t118196 = (num(t118195) + 1.0); set(t118193, NM(1001), Value(t118196), SITE(78286)); t118196; });
}
(void)({ const Value t118197 = get(T5_57102, NM(154), SITE(78287)); set(self, NM(1482), t118197, SITE(78288)); t118197; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// function 30073
Value w8629(const Call& c) { (void)c;   const Value w_57269 = c.fn->held_()[0]; const Value T5_57268 = c.fn->held_()[1];  Value s2_57270 = c[0]; 
Value i_57271 = element(({ const Value t118629 = w_57269; ({ const Value t118630[] = {Value((num(s2_57270) - 150.0)), add(s2_57270, Value(150.0)), TX(230)}; invoke(t118629, NM(75), SITE(78774), t118630, uint32_t(3)); }); }), 0.0);
return (truthy(i_57271) ? ({ const Value t118634 = ({ Value t118633 = made(SHAPE(1410), {Value(0.0), Value(1.0)}); element(t118633, element(({ Value t118632 = ({ const Value t118631 = get(T5_57268, NM(154), SITE(78775)); truthy(t118631) ? t118631 : Value(0.0); }); f23(i_57271, t118632, get(w_57269, NM(79), SITE(78776))); }), 0.0)); }); !t118634.none() ? t118634 : Value(2.0); }) : Value(0.0));
}
// squat 33115
Value w8861(const Call& c) { Globals& G = *now_; (void)c;     Value t_58604 = c[0]; 
return made(SHAPE(1450), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t122625[] = {Value((num(t_58604) * 0.6))}; call(G.sin2_1192, undefined, t122625, uint32_t(1)); }))))});
}
// shoulder 33199
Value w8905(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(646), {listed({Value(0.08), Value(0.2)}), G.E_1206, Value(0.06)});
}
// low 33202
Value w8908(const Call& c) { Globals& G = *now_; (void)c;     Value t_58660 = c[0]; 
return made(SHAPE(1467), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t122725[] = {Value((num(t_58660) * 4.0))}; call(G.sin2_1192, undefined, t122725, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// juggle 33239
Value w8933(const Call& c) { Globals& G = *now_; (void)c;     Value t_58688 = c[0]; 
return made(SHAPE(1444), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t122766[] = {Value((num(t_58688) * 9.0))}; call(G.sin2_1192, undefined, t122766, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t122767[] = {Value((num(t_58688) * 9.0))}; call(G.sin2_1192, undefined, t122767, uint32_t(1)); })))))}), Value((-0.3))});
}
// function 36204
Value w8993(const Call& c) { (void)c;   const Value x_58900 = c.fn->held_()[0]; const Value k_58899 = c.fn->held_()[1]; const Value y_58901 = c.fn->held_()[2];  Value p_58902 = c[0]; 
return listed({add(x_58900, Value(((num(element(p_58902, 0.0)) - num(x_58900)) * num(k_58899)))), (less(element(p_58902, 1.0), Value(0.01), 0) ? element(p_58902, 1.0) : add(y_58901, Value(((num(element(p_58902, 1.0)) - num(y_58901)) * num(k_58899)))))});
}
// clamp01 37736
Value w9093(const Call& c) { Globals& G = *now_; (void)c;     Value x_59290 = c[0]; 
return ({ const Value t123861[] = {Value(0.0), ({ const Value t123862[] = {Value(1.0), x_59290}; call(G.min5_1343, undefined, t123862, uint32_t(2)); })}; call(G.max5_1344, undefined, t123861, uint32_t(2)); });
}
// function 39598
Value w9245(const Call& c) { (void)c;   const Value K_59959 = c.fn->held_()[0]; const Value g_59961 = c.fn->held_()[1]; const Value z_59962 = c.fn->held_()[2]; const double k_59963 = num(c.fn->held_()[3]);   
Value X_59965 = ({ const Value t126179 = K_59959; ({ const Value t126180[] = {get(g_59961, NM(78), SITE(85493)), z_59962}; invoke(t126179, NM(323), SITE(85494), t126180, uint32_t(2)); }); });
(void)({ const Value t126181 = get(K_59959, NM(160), SITE(85495)); invoke(t126181, NM(35), SITE(85496), nullptr, uint32_t(0)); });
(void)({ const Value t126182 = get(K_59959, NM(160), SITE(85497)); ({ const Value t126183[] = {X_59965, Value(0.0)}; invoke(t126182, NM(201), SITE(85498), t126183, uint32_t(2)); }); });
(void)({ const Value t126184 = get(K_59959, NM(160), SITE(85499)); ({ const Value t126185[] = {Value(k_59963), Value(1.0)}; invoke(t126184, NM(176), SITE(85500), t126185, uint32_t(2)); }); });
(void)({ const Value t126186 = get(K_59959, NM(160), SITE(85501)); ({ const Value t126187[] = {Value((-num(X_59965))), Value(0.0)}; invoke(t126186, NM(201), SITE(85502), t126187, uint32_t(2)); }); });
(void)({ const Value t126188 = K_59959; ({ const Value t126189[] = {g_59961, z_59962}; invoke(t126188, NM(1512), SITE(85503), t126189, uint32_t(2)); }); });
(void)({ const Value t126190 = get(K_59959, NM(160), SITE(85504)); invoke(t126190, NM(40), SITE(85505), nullptr, uint32_t(0)); });
return undefined;
}
// function 44161
static Sleeper g9324(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60185 = c[0]; 
Value a2_60186 = ({ const Value t127078 = S37_60185; ({ const Value t127079[] = {({ const Value t127080 = S37_60185; ({ const Value t127081[] = {TX(996), TX(1219), TX(1038), TX(1003), TX(40)}; invoke(t127080, NM(1063), SITE(86159), t127081, uint32_t(5)); }); })}; invoke(t127078, NM(1064), SITE(86160), t127079, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127082 = a2_60186; ({ const Value t127083[] = {get(S37_60185, NM(7), SITE(86161)), get(S37_60185, NM(139), SITE(86162))}; invoke(t127082, NM(1062), SITE(86163), t127083, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127084[] = {S37_60185, a2_60186, ({ const Value t127085 = S37_60185; ({ const Value t127086[] = {Value(18.0), Value(40.0)}; invoke(t127085, NM(146), SITE(86164), t127086, uint32_t(2)); }); })}; call(G.smoker_6631, undefined, t127084, uint32_t(3)); })});
(void)(co_await Each{({ const Value t127087 = a2_60186; invoke(t127087, NM(581), SITE(86165), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9324(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9324(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44693
static Sleeper g9363(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60308 = c[0]; 
Value a2_60309 = ({ const Value t128097 = S37_60308; ({ const Value t128098[] = {TX(996), TX(13)}; invoke(t128097, NM(1064), SITE(86883), t128098, uint32_t(2)); }); }); Value b_60310 = ({ const Value t128099 = S37_60308; ({ const Value t128100[] = {TX(1219), TX(13)}; invoke(t128099, NM(1064), SITE(86884), t128100, uint32_t(2)); }); });
(void)({ const Value t128101 = b_60310; const Value t128103 = get(t128101, NM(7), SITE(86885)); const double t128104 = (num(t128103) - 1.0); set(t128101, NM(7), Value(t128104), SITE(86886)); t128104; });
(void)(co_await Each{({ const Value t128105 = S37_60308; ({ const Value t128106[] = {({ const Value t128107 = a2_60309; ({ const Value t128108[] = {Value((num(get(S37_60308, NM(7), SITE(86887))) - 0.6)), get(S37_60308, NM(139), SITE(86888))}; invoke(t128107, NM(1062), SITE(86889), t128108, uint32_t(2)); }); }), ({ const Value t128109 = b_60310; ({ const Value t128110[] = {add(get(S37_60308, NM(7), SITE(86890)), Value(0.6)), get(S37_60308, NM(139), SITE(86891))}; invoke(t128109, NM(1062), SITE(86892), t128110, uint32_t(2)); }); })}; invoke(t128105, NM(300), SITE(86893), t128106, uint32_t(2)); }); })});
(void)({ const double t128111 = 1.0; set(a2_60309, NM(145), Value(t128111), SITE(86894)); t128111; });
(void)({ const double t128112 = (-1.0); set(b_60310, NM(145), Value(t128112), SITE(86895)); t128112; });
(void)({ const Value t128113 = S37_60308; ({ const Value t128114[] = {TX(1256), Value((-20.0)), a2_60309}; invoke(t128113, NM(1048), SITE(86896), t128114, uint32_t(3)); }); });
{ double i_60311 = 0.0;
for (; (i_60311 < 4.0); (i_60311 = (i_60311 + 1.0))) {
(void)(co_await Each{({ const Value t128116 = S37_60308; ({ const Value t128117[] = {({ const Value t128118 = a2_60309; ({ const Value t128119[] = {(truthy(double(i32(i_60311) & i32(1.0))) ? TX(1256) : TX(1273)), ({ const Value t128120 = S37_60308; ({ const Value t128121[] = {Value(2.0), Value(4.0)}; invoke(t128120, NM(146), SITE(86897), t128121, uint32_t(2)); }); })}; invoke(t128118, NM(1066), SITE(86898), t128119, uint32_t(2)); }); }), ({ const Value t128122 = b_60310; ({ const Value t128123[] = {(truthy(double(i32(i_60311) & i32(1.0))) ? TX(1086) : TX(1256)), ({ const Value t128124 = S37_60308; ({ const Value t128125[] = {Value(2.0), Value(4.0)}; invoke(t128124, NM(146), SITE(86899), t128125, uint32_t(2)); }); })}; invoke(t128122, NM(1066), SITE(86900), t128123, uint32_t(2)); }); })}; invoke(t128116, NM(300), SITE(86901), t128117, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t128126 = S37_60308; ({ const Value t128127[] = {Value(0.6)}; invoke(t128126, NM(254), SITE(86902), t128127, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t128128 = S37_60308; ({ const Value t128129[] = {({ const Value t128130 = a2_60309; ({ const Value t128131[] = {TX(1114), Value(2.4)}; invoke(t128130, NM(1066), SITE(86903), t128131, uint32_t(2)); }); }), ({ const Value t128132 = b_60310; ({ const Value t128133[] = {TX(1273), Value(2.4), made(SHAPE(231), {Value(1.0)})}; invoke(t128132, NM(1066), SITE(86904), t128133, uint32_t(3)); }); })}; invoke(t128128, NM(300), SITE(86905), t128129, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128134 = a2_60309; ({ const Value t128135[] = {Value((num(get(b_60310, NM(7), SITE(86906))) - 0.45)), get(S37_60308, NM(139), SITE(86907))}; invoke(t128134, NM(1062), SITE(86908), t128135, uint32_t(2)); }); })});
(void)({ const double t128136 = (-1.0); set(b_60310, NM(145), Value(t128136), SITE(86909)); t128136; });
(void)(co_await Each{({ const Value t128137 = S37_60308; ({ const Value t128138[] = {({ const Value t128139 = a2_60309; ({ const Value t128140[] = {TX(1447), Value(3.5)}; invoke(t128139, NM(1066), SITE(86910), t128140, uint32_t(2)); }); }), ({ const Value t128141 = b_60310; ({ const Value t128142[] = {TX(1447), Value(3.5)}; invoke(t128141, NM(1066), SITE(86911), t128142, uint32_t(2)); }); })}; invoke(t128137, NM(300), SITE(86912), t128138, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128143 = S37_60308; ({ const Value t128144[] = {({ const Value t128145 = a2_60309; ({ const Value t128146[] = {Value(1.0)}; invoke(t128145, NM(581), SITE(86913), t128146, uint32_t(1)); }); }), ({ const Value t128147 = b_60310; ({ const Value t128148[] = {Value(1.0)}; invoke(t128147, NM(581), SITE(86914), t128148, uint32_t(1)); }); })}; invoke(t128143, NM(300), SITE(86915), t128144, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t128149 = S37_60308; ({ const Value t128150[] = {({ const Value t128151 = b_60310; ({ const Value t128152[] = {Value(1.0), made(SHAPE(229), {Value(1.9)})}; invoke(t128151, NM(581), SITE(86916), t128152, uint32_t(2)); }); })}; invoke(t128149, NM(343), SITE(86917), t128150, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128153 = a2_60309; ({ const Value t128154[] = {TX(1259), Value(2.0)}; invoke(t128153, NM(1066), SITE(86918), t128154, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128155 = a2_60309; ({ const Value t128156[] = {TX(1086), Value(3.0)}; invoke(t128155, NM(1066), SITE(86919), t128156, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128157 = a2_60309; ({ const Value t128158[] = {Value(1.0), made(SHAPE(229), {Value(1.8)})}; invoke(t128157, NM(581), SITE(86920), t128158, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w9363(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9363(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44846
Value w9379(const Call& c) { (void)c;   const Value S37_60352 = c.fn->held_()[0]; const Value n3_60356 = c.fn->held_()[1]; const bool walks2_60355 = truthy(c.fn->held_()[2]);  Value b_60364 = c[0]; Value i_60365 = c[1]; 
return ({ const Value t128458 = Value(function(w9380, "", 0, {S37_60352, i_60365, n3_60356, Value(walks2_60355), b_60364}, 0)); call(t128458, undefined, nullptr, uint32_t(0)); });
}
// function 46833
Value w9566(const Call& c) { (void)c;   Box* z0_60950 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_60952 = c.fn->held_()[1];  const Value t130692 = listOf(c[0]); Value z2_60981 = element(t130692, 0.0); 
return Value((({ double t130693 = (num(z2_60981) - num(z0_60950->v)); (t130693 * (num(z2_60981) - num(z1_60952))); }) < 0.0));
}
// cooler 47129
Value w9621(const Call& c) { Globals& G = *now_; (void)c;     Value K_61253 = c[0]; Value a2_61254 = c[1]; Value x_61255 = c[2]; Value y_61256 = c[3]; Value m3_61257 = c[4]; Value t_61258 = c[5]; Value line9_61259 = c[6]; 
Value P15_61260 = ({ const Value t131104[] = {K_61253, a2_61254, x_61255, y_61256, m3_61257, line9_61259}; call(G.pen2_1554, undefined, t131104, uint32_t(6)); });
(void)({ const Value t131105 = P15_61260; ({ const Value t131106[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t131107[] = {({ const Value t131108 = get(a2_61254, NM(171), SITE(89296)); truthy(t131108) ? t131108 : TX(1154); })}; call(t_61258, undefined, t131107, uint32_t(1)); })}; invoke(t131105, NM(113), SITE(89297), t131106, uint32_t(5)); }); });
(void)({ const Value t131109 = P15_61260; ({ const Value t131110[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t131111[] = {TX(1325)}; call(t_61258, undefined, t131111, uint32_t(1)); })}; invoke(t131109, NM(113), SITE(89298), t131110, uint32_t(5)); }); });
return undefined;
}
// function 48599
Value w9703(const Call& c) { (void)c;     Value a2_61785 = c[0]; Value q2_61786 = c[1]; 
return add(a2_61785, element(q2_61786, 1.0));
}
// packed 48955
Value w9726(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_1850;
}
// plate 49014
Value w9780(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate3_1809;
}
// function 49308
Value w9855(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_62019 = num(c.fn->held_()[0]); const Value someLane_62033 = c.fn->held_()[1]; const Value on13_62045 = c.fn->held_()[2]; const Value k0_62037 = c.fn->held_()[3]; const Value area5_62025 = c.fn->held_()[4]; const Value w_62017 = c.fn->held_()[5]; const Value free4_62027 = c.fn->held_()[6]; const Value N8_62020 = c.fn->held_()[7]; const Value out10_62016 = c.fn->held_()[8];  Value h4_62126 = c[0]; 
double X_62127 = (S03_62019 + (5.0 * num(({ const Value t133012[] = {Value((10.0 * num(({ const Value t133013[] = {Value(0.0)}; call(h4_62126, undefined, t133013, uint32_t(1)); }))))}; call(G.floor4_1599, undefined, t133012, uint32_t(1)); })))); double o_62128 = f9847(Value(X_62127), ({ const Value t133014[] = {Value(1.0)}; call(h4_62126, undefined, t133014, uint32_t(1)); }), w_62017);
if ((!truthy(f9854(Value(X_62127), Value((X_62127 + 5.0)), free4_62027, N8_62020)) || ({ Value t133017 = get(({ const Value t133015 = self; ({ const Value t133016[] = {Value(X_62127)}; invoke(t133015, NM(122), SITE(90675), t133016, uint32_t(1)); }); }), NM(67), SITE(90676)); !equal(t133017, get(k0_62037, NM(67), SITE(90677))); }))) {
return undefined;
}
double n3_62129 = (less(({ const Value t133018[] = {Value(2.0)}; call(h4_62126, undefined, t133018, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__62130 = ({ const Value t133019[] = {Value(3.0)}; call(h4_62126, undefined, t133019, uint32_t(1)); });
(void)({ Value t133020 = listed({listed({Value((X_62127 + 0.05)), Value((o_62128 - 1.8))}), listed({Value(((X_62127 + (5.0 * n3_62129)) - 0.05)), Value((o_62128 - 1.8))}), listed({Value(((X_62127 + (5.0 * n3_62129)) - 0.05)), Value((o_62128 + 1.8))}), listed({Value((X_62127 + 0.05)), Value((o_62128 + 1.8))})}); Value t133021 = (less(new__62130, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__62130, Value(0.7), 0) ? 1.1 : 0.9))); f9837(t133020, t133021, made(SHAPE(1575), {Value((less(new__62130, Value(0.34), 0) ? 0.5 : 0.25))}), out10_62016); });
return undefined;
}
// way 49547
Value w9894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62387 = c[0]; Value b_62388 = c[1]; Value side7_62389 = c[2]; 
return ({ const bool t133473 = less(side7_62389, Value(0.0), 1); !t133473 ? Value(t133473) : ({ const Value t133471 = get(({ const Value t133469 = self; ({ const Value t133470[] = {a2_62387}; invoke(t133469, NM(1399), SITE(90777), t133470, uint32_t(1)); }); }), NM(1085), SITE(90778)); ({ const Value t133472[] = {Value(function(w9895, "", 1, {b_62388, a2_62387}, 2))}; invoke(t133471, NM(56), SITE(90779), t133472, uint32_t(1)); }); }); });
}
// function 50710
Value w9978(const Call& c) { (void)c;     const Value t134350 = listOf(c[0]); Value z_63054 = element(t134350, 0.0); Value gap3_63055 = element(t134350, 1.0); Value w_63056 = element(t134350, 2.0); Value h4_63057 = element(t134350, 3.0); 
return made(SHAPE(1593), {TX(7081), z_63054, gap3_63055, w_63056, h4_63057, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// when 52233
Value w10067(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63494 = c[0]; 
return ({ const Value t135883[] = {get(q2_63494, NM(152), SITE(92379)), Value(0.5), Value(0.8)}; call(G.ease_259, undefined, t135883, uint32_t(3)); });
}
// garment 52415
Value w10086(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63588 = c[0]; Value P15_63589 = c[1]; Value k_63590 = c[2]; Value t136163 = c[3]; if (t136163.undef()) t136163 = Value(0.0); Value f3_63591 = t136163; Value t136164 = c[4]; if (t136164.undef()) t136164 = Value(0.0); Value g_63592 = t136164; 
(void)({ const Value t136166 = ({ const Value t136165[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_63590)}; call(P15_63589, undefined, t136165, uint32_t(1)); }); set(c2_63588, NM(27), t136166, SITE(92632)); t136166; });
(void)({ const Value t136167 = c2_63588; invoke(t136167, NM(180), SITE(92633), nullptr, uint32_t(0)); });
if ((equal(k_63590, Value(0.0)) || equal(k_63590, Value(4.0)))) {
{
double W9_63593 = (truthy(k_63590) ? 0.35 : 0.8); double H6_63594 = (truthy(k_63590) ? 0.9 : 1.3);
(void)({ const Value t136168 = c2_63588; ({ const Value t136169[] = {Value((-W9_63593)), Value(0.0)}; invoke(t136168, NM(187), SITE(92634), t136169, uint32_t(2)); }); });
(void)({ const Value t136170 = c2_63588; ({ const Value t136171[] = {Value(0.0), Value((0.06 * num(g_63592))), Value(W9_63593), Value(0.0)}; invoke(t136170, NM(243), SITE(92635), t136171, uint32_t(4)); }); });
(void)({ const Value t136172 = c2_63588; ({ const Value t136173[] = {Value((W9_63593 + (0.25 * num(f3_63591)))), Value(((-H6_63594) * 0.5)), Value((W9_63593 + (0.3 * num(g_63592)))), Value((-H6_63594))}; invoke(t136172, NM(243), SITE(92636), t136173, uint32_t(4)); }); });
(void)({ const Value t136174 = c2_63588; ({ const Value t136175[] = {Value(0.0), Value(((-H6_63594) + (0.2 * num(f3_63591)))), Value(((-W9_63593) + (0.3 * num(g_63592)))), Value(((-H6_63594) + (0.1 * num(f3_63591))))}; invoke(t136174, NM(243), SITE(92637), t136175, uint32_t(4)); }); });
(void)({ const Value t136176 = c2_63588; ({ const Value t136177[] = {Value(((-W9_63593) + (0.25 * num(f3_63591)))), Value(((-H6_63594) * 0.5)), Value((-W9_63593)), Value(0.0)}; invoke(t136176, NM(243), SITE(92638), t136177, uint32_t(4)); }); });
}
} else {
if (equal(k_63590, Value(1.0))) {
{
(void)({ const Value t136178 = c2_63588; ({ const Value t136179[] = {Value((-0.24)), Value(0.0)}; invoke(t136178, NM(187), SITE(92639), t136179, uint32_t(2)); }); });
(void)({ const Value t136180 = c2_63588; ({ const Value t136181[] = {Value(0.24), Value(0.0)}; invoke(t136180, NM(186), SITE(92640), t136181, uint32_t(2)); }); });
(void)({ const Value t136182 = c2_63588; ({ const Value t136183[] = {Value((0.62 + (0.1 * num(g_63592)))), Value(((-0.3) + (0.25 * num(f3_63591))))}; invoke(t136182, NM(186), SITE(92641), t136183, uint32_t(2)); }); });
(void)({ const Value t136184 = c2_63588; ({ const Value t136185[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_63591))))}; invoke(t136184, NM(186), SITE(92642), t136185, uint32_t(2)); }); });
(void)({ const Value t136186 = c2_63588; ({ const Value t136187[] = {Value(0.26), Value((-0.24))}; invoke(t136186, NM(186), SITE(92643), t136187, uint32_t(2)); }); });
(void)({ const Value t136188 = c2_63588; ({ const Value t136189[] = {Value((0.3 + (0.1 * num(f3_63591)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_63591)))), Value((-0.78))}; invoke(t136188, NM(243), SITE(92644), t136189, uint32_t(4)); }); });
(void)({ const Value t136190 = c2_63588; ({ const Value t136191[] = {Value(((-0.24) + (0.2 * num(f3_63591)))), Value((-0.76))}; invoke(t136190, NM(186), SITE(92645), t136191, uint32_t(2)); }); });
(void)({ const Value t136192 = c2_63588; ({ const Value t136193[] = {Value(((-0.28) + (0.1 * num(f3_63591)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t136192, NM(243), SITE(92646), t136193, uint32_t(4)); }); });
(void)({ const Value t136194 = c2_63588; ({ const Value t136195[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_63591))))}; invoke(t136194, NM(186), SITE(92647), t136195, uint32_t(2)); }); });
(void)({ const Value t136196 = c2_63588; ({ const Value t136197[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_63591))))}; invoke(t136196, NM(186), SITE(92648), t136197, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t136198 = c2_63588; ({ const Value t136199[] = {Value((-0.22)), Value(0.0)}; invoke(t136198, NM(187), SITE(92649), t136199, uint32_t(2)); }); });
(void)({ const Value t136200 = c2_63588; ({ const Value t136201[] = {Value(0.22), Value(0.0)}; invoke(t136200, NM(186), SITE(92650), t136201, uint32_t(2)); }); });
(void)({ const Value t136202 = c2_63588; ({ const Value t136203[] = {Value((0.3 + (0.15 * num(f3_63591)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_63591)))), Value((-1.02))}; invoke(t136202, NM(243), SITE(92651), t136203, uint32_t(4)); }); });
(void)({ const Value t136204 = c2_63588; ({ const Value t136205[] = {Value((0.07 + (0.35 * num(f3_63591)))), Value((-1.02))}; invoke(t136204, NM(186), SITE(92652), t136205, uint32_t(2)); }); });
(void)({ const Value t136206 = c2_63588; ({ const Value t136207[] = {Value(0.0), Value((-0.34))}; invoke(t136206, NM(186), SITE(92653), t136207, uint32_t(2)); }); });
(void)({ const Value t136208 = c2_63588; ({ const Value t136209[] = {Value(((-0.09) + (0.35 * num(g_63592)))), Value((-1.0))}; invoke(t136208, NM(186), SITE(92654), t136209, uint32_t(2)); }); });
(void)({ const Value t136210 = c2_63588; ({ const Value t136211[] = {Value(((-0.26) + (0.35 * num(g_63592)))), Value((-0.98))}; invoke(t136210, NM(186), SITE(92655), t136211, uint32_t(2)); }); });
(void)({ const Value t136212 = c2_63588; ({ const Value t136213[] = {Value(((-0.26) + (0.1 * num(g_63592)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t136212, NM(243), SITE(92656), t136213, uint32_t(4)); }); });
}
}
}
(void)({ const Value t136214 = c2_63588; invoke(t136214, NM(185), SITE(92657), nullptr, uint32_t(0)); });
(void)({ const Value t136215 = c2_63588; invoke(t136215, NM(182), SITE(92658), nullptr, uint32_t(0)); });
(void)({ const Value t136216 = c2_63588; invoke(t136216, NM(184), SITE(92659), nullptr, uint32_t(0)); });
return undefined;
}
// pass 53203
Value w10147(const Call& c) { (void)c;     Value a2_63944 = c[0]; Value G17_63945 = c[1]; Value run9_63946 = c[2]; 
double p_63947 = (num(a2_63944) - (num(run9_63946) / num(G17_63945))); double j_63948 = std::floor(p_63947);
return listed({Value(((p_63947 - j_63948) * num(G17_63945))), Value(j_63948)});
}
// function 53548
Value w10182(const Call& c) { (void)c;   const Value R5_64118 = c.fn->held_()[0];  Value i_64176 = c[0]; 
return element(get(R5_64118, NM(1425), SITE(94010)), i_64176);
}
// p 54250
Value w10225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_64866 = c[0]; Value f3_64867 = c[1]; Value t138967 = c[2]; if (t138967.undef()) t138967 = Value(1.0); Value s2_64868 = t138967; Value lw_64869 = c[3]; 
Value x_64870 = get(self, NM(7), SITE(94912));
(void)({ const Value t138968 = x_64870; invoke(t138968, NM(180), SITE(94913), nullptr, uint32_t(0)); });
(void)({ const Value t138969 = q2_64866; ({ const Value t138970[] = {Value(function(w10226, "", 2, {x_64870}, 2))}; invoke(t138969, NM(21), SITE(94914), t138970, uint32_t(1)); }); });
(void)({ const Value t138971 = x_64870; invoke(t138971, NM(185), SITE(94915), nullptr, uint32_t(0)); });
if (truthy(f3_64867)) {
{
(void)({ const Value t138972 = f3_64867; set(x_64870, NM(27), t138972, SITE(94916)); t138972; });
(void)({ const Value t138973 = x_64870; invoke(t138973, NM(182), SITE(94917), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t138974 = self; ({ const Value t138975[] = {s2_64868, lw_64869}; invoke(t138974, NM(269), SITE(94918), t138975, uint32_t(2)); }); });
return undefined;
}
// doomed 55405
Value w10378(const Call& c) { Globals& G = *now_; (void)c;     Value place9_65371 = c[0]; 
return Value(!!truthy(({ const Value t140295 = element(G.OUT2_1851, place9_65371); !truthy(t140295) ? t140295 : ({ Value t140294 = G.DOOM_1852; element(t140294, element(element(G.OUT2_1851, place9_65371), 0.0)); }); })));
}
// function 63094
Value w10562(const Call& c) { (void)c;     Value __66472 = c[0]; Value e_66473 = c[1]; 
return listed({add(Value(6.0), e_66473), Value((8.0 - (double(i32(num(e_66473)) & i32(1.0)) * 0.5)))});
}
// dolomites 64202
Value w10675(const Call& c) { Globals& G = *now_; (void)c;     Value X_67155 = c[0]; Value z_67156 = c[1]; Value base10_67157 = c[2]; Value k_67158 = c[3]; Value sd_67159 = c[4]; 
double off3_67160 = Jmax(0.0, (num(z_67156) - 36.0)); Value R5_67161 = ({ const Value t144385[] = {sd_67159, add(Value(1430.0), k_67158), Value((num(X_67155) / ((num(z_67156) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t144385, uint32_t(3)); }); Value q2_67162 = ({ const Value t144386[] = {sd_67159, add(Value(1440.0), k_67158), Value((num(X_67155) / ((num(z_67156) * 0.2) + 60.0)))}; call(G.noise_261, undefined, t144386, uint32_t(3)); });
if (less(z_67156, Value(620.0), 0)) {
return Value(({ Value t144389 = add(base10_67157, Value((off3_67160 * ({ double t144387 = (0.018 + (0.034 * num(R5_67161))); (t144387 + (0.012 * num(q2_67162))); })))); (num(t144389) - (2.4 * num(({ const Value t144388[] = {Value(off3_67160), Value(0.0), Value(30.0)}; call(G.ease_259, undefined, t144388, uint32_t(3)); })))); }));
}
Value M7_67163 = ({ const Value t144390[] = {sd_67159, X_67155, z_67156}; call(G.crag_2089, undefined, t144390, uint32_t(3)); }); Value jag_67164 = ({ const Value t144391[] = {sd_67159, k_67158, X_67155, z_67156}; call(G.jags_2088, undefined, t144391, uint32_t(4)); });
return ({ Value t144394 = add(base10_67157, Value((less(z_67156, Value(1200.0), 0) ? ({ double t144392 = (16.0 + (26.0 * num(R5_67161))); (t144392 + (num(M7_67163) * (40.0 + (46.0 * num(jag_67164))))); }) : ({ double t144393 = (34.0 + (44.0 * num(R5_67161))); (t144393 + (num(M7_67163) * (84.0 + (116.0 * num(jag_67164))))); })))); add(t144394, Value((5.0 * num(q2_67162)))); });
}
// function 65013
Value w10768(const Call& c) { Globals& G = *now_; (void)c;   const double t_67532 = num(c.fn->held_()[0]);  Value e_67535 = c[0]; 
double u_67536 = (t_67532 + ((num(e_67535) * G.TAU7_458) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_67536) * 0.75))), Value((1.5 - (std::sin(u_67536) * 0.75)))}), listed({Value((3.0 + (std::cos(u_67536) * 0.75))), Value((1.5 + (std::sin(u_67536) * 0.75)))})});
}
// night_ 66338
Value w10883(const Call& c) { Globals& G = *now_; (void)c;     Value K_68012 = c[0]; Value r_68013 = c[1]; Value t146013 = c[2]; if (t146013.undef()) t146013 = Value(1.0); Value from3_68014 = t146013; Value t146014 = c[3]; if (t146014.undef()) t146014 = Value((-5.0)); Value to2_68015 = t146014; 
return ({ const Value t146015[] = {get(get(K_68012, NM(192), SITE(99155)), NM(378), SITE(99156)), r_68013, from3_68014, to2_68015, Value(1.2)}; call(G.lampAt_1932, undefined, t146015, uint32_t(5)); });
}
// function 66792
Value w10912(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68256 = c.fn->held_()[0]; const Value i_68257 = c.fn->held_()[1];   
return ({ const Value t147039[] = {K_68256, i_68257, Value(3.0), Value((num(get(i_68257, NM(139), SITE(99758))) - 3.0)), Value(Jmod(num(get(i_68257, NM(137), SITE(99759))), 71.0)), made(SHAPE(1352), {TX(70), TX(950), Value((-1.0))})}; call(G.people2_2199, undefined, t147039, uint32_t(6)); });
}
// sweptShop 67445
Value w10984(const Call& c) { Globals& G = *now_; (void)c;     Value K_68668 = c[0]; Value i_68669 = c[1]; Value B13_68670 = c[2]; Value T5_68671 = c[3]; 
Value P15_68672 = ({ const Value t148200[] = {K_68668, ({ const Value t148201 = B13_68670; ({ const Value t148202[] = {Value(0.0)}; invoke(t148201, NM(114), SITE(100591), t148202, uint32_t(1)); }); }), ({ const Value t148203 = B13_68670; ({ const Value t148204[] = {Value(0.0)}; invoke(t148203, NM(271), SITE(100592), t148204, uint32_t(1)); }); }), get(B13_68670, NM(265), SITE(100593)), get(T5_68671, NM(269), SITE(100594))}; call(G.pen4_2165, undefined, t148200, uint32_t(5)); }); const Value t148205 = K_68668; needObject(t148205); Value c2_68674 = get(t148205, NM(160), SITE(100595)); Value L3_68675 = get(t148205, NM(192), SITE(100596)); Value n3_68676 = ({ const Value t148206 = get(i_68669, NM(65), SITE(100597)); truthy(t148206) ? t148206 : TX(5024); });
(void)({ const double t148207 = 1.0; set(c2_68674, NM(183), Value(t148207), SITE(100598)); t148207; });
(void)({ const Value t148208 = P15_68672; ({ const Value t148209[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), f10985(listed({Value(232.0), Value(224.0), Value(204.0)}), K_68668, T5_68671)}; invoke(t148208, NM(113), SITE(100599), t148209, uint32_t(5)); }); });
(void)({ const Value t148210 = T5_68671; ({ const Value t148211[] = {B13_68670}; invoke(t148210, NM(446), SITE(100600), t148211, uint32_t(1)); }); });
(void)({ const Value t148212 = P15_68672; ({ const Value t148213[] = {Value((-8.2)), Value(3.05), Value(17.4), Value(0.6), f10985(listed({Value(239.0), Value(232.0), Value(216.0)}), K_68668, T5_68671)}; invoke(t148212, NM(113), SITE(100601), t148213, uint32_t(5)); }); });
(void)({ const Value t148214 = P15_68672; ({ const Value t148215[] = {Value((-8.2)), Value(3.2), Value(17.4), Value(0.12), ({ const Value t148216 = K_68668; ({ const Value t148217[] = {({ const Value t148218 = K_68668; ({ const Value t148219[] = {({ const Value t148220 = T5_68671; ({ const Value t148221[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; invoke(t148220, NM(794), SITE(100602), t148221, uint32_t(1)); }); }), listed({Value(220.0), Value(84.0), Value(58.0)}), Value((0.7 * num(get(L3_68675, NM(224), SITE(100603)))))}; invoke(t148218, NM(264), SITE(100604), t148219, uint32_t(3)); }); })}; invoke(t148216, NM(263), SITE(100605), t148217, uint32_t(1)); }); }), Value(false)}; invoke(t148214, NM(113), SITE(100606), t148215, uint32_t(6)); }); });
double size2_68677 = Jmin(0.74, (15.0 / num(lengthOf(n3_68676, SITE(100607)))));
if (less(get(L3_68675, NM(224), SITE(100608)), Value(0.25), 1)) {
(void)({ const Value t148222[] = {K_68668, P15_68672, n3_68676, Value((-1.7)), Value(3.86), Value(size2_68677), get(G.NEON2_2162, NM(1042), SITE(100609)), ({ const Value t148223[] = {K_68668, get(i_68669, NM(137), SITE(100610))}; call(G.flick_2169, undefined, t148223, uint32_t(2)); })}; call(G.neonText_2168, undefined, t148222, uint32_t(8)); });
} else {
(void)({ const Value t148224 = P15_68672; ({ const Value t148225[] = {n3_68676, Value((-1.7)), Value(3.86), Value(size2_68677), f10985(listed({Value(128.0), Value(50.0), Value(36.0)}), K_68668, T5_68671)}; invoke(t148224, NM(39), SITE(100611), t148225, uint32_t(5)); }); });
}
(void)({ const Value t148226 = P15_68672; ({ const Value t148227[] = {Value(8.3), Value(0.0), Value(1.3), Value(1.6), f10985(listed({Value(222.0), Value(226.0), Value(226.0)}), K_68668, T5_68671)}; invoke(t148226, NM(113), SITE(100612), t148227, uint32_t(5)); }); });
(void)({ const Value t148228 = P15_68672; ({ const Value t148229[] = {TX(6946), Value(8.95), Value(0.6), Value(0.56), ({ const Value t148230 = K_68668; ({ const Value t148231[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t148230, NM(263), SITE(100613), t148231, uint32_t(2)); }); })}; invoke(t148228, NM(39), SITE(100614), t148229, uint32_t(5)); }); });
(void)({ const Value t148232 = P15_68672; ({ const Value t148233[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f10985(listed({Value(176.0), Value(56.0), Value(46.0)}), K_68668, T5_68671)}; invoke(t148232, NM(113), SITE(100615), t148233, uint32_t(5)); }); });
(void)({ const Value t148234 = P15_68672; ({ const Value t148235[] = {TX(7659), Value(10.35), Value(1.2), Value(0.38), ({ const Value t148236 = K_68668; ({ const Value t148237[] = {G.WHITE10_2158, Value(0.9)}; invoke(t148236, NM(263), SITE(100616), t148237, uint32_t(2)); }); })}; invoke(t148234, NM(39), SITE(100617), t148235, uint32_t(5)); }); });
return undefined;
}
// function 67466
Value w10987(const Call& c) { (void)c;   const Value g_68680 = c.fn->held_()[0];  Value q2_68681 = c[0]; Value h4_68682 = c[1]; Value S37_68683 = c[2]; 
return ({ const Value t148243[] = {q2_68681, h4_68682, S37_68683}; call(g_68680, undefined, t148243, uint32_t(3)); });
}
// placed3 68413
Value w11066(const Call& c) { (void)c;     Value things21_69010 = c[0]; 
return ({ const Value t148775 = global(NM(51), SITE(100897)); ({ const Value t148776[] = {({ const Value t148779 = ({ const Value t148777 = global(NM(51), SITE(100898)); ({ const Value t148778[] = {things21_69010}; invoke(t148777, NM(52), SITE(100899), t148778, uint32_t(1)); }); }); ({ const Value t148780[] = {Value(function(w11067, "", 1, {}, 2))}; invoke(t148779, NM(16), SITE(100900), t148780, uint32_t(1)); }); })}; invoke(t148775, NM(642), SITE(100901), t148776, uint32_t(1)); }); });
}
// block3 69433
Value w11131(const Call& c) { Globals& G = *now_; (void)c;     Value K_69192 = c[0]; Value P15_69193 = c[1]; Value a2_69194 = c[2]; Value b_69195 = c[3]; Value w_69196 = c[4]; Value h4_69197 = c[5]; Value s2_69198 = c[6]; Value t149022 = c[7]; if (t149022.undef()) t149022 = G.GRANITE2_2320; Value q2_69199 = t149022; 
double n3_69200 = 26.0; Value l_69201 = Value(array()); double sun_69202 = ({ Value t149024 = ({ const Value t149023[] = {K_69192}; call(G.sunSide_2191, undefined, t149023, uint32_t(1)); }); (num(t149024) * num(get(P15_69193, NM(145), SITE(101052)))); });
{ double e_69203 = 0.0;
for (; (e_69203 < n3_69200); (e_69203 = (e_69203 + 1.0))) {
{
double t_69204 = ({ double t149026 = (e_69203 / n3_69200); (t149026 * G.TAU7_458); }); double u_69205 = std::cos(t_69204); double v_69206 = std::sin(t_69204); double k_69207 = (({ double t149028 = ({ double t149027 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_69204)), s2_69198))))); (t149027 + (0.04 * std::sin(((3.0 * t_69204) + (num(s2_69198) * 1.7))))); }); (t149028 + (0.02 * std::sin(((5.0 * t_69204) + (num(s2_69198) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_69205), 1.35) + Jpow(std::fabs(v_69206), 1.35)), 0.01), 0.5));
(void)({ const Value t149029 = l_69201; ({ const Value t149030[] = {listed({add(a2_69194, Value((((u_69205 * num(w_69196)) / 2.0) * k_69207))), Value(({ Value t149032 = add(b_69195, Value((num(h4_69197) * 0.05))); Jmax(num(t149032), num(({ Value t149031 = add(b_69195, Value((num(h4_69197) / 2.0))); add(t149031, Value((((v_69206 * num(h4_69197)) / 2.0) * k_69207))); }))); }))})}; invoke(t149029, NM(2), SITE(101053), t149030, uint32_t(1)); }); });
}
} }
(void)({ const Value t149033 = P15_69193; ({ const Value t149034[] = {l_69201, ({ const Value t149035 = K_69192; ({ const Value t149036[] = {q2_69199, Value(0.25)}; invoke(t149035, NM(310), SITE(101054), t149036, uint32_t(2)); }); })}; invoke(t149033, NM(275), SITE(101055), t149034, uint32_t(2)); }); });
(void)({ const Value t149037[] = {K_69192, P15_69193, l_69201, listed({listed({Value((num(a2_69194) - ((sun_69202 * num(w_69196)) * 0.06))), add(b_69195, Value((num(h4_69197) * 1.04)))}), listed({Value((num(a2_69194) - ((sun_69202 * num(w_69196)) * 0.7))), add(b_69195, Value((num(h4_69197) * 1.04)))}), listed({Value((num(a2_69194) - ((sun_69202 * num(w_69196)) * 0.7))), b_69195}), listed({add(a2_69194, Value(((sun_69202 * num(w_69196)) * 0.3))), b_69195}), listed({Value((num(a2_69194) - ((sun_69202 * num(w_69196)) * 0.1))), add(b_69195, Value((num(h4_69197) * 0.3)))})}), Value(0.2)}; call(G.shade3_2330, undefined, t149037, uint32_t(5)); });
if (((num(get(P15_69193, NM(265), SITE(101056))) * num(w_69196)) > 26.0)) {
(void)({ const Value t149038 = P15_69193; ({ const Value t149039[] = {listed({listed({listed({add(a2_69194, Value((num(w_69196) * ((0.3 * num(({ const Value t149040[] = {s2_69198, Value(30.0)}; call(G.hash_260, undefined, t149040, uint32_t(2)); }))) - 0.2)))), add(b_69195, Value((num(h4_69197) * 0.95)))}), listed({add(a2_69194, Value((num(w_69196) * ((0.2 * num(({ const Value t149041[] = {s2_69198, Value(31.0)}; call(G.hash_260, undefined, t149041, uint32_t(2)); }))) - 0.1)))), add(b_69195, Value((num(h4_69197) * 0.55)))}), listed({add(a2_69194, Value((num(w_69196) * ((0.3 * num(({ const Value t149042[] = {s2_69198, Value(32.0)}; call(G.hash_260, undefined, t149042, uint32_t(2)); }))) - 0.1)))), add(b_69195, Value((num(h4_69197) * 0.2)))})})}), ({ const Value t149043 = K_69192; ({ const Value t149044[] = {get(get(K_69192, NM(192), SITE(101057)), NM(79), SITE(101058)), Value(0.4)}; invoke(t149043, NM(263), SITE(101059), t149044, uint32_t(2)); }); }), Value(0.8)}; invoke(t149038, NM(276), SITE(101060), t149039, uint32_t(3)); }); });
}
return undefined;
}
// lakeanglers 71503
Value w11349(const Call& c) { Globals& G = *now_; (void)c;     Value K_70523 = c[0]; Value q2_70524 = c[1]; Value T5_70525 = c[2]; 
if (!truthy(({ const Value t152580[] = {K_70523, q2_70524}; call(G.byWater_2338, undefined, t152580, uint32_t(2)); }))) {
return undefined;
}
Value P15_70526 = f139(K_70523, T5_70525, undefined); double n3_70527 = (2.0 + double(i32((num(({ const Value t152581 = T5_70525; ({ const Value t152582[] = {Value(1.0)}; invoke(t152581, NM(158), SITE(103218), t152582, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_70528 = 0.0;
for (; (e_70528 < n3_70527); (e_70528 = (e_70528 + 1.0))) {
{
double a2_70529 = (((e_70528 - (n3_70527 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_70528) & i32(1.0)))) {
(void)({ const Value t152584[] = {K_70523, add(get(q2_70524, NM(78), SITE(103219)), Value(a2_70529)), get(q2_70524, NM(139), SITE(103220)), Value(1.0), ({ Value t152585 = get(q2_70524, NM(141), SITE(103221)); add(t152585, Value(e_70528)); })}; call(G.chair_2337, undefined, t152584, uint32_t(5)); });
}
double y12_70530 = (truthy(double(i32(e_70528) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t152586[] = {K_70523, q2_70524, Value(a2_70529), ({ Obj* t152587 = object(5); t152587->put(NM(144), (truthy(double(i32(e_70528) & i32(1.0))) ? TX(2273) : TX(70))); t152587->put(NM(145), Value(1.0)); t152587->put(NM(104), Value(2.0)); t152587->put(NM(105), TX(7513)); copyInto(t152587, (truthy(double(i32(e_70528) & i32(1.0))) ? Value(object()) : made(SHAPE(927), {made(SHAPE(119), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t152587}; }), Value(e_70528)}; call(G.doer_2345, undefined, t152586, uint32_t(5)); });
Value at15_70531 = ({ const Value t152588[] = {K_70523, add(add(get(q2_70524, NM(78), SITE(103222)), Value(a2_70529)), Value(2.6)), T5_70525, P15_70526}; call(G.shore3_2339, undefined, t152588, uint32_t(4)); });
if (!truthy(at15_70531)) {
continue;
}
(void)({ const Value t152589 = P15_70526; ({ const Value t152590[] = {listed({listed({listed({Value((a2_70529 + 0.3)), Value(y12_70530)}), listed({Value((a2_70529 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t152591 = get(K_70523, NM(154), SITE(103223)); add(t152591, Value(e_70528)); }))))))})}), listed({listed({Value((a2_70529 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t152592 = get(K_70523, NM(154), SITE(103224)); add(t152592, Value(e_70528)); }))))))}), at15_70531})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t152589, NM(276), SITE(103225), t152590, uint32_t(3)); }); });
}
} }
(void)({ const Value t152593 = P15_70526; ({ const Value t152594[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t152593, NM(113), SITE(103226), t152594, uint32_t(5)); }); });
return undefined;
}
// c0 72403
Value f11443(Value P15_71087, Value q2_71089) { Globals& G = *now_; 
Value l_71094 = ({ const Value t154048[] = {Value(12.0), Value(function(w11444, "", 1, {}, 2))}; call(G.ring_2368, undefined, t154048, uint32_t(2)); });
(void)({ const Value t154049 = P15_71087; ({ const Value t154050[] = {listed({l_71094}), q2_71089, Value(Jmax(1.4, (1.2 * num(get(P15_71087, NM(265), SITE(104124))))))}; invoke(t154049, NM(276), SITE(104125), t154050, uint32_t(3)); }); });
return undefined;
}
// cushion 73460
Value w11511(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71434 = c[0]; Value x_71435 = c[1]; Value y_71436 = c[2]; Value rx_71437 = c[3]; Value ry_71438 = c[4]; Value t154852 = c[5]; if (t154852.undef()) t154852 = Value(9.0); Value n3_71439 = t154852; 
Value l_71440 = listed({listed({Value((num(x_71435) - num(rx_71437))), y_71436})});
{ double e_71441 = 0.0;
for (; less(Value(e_71441), n3_71439, 2); (e_71441 = (e_71441 + 1.0))) {
{
double u_71442 = (e_71441 / num(n3_71439)); double a2_71443 = (M_PI * (1.0 - u_71442));
(void)({ const Value t154854 = l_71440; ({ const Value t154855[] = {listed({add(x_71435, Value(({ double t154857 = (std::cos(a2_71443) * num(rx_71437)); (t154857 * (0.94 + (0.1 * num(({ const Value t154856[] = {s2_71434, Value(e_71441)}; call(G.hash_260, undefined, t154856, uint32_t(2)); }))))); }))), add(y_71436, Value(({ double t154859 = (Jpow(std::sin(a2_71443), 0.7) * num(ry_71438)); (t154859 * (0.8 + (0.34 * num(({ const Value t154858[] = {s2_71434, Value(e_71441), Value(2.0)}; call(G.hash_260, undefined, t154858, uint32_t(3)); }))))); })))})}; invoke(t154854, NM(2), SITE(104614), t154855, uint32_t(1)); }); });
}
} }
(void)({ const Value t154860 = l_71440; ({ const Value t154861[] = {listed({add(x_71435, rx_71437), y_71436})}; invoke(t154860, NM(2), SITE(104615), t154861, uint32_t(1)); }); });
{ double e_71444 = 1.0;
for (; (e_71444 < 6.0); (e_71444 = (e_71444 + 1.0))) {
(void)({ const Value t154863 = l_71440; ({ const Value t154864[] = {listed({Value(({ Value t154866 = add(x_71435, rx_71437); (num(t154866) - (({ double t154865 = (2.0 * num(rx_71437)); (t154865 * e_71444); }) / 6.0)); })), Value((num(y_71436) - ({ double t154868 = (num(ry_71438) * 0.22); (t154868 * num(({ const Value t154867[] = {s2_71434, Value(e_71444), Value(3.0)}; call(G.hash_260, undefined, t154867, uint32_t(3)); }))); })))})}; invoke(t154863, NM(2), SITE(104616), t154864, uint32_t(1)); }); });
} }
return l_71440;
}
// h4 73586
Value f11531(double n3_71580, Value s2_71576) { Globals& G = *now_; 
return ({ const Value t155045[] = {s2_71576, Value(n3_71580)}; call(G.hash_260, undefined, t155045, uint32_t(2)); });
}
// function 74057
Value w11614(const Call& c) { (void)c;   const Value T5_71857 = c.fn->held_()[0]; const Value K_71855 = c.fn->held_()[1]; const Value q2_71856 = c.fn->held_()[2]; const Value P15_71858 = c.fn->held_()[3];  const Value t155439 = listOf(c[0]); Value a2_71861 = element(t155439, 0.0); Value b_71862 = element(t155439, 1.0); Value j_71863 = c[1]; 
return ({ const bool t155447 = less(({ const Value t155440 = T5_71857; ({ const Value t155441[] = {add(Value(9.0), j_71863)}; invoke(t155440, NM(158), SITE(104840), t155441, uint32_t(1)); }); }), Value(0.85), 0); !t155447 ? Value(t155447) : ({ const Value t155442 = K_71855; ({ const Value t155443[] = {TX(8091), add(get(q2_71856, NM(78), SITE(104841)), a2_71861), get(q2_71856, NM(139), SITE(104842)), made(SHAPE(1789), {Value((truthy(double(i32(num(j_71863)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t155444 = P15_71858; ({ const Value t155445[] = {b_71862}; invoke(t155444, NM(271), SITE(104843), t155445, uint32_t(1)); }); }), Value(((std::sin(({ double t155446 = (num(get(K_71855, NM(154), SITE(104844))) * 0.5); (t155446 + (num(j_71863) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t155442, NM(1087), SITE(104845), t155443, uint32_t(4)); }); }); });
}
// tyreman 74274
Value w11657(const Call& c) { Globals& G = *now_; (void)c;     Value K_72053 = c[0]; Value q2_72054 = c[1]; Value T5_72055 = c[2]; 
Value P15_72056 = ({ const Value t155914[] = {K_72053, q2_72054, T5_72055}; call(G.straight2_2436, undefined, t155914, uint32_t(3)); }); Value tyre2_72057 = ({ const Value t155915 = T5_72055; ({ const Value t155916[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t155915, NM(182), SITE(105132), t155916, uint32_t(1)); }); });
(void)({ const Value t155917[] = {K_72053, P15_72056, Value(0.0), Value(3.0), Value(2.2), ({ const Value t155918 = T5_72055; ({ const Value t155919[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t155918, NM(182), SITE(105133), t155919, uint32_t(1)); }); })}; call(G.shade4_2446, undefined, t155917, uint32_t(6)); });
{ double e_72058 = 0.0;
for (; (e_72058 < 4.0); (e_72058 = (e_72058 + 1.0))) {
{
(void)({ const Value t155921 = P15_72056; ({ const Value t155922[] = {Value(((-2.6) + (e_72058 * 0.1))), Value(({ double t155923 = (0.34 + (e_72058 * 0.0)); (t155923 + (truthy(e_72058) ? (0.3 * e_72058) : 0.0)); })), Value(0.34), tyre2_72057, Value(true)}; invoke(t155921, NM(262), SITE(105134), t155922, uint32_t(5)); }); });
}
} }
(void)({ const Value t155924 = P15_72056; ({ const Value t155925[] = {Value(2.4), Value(0.62), Value(0.62), tyre2_72057, Value(true)}; invoke(t155924, NM(262), SITE(105135), t155925, uint32_t(5)); }); });
(void)({ const Value t155926 = P15_72056; ({ const Value t155927[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t155928 = T5_72055; ({ const Value t155929[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t155928, NM(182), SITE(105136), t155929, uint32_t(1)); }); })}; invoke(t155926, NM(262), SITE(105137), t155927, uint32_t(4)); }); });
(void)({ const Value t155930 = P15_72056; ({ const Value t155931[] = {Value(2.4), Value(0.62), Value(0.2), tyre2_72057}; invoke(t155930, NM(262), SITE(105138), t155931, uint32_t(4)); }); });
{ double e_72059 = 0.0;
for (; (e_72059 < 3.0); (e_72059 = (e_72059 + 1.0))) {
(void)({ const Value t155933 = P15_72056; ({ const Value t155934[] = {Value((-1.1)), Value((e_72059 * 0.24)), Value(0.8), Value(0.22), tyre2_72057}; invoke(t155933, NM(113), SITE(105139), t155934, uint32_t(5)); }); });
} }
(void)({ const Value t155935 = P15_72056; ({ const Value t155936[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t155937 = T5_72055; ({ const Value t155938[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t155937, NM(182), SITE(105140), t155938, uint32_t(1)); }); })}; invoke(t155935, NM(113), SITE(105141), t155936, uint32_t(5)); }); });
(void)({ const Value t155939 = P15_72056; ({ const Value t155940[] = {TX(8116), Value(0.2), Value(1.06), Value(0.34), ({ const Value t155941 = K_72053; ({ const Value t155942[] = {G.BLACK9_2426, Value(0.9)}; invoke(t155941, NM(263), SITE(105142), t155942, uint32_t(2)); }); })}; invoke(t155939, NM(39), SITE(105143), t155940, uint32_t(5)); }); });
(void)({ const Value t155943 = K_72053; ({ const Value t155944[] = {add(get(q2_72054, NM(78), SITE(105144)), Value(1.45)), Value((num(get(q2_72054, NM(139), SITE(105145))) - 0.3)), ({ Obj* t155945 = object(3); copyInto(t155945, ({ const Value t155946 = K_72053; ({ const Value t155947[] = {get(q2_72054, NM(141), SITE(105146))}; invoke(t155946, NM(379), SITE(105147), t155947, uint32_t(1)); }); })); t155945->put(NM(144), TX(951)); t155945->put(NM(92), TX(6716)); Value{t155945}; })}; invoke(t155943, NM(157), SITE(105148), t155944, uint32_t(3)); }); });
if (less(({ const Value t155948 = T5_72055; ({ const Value t155949[] = {Value(4.0)}; invoke(t155948, NM(158), SITE(105149), t155949, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t155950[] = {K_72053, q2_72054, made(SHAPE(1801), {({ Value t155953 = listed({TX(1617), TX(2038), TX(1382)}); element(t155953, double(i32((num(({ const Value t155951 = T5_72055; ({ const Value t155952[] = {Value(5.0)}; invoke(t155951, NM(158), SITE(105150), t155952, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_72054, NM(78), SITE(105151)), Value(6.6)), Value(5.0), TX(6689)})}; call(G.van_2450, undefined, t155950, uint32_t(3)); });
}
return undefined;
}
// devil 74490
Value w11682(const Call& c) { Globals& G = *now_; (void)c;     Value K_72204 = c[0]; Value q2_72205 = c[1]; Value T5_72206 = c[2]; 
const Value t156451 = K_72204; needObject(t156451); Value c2_72207 = get(t156451, NM(160), SITE(105456)); double u_72208 = Jmod(num(({ double t156454 = (num(get(K_72204, NM(154), SITE(105457))) * 0.012); add(Value(t156454), ({ const Value t156452 = T5_72206; ({ const Value t156453[] = {Value(1.0)}; invoke(t156452, NM(158), SITE(105458), t156453, uint32_t(1)); }); })); })), 1.0); Value X_72209 = add(get(q2_72205, NM(78), SITE(105459)), Value(((u_72208 - 0.5) * 420.0))); double a2_72210 = (std::sin((u_72208 * M_PI)) * 0.5); Value x_72211 = ({ const Value t156455 = K_72204; ({ const Value t156456[] = {X_72209, get(q2_72205, NM(139), SITE(105460))}; invoke(t156455, NM(323), SITE(105461), t156456, uint32_t(2)); }); }); Value y_72212 = ({ const Value t156457 = K_72204; ({ const Value t156458[] = {({ const Value t156459 = get(K_72204, NM(79), SITE(105462)); ({ const Value t156460[] = {X_72209, get(q2_72205, NM(139), SITE(105463))}; invoke(t156459, NM(54), SITE(105464), t156460, uint32_t(2)); }); }), get(q2_72205, NM(139), SITE(105465))}; invoke(t156457, NM(324), SITE(105466), t156458, uint32_t(2)); }); }); double H6_72213 = (60.0 + (50.0 * num(({ const Value t156461 = T5_72206; ({ const Value t156462[] = {Value(2.0)}; invoke(t156461, NM(158), SITE(105467), t156462, uint32_t(1)); }); }))));
{ double j_72214 = 0.0;
for (; (j_72214 < 22.0); (j_72214 = (j_72214 + 1.0))) {
{
double h4_72215 = (j_72214 / 22.0); double w_72216 = ((1.6 + ((h4_72215 * h4_72215) * 9.0)) * num(get(T5_72206, NM(265), SITE(105468)))); double s2_72217 = ((std::sin(({ double t156464 = (num(get(K_72204, NM(154), SITE(105469))) * 5.0); (t156464 - (j_72214 * 0.9)); })) * w_72216) * 0.5);
(void)({ const Value t156473 = ({ const Value t156465 = K_72204; ({ const Value t156466[] = {({ const Value t156467 = K_72204; ({ const Value t156468[] = {({ const Value t156469 = K_72204; ({ const Value t156470[] = {get(q2_72205, NM(139), SITE(105470))}; invoke(t156469, NM(313), SITE(105471), t156470, uint32_t(1)); }); }), ({ const Value t156471 = K_72204; ({ const Value t156472[] = {get(get(K_72204, NM(192), SITE(105472)), NM(303), SITE(105473)), G.WARM12_2425, Value(0.2)}; invoke(t156471, NM(264), SITE(105474), t156472, uint32_t(3)); }); }), Value(0.5)}; invoke(t156467, NM(264), SITE(105475), t156468, uint32_t(3)); }); }), Value(((a2_72210 * 0.28) * (1.0 - (h4_72215 * 0.8))))}; invoke(t156465, NM(263), SITE(105476), t156466, uint32_t(2)); }); }); set(c2_72207, NM(27), t156473, SITE(105477)); t156473; });
(void)({ const Value t156474 = c2_72207; invoke(t156474, NM(180), SITE(105478), nullptr, uint32_t(0)); });
(void)({ const Value t156475 = c2_72207; ({ const Value t156476[] = {({ Value t156477 = add(x_72211, Value(s2_72217)); add(t156477, Value(((((h4_72215 * h4_72215) * 14.0) * num(get(T5_72206, NM(265), SITE(105479)))) * 0.8))); }), Value((num(y_72212) - ((h4_72215 * H6_72213) * num(get(T5_72206, NM(265), SITE(105480)))))), Value(w_72216), Value(((H6_72213 * num(get(T5_72206, NM(265), SITE(105481)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU38_2423)}; invoke(t156475, NM(181), SITE(105482), t156476, uint32_t(7)); }); });
(void)({ const Value t156478 = c2_72207; invoke(t156478, NM(182), SITE(105483), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// shoreline 75405
Value w11772(const Call& c) { Globals& G = *now_; (void)c;     Value K_72749 = c[0]; Value i_72750 = c[1]; Value T5_72751 = c[2]; Value d_72752 = c[3]; 
Value z_72753 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t158164[] = {get(get(K_72749, NM(150), SITE(106649)), NM(137), SITE(106650)), Value(620.0), Value((num(get(i_72750, NM(78), SITE(106651))) / 900.0))}; call(G.noise_261, undefined, t158164, uint32_t(3)); })))))), d_72752); double m3_72754 = ({ Value t158165 = get(K_72749, NM(202), SITE(106652)); (num(t158165) / num(add(z_72753, get(K_72749, NM(314), SITE(106653))))); });
return ({ Obj* t158166 = object(4); copyInto(t158166, T5_72751); t158166->put(NM(139), z_72753); t158166->put(NM(265), Value(m3_72754)); t158166->put(NM(114), ({ const Value t158167 = K_72749; ({ const Value t158168[] = {get(i_72750, NM(78), SITE(106654)), z_72753}; invoke(t158167, NM(323), SITE(106655), t158168, uint32_t(2)); }); })); Value{t158166}; });
}
// lit7 75759
Value f11784(Value q2_72804, Value K_72789, Value T5_72792, Value L3_72800) { 
return ({ const Value t158404 = K_72789; ({ const Value t158405[] = {({ const Value t158406 = K_72789; ({ const Value t158407[] = {({ const Value t158408 = T5_72792; ({ const Value t158409[] = {q2_72804}; invoke(t158408, NM(794), SITE(106792), t158409, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L3_72800, NM(224), SITE(106793)))))}; invoke(t158406, NM(264), SITE(106794), t158407, uint32_t(3)); }); })}; invoke(t158404, NM(263), SITE(106795), t158405, uint32_t(1)); }); });
}
// K_ 75946
Value w11815(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72912 = c[0]; Value a2_72913 = c[1]; 
return ({ const Value t158621 = get(S37_72912, NM(1130), SITE(106940)); ({ const Value t158622[] = {G.BLACK10_2475, a2_72913}; invoke(t158621, NM(263), SITE(106941), t158622, uint32_t(2)); }); });
}
// fruits 76343
Value w11870(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73081 = c[0]; 
const Value t159181 = S37_73081; needObject(t159181); Value P15_73082 = get(t159181, NM(794), SITE(107262)); Value mat5_73083 = get(t159181, NM(270), SITE(107263)); Value r_73084 = get(t159181, NM(158), SITE(107264));
if (less(({ const Value t159182[] = {Value(1.0)}; call(r_73084, undefined, t159182, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t159183[] = {S37_73081, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t159186[] = {Value(2.0)}; call(r_73084, undefined, t159186, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t159184 = S37_73081; ({ const Value t159185[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t159184, NM(1063), SITE(107265), t159185, uint32_t(2)); }); }))}; call(G.tarp_6802, undefined, t159183, uint32_t(5)); });
} else {
(void)({ const Value t159187[] = {S37_73081, Value(0.0), ({ const Value t159188 = S37_73081; ({ const Value t159189[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t159188, NM(1063), SITE(107266), t159189, uint32_t(2)); }); })}; call(G.sunshade_6803, undefined, t159187, uint32_t(3)); });
}
(void)({ const Value t159190[] = {S37_73081, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_2482, undefined, t159190, uint32_t(4)); });
(void)({ const Value t159191 = S37_73081; ({ const Value t159192[] = {Value(function(w11871, "", 0, {S37_73081, r_73084, P15_73082, mat5_73083}, 2))}; invoke(t159191, NM(585), SITE(107267), t159192, uint32_t(1)); }); });
(void)({ const Value t159193[] = {S37_73081, Value(0.4)}; call(G.seller_2491, undefined, t159193, uint32_t(2)); });
(void)({ const Value t159194[] = {S37_73081, listed({Value(2.2)})}; call(G.buyers_2492, undefined, t159194, uint32_t(2)); });
return undefined;
}
// banj 76847
Value w11932(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73412 = c[0]; 
Value m3_73413 = listed({listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.2)}), listed({Value(0.03), Value(0.2)}), listed({Value(0.05), Value(0.0)})})});
{ double i_73415 = 0.0;
for (; (i_73415 < 9.0); (i_73415 = (i_73415 + 1.0))) {
{
double u_73416 = ((i_73415 < 5.0) ? (((i_73415 / 4.0) * 2.0) - 1.0) : ((((i_73415 - 5.0) / 3.0) * 1.3) - 0.65)); double y_73417 = ((i_73415 < 5.0) ? (0.3 + (0.09 * num(({ const Value t159803[] = {s2_73412, Value(i_73415)}; call(G.hash_260, undefined, t159803, uint32_t(2)); })))) : ((0.6 + (0.12 * num(({ const Value t159804[] = {s2_73412, Value(i_73415)}; call(G.hash_260, undefined, t159804, uint32_t(2)); })))) - ((0.1 * u_73416) * u_73416)));
(void)({ const Value t159805 = m3_73413; ({ const Value t159806[] = {({ const Value t159807[] = {Value(({ double t159808 = (num(s2_73412) * 5.0); (t159808 + i_73415); })), Value((u_73416 * 0.33)), Value(y_73417), Value((0.17 + (0.04 * num(({ const Value t159809[] = {s2_73412, Value(i_73415), Value(2.0)}; call(G.hash_260, undefined, t159809, uint32_t(3)); }))))), Value(0.165), Value(12.0), Value(0.2)}; call(G.blob2_2527, undefined, t159807, uint32_t(7)); })}; invoke(t159805, NM(2), SITE(107561), t159806, uint32_t(1)); }); });
}
} }
(void)({ const Value t159810 = m3_73413; ({ const Value t159811[] = {({ const Value t159812[] = {s2_73412, Value((0.1 * (num(({ const Value t159813[] = {s2_73412, Value(9.0)}; call(G.hash_260, undefined, t159813, uint32_t(2)); })) - 0.5))), Value(0.8), Value(0.2), Value(0.16), Value(12.0), Value(0.2)}; call(G.blob2_2527, undefined, t159812, uint32_t(7)); })}; invoke(t159810, NM(2), SITE(107562), t159811, uint32_t(1)); }); });
Value g_73414 = ({ const Value t159814[] = {m3_73413}; call(G.many3_2523, undefined, t159814, uint32_t(1)); });
(void)({ const double t159815 = 13.0; set(g_73414, NM(1459), Value(t159815), SITE(107563)); t159815; });
(void)({ const Value t159816 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.05)), Value(0.13)}), listed({Value((-0.42)), Value(0.2)}), listed({Value((-0.48)), Value(0.42)}), listed({Value((-0.36)), Value(0.68)}), listed({Value((-0.12)), Value(0.93)}), listed({Value(0.12), Value(0.95)}), listed({Value(0.36), Value(0.7)}), listed({Value(0.48), Value(0.4)}), listed({Value(0.4), Value(0.18)}), listed({Value(0.05), Value(0.13)}), listed({Value(0.05), Value(0.0)})}); set(g_73414, NM(363), t159816, SITE(107564)); t159816; });
return g_73414;
}
// wetbush 76866
Value w11949(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159845[] = {Value(4.0), G.thicket_2539}; call(G.set7_2521, undefined, t159845, uint32_t(2)); });
}
// graves 77698
Value w11980(const Call& c) { Globals& G = *now_; (void)c;     Value K_73643 = c[0]; Value i_73644 = c[1]; Value T5_73645 = c[2]; 
const Value t160377 = T5_73645; needObject(t160377); Value r_73646 = get(t160377, NM(158), SITE(107934)); Value P15_73647 = ({ const Value t160378[] = {K_73643, get(T5_73645, NM(114), SITE(107935)), add(get(T5_73645, NM(8), SITE(107936)), Value(1.0)), get(T5_73645, NM(265), SITE(107937)), get(T5_73645, NM(49), SITE(107938))}; call(G.pen5_2513, undefined, t160378, uint32_t(5)); });
(void)({ const double t160379 = 0.9; set(get(K_73643, NM(160), SITE(107939)), NM(183), Value(t160379), SITE(107940)); t160379; });
{ double j_73648 = 0.0;
for (; (j_73648 < 9.0); (j_73648 = (j_73648 + 1.0))) {
{
Value a2_73649 = ({ double t160382 = ((j_73648 - 4.5) * 3.0); add(Value(t160382), ({ const Value t160381[] = {Value(j_73648)}; call(r_73646, undefined, t160381, uint32_t(1)); })); }); double h4_73650 = (1.0 + (0.9 * num(({ const Value t160383[] = {Value((10.0 + j_73648))}; call(r_73646, undefined, t160383, uint32_t(1)); })))); Value q2_73651 = ({ const Value t160384 = T5_73645; ({ const Value t160385[] = {({ Value t160387 = G.WASH_2557; element(t160387, double(i32((num(({ const Value t160386[] = {Value((20.0 + j_73648))}; call(r_73646, undefined, t160386, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t160384, NM(270), SITE(107941), t160385, uint32_t(1)); }); });
(void)({ const Value t160388 = P15_73647; ({ const Value t160389[] = {a2_73649, Value(0.0), Value(1.8), Value(0.5), ({ const Value t160390 = T5_73645; ({ const Value t160391[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t160390, NM(270), SITE(107942), t160391, uint32_t(1)); }); })}; invoke(t160388, NM(113), SITE(107943), t160389, uint32_t(5)); }); });
(void)({ const Value t160392 = P15_73647; ({ const Value t160393[] = {add(a2_73649, Value(0.3)), Value(0.5), Value(1.1), Value(h4_73650), q2_73651}; invoke(t160392, NM(113), SITE(107944), t160393, uint32_t(5)); }); });
(void)({ const Value t160394 = P15_73647; ({ const Value t160395[] = {listed({listed({a2_73649, Value((0.5 + h4_73650))}), listed({add(a2_73649, Value(0.3)), Value((0.6 + h4_73650)), add(a2_73649, Value(0.8)), Value((1.1 + h4_73650))}), listed({add(a2_73649, Value(1.4)), Value((0.6 + h4_73650)), add(a2_73649, Value(1.8)), Value((0.5 + h4_73650))})}), ({ const Value t160396 = T5_73645; ({ const Value t160397[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t160396, NM(270), SITE(107945), t160397, uint32_t(1)); }); })}; invoke(t160394, NM(513), SITE(107946), t160395, uint32_t(2)); }); });
}
} }
return undefined;
}
// tinhouses 77838
Value w11987(const Call& c) { Globals& G = *now_; (void)c;     Value K_73727 = c[0]; Value i_73728 = c[1]; Value T5_73729 = c[2]; 
const Value t160716 = T5_73729; needObject(t160716); Value r_73730 = get(t160716, NM(158), SITE(108136)); Value sea_73731 = get(({ Value t160719 = get(K_73727, NM(400), SITE(108137)); element(t160719, get(({ const Value t160717 = get(K_73727, NM(150), SITE(108138)); ({ const Value t160718[] = {get(i_73728, NM(78), SITE(108139)), Value(12.0)}; invoke(t160717, NM(54), SITE(108140), t160718, uint32_t(2)); }); }), NM(404), SITE(108141))); }), NM(488), SITE(108142)); Value lev_73732 = (less(({ Value t160721; t160721 = ({ const Value t160725 = get(({ Value t160724 = get(K_73727, NM(400), SITE(108143)); element(t160724, get(({ const Value t160722 = get(K_73727, NM(150), SITE(108144)); ({ const Value t160723[] = {get(i_73728, NM(78), SITE(108145)), Value(12.0)}; invoke(t160722, NM(54), SITE(108146), t160723, uint32_t(2)); }); }), NM(404), SITE(108147))); }), NM(448), SITE(108148)); if (t160725.none()) goto L160720; get(t160725, NM(449), SITE(108149)); }); L160720: t160721; }), Value(1.0), 1) ? Value(3.0) : null); Value B13_73733 = (truthy(({ const Value t160727 = lev_73732; !truthy(t160727) ? t160727 : Value(less(get(i_73728, NM(139), SITE(108153)), Value(150.0), 1)); })) ? Value((num(({ const Value t160726[] = {get(K_73727, NM(150), SITE(108150)), get(i_73728, NM(78), SITE(108151))}; call(G.far2_543, undefined, t160726, uint32_t(2)); })) - 5.0)) : get(i_73728, NM(139), SITE(108152))); Value y_73734 = (!equal(B13_73733, get(i_73728, NM(139), SITE(108156))) ? ({ const Value t160728 = K_73727; ({ const Value t160729[] = {lev_73732, B13_73733}; invoke(t160728, NM(324), SITE(108154), t160729, uint32_t(2)); }); }) : get(T5_73729, NM(8), SITE(108155))); Value P15_73735 = ({ const Value t160730[] = {K_73727, (!equal(B13_73733, get(i_73728, NM(139), SITE(108160))) ? ({ const Value t160731 = K_73727; ({ const Value t160732[] = {get(i_73728, NM(78), SITE(108157)), B13_73733}; invoke(t160731, NM(323), SITE(108158), t160732, uint32_t(2)); }); }) : get(T5_73729, NM(114), SITE(108159))), y_73734, Value(({ Value t160733 = get(K_73727, NM(202), SITE(108161)); (num(t160733) / num(add(B13_73733, get(K_73727, NM(314), SITE(108162))))); })), get(T5_73729, NM(49), SITE(108163))}; call(G.pen5_2513, undefined, t160730, uint32_t(5)); }); double n3_73736 = (5.0 + double(i32((num(({ const Value t160734[] = {Value(1.0)}; call(r_73730, undefined, t160734, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t160735 = K_73727; needObject(t160735); Value c2_73737 = get(t160735, NM(160), SITE(108164));
(void)({ const double t160736 = 0.9; set(c2_73737, NM(183), Value(t160736), SITE(108165)); t160736; });
double a2_73738 = ((-n3_73736) * 4.6);
(void)({ const Value t160737[] = {K_73727, P15_73735, Value((a2_73738 - 3.0)), Value(12.0), Value(4.0), ({ const Value t160738 = T5_73729; ({ const Value t160739[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t160738, NM(270), SITE(108166), t160739, uint32_t(1)); }); })}; call(G.plant4_2563, undefined, t160737, uint32_t(6)); });
(void)({ const Value t160740[] = {K_73727, P15_73735, Value((a2_73738 + (n3_73736 * 5.0))), Value(14.0), Value(6.0), ({ const Value t160741 = T5_73729; ({ const Value t160742[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t160741, NM(270), SITE(108167), t160742, uint32_t(1)); }); })}; call(G.plant4_2563, undefined, t160740, uint32_t(6)); });
{ Box* j_73739 = box(Value(0.0));
for (bool t160743 = false;; t160743 = true) { if (t160743) { j_73739 = box(j_73739->v); (j_73739->v = Value((num(j_73739->v) + 1.0)));
 } if (!less(j_73739->v, Value(n3_73736), 0)) break;
{
double w_73740 = (5.4 + (2.6 * num(({ const Value t160744[] = {add(Value(10.0), j_73739->v)}; call(r_73730, undefined, t160744, uint32_t(1)); })))); double up6_73741 = (2.5 + (0.5 * num(({ const Value t160745[] = {add(Value(16.0), j_73739->v)}; call(r_73730, undefined, t160745, uint32_t(1)); }))));
if (less(({ const Value t160746[] = {add(Value(80.0), j_73739->v)}; call(r_73730, undefined, t160746, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t160747[] = {K_73727, P15_73735, Value((a2_73738 + (w_73740 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t160748[] = {add(Value(84.0), j_73739->v)}; call(r_73730, undefined, t160748, uint32_t(1)); }))))), add(Value(2.0), j_73739->v), ({ const Value t160749 = T5_73729; ({ const Value t160750[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t160749, NM(270), SITE(108168), t160750, uint32_t(1)); }); })}; call(G.plant4_2563, undefined, t160747, uint32_t(6)); });
}
(void)({ double t160753 = a2_73738; Value t160754 = ({ const Value t160751 = Value(function(w11988, "", 1, {Value(reinterpret_cast<uint64_t>(j_73739), 0)}, 2)); ({ const Value t160752[] = {r_73730}; call(t160751, undefined, t160752, uint32_t(1)); }); }); Value t160755 = get(T5_73729, NM(270), SITE(108169)); f2914(K_73727, P15_73735, t160753, w_73740, up6_73741, t160754, 30.0, t160755, made(SHAPE(579), {Value(0.6)})); });
if (truthy(({ const Value t160757 = lev_73732; !truthy(t160757) ? t160757 : Value(less(({ const Value t160756[] = {add(Value(60.0), j_73739->v)}; call(r_73730, undefined, t160756, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t160758[] = {K_73727, P15_73735, Value((a2_73738 + (w_73740 * 0.5))), Value(4.4), ({ const Value t160759 = T5_73729; ({ const Value t160760[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t160759, NM(270), SITE(108170), t160760, uint32_t(1)); }); })}; call(G.boat_2565, undefined, t160758, uint32_t(5)); });
}
(void)(a2_73738 = ({ double t160762 = a2_73738; (t160762 + ((w_73740 + 1.0) + (1.6 * num(({ const Value t160761[] = {add(Value(70.0), j_73739->v)}; call(r_73730, undefined, t160761, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_73732)) {
(void)({ const Value t160763[] = {K_73727, ({ const Value t160764 = P15_73735; ({ const Value t160765[] = {Value((((-n3_73736) * 4.6) + (n3_73736 * 4.0)))}; invoke(t160764, NM(114), SITE(108171), t160765, uint32_t(1)); }); }), add(y_73734, Value(1.0)), Value(((n3_73736 * 8.4) * num(get(P15_73735, NM(265), SITE(108172))))), Value((2.0 * num(get(P15_73735, NM(265), SITE(108173))))), Value(0.22)}; call(G.mirrorOf_2566, undefined, t160763, uint32_t(6)); });
}
if (less(get(get(K_73727, NM(192), SITE(108174)), NM(224), SITE(108175)), Value(0.01), 1)) {
{
Value l_73745 = Value(array());
{ double j_73746 = 0.0;
for (; (j_73746 < n3_73736); (j_73746 = (j_73746 + 1.0))) {
(void)({ const Value t160767 = l_73745; ({ const Value t160768[] = {listed({Value(((((-n3_73736) * 4.6) + 3.0) + (j_73746 * 8.0))), Value(4.2)})}; invoke(t160767, NM(2), SITE(108176), t160768, uint32_t(1)); }); });
} }
(void)({ const Value t160769[] = {K_73727, P15_73735, l_73745, G.KEROSENE_2554, Value(0.9), Value(2.6)}; call(G.lampRow_2569, undefined, t160769, uint32_t(6)); });
(void)({ const Value t160772 = ({ const Value t160770 = K_73727; ({ const Value t160771[] = {G.KEROSENE_2554, Value((0.2 * num(get(get(K_73727, NM(192), SITE(108177)), NM(224), SITE(108178)))))}; invoke(t160770, NM(263), SITE(108179), t160771, uint32_t(2)); }); }); set(c2_73737, NM(27), t160772, SITE(108180)); t160772; });
for (Walk t160773(l_73745); t160773.next();) { const Value t160774 = listOf(t160773.now()); Value x_73747 = element(t160774, 0.0);
(void)({ const Value t160775 = c2_73737; ({ const Value t160776[] = {Value((num(({ const Value t160777 = P15_73735; ({ const Value t160778[] = {x_73747}; invoke(t160777, NM(114), SITE(108181), t160778, uint32_t(1)); }); })) - 0.6)), add(y_73734, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t160775, NM(46), SITE(108182), t160776, uint32_t(4)); }); });
}
}
}
(void)({ sea_73731; undefined; });
return undefined;
}
// hammocks 78298
Value w12022(const Call& c) { Globals& G = *now_; (void)c;     Value K_74073 = c[0]; Value q2_74074 = c[1]; Value T5_74075 = c[2]; 
const Value t161821 = T5_74075; needObject(t161821); Value r_74076 = get(t161821, NM(158), SITE(108859)); Value m3_74077 = get(t161821, NM(265), SITE(108860)); Value P15_74078 = ({ const Value t161822[] = {K_74073, get(T5_74075, NM(7), SITE(108861)), get(T5_74075, NM(8), SITE(108862)), m3_74077, get(T5_74075, NM(269), SITE(108863))}; call(G.pen5_2513, undefined, t161822, uint32_t(5)); }); Value f3_74079 = get(T5_74075, NM(182), SITE(108864)); const Value t161823 = K_74073; needObject(t161823); Value c2_74080 = get(t161823, NM(160), SITE(108865)); Value time_74081 = get(t161823, NM(154), SITE(108866));
(void)({ const Value t161824 = T5_74075; ({ const Value t161825[] = {get(T5_74075, NM(7), SITE(108867)), get(T5_74075, NM(8), SITE(108868)), Value(3.0)}; invoke(t161824, NM(341), SITE(108869), t161825, uint32_t(3)); }); });
(void)({ const double t161826 = 0.9; set(c2_74080, NM(183), Value(t161826), SITE(108870)); t161826; });
(void)({ const Value t161827 = P15_74078; ({ const Value t161828[] = {({ const Value t161829 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t161830[] = {Value(function(w12023, "", 1, {}, 2))}; invoke(t161829, NM(16), SITE(108871), t161830, uint32_t(1)); }); }), ({ const Value t161831[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_74079, undefined, t161831, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_74077))))}; invoke(t161827, NM(276), SITE(108872), t161828, uint32_t(3)); }); });
(void)({ const Value t161832 = P15_74078; ({ const Value t161833[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t161834[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_74079, undefined, t161834, uint32_t(1)); })}; invoke(t161832, NM(275), SITE(108873), t161833, uint32_t(2)); }); });
{ double j_74083 = 0.0;
for (; (j_74083 < 2.0); (j_74083 = (j_74083 + 1.0))) {
{
double a2_74084 = ((-3.0) + (j_74083 * 2.2)); double sw_74085 = (0.06 * std::sin(({ double t161836 = (num(time_74081) * 0.9); (t161836 + (j_74083 * 2.0)); }))); bool on13_74086 = less(({ const Value t161837[] = {Value((3.0 + j_74083))}; call(r_74076, undefined, t161837, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t161838 = P15_74078; ({ const Value t161839[] = {listed({listed({Value(a2_74084), Value(1.6)}), listed({Value(((a2_74084 + 1.1) + sw_74085)), Value((on13_74086 ? 0.3 : 0.62)), Value((a2_74084 + 2.2)), Value(1.6)}), listed({Value(((a2_74084 + 1.1) + sw_74085)), Value((on13_74086 ? 0.06 : 0.4)), Value(a2_74084), Value(1.6)})}), ({ const Value t161840[] = {({ Value t161842 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t161842, Jmod(double(i32(num(({ Value t161841 = get(q2_74074, NM(141), SITE(108874)); add(t161841, Value(j_74083)); }))) & i32(255.0)), 3.0)); })}; call(f3_74079, undefined, t161840, uint32_t(1)); })}; invoke(t161838, NM(513), SITE(108875), t161839, uint32_t(2)); }); });
if (on13_74086) {
{
(void)({ const Value t161843 = P15_74078; ({ const Value t161844[] = {listed({listed({Value((a2_74084 + 0.5)), Value(1.12)}), listed({Value(((a2_74084 + 1.1) + sw_74085)), Value(0.62), Value((a2_74084 + 1.62)), Value(1.0)})}), null, ({ const Value t161845[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_74079, undefined, t161845, uint32_t(1)); })}; invoke(t161843, NM(513), SITE(108876), t161844, uint32_t(3)); }); });
(void)({ const Value t161846 = P15_74078; ({ const Value t161847[] = {Value((a2_74084 + 0.46)), Value(1.17), Value(0.13), ({ const Value t161848[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_74079, undefined, t161848, uint32_t(1)); })}; invoke(t161846, NM(262), SITE(108877), t161847, uint32_t(4)); }); });
(void)({ const Value t161849 = P15_74078; ({ const Value t161850[] = {listed({listed({listed({Value((a2_74084 + 1.6)), Value(1.0)}), listed({Value((a2_74084 + 1.95)), Value(1.2)})})}), ({ const Value t161851[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_74079, undefined, t161851, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_74077))))}; invoke(t161849, NM(276), SITE(108878), t161850, uint32_t(3)); }); });
if (less(m3_74077, Value(7.0), 1)) {
(void)({ const Value t161852[] = {K_74073, ({ const Value t161853 = P15_74078; ({ const Value t161854[] = {Value((a2_74084 + 0.46))}; invoke(t161853, NM(114), SITE(108879), t161854, uint32_t(1)); }); }), ({ const Value t161855 = P15_74078; ({ const Value t161856[] = {Value(0.0)}; invoke(t161855, NM(271), SITE(108880), t161856, uint32_t(1)); }); }), m3_74077, Value(1.36), Value(0.2)}; call(G.cone4_2558, undefined, t161852, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t161857 = P15_74078; ({ const Value t161858[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t161859[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_74079, undefined, t161859, uint32_t(1)); })}; invoke(t161857, NM(113), SITE(108881), t161858, uint32_t(5)); }); });
(void)({ const Value t161860 = P15_74078; ({ const Value t161861[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t161862 = K_74073; ({ const Value t161863[] = {({ const Value t161864 = K_74073; ({ const Value t161865[] = {({ const Value t161866 = get(K_74073, NM(192), SITE(108882)); ({ const Value t161867[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t161866, NM(297), SITE(108883), t161867, uint32_t(1)); }); }), G.WARM14_2504, Value((0.6 * num(get(get(K_74073, NM(192), SITE(108884)), NM(224), SITE(108885)))))}; invoke(t161864, NM(264), SITE(108886), t161865, uint32_t(3)); }); })}; invoke(t161862, NM(263), SITE(108887), t161863, uint32_t(1)); }); })}; invoke(t161860, NM(113), SITE(108888), t161861, uint32_t(5)); }); });
(void)({ const Value t161868[] = {K_74073, add(get(q2_74074, NM(78), SITE(108889)), Value(5.0)), get(q2_74074, NM(139), SITE(108890)), get(q2_74074, NM(141), SITE(108891))}; call(G.scoot_2576, undefined, t161868, uint32_t(4)); });
return undefined;
}
// egrets 78468
Value w12036(const Call& c) { (void)c;     Value K_74214 = c[0]; Value q2_74215 = c[1]; Value T5_74216 = c[2]; 
double n3_74217 = (4.0 + double(i32((num(({ const Value t162192 = T5_74216; ({ const Value t162193[] = {Value(1.0)}; invoke(t162192, NM(158), SITE(109122), t162193, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_74218 = 0.0;
for (; (j_74218 < n3_74217); (j_74218 = (j_74218 + 1.0))) {
(void)({ const Value t162195 = K_74214; ({ const Value t162196[] = {TX(8201), ({ Value t162199 = get(q2_74215, NM(78), SITE(109123)); add(t162199, Value(((num(({ const Value t162197 = T5_74216; ({ const Value t162198[] = {Value((3.0 + j_74218))}; invoke(t162197, NM(158), SITE(109124), t162198, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t162202 = get(q2_74215, NM(139), SITE(109125)); (num(t162202) - (2.0 * num(({ const Value t162200 = T5_74216; ({ const Value t162201[] = {Value((14.0 + j_74218))}; invoke(t162200, NM(158), SITE(109126), t162201, uint32_t(1)); }); })))); })), made(SHAPE(1312), {Value((less(({ const Value t162203 = T5_74216; ({ const Value t162204[] = {Value((20.0 + j_74218))}; invoke(t162203, NM(158), SITE(109127), t162204, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8207), ((std::sin(({ double t162205 = (num(get(K_74214, NM(154), SITE(109129))) * 0.3); (t162205 + (j_74218 * 2.0)); })) > 0.7) ? Value((num(get(K_74214, NM(154), SITE(109128))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t162195, NM(1087), SITE(109130), t162196, uint32_t(4)); }); });
} }
return undefined;
}
// treefern 79199
Value w12083(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74543 = c[0]; 
Value m3_74544 = listed({({ const Value t163093[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_2524, undefined, t163093, uint32_t(6)); })});
{ double i_74546 = 0.0;
for (; (i_74546 < 9.0); (i_74546 = (i_74546 + 1.0))) {
{
Value a2_74547 = ({ Value t163097 = ({ const Value t163095[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_74546 / 8.0))}; call(G.mix3_257, undefined, t163095, uint32_t(3)); }); add(t163097, Value((0.12 * (num(({ const Value t163096[] = {s2_74543, Value(i_74546)}; call(G.hash_260, undefined, t163096, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t163098 = m3_74544; ({ const Value t163099[] = {({ const Value t163100[] = {Value(0.0), Value(0.72), a2_74547, Value((0.44 + (0.08 * num(({ const Value t163101[] = {s2_74543, Value(i_74546), Value(2.0)}; call(G.hash_260, undefined, t163101, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_74547)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_2528, undefined, t163100, uint32_t(7)); })}; invoke(t163098, NM(2), SITE(109790), t163099, uint32_t(1)); }); });
}
} }
Value g_74545 = ({ const Value t163102[] = {m3_74544}; call(G.many3_2523, undefined, t163102, uint32_t(1)); });
(void)({ const Value t163103 = element(m3_74544, 0.0); set(g_74545, NM(230), t163103, SITE(109791)); t163103; });
return g_74545;
}
// lakes 80982
Value w12204(const Call& c) { (void)c;     Value sd_75470 = c[0]; Value X_75471 = c[1]; 
double G17_75472 = 8600.0; double i_75473 = std::floor((num(X_75471) / G17_75472));
return ({ const Value t165729 = ({ const Value t165727 = listed({Value((i_75473 - 1.0)), Value(i_75473), Value((i_75473 + 1.0))}); ({ const Value t165728[] = {Value(function(w12205, "", 1, {sd_75470}, 2))}; invoke(t165727, NM(53), SITE(111356), t165728, uint32_t(1)); }); }); ({ const Value t165730[] = {Value(function(w12206, "", 1, {sd_75470, Value(G17_75472)}, 2))}; invoke(t165729, NM(16), SITE(111357), t165730, uint32_t(1)); }); });
}
// wins 81241
Value w12211(const Call& c) { Globals& G = *now_; (void)c;     Value K_75516 = c[0]; Value P15_75517 = c[1]; Value a2_75518 = c[2]; Value w_75519 = c[3]; Value y_75520 = c[4]; Value n3_75521 = c[5]; Value h4_75522 = c[6]; Value r_75523 = c[7]; Value k0_75524 = c[8]; Value sh3_75525 = c[9]; Value arch4_75526 = c[10]; 
{ double e_75527 = 0.0;
for (; less(Value(e_75527), n3_75521, 0); (e_75527 = (e_75527 + 1.0))) {
{
Value x_75528 = add(a2_75518, Value(((num(w_75519) * (e_75527 + 0.5)) / num(n3_75521)))); Value q2_75529 = ({ const Value t165786[] = {add(k0_75524, Value(e_75527))}; call(r_75523, undefined, t165786, uint32_t(1)); });
if (truthy(arch4_75526)) {
(void)({ const Value t165787 = P15_75517; ({ const Value t165788[] = {listed({listed({Value((num(x_75528) - 0.42)), y_75520}), listed({Value((num(x_75528) - 0.42)), add(y_75520, Value((num(h4_75522) * 0.6)))}), listed({Value((num(x_75528) - 0.5)), add(y_75520, Value((num(h4_75522) * 0.95))), x_75528, add(y_75520, h4_75522)}), listed({add(x_75528, Value(0.5)), add(y_75520, Value((num(h4_75522) * 0.95))), add(x_75528, Value(0.42)), add(y_75520, Value((num(h4_75522) * 0.6)))}), listed({add(x_75528, Value(0.42)), y_75520})}), (less(q2_75529, Value(0.7), 0) ? ({ const Value t165789[] = {K_75516, q2_75529}; call(G.pane3_2512, undefined, t165789, uint32_t(2)); }) : sh3_75525)}; invoke(t165787, NM(513), SITE(111358), t165788, uint32_t(2)); }); });
} else {
(void)({ const Value t165790 = P15_75517; ({ const Value t165791[] = {Value((num(x_75528) - 0.42)), y_75520, Value(0.84), h4_75522, (less(q2_75529, Value(0.7), 0) ? ({ const Value t165792[] = {K_75516, q2_75529}; call(G.pane3_2512, undefined, t165792, uint32_t(2)); }) : sh3_75525)}; invoke(t165790, NM(113), SITE(111359), t165791, uint32_t(5)); }); });
}
if (truthy(({ const Value t165794 = ({ const bool t165793 = less(get(P15_75517, NM(265), SITE(111360)), Value(4.0), 1); !t165793 ? Value(t165793) : sh3_75525; }); !truthy(t165794) ? t165794 : Value(!truthy(arch4_75526)); }))) {
{
(void)({ const Value t165795 = P15_75517; ({ const Value t165796[] = {Value((num(x_75528) - 0.84)), y_75520, Value(0.4), h4_75522, sh3_75525}; invoke(t165795, NM(113), SITE(111361), t165796, uint32_t(5)); }); });
(void)({ const Value t165797 = P15_75517; ({ const Value t165798[] = {add(x_75528, Value(0.44)), y_75520, Value(0.4), h4_75522, sh3_75525}; invoke(t165797, NM(113), SITE(111362), t165798, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 82011
Value w12271(const Call& c) { (void)c;   Box* f3_75968 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __75969 = c[0]; Value e_75970 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_75970) * 1.186))), Value((num(f3_75968->v) * 5.0))}), listed({Value(((-17.2) + (num(e_75970) * 1.186))), Value(((num(f3_75968->v) * 5.0) + 1.0))})});
}
// honeystand 82195
Value w12294(const Call& c) { Globals& G = *now_; (void)c;     Value K_76095 = c[0]; Value q2_76096 = c[1]; Value T5_76097 = c[2]; 
Value P15_76098 = ({ const Value t167602[] = {K_76095, get(T5_76097, NM(7), SITE(112420)), get(T5_76097, NM(8), SITE(112421)), get(T5_76097, NM(265), SITE(112422)), get(T5_76097, NM(269), SITE(112423))}; call(G.pen5_2513, undefined, t167602, uint32_t(5)); }); Value f3_76099 = get(T5_76097, NM(182), SITE(112424));
(void)({ const Value t167603 = T5_76097; ({ const Value t167604[] = {get(T5_76097, NM(7), SITE(112425)), get(T5_76097, NM(8), SITE(112426)), Value(1.6)}; invoke(t167603, NM(341), SITE(112427), t167604, uint32_t(3)); }); });
(void)({ const Value t167605 = P15_76098; ({ const Value t167606[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t167607[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_76099, undefined, t167607, uint32_t(1)); })}; invoke(t167605, NM(113), SITE(112428), t167606, uint32_t(5)); }); });
(void)({ const Value t167608 = P15_76098; ({ const Value t167609[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t167610[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_76099, undefined, t167610, uint32_t(1)); }), Value(1.3)}; invoke(t167608, NM(276), SITE(112429), t167609, uint32_t(3)); }); });
{ double e_76100 = 0.0;
for (; (e_76100 < 9.0); (e_76100 = (e_76100 + 1.0))) {
{
(void)({ const Value t167612 = P15_76098; ({ const Value t167613[] = {Value(((-1.45) + (e_76100 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t167614[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_76099, undefined, t167614, uint32_t(1)); })}; invoke(t167612, NM(113), SITE(112430), t167613, uint32_t(5)); }); });
(void)({ const Value t167615 = P15_76098; ({ const Value t167616[] = {Value(((-1.45) + (e_76100 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t167617[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_76099, undefined, t167617, uint32_t(1)); }), Value(false)}; invoke(t167615, NM(113), SITE(112431), t167616, uint32_t(6)); }); });
}
} }
{ double e_76101 = 0.0;
for (; (e_76101 < 3.0); (e_76101 = (e_76101 + 1.0))) {
{
(void)({ const Value t167619 = P15_76098; ({ const Value t167620[] = {listed({listed({Value((2.0 + (e_76101 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_76101 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_76101 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_76101 * 0.7))), Value(0.0)})}), ({ const Value t167621[] = {({ Value t167623 = G.STRONG_2427; element(t167623, Jmod(double(i32(num(({ double t167622 = e_76101; add(Value(t167622), get(q2_76096, NM(141), SITE(112432))); }))) & i32(255.0)), 9.0)); })}; call(f3_76099, undefined, t167621, uint32_t(1)); })}; invoke(t167619, NM(275), SITE(112433), t167620, uint32_t(2)); }); });
(void)({ const Value t167624 = P15_76098; ({ const Value t167625[] = {({ const Value t167626[] = {Value(e_76101), Value((2.2 + (e_76101 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t167626, uint32_t(7)); }), ({ const Value t167627[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_76099, undefined, t167627, uint32_t(1)); }), Value(false)}; invoke(t167624, NM(275), SITE(112434), t167625, uint32_t(3)); }); });
}
} }
(void)({ const Value t167628 = K_76095; ({ const Value t167629[] = {Value((num(get(q2_76096, NM(78), SITE(112435))) - 2.2)), get(q2_76096, NM(139), SITE(112436)), ({ Obj* t167630 = object(3); copyInto(t167630, ({ const Value t167631 = K_76095; ({ const Value t167632[] = {get(q2_76096, NM(141), SITE(112437))}; invoke(t167631, NM(379), SITE(112438), t167632, uint32_t(1)); }); })); t167630->put(NM(144), TX(1291)); t167630->put(NM(145), Value(1.0)); Value{t167630}; })}; invoke(t167628, NM(157), SITE(112439), t167629, uint32_t(3)); }); });
(void)({ const Value t167633 = K_76095; ({ const Value t167634[] = {add(get(q2_76096, NM(78), SITE(112440)), Value(0.2)), add(get(q2_76096, NM(139), SITE(112441)), Value(0.4)), ({ Obj* t167635 = object(3); copyInto(t167635, ({ const Value t167636 = K_76095; ({ const Value t167637[] = {add(get(q2_76096, NM(141), SITE(112442)), Value(1.0))}; invoke(t167636, NM(379), SITE(112443), t167637, uint32_t(1)); }); })); t167635->put(NM(144), TX(1197)); t167635->put(NM(718), TX(1261)); Value{t167635}; })}; invoke(t167633, NM(157), SITE(112444), t167634, uint32_t(3)); }); });
return undefined;
}
// sand2 82451
Value w12334(const Call& c) { Globals& G = *now_; (void)c;     Value X_76343 = c[0]; Value z_76344 = c[1]; Value base10_76345 = c[2]; Value k_76346 = c[3]; Value sd_76347 = c[4]; 
Value n3_76348 = ({ const Value t168120[] = {sd_76347, k_76346, X_76343, z_76344}; call(G.roll2_2670, undefined, t168120, uint32_t(4)); }); double off3_76349 = Jmax(0.0, (num(z_76344) - 45.0)); Value low9_76350 = add(add(base10_76345, Value(((num(({ const Value t168121[] = {Value(off3_76349), Value(10.0), Value(200.0)}; call(G.ease_259, undefined, t168121, uint32_t(3)); })) * 1.2) * num(n3_76348)))), Value((off3_76349 * 0.003)));
if (less(z_76344, Value(420.0), 0)) {
return low9_76350;
}
double w_76351 = ((num(z_76344) * 0.2) + 260.0); double a2_76352 = (1.0 - std::fabs(num(({ const Value t168122[] = {sd_76347, add(k_76346, Value(100.0)), Value((num(X_76343) / w_76351))}; call(G.noise_261, undefined, t168122, uint32_t(3)); })))); double b_76353 = (1.0 - std::fabs(num(({ const Value t168123[] = {sd_76347, add(k_76346, Value(120.0)), Value((num(X_76343) / (w_76351 * 0.42)))}; call(G.noise_261, undefined, t168123, uint32_t(3)); })))); Value on13_76354 = ({ const Value t168124[] = {({ const Value t168125[] = {sd_76347, add(k_76346, Value(160.0)), Value((num(X_76343) / 5200.0))}; call(G.noise_261, undefined, t168125, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_259, undefined, t168124, uint32_t(3)); }); double tall2_76355 = (less(z_76344, Value(700.0), 0) ? 26.0 : (less(z_76344, Value(1300.0), 0) ? 70.0 : (less(z_76344, Value(2600.0), 0) ? 130.0 : (less(z_76344, Value(5000.0), 0) ? 200.0 : (less(z_76344, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_76350, Value(({ double t168126 = ((tall2_76355 * num(on13_76354)) * ((0.1 + (0.66 * Jpow(a2_76352, 2.2))) + (((0.26 * b_76353) * b_76353) * a2_76352))); (t168126 * (less(z_76344, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// function 83817
Value w12399(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_76467 = c.fn->held_()[0]; const Value K_76469 = c.fn->held_()[1]; const Value S37_76466 = c.fn->held_()[2]; const Value mat5_76468 = c.fn->held_()[3];   
(void)({ const Value t168357 = P15_76467; ({ const Value t168358[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t168359 = K_76469; ({ const Value t168360[] = {({ const Value t168361 = K_76469; ({ const Value t168362[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t168363 = (num(get(K_76469, NM(154), SITE(112860))) * 5.0); add(Value(t168363), get(S37_76466, NM(141), SITE(112861))); }))))))}; invoke(t168361, NM(264), SITE(112862), t168362, uint32_t(3)); }); }), Value(0.9)}; invoke(t168359, NM(263), SITE(112863), t168360, uint32_t(2)); }); }), Value(false)}; invoke(t168357, NM(113), SITE(112864), t168358, uint32_t(6)); }); });
{ double e_76470 = 0.0;
for (; (e_76470 < 7.0); (e_76470 = (e_76470 + 1.0))) {
(void)({ const Value t168365 = P15_76467; ({ const Value t168366[] = {listed({listed({listed({Value(((-0.7) + (e_76470 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_76470 * 0.22))), Value(1.5)})})}), ({ const Value t168367[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_76468, undefined, t168367, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S37_76466, NM(265), SITE(112865))))))}; invoke(t168365, NM(276), SITE(112866), t168366, uint32_t(3)); }); });
} }
(void)({ const Value t168368 = S37_76466; ({ const Value t168369[] = {Value(1.6), made(SHAPE(1828), {Value(0.1), TX(951), Value((-1.0))})}; invoke(t168368, NM(157), SITE(112867), t168369, uint32_t(2)); }); });
(void)({ const Value t168370[] = {S37_76466, Value((-1.9)), Value(3.0), made(SHAPE(231), {Value(1.0)})}; call(G.sit_2694, undefined, t168370, uint32_t(4)); });
return undefined;
}
// function 84163
Value w12449(const Call& c) { (void)c;   const double x_76656 = num(c.fn->held_()[0]); const double y_76658 = num(c.fn->held_()[1]);  Value __76661 = c[0]; Value k_76662 = c[1]; 
return listed({listed({Value((x_76656 + (num(k_76662) * 0.52))), Value(y_76658)}), listed({Value((x_76656 + (num(k_76662) * 0.52))), Value((y_76658 + 2.2))})});
}
// delta 84240
Value w12470(const Call& c) { Globals& G = *now_; (void)c;     Value X_76744 = c[0]; Value z_76745 = c[1]; Value base10_76746 = c[2]; Value k_76747 = c[3]; Value sd_76748 = c[4]; Value w_76749 = c[5]; 
Value q2_76750 = ({ const Value t169024[] = {sd_76748, add(Value(1440.0), k_76747), Value((num(X_76744) / ((num(z_76745) * 0.22) + 90.0)))}; call(G.noise_261, undefined, t169024, uint32_t(3)); }); double up6_76751 = Jmax(0.0, (num(base10_76746) - 9.5)); double W9_76752 = (G.WATER2_2725 + up6_76751);
if (((up6_76751 > 1.0) && less(z_76745, Value(60.0), 1))) {
return Value(({ double t169025 = (num(base10_76746) - 2.0); (t169025 + (0.4 * num(q2_76750))); }));
}
if (less(z_76745, Value(60.0), 0)) {
return Value(({ double t169026 = Jmax((W9_76752 + 1.9), (num(base10_76746) - 1.6)); (t169026 + (0.3 * num(q2_76750))); }));
}
if (less(z_76745, Value(80.0), 0)) {
return Value(((W9_76752 + 1.7) + (0.4 * num(q2_76750))));
}
if (less(z_76745, Value(120.0), 0)) {
return Value((W9_76752 + (less(({ const Value t169027[] = {sd_76748, Value(1450.0), Value((num(X_76744) / 500.0))}; call(G.noise_261, undefined, t169027, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_76750))) : (-3.0))));
}
if (less(z_76745, Value(200.0), 0)) {
return Value((W9_76752 - 4.0));
}
if (less(z_76745, Value(300.0), 0)) {
return Value((less(({ const Value t169028[] = {w_76749, X_76744}; call(G.far2_543, undefined, t169028, uint32_t(2)); }), Value(262.0), 0) ? ((W9_76752 + 1.4) + (0.6 * num(q2_76750))) : (W9_76752 - 4.0)));
}
return Value(({ double t169030 = ((W9_76752 + 2.0) + (num(q2_76750) * 0.8)); (t169030 + ({ double t169029 = (Jmax(0.0, (num(z_76745) - 6000.0)) * 0.0014); (t169029 * num(add(Value(1.0), q2_76750))); })); }));
}
// lounger 86505
Value w12618(const Call& c) { (void)c;     Value P15_77568 = c[0]; Value a2_77569 = c[1]; Value col_77570 = c[2]; Value up6_77571 = c[3]; 
(void)({ const Value t171429 = P15_77568; ({ const Value t171430[] = {listed({listed({listed({Value((num(a2_77569) - 0.9)), Value(0.28)}), listed({add(a2_77569, Value(0.3)), Value(0.3)}), listed({add(a2_77569, Value(0.9)), Value((truthy(up6_77571) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_77569) - 0.7)), Value(0.0)}), listed({Value((num(a2_77569) - 0.7)), Value(0.28)})}), listed({listed({add(a2_77569, Value(0.3)), Value(0.0)}), listed({add(a2_77569, Value(0.3)), Value(0.3)})})}), col_77570, Value(Jmax(1.1, (0.1 * num(get(P15_77568, NM(265), SITE(114602))))))}; invoke(t171429, NM(276), SITE(114603), t171430, uint32_t(3)); }); });
return undefined;
}
// bridgefishers 86755
Value w12646(const Call& c) { Globals& G = *now_; (void)c;     Value K_77790 = c[0]; Value q2_77791 = c[1]; Value T5_77792 = c[2]; 
{ double j_77793 = 0.0;
for (; (j_77793 < 3.0); (j_77793 = (j_77793 + 1.0))) {
{
double a2_77794 = ((-3.0) + (j_77793 * 3.0)); Value P15_77795 = ({ const Value t171975[] = {K_77790, T5_77792}; call(G.small6_2759, undefined, t171975, uint32_t(2)); });
(void)({ const Value t171976 = K_77790; ({ const Value t171977[] = {add(get(q2_77791, NM(78), SITE(114974)), Value(a2_77794)), get(q2_77791, NM(139), SITE(114975)), ({ Obj* t171978 = object(4); copyInto(t171978, ({ const Value t171979 = K_77790; ({ const Value t171980[] = {({ Value t171981 = get(q2_77791, NM(141), SITE(114976)); add(t171981, Value(j_77793)); })}; invoke(t171979, NM(379), SITE(114977), t171980, uint32_t(1)); }); })); t171978->put(NM(104), Value((truthy(double(i32(j_77793) & i32(1.0))) ? 2.0 : 1.0))); t171978->put(NM(105), TX(8152)); t171978->put(NM(144), ((j_77793 == 1.0) ? TX(1197) : TX(70))); Value{t171978}; })}; invoke(t171976, NM(157), SITE(114978), t171977, uint32_t(3)); }); });
double Y_77796 = ((j_77793 == 1.0) ? (-0.4) : 0.0); Value tip2_77797 = listed({({ const Value t171982 = P15_77795; ({ const Value t171983[] = {Value((a2_77794 + 1.5))}; invoke(t171982, NM(114), SITE(114979), t171983, uint32_t(1)); }); }), ({ const Value t171984 = P15_77795; ({ const Value t171985[] = {Value((2.9 + Y_77796))}; invoke(t171984, NM(271), SITE(114980), t171985, uint32_t(1)); }); })}); Value far7_77798 = listed({({ const Value t171986 = K_77790; ({ const Value t171987[] = {add(add(get(q2_77791, NM(78), SITE(114981)), Value(a2_77794)), Value(3.4)), Value(104.0)}; invoke(t171986, NM(323), SITE(114982), t171987, uint32_t(2)); }); }), ({ const Value t171988 = K_77790; ({ const Value t171989[] = {Value(0.0), Value(104.0)}; invoke(t171988, NM(324), SITE(114983), t171989, uint32_t(2)); }); })});
(void)({ const Value t171990 = P15_77795; ({ const Value t171991[] = {listed({listed({listed({Value((a2_77794 + 0.22)), Value((1.0 + Y_77796))}), listed({Value((a2_77794 + 1.5)), Value((2.9 + Y_77796))})})}), ({ const Value t171992 = K_77790; ({ const Value t171993[] = {get(K_77790, NM(49), SITE(114984)), Value(0.8)}; invoke(t171992, NM(263), SITE(114985), t171993, uint32_t(2)); }); }), Value(0.9)}; invoke(t171990, NM(276), SITE(114986), t171991, uint32_t(3)); }); });
(void)({ Value t171997 = get(K_77790, NM(160), SITE(114989)); ({ const Value t171996 = ({ const Value t171994 = K_77790; ({ const Value t171995[] = {get(K_77790, NM(49), SITE(114987)), Value(0.45)}; invoke(t171994, NM(263), SITE(114988), t171995, uint32_t(2)); }); }); set(t171997, NM(179), t171996, SITE(114990)); t171996; }); });
(void)({ const double t171998 = 0.6; set(get(K_77790, NM(160), SITE(114991)), NM(183), Value(t171998), SITE(114992)); t171998; });
(void)({ const Value t171999 = get(K_77790, NM(160), SITE(114993)); invoke(t171999, NM(180), SITE(114994), nullptr, uint32_t(0)); });
(void)({ const Value t172000 = get(K_77790, NM(160), SITE(114995)); ({ Arr* t172001 = array(1); spread(t172001, tip2_77797); const Value t172001r = invoke(t172000, NM(187), SITE(114996), t172001->a, uint32_t(t172001->n)); keep(t172001); t172001r; }); });
(void)({ const Value t172002 = get(K_77790, NM(160), SITE(114997)); ({ Arr* t172003 = array(3); t172003->push(({ Value t172005 = element(tip2_77797, 0.0); add(t172005, Value((({ Value t172004 = element(far7_77798, 0.0); (num(t172004) - num(element(tip2_77797, 0.0))); }) * 0.7))); })); t172003->push(element(tip2_77797, 1.0)); spread(t172003, far7_77798); const Value t172003r = invoke(t172002, NM(243), SITE(114998), t172003->a, uint32_t(t172003->n)); keep(t172003); t172003r; }); });
(void)({ const Value t172006 = get(K_77790, NM(160), SITE(114999)); invoke(t172006, NM(184), SITE(115000), nullptr, uint32_t(0)); });
(void)({ const Value t172007 = P15_77795; ({ const Value t172008[] = {Value((a2_77794 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t172009 = T5_77792; ({ const Value t172010[] = {({ Value t172012 = G.SHADE_2754; element(t172012, Jmod(num(({ double t172011 = j_77793; add(Value(t172011), get(q2_77791, NM(141), SITE(115001))); })), 6.0)); })}; invoke(t172009, NM(182), SITE(115002), t172010, uint32_t(1)); }); })}; invoke(t172007, NM(113), SITE(115003), t172008, uint32_t(5)); }); });
}
} }
return undefined;
}
// whitebirds 86895
Value w12661(const Call& c) { (void)c;     Value K_77889 = c[0]; Value q2_77890 = c[1]; Value T5_77891 = c[2]; 
double n3_77892 = (5.0 + double(i32((num(({ const Value t172311 = T5_77891; ({ const Value t172312[] = {Value(1.0)}; invoke(t172311, NM(158), SITE(115200), t172312, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_77893 = 0.0;
for (; (j_77893 < n3_77892); (j_77893 = (j_77893 + 1.0))) {
(void)({ const Value t172314 = K_77889; ({ const Value t172315[] = {(less(({ const Value t172316 = T5_77891; ({ const Value t172317[] = {Value((40.0 + j_77893))}; invoke(t172316, NM(158), SITE(115201), t172317, uint32_t(1)); }); }), Value(0.7), 0) ? TX(8201) : TX(890)), ({ Value t172320 = get(q2_77890, NM(78), SITE(115202)); add(t172320, Value(((num(({ const Value t172318 = T5_77891; ({ const Value t172319[] = {Value((3.0 + j_77893))}; invoke(t172318, NM(158), SITE(115203), t172319, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t172323 = get(q2_77890, NM(139), SITE(115204)); (num(t172323) - (3.0 * num(({ const Value t172321 = T5_77891; ({ const Value t172322[] = {Value((14.0 + j_77893))}; invoke(t172321, NM(158), SITE(115205), t172322, uint32_t(1)); }); })))); })), made(SHAPE(1688), {Value((less(({ const Value t172324 = T5_77891; ({ const Value t172325[] = {Value((24.0 + j_77893))}; invoke(t172324, NM(158), SITE(115206), t172325, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8493)})}; invoke(t172314, NM(1087), SITE(115207), t172315, uint32_t(4)); }); });
} }
return undefined;
}
// airboat 86899
Value w12662(const Call& c) { Globals& G = *now_; (void)c;     Value K_77894 = c[0]; Value q2_77895 = c[1]; Value T5_77896 = c[2]; 
const Value t172330 = listOf(({ const Value t172326[] = {({ Value t172329 = get(K_77894, NM(154), SITE(115208)); add(t172329, Value((num(({ const Value t172327 = T5_77896; ({ const Value t172328[] = {Value(2.0)}; invoke(t172327, NM(158), SITE(115209), t172328, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_2311, undefined, t172326, uint32_t(4)); })); Value u_77897 = element(t172330, 0.0); Value off3_77898 = element(t172330, 1.0); Value h4_77899 = element(t172330, 2.0); Value z_77900 = add(get(q2_77895, NM(139), SITE(115210)), off3_77898); Value X_77901 = add(get(q2_77895, NM(78), SITE(115211)), u_77897); double m3_77902 = ({ Value t172331 = get(K_77894, NM(202), SITE(115212)); (num(t172331) / num(add(z_77900, get(K_77894, NM(314), SITE(115213))))); }); Value x_77903 = ({ const Value t172332 = K_77894; ({ const Value t172333[] = {X_77901, z_77900}; invoke(t172332, NM(323), SITE(115214), t172333, uint32_t(2)); }); });
if ((less(x_77903, Value((num(get(get(K_77894, NM(113), SITE(115215)), NM(7), SITE(115216))) - 60.0)), 0) || less(x_77903, add(get(K_77894, NM(327), SITE(115217)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t172334 = 0.9; set(get(K_77894, NM(160), SITE(115218)), NM(183), Value(t172334), SITE(115219)); t172334; });
(void)({ Value t172341 = ({ const Value t172335[] = {K_77894, x_77903, ({ const Value t172336 = K_77894; ({ const Value t172337[] = {({ const Value t172338 = get(K_77894, NM(79), SITE(115220)); ({ const Value t172339[] = {X_77901, z_77900}; invoke(t172338, NM(54), SITE(115221), t172339, uint32_t(2)); }); }), z_77900}; invoke(t172336, NM(324), SITE(115222), t172337, uint32_t(2)); }); }), Value(m3_77902), get(T5_77896, NM(269), SITE(115223)), ({ const Value t172340[] = {h4_77899, Value(0.4)}; call(G.broad_2313, undefined, t172340, uint32_t(2)); })}; call(G.pen5_2513, undefined, t172335, uint32_t(6)); }); Value t172342 = Value(function(w12663, "", 1, {T5_77896}, 2)); f3065(K_77894, t172341, t172342, get(q2_77895, NM(141), SITE(115224)), u_77897, true); });
(void)({ const double t172343 = 1.0; set(get(K_77894, NM(160), SITE(115225)), NM(30), Value(t172343), SITE(115226)); t172343; });
return undefined;
}
// flat6 87588
Value w12727(const Call& c) { Globals& G = *now_; (void)c;     Value X_78247 = c[0]; Value z_78248 = c[1]; Value base10_78249 = c[2]; Value k_78250 = c[3]; Value sd_78251 = c[4]; 
Value n3_78252 = ({ const Value t173205[] = {sd_78251, k_78250, X_78247, z_78248}; call(G.roll3_2833, undefined, t173205, uint32_t(4)); });
return Value(({ double t173208 = ({ double t173206 = (num(base10_78249) - 0.8); (t173206 + ((Jmin(num(z_78248), 1400.0) * 0.0008) * num(n3_78252))); }); (t173208 + (less(z_78248, Value(1500.0), 1) ? (3.0 + ({ double t173207 = (0.0009 * num(z_78248)); (t173207 * num(add(Value(1.0), n3_78252))); })) : 0.0)); }));
}
// function 88125
Value w12734(const Call& c) { (void)c;   const Value a2_78275 = c.fn->held_()[0]; const Value b_78276 = c.fn->held_()[1]; const Value n3_78277 = c.fn->held_()[2]; const Value y02_78278 = c.fn->held_()[3]; const Value y12_78279 = c.fn->held_()[4];  Value __78280 = c[0]; Value e_78281 = c[1]; 
return listed({listed({add(a2_78275, Value((((num(b_78276) - num(a2_78275)) * num(e_78281)) / num(n3_78277)))), y02_78278}), listed({add(a2_78275, Value((((num(b_78276) - num(a2_78275)) * num(e_78281)) / num(n3_78277)))), y12_78279})});
}
// crawler 89082
Value w12821(const Call& c) { Globals& G = *now_; (void)c;     Value K_78946 = c[0]; Value i_78947 = c[1]; Value T5_78948 = c[2]; 
const Value t175515 = T5_78948; needObject(t175515); Value mat5_78949 = get(t175515, NM(270), SITE(116977)); Value r_78950 = get(t175515, NM(158), SITE(116978)); Value m3_78951 = get(t175515, NM(265), SITE(116979)); Value u_78952 = element(({ const Value t175516[] = {({ Value t175518 = get(K_78946, NM(154), SITE(116980)); add(t175518, Value((num(({ const Value t175517[] = {Value(1.0)}; call(r_78950, undefined, t175517, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_2791, undefined, t175516, uint32_t(3)); }), 0.0); Value P15_78953 = ({ const Value t175519[] = {K_78946, ({ Value t175520 = get(T5_78948, NM(114), SITE(116981)); add(t175520, Value((num(u_78952) * num(m3_78951)))); }), add(get(T5_78948, NM(8), SITE(116982)), Value(1.0)), m3_78951, get(T5_78948, NM(49), SITE(116983))}; call(G.pen5_2513, undefined, t175519, uint32_t(5)); }); Value st4_78954 = ({ const Value t175521[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_78949, undefined, t175521, uint32_t(1)); }); Value or_78955 = ({ const Value t175522[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_78949, undefined, t175522, uint32_t(1)); }); Value w_78956 = ({ const Value t175523[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_78949, undefined, t175523, uint32_t(1)); });
for (Walk t175524(listed({Value((-17.0)), Value(9.0)})); t175524.next();) { Value x_78957 = t175524.now();
{
(void)({ const Value t175525 = P15_78953; ({ const Value t175526[] = {x_78957, Value(0.4), Value(9.0), Value(3.0), ({ const Value t175527[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_78949, undefined, t175527, uint32_t(1)); })}; invoke(t175525, NM(113), SITE(116984), t175526, uint32_t(5)); }); });
(void)({ const Value t175528 = P15_78953; ({ const Value t175529[] = {listed({listed({listed({add(x_78957, Value(0.6)), Value(1.9)}), listed({add(x_78957, Value(8.4)), Value(1.9)})})}), ({ const Value t175530[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_78949, undefined, t175530, uint32_t(1)); }), Value(1.4)}; invoke(t175528, NM(276), SITE(116985), t175529, uint32_t(3)); }); });
}
}
(void)({ const Value t175531 = P15_78953; ({ const Value t175532[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st4_78954}; invoke(t175531, NM(113), SITE(116986), t175532, uint32_t(5)); }); });
(void)({ const Value t175533 = P15_78953; ({ const Value t175534[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st4_78954}; invoke(t175533, NM(113), SITE(116987), t175534, uint32_t(5)); }); });
if (less(m3_78951, Value(0.7), 1)) {
(void)({ const Value t175535 = P15_78953; ({ const Value t175536[] = {({ const Value t175537[] = {P15_78953, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__2862, undefined, t175537, uint32_t(6)); }), ({ const Value t175538[] = {K_78946, Value(0.2)}; call(G.dark2_2824, undefined, t175538, uint32_t(2)); }), Value(0.8)}; invoke(t175535, NM(276), SITE(116988), t175536, uint32_t(3)); }); });
}
(void)({ const Value t175539 = P15_78953; ({ const Value t175540[] = {({ Arr* t175541 = array(4); t175541->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t175541->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t175541, ({ const Value t175542 = global(NM(175), SITE(116989)); ({ const Value t175543[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12822, "", 2, {}, 2))}; invoke(t175542, NM(131), SITE(116990), t175543, uint32_t(2)); }); })); spread(t175541, ({ const Value t175544 = global(NM(175), SITE(116991)); ({ const Value t175545[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w12823, "", 2, {}, 2))}; invoke(t175544, NM(131), SITE(116992), t175545, uint32_t(2)); }); })); Value{t175541}; }), st4_78954, Value(Jmax(1.1, (0.9 * num(m3_78951))))}; invoke(t175539, NM(276), SITE(116993), t175540, uint32_t(3)); }); });
(void)({ const Value t175546 = P15_78953; ({ const Value t175547[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st4_78954, Value(Jmax(1.1, (1.2 * num(m3_78951))))}; invoke(t175546, NM(276), SITE(116994), t175547, uint32_t(3)); }); });
(void)({ const Value t175548 = P15_78953; ({ const Value t175549[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_78955}; invoke(t175548, NM(275), SITE(116995), t175549, uint32_t(2)); }); });
(void)({ const Value t175550 = P15_78953; ({ const Value t175551[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_78956}; invoke(t175550, NM(275), SITE(116996), t175551, uint32_t(2)); }); });
(void)({ const Value t175552 = P15_78953; ({ const Value t175553[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_78956}; invoke(t175552, NM(275), SITE(116997), t175553, uint32_t(2)); }); });
for (Walk t175554(listed({Value((-2.6)), Value(11.9)})); t175554.next();) { Value x_78962 = t175554.now();
{
(void)({ const Value t175555 = P15_78953; ({ const Value t175556[] = {x_78962, Value(15.0), Value(3.9), Value(50.0), w_78956}; invoke(t175555, NM(113), SITE(116998), t175556, uint32_t(5)); }); });
(void)({ const Value t175557 = P15_78953; ({ const Value t175558[] = {listed({listed({x_78962, Value(65.0)}), listed({add(x_78962, Value(1.95)), Value(71.0)}), listed({add(x_78962, Value(3.9)), Value(65.0)})}), w_78956}; invoke(t175557, NM(275), SITE(116999), t175558, uint32_t(2)); }); });
(void)({ const Value t175559 = P15_78953; ({ const Value t175560[] = {x_78962, Value(40.0), Value(3.9), Value(1.4), ({ const Value t175561[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_78949, undefined, t175561, uint32_t(1)); }), Value(false)}; invoke(t175559, NM(113), SITE(117000), t175560, uint32_t(6)); }); });
}
}
(void)({ const Value t175562 = P15_78953; ({ const Value t175563[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t175564[] = {K_78946, Value(0.1)}; call(G.dark2_2824, undefined, t175564, uint32_t(2)); }), Value(false)}; invoke(t175562, NM(275), SITE(117001), t175563, uint32_t(3)); }); });
(void)({ const Value t175565 = P15_78953; ({ const Value t175566[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t175567[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_78949, undefined, t175567, uint32_t(1)); }), Value(false)}; invoke(t175565, NM(275), SITE(117002), t175566, uint32_t(3)); }); });
if (less(get(get(K_78946, NM(192), SITE(117003)), NM(224), SITE(117004)), Value(0.01), 1)) {
{
(void)({ const Value t175568[] = {K_78946, ({ const Value t175569 = P15_78953; ({ const Value t175570[] = {Value(5.0)}; invoke(t175569, NM(114), SITE(117005), t175570, uint32_t(1)); }); }), ({ const Value t175571 = P15_78953; ({ const Value t175572[] = {Value(50.0)}; invoke(t175571, NM(271), SITE(117006), t175572, uint32_t(1)); }); }), Value((56.0 * num(m3_78951))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K_78946, NM(192), SITE(117007)), NM(224), SITE(117008)))))}; call(G.glow3_2514, undefined, t175568, uint32_t(6)); });
(void)({ const Value t175573[] = {K_78946, P15_78953, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED14_2817}; call(G.lampRow_2569, undefined, t175573, uint32_t(4)); });
}
}
return undefined;
}
// function 89302
Value w12849(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_79106 = c.fn->held_()[0]; const double dir_79111 = num(c.fn->held_()[1]); const Value u_79109 = c.fn->held_()[2]; const Value K_79105 = c.fn->held_()[3]; const Value T5_79107 = c.fn->held_()[4]; const Value f3_79108 = c.fn->held_()[5];   
{ double e_79112 = 0.0;
for (; (e_79112 < 2.0); (e_79112 = (e_79112 + 1.0))) {
{
Value X_79113 = ({ Value t176029 = get(q2_79106, NM(78), SITE(117281)); add(t176029, Value((dir_79111 * (num(u_79109) - (e_79112 * 7.0))))); }); Value P15_79114 = ({ const Value t176030[] = {K_79105, T5_79107, X_79113, Value(({ Value t176031 = add(get(q2_79106, NM(139), SITE(117282)), Value(2.0)); (num(t176031) - (e_79112 * 2.0)); })), Value(dir_79111)}; call(G.afloat3_2867, undefined, t176030, uint32_t(5)); }); double s2_79115 = std::sin(({ double t176032 = (num(get(K_79105, NM(154), SITE(117283))) * 2.0); (t176032 + e_79112); }));
(void)({ const Value t176033 = P15_79114; ({ const Value t176034[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t176035[] = {(truthy(e_79112) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_79108, undefined, t176035, uint32_t(1)); })}; invoke(t176033, NM(513), SITE(117284), t176034, uint32_t(2)); }); });
for (Walk t176036(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t176036.next();) { const Value t176037 = listOf(t176036.now()); Value x_79116 = element(t176037, 0.0); Value k_79117 = element(t176037, 1.0);
{
(void)({ const Value t176038[] = {K_79105, P15_79114, x_79116, Value(0.2), ({ const Value t176039[] = {({ Value t176041 = G.SHADE_2754; element(t176041, Jmod(double(i32(num(add(({ Value t176040 = get(q2_79106, NM(141), SITE(117285)); add(t176040, Value((e_79112 * 2.0))); }), k_79117))) & i32(1023.0)), 6.0)); })}; call(f3_79108, undefined, t176039, uint32_t(1)); }), ({ const Value t176042[] = {(truthy(k_79117) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_79108, undefined, t176042, uint32_t(1)); })}; call(G.body_2832, undefined, t176038, uint32_t(6)); });
(void)({ const Value t176043 = P15_79114; ({ const Value t176044[] = {listed({listed({listed({add(add(x_79116, Value(0.5)), Value((0.2 * s2_79115))), Value(1.3)}), listed({Value((num(add(x_79116, Value(0.2))) - (0.2 * s2_79115))), Value((-0.1))})})}), ({ const Value t176045[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_79108, undefined, t176045, uint32_t(1)); }), Value(1.3)}; invoke(t176043, NM(276), SITE(117286), t176044, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 89465
Value w12867(const Call& c) { (void)c;     Value __79242 = c[0]; Value e_79243 = c[1]; 
return listed({Value(((-2.2) + (num(e_79243) * 0.2))), Value((truthy(double(i32(num(e_79243)) & i32(1.0))) ? 2.26 : 2.42))});
}
// function 89575
Value w12879(const Call& c) { (void)c;   const Value a2_79317 = c.fn->held_()[0]; const double d_79319 = num(c.fn->held_()[1]); const double b_79318 = num(c.fn->held_()[2]);  Value u_79323 = c[0]; 
return listed({listed({Value((num(a2_79317) - (num(u_79323) * d_79319))), Value(((b_79318 + 0.11) + ((num(u_79323) - 0.3) * 0.15)))}), listed({Value((num(a2_79317) - (num(add(u_79323, Value(0.05))) * d_79319))), Value(((b_79318 + 0.12) + ((num(u_79323) - 0.3) * 0.15)))})});
}
// function 90145
Value w12936(const Call& c) { (void)c;     Value e_79519 = c[0]; 
return Value(less(get(get(e_79519, NM(151), SITE(117860)), NM(134), SITE(117861)), Value(0.3), 0));
}
// function 90588
Value w12964(const Call& c) { Globals& G = *now_; (void)c;     Value e_79547 = c[0]; 
return ({ const Value t177074 = ({ const Value t177073[] = {e_79547}; call(G.day15_2897, undefined, t177073, uint32_t(1)); }); !truthy(t177074) ? t177074 : Value(less(get(get(e_79547, NM(151), SITE(117891)), NM(134), SITE(117892)), Value(0.3), 0)); });
}
// green 91429
Value w13039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79818 = c[0]; Value y_79819 = c[1]; Value w_79820 = c[2]; Value h4_79821 = c[3]; Value sd_79822 = c[4]; Value t177493 = c[5]; if (t177493.undef()) t177493 = Value(1.0); Value dense_79823 = t177493; 
const Value t177494 = self; needObject(t177494); Value c2_79824 = get(t177494, NM(160), SITE(118221)); double n3_79825 = Jmax(2.0, Jround((((num(w_79820) / Jmax(num(h4_79821), 0.8)) * 1.5) * num(dense_79823))));
{ double e_79826 = 0.0;
for (; (e_79826 < 2.0); (e_79826 = (e_79826 + 1.0))) {
{
(void)({ const Value t177496 = c2_79824; invoke(t177496, NM(180), SITE(118222), nullptr, uint32_t(0)); });
{ double i_79827 = 0.0;
for (; (i_79827 < n3_79825); (i_79827 = (i_79827 + 1.0))) {
{
double r_79828 = (num(h4_79821) * (0.42 + (0.3 * num(({ const Value t177498[] = {sd_79822, Value(i_79827), Value(e_79826)}; call(G.hash_260, undefined, t177498, uint32_t(3)); }))))); Value X_79829 = add(x_79818, Value(((({ double t177500 = (i_79827 + 0.2); (t177500 + (0.6 * num(({ const Value t177499[] = {sd_79822, Value(i_79827), Value((e_79826 + 3.0))}; call(G.hash_260, undefined, t177499, uint32_t(3)); })))); }) * num(w_79820)) / n3_79825))); Value Y_79830 = ({ Value t177504 = add(y_79819, Value((r_79828 * 0.6))); add(t177504, Value(({ double t177503 = ({ double t177502 = (num(h4_79821) * 0.3); (t177502 * num(({ const Value t177501[] = {sd_79822, Value(i_79827), Value((e_79826 + 5.0))}; call(G.hash_260, undefined, t177501, uint32_t(3)); }))); }); (t177503 * (truthy(e_79826) ? 1.0 : 0.4)); }))); });
(void)({ const Value t177505 = c2_79824; ({ const Value t177506[] = {add(X_79829, Value(r_79828)), Y_79830}; invoke(t177505, NM(187), SITE(118223), t177506, uint32_t(2)); }); });
(void)({ const Value t177507 = c2_79824; ({ const Value t177508[] = {X_79829, Y_79830, Value(r_79828), Value(0.0), Value(G.TAU46_2958)}; invoke(t177507, NM(196), SITE(118224), t177508, uint32_t(5)); }); });
}
} }
(void)({ const Value t177512 = ({ const Value t177509 = self; ({ const Value t177510[] = {({ Value t177511 = G.LEAFS_2968; element(t177511, double(i32(num(add(sd_79822, Value(e_79826)))) & i32(3.0))); })}; invoke(t177509, NM(726), SITE(118225), t177510, uint32_t(1)); }); }); set(c2_79824, NM(27), t177512, SITE(118226)); t177512; });
(void)({ const Value t177513 = c2_79824; invoke(t177513, NM(182), SITE(118227), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// pipes 91721
Value w13070(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79988 = c[0]; Value w_79989 = c[1]; Value h4_79990 = c[2]; Value sd_79991 = c[3]; 
{ double i_79992 = 0.0;
for (; (i_79992 < 5.0); (i_79992 = (i_79992 + 1.0))) {
{
double y_79993 = (num(h4_79990) * (0.15 + (0.16 * i_79992))); Value q2_79994 = ({ Value t177815 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t177815, Jmod(num(add(sd_79991, Value(i_79992))), 3.0)); });
(void)({ const Value t177816 = B13_79988; ({ const Value t177817[] = {listed({listed({Value(((-num(w_79989)) / 2.0)), Value(y_79993)}), listed({Value((num(w_79989) / 2.0)), Value(y_79993)})}), q2_79994, Value((num(h4_79990) * 0.07))}; invoke(t177816, NM(49), SITE(118358), t177817, uint32_t(3)); }); });
(void)({ const Value t177818 = B13_79988; ({ const Value t177819[] = {listed({listed({Value(((-num(w_79989)) / 2.0)), Value((y_79993 + (num(h4_79990) * 0.02)))}), listed({Value((num(w_79989) / 2.0)), Value((y_79993 + (num(h4_79990) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_79990) * 0.012)), Value(0.6)}; invoke(t177818, NM(49), SITE(118359), t177819, uint32_t(4)); }); });
}
} }
{ double x_79995 = (((-num(w_79989)) / 2.0) + 3.0);
for (; ({ double t177822 = x_79995; (t177822 < (num(w_79989) / 2.0)); }); (void)(x_79995 = ({ double t177820 = x_79995; (t177820 + (num(w_79989) / 5.0)); }))) {
{
(void)({ const Value t177823 = B13_79988; ({ const Value t177824[] = {listed({listed({Value(x_79995), Value(0.0)}), listed({Value(x_79995), h4_79990})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t177823, NM(49), SITE(118360), t177824, uint32_t(3)); }); });
(void)({ const Value t177825 = B13_79988; ({ const Value t177826[] = {listed({listed({Value(x_79995), Value((num(h4_79990) * 0.9))}), listed({Value(({ double t177827 = x_79995; (t177827 + (num(w_79989) / 5.0)); })), Value((num(h4_79990) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t177825, NM(49), SITE(118361), t177826, uint32_t(3)); }); });
}
} }
(void)({ const Value t177828 = B13_79988; ({ const Value t177829[] = {Value(((-num(w_79989)) * 0.14)), Value((num(h4_79990) * 0.9)), Value((num(w_79989) * 0.3)), Value((num(h4_79990) * 0.16)), element(G.STONE3_2969, 3.0)}; invoke(t177828, NM(113), SITE(118362), t177829, uint32_t(5)); }); });
(void)({ const Value t177830 = B13_79988; ({ const Value t177831[] = {Value(((-num(w_79989)) * 0.12)), Value((num(h4_79990) * 0.93)), Value((num(w_79989) * 0.26)), Value((num(h4_79990) * 0.08)), ({ const Value t177832 = B13_79988; ({ const Value t177833[] = {G.WARM20_2962, Value(0.9), Value(0.3)}; invoke(t177832, NM(132), SITE(118363), t177833, uint32_t(3)); }); }), Value(0.0)}; invoke(t177830, NM(113), SITE(118364), t177831, uint32_t(6)); }); });
return undefined;
}
// BENCH 93087
Value w13207(const Call& c) { (void)c;     Value B13_80574 = c[0]; 
(void)({ const Value t179112 = B13_80574; ({ const Value t179113[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t179112, NM(113), SITE(119070), t179113, uint32_t(5)); }); });
(void)({ const Value t179114 = B13_80574; ({ const Value t179115[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t179114, NM(113), SITE(119071), t179115, uint32_t(5)); }); });
(void)({ const Value t179116 = B13_80574; ({ const Value t179117[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t179116, NM(49), SITE(119072), t179117, uint32_t(3)); }); });
(void)({ const Value t179118 = B13_80574; ({ const Value t179119[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t179118, NM(49), SITE(119073), t179119, uint32_t(3)); }); });
return undefined;
}
// may 94301
Value w13244(const Call& c) { (void)c;   const Value q2_80646 = c.fn->held_()[0];  Value X_80666 = c[0]; Value z_80667 = c[1]; 
return Value(({ double t179282 = (num(get(q2_80646, NM(455), SITE(119207))) * 0.8); (t179282 * std::sqrt(Jmax(0.0, (1.0 - ({ double t179281 = ({ double t179280 = Jpow((num(X_80666) - num(get(q2_80646, NM(613), SITE(119208)))), 2.0); (t179280 + Jpow(({ double t179279 = (60.0 - num(z_80667)); (t179279 - num(get(q2_80646, NM(1659), SITE(119209)))); }), 2.0)); }); (t179281 / Jpow(num(get(q2_80646, NM(121), SITE(119210))), 2.0)); }))))); }));
}
// function 95119
Value w13284(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_80820 = c.fn->held_()[0]; const Value K_80819 = c.fn->held_()[1];   
Value s2_80821 = add(get(q2_80820, NM(127), SITE(119382)), Value(40.0));
{ double i_80822 = 0.0;
for (; (i_80822 < 1500.0); (i_80822 = (i_80822 + 1.0)), (void)(s2_80821 = add(s2_80821, Value(100.0)))) {
if (truthy(({ const Value t179662[] = {get(K_80819, NM(150), SITE(119383)), s2_80821}; call(G.roofOver_2947, undefined, t179662, uint32_t(2)); }))) {
return add(add(TX(8707), Value(Jmax(1.0, Jround((({ Value t179663 = s2_80821; (num(t179663) - num(get(q2_80820, NM(127), SITE(119384)))); }) / 1000.0))))), TX(8708));
}
} }
return TX(2);
}
// paint 95431
Value w13296(const Call& c) { (void)c;     Value q2_80866 = c[0]; 
return q2_80866;
}
// behind5 96607
Value w13383(const Call& c) { (void)c;     Value K_81377 = c[0]; 
(void)f3360(K_81377);
(void)f3414(K_81377);
return undefined;
}
// luggage 97226
Value w13431(const Call& c) { Globals& G = *now_; (void)c;     Value K_81719 = c[0]; Value q2_81720 = c[1]; Value T5_81721 = c[2]; 
const Value t182155 = listOf(({ const Value t182151[] = {({ Value t182154 = get(K_81719, NM(154), SITE(120890)); add(t182154, Value((90.0 * num(({ const Value t182152 = q2_81720; ({ const Value t182153[] = {Value(1.0)}; invoke(t182152, NM(158), SITE(120891), t182153, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_3179, undefined, t182151, uint32_t(3)); })); Value u_81722 = element(t182155, 0.0); Value dir_81723 = element(t182155, 1.0); Value X_81724 = add(get(q2_81720, NM(78), SITE(120892)), u_81722); Value x_81725 = ({ const Value t182156 = K_81719; ({ const Value t182157[] = {X_81724, get(q2_81720, NM(139), SITE(120893))}; invoke(t182156, NM(323), SITE(120894), t182157, uint32_t(2)); }); }); Value y_81726 = add(({ const Value t182158 = K_81719; ({ const Value t182159[] = {({ const Value t182160 = get(K_81719, NM(150), SITE(120895)); ({ const Value t182161[] = {X_81724}; invoke(t182160, NM(42), SITE(120896), t182161, uint32_t(1)); }); }), get(q2_81720, NM(139), SITE(120897))}; invoke(t182158, NM(324), SITE(120898), t182159, uint32_t(2)); }); }), Value(1.0)); Value P15_81727 = ({ const Value t182162[] = {K_81719, x_81725, y_81726, get(T5_81721, NM(265), SITE(120899)), get(T5_81721, NM(269), SITE(120900)), dir_81723}; call(G.pen5_2513, undefined, t182162, uint32_t(6)); }); Value f3_81728 = get(T5_81721, NM(182), SITE(120901));
(void)({ const double t182163 = 0.9; set(get(K_81719, NM(160), SITE(120902)), NM(183), Value(t182163), SITE(120903)); t182163; });
(void)({ const Value t182164 = T5_81721; ({ const Value t182165[] = {x_81725, y_81726, Value(1.6)}; invoke(t182164, NM(341), SITE(120904), t182165, uint32_t(3)); }); });
{ double e_81729 = 0.0;
for (; (e_81729 < 3.0); (e_81729 = (e_81729 + 1.0))) {
{
double a2_81730 = ((-e_81729) * 1.7);
(void)({ const Value t182167 = P15_81727; ({ const Value t182168[] = {Value((a2_81730 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t182169[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_81728, undefined, t182169, uint32_t(1)); })}; invoke(t182167, NM(113), SITE(120905), t182168, uint32_t(5)); }); });
(void)({ const Value t182170 = P15_81727; ({ const Value t182171[] = {Value((a2_81730 - 0.4)), Value(0.18), Value(0.16), ({ const Value t182172[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_81728, undefined, t182172, uint32_t(1)); }), Value(true)}; invoke(t182170, NM(262), SITE(120906), t182171, uint32_t(5)); }); });
(void)({ const Value t182173 = P15_81727; ({ const Value t182174[] = {Value((a2_81730 + 0.4)), Value(0.18), Value(0.16), ({ const Value t182175[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_81728, undefined, t182175, uint32_t(1)); }), Value(true)}; invoke(t182173, NM(262), SITE(120907), t182174, uint32_t(5)); }); });
(void)({ const Value t182176 = P15_81727; ({ const Value t182177[] = {Value((a2_81730 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t182178[] = {({ Value t182180 = G.HUE2_3185; element(t182180, double(i32(num(({ Value t182179 = get(q2_81720, NM(141), SITE(120908)); add(t182179, Value(e_81729)); }))) & i32(3.0))); })}; call(f3_81728, undefined, t182178, uint32_t(1)); })}; invoke(t182176, NM(113), SITE(120909), t182177, uint32_t(5)); }); });
(void)({ const Value t182181 = P15_81727; ({ const Value t182182[] = {Value((a2_81730 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t182183[] = {({ Value t182185 = G.HUE2_3185; element(t182185, double(i32(num(add(({ Value t182184 = get(q2_81720, NM(141), SITE(120910)); add(t182184, Value(e_81729)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_81728, undefined, t182183, uint32_t(1)); })}; invoke(t182181, NM(113), SITE(120911), t182182, uint32_t(5)); }); });
}
} }
(void)({ const Value t182186[] = {K_81719, add(X_81724, Value((num(dir_81723) * 1.7))), get(q2_81720, NM(139), SITE(120912)), made(SHAPE(1959), {dir_81723, Value((num(u_81722) * 4.6)), Value(((num(get(q2_81720, NM(141), SITE(120913))) * 7.0) + 3.0))})}; call(G.who_3186, undefined, t182186, uint32_t(4)); });
return undefined;
}
// function 98120
Value w13544(const Call& c) { (void)c;   const Value mid5_82260 = c.fn->held_()[0];  Value a3_82266 = c[0]; Value b_82267 = c[1]; 
return Value(({ double t183109 = std::fabs((num(get(a3_82266, NM(78), SITE(121308))) - num(mid5_82260))); (t183109 - std::fabs((num(get(b_82267, NM(78), SITE(121309))) - num(mid5_82260)))); }));
}
// pickOf3 98546
Value w13551(const Call& c) { (void)c;     Value l_82307 = c[0]; Value h4_82308 = c[1]; 
return element(l_82307, ({ double t183193 = (num(lengthOf(l_82307, SITE(121347))) - 1.0); Jmin(t183193, double(i32((num(h4_82308) * num(lengthOf(l_82307, SITE(121348))))) | i32(0.0))); }));
}
// townhouse2 99263
Value w13593(const Call& c) { Globals& G = *now_; (void)c;     Value l_82504 = restArgs(c, 0); 
return ({ Arr* t183428 = array(3); t183428->push(TX(8746)); t183428->push(G.townhouse__7035); spread(t183428, l_82504); const Value t183428r = call(G.whole_3300, undefined, t183428->a, uint32_t(t183428->n)); keep(t183428); t183428r; });
}
// oysterrafts 101293
Value w13676(const Call& c) { Globals& G = *now_; (void)c;     Value K_83111 = c[0]; Value i_83112 = c[1]; Value T5_83113 = c[2]; 
{ double e_83116 = 0.0;
for (; (e_83116 < 5.0); (e_83116 = (e_83116 + 1.0))) {
for (Walk t185006(listed({Value(0.0), Value(1.0)})); t185006.next();) { Value k_83117 = t185006.now();
{
Value z2_83118 = ({ Value t185007 = get(i_83112, NM(139), SITE(122272)); add(t185007, Value((16.0 * num(k_83117)))); }); Value P16_83119 = ({ const Value t185008[] = {K_83111, ({ const Value t185009 = K_83111; ({ const Value t185010[] = {Value(({ double t185012 = ({ double t185011 = (num(get(i_83112, NM(78), SITE(122273))) - 60.0); (t185011 + (e_83116 * 27.0)); }); (t185012 + (num(k_83117) * 12.0)); })), z2_83118}; invoke(t185009, NM(323), SITE(122274), t185010, uint32_t(2)); }); }), Value((num(({ const Value t185013 = K_83111; ({ const Value t185014[] = {Value(0.0), z2_83118}; invoke(t185013, NM(324), SITE(122275), t185014, uint32_t(2)); }); })) - 0.1)), Value(({ Value t185015 = get(K_83111, NM(202), SITE(122276)); (num(t185015) / num(add(z2_83118, get(K_83111, NM(314), SITE(122277))))); })), get(T5_83113, NM(49), SITE(122278))}; call(G.pen6_3233, undefined, t185008, uint32_t(5)); });
(void)({ const Value t185016 = P16_83119; ({ const Value t185017[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t185018 = T5_83113; ({ const Value t185019[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t185018, NM(270), SITE(122279), t185019, uint32_t(1)); }); })}; invoke(t185016, NM(113), SITE(122280), t185017, uint32_t(5)); }); });
(void)({ const Value t185020 = P16_83119; ({ const Value t185021[] = {({ const Value t185022 = global(NM(175), SITE(122281)); ({ const Value t185023[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13677, "", 2, {}, 2))}; invoke(t185022, NM(131), SITE(122282), t185023, uint32_t(2)); }); }), ({ const Value t185024 = T5_83113; ({ const Value t185025[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t185024, NM(270), SITE(122283), t185025, uint32_t(1)); }); }), Value(1.0)}; invoke(t185020, NM(276), SITE(122284), t185021, uint32_t(3)); }); });
}
}
} }
double z_83114 = (num(get(i_83112, NM(139), SITE(122285))) - 6.0); Value P15_83115 = ({ const Value t185026[] = {K_83111, ({ const Value t185027 = K_83111; ({ const Value t185028[] = {add(get(i_83112, NM(78), SITE(122286)), Value(8.0)), Value(z_83114)}; invoke(t185027, NM(323), SITE(122287), t185028, uint32_t(2)); }); }), ({ const Value t185029 = K_83111; ({ const Value t185030[] = {Value(0.0), Value(z_83114)}; invoke(t185029, NM(324), SITE(122288), t185030, uint32_t(2)); }); }), Value(({ Value t185031 = get(K_83111, NM(202), SITE(122289)); (num(t185031) / num(add(Value(z_83114), get(K_83111, NM(314), SITE(122290))))); })), get(T5_83113, NM(49), SITE(122291))}; call(G.pen6_3233, undefined, t185026, uint32_t(5)); });
(void)({ const Value t185032[] = {K_83111, P15_83115, get(i_83112, NM(137), SITE(122292)), get(T5_83113, NM(270), SITE(122293))}; call(G.boat3_3369, undefined, t185032, uint32_t(4)); });
if (less(get(get(K_83111, NM(192), SITE(122294)), NM(293), SITE(122295)), Value(0.3), 1)) {
(void)get(K_83111, NM(157), SITE(122296));
}
return undefined;
}
// hex5 101880
Value w13727(const Call& c) { (void)c;     Value q2_83458 = c[0]; 
return add(TX(533), ({ const Value t185972 = ({ const Value t185970 = q2_83458; ({ const Value t185971[] = {Value(function(w13728, "", 1, {}, 2))}; invoke(t185970, NM(16), SITE(122786), t185971, uint32_t(1)); }); }); ({ const Value t185973[] = {TX(2)}; invoke(t185972, NM(17), SITE(122787), t185973, uint32_t(1)); }); }));
}
// tetrapods 102691
Value w13819(const Call& c) { Globals& G = *now_; (void)c;     Value K_84056 = c[0]; Value q2_84057 = c[1]; Value T5_84058 = c[2]; 
if (less(({ const Value t187759 = get(K_84056, NM(79), SITE(123830)); ({ const Value t187760[] = {get(q2_84057, NM(78), SITE(123831)), Value(92.0)}; invoke(t187759, NM(54), SITE(123832), t187760, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P15_84059 = ({ const Value t187761[] = {K_84056, T5_84058}; call(G.at8_3388, undefined, t187761, uint32_t(2)); }); Value f3_84060 = ({ const Value t187762[] = {K_84056}; call(G.near6_2510, undefined, t187762, uint32_t(1)); });
{ double e_84061 = 0.0;
for (; (e_84061 < 13.0); (e_84061 = (e_84061 + 1.0))) {
(void)({ const Value t187764[] = {P15_84059, Value(((-8.0) + (e_84061 * 1.35))), Value((0.3 + (0.7 * double(i32(e_84061) & i32(1.0))))), ({ const Value t187765[] = {({ const Value t187766[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t187767[] = {get(q2_84057, NM(141), SITE(123833)), Value(e_84061)}; call(G.hash_260, undefined, t187767, uint32_t(2)); })}; call(G.rgb7_3237, undefined, t187766, uint32_t(3)); })}; call(f3_84060, undefined, t187765, uint32_t(1)); }), Value(1.1)}; call(G.tetra_3370, undefined, t187764, uint32_t(5)); });
} }
return undefined;
}
// bearsign 102801
Value w13833(const Call& c) { Globals& G = *now_; (void)c;     Value K_84140 = c[0]; Value q2_84141 = c[1]; Value T5_84142 = c[2]; 
Value P15_84143 = ({ const Value t187993[] = {K_84140, T5_84142}; call(G.at8_3388, undefined, t187993, uint32_t(2)); }); Value f3_84144 = ({ const Value t187994[] = {K_84140}; call(G.near6_2510, undefined, t187994, uint32_t(1)); });
(void)({ const Value t187995[] = {K_84140, P15_84143, Value(0.0), Value(2.5)}; call(G.mast3_3397, undefined, t187995, uint32_t(4)); });
(void)({ const Value t187996 = P15_84143; ({ const Value t187997[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t187998[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_84144, undefined, t187998, uint32_t(1)); })}; invoke(t187996, NM(113), SITE(123934), t187997, uint32_t(5)); }); });
(void)({ const Value t187999 = P15_84143; ({ const Value t188000[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t188001[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_84144, undefined, t188001, uint32_t(1)); })}; invoke(t187999, NM(513), SITE(123935), t188000, uint32_t(2)); }); });
(void)({ const Value t188002 = P15_84143; ({ const Value t188003[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t188004[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_84144, undefined, t188004, uint32_t(1)); }), Value(false)}; invoke(t188002, NM(262), SITE(123936), t188003, uint32_t(5)); }); });
(void)({ const Value t188005 = P15_84143; ({ const Value t188006[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t188007[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_84144, undefined, t188007, uint32_t(1)); }), Value(false)}; invoke(t188005, NM(262), SITE(123937), t188006, uint32_t(5)); }); });
(void)({ const Value t188008 = P15_84143; ({ const Value t188009[] = {TX(8879), Value(0.0), Value(1.3), Value(0.22), ({ const Value t188010[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_84144, undefined, t188010, uint32_t(1)); })}; invoke(t188008, NM(39), SITE(123938), t188009, uint32_t(5)); }); });
return undefined;
}
// B8 103176
Value w13871(const Call& c) { (void)c;     Value w_84351 = c[0]; Value d_84352 = c[1]; Value h4_84353 = c[2]; Value m3_84354 = restArgs(c, 3); 
return made(SHAPE(1849), {listed({w_84351, d_84352, h4_84353}), m3_84354});
}
// species 103597
Value w13910(const Call& c) { (void)c;     Value r_84489 = c[0]; 
return (less(r_84489, Value(0.5), 0) ? listed({TX(2401), Value(12.0), Value(22.0)}) : (less(r_84489, Value(0.78), 0) ? listed({TX(8728), Value(7.0), Value(13.0)}) : (less(r_84489, Value(0.9), 0) ? listed({TX(8729), Value(8.0), Value(13.0)}) : listed({TX(1701), Value(5.0), Value(8.0)}))));
}
// sh3 106833
Value f14154(Value c3_85695, double k_85696) { 
return ({ const Value t190602 = c3_85695; ({ const Value t190603[] = {Value(function(w14155, "", 1, {Value(k_85696)}, 2))}; invoke(t190602, NM(16), SITE(125558), t190603, uint32_t(1)); }); });
}
// function 107807
Value w14178(const Call& c) { (void)c;     Value e_85818 = c[0]; 
return listed({Value(num(element(e_85818, 0.0))), Value(num(element(e_85818, 1.0)))});
}
// gable 107872
Value w14193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85885 = c[0]; Value X12_85886 = c[1]; Value d0_85887 = c[2]; Value d1_85888 = c[3]; Value y02_85889 = c[4]; Value y12_85890 = c[5]; Value up6_85891 = c[6]; Value c2_85892 = c[7]; Value roof5_85893 = c[8]; Value t190744 = c[9]; if (t190744.undef()) t190744 = Value(0.4); Value over23_85894 = t190744; 
double m3_85895 = (num(add(d0_85887, d1_85888)) / 2.0);
(void)({ const Value t190745 = self; ({ const Value t190746[] = {X02_85885, X12_85886, d0_85887, d1_85888, y02_85889, y12_85890, c2_85892}; invoke(t190745, NM(113), SITE(125651), t190746, uint32_t(7)); }); });
for (Walk t190747(listed({X02_85885, X12_85886})); t190747.next();) { Value X_85896 = t190747.now();
(void)({ const Value t190748 = self; ({ const Value t190749[] = {listed({listed({X_85896, y12_85890, d0_85887}), listed({X_85896, y12_85890, d1_85888}), listed({X_85896, add(y12_85890, up6_85891), Value(m3_85895)}), listed({X_85896, add(y12_85890, up6_85891), Value(m3_85895)})}), ({ const Value t190750[] = {c2_85892, Value(0.74)}; call(G.dim8_3669, undefined, t190750, uint32_t(2)); })}; invoke(t190748, NM(801), SITE(125652), t190749, uint32_t(2)); }); });
}
(void)({ const Value t190751 = self; ({ const Value t190752[] = {Value((num(X02_85885) - num(over23_85894))), add(X12_85886, over23_85894), Value((num(d0_85887) - num(over23_85894))), Value(m3_85895), Value((num(y12_85890) - ({ double t190753 = (num(over23_85894) * num(up6_85891)); (t190753 / (m3_85895 - num(d0_85887))); }))), add(y12_85890, up6_85891), roof5_85893}; invoke(t190751, NM(445), SITE(125653), t190752, uint32_t(7)); }); });
(void)({ const Value t190754 = self; ({ const Value t190755[] = {Value((num(X02_85885) - num(over23_85894))), add(X12_85886, over23_85894), add(d1_85888, over23_85894), Value(m3_85895), Value((num(y12_85890) - ({ double t190756 = (num(over23_85894) * num(up6_85891)); (t190756 / (m3_85895 - num(d0_85887))); }))), add(y12_85890, up6_85891), ({ const Value t190757[] = {roof5_85893, Value(0.8)}; call(G.dim8_3669, undefined, t190757, uint32_t(2)); })}; invoke(t190754, NM(445), SITE(125654), t190755, uint32_t(7)); }); });
return undefined;
}
// straw 108630
Value w14271(const Call& c) { (void)c;   const Value K_86453 = c.fn->held_()[0]; const Value a2_86454 = c.fn->held_()[1]; const Value b_86455 = c.fn->held_()[2]; const Value g_86456 = c.fn->held_()[3]; const Value S37_86459 = c.fn->held_()[4];  Value A3_86494 = c[0]; Value B13_86495 = c[1]; 
return f14266(A3_86494, B13_86495, 1.12, Value(function(w14272, "", 3, {K_86453}, 2)), a2_86454, b_86455, g_86456, S37_86459);
}
// build 108991
Value w14306(const Call& c) { Globals& G = *now_; (void)c;     Value K_86700 = c[0]; Value X_86701 = c[1]; Value near13_86702 = c[2]; Value s2_86703 = c[3]; 
Value n3_86704 = get(K_86700, NM(146), SITE(126479));
(void)({ const Value t192508 = K_86700; ({ const Value t192509[] = {add(X_86701, Value(12.0)), Value(3.0)}; invoke(t192508, NM(54), SITE(126480), t192509, uint32_t(2)); }); });
if (less(near13_86702, Value(0.05), 1)) {
(void)({ const Value t192510[] = {K_86700, Value((num(X_86701) - 4.0)), add(X_86701, Value(30.0)), Value(3.0)}; call(G.reeds_3683, undefined, t192510, uint32_t(4)); });
}
(void)({ const Value t192511 = near13_86702; set(K_86700, NM(554), t192511, SITE(126481)); t192511; });
(void)({ const Value t192512 = K_86700; ({ const Value t192513[] = {Value((num(X_86701) - 3.0)), add(X_86701, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t192512, NM(1748), SITE(126482), t192513, uint32_t(4)); }); });
(void)({ const Value t192514 = K_86700; ({ const Value t192515[] = {Value((num(X_86701) - 3.0)), add(X_86701, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t192514, NM(1748), SITE(126483), t192515, uint32_t(5)); }); });
(void)({ const double t192516 = 1.0; set(K_86700, NM(554), Value(t192516), SITE(126484)); t192516; });
Value x_86705 = X_86701;
if (equal(n3_86704, Value((less(s2_86703, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t192517 = K_86700; ({ const Value t192518[] = {add(x_86705, Value(6.0)), Value(8.0)}; invoke(t192517, NM(54), SITE(126485), t192518, uint32_t(2)); }); });
for (Walk t192519(listed({Value(0.6), Value(6.0), Value(11.4)})); t192519.next();) { Value a2_86706 = t192519.now();
for (Walk t192520(listed({Value(8.0), Value(13.0)})); t192520.next();) { Value d_86707 = t192520.now();
(void)({ const Value t192521 = K_86700; ({ const Value t192522[] = {add(x_86705, a2_86706), d_86707, Value(0.0), Value(2.6), Value(0.2), get(G.C2_3670, NM(230), SITE(126486))}; invoke(t192521, NM(489), SITE(126487), t192522, uint32_t(6)); }); });
}
}
(void)({ const Value t192523 = K_86700; ({ const Value t192524[] = {Value((num(x_86705) - 0.6)), add(x_86705, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t192523, NM(445), SITE(126488), t192524, uint32_t(7)); }); });
(void)({ const Value t192525 = K_86700; ({ const Value t192526[] = {Value((num(x_86705) - 0.6)), add(x_86705, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t192527[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim8_3669, undefined, t192527, uint32_t(2)); })}; invoke(t192525, NM(445), SITE(126489), t192526, uint32_t(7)); }); });
{ double i_86708 = 0.0;
for (; (i_86708 < 12.0); (i_86708 = (i_86708 + 1.0))) {
(void)({ const Value t192529 = K_86700; ({ const Value t192530[] = {Value(({ double t192531 = (num(x_86705) - 0.6); (t192531 + (i_86708 * 1.1)); })), Value(({ double t192532 = (num(x_86705) - 0.1); (t192532 + (i_86708 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t192533[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim8_3669, undefined, t192533, uint32_t(2)); })}; invoke(t192529, NM(367), SITE(126490), t192530, uint32_t(6)); }); });
} }
(void)({ const Value t192534 = K_86700; ({ const Value t192535[] = {add(x_86705, Value(1.0)), add(x_86705, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t192536[] = {get(G.C2_3670, NM(785), SITE(126491)), Value(0.9)}; call(G.dim8_3669, undefined, t192536, uint32_t(2)); })}; invoke(t192534, NM(113), SITE(126492), t192535, uint32_t(7)); }); });
{ double i_86709 = 0.0;
for (; (i_86709 < 5.0); (i_86709 = (i_86709 + 1.0))) {
(void)({ const Value t192538 = K_86700; ({ const Value t192539[] = {({ Value t192540 = add(x_86705, Value(1.6)); add(t192540, Value((i_86709 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t192538, NM(1692), SITE(126493), t192539, uint32_t(3)); }); });
} }
(void)({ const Value t192541 = get(K_86700, NM(288), SITE(126494)); ({ const Value t192542[] = {made(SHAPE(2008), {add(x_86705, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t192541, NM(2), SITE(126495), t192542, uint32_t(1)); }); });
(void)({ const Value t192543 = K_86700; ({ const Value t192544[] = {add(x_86705, Value(1.0)), add(x_86705, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_3670, NM(287), SITE(126496)), Value(2.0)}; invoke(t192543, NM(367), SITE(126497), t192544, uint32_t(7)); }); });
(void)(x_86705 = add(x_86705, Value(14.0)));
}
}
if (equal(n3_86704, Value((less(s2_86703, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t192545 = K_86700; ({ const Value t192546[] = {add(X_86701, Value(10.0)), Value(13.0)}; invoke(t192545, NM(54), SITE(126498), t192546, uint32_t(2)); }); });
(void)f4132(K_86700, add(X_86701, Value(5.0)), 13.0);
(void)(x_86705 = add(x_86705, Value(14.0)));
}
}
if (equal(n3_86704, Value((less(s2_86703, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t192547 = K_86700; ({ const Value t192548[] = {add(X_86701, Value(4.0)), Value(9.0)}; invoke(t192547, NM(54), SITE(126499), t192548, uint32_t(2)); }); });
for (Walk t192549(listed({Value(0.0), Value(2.4)})); t192549.next();) { Value a2_86710 = t192549.now();
for (Walk t192550(listed({Value(9.0), Value(11.4)})); t192550.next();) { Value d_86711 = t192550.now();
(void)({ const Value t192551 = K_86700; ({ const Value t192552[] = {add(add(X_86701, Value(2.0)), a2_86710), d_86711, Value(0.0), Value(5.4), Value(0.16), get(G.C2_3670, NM(2331), SITE(126500))}; invoke(t192551, NM(489), SITE(126501), t192552, uint32_t(6)); }); });
}
}
(void)({ const Value t192553 = K_86700; ({ const Value t192554[] = {add(X_86701, Value(1.7)), add(X_86701, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t192553, NM(113), SITE(126502), t192554, uint32_t(7)); }); });
(void)(x_86705 = add(x_86705, Value(7.0)));
}
}
while (({ Value t192555 = x_86705; less(t192555, add(X_86701, Value(23.0)), 0); })) {
{
Value q2_86712 = ({ const Value t192556 = K_86700; invoke(t192556, NM(158), SITE(126503), nullptr, uint32_t(0)); });
if (({ Value t192558 = ({ const Value t192557 = K_86700; invoke(t192557, NM(158), SITE(126504), nullptr, uint32_t(0)); }); less(t192558, Value((0.3 + (0.7 * num(near13_86702)))), 1); })) {
{
(void)(x_86705 = add(x_86705, Value(7.0)));
continue;
}
}
if (less(q2_86712, Value(0.4), 0)) {
{
(void)({ const Value t192559 = K_86700; ({ const Value t192560[] = {x_86705, Value(6.4)}; invoke(t192559, NM(54), SITE(126505), t192560, uint32_t(2)); }); });
(void)({ const Value t192561 = K_86700; ({ const Value t192562[] = {x_86705, Value(6.4), ({ const Value t192563 = K_86700; ({ const Value t192564[] = {G.CARS2_3673}; invoke(t192563, NM(1063), SITE(126506), t192564, uint32_t(1)); }); }), Value(3.0)}; invoke(t192561, NM(1757), SITE(126507), t192562, uint32_t(4)); }); });
(void)({ const Value t192565 = K_86700; ({ const Value t192566[] = {add(x_86705, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t192565, NM(1692), SITE(126508), t192566, uint32_t(4)); }); });
(void)(x_86705 = add(x_86705, Value(6.4)));
}
} else {
if (less(q2_86712, Value(0.62), 0)) {
{
(void)({ const Value t192567 = K_86700; ({ const Value t192568[] = {x_86705, Value(6.0), Value(3.0), ({ const Value t192569 = K_86700; ({ const Value t192570[] = {listed({get(G.C2_3670, NM(1751), SITE(126509)), get(G.C2_3670, NM(72), SITE(126510)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t192569, NM(1063), SITE(126511), t192570, uint32_t(1)); }); }), made(SHAPE(612), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t192567, NM(1750), SITE(126512), t192568, uint32_t(5)); }); });
(void)(x_86705 = add(x_86705, Value(4.0)));
}
} else {
if (less(q2_86712, Value(0.8), 0)) {
{
(void)({ const Value t192571 = K_86700; ({ const Value t192572[] = {x_86705, Value(8.0), ({ const Value t192573 = K_86700; ({ const Value t192574[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t192573, NM(1063), SITE(126513), t192574, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t192571, NM(1753), SITE(126514), t192572, uint32_t(5)); }); });
{ double i_86713 = 0.0;
for (; (i_86713 < 4.0); (i_86713 = (i_86713 + 1.0))) {
(void)({ const Value t192576 = K_86700; ({ const Value t192577[] = {({ Value t192578 = add(x_86705, Value(0.5)); add(t192578, Value((i_86713 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t192576, NM(1692), SITE(126515), t192577, uint32_t(4)); }); });
} }
(void)(x_86705 = add(x_86705, Value(6.0)));
}
} else {
{
(void)({ const Value t192579 = K_86700; ({ const Value t192580[] = {x_86705, Value(6.0)}; invoke(t192579, NM(54), SITE(126516), t192580, uint32_t(2)); }); });
(void)({ const Value t192581 = K_86700; ({ const Value t192582[] = {add(x_86705, Value(1.4)), Value(6.0), ({ const Value t192583 = K_86700; ({ const Value t192584[] = {listed({get(G.C2_3670, NM(24), SITE(126517)), get(G.C2_3670, NM(1751), SITE(126518)), get(G.C2_3670, NM(1575), SITE(126519))})}; invoke(t192583, NM(1063), SITE(126520), t192584, uint32_t(1)); }); })}; invoke(t192581, NM(1752), SITE(126521), t192582, uint32_t(3)); }); });
(void)({ const Value t192585 = K_86700; ({ const Value t192586[] = {add(x_86705, Value(0.8)), add(x_86705, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t192585, NM(113), SITE(126522), t192586, uint32_t(7)); }); });
(void)({ const Value t192587 = K_86700; ({ const Value t192588[] = {add(x_86705, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t192587, NM(1692), SITE(126523), t192588, uint32_t(3)); }); });
(void)(x_86705 = add(x_86705, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_86704), 3.0) == 0.0) && less(X_86701, Value(420.0), 0))) {
(void)({ const Value t192589 = K_86700; ({ const Value t192590[] = {Value((num(X_86701) - 2.4)), Value(2.6)}; invoke(t192589, NM(3186), SITE(126524), t192590, uint32_t(2)); }); });
}
if ((Jmod(num(n3_86704), 3.0) == 1.0)) {
(void)({ const Value t192591 = K_86700; ({ const Value t192592[] = {Value((num(X_86701) - 2.5)), Value(3.2), Value(4.6), ({ const Value t192593 = K_86700; ({ const Value t192594[] = {listed({get(G.C2_3670, NM(1751), SITE(126525)), get(G.C2_3670, NM(72), SITE(126526)), get(G.C2_3670, NM(24), SITE(126527))})}; invoke(t192593, NM(1063), SITE(126528), t192594, uint32_t(1)); }); })}; invoke(t192591, NM(3187), SITE(126529), t192592, uint32_t(4)); }); });
}
return undefined;
}
// build 109421
Value w14333(const Call& c) { Globals& G = *now_; (void)c;     Value K_86833 = c[0]; Value X_86834 = c[1]; Value near13_86835 = c[2]; Value s2_86836 = c[3]; 
Value wallc_86837 = listed({Value(126.0), Value(129.0), Value(127.0)}); Value n3_86838 = get(K_86833, NM(146), SITE(126800)); Value ZONES_86839 = listed({listed({Value(176.0), Value(142.0), Value(52.0)}), listed({Value(62.0), Value(108.0), Value(128.0)}), listed({Value(150.0), Value(66.0), Value(54.0)}), listed({Value(88.0), Value(118.0), Value(84.0)})}); Value end_86841 = add(get(K_86833, NM(312), SITE(126801)), Value(206.0));
(void)({ const Value t193159 = K_86833; ({ const Value t193160[] = {Value(8.0), Value(function(w14335, "", 2, {end_86841, K_86833, wallc_86837, ZONES_86839}, 2))}; invoke(t193159, NM(1105), SITE(126802), t193160, uint32_t(2)); }); });
(void)({ const Value t193161 = K_86833; ({ const Value t193162[] = {add(X_86834, Value(13.0)), Value(8.0)}; invoke(t193161, NM(54), SITE(126803), t193162, uint32_t(2)); }); });
(void)({ const Value t193163 = K_86833; ({ const Value t193164[] = {Value(8.0), Value(function(w14336, "", 3, {end_86841, K_86833, wallc_86837}, 2))}; invoke(t193163, NM(1105), SITE(126804), t193164, uint32_t(2)); }); });
(void)({ const Value t193165 = K_86833; ({ const Value t193166[] = {add(X_86834, Value(13.0)), Value(0.0)}; invoke(t193165, NM(54), SITE(126805), t193166, uint32_t(2)); }); });
{ double x_86859 = (num(X_86834) - 4.0);
for (; ({ double t193168 = x_86859; (t193168 < Jmin(num(add(X_86834, Value(30.0))), num(end_86841))); }); (void)(x_86859 = (x_86859 + 8.5))) {
{
double e_86860 = ({ double t193169 = (x_86859 + 8.5); Jmin(t193169, num(add(X_86834, Value(30.0)))); });
(void)({ const Value t193170 = K_86833; ({ const Value t193171[] = {Value(x_86859), Value(e_86860), Value(0.0), get(get(K_86833, NM(1810), SITE(126806)), NM(279), SITE(126807)), Value(17.0), ({ const Value t193172[] = {wallc_86837, Value(0.92)}; call(G.dim8_3669, undefined, t193172, uint32_t(2)); })}; invoke(t193170, NM(367), SITE(126808), t193171, uint32_t(6)); }); });
(void)({ const Value t193173 = K_86833; ({ const Value t193174[] = {Value(x_86859), Value(e_86860), Value(1.0), Value(1.5), Value(16.97), f14334(Value(x_86859), ZONES_86839)}; invoke(t193173, NM(367), SITE(126809), t193174, uint32_t(6)); }); });
}
} }
(void)({ const Value t193175 = K_86833; ({ const Value t193176[] = {Value((num(X_86834) - 4.0)), add(X_86834, Value(30.0)), Value(2.7), Value(2.86), Value(16.8), listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t193175, NM(367), SITE(126810), t193176, uint32_t(6)); }); });
(void)({ const Value t193177 = K_86833; ({ const Value t193178[] = {Value((num(X_86834) - 4.0)), add(X_86834, Value(30.0)), Value(2.35), Value(2.45), Value(16.85), listed({Value(148.0), Value(66.0), Value(54.0)})}; invoke(t193177, NM(367), SITE(126811), t193178, uint32_t(6)); }); });
if (((Jmod(num(n3_86838), 2.0) == 0.0) && less(X_86834, end_86841, 0))) {
(void)({ const Value t193179 = K_86833; ({ const Value t193180[] = {TX(8937), add(X_86834, Value(6.0)), Value(1.75), Value(16.95), Value(1.5), f14334(X_86834, ZONES_86839), made(SHAPE(2024), {Value(0.2)})}; invoke(t193179, NM(1808), SITE(126812), t193180, uint32_t(7)); }); });
}
if (truthy(({ const double t193181 = Jmod(num(n3_86838), 2.0); !truthy(t193181) ? Value(t193181) : Value(less(X_86834, end_86841, 0)); }))) {
{
(void)({ const Value t193182 = K_86833; ({ const Value t193183[] = {add(X_86834, Value(6.0)), Value(16.0)}; invoke(t193182, NM(54), SITE(126813), t193183, uint32_t(2)); }); });
(void)({ const Value t193184 = K_86833; ({ const Value t193185[] = {add(X_86834, Value(5.0)), add(X_86834, Value(6.1)), Value(16.8), Value(17.0), Value(0.0), Value(2.15), listed({Value(150.0), Value(156.0), Value(150.0)})}; invoke(t193184, NM(113), SITE(126814), t193185, uint32_t(7)); }); });
(void)({ const Value t193186 = K_86833; ({ const Value t193187[] = {add(X_86834, Value(5.1)), add(X_86834, Value(6.0)), Value(16.6), Value(16.8), Value(2.3), Value(2.62), listed({Value(46.0), Value(128.0), Value(84.0)})}; invoke(t193186, NM(113), SITE(126815), t193187, uint32_t(7)); }); });
(void)({ const Value t193188 = K_86833; ({ const Value t193189[] = {add(X_86834, Value(5.1)), add(X_86834, Value(6.0)), Value(2.3), Value(2.62), Value(16.58), listed({Value(70.0), Value(178.0), Value(112.0)}), Value(2.0)}; invoke(t193188, NM(367), SITE(126816), t193189, uint32_t(7)); }); });
(void)({ const Value t193190 = K_86833; ({ const Value t193191[] = {TX(8938), add(X_86834, Value(5.55)), Value(2.37), Value(16.56), Value(0.17), get(G.C2_3670, NM(358), SITE(126817)), made(SHAPE(188), {Value(2.0)})}; invoke(t193190, NM(1808), SITE(126818), t193191, uint32_t(7)); }); });
(void)({ const Value t193192 = get(K_86833, NM(288), SITE(126819)); ({ const Value t193193[] = {made(SHAPE(649), {add(X_86834, Value(5.5)), Value(16.4), Value(2.45), Value(1.3), listed({Value(0.4), Value(1.0), Value(0.62)}), Value(0.3), Value(1.0)})}; invoke(t193192, NM(2), SITE(126820), t193193, uint32_t(1)); }); });
}
}
double who3_86842 = (less(near13_86835, Value(0.3), 1) ? 0.3 : 0.42);
for (Walk t193194(listed({listed({Value(1.4), Value(0.0)}), listed({Value(7.4), Value(1.0)})})); t193194.next();) { const Value t193195 = listOf(t193194.now()); Value d_86861 = element(t193195, 0.0); Value k_86862 = element(t193195, 1.0);
{ double x_86863 = (num(X_86834) - 3.0);
for (; ({ double t193197 = x_86863; less(Value(t193197), add(X_86834, Value(29.0)), 0); }); (void)(x_86863 = (x_86863 + 2.7))) {
{
if (((std::fabs(Jmod((Jmod((x_86863 + 1.35), 8.0) + 8.0), 8.0)) < 0.001) || ({ double t193198 = x_86863; (t193198 > (num(end_86841) - 4.0)); }))) {
continue;
}
Value h4_86864 = ({ const Value t193199 = K_86833; invoke(t193199, NM(158), SITE(126821), nullptr, uint32_t(0)); }); Value h22_86865 = ({ const Value t193200 = K_86833; invoke(t193200, NM(158), SITE(126822), nullptr, uint32_t(0)); });
if (((less(d_86861, Value(2.0), 0) && (x_86863 > (-46.0))) && (x_86863 < 74.0))) {
continue;
}
if (less(h4_86864, Value((who3_86842 * (truthy(k_86862) ? 1.25 : 0.7))), 0)) {
(void)({ const Value t193201 = K_86833; ({ const Value t193202[] = {Value(x_86863), d_86861, ({ const Value t193203[] = {({ Value t193204 = G.CARS2_3673; element(t193204, double(i32((num(h22_86865) * num(lengthOf(G.CARS2_3673, SITE(126823))))) | i32(0.0))); }), Value(0.9)}; call(G.dim8_3669, undefined, t193203, uint32_t(2)); }), Value(Jmod((num(h22_86865) * 7.0), 1.0))}; invoke(t193201, NM(716), SITE(126824), t193202, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t193205 = K_86833; ({ const Value t193206[] = {add(X_86834, Value(13.0)), Value(1.0)}; invoke(t193205, NM(54), SITE(126825), t193206, uint32_t(2)); }); });
if ((less(X_86834, Value((-45.0)), 1) && less(X_86834, Value(90.0), 0))) {
{
for (Walk t193207(((((num(X_86834) - 3.0) < 24.5) && less(add(X_86834, Value(29.0)), Value(15.5), 1)) ? listed({listed({Value((num(X_86834) - 3.0)), Value(15.5)}), listed({Value(Jmax((num(X_86834) - 3.0), 24.5)), add(X_86834, Value(29.0))})}) : listed({listed({Value((num(X_86834) - 3.0)), Value(Jmin(num(add(X_86834, Value(29.0))), 90.0))})}))); t193207.next();) { const Value t193208 = listOf(t193207.now()); Value a2_86866 = element(t193208, 0.0); Value b_86867 = element(t193208, 1.0);
if (less(b_86867, add(a2_86866, Value(1.0)), 1)) {
{
(void)({ const double t193209 = (0.46 * num(near13_86835)); set(K_86833, NM(554), Value(t193209), SITE(126826)); t193209; });
(void)({ const Value t193210 = K_86833; ({ const Value t193211[] = {a2_86866, b_86867, Value(1.5), Value(0.8)}; invoke(t193210, NM(1748), SITE(126827), t193211, uint32_t(4)); }); });
(void)({ const double t193212 = (0.2 * num(near13_86835)); set(K_86833, NM(554), Value(t193212), SITE(126828)); t193212; });
(void)({ const Value t193213 = K_86833; ({ const Value t193214[] = {a2_86866, b_86867, Value(2.3), Value(1.1), Value(0.3)}; invoke(t193213, NM(1748), SITE(126829), t193214, uint32_t(5)); }); });
}
}
}
(void)({ const double t193215 = 1.0; set(K_86833, NM(554), Value(t193215), SITE(126830)); t193215; });
}
}
if ((less(s2_86836, Value(0.0), 0) && equal(n3_86838, Value(0.0)))) {
{
(void)({ const Value t193216 = K_86833; ({ const Value t193217[] = {add(X_86834, Value(2.0)), Value(1.2)}; invoke(t193216, NM(54), SITE(126831), t193217, uint32_t(2)); }); });
(void)({ const Value t193218 = K_86833; ({ const Value t193219[] = {add(X_86834, Value(1.6)), add(X_86834, Value(2.5)), Value(1.15), Value(1.6), Value(0.0), Value(0.8), listed({Value(52.0), Value(48.0), Value(44.0)})}; invoke(t193218, NM(113), SITE(126832), t193219, uint32_t(7)); }); });
(void)({ const Value t193220 = K_86833; ({ const Value t193221[] = {add(X_86834, Value(1.7)), add(X_86834, Value(2.4)), Value(0.08), Value(0.56), Value(1.13), listed({Value(92.0), Value(86.0), Value(76.0)})}; invoke(t193220, NM(367), SITE(126833), t193221, uint32_t(6)); }); });
(void)({ const Value t193222 = K_86833; ({ const Value t193223[] = {add(X_86834, Value(1.7)), add(X_86834, Value(2.4)), Value(0.62), Value(0.74), Value(1.13), listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t193222, NM(367), SITE(126834), t193223, uint32_t(6)); }); });
(void)({ const Value t193224 = K_86833; ({ const Value t193225[] = {add(X_86834, Value(2.3)), add(X_86834, Value(2.36)), Value(0.66), Value(0.7), Value(1.12), listed({Value(220.0), Value(90.0), Value(60.0)}), Value(2.0)}; invoke(t193224, NM(367), SITE(126835), t193225, uint32_t(7)); }); });
(void)({ const Value t193226 = K_86833; ({ const Value t193227[] = {add(X_86834, Value(1.75)), add(X_86834, Value(1.9)), Value(1.25), Value(1.4), Value(0.8), Value(1.08), listed({Value(70.0), Value(98.0), Value(104.0)})}; invoke(t193226, NM(113), SITE(126836), t193227, uint32_t(7)); }); });
(void)({ const Value t193228 = K_86833; ({ const Value t193229[] = {add(X_86834, Value(1.77)), add(X_86834, Value(1.88)), Value(1.08), Value(1.14), Value(1.27), get(G.C2_3670, NM(1758), SITE(126837))}; invoke(t193228, NM(367), SITE(126838), t193229, uint32_t(6)); }); });
(void)({ const Value t193230 = K_86833; ({ const Value t193231[] = {add(X_86834, Value(12.0)), Value(2.4), listed({Value(150.0), Value(60.0), Value(48.0)}), Value(0.2)}; invoke(t193230, NM(716), SITE(126839), t193231, uint32_t(4)); }); });
(void)({ const Value t193232 = K_86833; ({ const Value t193233[] = {add(X_86834, Value(9.2)), Value(2.4), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(0.7)}; invoke(t193232, NM(716), SITE(126840), t193233, uint32_t(4)); }); });
}
}
if ((less(s2_86836, Value(0.0), 0) && equal(n3_86838, Value(1.0)))) {
{
(void)({ const Value t193234 = K_86833; ({ const Value t193235[] = {add(X_86834, Value(9.0)), Value(3.0)}; invoke(t193234, NM(54), SITE(126841), t193235, uint32_t(2)); }); });
(void)({ const Value t193236 = K_86833; ({ const Value t193237[] = {add(X_86834, Value(7.0)), add(X_86834, Value(10.6)), Value(3.0), Value(5.4), Value(0.0), Value(1.05), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t193236, NM(113), SITE(126842), t193237, uint32_t(7)); }); });
(void)({ const Value t193238 = K_86833; ({ const Value t193239[] = {add(X_86834, Value(7.0)), add(X_86834, Value(10.6)), Value(1.05), Value(2.2), Value(3.0), listed({Value(92.0), Value(106.0), Value(104.0)})}; invoke(t193238, NM(367), SITE(126843), t193239, uint32_t(6)); }); });
(void)({ const Value t193240 = K_86833; ({ const Value t193241[] = {add(X_86834, Value(7.1)), add(X_86834, Value(10.5)), Value(1.12), Value(2.12), Value(5.3), listed({Value(170.0), Value(160.0), Value(126.0)}), Value(2.0)}; invoke(t193240, NM(367), SITE(126844), t193241, uint32_t(7)); }); });
for (Walk t193242(listed({Value(7.0), Value(8.8), Value(10.54)})); t193242.next();) { Value q2_86868 = t193242.now();
(void)({ const Value t193243 = K_86833; ({ const Value t193244[] = {add(X_86834, q2_86868), Value(2.98), Value(1.05), Value(2.3), Value(0.08), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t193243, NM(489), SITE(126845), t193244, uint32_t(6)); }); });
}
(void)({ const Value t193245 = K_86833; ({ const Value t193246[] = {add(X_86834, Value(6.8)), add(X_86834, Value(10.8)), Value(2.8), Value(5.6), Value(2.25), Value(2.45), listed({Value(120.0), Value(122.0), Value(118.0)})}; invoke(t193245, NM(113), SITE(126846), t193246, uint32_t(7)); }); });
(void)({ const Value t193247 = K_86833; ({ const Value t193248[] = {add(X_86834, Value(8.4)), Value(4.2), Value(0.62), Value(1.0)}; invoke(t193247, NM(1692), SITE(126847), t193248, uint32_t(4)); }); });
(void)({ const Value t193249 = K_86833; ({ const Value t193250[] = {TX(3919), add(X_86834, Value(8.8)), Value(0.5), Value(2.98), Value(0.26), get(G.C2_3670, NM(224), SITE(126848))}; invoke(t193249, NM(1808), SITE(126849), t193250, uint32_t(6)); }); });
(void)({ const Value t193251 = get(K_86833, NM(288), SITE(126850)); ({ const Value t193252[] = {made(SHAPE(649), {add(X_86834, Value(8.8)), Value(3.6), Value(1.9), Value(2.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.3), Value(1.0)})}; invoke(t193251, NM(2), SITE(126851), t193252, uint32_t(1)); }); });
}
}
if ((less(s2_86836, Value(0.0), 1) && equal(n3_86838, Value(1.0)))) {
{
(void)({ const Value t193253 = K_86833; ({ const Value t193254[] = {add(X_86834, Value(9.0)), Value(14.0)}; invoke(t193253, NM(54), SITE(126852), t193254, uint32_t(2)); }); });
(void)({ const Value t193255 = K_86833; ({ const Value t193256[] = {add(X_86834, Value(5.0)), add(X_86834, Value(13.0)), Value(14.0), Value(17.0), Value(0.0), get(get(K_86833, NM(1810), SITE(126853)), NM(279), SITE(126854)), ({ const Value t193257[] = {wallc_86837, Value(1.04)}; call(G.dim8_3669, undefined, t193257, uint32_t(2)); })}; invoke(t193255, NM(113), SITE(126855), t193256, uint32_t(7)); }); });
(void)({ const Value t193258 = K_86833; ({ const Value t193259[] = {add(X_86834, Value(7.6)), add(X_86834, Value(10.4)), Value(0.0), Value(2.5), Value(13.97), listed({Value(96.0), Value(100.0), Value(100.0)})}; invoke(t193258, NM(367), SITE(126856), t193259, uint32_t(6)); }); });
(void)({ const Value t193260 = K_86833; ({ const Value t193261[] = {add(X_86834, Value(8.0)), add(X_86834, Value(10.0)), Value(0.0), Value(2.25), Value(13.95), listed({Value(206.0), Value(204.0), Value(186.0)}), Value(2.0)}; invoke(t193260, NM(367), SITE(126857), t193261, uint32_t(7)); }); });
(void)({ const Value t193262 = K_86833; ({ const Value t193263[] = {add(X_86834, Value(7.7)), add(X_86834, Value(8.1)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3670, NM(1758), SITE(126858))}; invoke(t193262, NM(367), SITE(126859), t193263, uint32_t(6)); }); });
(void)({ const Value t193264 = K_86833; ({ const Value t193265[] = {add(X_86834, Value(9.9)), add(X_86834, Value(10.3)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3670, NM(1758), SITE(126860))}; invoke(t193264, NM(367), SITE(126861), t193265, uint32_t(6)); }); });
(void)({ const Value t193266 = K_86833; ({ const Value t193267[] = {add(X_86834, Value(8.7)), add(X_86834, Value(9.3)), Value(2.62), Value(2.84), Value(13.95), listed({Value(212.0), Value(92.0), Value(60.0)}), Value(2.0)}; invoke(t193266, NM(367), SITE(126862), t193267, uint32_t(7)); }); });
(void)({ const Value t193268 = K_86833; ({ const Value t193269[] = {TX(8937), add(X_86834, Value(9.0)), Value(2.65), Value(13.93), Value(0.15), listed({Value(255.0), Value(240.0), Value(210.0)}), made(SHAPE(188), {Value(2.0)})}; invoke(t193268, NM(1808), SITE(126863), t193269, uint32_t(7)); }); });
(void)({ const Value t193270 = get(K_86833, NM(288), SITE(126864)); ({ const Value t193271[] = {made(SHAPE(649), {add(X_86834, Value(9.0)), Value(13.5), Value(1.4), Value(2.6), listed({Value(1.0), Value(0.96), Value(0.84)}), Value(0.34), Value(1.0)})}; invoke(t193270, NM(2), SITE(126865), t193271, uint32_t(1)); }); });
}
}
if ((less(s2_86836, Value(0.0), 0) && equal(n3_86838, Value(2.0)))) {
(void)({ const Value t193272 = K_86833; ({ const Value t193273[] = {add(X_86834, Value(3.4)), Value(8.8)}; invoke(t193272, NM(3200), SITE(126866), t193273, uint32_t(2)); }); });
}
if (((less(s2_86836, Value(0.0), 1) && (Jmod(num(n3_86838), 3.0) == 2.0)) && less(X_86834, Value((num(end_86841) - 40.0)), 0))) {
{
(void)({ const Value t193274 = K_86833; ({ const Value t193275[] = {add(X_86834, Value(12.0)), Value(13.0)}; invoke(t193274, NM(54), SITE(126867), t193275, uint32_t(2)); }); });
(void)({ const Value t193276 = K_86833; ({ const Value t193277[] = {add(X_86834, Value(2.0)), add(X_86834, Value(22.0)), Value(13.0), Value(16.9), Value(0.0), Value(0.0), ({ const Value t193278[] = {wallc_86837, Value(0.8)}; call(G.dim8_3669, undefined, t193278, uint32_t(2)); })}; invoke(t193276, NM(445), SITE(126868), t193277, uint32_t(7)); }); });
(void)({ const Value t193279 = K_86833; ({ const Value t193280[] = {listed({listed({add(X_86834, Value(2.0)), Value(0.0), Value(13.2)}), listed({add(X_86834, Value(24.0)), Value(0.0), Value(13.2)}), listed({add(X_86834, Value(24.0)), Value(3.2), Value(13.2)}), listed({add(X_86834, Value(2.0)), Value(0.05), Value(13.2)})}), ({ const Value t193281[] = {wallc_86837, Value(0.84)}; call(G.dim8_3669, undefined, t193281, uint32_t(2)); })}; invoke(t193279, NM(801), SITE(126869), t193280, uint32_t(2)); }); });
{ double i_86869 = 0.0;
for (; (i_86869 < 6.0); (i_86869 = (i_86869 + 1.0))) {
(void)({ const Value t193283 = K_86833; ({ const Value t193284[] = {listed({listed({({ Value t193285 = add(X_86834, Value(3.0)); add(t193285, Value((i_86869 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t193286 = add(X_86834, Value(4.7)); add(t193286, Value((i_86869 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t193287 = add(X_86834, Value(4.7)); add(t193287, Value((i_86869 * 3.4))); }), Value(0.3), Value(13.18)}), listed({({ Value t193288 = add(X_86834, Value(3.0)); add(t193288, Value((i_86869 * 3.4))); }), Value(0.3), Value(13.18)})}), (truthy(double(i32(i_86869) & i32(1.0))) ? listed({Value(48.0), Value(50.0), Value(50.0)}) : listed({Value(180.0), Value(150.0), Value(56.0)}))}; invoke(t193283, NM(801), SITE(126870), t193284, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// B9 109996
Value w14347(const Call& c) { Globals& G = *now_; (void)c;     Value v_86911 = c[0]; 
return ({ const Value t193444[] = {Value(0.0), ({ const Value t193445[] = {Value(255.0), Value(Jround(num(v_86911)))}; call(G.min10_3696, undefined, t193445, uint32_t(2)); })}; call(G.max10_3697, undefined, t193444, uint32_t(2)); });
}
// flower 110786
Value w14392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick6_87065 = c[0]; 
return ({ const Value t193683 = self; ({ const Value t193684[] = {TX(8942), pick6_87065, Value(function(w14393, "", 2, {}, 2)), Value(1.4)}; invoke(t193683, NM(1639), SITE(127147), t193684, uint32_t(4)); }); });
}
// plant 110827
Value w14398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_87081 = c[0]; Value name_87082 = c[1]; Value pick6_87083 = c[2]; 
Value G17_87084 = element(get(K_87081, NM(304), SITE(127179)), name_87082);
if (!truthy(G17_87084)) {
return null;
}
return ({ const Value t193742 = ({ const Value t193738 = self; ({ const Value t193739[] = {add(TX(2469), name_87082), pick6_87083, Value(function(w14399, "", 1, {G17_87084, pick6_87083, K_87081, name_87082, self}, 2))}; invoke(t193738, NM(1639), SITE(127180), t193739, uint32_t(3)); }); }); !truthy(t193742) ? t193742 : ({ const Value t193740 = self; ({ const Value t193741[] = {name_87082, pick6_87083}; invoke(t193740, NM(2193), SITE(127181), t193741, uint32_t(2)); }); }); });
}
// dir 110960
Value w14415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_87222 = c[0]; Value s2_87223 = c[1]; 
double k_87224 = Jround((num(s2_87223) / 10.0));
if (!equal(get(self, NM(3208), SITE(127373)), Value(k_87224))) {
{
(void)({ const double t193992 = k_87224; set(self, NM(3208), Value(t193992), SITE(127374)); t193992; });
Value a2_87225 = get(({ const Value t193993 = get(sc_87222, NM(153), SITE(127375)); ({ const Value t193994[] = {Value((k_87224 * 10.0)), Value(object())}; invoke(t193993, NM(54), SITE(127376), t193994, uint32_t(2)); }); }), NM(126), SITE(127377));
(void)({ const Value t193995 = listed({Value(std::cos(num(a2_87225))), Value(std::sin(num(a2_87225)))}); set(self, NM(2812), t193995, SITE(127378)); t193995; });
}
}
return get(self, NM(2812), SITE(127379));
}
// function 111247
Value w14477(const Call& c) { (void)c;     Value f3_87490 = c[0]; 
return get(f3_87490, NM(1714), SITE(127709));
}
// function 111248
Value w14480(const Call& c) { (void)c;     Value f3_87493 = c[0]; 
return add(get(f3_87493, NM(1714), SITE(127712)), Value(0.8));
}
// lock 111416
Value w14511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_87250 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_87709 = c[0]; Value q2_87710 = c[1]; 
const Value t194768 = k_87709; needObject(t194768); Value sc_87711 = get(t194768, NM(1183), SITE(127830)); Value L3_87712 = get(t194768, NM(192), SITE(127831)); Value F7_87713 = get(t194768, NM(312), SITE(127832)); Value pt_87714 = get(t194768, NM(3215), SITE(127833)); Value band7_87715 = get(t194768, NM(690), SITE(127834)); Value across3_87716 = get(t194768, NM(147), SITE(127835)); Value line9_87717 = get(t194768, NM(49), SITE(127836)); Value fine_87718 = get(t194768, NM(980), SITE(127837)); Value out10_87719 = get(t194768, NM(581), SITE(127838)); Value S03_87720 = get(t194768, NM(3216), SITE(127839)); Value S110_87721 = get(t194768, NM(3217), SITE(127840)); double a2_87722 = Jmax(num(get(q2_87710, NM(126), SITE(127841))), num(S03_87720)); double b_87723 = Jmin(num(get(q2_87710, NM(127), SITE(127842))), num(S110_87721)); double H6_87724 = 6.2; Value l_87725 = ({ const Value t194769[] = {Value(a2_87722), Value(b_87723), Value((truthy(fine_87718) ? 12.0 : 36.0))}; call(line9_87717, undefined, t194769, uint32_t(3)); }); bool glass3_87726 = equal(get(q2_87710, NM(57), SITE(127843)), TX(349)); double l0_87727 = (-8.2); Value r0_87728 = Value(function(w14512, "r0", 1, {}, 2)); Value at15_87729 = Value(function(w14513, "at15", 3, {pt_87714}, 2));
if ((b_87723 <= a2_87722)) {
return undefined;
}
(void)({ const Value t194770[] = {l_87725, Value(l0_87727), Value(H6_87724), r0_87728, Value(H6_87724), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band7_87715, undefined, t194770, uint32_t(7)); });
(void)({ const Value t194771[] = {l_87725, Value(function(w14514, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_87715, undefined, t194771, uint32_t(7)); });
(void)({ const Value t194772[] = {l_87725, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_87715, undefined, t194772, uint32_t(7)); });
(void)({ const Value t194773[] = {l_87725, Value((-6.3)), Value(0.22), Value(l0_87727), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_87715, undefined, t194773, uint32_t(7)); });
(void)({ const Value t194774[] = {l_87725, Value(function(w14515, "", 1, {}, 2)), Value(0.02), Value(function(w14516, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_87715, undefined, t194774, uint32_t(7)); });
(void)({ const Value t194775[] = {l_87725, Value(function(w14517, "", 1, {}, 2)), Value(0.0), Value(function(w14518, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_87715, undefined, t194775, uint32_t(7)); });
(void)({ const Value t194776[] = {l_87725, Value(function(w14519, "", 1, {}, 2)), Value(0.2), r0_87728, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_87715, undefined, t194776, uint32_t(7)); });
if (truthy(fine_87718)) {
{
Value G17_87740 = get(q2_87710, NM(1622), SITE(127844));
{ double i_87741 = 0.0;
for (; ({ double t194778 = (i_87741 + 1.0); less(Value(t194778), lengthOf(G17_87740, SITE(127845)), 0); }); (i_87741 = (i_87741 + 1.0))) {
{
double x_87742 = Jmax(a2_87722, num(add(element(G17_87740, i_87741), Value(1.1)))); double y_87743 = Jmin(b_87723, (num(element(G17_87740, (i_87741 + 1.0))) - 1.1));
if (((y_87743 - x_87742) > 0.5)) {
for (Walk t194779(listed({Value(1.02), Value(1.47)})); t194779.next();) { Value h4_87744 = t194779.now();
(void)({ const Value t194780[] = {({ const Value t194781[] = {Value(x_87742), Value(y_87743), Value(12.0)}; call(line9_87717, undefined, t194781, uint32_t(3)); }), Value((-6.4)), h4_87744, Value((-6.4)), add(h4_87744, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band7_87715, undefined, t194780, uint32_t(7)); });
}
}
}
} }
{ Box* s2_87745 = box(Value((std::ceil((a2_87722 / 2.4)) * 2.4)));
for (bool t194782 = false;; t194782 = true) { if (t194782) { s2_87745 = box(s2_87745->v); (void)(s2_87745->v = add(s2_87745->v, Value(2.4)));
 } if (!less(s2_87745->v, Value(b_87723), 0)) break;
if (((({ Value t194783 = s2_87745->v; less(t194783, element(G17_87740, 0.0), 1); }) && ({ Value t194786 = s2_87745->v; less(t194786, ({ const Value t194784 = G17_87740; ({ const Value t194785[] = {Value((-1.0))}; invoke(t194784, NM(54), SITE(127846), t194785, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t194787 = G17_87740; ({ const Value t194788[] = {Value(function(w14520, "", 1, {Value(reinterpret_cast<uint64_t>(s2_87745), 0)}, 2))}; invoke(t194787, NM(56), SITE(127847), t194788, uint32_t(1)); }); })))) {
(void)({ const Value t194789 = sc_87711; ({ const Value t194790[] = {L3_87712, ({ const Value t194791[] = {s2_87745->v}; call(F7_87713, undefined, t194791, uint32_t(1)); }), at15_87729, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t194789, NM(1031), SITE(127848), t194790, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_87726) {
{
(void)({ const Value t194792[] = {l_87725, Value((l0_87727 - 0.06)), Value(0.0), Value((l0_87727 - 0.06)), Value(H6_87724), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_87715, undefined, t194792, uint32_t(7)); });
(void)({ const Value t194793[] = {l_87725, Value(function(w14521, "", 1, {r0_87728}, 2)), Value(0.0), Value(function(w14522, "", 1, {r0_87728}, 2)), Value(H6_87724), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_87715, undefined, t194793, uint32_t(7)); });
for (Walk t194794(listed({get(q2_87710, NM(126), SITE(127849)), get(q2_87710, NM(127), SITE(127850))})); t194794.next();) { Value s2_87749 = t194794.now();
if ((less(s2_87749, S03_87720, 3) && less(s2_87749, S110_87721, 0))) {
{
Value f3_87750 = ({ const Value t194795[] = {s2_87749}; call(F7_87713, undefined, t194795, uint32_t(1)); }); Value c2_87751 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t194796[] = {s2_87749, Value((-8.7)), add(f14512(f3_87750), Value(0.5)), Value(6.04), Value(7.2), c2_87751, Value(18.0)}; call(across3_87716, undefined, t194796, uint32_t(7)); });
(void)({ const Value t194797[] = {s2_87749, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_87751, Value(18.0)}; call(across3_87716, undefined, t194797, uint32_t(7)); });
(void)({ const Value t194798[] = {s2_87749, Value((num(f14512(f3_87750)) - 0.04)), add(f14512(f3_87750), Value(0.5)), Value((-0.1)), Value(6.1), c2_87751, Value(18.0)}; call(across3_87716, undefined, t194798, uint32_t(7)); });
(void)({ const Value t194799 = _Moon_87250->v; ({ const Value t194800[] = {({ const Value t194801 = _Moon_87250->v; ({ const Value t194802[] = {f3_87750}; invoke(t194801, NM(3219), SITE(127851), t194802, uint32_t(1)); }); }), Value(7.2), Value(function(w14523, "", 4, {L3_87712, pt_87714, f3_87750, c2_87751}, 2))}; invoke(t194799, NM(3222), SITE(127852), t194800, uint32_t(3)); }); });
}
}
}
}
} else {
{
Value W9_87756 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_87757 = (-8.55); Value ro_87758 = Value(function(w14524, "ro", 1, {}, 2)); double roof5_87759 = 7.7;
for (Walk t194803(listed({Value(lo_87757), ro_87758})); t194803.next();) { Value o_87761 = t194803.now();
{
(void)({ const Value t194804[] = {l_87725, o_87761, Value((H6_87724 - 0.1)), o_87761, Value(roof5_87759), W9_87756, Value(3.0)}; call(band7_87715, undefined, t194804, uint32_t(7)); });
(void)({ const Value t194805[] = {l_87725, o_87761, Value((-1.6)), o_87761, Value(1.75), ({ const Value t194806[] = {W9_87756, Value(0.84)}; call(G.dim10_3767, undefined, t194806, uint32_t(2)); }), Value(3.0)}; call(band7_87715, undefined, t194805, uint32_t(7)); });
for (Walk t194807(f3448(q2_87710)); t194807.next();) { Value e_87762 = t194807.now();
{
if ((less(get(e_87762, NM(114), SITE(127853)), S03_87720, 0) || less(get(e_87762, NM(114), SITE(127854)), S110_87721, 3))) {
continue;
}
double x_87763 = ({ Value t194808 = get(e_87762, NM(114), SITE(127855)); (num(t194808) - (num(get(e_87762, NM(924), SITE(127856))) / 2.0)); });
for (Walk t194809((equal(get(e_87762, NM(164), SITE(127857)), TX(198)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H6_87724)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H6_87724)})}))); t194809.next();) { const Value t194810 = listOf(t194809.now()); Value v0_87766 = element(t194810, 0.0); Value v1_87767 = element(t194810, 1.0); Value y02_87768 = element(t194810, 2.0); Value y12_87769 = element(t194810, 3.0);
(void)({ const Value t194811[] = {listed({Value(f14525(v0_87766, x_87763, e_87762)), Value(f14525(v1_87767, x_87763, e_87762))}), o_87761, y02_87768, o_87761, y12_87769, W9_87756, Value(3.0)}; call(band7_87715, undefined, t194811, uint32_t(7)); });
}
if (truthy(({ const bool t194812 = equal(get(e_87762, NM(164), SITE(127858)), TX(198)); !t194812 ? Value(t194812) : fine_87718; }))) {
for (Walk t194813(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t194813.next();) { const Value t194814 = listOf(t194813.now()); Value v_87770 = element(t194814, 0.0); Value i_87771 = element(t194814, 1.0);
{
Value f3_87772 = ({ const Value t194815[] = {Value(f14525(v_87770, x_87763, e_87762))}; call(F7_87713, undefined, t194815, uint32_t(1)); }); Value z_87773 = (equal(Value(kindOf(o_87761)), TX(125)) ? ({ const Value t194816[] = {f3_87772}; call(o_87761, undefined, t194816, uint32_t(1)); }) : o_87761); double n3_87774 = (less(z_87773, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_87771; undefined; });
(void)({ const Value t194817 = L3_87712; ({ const Value t194818[] = {({ const Value t194819[] = {f3_87772, z_87773, Value(1.75)}; call(pt_87714, undefined, t194819, uint32_t(3)); }), ({ const Value t194820[] = {f3_87772, add(z_87773, Value(n3_87774)), Value(1.75)}; call(pt_87714, undefined, t194820, uint32_t(3)); }), ({ const Value t194821[] = {f3_87772, add(z_87773, Value(n3_87774)), Value(4.75)}; call(pt_87714, undefined, t194821, uint32_t(3)); }), ({ const Value t194822[] = {f3_87772, z_87773, Value(4.75)}; call(pt_87714, undefined, t194822, uint32_t(3)); }), ({ const Value t194823[] = {W9_87756, Value(0.6)}; call(G.dim10_3767, undefined, t194823, uint32_t(2)); }), Value(3.0)}; invoke(t194817, NM(1663), SITE(127859), t194818, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t194824[] = {l_87725, Value(lo_87757), Value(roof5_87759), ro_87758, Value(roof5_87759), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band7_87715, undefined, t194824, uint32_t(7)); });
for (Walk t194825(listed({get(q2_87710, NM(126), SITE(127860)), get(q2_87710, NM(127), SITE(127861))})); t194825.next();) { Value s2_87775 = t194825.now();
if ((less(s2_87775, S03_87720, 3) && less(s2_87775, S110_87721, 0))) {
{
Value f3_87776 = ({ const Value t194826[] = {s2_87775}; call(F7_87713, undefined, t194826, uint32_t(1)); });
(void)({ const Value t194827[] = {s2_87775, Value(lo_87757), f14524(f3_87776), Value(H6_87724), Value(roof5_87759), W9_87756, Value(3.0)}; call(across3_87716, undefined, t194827, uint32_t(7)); });
(void)({ const Value t194828[] = {s2_87775, Value(lo_87757), Value(l0_87727), Value((-1.0)), Value(H6_87724), W9_87756, Value(3.0)}; call(across3_87716, undefined, t194828, uint32_t(7)); });
(void)({ const Value t194829[] = {s2_87775, f14512(f3_87776), f14524(f3_87776), Value((-1.0)), Value(H6_87724), W9_87756, Value(3.0)}; call(across3_87716, undefined, t194829, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t194830 = get(q2_87710, NM(1622), SITE(127862)); ({ const Value t194831[] = {Value(function(w14526, "", 2, {S03_87720, S110_87721, F7_87713, r0_87728, L3_87712, pt_87714, Value(l0_87727), Value(H6_87724), fine_87718, sc_87711, at15_87729, Value(glass3_87726), q2_87710}, 2))}; invoke(t194830, NM(21), SITE(127863), t194831, uint32_t(1)); }); });
return undefined;
}
// function 111738
Value w14616(const Call& c) { (void)c;   const Value o_88195 = c.fn->held_()[0];  Value f3_88199 = c[0]; 
return Value((num(({ const Value t195381[] = {f3_88199}; call(o_88195, undefined, t195381, uint32_t(1)); })) - 1.15));
}
// toFro3 115741
Value w14854(const Call& c) { (void)c;     Value X_89142 = c[0]; 
double m3_89143 = Jmod((Jmod(num(X_89142), 8000.0) + 8000.0), 8000.0);
return Value(((m3_89143 > 4000.0) ? (8000.0 - m3_89143) : m3_89143));
}
// left_ 115844
Value w14865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89172 = c[0]; Value z_89173 = c[1]; 
Value h4_89174 = ({ const Value t197277 = self; ({ const Value t197278[] = {X_89172, z_89173, Value((-1.0)), (truthy(({ const bool t197290 = (less(z_89173, Value(57.0), 1) && less(z_89173, Value(83.0), 0)); !t197290 ? Value(t197290) : ({ const Value t197289[] = {get(self, NM(4), SITE(129766)), X_89172}; call(G.ditch_3948, undefined, t197289, uint32_t(2)); }); })) ? Value(({ Value t197286 = ({ const Value t197279 = self; ({ const Value t197280[] = {X_89172, z_89173}; invoke(t197279, NM(3252), SITE(129764), t197280, uint32_t(2)); }); }); Jmin(num(t197286), ({ Value t197285 = ({ const Value t197281[] = {self, X_89172}; call(G.levelOf_3949, undefined, t197281, uint32_t(2)); }); (num(t197285) - ({ double t197284 = (0.9 * num(({ const Value t197282[] = {z_89173, Value(57.0), Value(63.0)}; call(G.ease_259, undefined, t197282, uint32_t(3)); }))); (t197284 * (1.0 - num(({ const Value t197283[] = {z_89173, Value(74.0), Value(83.0)}; call(G.ease_259, undefined, t197283, uint32_t(3)); })))); })); })); })) : ({ const Value t197287 = self; ({ const Value t197288[] = {X_89172, z_89173}; invoke(t197287, NM(3252), SITE(129765), t197288, uint32_t(2)); }); }))}; invoke(t197277, NM(1019), SITE(129767), t197278, uint32_t(4)); }); });
return ((less(z_89173, Value(30.0), 1) && less(z_89173, Value(340.0), 0)) ? ({ Value t197294 = get(self, NM(4), SITE(129768)); double t197295 = (num(z_89173) - num(({ const Value t197291[] = {({ const Value t197292 = get(self, NM(4), SITE(129769)); ({ const Value t197293[] = {X_89172}; invoke(t197292, NM(147), SITE(129770), t197293, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t197291, uint32_t(1)); }))); f4053(t197294, X_89172, Value(t197295), (less(z_89173, Value(230.0), 0) ? f4037(get(self, NM(4), SITE(129771)), X_89172, z_89173, h4_89174) : h4_89174), Value((-1.0))); }) : h4_89174);
}
// function 116994
Value w15061(const Call& c) { (void)c;   const Value i_90230 = c.fn->held_()[0]; const Value s2_90231 = c.fn->held_()[1]; const Value f3_90233 = c.fn->held_()[2];  Value o_90235 = c[0]; 
return Value(((!equal(o_90235, i_90230) && less(get(o_90235, NM(78), SITE(131604)), Value(Jmax(num(s2_90231), num(f3_90233))), 0)) && less(get(o_90235, NM(76), SITE(131605)), Value(Jmin(num(s2_90231), num(f3_90233))), 1)));
}
// X 117262
double f15106(Value q2_90570, Value ch2_90533) { 
return ({ Value t200035 = ({ Value t200034 = get(ch2_90533, NM(129), SITE(132103)); add(t200034, get(ch2_90533, NM(76), SITE(132104))); }); (num(t200035) - num(get(q2_90570, NM(78), SITE(132105)))); });
}
// at15 117634
Value w15146(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_90787 = c.fn->held_()[0]; const Value c2_90785 = c.fn->held_()[1]; const Value i_90782 = c.fn->held_()[2]; const Value out10_90783 = c.fn->held_()[3]; const Value q2_90786 = c.fn->held_()[4]; const Value ground5_90784 = c.fn->held_()[5];  Value e_90791 = c[0]; 
double u_90792 = (num(e_90791) / num(n3_90787)); Value x_90793 = ({ const Value t200650[] = {get(c2_90785, NM(255), SITE(132956)), get(c2_90785, NM(256), SITE(132957)), Value(u_90792)}; call(G.mix3_257, undefined, t200650, uint32_t(3)); }); double X_90794 = ({ Value t200651 = get(i_90782, NM(114), SITE(132958)); (num(t200651) - (num(get(i_90782, NM(115), SITE(132959))) * num(x_90793))); }); Value p_90795 = ({ const Value t200652 = self; ({ const Value t200653[] = {Value(X_90794), out10_90783}; invoke(t200652, NM(194), SITE(132960), t200653, uint32_t(2)); }); }); double lat2_90796 = ({ Value t200655 = get(i_90782, NM(115), SITE(132961)); (num(t200655) * ({ double t200654 = std::fabs(num(get(i_90782, NM(421), SITE(132962)))); Jmax(t200654, num(add((less(get(i_90782, NM(115), SITE(132965)), Value(0.0), 0) ? get(p_90795, NM(1698), SITE(132963)) : get(p_90795, NM(1699), SITE(132964))), Value(12.0)))); })); }); Value o_90797 = ({ const Value t200656[] = {p_90795, Value(lat2_90796)}; call(G.bow2_3475, undefined, t200656, uint32_t(2)); }); Value s2_90798 = add(get(q2_90786, NM(78), SITE(132966)), x_90793);
return listed({({ Value t200657 = get(p_90795, NM(7), SITE(132967)); add(t200657, Value((num(get(p_90795, NM(160), SITE(132968))) * num(o_90797)))); }), add(Value(({ double t200665 = ({ Value t200660 = ({ const Value t200658 = self; ({ const Value t200659[] = {p_90795, get(i_90782, NM(115), SITE(132969)), Value(std::fabs(lat2_90796)), Value(X_90794)}; invoke(t200658, NM(1203), SITE(132970), t200659, uint32_t(4)); }); }); (num(t200660) - num(get(out10_90783, NM(8), SITE(132971)))); }); (t200665 - num((truthy(get(i_90782, NM(573), SITE(132979))) ? add(ground5_90784, Value((equal(get(i_90782, NM(57), SITE(132972)), TX(4259)) ? 0.25 : 0.15))) : (less(get(q2_90786, NM(139), SITE(132978)), Value(53.0), 0) ? ({ const Value t200661 = get(self, NM(4), SITE(132973)); ({ const Value t200662[] = {s2_90798}; invoke(t200661, NM(42), SITE(132974), t200662, uint32_t(1)); }); }) : ({ const Value t200663 = get(self, NM(3175), SITE(132975)); ({ const Value t200664[] = {s2_90798, get(q2_90786, NM(139), SITE(132976))}; invoke(t200663, NM(54), SITE(132977), t200664, uint32_t(2)); }); }))))); })), ground5_90784), ({ Value t200666 = get(p_90795, NM(139), SITE(132980)); add(t200666, Value((num(get(p_90795, NM(146), SITE(132981))) * num(o_90797)))); }), Value(u_90792)});
}
// tape 121945
Value w15444(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91972 = c[0]; Value x_91973 = c[1]; Value y02_91974 = c[2]; Value y12_91975 = c[3]; 
{ Value y_91976 = y02_91974;
for (; ({ Value t204505 = y_91976; less(t204505, Value((num(y12_91975) - 14.0)), 0); }); (void)(y_91976 = add(y_91976, Value(24.0)))) {
(void)({ const Value t204506 = P15_91972; ({ const Value t204507[] = {({ const Value t204508[] = {Value((num(x_91973) - 2.0)), y_91976, add(x_91973, Value(2.0)), add(y_91976, Value(16.0))}; call(G.bx2_4025, undefined, t204508, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t204506, NM(127), SITE(135126), t204507, uint32_t(3)); }); });
} }
{ double q2_91977 = 6.0;
for (; ({ double t204510 = q2_91977; (t204510 < (num(x_91973) - 10.0)); }); (void)(q2_91977 = (q2_91977 + 24.0))) {
(void)({ const Value t204511 = P15_91972; ({ const Value t204512[] = {({ const Value t204513[] = {Value(q2_91977), Value((num(y12_91975) - 4.0)), Value((q2_91977 + 16.0)), y12_91975}; call(G.bx2_4025, undefined, t204513, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t204511, NM(127), SITE(135127), t204512, uint32_t(3)); }); });
} }
return undefined;
}
// function 123203
Value w15545(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92224 = c.fn->held_()[0];   
return ({ const Value t205778 = P15_92224; ({ const Value t205779[] = {({ const Value t205780[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_4024, undefined, t205780, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t205778, NM(127), SITE(135522), t205779, uint32_t(3)); }); });
}
// lid 123274
Value w15548(const Call& c) { (void)c;     Value P15_92235 = c[0]; 
(void)({ const Value t205864 = P15_92235; ({ const Value t205865[] = {TX(9227), TX(2632), Value(0.9)}; invoke(t205864, NM(202), SITE(135551), t205865, uint32_t(3)); }); });
return undefined;
}
// face 124368
Value w15622(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92464 = c[0]; 
(void)f4961(P15_92464);
(void)({ const Value t207210 = P15_92464; ({ const Value t207211[] = {({ const Value t207212[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx2_4025, undefined, t207212, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t207210, NM(202), SITE(136054), t207211, uint32_t(3)); }); });
return undefined;
}
// function 126907
Value w15735(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_93078 = c.fn->held_()[0]; const Value f3_93079 = c.fn->held_()[1];  Value s2_93080 = c[0]; 
Value k_93081 = add(n3_93078, s2_93080);
Value v_93082 = ({ const Value t212003 = G.kept12_4175; ({ const Value t212004[] = {k_93081}; invoke(t212003, NM(197), SITE(137696), t212004, uint32_t(1)); }); });
if (({ Value t212005 = v_93082; equal(t212005, ({ 0.0; undefined; })); })) {
(void)({ const Value t212006 = G.kept12_4175; ({ const Value t212007[] = {k_93081, (v_93082 = ({ const Value t212008[] = {s2_93080}; call(f3_93079, undefined, t212008, uint32_t(1)); }))}; invoke(t212006, NM(200), SITE(137697), t212007, uint32_t(2)); }); });
}
return v_93082;
}
// mir 130869
Value w15929(const Call& c) { (void)c;     Value d_94087 = c[0]; 
return ({ const Value t219419 = d_94087; ({ const Value t219420[] = {regex(TX(4623), "g"), Value(function(w15930, "", 3, {}, 2))}; invoke(t219419, NM(1573), SITE(140344), t219420, uint32_t(2)); }); });
}
// dash 131825
Value w15971(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94308 = c[0]; 
(void)({ const Value t221128[] = {P15_94308, TX(12005), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid3_4278, undefined, t221128, uint32_t(6)); });
Value p_94309 = TX(12006);
(void)({ const Value t221129 = P15_94308; ({ const Value t221130[] = {p_94309, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t221129, NM(202), SITE(140994), t221130, uint32_t(2)); }); });
(void)({ const Value t221131 = P15_94308; ({ const Value t221132[] = {p_94309, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t221131, NM(266), SITE(140995), t221132, uint32_t(4)); }); });
(void)({ const Value t221133 = P15_94308; ({ const Value t221134[] = {p_94309, Value(0.7), TX(242), Value(0.9)}; invoke(t221133, NM(204), SITE(140996), t221134, uint32_t(4)); }); });
(void)({ const Value t221135 = P15_94308; ({ const Value t221136[] = {({ const Value t221137[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_4267, undefined, t221137, uint32_t(3)); }), TX(242)}; invoke(t221135, NM(202), SITE(140997), t221136, uint32_t(2)); }); });
{ double i_94310 = 0.0;
for (; (i_94310 < 4.0); (i_94310 = (i_94310 + 1.0))) {
{
(void)({ const Value t221139 = P15_94308; ({ const Value t221140[] = {({ const Value t221141[] = {Value((18.6 + (i_94310 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_4266, undefined, t221141, uint32_t(5)); }), TX(242)}; invoke(t221139, NM(202), SITE(140998), t221140, uint32_t(2)); }); });
(void)({ const Value t221142 = P15_94308; ({ const Value t221143[] = {({ const Value t221144[] = {Value((19.2 + (i_94310 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_4266, undefined, t221144, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t221142, NM(202), SITE(140999), t221143, uint32_t(2)); }); });
}
} }
(void)({ const Value t221145 = P15_94308; ({ const Value t221146[] = {TX(12007), Value(0.5), TX(242), Value(0.8)}; invoke(t221145, NM(204), SITE(141000), t221146, uint32_t(4)); }); });
(void)({ const Value t221147 = P15_94308; ({ const Value t221148[] = {TX(12008), Value(0.5), TX(242), Value(0.8)}; invoke(t221147, NM(204), SITE(141001), t221148, uint32_t(4)); }); });
(void)({ const Value t221149 = P15_94308; ({ const Value t221150[] = {TX(12009), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t221149, NM(266), SITE(141002), t221150, uint32_t(4)); }); });
(void)({ const Value t221151[] = {P15_94308, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror8_4279, undefined, t221151, uint32_t(5)); });
return undefined;
}
// front 132487
Value w15993(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94461 = c[0]; 
(void)({ const Value t222242 = P15_94461; ({ const Value t222243[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t222242, NM(719), SITE(141434), t222243, uint32_t(3)); }); });
(void)({ const Value t222244 = P15_94461; ({ const Value t222245[] = {TX(12221), TX(242)}; invoke(t222244, NM(202), SITE(141435), t222245, uint32_t(2)); }); });
Value O2_94462 = ({ const Value t222246[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull5_4264, undefined, t222246, uint32_t(1)); });
(void)({ const Value t222247[] = {P15_94461, O2_94462, Value(90.75), Value(131.5), made(SHAPE(2147), {Value(0.45), Value(0.3)})}; call(G.shell3_4268, undefined, t222247, uint32_t(5)); });
(void)({ const Value t222248[] = {P15_94461, ({ const Value t222249[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull5_4264, undefined, t222249, uint32_t(1)); }), ({ const Value t222250[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_4264, undefined, t222250, uint32_t(1)); }), Value(97.0), Value(125.0)}; call(G.pane8_4269, undefined, t222248, uint32_t(5)); });
(void)({ const Value t222251 = P15_94461; ({ const Value t222252[] = {TX(12222), Value(1.0), TX(242)}; invoke(t222251, NM(204), SITE(141436), t222252, uint32_t(3)); }); });
(void)({ const Value t222253 = P15_94461; ({ const Value t222254[] = {TX(12223), Value(1.0), TX(242)}; invoke(t222253, NM(204), SITE(141437), t222254, uint32_t(3)); }); });
(void)({ const Value t222255 = P15_94461; ({ const Value t222256[] = {({ const Value t222257[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_4264, undefined, t222257, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(289), Value(0.75)}), listed({Value(0.45), TX(289), Value(0.35)}), listed({Value(1.0), TX(356), Value(0.15)})})}; invoke(t222255, NM(266), SITE(141438), t222256, uint32_t(4)); }); });
(void)({ const Value t222258[] = {P15_94461, TX(12224), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.6)}), listed({Value(1.0), TX(356), Value(0.35)})})}; call(G.side4_4272, undefined, t222258, uint32_t(5)); });
for (Walk t222259(listed({Value(1.0)})); t222259.next();) { Value x_94468 = t222259.now();
(void)({ const Value t222260 = P15_94461; ({ const Value t222261[] = {TX(12225), Value(0.5), TX(356), Value(0.7)}; invoke(t222260, NM(570), SITE(141439), t222261, uint32_t(4)); }); });
}
(void)({ const Value t222262 = P15_94461; ({ const Value t222263[] = {TX(12226), Value(0.95), TX(242), Value(0.85)}; invoke(t222262, NM(204), SITE(141440), t222263, uint32_t(4)); }); });
(void)({ const Value t222264 = P15_94461; ({ const Value t222265[] = {TX(12227), Value(0.6), TX(242), Value(0.75)}; invoke(t222264, NM(570), SITE(141441), t222265, uint32_t(4)); }); });
(void)({ const Value t222266 = P15_94461; ({ const Value t222267[] = {TX(12228), Value(0.4), TX(2576), Value(0.55)}; invoke(t222266, NM(570), SITE(141442), t222267, uint32_t(4)); }); });
(void)({ const Value t222268[] = {P15_94461, TX(12229), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.35), TX(289), Value(0.5)}), listed({Value(0.7), TX(356), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.4)})})}; call(G.side4_4272, undefined, t222268, uint32_t(5)); });
Value L3_94463 = TX(12230);
(void)({ const Value t222269 = P15_94461; ({ const Value t222270[] = {TX(12231), TX(289), Value(0.45)}; invoke(t222269, NM(127), SITE(141443), t222270, uint32_t(3)); }); });
(void)({ const Value t222271 = P15_94461; ({ const Value t222272[] = {TX(12232), Value(0.4), TX(356), Value(0.5)}; invoke(t222271, NM(570), SITE(141444), t222272, uint32_t(4)); }); });
(void)({ const Value t222273 = P15_94461; ({ const Value t222274[] = {L3_94463, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t222273, NM(127), SITE(141445), t222274, uint32_t(2)); }); });
Value i_94464 = TX(12233);
(void)({ const Value t222275 = P15_94461; ({ const Value t222276[] = {i_94464, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t222275, NM(127), SITE(141446), t222276, uint32_t(2)); }); });
(void)({ const Value t222277 = P15_94461; ({ const Value t222278[] = {i_94464, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t222277, NM(1869), SITE(141447), t222278, uint32_t(4)); }); });
(void)({ const Value t222279 = P15_94461; ({ const Value t222280[] = {TX(12234), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t222279, NM(127), SITE(141448), t222280, uint32_t(2)); }); });
(void)({ const Value t222281 = P15_94461; ({ const Value t222282[] = {({ const Value t222283[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_4266, undefined, t222283, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t222281, NM(127), SITE(141449), t222282, uint32_t(2)); }); });
(void)({ const Value t222284 = P15_94461; ({ const Value t222285[] = {({ const Value t222286[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_4266, undefined, t222286, uint32_t(5)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t222284, NM(570), SITE(141450), t222285, uint32_t(4)); }); });
(void)({ const Value t222287 = P15_94461; ({ const Value t222288[] = {({ const Value t222289[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_4267, undefined, t222289, uint32_t(3)); }), TX(242)}; invoke(t222287, NM(127), SITE(141451), t222288, uint32_t(2)); }); });
(void)({ const Value t222290 = P15_94461; ({ const Value t222291[] = {TX(212), ({ const Value t222292[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_4267, undefined, t222292, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t222290, NM(287), SITE(141452), t222291, uint32_t(3)); }); });
if (!truthy(({ const Value t222293[] = {P15_94461, TX(212)}; call(G.on2_4270, undefined, t222293, uint32_t(2)); }))) {
(void)({ const Value t222294 = P15_94461; ({ const Value t222295[] = {({ const Value t222296[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_4267, undefined, t222296, uint32_t(3)); }), TX(263), Value(0.7)}; invoke(t222294, NM(127), SITE(141453), t222295, uint32_t(3)); }); });
}
(void)({ const Value t222297 = P15_94461; ({ const Value t222298[] = {TX(8999), ({ const Value t222299[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_4267, undefined, t222299, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t222297, NM(287), SITE(141454), t222298, uint32_t(3)); }); });
(void)({ const Value t222300 = P15_94461; ({ const Value t222301[] = {({ const Value t222302[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_4267, undefined, t222302, uint32_t(3)); }), TX(242), Value(0.5)}; invoke(t222300, NM(127), SITE(141455), t222301, uint32_t(3)); }); });
(void)({ const Value t222303 = P15_94461; ({ const Value t222304[] = {TX(1937), TX(12235), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t222303, NM(287), SITE(141456), t222304, uint32_t(3)); }); });
for (Walk t222305(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t222305.next();) { Value x_94469 = t222305.now();
(void)({ const Value t222306 = P15_94461; ({ const Value t222307[] = {glue({TX(260), x_94469, TX(11133), add(x_94469, Value(0.6)), TX(12236)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t222306, NM(570), SITE(141457), t222307, uint32_t(4)); }); });
}
(void)({ const Value t222308 = P15_94461; ({ const Value t222309[] = {TX(12237), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t222308, NM(570), SITE(141458), t222309, uint32_t(4)); }); });
(void)({ const Value t222310 = P15_94461; ({ const Value t222311[] = {TX(12238), TX(263), Value(0.22)}; invoke(t222310, NM(127), SITE(141459), t222311, uint32_t(3)); }); });
(void)({ const Value t222312 = P15_94461; ({ const Value t222313[] = {L3_94463, Value(0.5), TX(242), Value(0.85)}; invoke(t222312, NM(570), SITE(141460), t222313, uint32_t(4)); }); });
(void)({ const Value t222314 = P15_94461; ({ const Value t222315[] = {({ const Value t222316[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull5_4264, undefined, t222316, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.45), TX(289), Value(0.25)}), listed({Value(0.8), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.0)})})}; invoke(t222314, NM(266), SITE(141461), t222315, uint32_t(4)); }); });
(void)({ const Value t222317 = P15_94461; ({ const Value t222318[] = {TX(12239), TX(356), Value(0.55)}; invoke(t222317, NM(127), SITE(141462), t222318, uint32_t(3)); }); });
(void)({ const Value t222319 = P15_94461; ({ const Value t222320[] = {TX(12239), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(289), Value(0.5)}), listed({Value(1.0), TX(1850), Value(0.3)})})}; invoke(t222319, NM(1869), SITE(141463), t222320, uint32_t(4)); }); });
(void)({ const Value t222321 = P15_94461; ({ const Value t222322[] = {TX(12240), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t222321, NM(570), SITE(141464), t222322, uint32_t(4)); }); });
Value e_94465 = TX(12241);
(void)({ const Value t222323 = P15_94461; ({ const Value t222324[] = {e_94465, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(356), Value(0.05)}), listed({Value(0.8), TX(356), Value(0.3)}), listed({Value(1.0), TX(1850), Value(0.7)})})}; invoke(t222323, NM(266), SITE(141465), t222324, uint32_t(4)); }); });
(void)({ const Value t222325 = P15_94461; ({ const Value t222326[] = {TX(12242), Value(0.4), TX(2576), Value(0.5)}; invoke(t222325, NM(570), SITE(141466), t222326, uint32_t(4)); }); });
Value m3_94466 = TX(12243);
(void)({ const Value t222327 = P15_94461; ({ const Value t222328[] = {m3_94466, TX(242)}; invoke(t222327, NM(202), SITE(141467), t222328, uint32_t(2)); }); });
for (Walk t222329(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t222329.next();) { const Value t222330 = listOf(t222329.now()); Value y_94470 = element(t222330, 0.0); Value x_94471 = element(t222330, 1.0);
(void)({ const Value t222331 = P15_94461; ({ const Value t222332[] = {glue({TX(260), Value((-num(x_94471))), TX(1), add(y_94470, Value(0.4)), TX(12244), Value((num(y_94470) - 0.4)), TX(9183), Value((num(y_94470) - 0.4)), TX(231), x_94471, TX(1), add(y_94470, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t222331, NM(204), SITE(141468), t222332, uint32_t(4)); }); });
}
(void)({ const Value t222333 = P15_94461; ({ const Value t222334[] = {TX(12245), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t222333, NM(570), SITE(141469), t222334, uint32_t(4)); }); });
(void)({ const Value t222335 = P15_94461; ({ const Value t222336[] = {TX(12246), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t222335, NM(570), SITE(141470), t222336, uint32_t(4)); }); });
(void)({ const Value t222337 = P15_94461; ({ const Value t222338[] = {m3_94466, Value(0.5), TX(242), Value(0.8)}; invoke(t222337, NM(204), SITE(141471), t222338, uint32_t(4)); }); });
Value b_94467 = TX(12247);
(void)({ const Value t222339 = P15_94461; ({ const Value t222340[] = {b_94467, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.6), TX(289), Value(0.6)}), listed({Value(1.0), TX(356), Value(0.3)})})}; invoke(t222339, NM(266), SITE(141472), t222340, uint32_t(4)); }); });
(void)({ const Value t222341 = P15_94461; ({ const Value t222342[] = {TX(12248), Value(0.35), TX(2576), Value(0.4)}; invoke(t222341, NM(204), SITE(141473), t222342, uint32_t(4)); }); });
(void)({ const Value t222343 = P15_94461; ({ const Value t222344[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t222343, NM(631), SITE(141474), t222344, uint32_t(4)); }); });
return undefined;
}
// bonnet 135279
Value w16096(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95185 = c[0]; 
Value d_95186 = ({ const Value t227274[] = {TX(13198)}; call(G.shut_4183, undefined, t227274, uint32_t(1)); });
(void)({ const Value t227275 = P15_95185; ({ const Value t227276[] = {d_95186}; invoke(t227275, NM(202), SITE(143301), t227276, uint32_t(1)); }); });
(void)({ const Value t227277 = P15_95185; ({ const Value t227278[] = {d_95186, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t227277, NM(266), SITE(143302), t227278, uint32_t(4)); }); });
(void)({ const Value t227279 = P15_95185; ({ const Value t227280[] = {({ const Value t227281[] = {TX(13199)}; call(G.run4_4184, undefined, t227281, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.6)}; invoke(t227279, NM(204), SITE(143303), t227280, uint32_t(4)); }); });
(void)({ const Value t227282 = P15_95185; ({ const Value t227283[] = {({ const Value t227284[] = {TX(13200)}; call(G.run4_4184, undefined, t227284, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.6)}; invoke(t227282, NM(204), SITE(143304), t227283, uint32_t(4)); }); });
return undefined;
}
// screws 135524
Value w16105(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95238 = c[0]; Value l_95239 = c[1]; Value t227757 = c[2]; if (t227757.undef()) t227757 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_95240 = t227757; 
for (Walk t227758(l_95239); t227758.next();) { const Value t227759 = listOf(t227758.now()); Value x_95241 = element(t227759, 0.0); Value y_95242 = element(t227759, 1.0);
(void)({ const Value t227760 = P15_95238; ({ const Value t227761[] = {({ const Value t227762[] = {x_95241, y_95242, Value(0.45)}; call(G.ov3_4185, undefined, t227762, uint32_t(3)); }), c2_95240}; invoke(t227760, NM(202), SITE(143463), t227761, uint32_t(2)); }); });
}
return undefined;
}
// draw 136373
Value w16167(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95618 = c[0]; Value L3_95619 = c[1]; Value X_95620 = c[2]; 
const Value t229300 = listOf(({ const Value t229299[] = {P15_95618, L3_95619, X_95620, made(SHAPE(2154), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap2_4355, undefined, t229299, uint32_t(4)); })); Value x_95621 = element(t229300, 0.0); Value y_95622 = element(t229300, 1.0);
for (Walk t229301(listed({Value(0.24)})); t229301.next();) { Value s2_95623 = t229301.now();
{
(void)({ const Value t229302[] = {P15_95618, Value((num(x_95621) * num(add(s2_95623, Value(0.32))))), Value((num(x_95621) * num(add(s2_95623, Value(0.26))))), Value((num(y_95622) * 0.22)), Value((num(y_95622) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(1573), {Value(8.0)})}; call(G.swell_4352, undefined, t229302, uint32_t(8)); });
(void)({ const Value t229303[] = {P15_95618, Value((num(x_95621) * num(s2_95623))), Value((num(x_95621) * num(add(s2_95623, Value(0.02))))), Value((num(y_95622) * 0.22)), Value((num(y_95622) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(1573), {Value(8.0)})}; call(G.swell_4352, undefined, t229303, uint32_t(8)); });
if (!truthy(get(get(P15_95618, NM(143), SITE(143982)), NM(409), SITE(143983)))) {
(void)({ const Value t229304 = P15_95618; ({ const Value t229305[] = {glue({TX(260), ({ const Value t229306[] = {Value((num(x_95621) * num(s2_95623)))}; call(G.N5_4351, undefined, t229306, uint32_t(1)); }), TX(1), ({ const Value t229307[] = {Value((num(y_95622) * 0.22))}; call(G.N5_4351, undefined, t229307, uint32_t(1)); }), TX(241), ({ const Value t229308[] = {Value((num(x_95621) * num(add(s2_95623, Value(0.32)))))}; call(G.N5_4351, undefined, t229308, uint32_t(1)); }), TX(1), ({ const Value t229309[] = {Value((num(y_95622) * 0.22))}; call(G.N5_4351, undefined, t229309, uint32_t(1)); }), TX(241), ({ const Value t229310[] = {Value((num(x_95621) * num(add(s2_95623, Value(0.26)))))}; call(G.N5_4351, undefined, t229310, uint32_t(1)); }), TX(1), ({ const Value t229311[] = {Value((num(y_95622) - 10.0))}; call(G.N5_4351, undefined, t229311, uint32_t(1)); }), TX(241), ({ const Value t229312[] = {Value((num(x_95621) * num(add(s2_95623, Value(0.02)))))}; call(G.N5_4351, undefined, t229312, uint32_t(1)); }), TX(1), ({ const Value t229313[] = {Value((num(y_95622) - 10.0))}; call(G.N5_4351, undefined, t229313, uint32_t(1)); }), TX(262)}), TX(242), Value(0.16)}; invoke(t229304, NM(127), SITE(143984), t229305, uint32_t(3)); }); });
}
(void)({ const Value t229314[] = {P15_95618, glue({TX(260), ({ const Value t229315[] = {Value((num(x_95621) * num(add(s2_95623, Value(0.32)))))}; call(G.N5_4351, undefined, t229315, uint32_t(1)); }), TX(1), ({ const Value t229316[] = {Value((num(y_95622) * 0.22))}; call(G.N5_4351, undefined, t229316, uint32_t(1)); }), TX(241), ({ const Value t229317[] = {Value((num(x_95621) * num(add(s2_95623, Value(0.26)))))}; call(G.N5_4351, undefined, t229317, uint32_t(1)); }), TX(1), ({ const Value t229318[] = {Value((num(y_95622) - 10.0))}; call(G.N5_4351, undefined, t229318, uint32_t(1)); })}), Value(0.3)}; call(G.fold_4357, undefined, t229314, uint32_t(3)); });
}
}
(void)({ const Value t229319[] = {P15_95618, Value(0.0), Value(0.0), Value(0.0), add(L3_95619, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_4353, undefined, t229319, uint32_t(7)); });
if (!truthy(get(get(P15_95618, NM(143), SITE(143985)), NM(409), SITE(143986)))) {
(void)({ const Value t229320 = P15_95618; ({ const Value t229321[] = {glue({TX(13486), ({ const Value t229322[] = {add(y_95622, Value(4.0))}; call(G.N5_4351, undefined, t229322, uint32_t(1)); })}), Value(1.6), TX(263), Value(0.28)}; invoke(t229320, NM(204), SITE(143987), t229321, uint32_t(4)); }); });
}
return undefined;
}
// draw 136531
Value w16186(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95725 = c[0]; Value L3_95726 = c[1]; Value X_95727 = c[2]; 
const Value t229551 = listOf(({ const Value t229550[] = {P15_95725, L3_95726, X_95727, made(SHAPE(2154), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap2_4355, undefined, t229550, uint32_t(4)); })); Value x_95728 = element(t229551, 0.0); Value y_95729 = element(t229551, 1.0);
(void)({ const Value t229552[] = {P15_95725, ({ const Value t229553[] = {Value((num(x_95728) * 0.92)), Value(0.0), Value((num(x_95728) * 0.52)), Value((num(y_95729) - 2.0)), Value(4.0)}; call(G.between4_4366, undefined, t229553, uint32_t(5)); }), Value(0.0), y_95729, Value(0.08)}; call(G.raise_4358, undefined, t229552, uint32_t(5)); });
(void)({ const Value t229554[] = {P15_95725, ({ const Value t229555[] = {Value((num(x_95728) * 0.92)), Value(0.0), Value((num(x_95728) * 0.52)), Value((num(y_95729) - 2.0)), Value(4.0)}; call(G.two7_4364, undefined, t229555, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_4357, undefined, t229554, uint32_t(4)); });
(void)({ const Value t229556[] = {P15_95725, Value((num(x_95728) * 1.18)), Value((num(x_95728) * 1.3)), Value(0.0), add(L3_95726, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(2150), {Value(3.0)})}; call(G.wing2_4353, undefined, t229556, uint32_t(8)); });
for (Walk t229557(listed({Value((-1.0)), Value(1.0)})); t229557.next();) { Value s2_95730 = t229557.now();
(void)({ const Value t229558[] = {P15_95725, listed({listed({Value(((num(s2_95730) * num(x_95728)) * 0.34)), Value((num(L3_95726) * 0.13))}), listed({Value(((num(s2_95730) * num(x_95728)) * 0.74)), Value((num(L3_95726) * 0.08))}), listed({Value(((num(s2_95730) * num(x_95728)) * 0.8)), Value((num(L3_95726) * 0.13))}), listed({Value(((num(s2_95730) * num(x_95728)) * 0.46)), Value((num(L3_95726) * 0.2))})}), made(SHAPE(2158), {Value(1.0), Value(2.0)})}; call(G.hole3_4359, undefined, t229558, uint32_t(3)); });
}
return undefined;
}
// turn6 136876
Value f16256(double a3_96011, Value b2_96012, Value z_96013, Value d_96004, double C6_96005, double S37_96006) { 
return listed({Value((num(d_96004) * ((26.0 + (a3_96011 * C6_96005)) + (num(b2_96012) * S37_96006)))), Value(((101.0 - (a3_96011 * S37_96006)) + (num(b2_96012) * C6_96005))), z_96013});
}
// function 138096
Value w16403(const Call& c) { (void)c;   const Value m3_96649 = c.fn->held_()[0];  Value k_96653 = c[0]; 
return ({ Value t231606 = ({ Value t231605 = ({ Value t231604 = element(m3_96649, k_96653); add(t231604, element(m3_96649, add(Value(4.0), k_96653))); }); add(t231605, element(m3_96649, add(Value(8.0), k_96653))); }); add(t231606, element(m3_96649, add(Value(12.0), k_96653))); });
}
// trail 139713
Value w16503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_97370 = c[0]; Value p_97371 = c[1]; Value v_97372 = c[2]; const Value t233557 = c[3]; needObject(t233557); Value len2_97373 = get(t233557, NM(59), SITE(147287)); Value w_97374 = get(t233557, NM(4), SITE(147288)); Value much2_97375 = get(t233557, NM(249), SITE(147289)); Value col_97376 = get(t233557, NM(194), SITE(147290)); Value time_97377 = get(t233557, NM(154), SITE(147291)); Value wind_97378 = get(t233557, NM(302), SITE(147292)); Value t233558 = get(t233557, NM(455), SITE(147293)); if (t233558.undef()) t233558 = Value(1.0); Value high4_97379 = t233558; Value t233559 = get(t233557, NM(137), SITE(147294)); if (t233559.undef()) t233559 = Value(0.0); Value seed2_97380 = t233559; 
double speed_97381 = ({ Value t233560 = element(v_97372, 0.0); Jhypot(num(t233560), num(element(v_97372, 2.0))); });
if ((less(much2_97375, Value(0.02), 0) || (speed_97381 < 5.0))) {
return undefined;
}
double N8_97382 = 11.0; double life_97383 = (0.95 + (0.35 * num(high4_97379))); double dx_97384 = (num(element(v_97372, 0.0)) / speed_97381); double dz_97385 = (num(element(v_97372, 2.0)) / speed_97381);
{ Box* i_97386 = box(Value(0.0));
for (bool t233561 = false;; t233561 = true) { if (t233561) { i_97386 = box(i_97386->v); (i_97386->v = Value((num(i_97386->v) + 1.0)));
 } if (!less(i_97386->v, Value(N8_97382), 0)) break;
{
double u_97388 = ({ double t233563 = ({ double t233562 = (num(time_97377) / life_97383); (t233562 * (0.85 + (0.3 * f16504(1.0, i_97386, seed2_97380)))); }); (t233563 + f16504(2.0, i_97386, seed2_97380)); }); double k_97389 = std::floor(u_97388); double q2_97390 = (u_97388 - k_97389); Value h22_97391 = ({ const Value t233564 = Value(function(w16505, "", 1, {}, 2)); ({ const Value t233565[] = {Value((std::sin(num(add(Value(((k_97389 * 7.13) + (num(i_97386->v) * 3.1))), seed2_97380))) * 9137.3))}; call(t233564, undefined, t233565, uint32_t(1)); }); }); double age2_97392 = (q2_97390 * life_97383); double back5_97393 = (({ double t233566 = (num(len2_97373) * 0.5); (t233566 * (truthy(Jmod(num(i_97386->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_97381 * age2_97392) * (1.0 - (0.32 * std::exp(((-age2_97392) * 3.0)))))); double side7_97394 = ({ double t233568 = ({ double t233567 = ((truthy(double(i32(num(i_97386->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_97374)); (t233567 * (0.32 + (0.25 * num(h22_97391)))); }); (t233568 + (((num(h22_97391) - 0.5) * age2_97392) * 2.2)); }); double up6_97395 = (0.12 + ((num(high4_97379) * (0.35 + (0.75 * num(h22_97391)))) * (1.0 - std::exp(((-age2_97392) * 3.2))))); double r_97396 = ((0.3 + (1.5 * Jpow(age2_97392, 0.75))) * (0.65 + (0.35 * num(high4_97379))));
(void)({ const Value t233569 = self; ({ const Value t233570[] = {Value(({ double t233571 = ((num(element(p_97371, 0.0)) - (dx_97384 * back5_97393)) - (dz_97385 * side7_97394)); (t233571 + ((num(element(wind_97378, 0.0)) * age2_97392) * 0.55)); })), add(element(p_97371, 1.0), Value(Jmax(up6_97395, (r_97396 * 0.85)))), Value(({ double t233572 = ((num(element(p_97371, 2.0)) - (dz_97385 * back5_97393)) + (dx_97384 * side7_97394)); (t233572 + ((num(element(wind_97378, 2.0)) * age2_97392) * 0.55)); })), Value(r_97396), col_97376, Value((((num(much2_97375) * 0.3) * Jpow((1.0 - q2_97390), 1.4)) * Jmin(1.0, (q2_97390 * 9.0))))}; invoke(t233569, NM(864), SITE(147295), t233570, uint32_t(6)); }); });
}
} }
(void)({ id_97370; undefined; });
return undefined;
}
// function 141416
Value w16691(const Call& c) { (void)c;   const double low9_98447 = num(c.fn->held_()[0]);  Value p_98458 = c[0]; 
return Value(less(element(p_98458, 1.0), Value(low9_98447), 0));
}
// crank3 142231
Value w16743(const Call& c) { (void)c;     Value D10_98619 = c[0]; Value b_98620 = c[1]; Value h4_98621 = c[2]; Value x_98622 = c[3]; Value y_98623 = c[4]; Value t237333 = c[5]; if (t237333.undef()) t237333 = TX(2619); Value col_98624 = t237333; Value t237334 = c[6]; if (t237334.undef()) t237334 = TX(242); Value tip2_98625 = t237334; 
(void)({ const Value t237335 = D10_98619; ({ const Value t237336[] = {({ const Value t237337 = D10_98619; ({ const Value t237338[] = {b_98620, h4_98621, Value(2.4)}; invoke(t237337, NM(15), SITE(149999), t237338, uint32_t(3)); }); }), TX(2581), Value(1.0), Value(1.0)}; invoke(t237335, NM(202), SITE(150000), t237336, uint32_t(4)); }); });
(void)({ const Value t237339 = D10_98619; ({ const Value t237340[] = {({ const Value t237341 = D10_98619; ({ const Value t237342[] = {b_98620, h4_98621, Value(2.4)}; invoke(t237341, NM(15), SITE(150001), t237342, uint32_t(3)); }); }), Value(0.3), TX(2603), Value(0.8), Value(1.0)}; invoke(t237339, NM(48), SITE(150002), t237340, uint32_t(5)); }); });
(void)({ const Value t237343 = D10_98619; ({ const Value t237344[] = {listed({listed({b_98620, h4_98621}), listed({add(b_98620, x_98622), add(h4_98621, y_98623)})}), Value(1.8), col_98624, Value(1.0), Value(3.0)}; invoke(t237343, NM(204), SITE(150003), t237344, uint32_t(5)); }); });
(void)({ const Value t237345 = D10_98619; ({ const Value t237346[] = {listed({listed({Value((num(b_98620) - 0.3)), h4_98621}), listed({Value((num(add(b_98620, x_98622)) - 0.3)), add(h4_98621, y_98623)})}), Value(0.3), TX(263), Value(0.3), Value(3.0)}; invoke(t237345, NM(204), SITE(150004), t237346, uint32_t(5)); }); });
(void)({ const Value t237347 = D10_98619; ({ const Value t237348[] = {({ const Value t237349 = D10_98619; ({ const Value t237350[] = {add(b_98620, x_98622), add(h4_98621, y_98623), Value(2.0)}; invoke(t237349, NM(15), SITE(150005), t237350, uint32_t(3)); }); }), tip2_98625, Value(1.0), Value(6.0)}; invoke(t237347, NM(202), SITE(150006), t237348, uint32_t(4)); }); });
(void)({ const Value t237351 = D10_98619; ({ const Value t237352[] = {({ const Value t237353 = D10_98619; ({ const Value t237354[] = {add(b_98620, x_98622), add(h4_98621, y_98623), Value(2.0)}; invoke(t237353, NM(15), SITE(150007), t237354, uint32_t(3)); }); }), Value(0.3), TX(2603), Value(0.7), Value(6.0)}; invoke(t237351, NM(48), SITE(150008), t237352, uint32_t(5)); }); });
return undefined;
}
// door 142437
Value w16755(const Call& c) { (void)c;     Value D10_98654 = c[0]; 
Value I2_98655 = TX(13756);
(void)({ const Value t237563 = D10_98654; ({ const Value t237564[] = {I2_98655, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t237563, NM(202), SITE(150107), t237564, uint32_t(2)); }); });
{ double i_98656 = 0.0;
for (; (i_98656 < 8.0); (i_98656 = (i_98656 + 1.0))) {
(void)({ const Value t237566 = D10_98654; ({ const Value t237567[] = {listed({listed({Value(((-8.0) + (i_98656 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_98656 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t237566, NM(204), SITE(150108), t237567, uint32_t(4)); }); });
} }
(void)({ const Value t237568 = D10_98654; ({ const Value t237569[] = {TX(13757), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t237568, NM(204), SITE(150109), t237569, uint32_t(4)); }); });
(void)({ const Value t237570 = D10_98654; ({ const Value t237571[] = {TX(13758), TX(242), Value(1.0), Value(1.0)}; invoke(t237570, NM(202), SITE(150110), t237571, uint32_t(4)); }); });
(void)({ const Value t237572 = D10_98654; ({ const Value t237573[] = {TX(13759), Value(0.8), TX(2619), Value(0.9), Value(2.0)}; invoke(t237572, NM(204), SITE(150111), t237573, uint32_t(5)); }); });
return undefined;
}
// function 143306
Value w16826(const Call& c) { (void)c;   const Value box10_98885 = c.fn->held_()[0]; const double mid5_98890 = num(c.fn->held_()[1]); Box* q2_98886 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t238797 = listOf(c[0]); Value a2_98947 = element(t238797, 0.0); Value b_98948 = element(t238797, 1.0); Value top3_98949 = element(t238797, 3.0); 
return listed({({ Value t238798 = add(get(box10_98885, NM(7), SITE(151055)), Value(mid5_98890)); add(t238798, Value((num(a2_98947) * num(get(q2_98886->v, NM(164), SITE(151056)))))); }), ({ Value t238799 = add(get(box10_98885, NM(7), SITE(151057)), Value(mid5_98890)); add(t238799, Value((num(b_98948) * num(get(q2_98886->v, NM(164), SITE(151058)))))); }), Value(({ Value t238801 = ({ Value t238800 = get(box10_98885, NM(8), SITE(151059)); add(t238800, get(q2_98886->v, NM(772), SITE(151060))); }); (num(t238801) - (num(top3_98949) * num(get(q2_98886->v, NM(164), SITE(151061))))); }))});
}
// step 143387
Value w16838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98982 = c[0]; 
const Value t238821 = self; needObject(t238821); Value D10_98983 = get(t238821, NM(1006), SITE(151075)); double dt_98984 = Jmin(0.1, num(get(q2_98982, NM(2481), SITE(151076)))); double v_98985 = std::fabs(num(({ const Value t238822 = get(q2_98982, NM(188), SITE(151077)); truthy(t238822) ? t238822 : Value(0.0); }))); Value fall3_98986 = ({ const Value t238823[] = {({ Value t238826 = ({ const Value t238824 = get(q2_98982, NM(134), SITE(151078)); truthy(t238824) ? t238824 : Value(0.0); }); add(t238826, Value((0.55 * num(({ const Value t238825 = get(q2_98982, NM(273), SITE(151079)); truthy(t238825) ? t238825 : Value(0.0); }))))); })}; call(G.clamp16_4614, undefined, t238823, uint32_t(1)); }); double much2_98987 = (num(fall3_98986) * (0.45 + (v_98985 / 24.0)));
(void)({ const Value t238827 = self; const Value t238829 = get(t238827, NM(520), SITE(151080)); const Value t238830 = add(t238829, Value(({ double t238831 = (num(fall3_98986) - num(get(self, NM(520), SITE(151081)))); (t238831 * (1.0 - std::exp(((-dt_98984) / (less(fall3_98986, get(self, NM(520), SITE(151082)), 1) ? 0.8 : 2.5))))); }))); set(t238827, NM(520), t238830, SITE(151083)); t238830; });
(void)({ const Value t238832 = self; const Value t238834 = get(t238832, NM(2785), SITE(151084)); const Value t238835 = add(t238834, Value(((dt_98984 * much2_98987) * 420.0))); set(t238832, NM(2785), t238835, SITE(151085)); t238835; });
while (less(get(self, NM(2785), SITE(151086)), Value(1.0), 3)) {
{
({ const Value t238836 = self; const Value t238838 = get(t238836, NM(2785), SITE(151087)); const double t238839 = (num(t238838) - 1.0); set(t238836, NM(2785), Value(t238839), SITE(151088)); t238839; });
double i_98990 = (num(get(self, NM(146), SITE(151089))) * 6.0);
(void)({ const double t238841 = ({ Value t238840 = add(get(self, NM(146), SITE(151090)), Value(1.0)); Jmod(num(t238840), G.N6_4616); }); set(self, NM(146), Value(t238841), SITE(151091)); t238841; });
double r_98991 = chance();
(void)({ const double t238845 = ({ double t238844 = G.X0_4617; (t238844 + ({ double t238843 = chance(); (t238843 * ({ double t238842 = G.X1_4618; (t238842 - G.X0_4617); })); })); }); put(D10_98983, Value(i_98990), Value(t238845)); t238845; });
(void)({ const double t238849 = ({ double t238848 = G.Y0_4619; (t238848 + ({ double t238847 = chance(); (t238847 * ({ double t238846 = G.Y1_4620; (t238846 - G.Y0_4619); })); })); }); put(D10_98983, Value((i_98990 + 1.0)), Value(t238849)); t238849; });
(void)({ const double t238850 = ((0.19 + ((((0.4 * r_98991) * r_98991) * r_98991) * r_98991)) + (0.15 * chance())); put(D10_98983, Value((i_98990 + 2.0)), Value(t238850)); t238850; });
(void)({ const double t238851 = chance(); put(D10_98983, Value((i_98990 + 3.0)), Value(t238851)); t238851; });
(void)({ const double t238852 = 0.001; put(D10_98983, Value((i_98990 + 4.0)), Value(t238852)); t238852; });
(void)({ const double t238853 = 0.0; put(D10_98983, Value((i_98990 + 5.0)), Value(t238853)); t238853; });
}
}
if (less(get(self, NM(2785), SITE(151092)), Value(40.0), 1)) {
(void)({ const double t238854 = 0.0; set(self, NM(2785), Value(t238854), SITE(151093)); t238854; });
}
double up6_98988 = ((30.0 * Jpow((v_98985 / 25.0), 2.0)) - 9.0);
{ double i_98992 = 0.0;
for (; ({ double t238856 = i_98992; (t238856 < (G.N6_4616 * 6.0)); }); (void)(i_98992 = (i_98992 + 6.0))) {
if (less(element(D10_98983, (i_98992 + 2.0)), Value(0.0), 1)) {
{
(void)({ const Value t238857 = D10_98983; const Value t238858 = Value((i_98992 + 4.0)); const Value t238859 = element(t238857, t238858); const Value t238860 = add(t238859, Value(dt_98984)); put(t238857, t238858, t238860); t238860; });
Value r_98993 = element(D10_98983, (i_98992 + 2.0)); Value loose3_98994 = ({ const Value t238861[] = {Value((num(r_98993) * (1.0 + (std::fabs(up6_98988) / 34.0)))), Value(0.34), Value(0.75)}; call(G.ease7_4615, undefined, t238861, uint32_t(3)); });
if (less(loose3_98994, Value(0.0), 1)) {
{
double w_98995 = ({ double t238863 = (({ double t238862 = (up6_98988 * num(loose3_98994)); (t238862 * (1.0 + (0.7 * num(element(D10_98983, (i_98992 + 3.0)))))); }) * dt_98984); (t238863 * (1.0 + (2.2 * num(r_98993)))); });
(void)({ const Value t238864 = D10_98983; const Value t238865 = Value((i_98992 + 1.0)); const Value t238866 = element(t238864, t238865); const Value t238867 = add(t238866, Value(w_98995)); put(t238864, t238865, t238867); t238867; });
(void)({ const Value t238868 = D10_98983; const Value t238869 = Value(i_98992); const Value t238870 = element(t238868, t238869); const Value t238871 = add(t238870, Value(({ double t238873 = ((std::sin(({ double t238872 = (num(element(D10_98983, (i_98992 + 1.0))) * 1.3); (t238872 + (num(element(D10_98983, (i_98992 + 3.0))) * 40.0)); })) * std::fabs(w_98995)) * 0.22); (t238873 + ((num(element(D10_98983, i_98992)) * 0.006) * Jmax(0.0, w_98995))); }))); put(t238868, t238869, t238871); t238871; });
(void)({ double t238876 = (i_98992 + 5.0); ({ const Value t238875 = ({ const Value t238874[] = {Value(((w_98995 / Jmax(dt_98984, 0.001)) * 0.03)), Value((-1.5)), Value(1.5)}; call(G.clamp16_4614, undefined, t238874, uint32_t(3)); }); put(D10_98983, Value(t238876), t238875); t238875; }); });
(void)({ const Value t238877 = D10_98983; const Value t238878 = Value((i_98992 + 2.0)); const Value t238879 = element(t238877, t238878); const double t238880 = (num(t238879) - (std::fabs(w_98995) * 0.0035)); put(t238877, t238878, Value(t238880)); t238880; });
}
} else {
(void)({ const double t238881 = 0.0; put(D10_98983, Value((i_98992 + 5.0)), Value(t238881)); t238881; });
}
if ((((({ Value t238882 = element(D10_98983, (i_98992 + 1.0)); less(t238882, Value((G.Y1_4620 + 2.0)), 1); }) || ({ Value t238883 = element(D10_98983, (i_98992 + 1.0)); less(t238883, Value((G.Y0_4619 - 3.0)), 0); })) || less(element(D10_98983, (i_98992 + 4.0)), Value(26.0), 1)) || (less(element(D10_98983, (i_98992 + 2.0)), Value(0.1), 0) && less(element(D10_98983, (i_98992 + 4.0)), Value(8.0), 1)))) {
(void)({ const double t238884 = 0.0; put(D10_98983, Value((i_98992 + 2.0)), Value(t238884)); t238884; });
}
}
}
} }
if (!truthy(get(self, NM(1062), SITE(151094)))) {
{
(void)({ const Value t238885 = self; const Value t238887 = get(t238885, NM(487), SITE(151095)); const double t238888 = (num(t238887) - dt_98984); set(t238885, NM(487), Value(t238888), SITE(151096)); t238888; });
if ((less(get(self, NM(520), SITE(151097)), Value(0.03), 1) && less(get(self, NM(487), SITE(151098)), Value(0.0), 2))) {
(void)({ const double t238889 = 1.0; set(self, NM(1062), Value(t238889), SITE(151099)); t238889; });
}
}
}
Value was_98989 = get(self, NM(54), SITE(151100));
if (truthy(get(self, NM(1062), SITE(151101)))) {
{
double T5_98996 = (less(get(self, NM(520), SITE(151102)), Value(0.5), 1) ? 0.95 : 1.35);
(void)({ const Value t238891 = add(({ const Value t238890 = get(self, NM(153), SITE(151103)); truthy(t238890) ? t238890 : Value(0.0); }), Value((dt_98984 / T5_98996))); set(self, NM(153), t238891, SITE(151104)); t238891; });
if (less(get(self, NM(153), SITE(151105)), Value(1.0), 3)) {
{
(void)({ const double t238892 = 0.0; set(self, NM(153), Value(t238892), SITE(151106)); t238892; });
(void)({ const double t238893 = 0.0; set(self, NM(54), Value(t238893), SITE(151107)); t238893; });
(void)({ const double t238894 = 0.0; set(self, NM(1062), Value(t238894), SITE(151108)); t238894; });
(void)({ const double t238895 = (less(get(self, NM(520), SITE(151110)), Value(0.22), 1) ? 0.0 : (1.2 + (14.0 * (0.22 - num(get(self, NM(520), SITE(151109))))))); set(self, NM(487), Value(t238895), SITE(151111)); t238895; });
}
} else {
(void)({ const double t238897 = (0.5 - (0.5 * std::cos(({ Value t238896 = get(self, NM(153), SITE(151112)); (num(t238896) * G.TAU60_4621); })))); set(self, NM(54), Value(t238897), SITE(151113)); t238897; });
}
}
}
if (!equal(get(self, NM(54), SITE(151114)), was_98989)) {
{
double a2_98997 = (Jmin(num(get(self, NM(54), SITE(151115))), num(was_98989)) - 0.004); double b_98998 = (Jmax(num(get(self, NM(54), SITE(151116))), num(was_98989)) + 0.004);
for (Walk t238898(({ const Value t238900 = self; ({ const Value t238901[] = {get(q2_98982, NM(115), SITE(151117))}; invoke(t238900, NM(686), SITE(151118), t238901, uint32_t(1)); }); })); t238898.next();) { const Value t238899 = listOf(t238898.now()); Value fx2_98999 = element(t238899, 0.0); Value fy2_99000 = element(t238899, 1.0); Value r0_99001 = element(t238899, 2.0); Value r12_99002 = element(t238899, 3.0); Value dir_99003 = element(t238899, 4.0); Value u0_99004 = element(t238899, 5.0); Value u1_99005 = element(t238899, 6.0);
{
double lo_99006 = ({ Value t238902 = add(u0_99004, Value(((num(u1_99005) - num(u0_99004)) * a2_98997))); (num(t238902) * G.RAD9_4622); }); double hi_99007 = ({ Value t238903 = add(u0_99004, Value(((num(u1_99005) - num(u0_99004)) * b_98998))); (num(t238903) * G.RAD9_4622); });
{ double i_99008 = 0.0;
for (; ({ double t238905 = i_99008; (t238905 < (G.N6_4616 * 6.0)); }); (void)(i_99008 = (i_99008 + 6.0))) {
if (less(element(D10_98983, (i_99008 + 2.0)), Value(0.0), 1)) {
{
double x_99009 = ((num(element(D10_98983, i_99008)) - num(fx2_98999)) * num(dir_99003)); double y_99010 = (num(element(D10_98983, (i_99008 + 1.0))) - num(fy2_99000)); double d_99011 = Jhypot(x_99009, y_99010);
if ((less(Value(d_99011), r0_99001, 0) || less(Value(d_99011), r12_99002, 1))) {
continue;
}
double w_99012 = std::atan2(y_99010, x_99009);
if (((w_99012 >= lo_99006) && (w_99012 <= hi_99007))) {
(void)({ const double t238906 = 0.0; put(D10_98983, Value((i_99008 + 2.0)), Value(t238906)); t238906; });
}
}
}
} }
}
}
}
}
return undefined;
}
// hop 144140
Value w16899(const Call& c) { Globals& G = *now_; (void)c;     Value o_99264 = c[0]; Value u_99265 = c[1]; 
double h4_99266 = (std::fabs(std::sin(((num(u_99265) * G.TAU62_4642) * 1.05))) * 0.07);
(void)({ const Value t239348[] = {o_99264, Value(((G.STAND2_4666 - 0.03) + h4_99266)), Value(10.0), Value(18.0), TX(13846), TX(13846)}; call(G.pose2_4682, undefined, t239348, uint32_t(6)); });
(void)({ const double t239349 = (G.AN_4662 + h4_99266); put(o_99264, Value(4.0), Value(t239349)); t239349; });
(void)({ const double t239350 = 0.24; put(o_99264, Value(6.0), Value(t239350)); t239350; });
(void)({ const double t239351 = (0.5 + h4_99266); put(o_99264, Value(7.0), Value(t239351)); t239351; });
(void)({ const double t239352 = ((-20.0) * G.D6_4643); put(o_99264, Value(8.0), Value(t239352)); t239352; });
return undefined;
}
// plan 144259
Value w16913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99302 = c[0]; 
double d_99303 = ({ Value t239489 = ({ const Value t239488 = get(p_99302, NM(7), SITE(151410)); !t239488.none() ? t239488 : ({ Value t239487 = get(self, NM(7), SITE(151411)); add(t239487, get(p_99302, NM(1543), SITE(151412))); }); }); (num(t239489) - num(get(self, NM(7), SITE(151413)))); }); double f3_99304 = std::fabs(d_99303);
(void)({ const double t239490 = ((d_99303 < 0.0) ? (-1.0) : 1.0); set(p_99302, NM(145), Value(t239490), SITE(151414)); t239490; });
(void)({ const double t239491 = 0.26; set(p_99302, NM(254), Value(t239491), SITE(151415)); t239491; });
(void)({ const double t239492 = 0.0; set(p_99302, NM(1070), Value(t239492), SITE(151416)); t239492; });
(void)({ const double t239493 = f3_99304; set(p_99302, NM(59), Value(t239493), SITE(151417)); t239493; });
if (truthy(get(p_99302, NM(362), SITE(151418)))) {
{
(void)({ const double t239494 = 1.0; set(p_99302, NM(504), Value(t239494), SITE(151419)); t239494; });
return undefined;
}
}
double n3_99305 = Jmax(1.0, std::ceil(((f3_99304 / (G.LONG8_4669 / 2.0)) - 0.12)));
(void)({ const double t239495 = Jmax(0.02, ((f3_99304 / n3_99305) * 2.0)); set(p_99302, NM(192), Value(t239495), SITE(151420)); t239495; });
(void)({ const double t239497 = ({ Value t239496 = get(p_99302, NM(192), SITE(151421)); (num(t239496) / G.LONG8_4669); }); set(p_99302, NM(504), Value(t239497), SITE(151422)); t239497; });
(void)({ const double t239501 = ({ double t239500 = (1.3 * std::sqrt(num(({ const Value t239498[] = {get(p_99302, NM(504), SITE(151423)), Value(0.3), Value(1.05)}; call(G.clamp19_4647, undefined, t239498, uint32_t(3)); })))); (t239500 * num(({ const Value t239499 = get(p_99302, NM(1161), SITE(151424)); truthy(t239499) ? t239499 : Value(1.0); }))); }); set(p_99302, NM(188), Value(t239501), SITE(151425)); t239501; });
(void)({ const double t239502 = n3_99305; set(p_99302, NM(789), Value(t239502), SITE(151426)); t239502; });
return undefined;
}
// options 144766
Value w16935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_99404 = c[0]; 
if (({ Value t239714 = get(o_99404, NM(449), SITE(151604)); !equal(t239714, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t239715 = get(o_99404, NM(449), SITE(151605)); set(self, NM(449), t239715, SITE(151606)); t239715; });
if (!truthy(get(self, NM(449), SITE(151607)))) {
(void)({ const Value t239716 = self; invoke(t239716, NM(1671), SITE(151608), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// one 146259
Value w17037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100179 = c[0]; Value v_100180 = c[1]; Value a2_100181 = c[2]; 
Value T5_100182 = get(self, NM(313), SITE(153819)); Value B13_100183 = get(a2_100181, NM(119), SITE(153820));
(void)({ const Value t242243 = (truthy(({ const Value t242242 = T5_100182; truthy(t242242) ? t242242 : get(self, NM(2618), SITE(153826)); })) ? ({ Obj* t242236 = object(3); copyInto(t242236, B13_100183); t242236->put(NM(49), ({ const Value t242237 = get(self, NM(2618), SITE(153821)); truthy(t242237) ? t242237 : get(B13_100183, NM(49), SITE(153822)); })); copyInto(t242236, (truthy(T5_100182) ? ({ const Value t242238 = global(NM(51), SITE(153823)); ({ const Value t242239[] = {({ const Value t242240 = listed({TX(107), TX(2566), TX(259), TX(13884), TX(13885), TX(4825)}); ({ const Value t242241[] = {Value(function(w17038, "", 1, {T5_100182, B13_100183}, 2))}; invoke(t242240, NM(16), SITE(153824), t242241, uint32_t(1)); }); })}; invoke(t242238, NM(642), SITE(153825), t242239, uint32_t(1)); }); }) : Value(0.0))); Value{t242236}; }) : B13_100183); set(a2_100181, NM(122), t242243, SITE(153827)); t242243; });
Value X_100184 = ({ const Value t242244 = v_100180; ({ const Value t242245[] = {get(a2_100181, NM(7), SITE(153828))}; invoke(t242244, NM(114), SITE(153829), t242245, uint32_t(1)); }); }); Value k_100185 = get(v_100180, NM(164), SITE(153830)); double late3_100186 = ({ Value t242247 = get(a2_100181, NM(1173), SITE(153831)); (num(t242247) - num(({ const Value t242246 = get(a2_100181, NM(1001), SITE(153832)); truthy(t242246) ? t242246 : Value(0.0); }))); });
if (((less(X_100184, Value((-40.0)), 0) || less(X_100184, add(get(v_100180, NM(4), SITE(153833)), Value(40.0)), 1)) || (late3_100186 < 0.0))) {
return undefined;
}
if (truthy(get(a2_100181, NM(3518), SITE(153834)))) {
(void)({ const Value t242249 = ({ const Value t242248[] = {Value((late3_100186 / num(get(a2_100181, NM(3518), SITE(153835)))))}; call(G.clamp19_4647, undefined, t242248, uint32_t(1)); }); set(a2_100181, NM(648), t242249, SITE(153836)); t242249; });
}
if (truthy(({ const Value t242252 = ({ const Value t242251 = get(a2_100181, NM(1123), SITE(153837)); !truthy(t242251) ? t242251 : Value(({ Value t242250 = get(a2_100181, NM(1173), SITE(153838)); less(t242250, get(a2_100181, NM(1123), SITE(153839)), 0); })); }); !truthy(t242252) ? t242252 : Value(!truthy(get(a2_100181, NM(2538), SITE(153840)))); }))) {
return undefined;
}
(void)({ const Value t242253 = x_100179; invoke(t242253, NM(35), SITE(153841), nullptr, uint32_t(0)); });
if (truthy(({ const Value t242255 = get(a2_100181, NM(1123), SITE(153842)); !truthy(t242255) ? t242255 : Value(({ Value t242254 = get(a2_100181, NM(1173), SITE(153843)); less(t242254, get(a2_100181, NM(1123), SITE(153844)), 0); })); }))) {
{
Value d_100188 = get(self, NM(1005), SITE(153845)); Value ox_100189 = ({ const Value t242256 = v_100180; ({ const Value t242257[] = {get(self, NM(255), SITE(153846))}; invoke(t242256, NM(114), SITE(153847), t242257, uint32_t(1)); }); });
(void)({ const Value t242258 = x_100179; invoke(t242258, NM(180), SITE(153848), nullptr, uint32_t(0)); });
if (truthy(({ const Value t242259 = get(self, NM(999), SITE(153849)); !truthy(t242259) ? t242259 : get(a2_100181, NM(2538), SITE(153850)); }))) {
{
(void)({ const Value t242260 = self; ({ const Value t242261[] = {x_100179, ox_100189, get(v_100180, NM(8), SITE(153851)), k_100185}; invoke(t242260, NM(641), SITE(153852), t242261, uint32_t(4)); }); });
if (({ Value t242262 = get(a2_100181, NM(1173), SITE(153853)); less(t242262, Value((num(get(a2_100181, NM(1123), SITE(153854))) * 0.7)), 1); })) {
(void)({ const Value t242263 = x_100179; ({ const Value t242264[] = {add(ox_100189, Value((num(element(d_100188, 0.0)) * num(k_100185)))), Value(({ Value t242265 = get(v_100180, NM(8), SITE(153855)); (num(t242265) - (num(add(element(d_100188, 2.0), Value(0.02))) * num(k_100185))); })), Value((({ Value t242266 = element(d_100188, 1.0); (num(t242266) - num(element(d_100188, 0.0))); }) * num(k_100185))), Value((num(element(d_100188, 2.0)) * num(k_100185)))}; invoke(t242263, NM(245), SITE(153856), t242264, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t242267 = x_100179; ({ const Value t242268[] = {add(ox_100189, Value((num(element(d_100188, 0.0)) * num(k_100185)))), Value(({ Value t242269 = get(v_100180, NM(8), SITE(153857)); (num(t242269) - (num(element(d_100188, 3.0)) * num(k_100185))); })), Value((({ Value t242270 = element(d_100188, 1.0); (num(t242270) - num(element(d_100188, 0.0))); }) * num(k_100185))), Value((({ Value t242272 = element(d_100188, 3.0); (num(t242272) - num((({ Value t242271 = get(a2_100181, NM(1173), SITE(153858)); less(t242271, Value((num(get(a2_100181, NM(1123), SITE(153859))) * 0.75)), 1); }) ? Value(0.0) : element(d_100188, 2.0)))); }) * num(k_100185)))}; invoke(t242267, NM(245), SITE(153860), t242268, uint32_t(4)); }); });
}
(void)({ const Value t242273 = x_100179; invoke(t242273, NM(317), SITE(153861), nullptr, uint32_t(0)); });
}
}
(void)f5067(x_100179, X_100184, get(v_100180, NM(8), SITE(153862)), k_100185, a2_100181);
(void)({ const Value t242274 = x_100179; invoke(t242274, NM(40), SITE(153863), nullptr, uint32_t(0)); });
return undefined;
}
// able 147291
Value w17098(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_4556, undefined, nullptr, uint32_t(0));
}
// down 147381
Value w17112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2356), SITE(155184)))) {
{
(void)({ const Value t243783 = get(self, NM(2356), SITE(155185)); invoke(t243783, NM(2444), SITE(155186), nullptr, uint32_t(0)); });
(void)({ const Value t243784 = null; set(self, NM(2356), t243784, SITE(155187)); t243784; });
}
}
if (truthy(get(self, NM(511), SITE(155188)))) {
{
(void)({ const Value t243785 = TX(2); set(get(get(self, NM(511), SITE(155189)), NM(22), SITE(155190)), NM(3619), t243785, SITE(155191)); t243785; });
(void)({ const Value t243786 = null; set(self, NM(511), t243786, SITE(155192)); t243786; });
}
}
return undefined;
}
// function 147514
Value w17135(const Call& c) { Globals& G = *now_; (void)c;   const Value v_100869 = c.fn->held_()[0]; const double kin4_100859 = num(c.fn->held_()[1]);  Value n3_100871 = c[0]; Value k_100872 = c[1]; 
return add(n3_100871, Value(((({ Value t244137 = element(v_100869, k_100872); (num(t244137) * num(element(G.LAMPS_322, k_100872))); }) - num(n3_100871)) * kin4_100859)));
}
// gate3 147855
Value f17168(Value m3_101061, Value c2_101062, Value name_101063, Value dash_101064, Value X_101007, Value w_100974, Value x_100973, Value sky2_100995, Value ve_101011, double foot8_101049, Value wide4_100981, Value h4_100975, Value lane3_101009, Value f3_100980, Value t_100970, double eye4_101006, double k_101005) { Globals& G = *now_; 
double p_101065 = f17165(m3_101061, eye4_101006, k_101005);
if (((p_101065 < (-60.0)) || less(Value(p_101065), add(w_100974, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t244999 = c2_101062; set(x_100973, NM(179), t244999, SITE(156462)); t244999; });
(void)({ const double t245000 = 1.5; set(x_100973, NM(183), Value(t245000), SITE(156463)); t245000; });
(void)({ const Value t245001 = x_100973; ({ const Value t245002[] = {({ const Value t245003 = dash_101064; truthy(t245003) ? t245003 : Value(array()); })}; invoke(t245001, NM(708), SITE(156464), t245002, uint32_t(1)); }); });
(void)({ const Value t245004 = x_100973; invoke(t245004, NM(180), SITE(156465), nullptr, uint32_t(0)); });
(void)({ const Value t245005 = x_100973; ({ const Value t245006[] = {Value(p_101065), sky2_100995}; invoke(t245005, NM(187), SITE(156466), t245006, uint32_t(2)); }); });
(void)({ const Value t245007 = x_100973; ({ const Value t245008[] = {Value(p_101065), (truthy(ve_101011) ? Value(foot8_101049) : (truthy(wide4_100981) ? Value(Jmin(num(h4_100975), num(add(element(lane3_101009, 1.0), Value(24.0))))) : h4_100975))}; invoke(t245007, NM(186), SITE(156467), t245008, uint32_t(2)); }); });
(void)({ const Value t245009 = x_100973; invoke(t245009, NM(184), SITE(156468), nullptr, uint32_t(0)); });
(void)({ const Value t245010 = x_100973; ({ const Value t245011[] = {Value(array())}; invoke(t245010, NM(708), SITE(156469), t245011, uint32_t(1)); }); });
if (truthy(({ const Value t245014 = ({ const Value t245012 = wide4_100981; !truthy(t245012) ? t245012 : Value((((p_101065 + 5.0) < (num(get(f3_100980, NM(3639), SITE(156470))) - 8.0)) || ((p_101065 + 40.0) > ((num(w_100974) - num(get(f3_100980, NM(3640), SITE(156471)))) + 8.0)))); }); truthy(t245014) ? t245014 : Value(((!truthy(m3_101061) && equal(get(t_100970, NM(1820), SITE(156472)), Value(0.0))) && ({ Value t245013 = get(t_100970, NM(2464), SITE(156473)); !equal(t245013, ({ 0.0; undefined; })); }))); }))) {
return undefined;
}
(void)({ const Value t245016 = ({ const Value t245015[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t245015, uint32_t(2)); }); set(x_100973, NM(26), t245016, SITE(156474)); t245016; });
if (truthy(ve_101011)) {
(void)({ const Value t245017 = ve_101011; ({ const Value t245018[] = {x_100973, name_101063, Value((p_101065 + 5.0)), add(sky2_100995, Value(10.0)), get(G.C_30, NM(39), SITE(156475))}; invoke(t245017, NM(39), SITE(156476), t245018, uint32_t(5)); }); });
} else {
{
(void)({ const Value t245019 = get(G.C_30, NM(572), SITE(156477)); set(x_100973, NM(27), t245019, SITE(156478)); t245019; });
(void)({ const Value t245020 = x_100973; ({ const Value t245021[] = {name_101063, Value((p_101065 + 5.0)), add(sky2_100995, Value(10.0))}; invoke(t245020, NM(33), SITE(156479), t245021, uint32_t(3)); }); });
}
}
return undefined;
}
// function 148345
Value w17197(const Call& c) { (void)c;     Value c2_101228 = c[0]; 
return Value(equal(get(get(c2_101228, NM(1205), SITE(156793)), NM(3647), SITE(156794)), Value(8.0)));
}
// function 150178
Value w17429(const Call& c) { Globals& G = *now_; (void)c;     Value e_101827 = c[0]; 
return Value((({ double t247754 = ({ Value t247751 = ({ const Value t247748[] = {e_101827, TX(2097), TX(14142)}; call(G.at13_4830, undefined, t247748, uint32_t(3)); }); (num(t247751) * num(({ Value t247750 = ({ Value t247749 = get(e_101827, NM(352), SITE(159086)); add(t247749, get(e_101827, NM(3774), SITE(159087))); }); add(t247750, get(e_101827, NM(3773), SITE(159088))); }))); }); (t247754 * num(({ const Value t247752 = e_101827; ({ const Value t247753[] = {Value(78.0), Value(172.0)}; invoke(t247752, NM(422), SITE(159089), t247753, uint32_t(2)); }); }))); }) * 0.5));
}
// function 150234
Value w17481(const Call& c) { (void)c;     Value e_101879 = c[0]; 
return Value((({ double t248160 = ({ double t248157 = ({ Value t248154 = ({ const Value t248150 = e_101879; ({ const Value t248151[] = {TX(97), TX(8137), TX(1882), TX(214), TX(1982)}; invoke(t248150, NM(54), SITE(159281), t248151, uint32_t(5)); }); }); (num(t248154) * (truthy(({ const Value t248152 = e_101879; ({ const Value t248153[] = {TX(233)}; invoke(t248152, NM(54), SITE(159282), t248153, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t248157 * num(({ const Value t248155 = e_101879; ({ const Value t248156[] = {Value((-1.0)), Value(4.0)}; invoke(t248155, NM(405), SITE(159283), t248156, uint32_t(2)); }); }))); }); (t248160 * num(add(Value(0.35), ({ const Value t248158 = e_101879; ({ const Value t248159[] = {Value(205.0), Value(335.0)}; invoke(t248158, NM(422), SITE(159284), t248159, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150277
Value w17521(const Call& c) { (void)c;     Value e_101919 = c[0]; 
return Value((({ double t248390 = ({ Value t248387 = ({ const Value t248382 = e_101919; ({ const Value t248383[] = {TX(1934), TX(66)}; invoke(t248382, NM(54), SITE(159397), t248383, uint32_t(2)); }); }); (num(t248387) * num(({ Value t248386 = ({ double t248385 = ({ double t248384 = (num(get(e_101919, NM(3773), SITE(159398))) * 1.4); (t248384 + (0.6 * num(get(e_101919, NM(293), SITE(159399))))); }); add(Value(t248385), get(e_101919, NM(3774), SITE(159400))); }); add(t248386, Value((0.4 * num(get(e_101919, NM(352), SITE(159401)))))); }))); }); (t248390 * num(({ const Value t248388 = e_101919; ({ const Value t248389[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t248388, NM(422), SITE(159402), t248389, uint32_t(3)); }); }))); }) * 0.9));
}
// function 150280
Value w17524(const Call& c) { Globals& G = *now_; (void)c;     Value e_101922 = c[0]; 
return Value((({ double t248416 = ({ double t248414 = ({ Value t248411 = ({ const Value t248408 = e_101922; ({ const Value t248409[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t248408, NM(422), SITE(159409), t248409, uint32_t(3)); }); }); (num(t248411) * num(({ Value t248410 = get(e_101922, NM(352), SITE(159410)); add(t248410, Value((0.8 * num(get(e_101922, NM(3774), SITE(159411)))))); }))); }); (t248414 * num(({ const Value t248412 = e_101922; ({ const Value t248413[] = {TX(3405), TX(214), TX(61)}; invoke(t248412, NM(54), SITE(159412), t248413, uint32_t(3)); }); }))); }); (t248416 * num(({ const Value t248415[] = {get(e_101922, NM(135), SITE(159413)), Value(9.0), Value(14.0)}; call(G.up3_4828, undefined, t248415, uint32_t(3)); }))); }) * 1.3));
}
// function 150282
Value w17526(const Call& c) { Globals& G = *now_; (void)c;     Value e_101924 = c[0]; 
return Value((({ double t248432 = ({ Value t248429 = ({ const Value t248426[] = {e_101924, TX(14167), TX(207), TX(14168), TX(2097), TX(14169)}; call(G.at13_4830, undefined, t248426, uint32_t(6)); }); (num(t248429) * num(({ Value t248428 = ({ Value t248427 = get(e_101924, NM(3774), SITE(159419)); add(t248427, get(e_101924, NM(352), SITE(159420))); }); add(t248428, Value((0.2 * num(get(e_101924, NM(293), SITE(159421)))))); }))); }); (t248432 * num(({ const Value t248430 = e_101924; ({ const Value t248431[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t248430, NM(422), SITE(159422), t248431, uint32_t(3)); }); }))); }) * 1.1));
}
// function 150284
Value w17527(const Call& c) { (void)c;     Value e_101925 = c[0]; 
return Value(({ double t248441 = ({ double t248440 = ({ Value t248437 = ({ const Value t248433 = e_101925; ({ const Value t248434[] = {TX(3405), TX(214)}; invoke(t248433, NM(54), SITE(159423), t248434, uint32_t(2)); }); }); (num(t248437) * num(({ const Value t248435 = e_101925; ({ const Value t248436[] = {Value(0.0), Value(5.0)}; invoke(t248435, NM(405), SITE(159424), t248436, uint32_t(2)); }); }))); }); (t248440 * num(add(({ const Value t248438 = e_101925; ({ const Value t248439[] = {Value(262.0), Value(335.0)}; invoke(t248438, NM(422), SITE(159425), t248439, uint32_t(2)); }); }), Value(0.1)))); }); (t248441 * (truthy(get(e_101925, NM(3775), SITE(159426))) ? 1.2 : 0.6)); }));
}
// function 150300
Value w17542(const Call& c) { Globals& G = *now_; (void)c;     Value e_101940 = c[0]; 
return Value((({ Value t248558 = ({ Value t248556 = ({ const Value t248552 = e_101940; ({ const Value t248553[] = {Value(700.0)}; invoke(t248552, NM(218), SITE(159470), t248553, uint32_t(1)); }); }); add(t248556, Value((0.4 * num(({ const Value t248554 = e_101940; ({ const Value t248555[] = {TX(61)}; invoke(t248554, NM(54), SITE(159471), t248555, uint32_t(1)); }); }))))); }); (num(t248558) * num(({ const Value t248557[] = {e_101940, Value(1.4), Value(3.0)}; call(G.airy_4835, undefined, t248557, uint32_t(3)); }))); }) * 0.5));
}
// function 150305
Value w17546(const Call& c) { Globals& G = *now_; (void)c;     Value e_101944 = c[0]; 
return Value((({ double t248597 = ({ Value t248595 = ({ Value t248593 = ({ const Value t248589 = e_101944; ({ const Value t248590[] = {Value(1800.0)}; invoke(t248589, NM(218), SITE(159487), t248590, uint32_t(1)); }); }); add(t248593, Value((0.5 * num(({ const Value t248591 = e_101944; ({ const Value t248592[] = {TX(61)}; invoke(t248591, NM(54), SITE(159488), t248592, uint32_t(1)); }); }))))); }); (num(t248595) * num(({ const Value t248594[] = {e_101944}; call(G.work_4833, undefined, t248594, uint32_t(1)); }))); }); (t248597 * num(({ const Value t248596[] = {get(e_101944, NM(135), SITE(159489)), Value((-4.0)), Value(3.0)}; call(G.up3_4828, undefined, t248596, uint32_t(3)); }))); }) * 0.5));
}
// function 150347
Value w17586(const Call& c) { (void)c;     Value e_101984 = c[0]; 
return Value(((equal(get(e_101984, NM(446), SITE(159633)), TX(188)) || equal(get(e_101984, NM(446), SITE(159634)), TX(349))) ? 0.35 : 0.0));
}
// function 150561
Value w17736(const Call& c) { Globals& G = *now_; (void)c;     Value e_102142 = c[0]; 
return Value((({ Value t249787 = ({ const Value t249778 = e_102142; ({ const Value t249779[] = {TX(214), TX(1934)}; invoke(t249778, NM(54), SITE(160090), t249779, uint32_t(2)); }); }); (num(t249787) * ({ double t249786 = ({ Value t249782 = ({ const Value t249780[] = {get(e_102142, NM(133), SITE(160091)), Value(5.7), Value(5.95)}; call(G.up4_4850, undefined, t249780, uint32_t(3)); }); (num(t249782) * (1.0 - num(({ const Value t249781[] = {get(e_102142, NM(133), SITE(160092)), Value(6.4), Value(6.7)}; call(G.up4_4850, undefined, t249781, uint32_t(3)); })))); }); (t249786 + ({ Value t249785 = ({ const Value t249783[] = {get(e_102142, NM(133), SITE(160093)), Value(17.2), Value(17.5)}; call(G.up4_4850, undefined, t249783, uint32_t(3)); }); (num(t249785) * (1.0 - num(({ const Value t249784[] = {get(e_102142, NM(133), SITE(160094)), Value(18.6), Value(18.9)}; call(G.up4_4850, undefined, t249784, uint32_t(3)); })))); })); })); }) * 2.5));
}
// function 150584
Value w17764(const Call& c) { (void)c;     Value e_102170 = c[0]; 
return Value(({ double t250001 = ({ Value t249998 = ({ Value t249995 = get(e_102170, NM(352), SITE(160205)); add(t249995, Value((0.6 * num(get(e_102170, NM(3774), SITE(160206)))))); }); (num(t249998) * num(({ const Value t249996 = e_102170; ({ const Value t249997[] = {TX(1982)}; invoke(t249996, NM(54), SITE(160207), t249997, uint32_t(1)); }); }))); }); (t250001 * num(add(Value(0.4), ({ const Value t249999 = e_102170; ({ const Value t250000[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t249999, NM(422), SITE(160208), t250000, uint32_t(3)); }); })))); }));
}
// function 150587
Value w17774(const Call& c) { (void)c;     Value e_102180 = c[0]; 
return ({ const Value t250063 = e_102180; ({ const Value t250064[] = {TX(233)}; invoke(t250063, NM(54), SITE(160245), t250064, uint32_t(1)); }); });
}
// near 150687
Value w17790(const Call& c) { (void)c;   const Value S37_102207 = c.fn->held_()[0];  Value r_102222 = c[0]; 
return Value((truthy(({ const Value t250268 = S37_102207; ({ const Value t250269[] = {r_102222}; invoke(t250268, NM(476), SITE(160399), t250269, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 151172
Value w17849(const Call& c) { (void)c;     Value d_102468 = c[0]; 
return ({ const Value t251206 = get(d_102468, NM(50), SITE(161299)); ({ const Value t251207[] = {TX(14218)}; invoke(t251206, NM(380), SITE(161300), t251207, uint32_t(1)); }); });
}
// set 151323
Value w17872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t251367 = c[0]; if (t251367.undef()) t251367 = Value(object()); const Value t251368 = t251367; needObject(t251368); Value music_102528 = get(t251368, NM(2400), SITE(161471)); Value world_102529 = get(t251368, NM(150), SITE(161472)); Value mic_102530 = get(t251368, NM(881), SITE(161473)); Value volume_102531 = get(t251368, NM(2398), SITE(161474)); 
if (!looseEqual(music_102528, null)) {
(void)({ const Value t251370 = ({ const Value t251369[] = {Value(num(music_102528)), Value(0.0), Value(2.0)}; call(G.lim5_4862, undefined, t251369, uint32_t(3)); }); set(self, NM(2400), t251370, SITE(161475)); t251370; });
}
if (!looseEqual(world_102529, null)) {
(void)({ const Value t251372 = ({ const Value t251371[] = {Value(num(world_102529)), Value(0.0), Value(1.6)}; call(G.lim5_4862, undefined, t251371, uint32_t(3)); }); set(self, NM(150), t251372, SITE(161476)); t251372; });
}
if (!looseEqual(volume_102531, null)) {
(void)({ const Value t251374 = ({ const Value t251373[] = {Value(num(volume_102531)), Value(0.0), Value(1.6)}; call(G.lim5_4862, undefined, t251373, uint32_t(3)); }); set(self, NM(2398), t251374, SITE(161477)); t251374; });
}
if (!looseEqual(mic_102530, null)) {
(void)({ const double t251375 = double(i32(num(mic_102530)) | i32(0.0)); set(self, NM(881), Value(t251375), SITE(161478)); t251375; });
}
if (!truthy(get(self, NM(2400), SITE(161479)))) {
(void)({ const Value t251376 = self; ({ const Value t251377[] = {Value(0.2)}; invoke(t251376, NM(3821), SITE(161480), t251377, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(150), SITE(161481)))) {
{
for (Walk t251378(({ Arr* t251379 = array(1); spread(t251379, get(self, NM(1396), SITE(161482))); Value{t251379}; })); t251378.next();) { Value v_102532 = t251378.now();
(void)({ const Value t251380 = self; ({ const Value t251381[] = {v_102532, Value(0.15)}; invoke(t251380, NM(1057), SITE(161483), t251381, uint32_t(2)); }); });
}
(void)({ const Value t251382 = Value(array()); set(self, NM(474), t251382, SITE(161484)); t251382; });
}
}
return undefined;
}
// sing 151706
static Sleeper g17912(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_102693 = c[0]; 
if (!truthy(({ const Value t252026 = self; invoke(t252026, NM(942), SITE(162062), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t252027 = self; invoke(t252027, NM(3555), SITE(162063), nullptr, uint32_t(0)); });
Value c2_102694 = get(self, NM(2070), SITE(162064)); Value t0_102695 = get(self, NM(153), SITE(162065)); Value buf2_102696 = (co_await Wait{({ const Value t252028 = self; ({ const Value t252029[] = {add(TX(14242), get(m3_102693, NM(164), SITE(162066)))}; invoke(t252028, NM(3757), SITE(162067), t252029, uint32_t(1)); }); })});
if (truthy(({ const Value t252030 = get(m3_102693, NM(2210), SITE(162068)); truthy(t252030) ? t252030 : Value(!equal(get(self, NM(577), SITE(162069)), m3_102693)); }))) {
co_return undefined;
}
if ((!truthy(buf2_102696) || !equal(c2_102694, get(self, NM(2070), SITE(162070))))) {
{
(void)({ const Value t252031 = null; set(self, NM(577), t252031, SITE(162071)); t252031; });
(void)({ const Value t252032 = add(get(self, NM(153), SITE(162072)), Value(15.0)); set(self, NM(3831), t252032, SITE(162073)); t252032; });
co_return undefined;
}
}
Value s2_102697 = ({ const Value t252033 = c2_102694; invoke(t252033, NM(3758), SITE(162074), nullptr, uint32_t(0)); }); Value g_102698 = ({ const Value t252034 = c2_102694; invoke(t252034, NM(3753), SITE(162075), nullptr, uint32_t(0)); }); Value a2_102699 = add(get(c2_102694, NM(3735), SITE(162076)), Value(0.02));
(void)({ const double t252037 = ({ double t252036 = (num(({ Value t252035 = get(m3_102693, NM(54), SITE(162077)); add(t252035, get(self, NM(153), SITE(162078))); })) - num(t0_102695)); Jmin(t252036, (num(get(buf2_102696, NM(3762), SITE(162079))) - 5.0)); }); set(m3_102693, NM(54), Value(t252037), SITE(162080)); t252037; });
(void)({ const double t252040 = ({ Value t252039 = ({ Value t252038 = get(self, NM(153), SITE(162081)); add(t252038, get(buf2_102696, NM(3762), SITE(162082))); }); (num(t252039) - num(get(m3_102693, NM(54), SITE(162083)))); }); set(m3_102693, NM(534), Value(t252040), SITE(162084)); t252040; });
(void)({ const Value t252041 = buf2_102696; set(s2_102697, NM(1695), t252041, SITE(162085)); t252041; });
(void)({ const Value t252042 = get(g_102698, NM(790), SITE(162086)); ({ const Value t252043[] = {Value(0.0), a2_102699}; invoke(t252042, NM(3760), SITE(162087), t252043, uint32_t(2)); }); });
(void)({ const Value t252044 = get(g_102698, NM(790), SITE(162088)); ({ const Value t252045[] = {Value(1.0), add(a2_102699, Value(0.25))}; invoke(t252044, NM(3761), SITE(162089), t252045, uint32_t(2)); }); });
(void)({ const Value t252046 = get(get(self, NM(611), SITE(162090)), NM(790), SITE(162091)); ({ const Value t252047[] = {({ const Value t252048[] = {({ const Value t252050 = get(({ Value t252049 = get(self, NM(3816), SITE(162092)); element(t252049, get(m3_102693, NM(164), SITE(162093))); }), NM(1049), SITE(162094)); truthy(t252050) ? t252050 : Value(0.0); })}; call(G.db2_4863, undefined, t252048, uint32_t(1)); }), a2_102699}; invoke(t252046, NM(3760), SITE(162095), t252047, uint32_t(2)); }); });
(void)({ const Value t252051 = s2_102697; ({ const Value t252052[] = {g_102698}; invoke(t252051, NM(3745), SITE(162096), t252052, uint32_t(1)); }); });
(void)({ const Value t252053 = g_102698; ({ const Value t252054[] = {get(self, NM(939), SITE(162097))}; invoke(t252053, NM(3745), SITE(162098), t252054, uint32_t(1)); }); });
(void)({ const Value t252055 = Value(function(w17913, "", 0, {g_102698, s2_102697}, 2)); set(s2_102697, NM(3765), t252055, SITE(162099)); t252055; });
(void)({ const Value t252056 = s2_102697; ({ const Value t252057[] = {a2_102699, get(m3_102693, NM(54), SITE(162100))}; invoke(t252056, NM(1074), SITE(162101), t252057, uint32_t(2)); }); });
(void)({ const Value t252058 = get(self, NM(153), SITE(162102)); set(m3_102693, NM(3833), t252058, SITE(162103)); t252058; });
(void)({ const Value t252059 = s2_102697; set(m3_102693, NM(993), t252059, SITE(162104)); t252059; });
(void)({ const Value t252060 = g_102698; set(m3_102693, NM(790), t252060, SITE(162105)); t252060; });
co_return undefined;
}
Value w17912(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17912(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cue 151742
Value w17915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102701 = c[0]; Value wait_102702 = c[1]; Value dB_102703 = c[2]; Value t252067 = c[3]; if (t252067.undef()) t252067 = Value(object()); const Value t252068 = t252067; needObject(t252068); Value t252069 = get(t252068, NM(896), SITE(162114)); if (t252069.undef()) t252069 = Value(0.0); Value pan3_102704 = t252069; Value t252070 = get(t252068, NM(363), SITE(162115)); if (t252070.undef()) t252070 = Value(0.0); Value far7_102705 = t252070; Value t252071 = get(t252068, NM(1627), SITE(162116)); if (t252071.undef()) t252071 = null; Value rate_102706 = t252071; Value t252072 = get(t252068, NM(2171), SITE(162117)); if (t252072.undef()) t252072 = TX(2); Value group8_102707 = t252072; Value t252073 = get(t252068, NM(3719), SITE(162118)); if (t252073.undef()) t252073 = Value(1.0); Value pri_102708 = t252073; Value t252074 = get(t252068, NM(248), SITE(162119)); if (t252074.undef()) t252074 = Value(0.0); Value d_102709 = t252074; Value t252075 = get(t252068, NM(465), SITE(162120)); if (t252075.undef()) t252075 = Value(0.0); Value bend3_102710 = t252075; Value t252076 = get(t252068, NM(2401), SITE(162121)); if (t252076.undef()) t252076 = Value(false); Value radio3_102711 = t252076; 
if ((!truthy(element(get(self, NM(3687), SITE(162122)), k_102701)) || less(get(self, NM(150), SITE(162123)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t252077 = get(self, NM(474), SITE(162124)); ({ const Value t252078[] = {made(SHAPE(2410), {k_102701, add(get(self, NM(153), SITE(162125)), wait_102702), dB_102703, ({ const Value t252079[] = {pan3_102704, Value((-1.0)), Value(1.0)}; call(G.lim5_4862, undefined, t252079, uint32_t(3)); }), far7_102705, ({ const Value t252081 = rate_102706; !t252081.none() ? t252081 : Value((0.985 + (0.03 * num(({ const Value t252080 = self; invoke(t252080, NM(1305), SITE(162126), nullptr, uint32_t(0)); }))))); }), group8_102707, pri_102708, d_102709, bend3_102710, radio3_102711})}; invoke(t252077, NM(2), SITE(162127), t252078, uint32_t(1)); }); });
if (truthy(({ const Value t252083 = ({ const Value t252082 = self; invoke(t252082, NM(3739), SITE(162128), nullptr, uint32_t(0)); }); !truthy(t252083) ? t252083 : Value(equal(get(get(get(self, NM(203), SITE(162129)), NM(2070), SITE(162130)), NM(550), SITE(162131)), TX(14137))); }))) {
(void)({ const Value t252084 = self; ({ const Value t252085[] = {k_102701}; invoke(t252084, NM(1244), SITE(162132), t252085, uint32_t(1)); }); });
}
return undefined;
}
// function 152805
Value w18048(const Call& c) { (void)c;     Value a2_103213 = c[0]; const Value t253686 = listOf(c[1]); Value c2_103214 = element(t253686, 1.0); 
return add(a2_103213, element(c2_103214, 1.0));
}
// function 152839
Value w18056(const Call& c) { (void)c;   const Value lim9_103222 = c.fn->held_()[0];  Value w2_103243 = c[0]; 
return Value(less(w2_103243, add(lim9_103222, Value(0.001)), 2));
}
// function 152842
Value w18060(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_103249 = c[0]; 
return Value((1.0 + (({ Value t253775 = get(get(self, NM(200), SITE(163673)), NM(595), SITE(163674)); (num(t253775) * num(get(c2_103249, NM(595), SITE(163675)))); }) * 2.5)));
}
// nm 153646
double f18152(Value kw_103628, Value r_103629) { 
return (((num(kw_103628) * 30000.0) / M_PI) / num(r_103629));
}
// function 154350
Value w18200(const Call& c) { (void)c;     Value __103896 = c[0]; Value a2_103897 = c[1]; Value b_103898 = c[2]; Value c2_103899 = c[3]; 
return add(TX(533), ({ const Value t255898 = ({ const Value t255896 = listed({a2_103897, b_103898, c2_103899}); ({ const Value t255897[] = {Value(function(w18201, "", 1, {}, 2))}; invoke(t255896, NM(16), SITE(165452), t255897, uint32_t(1)); }); }); ({ const Value t255899[] = {TX(2)}; invoke(t255898, NM(17), SITE(165453), t255899, uint32_t(1)); }); }));
}
// X 154887
Value f18279(Value q2_104381, Value box10_104365, Value K_104363, Value s2_104367, Value k_104368) { 
return ({ Value t256978 = ({ Value t256977 = get(box10_104365, NM(7), SITE(166385)); add(t256977, Value(({ Value t256976 = get(box10_104365, NM(4), SITE(166386)); (num(t256976) * num(get(K_104363, NM(54), SITE(166387)))); }))); }); add(t256978, Value(((num(q2_104381) - num(s2_104367)) * num(k_104368)))); });
}
// past 155325
Value w18326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104625 = c[0]; Value v_104626 = c[1]; Value dt_104627 = c[2]; Value d_104628 = c[3]; Value len2_104629 = c[4]; Value things21_104630 = c[5]; Value kind3_104631 = c[6]; 
double pump_104632 = 0.0;
if (equal(kind3_104631, TX(41))) {
{
(void)(pump_104632 = 99.0);
{ double q2_104634 = 0.0;
for (; ({ double t257488 = q2_104634; less(Value(t257488), get(G.STOP_813, NM(1022), SITE(166880)), 0); }); (q2_104634 = (q2_104634 + 1.0))) {
{
double e_104635 = (num(({ const Value t257489[] = {made(SHAPE(457), {Value((num(s2_104625) - num(d_104628)))}), Value(q2_104634)}; call(G.dockAt_819, undefined, t257489, uint32_t(2)); })) - num(s2_104625));
if (((e_104635 > (-0.6)) && (e_104635 < pump_104632))) {
(void)(pump_104632 = e_104635);
}
}
} }
}
} else {
(void)(pump_104632 = (-9.0));
}
Value x_104633 = ({ const Value t257490 = get(self, NM(2307), SITE(166881)); ({ const Value t257491[] = {made(SHAPE(2474), {s2_104625, v_104626, dt_104627, len2_104629, d_104628, (truthy(get(self, NM(458), SITE(166882))) ? things21_104630 : Value(array())), Value(pump_104632), get(self, NM(458), SITE(166883))})}; invoke(t257490, NM(424), SITE(166884), t257491, uint32_t(1)); }); });
(void)({ const Value t257494 = ({ Value t257493 = get(self, NM(119), SITE(166885)); add(t257493, Value((num(x_104633) * num(({ const Value t257492[] = {d_104628}; call(G.beside_1351, undefined, t257492, uint32_t(1)); }))))); }); set(self, NM(706), t257494, SITE(166886)); t257494; });
return undefined;
}
// go 157401
Value w18534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_105507 = c[0]; 
(void)(n3_105507 = ({ const Value t260423[] = {n3_105507, Value(0.0), Value((G.PAGES_4992 - 1.0))}; call(G.clamp28_4988, undefined, t260423, uint32_t(3)); }));
if (((equal(get(self, NM(1985), SITE(170161)), Value(0.0)) && less(n3_105507, Value(0.0), 1)) && !equal(get(self, NM(1158), SITE(170162)), TX(3243)))) {
(void)({ const Value t260424 = self; invoke(t260424, NM(487), SITE(170163), nullptr, uint32_t(0)); });
}
(void)({ const Value t260425 = n3_105507; set(self, NM(1985), t260425, SITE(170164)); t260425; });
(void)({ const bool t260426 = true; set(self, NM(2785), Value(t260426), SITE(170165)); t260426; });
(void)({ const Value t260427 = self; invoke(t260427, NM(912), SITE(170166), nullptr, uint32_t(0)); });
return undefined;
}
// function 157955
Value w18590(const Call& c) { Globals& G = *now_; (void)c;     Value b_105750 = c[0]; 
return ({ const Value t261129 = get(b_105750, NM(3930), SITE(170795)); truthy(t261129) ? t261129 : Value(({ Value t261128 = get(b_105750, NM(527), SITE(170796)); less(t261128, Value(G.ON2_5014), 1); })); });
}
// signed 158844
Value w18628(const Call& c) { (void)c;     Value x_105855 = c[0]; 
return Value(equal(get(get(x_105855, NM(248), SITE(171047)), NM(2072), SITE(171048)), TX(1558)));
}
// lines 159242
Value w18750(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({TX(3237), TX(15054), TX(3046)}), listed({TX(2), glue({({ const Value t261469[] = {G.FOOT3_5031}; call(G.cap2_5033, undefined, t261469, uint32_t(1)); }), TX(2873)})}), listed({TX(3237), TX(15055), TX(3046)}), listed({TX(2), TX(15056)}), listed({TX(3237), TX(15057), TX(3046)}), listed({TX(2), TX(15058)}), listed({TX(3237), TX(15059), TX(3046)}), listed({TX(3237), TX(15060), TX(3046)})});
}
// act 159316
Value w18777(const Call& c) { (void)c;     Value x_105986 = c[0]; Value k_105987 = c[1]; 
if (equal(k_105987, TX(15122))) {
(void)({ Value t261488 = get(x_105986, NM(202), SITE(171175)); ({ const double t261487 = ({ const double t261486 = 1.0; set(get(x_105986, NM(202), SITE(171173)), NM(3992), Value(t261486), SITE(171174)); t261486; }); set(t261488, NM(2079), Value(t261487), SITE(171176)); t261487; }); });
}
(void)({ const Value t261489 = k_105987; set(get(x_105986, NM(202), SITE(171177)), NM(3995), t261489, SITE(171178)); t261489; });
return undefined;
}
// lines 159383
Value w18797(const Call& c) { Globals& G = *now_; (void)c;     Value x_106006 = c[0]; 
return ({ Arr* t261500 = array(14); t261500->push(listed({TX(2), TX(15221)})); t261500->push(listed({TX(2957), TX(15222), TX(2455)})); t261500->push(listed({TX(14769), TX(15223), TX(14772)})); t261500->push(listed({TX(2526), TX(15224), TX(5057)})); t261500->push(listed({TX(14769), TX(15225), TX(15189)})); spread(t261500, (truthy(({ const Value t261501[] = {x_106006}; call(G.told2_5034, undefined, t261501, uint32_t(1)); })) ? listed({listed({TX(2), TX(15226), TX(15227)}), listed({TX(3032), TX(15228), TX(15229)})}) : Value(array()))); t261500->push(listed({TX(2), TX(15230), TX(14816)})); t261500->push(listed({TX(2848), TX(15231), TX(14813)})); t261500->push(listed({TX(2), TX(15232)})); t261500->push(listed({TX(327), TX(2849)})); t261500->push(listed({TX(2), TX(15233)})); t261500->push(listed({TX(14769), TX(15234), TX(15235)})); t261500->push(listed({TX(2526), TX(15236), TX(14778)})); t261500->push(listed({TX(14769), TX(15237), TX(14772)})); Value{t261500}; });
}
// between5 159981
Value w18922(const Call& c) { (void)c;     Value s2_106143 = c[0]; Value a2_106144 = c[1]; Value b_106145 = c[2]; 
return add(a2_106144, Value(({ double t261633 = (num(b_106145) - num(a2_106144)); (t261633 * f5326(s2_106143)); })));
}
// flat9 160336
Value w18988(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106276 = c[0]; Value e_106277 = c[1]; Value t261839 = c[2]; if (t261839.undef()) t261839 = Value(2.0); Value dist_106278 = t261839; 
return ({ const bool t261844 = (equal(dist_106278, Value(2.0)) && !truthy(({ Value t261841; t261841 = ({ const Value t261842 = get(s2_106276, NM(2062), SITE(171567)); if (t261842.none()) goto L261840; get(t261842, NM(49), SITE(171568)); }); L261840: t261841; }))); !t261844 ? Value(t261844) : ({ const Value t261843[] = {e_106277}; call(G.atHome_5163, undefined, t261843, uint32_t(1)); }); });
}
// beats 160423
Value w19014(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106333 = c[0]; Value x_106334 = c[1]; Value y_106335 = c[2]; Value bracket_106336 = c[3]; 
return (truthy(get(({ const Value t261944[] = {({ const Value t261945[] = {s2_106333, x_106334, Value(2.0), made(SHAPE(2545), {bracket_106336})}; call(G.theirRun_7360, undefined, t261945, uint32_t(4)); }), ({ const Value t261946[] = {s2_106333, y_106335, Value(2.0), made(SHAPE(2545), {bracket_106336})}; call(G.theirRun_7360, undefined, t261946, uint32_t(4)); }), made(SHAPE(2545), {bracket_106336})}; call(G.decide_7359, undefined, t261944, uint32_t(3)); }), NM(299), SITE(171639))) ? x_106334 : y_106335);
}
// dealer 160480
Value w19034(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106368 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t262012[] = {car3_106368}; call(G.told3_5196, undefined, t262012, uint32_t(1)); })))));
}
// function 161080
Value w19187(const Call& c) { (void)c;   const Value id_106538 = c.fn->held_()[0];  Value x_106544 = c[0]; 
return Value(({ Value t262370 = get(x_106544, NM(50), SITE(171962)); equal(t262370, Value(num(id_106538))); }));
}
// buy 161114
Value w19193(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106559 = c[0]; Value id_106560 = c[1]; 
(void)({ const Value t262414[] = {s2_106559}; call(G.free2_5247, undefined, t262414, uint32_t(1)); });
Value l_106561 = ({ const Value t262415 = get(s2_106559, NM(1793), SITE(172000)); ({ const Value t262416[] = {Value(function(w19194, "", 1, {id_106560}, 2))}; invoke(t262415, NM(381), SITE(172001), t262416, uint32_t(1)); }); });
(void)({ const Value t262417[] = {l_106561, TX(15648)}; call(G.need2_5246, undefined, t262417, uint32_t(2)); });
(void)({ const Value t262418[] = {Value(less(lengthOf(get(s2_106559, NM(1431), SITE(172002)), SITE(172003)), Value(4.0), 0)), TX(15656)}; call(G.need2_5246, undefined, t262418, uint32_t(2)); });
(void)({ const Value t262419[] = {s2_106559, get(l_106561, NM(547), SITE(172004))}; call(G.cash_5249, undefined, t262419, uint32_t(2)); });
(void)f5338(s2_106559, Value((-num(get(l_106561, NM(547), SITE(172005))))), TX(3318));
Value car3_106562 = get(l_106561, NM(1072), SITE(172006));
for (Walk t262420(get(l_106561, NM(1976), SITE(172007))); t262420.next();) { Value f3_106564 = t262420.now();
{
Value x_106565 = ({ const Value t262421 = get(car3_106562, NM(1992), SITE(172008)); ({ const Value t262422[] = {Value(function(w19195, "", 1, {f3_106564}, 2))}; invoke(t262421, NM(381), SITE(172009), t262422, uint32_t(1)); }); });
if (truthy(x_106565)) {
(void)({ const bool t262423 = true; set(x_106565, NM(1976), Value(t262423), SITE(172010)); t262423; });
}
}
}
(void)({ const Value t262424 = get(l_106561, NM(547), SITE(172011)); set(car3_106562, NM(2013), t262424, SITE(172012)); t262424; });
(void)({ const Value t262425 = get(s2_106559, NM(1431), SITE(172013)); ({ const Value t262426[] = {car3_106562}; invoke(t262425, NM(2), SITE(172014), t262426, uint32_t(1)); }); });
(void)({ const Value t262429 = ({ const Value t262427 = get(s2_106559, NM(1793), SITE(172015)); ({ const Value t262428[] = {Value(function(w19196, "", 1, {l_106561}, 2))}; invoke(t262427, NM(53), SITE(172016), t262428, uint32_t(1)); }); }); set(s2_106559, NM(1793), t262429, SITE(172017)); t262429; });
(void)({ Value t262432 = get(s2_106559, NM(2006), SITE(172020)); ({ const Value t262431 = add(({ const Value t262430 = get(get(s2_106559, NM(2006), SITE(172018)), NM(2198), SITE(172019)); truthy(t262430) ? t262430 : Value(0.0); }), Value(1.0)); set(t262432, NM(2198), t262431, SITE(172021)); t262431; }); });
(void)({ const Value t262433[] = {s2_106559, ({ const Value t262434[] = {s2_106559, TX(4653), listed({glue({TX(15657), ({ const Value t262435[] = {get(car3_106562, NM(141), SITE(172022))}; call(G.a_5088, undefined, t262435, uint32_t(1)); }), TX(3193), ({ const Value t262436[] = {get(l_106561, NM(547), SITE(172023))}; call(G.money_5059, undefined, t262436, uint32_t(1)); }), TX(2834), (truthy(({ const Value t262438 = get(l_106561, NM(1976), SITE(172025)); ({ const Value t262439[] = {Value(function(w19197, "", 1, {}, 2))}; invoke(t262438, NM(56), SITE(172026), t262439, uint32_t(1)); }); })) ? TX(15658) : ({ const Value t262437[] = {get(car3_106562, NM(141), SITE(172024)), TX(15659), TX(15660)}; call(G.by2_5087, undefined, t262437, uint32_t(3)); }))}), glue({({ const Value t262440[] = {get(l_106561, NM(547), SITE(172027))}; call(G.money_5059, undefined, t262440, uint32_t(1)); }), TX(15661), ({ const Value t262441[] = {get(car3_106562, NM(141), SITE(172028))}; call(G.a_5088, undefined, t262441, uint32_t(1)); }), TX(2873)}), glue({({ const Value t262442[] = {({ const Value t262443[] = {get(car3_106562, NM(141), SITE(172029))}; call(G.a_5088, undefined, t262443, uint32_t(1)); })}; call(G.cap3_5133, undefined, t262442, uint32_t(1)); }), TX(15662), ({ const Value t262444[] = {get(l_106561, NM(547), SITE(172030))}; call(G.money_5059, undefined, t262444, uint32_t(1)); }), TX(15663), (truthy(get(l_106561, NM(2159), SITE(172031))) ? TX(15664) : TX(15665))})})}; call(G.say3_5068, undefined, t262434, uint32_t(3)); })}; call(G.note_5136, undefined, t262433, uint32_t(2)); });
return undefined;
}
// scenelater 161496
Value w19237(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106711 = c[0]; Value id_106712 = c[1]; 
(void)({ const Value t263037[] = {s2_106711}; call(G.free2_5247, undefined, t263037, uint32_t(1)); });
if (truthy(get(s2_106711, NM(2062), SITE(172421)))) {
(void)({ const Value t263038 = id_106712; set(get(s2_106711, NM(2062), SITE(172422)), NM(2025), t263038, SITE(172423)); t263038; });
}
return undefined;
}
// short 163220
Value w19503(const Call& c) { Globals& G = *now_; (void)c;     Value i_107253 = c[0]; 
return ({ const Value t265165[] = {i_107253}; call(G.shortK_5162, undefined, t265165, uint32_t(1)); });
}
// function 163763
Value w19574(const Call& c) { Globals& G = *now_; (void)c;   const Value b_107430 = c.fn->held_()[0]; const Value u_107431 = c.fn->held_()[1];  Value q2_107432 = c[0]; Value i_107433 = c[1]; 
return Value(double(i32(num(({ const Value t265733[] = {q2_107432, element(b_107430, i_107433), u_107431}; call(G.mix6_1758, undefined, t265733, uint32_t(3)); }))) | i32(0.0)));
}
// function 164148
Value w19594(const Call& c) { (void)c;     Value c2_107473 = c[0]; 
return ({ const Value t265814 = c2_107473; ({ const Value t265815[] = {TX(3863), Value(function(w19595, "", 1, {c2_107473}, 2))}; invoke(t265814, NM(2286), SITE(175337), t265815, uint32_t(2)); }); });
}
// function 164189
Value w19611(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107499 = c[0]; 
double a2_107500 = ({ double t265873 = (std::sin((num(get(c2_107499, NM(153), SITE(175411))) * 1.1)) * 0.05); (t265873 + (({ Value t265872 = ({ const Value t265871 = get(get(c2_107499, NM(78), SITE(175412)), NM(1762), SITE(175413)); truthy(t265871) ? t265871 : Value(0.0); }); (num(t265872) * std::sin((num(get(c2_107499, NM(153), SITE(175414))) * 5.0))); }) * 0.4)); }); double L3_107501 = 1.05; double top3_107502 = Jmax(0.0, ({ Value t265875 = get(get(c2_107499, NM(561), SITE(175415)), NM(119), SITE(175416)); (num(t265875) - ({ double t265874 = G.HIGH5_5350; (t265874 * num(get(get(c2_107499, NM(561), SITE(175417)), NM(164), SITE(175418)))); })); })); Value X02_107503 = ({ const Value t265876 = c2_107499; ({ const Value t265877[] = {get(get(c2_107499, NM(794), SITE(175419)), NM(1584), SITE(175420))}; invoke(t265876, NM(114), SITE(175421), t265877, uint32_t(1)); }); });
(void)({ const Value t265878 = get(c2_107499, NM(254), SITE(175422)); ({ const Value t265879[] = {X02_107503, Value(top3_107502), Value(function(w19612, "", 1, {Value(L3_107501), c2_107499, Value(a2_107500)}, 2))}; invoke(t265878, NM(54), SITE(175423), t265879, uint32_t(3)); }); });
(void)({ Value t265882 = get(c2_107499, NM(78), SITE(175430)); ({ const Value t265881 = listed({add(get(get(c2_107499, NM(794), SITE(175424)), NM(1584), SITE(175425)), Value((std::sin(a2_107500) * 1.2))), Value(((({ double t265880 = (num(get(get(c2_107499, NM(561), SITE(175426)), NM(119), SITE(175427))) - top3_107502); (t265880 / num(get(get(c2_107499, NM(561), SITE(175428)), NM(164), SITE(175429)))); }) - L3_107501) - 0.2))}); set(t265882, NM(4046), t265881, SITE(175431)); t265881; }); });
return undefined;
}
// function 164191
Value w19612(const Call& c) { (void)c;   const double L3_107501 = num(c.fn->held_()[0]); const Value c2_107499 = c.fn->held_()[1]; const double a2_107500 = num(c.fn->held_()[2]);  Value p_107504 = c[0]; 
return ({ const Value t265883 = p_107504; ({ const Value t265884[] = {Value(0.0), Value(0.0), Value(function(w19613, "", 1, {Value(L3_107501), c2_107499}, 2)), Value(a2_107500)}; invoke(t265883, NM(458), SITE(175432), t265884, uint32_t(4)); }); });
}
// things 164830
Value w19726(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_5453;
}
// lies2 164862
Value w19737(const Call& c) { (void)c;     Value t_107771 = c[0]; Value who3_107772 = c[1]; Value x_107773 = c[2]; Value d_107774 = c[3]; Value t266516 = c[4]; if (t266516.undef()) t266516 = Value(object()); Value o_107775 = t266516; 
return ({ Obj* t266517 = object(7); t266517->put(NM(696), who3_107772); t266517->put(NM(7), x_107773); t266517->put(NM(145), d_107774); t266517->put(NM(144), TX(16460)); t266517->put(NM(153), t_107771); t266517->put(NM(1019), Value(1.0)); copyInto(t266517, o_107775); Value{t266517}; });
}
// function 167922
Value w20162(const Call& c) { (void)c;     Value c2_108770 = c[0]; 
const Value t269376 = c2_108770; needObject(t269376); Value V5_108771 = get(t269376, NM(561), SITE(178041)); Value P15_108772 = get(t269376, NM(794), SITE(178042));
{ Box* n3_108773 = box(Value(0.0));
for (bool t269377 = false;; t269377 = true) { if (t269377) { n3_108773 = box(n3_108773->v); (n3_108773->v = Value((num(n3_108773->v) + 1.0)));
 } if (!less(n3_108773->v, Value(7.0), 0)) break;
{
Value a2_108774 = ({ Value t269379 = ({ Value t269378 = add(get(P15_108772, NM(12), SITE(178043)), Value(0.5)); add(t269378, Value((num(n3_108773->v) * 1.05))); }); add(t269379, Value((0.2 * std::sin((num(n3_108773->v) * 7.0))))); }); double j_108775 = (truthy(({ const Value t269380 = get(get(c2_108770, NM(78), SITE(178044)), NM(122), SITE(178045)); !truthy(t269380) ? t269380 : Value(Jmod(num(n3_108773->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t269381 = get(c2_108770, NM(254), SITE(178046)); ({ const Value t269382[] = {({ const Value t269383 = c2_108770; ({ const Value t269384[] = {a2_108774}; invoke(t269383, NM(114), SITE(178047), t269384, uint32_t(1)); }); }), Value(({ Value t269387 = get(V5_108771, NM(119), SITE(178048)); (num(t269387) - ({ double t269386 = (0.62 + (0.05 * std::sin(num(({ double t269385 = (num(get(c2_108770, NM(153), SITE(178049))) * 2.0); add(Value(t269385), n3_108773->v); }))))); (t269386 * num(get(V5_108771, NM(164), SITE(178050)))); })); })), Value(function(w20163, "", 1, {Value(reinterpret_cast<uint64_t>(n3_108773), 0)}, 2))}; invoke(t269381, NM(54), SITE(178051), t269382, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 169683
Value w20317(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109193 = c[0]; 
Value w_109194 = ({ const Value t270192[] = {TX(2956), get(get(c2_109193, NM(794), SITE(178553)), NM(476), SITE(178554))}; construct(G.Way2_5384, t270192, uint32_t(2)); });
(void)({ const Value t270201 = ({ const Value t270199 = ({ const Value t270197 = ({ const Value t270195 = ({ const Value t270193 = w_109194; ({ const Value t270194[] = {Value(1.0)}; invoke(t270193, NM(801), SITE(178555), t270194, uint32_t(1)); }); }); ({ const Value t270196[] = {TX(69), Value(7.0), made(SHAPE(927), {made(SHAPE(2711), {Value(0.1), Value(0.75)})})}; invoke(t270195, NM(1066), SITE(178556), t270196, uint32_t(3)); }); }); ({ const Value t270198[] = {TX(1259), Value(0.8)}; invoke(t270197, NM(1066), SITE(178557), t270198, uint32_t(2)); }); }); ({ const Value t270200[] = {TX(1010), Value(2.0)}; invoke(t270199, NM(1066), SITE(178558), t270200, uint32_t(2)); }); }); invoke(t270201, NM(76), SITE(178559), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109194, NM(153), SITE(178560)), listed({listed({Value(8.0), TX(2956), TX(16897)})}), listed({listed({Value(0.98), TX(1339), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(1339), Value(0.0), Value(0.2)})}), Value(function(w20318, "at", 1, {w_109194, c2_109193}, 2))});
}
// function 169864
Value w20371(const Call& c) { (void)c;     Value c2_109356 = c[0]; 
return get(get(c2_109356, NM(452), SITE(178915)), NM(1072), SITE(178916));
}
// function 169951
Value w20404(const Call& c) { (void)c;      
return Value(1.0);
}
// function 170092
Value w20425(const Call& c) { (void)c;     Value r_109458 = c[0]; 
if (!truthy(get(r_109458, NM(1251), SITE(179124)))) {
throw Thrown{get(r_109458, NM(2704), SITE(179125))};
}
return ({ const Value t270866 = r_109458; invoke(t270866, NM(1252), SITE(179126), nullptr, uint32_t(0)); });
}
// save 170755
Value w20496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t271642; t271642 = ({ const Value t271643 = get(self, NM(2267), SITE(179851)); const Value t271644 = get(t271643, NM(35), SITE(179852)); if (t271644.none()) goto L271641; ({ const Value t271645[] = {get(self, NM(2694), SITE(179853))}; call(t271644, t271643, t271645, uint32_t(1)); }); }); L271641: t271642; });
return undefined;
}
// settle 170910
Value w20521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_109739 = ({ const Value t271958 = get(self, NM(534), SITE(180166)); truthy(t271958) ? t271958 : made(SHAPE(2737), {Value(1.0), Value(({ const double t271956 = (num(get(get(self, NM(1380), SITE(180167)), NM(4), SITE(180168))) / 2.0); truthy(t271956) ? t271956 : 0.0; })), Value(({ const double t271957 = (num(get(get(self, NM(1380), SITE(180169)), NM(203), SITE(180170))) / 2.0); truthy(t271957) ? t271957 : 0.0; }))}); });
if (truthy(get(get(self, NM(1380), SITE(180171)), NM(4), SITE(180172)))) {
(void)({ const Value t271959 = global(NM(51), SITE(180173)); ({ const Value t271960[] = {get(self, NM(1380), SITE(180174)), made(SHAPE(2743), {get(g_109739, NM(139), SITE(180175)), get(g_109739, NM(7), SITE(180176)), get(g_109739, NM(8), SITE(180177)), Value(true)})}; invoke(t271959, NM(454), SITE(180178), t271960, uint32_t(2)); }); });
}
return undefined;
}
// function 171036
Value w20548(const Call& c) { (void)c;     Value q3_109807 = c[0]; 
return Value(equal(get(q3_109807, NM(50), SITE(180485)), TX(16960)));
}
// floor9 171085
Value f20554(Value f3_109852, Value p_109835, Value X_109836, Value V5_109815) { 
return ({ const Value t272543 = p_109835; ({ const Value t272544[] = {({ const Value t272545[] = {Value(0.0)}; call(X_109836, undefined, t272545, uint32_t(1)); }), get(V5_109815, NM(8), SITE(180741)), f3_109852}; invoke(t272543, NM(54), SITE(180742), t272544, uint32_t(3)); }); });
}
Value w20554(const Call& c) { (void)c; const Value p_109835 = c.fn->held_()[0]; const Value X_109836 = c.fn->held_()[1]; const Value V5_109815 = c.fn->held_()[2]; return Value(f20554(c[0], p_109835, X_109836, V5_109815)); }
// load 171346
Value w20600(const Call& c) { (void)c;   const Value app_110000 = c.fn->held_()[0];   
return ({ const Value t272829 = get(app_110000, NM(1555), SITE(181039)); ({ const Value t272830[] = {TX(1467), Value(object())}; invoke(t272829, NM(197), SITE(181040), t272830, uint32_t(2)); }); });
}
// function 171422
Value w20629(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value room8_110051 = c.fn->held_()[0]; const Value next3_110049 = c.fn->held_()[1]; const Value id_110050 = c.fn->held_()[2]; const Value act5_110052 = c.fn->held_()[3]; const Value o_110053 = c.fn->held_()[4];   
(void)({ const Value t273001 = self; ({ const Value t273002[] = {room8_110051}; invoke(t273001, NM(1073), SITE(181212), t273002, uint32_t(1)); }); });
(void)({ Value t273005 = get(self, NM(388), SITE(181219)); ({ const Value t273004 = (truthy(({ const Value t273003 = get(get(self, NM(388), SITE(181215)), NM(214), SITE(181216)); !truthy(t273003) ? t273003 : Value(equal(get(get(self, NM(388), SITE(181217)), NM(446), SITE(181218)), room8_110051)); })) ? get(get(self, NM(388), SITE(181213)), NM(214), SITE(181214)) : null); set(t273005, NM(214), t273004, SITE(181220)); t273004; }); });
if (!truthy(({ const Value t273006 = self; ({ const Value t273007[] = {next3_110049, id_110050, Value(true)}; invoke(t273006, NM(477), SITE(181221), t273007, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t273008 = get(self, NM(388), SITE(181222)); invoke(t273008, NM(334), SITE(181223), nullptr, uint32_t(0)); });
Value c2_110054 = ({ const Value t273009 = get(next3_110049, NM(1431), SITE(181224)); ({ const Value t273010[] = {Value(function(w20630, "", 1, {id_110050}, 2))}; invoke(t273009, NM(381), SITE(181225), t273010, uint32_t(1)); }); }); bool stays2_110055 = (!!truthy(c2_110054) && ({ Value t273013 = get(c2_110054, NM(581), SITE(181226)); less(t273013, ({ double t273012 = ({ double t273011 = (num(get(next3_110049, NM(422), SITE(181227))) - 1.0); (t273011 * G.WEEKS_5053); }); add(Value(t273012), get(next3_110049, NM(1981), SITE(181228))); }), 1); }));
(void)({ const Value t273014 = get(self, NM(388), SITE(181229)); ({ const Value t273015[] = {act5_110052, ({ Obj* t273016 = object(3); copyInto(t273016, o_110053); t273016->put(NM(4099), Value(stays2_110055)); t273016->put(NM(1004), Value(function(w20631, "done", 0, {self}, 2))); Value{t273016}; })}; invoke(t273014, NM(2055), SITE(181230), t273015, uint32_t(2)); }); });
(void)({ const Value t273017 = self; invoke(t273017, NM(2032), SITE(181231), nullptr, uint32_t(0)); });
return undefined;
}
// function 172140
Value w20741(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_110333 = c.fn->held_()[0];  Value id_110340 = c[0]; 
(void)({ Value t273628 = get(self, NM(2166), SITE(181734)); ({ const Value t273627 = ({ const Value t273626 = ({ Value t273624; t273624 = ({ const Value t273625 = element(G.BY_5622, id_110340); if (t273625.none()) goto L273623; element(t273625, 3.0); }); L273623: t273624; }); truthy(t273626) ? t273626 : TX(2); }); set(t273628, NM(84), t273627, SITE(181735)); t273627; }); });
(void)({ Value t273630; t273630 = ({ const Value t273631 = app_110333; const Value t273632 = get(t273631, NM(2357), SITE(181736)); if (t273632.none()) goto L273629; ({ const Value t273633[] = {get(self, NM(539), SITE(181737)), id_110340}; call(t273632, t273631, t273633, uint32_t(2)); }); }); L273629: t273630; });
return undefined;
}
// pools4 172287
Value w20771(const Call& c) { (void)c;     Value p_110418 = c[0]; Value l_110419 = c[1]; 
for (Walk t273846(l_110419); t273846.next();) { const Value t273847 = listOf(t273846.now()); Value a2_110420 = element(t273847, 0.0); Value y_110421 = element(t273847, 1.0); Value r_110422 = element(t273847, 2.0);
(void)({ const Value t273848 = p_110418; ({ const Value t273849[] = {Value(0.5), Value(function(w20772, "", 0, {p_110418, r_110422, a2_110420, y_110421}, 2))}; invoke(t273848, NM(1126), SITE(181902), t273849, uint32_t(2)); }); });
}
return undefined;
}
// live 172361
Value w20780(const Call& c) { (void)c;      
return undefined;
}
// base 172666
Value w20817(const Call& c) { Globals& G = *now_; (void)c;     Value p_110669 = c[0]; Value b_110670 = c[1]; Value d_110671 = c[2]; 
Value R5_110672 = ({ const Value t274369[] = {Value(77.0)}; call(G.rng7_5744, undefined, t274369, uint32_t(1)); }); Value l_110673 = ({ const Value t274370 = G.lot3_5780; ({ const Value t274371[] = {made(SHAPE(2421), {d_110671})}; invoke(t274370, NM(951), SITE(182144), t274371, uint32_t(1)); }); }); Value e_110674 = ({ const Value t274372 = G.lot3_5780; ({ const Value t274373[] = {l_110673}; invoke(t274372, NM(76), SITE(182145), t274373, uint32_t(1)); }); });
(void)({ const Value t274374[] = {p_110669, b_110670}; call(G.sky_5755, undefined, t274374, uint32_t(2)); });
{ Value a2_110677 = Value((num(element(b_110670, 0.0)) - 1.0));
for (; ({ Value t274377 = a2_110677; less(t274377, element(b_110670, 1.0), 0); }); (void)(a2_110677 = ({ Value t274375 = a2_110677; add(t274375, add(Value(3.1), call(R5_110672, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_110678 = (2.6 + (1.7 * num(call(R5_110672, undefined, nullptr, uint32_t(0))))); Value w_110679 = add(Value(2.5), call(R5_110672, undefined, nullptr, uint32_t(0)));
(void)({ const Value t274378 = p_110669; ({ const Value t274379[] = {a2_110677, Value(0.0), w_110679, Value(h4_110678), ({ Value t274380 = listed({TX(17153), TX(17154), TX(17155)}); element(t274380, double(i32((num(call(R5_110672, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t274378, NM(158), SITE(182146), t274379, uint32_t(6)); }); });
{ double y_110680 = 0.9;
for (; (y_110680 < (h4_110678 - 0.5)); (void)(y_110680 = (y_110680 + 0.8))) {
{ double q2_110681 = 0.25;
for (; ({ double t274383 = q2_110681; (t274383 < (num(w_110679) - 0.4)); }); (void)(q2_110681 = (q2_110681 + 0.62))) {
(void)({ const Value t274384 = p_110669; ({ const Value t274385[] = {({ Value t274386 = a2_110677; add(t274386, Value(q2_110681)); }), Value(y_110680), Value(0.3), Value(0.44), TX(17156), Value(0.0)}; invoke(t274384, NM(158), SITE(182147), t274385, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t274387 = p_110669; ({ const Value t274388[] = {element(b_110670, 0.0), Value(0.1), Value(({ Value t274389 = element(b_110670, 1.0); (num(t274389) - num(element(b_110670, 0.0))); })), Value(1.5), TX(17157), Value(0.0)}; invoke(t274387, NM(158), SITE(182148), t274388, uint32_t(6)); }); });
{ Value a2_110682 = element(b_110670, 0.0);
for (; ({ Value t274391 = a2_110682; less(t274391, element(b_110670, 1.0), 0); }); (void)(a2_110682 = add(a2_110682, Value(0.13)))) {
{
(void)({ const Value t274392 = p_110669; ({ const Value t274393[] = {listed({listed({a2_110682, Value(0.1)}), listed({add(a2_110682, Value(1.4)), Value(1.6)})}), TX(17158), Value(0.012)}; invoke(t274392, NM(204), SITE(182149), t274393, uint32_t(3)); }); });
(void)({ const Value t274394 = p_110669; ({ const Value t274395[] = {listed({listed({a2_110682, Value(0.1)}), listed({Value((num(a2_110682) - 1.4)), Value(1.6)})}), TX(17158), Value(0.012)}; invoke(t274394, NM(204), SITE(182150), t274395, uint32_t(3)); }); });
}
} }
{ double a2_110683 = std::ceil(num(element(b_110670, 0.0)));
for (; ({ double t274397 = a2_110683; less(Value(t274397), element(b_110670, 1.0), 0); }); (void)(a2_110683 = (a2_110683 + 2.4))) {
(void)({ const Value t274398 = p_110669; ({ const Value t274399[] = {Value(a2_110683), Value(0.0), Value(0.07), Value(1.72), TX(17159), Value(1.0)}; invoke(t274398, NM(158), SITE(182151), t274399, uint32_t(6)); }); });
} }
double H6_110675 = (num(get(element(l_110673, 3.0), NM(265), SITE(182152))) - 3.2);
(void)({ const Value t274400 = p_110669; ({ const Value t274401[] = {Value(H6_110675), Value(0.22), Value(3.4), Value(2.35), TX(17160)}; invoke(t274400, NM(158), SITE(182153), t274401, uint32_t(5)); }); });
{ double y_110684 = 0.45;
for (; (y_110684 < 2.5); (void)(y_110684 = (y_110684 + 0.2))) {
(void)({ const Value t274403 = p_110669; ({ const Value t274404[] = {listed({listed({Value(H6_110675), Value(y_110684)}), listed({Value((H6_110675 + 3.4)), Value(y_110684)})}), TX(17161), Value(0.012)}; invoke(t274403, NM(204), SITE(182154), t274404, uint32_t(3)); }); });
} }
(void)({ const Value t274405 = p_110669; ({ const Value t274406[] = {Value((H6_110675 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(17162)}; invoke(t274405, NM(158), SITE(182155), t274406, uint32_t(5)); }); });
(void)({ const Value t274407 = p_110669; ({ const Value t274408[] = {Value((H6_110675 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(4242)}; invoke(t274407, NM(158), SITE(182156), t274408, uint32_t(5)); }); });
(void)({ const Value t274409 = p_110669; ({ const Value t274410[] = {Value((H6_110675 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17151)}; invoke(t274409, NM(158), SITE(182157), t274410, uint32_t(5)); }); });
for (Walk t274411(listed({Value((H6_110675 + 0.2)), Value((H6_110675 + 2.9))})); t274411.next();) { Value a2_110685 = t274411.now();
(void)({ const Value t274412 = p_110669; ({ const Value t274413[] = {a2_110685, Value(0.0), Value(0.3), Value(0.24), TX(527)}; invoke(t274412, NM(158), SITE(182158), t274413, uint32_t(5)); }); });
}
(void)({ const Value t274414 = p_110669; ({ const Value t274415[] = {TX(3919), Value((H6_110675 + 2.75)), Value(2.26), Value(0.16), TX(5525)}; invoke(t274414, NM(153), SITE(182159), t274415, uint32_t(5)); }); });
(void)({ const Value t274416[] = {p_110669, b_110670, Value(0.16), TX(17163), TX(17164), R5_110672, Value(14.0)}; call(G.wet6_5756, undefined, t274416, uint32_t(7)); });
for (Walk t274417(l_110673); t274417.next();) { Value a2_110686 = t274417.now();
{
(void)({ const Value t274418 = p_110669; ({ const Value t274419[] = {listed({listed({Value((({ Value t274420 = get(a2_110686, NM(265), SITE(182160)); (num(t274420) - (num(lengthOf(get(a2_110686, NM(1425), SITE(182161)), SITE(182162))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t274421 = get(a2_110686, NM(265), SITE(182163)); (num(t274421) - (num(lengthOf(get(a2_110686, NM(1425), SITE(182164)), SITE(182165))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(17165), Value(0.05)}; invoke(t274418, NM(204), SITE(182166), t274419, uint32_t(3)); }); });
}
}
(void)({ const Value t274422 = p_110669; ({ const Value t274423[] = {element(b_110670, 0.0), Value((-1.05)), Value(({ Value t274424 = element(b_110670, 1.0); (num(t274424) - num(element(b_110670, 0.0))); })), Value(0.14), TX(17166), Value(1.0)}; invoke(t274422, NM(158), SITE(182167), t274423, uint32_t(6)); }); });
(void)({ const Value t274425 = p_110669; ({ const Value t274426[] = {element(b_110670, 0.0), Value(G.DEEP6_5747), Value(({ Value t274427 = element(b_110670, 1.0); (num(t274427) - num(element(b_110670, 0.0))); })), Value(((-1.05) - G.DEEP6_5747)), ({ const Value t274428 = p_110669; ({ const Value t274429[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP6_5747), listed({Value(0.0), TX(17167)}), listed({Value(1.0), TX(5752)})}; invoke(t274428, NM(266), SITE(182168), t274429, uint32_t(6)); }); }), Value(0.0)}; invoke(t274425, NM(158), SITE(182169), t274426, uint32_t(6)); }); });
(void)({ const Value t274430[] = {p_110669, listed({listed({add(get(element(l_110673, 0.0), NM(265), SITE(182170)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_110673, 2.0), NM(265), SITE(182171))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_110673, 4.0), NM(265), SITE(182172)), Value((-0.4)), Value(0.8)}), listed({get(element(l_110673, 1.0), NM(265), SITE(182173)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_110673, 3.0), NM(265), SITE(182174)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools4_5757, undefined, t274430, uint32_t(2)); });
(void)({ const Value t274431 = l_110673; ({ const Value t274432[] = {Value(function(w20818, "", 2, {p_110669}, 2))}; invoke(t274431, NM(21), SITE(182175), t274432, uint32_t(1)); }); });
(void)({ const Value t274435 = ({ const Value t274433 = G.lot3_5780; ({ const Value t274434[] = {l_110673}; invoke(t274433, NM(1021), SITE(182176), t274434, uint32_t(1)); }); }); ({ const Value t274436[] = {Value(function(w20819, "", 1, {p_110669}, 2))}; invoke(t274435, NM(21), SITE(182177), t274436, uint32_t(1)); }); });
Value X_110676 = ({ const Value t274437 = G.lot3_5780; ({ const Value t274438[] = {l_110673}; invoke(t274437, NM(407), SITE(182178), t274438, uint32_t(1)); }); });
for (Walk t274439(listed({Value((-1.15)), Value(1.15)})); t274439.next();) { Value a2_110691 = t274439.now();
(void)({ const Value t274440 = p_110669; ({ const Value t274441[] = {listed({listed({add(X_110676, a2_110691), Value(0.1)}), listed({add(X_110676, a2_110691), Value(2.75)})}), TX(1723), Value(0.11)}; invoke(t274440, NM(285), SITE(182179), t274441, uint32_t(3)); }); });
}
(void)({ const Value t274442 = p_110669; ({ const Value t274443[] = {Value((num(X_110676) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(17168), G.INK17_5739, Value(0.06), Value(0.03)}; invoke(t274442, NM(158), SITE(182180), t274443, uint32_t(8)); }); });
(void)({ const Value t274444 = p_110669; ({ const Value t274445[] = {Value((num(X_110676) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(17169), Value(0.0), Value(0.04)}; invoke(t274444, NM(158), SITE(182181), t274445, uint32_t(7)); }); });
return undefined;
}
// layout 173270
Value w20895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_110913 = c[0]; Value h4_110914 = c[1]; 
(void)({ const Value t275260 = w_110913; set(self, NM(4), t275260, SITE(182816)); t275260; });
(void)({ const Value t275261 = h4_110914; set(self, NM(203), t275261, SITE(182817)); t275261; });
(void)({ const Value t275262 = global(NM(694), SITE(182818)); set(self, NM(2661), t275262, SITE(182819)); t275262; });
double d_110915 = ({ const double t275264 = Jmin(2.0, num(({ const Value t275263 = global(NM(694), SITE(182820)); truthy(t275263) ? t275263 : Value(1.0); }))); set(self, NM(3901), Value(t275264), SITE(182821)); t275264; });
(void)({ Value t275266 = get(self, NM(160), SITE(182822)); ({ const double t275265 = Jround((num(w_110913) * d_110915)); set(t275266, NM(29), Value(t275265), SITE(182823)); t275265; }); });
(void)({ Value t275268 = get(self, NM(160), SITE(182824)); ({ const double t275267 = Jround((num(h4_110914) * d_110915)); set(t275268, NM(42), Value(t275267), SITE(182825)); t275267; }); });
bool low9_110916 = ({ const bool t275269 = less(w_110913, Value((num(h4_110914) * 1.15)), 1); set(self, NM(479), Value(t275269), SITE(182826)); t275269; }); bool big3_110917 = ({ const bool t275270 = (less(w_110913, Value(1000.0), 1) && less(h4_110914, Value(620.0), 1)); set(self, NM(34), Value(t275270), SITE(182827)); t275270; }); Value A3_110918 = ({ const Value t275271 = get(self, NM(113), SITE(182828)); invoke(t275271, NM(11), SITE(182829), nullptr, uint32_t(0)); }); Value B13_110919 = ({ const Value t275272 = get(get(self, NM(113), SITE(182830)), NM(3623), SITE(182831)); invoke(t275272, NM(11), SITE(182832), nullptr, uint32_t(0)); }); double l_110920 = Jmax(0.0, ({ Value t275273 = get(B13_110919, NM(12), SITE(182833)); (num(t275273) - num(get(A3_110918, NM(12), SITE(182834)))); })); double W9_110921 = ({ double t275274 = (num(w_110913) - l_110920); Jmin(t275274, num(get(B13_110919, NM(29), SITE(182835)))); }); double b_110922 = Jmax(0.0, ({ Value t275275 = get(A3_110918, NM(1949), SITE(182836)); (num(t275275) - num(get(B13_110919, NM(1949), SITE(182837)))); })); double col_110923 = (W9_110921 / 3.0); Value L3_110924 = ({ const Value t275276 = Value(object()); set(self, NM(192), t275276, SITE(182838)); t275276; });
double foot8_110925 = (b_110922 + (low9_110916 ? (big3_110917 ? 56.0 : 30.0) : 88.0)); double lab2_110926 = (low9_110916 ? 40.0 : 48.0);
(void)({ const double t275277 = (low9_110916 ? Jmin(((col_110923 * 0.5) / 0.16), (num(h4_110914) * 1.2)) : Jmin(((col_110923 * 0.75) / 0.16), (num(h4_110914) * 0.95))); set(L3_110924, NM(164), Value(t275277), SITE(182839)); t275277; });
double thing2_110927 = ({ double t275278 = (0.2 * G.F6_5800); (t275278 * num(get(L3_110924, NM(164), SITE(182840)))); });
(void)({ const double t275279 = ((((num(h4_110914) - foot8_110925) - lab2_110926) - (low9_110916 ? 8.0 : 4.0)) - (thing2_110927 / 2.0)); set(L3_110924, NM(612), Value(t275279), SITE(182841)); t275279; });
(void)({ const double t275280 = (num(get(L3_110924, NM(612), SITE(182842))) - (thing2_110927 / 2.0)); set(L3_110924, NM(13), Value(t275280), SITE(182843)); t275280; });
(void)({ const double t275281 = (low9_110916 ? (0.075 * num(get(L3_110924, NM(164), SITE(182844)))) : (0.118 * num(get(L3_110924, NM(164), SITE(182845))))); set(L3_110924, NM(1047), Value(t275281), SITE(182846)); t275281; });
(void)({ const double t275283 = Jround((({ Value t275282 = get(L3_110924, NM(13), SITE(182847)); (num(t275282) - num(get(L3_110924, NM(1047), SITE(182848)))); }) - (low9_110916 ? 6.0 : 12.0))); set(L3_110924, NM(562), Value(t275283), SITE(182849)); t275283; });
if (!low9_110916) {
(void)({ const double t275285 = ({ Value t275284 = get(L3_110924, NM(562), SITE(182850)); Jmin(num(t275284), Jround((num(h4_110914) * 0.63))); }); set(L3_110924, NM(562), Value(t275285), SITE(182851)); t275285; });
}
(void)({ const Value t275288 = ({ const Value t275286 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t275287[] = {Value(function(w20896, "", 1, {Value(l_110920), Value(col_110923), Value(low9_110916)}, 2))}; invoke(t275286, NM(16), SITE(182852), t275287, uint32_t(1)); }); }); set(L3_110924, NM(613), t275288, SITE(182853)); t275288; });
if (low9_110916) {
{
double x_110929 = Jmax(226.0, (W9_110921 * 0.235));
(void)({ const double t275289 = (l_110920 + (W9_110921 * 0.955)); set(L3_110924, NM(2247), Value(t275289), SITE(182854)); t275289; });
(void)({ const Value t275290 = made(SHAPE(1990), {Value((l_110920 + x_110929)), Value((big3_110917 ? 34.0 : 14.0)), Value(((W9_110921 - x_110929) - (big3_110917 ? 44.0 : 20.0))), Value((num(get(L3_110924, NM(562), SITE(182855))) - (big3_110917 ? 90.0 : 34.0)))}); set(L3_110924, NM(2749), t275290, SITE(182856)); t275290; });
double cw_110930 = Jmin(Jmin((big3_110917 ? 190.0 : 118.0), ((num(get(L3_110924, NM(562), SITE(182857))) - 78.0) / 1.42)), (x_110929 - 40.0));
(void)({ const Value t275291 = made(SHAPE(2791), {Value((l_110920 + (big3_110917 ? 24.0 : 18.0))), Value(58.0), Value(cw_110930)}); set(L3_110924, NM(703), t275291, SITE(182858)); t275291; });
(void)({ const Value t275292 = made(SHAPE(2792), {Value((l_110920 + Jmin((x_110929 - (big3_110917 ? 60.0 : 40.0)), (((18.0 + cw_110930) + (((x_110929 - 18.0) - cw_110930) / 2.0)) - 4.0)))), Value((58.0 + (cw_110930 * 0.32))), Value(Jmin(26.0, (((x_110929 - cw_110930) - 40.0) / 2.3)))}); set(L3_110924, NM(2077), t275292, SITE(182859)); t275292; });
(void)({ const Value t275293 = made(SHAPE(2792), {Value((num(w_110913) * 0.5)), Value((big3_110917 ? 86.0 : 44.0)), Value((big3_110917 ? 74.0 : 50.0))}); set(L3_110924, NM(287), t275293, SITE(182860)); t275293; });
}
} else {
{
double pw_110931 = (num(w_110913) * 0.63); double ph_110932 = ({ double t275295 = (num(get(L3_110924, NM(562), SITE(182861))) * 0.56); Jmax(t275295, (({ Value t275294 = get(L3_110924, NM(562), SITE(182862)); (num(t275294) - Jmax(116.0, (num(get(L3_110924, NM(562), SITE(182863))) * 0.3))); }) - 30.0)); }); double y_110933 = ((num(get(L3_110924, NM(562), SITE(182864))) - 32.0) - ph_110932);
(void)({ const Value t275296 = made(SHAPE(1990), {Value(16.0), Value(y_110933), Value(pw_110931), Value(ph_110932)}); set(L3_110924, NM(2749), t275296, SITE(182865)); t275296; });
double cw_110934 = (((num(w_110913) - pw_110931) - 16.0) - 30.0);
(void)({ const Value t275297 = made(SHAPE(2791), {Value(((num(w_110913) - cw_110934) - 10.0)), Value((y_110933 + Jmax(0.0, ((ph_110932 * 0.5) - (cw_110934 * 0.5))))), Value(cw_110934)}); set(L3_110924, NM(703), t275297, SITE(182866)); t275297; });
(void)({ const Value t275298 = made(SHAPE(2792), {Value(((num(w_110913) - 10.0) - (cw_110934 / 2.0))), Value(((y_110933 + Jmax(0.0, ((ph_110932 * 0.5) - (cw_110934 * 0.5)))) - (cw_110934 * 0.62))), Value((cw_110934 * 0.36))}); set(L3_110924, NM(2077), t275298, SITE(182867)); t275298; });
(void)({ const Value t275299 = made(SHAPE(2792), {Value((num(w_110913) * 0.57)), Value(Jmin((y_110933 - 14.0), (y_110933 * 0.8))), Value(Jmin(56.0, (num(w_110913) * 0.12)))}); set(L3_110924, NM(287), t275299, SITE(182868)); t275299; });
}
}
(void)({ const double t275300 = (low9_110916 ? (num(get(get(L3_110924, NM(2749), SITE(182869)), NM(203), SITE(182870))) / 1.05) : (num(get(get(L3_110924, NM(2749), SITE(182871)), NM(4), SITE(182872))) / 1.12)); set(L3_110924, NM(446), Value(t275300), SITE(182873)); t275300; });
(void)({ const double t275301 = (low9_110916 ? 1.0 : ((num(w_110913) / num(get(get(L3_110924, NM(2749), SITE(182874)), NM(4), SITE(182875)))) * 1.03)); set(L3_110924, NM(2), Value(t275301), SITE(182876)); t275301; });
(void)({ const double t275303 = (low9_110916 ? (num(get(get(L3_110924, NM(2749), SITE(182877)), NM(203), SITE(182878))) / 4.85) : ({ double t275302 = (num(w_110913) / 7.4); Jmin(t275302, ((num(get(L3_110924, NM(562), SITE(182879))) - 16.0) / 6.9)); })); set(L3_110924, NM(4130), Value(t275303), SITE(182880)); t275303; });
(void)({ const double t275305 = ({ Value t275304 = (low9_110916 ? get(get(L3_110924, NM(2749), SITE(182881)), NM(4), SITE(182882)) : w_110913); (num(t275304) / num(get(L3_110924, NM(4130), SITE(182883)))); }); set(L3_110924, NM(188), Value(t275305), SITE(182884)); t275305; });
(void)({ const double t275306 = (low9_110916 ? 0.85 : 1.35); set(L3_110924, NM(1717), Value(t275306), SITE(182885)); t275306; });
(void)({ const double t275307 = (low9_110916 ? 1.0 : 0.74); set(L3_110924, NM(363), Value(t275307), SITE(182886)); t275307; });
(void)({ const double t275308 = (low9_110916 ? 0.5 : 0.8); set(L3_110924, NM(617), Value(t275308), SITE(182887)); t275308; });
(void)({ const double t275313 = ({ Value t275312 = ({ Value t275309 = get(get(L3_110924, NM(2749), SITE(182888)), NM(8), SITE(182889)); add(t275309, get(get(L3_110924, NM(2749), SITE(182890)), NM(203), SITE(182891))); }); (num(t275312) - ({ double t275311 = ({ Value t275310 = add(get(L3_110924, NM(1717), SITE(182892)), Value(1.6)); (num(t275310) * num(get(L3_110924, NM(4130), SITE(182893)))); }); (t275311 * num(get(L3_110924, NM(363), SITE(182894)))); })); }); set(L3_110924, NM(2535), Value(t275313), SITE(182895)); t275313; });
(void)({ const Value t275314 = Value(object()); set(self, NM(4124), t275314, SITE(182896)); t275314; });
(void)({ const Value t275315 = get(get(self, NM(113), SITE(182897)), NM(18), SITE(182898)); ({ const Value t275316[] = {TX(212), Value(low9_110916)}; invoke(t275315, NM(19), SITE(182899), t275316, uint32_t(2)); }); });
(void)({ const Value t275317 = get(get(self, NM(113), SITE(182900)), NM(18), SITE(182901)); ({ const Value t275318[] = {TX(3327), Value(big3_110917)}; invoke(t275317, NM(19), SITE(182902), t275318, uint32_t(2)); }); });
(void)({ Value t275320 = get(get(self, NM(2166), SITE(182903)), NM(22), SITE(182904)); ({ const Value t275319 = add(Value((foot8_110925 - b_110922)), TX(8)); set(t275320, NM(42), t275319, SITE(182905)); t275319; }); });
(void)({ const Value t275321 = listed({TX(3086), TX(3084), TX(3085)}); ({ const Value t275322[] = {Value(function(w20897, "", 2, {L3_110924, Value(low9_110916), Value(l_110920), Value(col_110923), h4_110914, Value(foot8_110925), self}, 2))}; invoke(t275321, NM(21), SITE(182906), t275322, uint32_t(1)); }); });
return undefined;
}
// lit7 174603
Value f21065(Value u_111701, Value v_111702, Value rx_111703, Value ry_111704, Value col_111705, double al_111706, Value y_111693, double X02_111686, Value g_111674, double X_111681, double n3_111689, double Y02_111687, double Y_111682) { 
return ({ double t277277 = ((((X02_111686 + (num(u_111701) * num(g_111674))) - X_111681) / n3_111689) + 1.0); double t277278 = ((((Y02_111687 - (num(v_111702) * num(g_111674))) - Y_111682) / n3_111689) + 1.0); double t277279 = ((num(rx_111703) * num(g_111674)) / n3_111689); f1856(y_111693, Value(t277277), Value(t277278), Value(t277279), Value(((num(ry_111704) * num(g_111674)) / n3_111689)), col_111705, Value(al_111706)); });
}
// back 175064
Value w21124(const Call& c) { Globals& G = *now_; (void)c;     Value p_112006 = c[0]; 
(void)({ const Value t277887 = p_112006; ({ const Value t277888[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(4207), Value(0.0)}; invoke(t277887, NM(158), SITE(184687), t277888, uint32_t(6)); }); });
{ double i_112007 = 0.0;
for (; (i_112007 < 40.0); (i_112007 = (i_112007 + 1.0))) {
(void)({ const Value t277890 = p_112006; ({ const Value t277891[] = {Value((num(({ const Value t277892[] = {Value(1.0), Value(i_112007)}; call(G.hash_260, undefined, t277892, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t277893[] = {Value(2.0), Value(i_112007)}; call(G.hash_260, undefined, t277893, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t277894[] = {Value(3.0), Value(i_112007)}; call(G.hash_260, undefined, t277894, uint32_t(2)); })), Value(0.012), TX(17550), Value(0.0)}; invoke(t277890, NM(158), SITE(184688), t277891, uint32_t(6)); }); });
} }
(void)({ const Value t277895 = p_112006; ({ const Value t277896[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(4232)}; invoke(t277895, NM(158), SITE(184689), t277896, uint32_t(5)); }); });
for (Walk t277897(listed({listed({Value(0.9), TX(17551)}), listed({Value(0.76), TX(17551)}), listed({Value(0.62), TX(17551)}), listed({Value(0.48), TX(17552)}), listed({Value(0.34), TX(17553)})})); t277897.next();) { const Value t277898 = listOf(t277897.now()); Value y_112008 = element(t277898, 0.0); Value c2_112009 = element(t277898, 1.0);
{
(void)({ const Value t277899 = p_112006; ({ const Value t277900[] = {Value(9.6), Value((num(y_112008) - 0.06)), Value(0.27), Value(0.12), TX(17554), G.INK21_5868, Value(0.02)}; invoke(t277899, NM(158), SITE(184690), t277900, uint32_t(7)); }); });
(void)({ const Value t277901 = p_112006; ({ const Value t277902[] = {Value(9.67), y_112008, Value(0.04), c2_112009, Value(0.0)}; invoke(t277901, NM(143), SITE(184691), t277902, uint32_t(5)); }); });
(void)({ const Value t277903 = p_112006; ({ const Value t277904[] = {Value(9.8), y_112008, Value(0.04), c2_112009, Value(0.0)}; invoke(t277903, NM(143), SITE(184692), t277904, uint32_t(5)); }); });
}
}
return undefined;
}
// function 175867
Value w21262(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112350 = c[0]; 
(void)({ const Value t278878 = p2_112350; ({ const Value t278879[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4744), G.INK21_5868, Value(0.01)}; invoke(t278878, NM(158), SITE(185062), t278879, uint32_t(7)); }); });
(void)({ const Value t278880 = p2_112350; ({ const Value t278881[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4232), G.INK21_5868, Value(0.008)}; invoke(t278880, NM(158), SITE(185063), t278881, uint32_t(7)); }); });
return undefined;
}
// function 176101
Value w21301(const Call& c) { (void)c;     const Value t279174 = listOf(c[0]); Value t_112441 = element(t279174, 0.0); Value n3_112442 = element(t279174, 1.0); Value v_112443 = element(t279174, 2.0); Value s2_112444 = element(t279174, 3.0); Value b_112445 = element(t279174, 4.0); Value till2_112446 = element(t279174, 5.0); 
return listed({t_112441, n3_112442, Value((num(v_112443) - 3.0)), s2_112444, b_112445, till2_112446});
}
// home 177368
Value w21487(const Call& c) { (void)c;      
return made(SHAPE(2849), {listed({Value(1.6), Value(2.32), Value(0.26), Value(2.0)}), Value(6.0), Value(0.5), listed({Value(84.0), Value(88.0), Value(104.0)}), listed({listed({Value(1.6), Value(1.5), Value(2.0), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.72)})}), listed({listed({Value(0.6), TX(4475), Value((-10.0)), Value(0.3)}), listed({Value(2.0), TX(17999), Value((-17.0)), Value(0.9), Value(0.9)})}), Value(function(w21488, "back", 4, {}, 2)), Value(function(w21491, "live", 3, {}, 2)), Value(function(w21493, "over", 1, {}, 2))});
}
// there 177480
Value w21508(const Call& c) { (void)c;      
return f6362(2.0);
}
// function 177948
Value w21588(const Call& c) { Globals& G = *now_; (void)c;   const double x_113311 = num(c.fn->held_()[0]); const double y_113309 = num(c.fn->held_()[1]);  Value p2_113312 = c[0]; 
return f6350(p2_113312, TX(800), Value(x_113311), Value((y_113309 - 0.03)), Value(0.02), 1.05, get(G.CUFF_5975, NM(2082), SITE(186295)));
}
// what 178145
Value w21631(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113453 = c[0]; Value h4_113454 = c[1]; 
(void)({ const Value t281787 = p2_113453; ({ const Value t281788[] = {add(element(h4_113454, 0.0), Value(0.055)), Value((num(element(h4_113454, 1.0)) - 0.08)), Value(0.08), Value(0.19), TX(17484), G.INK22_5923, Value(0.012), Value(0.003)}; invoke(t281787, NM(158), SITE(186455), t281788, uint32_t(8)); }); });
(void)({ const Value t281789 = p2_113453; ({ const Value t281790[] = {add(element(h4_113454, 0.0), Value(0.055)), add(element(h4_113454, 1.0), Value(0.1)), Value(0.08), Value(0.035), TX(1747), G.INK22_5923, Value(0.006), Value(0.003)}; invoke(t281789, NM(158), SITE(186456), t281790, uint32_t(8)); }); });
return undefined;
}
// function 178538
Value w21716(const Call& c) { Globals& G = *now_; (void)c;     Value p_113710 = c[0]; Value w_113711 = c[1]; Value h4_113712 = c[2]; 
(void)({ const Value t282384[] = {p_113710, w_113711, h4_113712, made(SHAPE(2937), {Value(0.5), Value(0.12)})}; call(G.FAR13_5974, undefined, t282384, uint32_t(4)); });
return undefined;
}
// scene 178887
Value w21766(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t282900 = listOf(c[0]); Value name_113856 = element(t282900, 1.0); Value t282901 = element(t282900, 2.0); if (t282901.undef()) t282901 = TX(2); Value here3_113857 = t282901; 
(void)({ const Value t282902 = name_113856; set(self, NM(200), t282902, SITE(187225)); t282902; });
(void)({ Value t282906 = get(self, NM(1433), SITE(187230)); ({ const Value t282905 = ({ const Value t282903 = self; ({ const Value t282904[] = {get(self, NM(766), SITE(187226)), name_113856, get(self, NM(1652), SITE(187227)), get(self, NM(54), SITE(187228))}; invoke(t282903, NM(696), SITE(187229), t282904, uint32_t(4)); }); }); set(t282906, NM(586), t282905, SITE(187231)); t282905; }); });
(void)({ Value t282908 = get(get(self, NM(1433), SITE(187232)), NM(248), SITE(187233)); ({ const Value t282907 = add(name_113856, Value(chance())); set(t282908, NM(214), t282907, SITE(187234)); t282907; }); });
(void)({ const Value t282909 = get(self, NM(1433), SITE(187235)); ({ const Value t282910[] = {name_113856, here3_113857}; invoke(t282909, NM(2490), SITE(187236), t282910, uint32_t(2)); }); });
return undefined;
}
// say 179746
Value w21989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_114293 = c[0]; Value who3_114294 = c[1]; Value text2_114295 = c[2]; Value t284668 = c[3]; if (t284668.undef()) t284668 = TX(2); Value set8_114296 = t284668; 
(void)({ const Value t284669 = self; invoke(t284669, NM(1085), SITE(189098), nullptr, uint32_t(0)); });
Value x_114297 = ({ const Value t284670 = self; invoke(t284670, NM(131), SITE(189099), nullptr, uint32_t(0)); });
if ((!truthy(x_114297) || !truthy(who3_114294))) {
return Value(0.0);
}
(void)({ const Value t284671 = get(self, NM(188), SITE(189100)); ({ const Value t284672[] = {x_114297, listed({who3_114294})}; invoke(t284671, NM(738), SITE(189101), t284672, uint32_t(2)); }); });
return ({ const Value t284673 = get(self, NM(188), SITE(189102)); ({ const Value t284674[] = {({ const Value t284675[] = {scene3_114293, who3_114294, text2_114295}; call(G.lineId_5051, undefined, t284675, uint32_t(3)); }), made(SHAPE(2970), {(truthy(({ const Value t284678 = element(G.ROOM13_6007, set8_114296); !truthy(t284678) ? t284678 : Value(!truthy(({ const Value t284676 = G.PHONE2_6008; ({ const Value t284677[] = {scene3_114293}; invoke(t284676, NM(58), SITE(189103), t284677, uint32_t(1)); }); }))); })) ? element(G.ROOM13_6007, set8_114296) : TX(2920)), (truthy(({ const Value t284681 = G.PHONE2_6008; ({ const Value t284682[] = {scene3_114293}; invoke(t284681, NM(58), SITE(189105), t284682, uint32_t(1)); }); })) ? Value(0.0) : ({ const Value t284679 = self; ({ const Value t284680[] = {who3_114294}; invoke(t284679, NM(115), SITE(189104), t284680, uint32_t(1)); }); })), Value(0.08)})}; invoke(t284673, NM(1108), SITE(189106), t284674, uint32_t(2)); }); });
}
// unseen 180592
Value w22064(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285267 = ({ const Value t285263 = get(G.body2_6013, NM(18), SITE(189641)); ({ const Value t285264[] = {TX(1828)}; invoke(t285263, NM(2414), SITE(189642), t285264, uint32_t(1)); }); }); truthy(t285267) ? t285267 : ({ const Value t285265 = get(G.body2_6013, NM(18), SITE(189643)); ({ const Value t285266[] = {TX(2471)}; invoke(t285265, NM(2414), SITE(189644), t285266, uint32_t(1)); }); }); });
}
// function 181397
Value w22185(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_6218, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6208, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 181869
Value w22350(const Call& c) { Globals& G = *now_; (void)c;     Value k_114762 = c[0]; 
return Value(({ Value t286710 = element(get(G.S36_6039, NM(2427), SITE(190975)), k_114762); equal(t286710, element(G.CONTROLS_6037, k_114762)); }));
}
// quickly 181912
Value w22363(const Call& c) { Globals& G = *now_; (void)c;     Value now4_114774 = c[0]; 
if (((equal(G.sheet9_6243, TX(3248)) && !truthy(get(G.pad2_6356, NM(132), SITE(191034)))) && ({ double t286791 = (num(now4_114774) - num(G.askedAt_6323)); (t286791 > (truthy(G.openK_6248) ? 12000.0 : 6000.0)); }))) {
(void)f6419(G.sheet9_6243, undefined);
}
return undefined;
}
// open9 182500
Value w22438(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287200 = get(G.S36_6039, NM(2406), SITE(191388)); !truthy(t287200) ? t287200 : Value(!truthy(get(({ const Value t287199[] = {TX(4829)}; call(G.__6012, undefined, t287199, uint32_t(1)); }), NM(1093), SITE(191389)))); });
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)f1, "tune.js:8 shiftPoints"},
{(const void*)w22, "roadshape.js:68 function"},
{(const void*)f28, "peoples.js:71 of3"},
{(const void*)f45, "townfolk.js:49 poolsIn"},
{(const void*)w127, "mould.js:36 bezierCurveTo"},
{(const void*)w135, "mould.js:43 function"},
{(const void*)f259, "alpsview.js:27 Y"},
{(const void*)w275, "window.js:7 goods"},
{(const void*)f323, "road.js:55 build9"}, {(const void*)w323, "road.js:55 build9"},
{(const void*)w343, "road.js:123 function"},
{(const void*)w376, "road.js:159 function"},
{(const void*)w425, "road.js:49 function"},
{(const void*)f471, "road.js:219 profile2"}, {(const void*)w471, "road.js:219 profile2"},
{(const void*)w566, "carart.js:1189 function"},
{(const void*)f637, "carart.js:1361 hatOf"},
{(const void*)f667, "carart.js:1432 grad"},
{(const void*)w791, "figure.js:175 function"},
{(const void*)f892, "fauna.js:101 limb3"},
{(const void*)w907, "fauna.js:182 function"},
{(const void*)f917, "fauna.js:194 hump2"},
{(const void*)w1004, "stationroom.js:15 function"},
{(const void*)f1094, "roadstop.js:192 filler"},
{(const void*)f1138, "restplace.js:64 dark5"},
{(const void*)w1159, "stationlocal.js:53 function"},
{(const void*)g1300, "stationlocal.js:134 function"}, {(const void*)w1300, "stationlocal.js:134 function"},
{(const void*)g1328, "stationlocal.js:157 function"}, {(const void*)w1328, "stationlocal.js:157 function"},
{(const void*)g1370, "stationwild.js:19 function"}, {(const void*)w1370, "stationwild.js:19 function"},
{(const void*)g1389, "stationwild.js:26 function"}, {(const void*)w1389, "stationwild.js:26 function"},
{(const void*)g1443, "stationwild.js:54 function"}, {(const void*)w1443, "stationwild.js:54 function"},
{(const void*)w1503, "stationrest.js:16 function"},
{(const void*)g1573, "stationrest.js:73 function"}, {(const void*)w1573, "stationrest.js:73 function"},
{(const void*)g1577, "stationrest.js:74 function"}, {(const void*)w1577, "stationrest.js:74 function"},
{(const void*)g1616, "stationmoonrest.js:40 function"}, {(const void*)w1616, "stationmoonrest.js:40 function"},
{(const void*)g1643, "stationplays.js:44 wash"}, {(const void*)w1643, "stationplays.js:44 wash"},
{(const void*)f1830, "clouds.js:233 flash"},
{(const void*)w1902, "roadcut.js:30 function"},
{(const void*)f1997, "roadpaint.js:75 e"},
{(const void*)f2026, "roadpaint.js:90 go4"},
{(const void*)f2078, "roadview.js:166 hornOn"},
{(const void*)f2116, "roadview.js:377 lean_"},
{(const void*)w2123, "roadview.js:387 function"},
{(const void*)f2146, "roadview.js:418 headland"},
{(const void*)f2270, "roadview.js:663 flush2"},
{(const void*)f2357, "roadview.js:824 low9"},
{(const void*)f2387, "roadview.js:211 kit5"},
{(const void*)w2401, "roadview.js:217 function"},
{(const void*)w2482, "roadview.js:845 function"},
{(const void*)f2494, "roadview.js:878 alone"},
{(const void*)f2525, "alpsland.js:50 area5"},
{(const void*)f2635, "nevadaland.js:89 hut4"}, {(const void*)w2635, "nevadaland.js:89 hut4"},
{(const void*)w2648, "nevadaland.js:119 function"},
{(const void*)f2704, "nevadasights.js:168 X"},
{(const void*)w2733, "nevadacity.js:160 function"},
{(const void*)w2754, "africahouses.js:31 back"},
{(const void*)f2828, "stalls.js:48 stallRow"},
{(const void*)w2890, "asiaview.js:145 function"},
{(const void*)w2908, "asiaview.js:170 function"},
{(const void*)w3023, "africaplaces.js:108 function"},
{(const void*)f3025, "africaplaces.js:112 clayhouse"}, {(const void*)w3025, "africaplaces.js:112 clayhouse"},
{(const void*)f3045, "floridaview.js:84 oldbridge"},
{(const void*)w3143, "floridacity.js:38 function"},
{(const void*)w3181, "moontown.js:142 fig"},
{(const void*)f3237, "mooncity.js:95 thing2"}, {(const void*)w3237, "mooncity.js:95 thing2"},
{(const void*)f3290, "mooncity.js:133 sparks"},
{(const void*)f3299, "mooncity.js:143 t"},
{(const void*)f3320, "mooncity.js:180 boats"},
{(const void*)f3455, "moonlockview.js:131 boardFace"},
{(const void*)f3471, "dreamview.js:21 pet"},
{(const void*)f3545, "japankit.js:164 dice5"},
{(const void*)w3637, "japantokyo.js:165 function"},
{(const void*)f3822, "coarse.js:57 h4"},
{(const void*)w3868, "gorge.js:71 blocks3"},
{(const void*)f3925, "earth.js:47 soft9"},
{(const void*)f3991, "earth.js:98 G17"}, {(const void*)w3991, "earth.js:98 G17"},
{(const void*)f4148, "sites.js:317 stroke"},
{(const void*)w4367, "form3.js:137 function"},
{(const void*)w4394, "form3.js:190 function"},
{(const void*)w4507, "meet.js:10 across"},
{(const void*)f4645, "wetland.js:10 any2"},
{(const void*)w4714, "solid.js:10 function"},
{(const void*)f4745, "solid.js:37 X"},
{(const void*)w4795, "solid.js:70 f3"},
{(const void*)f4830, "solid.js:84 flip4"}, {(const void*)w4830, "solid.js:84 flip4"},
{(const void*)w4905, "traffic.js:26 function"},
{(const void*)f4922, "traffic.js:108 rlf"},
{(const void*)f4932, "traffic.js:330 doors3"},
{(const void*)w4939, "traffic.js:349 function"},
{(const void*)f5015, "pools.js:10 piece2"},
{(const void*)w5082, "crash.js:132 function"},
{(const void*)f5137, "surround.js:10 absorb"},
{(const void*)w5147, "radio.js:24 function"},
{(const void*)w5166, "builder.js:25 function"},
{(const void*)w5173, "builder.js:31 function"},
{(const void*)f5223, "builder.js:15 dream2"},
{(const void*)w5238, "builder.js:38 rumour"},
{(const void*)w5242, "builder.js:41 function"},
{(const void*)f5418, "career.js:471 tell"},
{(const void*)w5450, "career.js:716 function"},
{(const void*)w5645, "shoprudy.js:48 function"},
{(const void*)f5681, "shopunder.js:11 lying3"},
{(const void*)w5686, "shopunder.js:19 function"},
{(const void*)f5898, "shophome.js:107 extras3"}, {(const void*)w5898, "shophome.js:107 extras3"},
{(const void*)w5944, "shopshed.js:138 function"},
{(const void*)w5986, "shopshed.js:199 at"},
{(const void*)f6028, "shopshed.js:250 x"},
{(const void*)w6108, "shoppaint.js:44 at"},
{(const void*)f6154, "shopacts.js:61 hoisting"},
{(const void*)w6209, "shopacts.js:162 function"},
{(const void*)w6326, "shopbig.js:74 function"},
{(const void*)w6479, "clocks.js:1 core"},
{(const void*)f6684, "dials2.js:12 topOf2"},
{(const void*)w6754, "dials2.js:186 max"},
{(const void*)f6801, "dials2.js:310 tape2"},
{(const void*)w6857, "dials2.js:432 back"},
{(const void*)w6964, "dials.js:152 two"},
{(const void*)w7017, "dials.js:300 back"},
{(const void*)w7048, "dials.js:369 arc"},
{(const void*)w7143, "dials.js:499 quiet"},
{(const void*)w7162, "dials.js:561 ink"},
{(const void*)w7164, "dials.js:566 marks"},
{(const void*)w7184, "clocks.js:7 rgb"},
{(const void*)w7185, "clocks.js:7 function"},
{(const void*)w7207, "clocks.js:40 TEMPS"},
{(const void*)w7406, "roadshape.js:41 usual"},
{(const void*)w7531, "leafwork.js:10 round"},
{(const void*)w7623, "germanyview.js:45 barge"},
{(const void*)f7631, "germanyview.js:77 wAt"},
{(const void*)w7672, "germanchurches.js:12 gothic"},
{(const void*)w7777, "pumproofs.js:37 larkOf"},
{(const void*)w7790, "pumproofs.js:40 function"},
{(const void*)w7812, "germanystation.js:20 below"},
{(const void*)w8047, "germanysights.js:135 viewtower"},
{(const void*)f8128, "germanyland.js:111 a2"},
{(const void*)w8248, "europe.js:14 heather"},
{(const void*)w8260, "europe.js:34 species"},
{(const void*)w8273, "road.js:7 function"},
{(const void*)w8307, "loads.js:22 cardboard"},
{(const void*)w8398, "carart.js:1158 num3"},
{(const void*)w8602, "roadclose.js:18 gate"},
{(const void*)w8629, "roadclose.js:91 function"},
{(const void*)w8861, "figure.js:38 squat"},
{(const void*)w8905, "figure.js:83 shoulder"},
{(const void*)w8908, "figure.js:86 low"},
{(const void*)w8933, "figure.js:111 juggle"},
{(const void*)w8993, "wildkin.js:25 function"},
{(const void*)w9093, "roadyard.js:72 clamp01"},
{(const void*)w9245, "roadstop.js:185 function"},
{(const void*)g9324, "stationplays.js:76 function"}, {(const void*)w9324, "stationplays.js:76 function"},
{(const void*)g9363, "stationplays.js:103 function"}, {(const void*)w9363, "stationplays.js:103 function"},
{(const void*)w9379, "stationplays.js:112 function"},
{(const void*)w9566, "stationlife.js:213 function"},
{(const void*)w9621, "stationlife.js:263 cooler"},
{(const void*)w9703, "roadherd.js:22 function"},
{(const void*)w9726, "shopwrecks.js:1 packed"},
{(const void*)w9780, "shopthings.js:1 plate"},
{(const void*)w9855, "roadage.js:106 function"},
{(const void*)w9894, "roadage.js:166 way"},
{(const void*)w9978, "clouds.js:79 function"},
{(const void*)w10067, "wild.js:18 when"},
{(const void*)w10086, "wild.js:60 garment"},
{(const void*)w10147, "weatherview.js:5 pass"},
{(const void*)w10182, "weatherview.js:89 function"},
{(const void*)w10225, "shopthings.js:28 p"},
{(const void*)w10378, "outside.js:14 doomed"},
{(const void*)w10562, "alpssights.js:33 function"},
{(const void*)w10675, "alpsland.js:19 dolomites"},
{(const void*)w10768, "alpslittles.js:38 function"},
{(const void*)w10883, "nevadaview.js:151 night_"},
{(const void*)w10912, "nevadaview.js:225 function"},
{(const void*)w10984, "nevadaview.js:341 sweptShop"},
{(const void*)w10987, "nevadaview.js:342 function"},
{(const void*)w11066, "nevadaland.js:182 placed3"},
{(const void*)w11131, "nevadasights.js:15 block3"},
{(const void*)w11349, "nevadalittles.js:104 lakeanglers"},
{(const void*)f11443, "nevadacity.js:51 c0"},
{(const void*)w11511, "africaplants.js:7 cushion"},
{(const void*)f11531, "africaplants.js:23 h4"},
{(const void*)w11614, "africalittles.js:41 function"},
{(const void*)w11657, "africalittles.js:71 tyreman"},
{(const void*)w11682, "africalittles.js:97 devil"},
{(const void*)w11772, "africaview.js:104 shoreline"},
{(const void*)f11784, "africaview.js:162 lit7"},
{(const void*)w11815, "stalls.js:42 K_"},
{(const void*)w11870, "africamarket.js:46 fruits"},
{(const void*)w11932, "asiaview.js:59 banj"},
{(const void*)w11949, "asiaview.js:61 wetbush"},
{(const void*)w11980, "asiaview.js:236 graves"},
{(const void*)w11987, "asiaview.js:256 tinhouses"},
{(const void*)w12022, "asiaview.js:316 hammocks"},
{(const void*)w12036, "asiaview.js:337 egrets"},
{(const void*)w12083, "asiaplaces.js:17 treefern"},
{(const void*)w12204, "africaplaces.js:24 lakes"},
{(const void*)w12211, "africaplaces.js:82 wins"},
{(const void*)w12271, "africaplaces.js:182 function"},
{(const void*)w12294, "africaplaces.js:211 honeystand"},
{(const void*)w12334, "africa.js:29 sand2"},
{(const void*)w12399, "asiabazaar.js:21 function"},
{(const void*)w12449, "asiabazaar.js:76 function"},
{(const void*)w12470, "asia.js:22 delta"},
{(const void*)w12618, "floridaview.js:222 lounger"},
{(const void*)w12646, "floridaview.js:251 bridgefishers"},
{(const void*)w12661, "floridaview.js:267 whitebirds"},
{(const void*)w12662, "floridaview.js:268 airboat"},
{(const void*)w12727, "floridaplaces.js:41 flat6"},
{(const void*)w12734, "floridaplaces.js:142 function"},
{(const void*)w12821, "floridaplaces.js:231 crawler"},
{(const void*)w12849, "floridaplaces.js:256 function"},
{(const void*)w12867, "floridaplaces.js:278 function"},
{(const void*)w12879, "floridaplaces.js:292 function"},
{(const void*)w12936, "florida.js:41 function"},
{(const void*)w12964, "florida.js:89 function"},
{(const void*)w13039, "moonstamp.js:29 green"},
{(const void*)w13070, "moonstamp.js:75 pipes"},
{(const void*)w13207, "mooncity.js:88 BENCH"},
{(const void*)w13244, "mooncity.js:242 may"},
{(const void*)w13284, "moonlockview.js:62 function"},
{(const void*)w13296, "moonlockview.js:118 paint"},
{(const void*)w13383, "dreamview.js:54 behind5"},
{(const void*)w13431, "dreamview.js:160 luggage"},
{(const void*)w13544, "japankit.js:121 function"},
{(const void*)w13551, "japantokyo.js:7 pickOf3"},
{(const void*)w13593, "japantokyo.js:160 townhouse2"},
{(const void*)w13676, "japanplaces.js:63 oysterrafts"},
{(const void*)w13727, "japanlittles.js:19 hex5"},
{(const void*)w13819, "japanlittles.js:122 tetrapods"},
{(const void*)w13833, "japanlittles.js:136 bearsign"},
{(const void*)w13871, "japanview.js:23 B8"},
{(const void*)w13910, "japan.js:61 species"},
{(const void*)f14154, "rails.js:74 sh3"},
{(const void*)w14178, "sites.js:15 function"},
{(const void*)w14193, "sites.js:33 gable"},
{(const void*)w14271, "sites.js:140 straw"},
{(const void*)w14306, "sites.js:194 build"},
{(const void*)w14333, "sites.js:251 build"},
{(const void*)w14347, "mend.js:5 B9"},
{(const void*)w14392, "close.js:16 flower"},
{(const void*)w14398, "close.js:19 plant"},
{(const void*)w14415, "close.js:40 dir"},
{(const void*)w14477, "moon.js:74 function"},
{(const void*)w14480, "moon.js:74 function"},
{(const void*)w14511, "moon.js:110 lock"},
{(const void*)w14616, "moon.js:161 function"},
{(const void*)w14854, "scene.js:37 toFro3"},
{(const void*)w14865, "scene.js:48 left_"},
{(const void*)w15061, "scene.js:282 function"},
{(const void*)f15106, "scene.js:339 X"},
{(const void*)w15146, "scene.js:387 at15"},
{(const void*)w15444, "traffic.js:341 tape"},
{(const void*)w15545, "traffic.js:509 function"},
{(const void*)w15548, "traffic.js:514 lid"},
{(const void*)w15622, "traffic.js:649 face"},
{(const void*)w15735, "young.js:5 function"},
{(const void*)w15929, "icons.js:15 mir"},
{(const void*)w15971, "icons.js:432 dash"},
{(const void*)w15993, "icons.js:686 front"},
{(const void*)w16096, "cars2.js:372 bonnet"},
{(const void*)w16105, "groupc.js:3 screws"},
{(const void*)w16167, "hoods.js:59 draw"},
{(const void*)w16186, "hoods.js:84 draw"},
{(const void*)f16256, "out.js:45 turn6"},
{(const void*)w16403, "moonview.js:85 function"},
{(const void*)w16503, "fall.js:36 trail"},
{(const void*)w16691, "room.js:68 function"},
{(const void*)w16743, "icons.js:3 crank3"},
{(const void*)w16755, "icons.js:60 door"},
{(const void*)w16826, "cab.js:72 function"},
{(const void*)w16838, "glass.js:8 step"},
{(const void*)w16899, "scene.js:143 hop"},
{(const void*)w16913, "scene.js:161 plan"},
{(const void*)w16935, "scene.js:272 options"},
{(const void*)w17037, "scene.js:631 one"},
{(const void*)w17098, "ride.js:5 able"},
{(const void*)w17112, "ride.js:25 down"},
{(const void*)w17135, "ride.js:67 function"},
{(const void*)f17168, "strip.js:59 gate3"},
{(const void*)w17197, "order.js:4 function"},
{(const void*)w17429, "surroundlife.js:27 function"},
{(const void*)w17481, "surroundlife.js:82 function"},
{(const void*)w17521, "surroundlife.js:124 function"},
{(const void*)w17524, "surroundlife.js:127 function"},
{(const void*)w17526, "surroundlife.js:129 function"},
{(const void*)w17527, "surroundlife.js:130 function"},
{(const void*)w17542, "surroundlife.js:146 function"},
{(const void*)w17546, "surroundlife.js:151 function"},
{(const void*)w17586, "surroundlife.js:193 function"},
{(const void*)w17736, "surround.js:139 function"},
{(const void*)w17764, "surround.js:163 function"},
{(const void*)w17774, "surround.js:166 function"},
{(const void*)w17790, "surround.js:186 near"},
{(const void*)w17849, "surround.js:286 function"},
{(const void*)w17872, "station.js:40 set"},
{(const void*)g17912, "station.js:131 sing"}, {(const void*)w17912, "station.js:131 sing"},
{(const void*)w17915, "station.js:138 cue"},
{(const void*)w18048, "announcer.js:70 function"},
{(const void*)w18056, "announcer.js:82 function"},
{(const void*)w18060, "announcer.js:82 function"},
{(const void*)f18152, "stage.js:117 nm"},
{(const void*)w18200, "venue.js:43 function"},
{(const void*)f18279, "venue.js:156 X"},
{(const void*)w18326, "roaddock.js:56 past"},
{(const void*)w18534, "hello.js:39 go"},
{(const void*)w18590, "pad.js:45 function"},
{(const void*)w18628, "story.js:24 signed"},
{(const void*)w18750, "story.js:253 lines"},
{(const void*)w18777, "story.js:294 act"},
{(const void*)w18797, "story.js:327 lines"},
{(const void*)w18922, "career.js:21 between5"},
{(const void*)w18988, "career.js:237 flat9"},
{(const void*)w19014, "career.js:285 beats"},
{(const void*)w19034, "career.js:315 dealer"},
{(const void*)w19187, "career.js:554 function"},
{(const void*)w19193, "career.js:556 buy"},
{(const void*)w19237, "career.js:596 scenelater"},
{(const void*)w19503, "career.js:1065 short"},
{(const void*)w19574, "shopyard.js:4 function"},
{(const void*)w19594, "shoprudy.js:66 function"},
{(const void*)w19611, "shoprudy.js:72 function"},
{(const void*)w19612, "shoprudy.js:72 function"},
{(const void*)w19726, "shopollie.js:1 things"},
{(const void*)w19737, "shopunder.js:14 lies2"},
{(const void*)w20162, "shopshed.js:72 function"},
{(const void*)w20317, "shoplife.js:27 function"},
{(const void*)w20371, "shoplife.js:43 function"},
{(const void*)w20404, "shoplife.js:56 function"},
{(const void*)w20425, "shopvoice.js:40 function"},
{(const void*)w20496, "shop.js:24 save"},
{(const void*)w20521, "shop.js:52 settle"},
{(const void*)w20548, "shop.js:74 function"},
{(const void*)f20554, "shop.js:84 floor9"}, {(const void*)w20554, "shop.js:84 floor9"},
{(const void*)w20600, "shopview.js:18 load"},
{(const void*)w20629, "shopview.js:40 function"},
{(const void*)w20741, "shopfilm.js:37 function"},
{(const void*)w20771, "firstplaces.js:17 pools4"},
{(const void*)w20780, "firstplaces.js:36 live"},
{(const void*)w20817, "firstplaces.js:107 base"},
{(const void*)w20895, "firstevening.js:79 layout"},
{(const void*)f21065, "lastweek.js:65 lit7"},
{(const void*)w21124, "weekcard.js:77 back"},
{(const void*)w21262, "weekcard.js:175 function"},
{(const void*)w21301, "weekcard.js:200 function"},
{(const void*)w21487, "storyart.js:131 home"},
{(const void*)w21508, "storyart.js:137 there"},
{(const void*)w21588, "storyart.js:185 function"},
{(const void*)w21631, "storyart.js:198 what"},
{(const void*)w21716, "storyart.js:229 function"},
{(const void*)w21766, "storyview.js:49 scene"},
{(const void*)w21989, "storyvoice.js:20 say"},
{(const void*)w22064, "main.js:206 unseen"},
{(const void*)w22185, "main.js:323 function"},
{(const void*)w22350, "main.js:452 function"},
{(const void*)w22363, "main.js:463 quickly"},
{(const void*)w22438, "main.js:540 open9"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
