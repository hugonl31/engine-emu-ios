#include "game.hpp"
// function 8018
Value w49(const Call& c) { (void)c;   const Value c2_6368 = c.fn->held_()[0];  Value q2_6462 = c[0]; Value i_6463 = c[1]; 
return ({ const Value t566 = c2_6368; const Value t567 = element(t566, (truthy(i_6463) ? TX(56) : TX(57))); ({ const Value t568[] = {element(q2_6462, 0.0), element(q2_6462, 1.0)}; call(t567, t566, t568, uint32_t(2)); }); });
}
// bone2 8836
Value f163(Value l_6639, double T4_6640, Value col_6641, Value tone3_6631, double w_6634, Value c2_6628) { Globals& G = *now_; 
for (Walk t1491(listed({listed({({ const Value t1493[] = {G.DARK_272}; call(tone3_6631, undefined, t1493, uint32_t(1)); }), Value((T4_6640 + (w_6634 * 1.6)))}), listed({col_6641, Value(T4_6640)})})); t1491.next();) { const Value t1492 = listOf(t1491.now()); Value a2_6642 = element(t1492, 0.0); Value b_6643 = element(t1492, 1.0);
{
(void)({ const Value t1494 = a2_6642; set(c2_6628, NM(146), t1494, SITE(818)); t1494; });
(void)({ const Value t1495 = b_6643; set(c2_6628, NM(147), t1495, SITE(819)); t1495; });
(void)({ const Value t1496 = c2_6628; invoke(t1496, NM(148), SITE(820), nullptr, uint32_t(0)); });
(void)({ const Value t1497 = l_6639; ({ const Value t1498[] = {Value(function(w164, "", 2, {c2_6628}, 2))}; invoke(t1497, NM(12), SITE(821), t1498, uint32_t(1)); }); });
(void)({ const Value t1499 = c2_6628; invoke(t1499, NM(150), SITE(822), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// timber 10677
Value f286(Value K_7757, Value x_7758, Value y_7759, Value m3_7760, Value o_7761) { Globals& G = *now_; 
const Value t3191 = K_7757; needObject(t3191); Value c2_7762 = get(t3191, NM(127), SITE(1956)); Value mat5_7764 = ({ const Value t3193 = get(o_7761, NM(366), SITE(1957)); truthy(t3193) ? t3193 : ({ const Value t3192[] = {K_7757}; call(G.near_375, undefined, t3192, uint32_t(1)); }); }); Value w_7765 = ({ const Value t3194 = get(o_7761, NM(32), SITE(1958)); truthy(t3194) ? t3194 : Value(9.0); }); Value fl_7766 = ({ const Value t3195 = get(o_7761, NM(390), SITE(1959)); truthy(t3195) ? t3195 : Value(2.0); }); double H1_7767 = 2.9; double H5_7768 = (H1_7767 + ((num(fl_7766) - 1.0) * 2.7)); double rise_7769 = (num(w_7765) * (0.5 + (0.1 * num(f287(1.0, o_7761))))); bool all6_7770 = less(m3_7760, Value(3.0), 1); Value P14_7771 = ({ const Value t3196[] = {K_7757, x_7758, y_7759, m3_7760, ({ const Value t3197 = get(o_7761, NM(365), SITE(1960)); truthy(t3197) ? t3197 : get(K_7757, NM(365), SITE(1961)); })}; call(G.pen_376, undefined, t3196, uint32_t(5)); }); Value wall4_7772 = ({ const Value t3198[] = {({ Value t3200 = listed({listed({Value(222.0), Value(212.0), Value(188.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(204.0), Value(178.0), Value(128.0)}), listed({Value(196.0), Value(166.0), Value(146.0)})}); element(t3200, (({ Value t3199 = get(o_7761, NM(408), SITE(1963)); !equal(t3199, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_7761, NM(408), SITE(1962))), 4.0) + 4.0), 4.0) : double(i32((num(f287(2.0, o_7761)) * 4.0)) | i32(0.0)))); })}; call(mat5_7764, undefined, t3198, uint32_t(1)); }); Value wood4_7773 = ({ const Value t3201[] = {({ Value t3203 = listed({listed({Value(84.0), Value(58.0), Value(44.0)}), listed({Value(70.0), Value(56.0), Value(50.0)}), listed({Value(112.0), Value(60.0), Value(46.0)})}); element(t3203, (({ Value t3202 = get(o_7761, NM(408), SITE(1965)); !equal(t3202, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_7761, NM(408), SITE(1964))), 3.0) + 3.0), 3.0) : double(i32((num(f287(3.0, o_7761)) * 3.0)) | i32(0.0)))); })}; call(mat5_7764, undefined, t3201, uint32_t(1)); }); Value ground4_7774 = ({ const Value t3204[] = {({ Value t3205 = listed({listed({Value(176.0), Value(164.0), Value(146.0)}), listed({Value(150.0), Value(134.0), Value(120.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}); element(t3205, double(i32((num(f287(4.0, o_7761)) * 3.0)) | i32(0.0))); })}; call(mat5_7764, undefined, t3204, uint32_t(1)); });
(void)({ const double t3206 = (all6_7770 ? 1.0 : 0.7); set(c2_7762, NM(147), Value(t3206), SITE(1966)); t3206; });
(void)({ const Value t3207 = P14_7771; ({ const Value t3208[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_7767)}), listed({w_7765, Value(H1_7767)}), listed({w_7765, Value((-0.3))})}), ground4_7774}; invoke(t3207, NM(129), SITE(1967), t3208, uint32_t(2)); }); });
(void)({ const Value t3209 = P14_7771; ({ const Value t3210[] = {listed({listed({Value(0.0), Value(H1_7767)}), listed({Value(0.0), Value(H5_7768)}), listed({Value((num(w_7765) / 2.0)), Value((H5_7768 + rise_7769))}), listed({w_7765, Value(H5_7768)}), listed({w_7765, Value(H1_7767)})}), wall4_7772}; invoke(t3209, NM(129), SITE(1968), t3210, uint32_t(2)); }); });
double n3_7775 = Jmax(3.0, Jround((num(w_7765) / 1.9))); double g_7776 = (num(w_7765) / n3_7775); Value l_7777 = Value(array());
{ double b_7784 = H1_7767;
for (; (b_7784 < (H5_7768 + (rise_7769 * 0.8))); (void)(b_7784 = ({ double t3211 = b_7784; (t3211 + ((b_7784 < H5_7768) ? 2.7 : (rise_7769 * 0.42))); }))) {
(void)({ const Value t3213 = l_7777; ({ const Value t3214[] = {listed({listed({Value(f288(b_7784, H5_7768, rise_7769, w_7765)), Value(b_7784)}), listed({Value((num(w_7765) - f288(b_7784, H5_7768, rise_7769, w_7765))), Value(b_7784)})})}; invoke(t3213, NM(5), SITE(1969), t3214, uint32_t(1)); }); });
} }
if (less(m3_7760, Value(0.9), 1)) {
{
{ double e_7785 = 0.0;
for (; (e_7785 <= n3_7775); (e_7785 = (e_7785 + 1.0))) {
{
double a2_7786 = (e_7785 * g_7776); double top2_7787 = Jmin((H5_7768 + (rise_7769 * 0.92)), (H5_7768 + (rise_7769 * (1.0 - ({ double t3216 = std::fabs((a2_7786 - (num(w_7765) / 2.0))); (t3216 / (num(w_7765) / 2.0)); })))));
(void)({ const Value t3217 = l_7777; ({ const Value t3218[] = {listed({listed({Value(a2_7786), Value(H1_7767)}), listed({Value(a2_7786), Value(Jmax(H5_7768, top2_7787))})})}; invoke(t3217, NM(5), SITE(1970), t3218, uint32_t(1)); }); });
}
} }
}
}
if (less(m3_7760, Value(1.7), 1)) {
{ double f3_7788 = 1.0;
for (; less(Value(f3_7788), fl_7766, 0); (f3_7788 = (f3_7788 + 1.0))) {
{
double b_7789 = (H1_7767 + ((f3_7788 - 1.0) * 2.7));
(void)({ const Value t3220 = l_7777; ({ const Value t3221[] = {listed({listed({Value(0.0), Value((b_7789 + 1.9))}), listed({Value(g_7776), Value(b_7789)})}), listed({listed({w_7765, Value((b_7789 + 1.9))}), listed({Value((num(w_7765) - g_7776)), Value(b_7789)})})}; invoke(t3220, NM(5), SITE(1971), t3221, uint32_t(2)); }); });
if ((n3_7775 > 4.0)) {
{
double a2_7790 = ((1.0 + double(i32((num(f287((5.0 + f3_7788), o_7761)) * (n3_7775 - 3.0))) | i32(0.0))) * g_7776);
(void)({ const Value t3222 = l_7777; ({ const Value t3223[] = {listed({listed({Value(a2_7790), Value(b_7789)}), listed({Value((a2_7790 + g_7776)), Value((b_7789 + 1.1))})}), listed({listed({Value((a2_7790 + g_7776)), Value(b_7789)}), listed({Value(a2_7790), Value((b_7789 + 1.1))})})}; invoke(t3222, NM(5), SITE(1972), t3223, uint32_t(2)); }); });
}
}
(void)({ const Value t3224 = l_7777; ({ const Value t3225[] = {listed({listed({Value(0.0), Value((b_7789 + 1.1))}), listed({w_7765, Value((b_7789 + 1.1))})})}; invoke(t3224, NM(5), SITE(1973), t3225, uint32_t(1)); }); });
}
} }
}
(void)({ const Value t3226 = P14_7771; ({ const Value t3227[] = {l_7777, wood4_7773, Value((all6_7770 ? (0.2 * num(m3_7760)) : 0.8))}; invoke(t3226, NM(372), SITE(1974), t3227, uint32_t(3)); }); });
(void)({ const Value t3229 = ({ const Value t3228 = get(o_7761, NM(365), SITE(1975)); truthy(t3228) ? t3228 : get(K_7757, NM(365), SITE(1976)); }); set(c2_7762, NM(146), t3229, SITE(1977)); t3229; });
(void)({ const double t3230 = 0.7; set(c2_7762, NM(147), Value(t3230), SITE(1978)); t3230; });
if (less(m3_7760, Value(1.0), 1)) {
{
{ double f3_7791 = 1.0;
for (; less(Value(f3_7791), fl_7766, 0); (f3_7791 = (f3_7791 + 1.0))) {
{ double e_7792 = 0.0;
for (; (e_7792 < n3_7775); (e_7792 = (e_7792 + 1.0))) {
if (truthy(({ const double t3234 = double(i32(({ double t3233 = e_7792; (t3233 + f3_7791); })) & i32(1.0)); truthy(t3234) ? Value(t3234) : Value((n3_7775 < 4.0)); }))) {
(void)({ const Value t3235 = P14_7771; ({ const Value t3236[] = {Value(((e_7792 * g_7776) + (g_7776 * 0.22))), Value(((H1_7767 + ((f3_7791 - 1.0) * 2.7)) + 1.2)), Value((g_7776 * 0.56)), Value(1.1), ({ const Value t3237[] = {K_7757, ({ const Value t3238[] = {get(o_7761, NM(296), SITE(1979)), Value((20.0 + f3_7791)), Value(e_7792)}; call(G.hash_28, undefined, t3238, uint32_t(3)); })}; call(G.pane_377, undefined, t3237, uint32_t(2)); }), Value(all6_7770)}; invoke(t3235, NM(259), SITE(1980), t3236, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t3239 = P14_7771; ({ const Value t3240[] = {Value(((num(w_7765) / 2.0) - 0.45)), Value((H5_7768 + (rise_7769 * 0.12))), Value(0.9), Value(1.0), ({ const Value t3241[] = {K_7757, f287(30.0, o_7761)}; call(G.pane_377, undefined, t3241, uint32_t(2)); }), Value(all6_7770)}; invoke(t3239, NM(259), SITE(1981), t3240, uint32_t(6)); }); });
if (all6_7770) {
{
(void)({ const Value t3242 = P14_7771; ({ const Value t3243[] = {Value((num(w_7765) * 0.14)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t3244[] = {listed({Value(88.0), Value(62.0), Value(46.0)})}; call(mat5_7764, undefined, t3244, uint32_t(1)); })}; invoke(t3242, NM(259), SITE(1982), t3243, uint32_t(5)); }); });
(void)({ const Value t3245 = P14_7771; ({ const Value t3246[] = {Value((num(w_7765) * 0.42)), Value(1.0), Value((num(w_7765) * 0.4)), Value(1.2), ({ const Value t3247[] = {K_7757, f287(31.0, o_7761)}; call(G.pane_377, undefined, t3247, uint32_t(2)); })}; invoke(t3245, NM(259), SITE(1983), t3246, uint32_t(5)); }); });
{ double f3_7793 = 1.0;
for (; less(Value(f3_7793), fl_7766, 0); (f3_7793 = (f3_7793 + 1.0))) {
if (((less(get(K_7757, NM(445), SITE(1984)), Value(0.3), 0) && less(get(get(K_7757, NM(97), SITE(1985)), NM(389), SITE(1986)), Value(0.1), 1)) && less(f287(33.0, o_7761), Value(0.6), 0))) {
{
{ double e_7794 = 0.0;
for (; (e_7794 < n3_7775); (e_7794 = (e_7794 + 1.0))) {
if (truthy(double(i32(({ double t3250 = e_7794; (t3250 + f3_7793); })) & i32(1.0)))) {
(void)({ const Value t3251 = P14_7771; ({ const Value t3252[] = {Value(((e_7794 * g_7776) + (g_7776 * 0.16))), Value(((H1_7767 + ((f3_7793 - 1.0) * 2.7)) + 0.98)), Value((g_7776 * 0.68)), Value(0.24), ({ const Value t3253[] = {listed({Value(190.0), Value(62.0), Value(66.0)})}; call(mat5_7764, undefined, t3253, uint32_t(1)); }), Value(false)}; invoke(t3251, NM(259), SITE(1987), t3252, uint32_t(6)); }); });
}
} }
}
}
} }
}
}
}
}
double th_7779 = 0.42; double k_7780 = (rise_7769 / (num(w_7765) / 2.0)); Value roof4_7781 = (less(get(K_7757, NM(445), SITE(1990)), Value(0.4), 1) ? ({ const Value t3254[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; call(mat5_7764, undefined, t3254, uint32_t(1)); }) : ({ const Value t3256 = ({ const Value t3255 = get(mat5_7764, NM(388), SITE(1988)); truthy(t3255) ? t3255 : mat5_7764; }); ({ const Value t3257[] = {(truthy(get(o_7761, NM(462), SITE(1989))) ? listed({Value(88.0), Value(92.0), Value(100.0)}) : ({ Value t3258 = listed({listed({Value(148.0), Value(78.0), Value(58.0)}), listed({Value(134.0), Value(70.0), Value(54.0)}), listed({Value(120.0), Value(74.0), Value(62.0)})}); element(t3258, double(i32((num(f287(6.0, o_7761)) * 3.0)) | i32(0.0))); }))}; call(t3256, undefined, t3257, uint32_t(1)); }); }));
(void)({ const double t3259 = (all6_7770 ? 1.0 : 0.7); set(c2_7762, NM(147), Value(t3259), SITE(1991)); t3259; });
(void)({ const Value t3260 = P14_7771; ({ const Value t3261[] = {listed({listed({Value((-0.55)), Value((H5_7768 - (0.55 * k_7780)))}), listed({Value((num(w_7765) / 2.0)), Value((H5_7768 + rise_7769))}), listed({add(w_7765, Value(0.55)), Value((H5_7768 - (0.55 * k_7780)))}), listed({add(w_7765, Value(0.55)), Value(((H5_7768 - (0.55 * k_7780)) + th_7779))}), listed({Value((num(w_7765) / 2.0)), Value(((H5_7768 + rise_7769) + (th_7779 * 1.5)))}), listed({Value((-0.55)), Value(((H5_7768 - (0.55 * k_7780)) + th_7779))})}), roof4_7781}; invoke(t3260, NM(129), SITE(1992), t3261, uint32_t(2)); }); });
if (less(m3_7760, Value(1.2), 1)) {
{
double a2_7795 = (num(w_7765) * 0.7); double b_7796 = (H5_7768 + (rise_7769 * 0.6));
(void)({ const Value t3262 = P14_7771; ({ const Value t3263[] = {Value(a2_7795), Value(b_7796), Value(0.7), Value(1.7), ({ const Value t3264[] = {listed({Value(150.0), Value(104.0), Value(84.0)})}; call(mat5_7764, undefined, t3264, uint32_t(1)); })}; invoke(t3262, NM(259), SITE(1993), t3263, uint32_t(5)); }); });
}
}
return undefined;
}
Value w286(const Call& c) { (void)c;  return Value(f286(c[0], c[1], c[2], c[3], c[4])); }
// beach 11146
Value f298(Value K_7851, Value i0_7852, Value N8_7853, Value x02_7854, Value dx_7855, Value SP_7856, Value Y_7857) { Globals& G = *now_; 
const Value t3388 = K_7851; needObject(t3388); Value c2_7858 = get(t3388, NM(127), SITE(2062)); Value land_7859 = get(t3388, NM(287), SITE(2063)); Value world_7860 = get(t3388, NM(308), SITE(2064)); Value css11_7861 = get(t3388, NM(359), SITE(2065)); Value mixc12_7862 = get(t3388, NM(360), SITE(2066)); Value tone3_7863 = get(t3388, NM(408), SITE(2067)); Value L2_7864 = get(t3388, NM(97), SITE(2068));
Box* a2_7865 = box(Value((-1.0)));

{ double i_7869 = 0.0;
for (; less(Value(i_7869), N8_7853, 2); (void)(i_7869 = (i_7869 + 2.0))) {
{
bool q2_7870 = f299(i_7869, N8_7853, land_7859, i0_7852, dx_7855, world_7860);
if ((q2_7870 && less(a2_7865->v, Value(0.0), 0))) {
(void)(a2_7865->v = Value(i_7869));
}
if ((q2_7870 || less(a2_7865->v, Value(0.0), 0))) {
continue;
}
double n3_7871 = ({ double t3390 = i_7869; (t3390 - num(a2_7865->v)); });
if ((n3_7871 > 4.0)) {
{
Value col_7872 = ({ const Value t3391[] = {Value(95.0), ({ const Value t3392 = K_7851; ({ const Value t3393[] = {({ const Value t3394 = L2_7864; ({ const Value t3395[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t3394, NM(393), SITE(2069), t3395, uint32_t(1)); }); })}; invoke(t3392, NM(405), SITE(2070), t3393, uint32_t(1)); }); })}; call(tone3_7863, undefined, t3391, uint32_t(2)); });
(void)({ const Value t3396 = c2_7858; invoke(t3396, NM(148), SITE(2071), nullptr, uint32_t(0)); });
{ double e_7878 = num(a2_7865->v);
for (; ({ double t3398 = e_7878; (t3398 <= i_7869); }); (void)(e_7878 = (e_7878 + 2.0))) {
(void)({ const Value t3399 = c2_7858; ({ Arr* t3400 = array(1); spread(t3400, f301(e_7878, 0.0, a2_7865, n3_7871, x02_7854, SP_7856, Y_7857, N8_7853, world_7860, i0_7852)); const Value t3400r = invoke(t3399, NM(62), SITE(2072), t3400->a, uint32_t(t3400->n)); keep(t3400); t3400r; }); });
} }
{ double e_7879 = i_7869;
for (; ({ double t3402 = e_7879; less(Value(t3402), a2_7865->v, 3); }); (void)(e_7879 = (e_7879 - 2.0))) {
(void)({ const Value t3403 = c2_7858; ({ Arr* t3404 = array(1); spread(t3404, f301(e_7879, 8.0, a2_7865, n3_7871, x02_7854, SP_7856, Y_7857, N8_7853, world_7860, i0_7852)); const Value t3404r = invoke(t3403, NM(62), SITE(2073), t3404->a, uint32_t(t3404->n)); keep(t3404); t3404r; }); });
} }
(void)({ const Value t3405 = c2_7858; invoke(t3405, NM(158), SITE(2074), nullptr, uint32_t(0)); });
(void)({ const Value t3407 = ({ const Value t3406[] = {col_7872, Value(0.9)}; call(css11_7861, undefined, t3406, uint32_t(2)); }); set(c2_7858, NM(49), t3407, SITE(2075)); t3407; });
(void)({ const Value t3408 = c2_7858; invoke(t3408, NM(74), SITE(2076), nullptr, uint32_t(0)); });
(void)({ const Value t3409 = c2_7858; invoke(t3409, NM(148), SITE(2077), nullptr, uint32_t(0)); });
{ double e_7880 = num(a2_7865->v);
for (; ({ double t3411 = e_7880; (t3411 <= i_7869); }); (void)(e_7880 = (e_7880 + 2.0))) {
(void)({ const Value t3412 = c2_7858; ({ Arr* t3413 = array(1); spread(t3413, f301(e_7880, 0.2, a2_7865, n3_7871, x02_7854, SP_7856, Y_7857, N8_7853, world_7860, i0_7852)); const Value t3413r = invoke(t3412, NM(62), SITE(2078), t3413->a, uint32_t(t3413->n)); keep(t3413); t3413r; }); });
} }
(void)({ const Value t3416 = ({ const Value t3414[] = {({ const Value t3415[] = {get(L2_7864, NM(92), SITE(2079)), G.WHITE4_372, Value((0.5 * num(get(L2_7864, NM(389), SITE(2080)))))}; call(mixc12_7862, undefined, t3415, uint32_t(3)); }), Value(0.6)}; call(css11_7861, undefined, t3414, uint32_t(2)); }); set(c2_7858, NM(146), t3416, SITE(2081)); t3416; });
(void)({ const double t3417 = 1.2; set(c2_7858, NM(147), Value(t3417), SITE(2082)); t3417; });
(void)({ const Value t3418 = c2_7858; invoke(t3418, NM(150), SITE(2083), nullptr, uint32_t(0)); });
}
}
(void)(a2_7865->v = Value((-1.0)));
}
} }
return undefined;
}
// function 11713
Value w319(const Call& c) { (void)c;     Value __8010 = c[0]; Value e_8011 = c[1]; 
return listed({Value((38.0 + (num(e_8011) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// chimney3 15878
Value f367(Value form_8406, Value r_8389, Value P14_8390, Value w_8396, double H5_8400, bool behind5_8407, Value o_8387) { 
if ((!equal(form_8406, TX(296)) && less(({ const Value t4832[] = {Value(5.0)}; call(r_8389, undefined, t4832, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t4833 = P14_8390; ({ const Value t4834[] = {Value((num(w_8396) * (less(({ const Value t4837[] = {Value(19.0)}; call(r_8389, undefined, t4837, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t4835[] = {Value(6.0)}; call(r_8389, undefined, t4835, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t4836[] = {Value(6.0)}; call(r_8389, undefined, t4836, uint32_t(1)); }))))))), Value((H5_8400 + (behind5_8407 ? (num(w_8396) * 0.2) : Jmin(2.2, (truthy(get(o_8387, NM(497), SITE(2970))) ? (num(get(o_8387, NM(497), SITE(2969))) * 0.5) : 2.2))))), Value(0.75), Value((behind5_8407 ? (2.4 + (num(w_8396) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t4833, NM(259), SITE(2971), t4834, uint32_t(5)); }); });
}
return undefined;
}
// function 17849
Value w383(const Call& c) { (void)c;     Value q2_8540 = c[0]; 
return Value((((equal(get(q2_8540, NM(9), SITE(3058)), TX(212)) || equal(get(q2_8540, NM(9), SITE(3059)), TX(211))) || equal(get(q2_8540, NM(9), SITE(3060)), TX(213))) || equal(get(q2_8540, NM(9), SITE(3061)), TX(312))));
}
// moved 17924
Value f478(Value j_9003, Value key7_9004, Value before2_9005, Box* seed2_8541, Box* REG_8544, Box* journeys9_8551, Box* JOURNEYS_8545) { 
Value c2_9006 = f477(j_9003, key7_9004, seed2_8541, REG_8544, journeys9_8551, JOURNEYS_8545);
if (!truthy(c2_9006)) {
return null;
}
Value p_9007 = ({ const Value t5814 = before2_9005; ({ const Value t5815[] = {global(NM(615), SITE(3598))}; invoke(t5814, NM(4), SITE(3599), t5815, uint32_t(1)); }); }); Value ok2_9008 = Value(function(w479, "ok2", 1, {p_9007}, 2));
return (truthy(f479(c2_9006, p_9007)) ? c2_9006 : ({ const Value t5818 = ({ const Value t5816 = f474(j_9003, key7_9004, REG_8544, journeys9_8551, JOURNEYS_8545, seed2_8541); ({ const Value t5817[] = {ok2_9008}; invoke(t5816, NM(469), SITE(3600), t5817, uint32_t(1)); }); }); truthy(t5818) ? t5818 : null; }));
}
// disc 18610
Value f538(Value R3_9274, Value col_9275, Value c2_9257, Value x_9260, Value r_9261) { Globals& G = *now_; 
(void)({ const Value t6187 = col_9275; set(c2_9257, NM(49), t6187, SITE(3882)); t6187; });
(void)({ const Value t6188 = c2_9257; invoke(t6188, NM(148), SITE(3883), nullptr, uint32_t(0)); });
(void)({ const Value t6189 = c2_9257; ({ const Value t6190[] = {x_9260, r_9261, R3_9274, Value(0.0), Value(G.TAU13_577)}; invoke(t6189, NM(162), SITE(3884), t6190, uint32_t(5)); }); });
(void)({ const Value t6191 = c2_9257; invoke(t6191, NM(74), SITE(3885), nullptr, uint32_t(0)); });
return undefined;
}
// function 27860
Value w803(const Call& c) { (void)c;   const Value look7_11418 = c.fn->held_()[0]; const Value P14_11419 = c.fn->held_()[1]; const Value r_11420 = c.fn->held_()[2];  Value K2_11467 = c[0]; Value B8_11468 = c[1]; 
return f825(K2_11467, B8_11468, look7_11418, P14_11419, r_11420);
}
// function 27872
Value w808(const Call& c) { (void)c;   const Value K_11406 = c.fn->held_()[0];  Value q2_11474 = c[0]; 
return ({ Value t12746 = get(K_11406, NM(400), SITE(8208)); element(t12746, element(q2_11474, 0.0)); });
}
// house 27972
Value f818(Value K_11543, Value B8_11544, Value look7_11545, Value P14_11546, Value warm14_11547, Value i_11548) { Globals& G = *now_; 
const Value t12881 = K_11543; needObject(t12881); Value c2_11549 = get(t12881, NM(127), SITE(8302)); const Value t12882 = G.WC_921; needObject(t12882); Value a2_11550 = get(t12882, NM(80), SITE(8303)); Value b_11551 = get(t12882, NM(343), SITE(8304)); double w_11552 = (num(b_11551) - num(a2_11550)); Value m3_11553 = get(B8_11544, NM(361), SITE(8305));
(void)({ const Value t12883 = B8_11544; ({ const Value t12884[] = {a2_11550, Value(0.0), Value(w_11552), Value(2.7), ({ const Value t12885[] = {get(look7_11545, NM(454), SITE(8306))}; call(P14_11546, undefined, t12885, uint32_t(1)); })}; invoke(t12883, NM(391), SITE(8307), t12884, uint32_t(5)); }); });
if (!equal(get(look7_11545, NM(9), SITE(8308)), TX(296))) {
(void)({ const Value t12886 = B8_11544; ({ const Value t12887[] = {a2_11550, Value(0.0), Value(w_11552), Value(0.5), ({ const Value t12888[] = {({ const Value t12889 = get(look7_11545, NM(454), SITE(8309)); ({ const Value t12890[] = {Value(function(w819, "", 1, {}, 2))}; invoke(t12889, NM(41), SITE(8310), t12890, uint32_t(1)); }); })}; call(P14_11546, undefined, t12888, uint32_t(1)); }), Value(false)}; invoke(t12886, NM(391), SITE(8311), t12887, uint32_t(6)); }); });
}
if (truthy(get(look7_11545, NM(867), SITE(8312)))) {
(void)({ const Value t12891 = B8_11544; ({ const Value t12892[] = {({ const Value t12893 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t12894[] = {Value(function(w820, "", 1, {a2_11550, b_11551}, 2))}; invoke(t12893, NM(41), SITE(8313), t12894, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t12891, NM(372), SITE(8314), t12892, uint32_t(3)); }); });
}
for (Walk t12895(listed({listed({Value((num(get(G.WC_921, NM(835), SITE(8315))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_921, NM(835), SITE(8316)), Value(1.6)), Value(1.0)})})); t12895.next();) { const Value t12896 = listOf(t12895.now()); Value x_11556 = element(t12896, 0.0); Value who4_11557 = element(t12896, 1.0);
{
(void)({ const Value t12897 = B8_11544; ({ const Value t12898[] = {x_11556, Value(0.0), Value(1.0), Value(2.1), ({ const Value t12899[] = {(truthy(who4_11557) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P14_11546, undefined, t12899, uint32_t(1)); })}; invoke(t12897, NM(391), SITE(8317), t12898, uint32_t(5)); }); });
(void)({ const Value t12900 = B8_11544; ({ const Value t12901[] = {add(x_11556, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t12902 = K_11543; ({ const Value t12903[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t12902, NM(359), SITE(8318), t12903, uint32_t(2)); }); })}; invoke(t12900, NM(130), SITE(8319), t12901, uint32_t(4)); }); });
(void)({ const Value t12904 = B8_11544; ({ const Value t12905[] = {(truthy(who4_11557) ? listed({listed({add(x_11556, Value(0.5)), Value(1.64)}), listed({add(x_11556, Value(0.34)), Value(1.3)}), listed({add(x_11556, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_11556, Value(0.38)), Value(1.62)}), listed({add(x_11556, Value(0.62)), Value(1.62)}), listed({add(x_11556, Value(0.57)), Value(1.3)}), listed({add(x_11556, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t12904, NM(402), SITE(8320), t12905, uint32_t(3)); }); });
(void)({ const Value t12906 = B8_11544; ({ const Value t12907[] = {add(x_11556, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t12908 = K_11543; ({ const Value t12909[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t12908, NM(359), SITE(8321), t12909, uint32_t(2)); }); })}; invoke(t12906, NM(130), SITE(8322), t12907, uint32_t(4)); }); });
}
}
for (Walk t12910(listed({add(a2_11550, Value(0.3)), Value((num(b_11551) - 1.0))})); t12910.next();) { Value x_11558 = t12910.now();
{
(void)({ const Value t12911 = B8_11544; ({ const Value t12912[] = {x_11558, Value(1.85), Value(0.7), Value(0.42), call(warm14_11547, undefined, nullptr, uint32_t(0))}; invoke(t12911, NM(391), SITE(8323), t12912, uint32_t(5)); }); });
(void)({ const Value t12913 = B8_11544; ({ const Value t12914[] = {listed({listed({listed({add(x_11558, Value(0.35)), Value(1.85)}), listed({add(x_11558, Value(0.35)), Value(2.27)})})})}; invoke(t12913, NM(372), SITE(8324), t12914, uint32_t(1)); }); });
}
}
(void)({ const Value t12915[] = {B8_11544, look7_11545, P14_11546, a2_11550, b_11551, Value(2.7), Value(1.15)}; call(G.lid_933, undefined, t12915, uint32_t(7)); });
(void)({ const Value t12916 = B8_11544; ({ const Value t12917[] = {Value((num(add(a2_11550, Value((w_11552 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t12918 = K_11543; ({ const Value t12919[] = {({ const Value t12920[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P14_11546, undefined, t12920, uint32_t(1)); })}; invoke(t12918, NM(359), SITE(8325), t12919, uint32_t(1)); }); })}; invoke(t12916, NM(391), SITE(8326), t12917, uint32_t(5)); }); });
(void)({ const Value t12921 = B8_11544; ({ const Value t12922[] = {({ const Value t12928 = ({ Value t12924; t12924 = ({ const Value t12925 = get(get(get(K_11543, NM(308), SITE(8327)), NM(287), SITE(8328)), NM(844), SITE(8329)); if (t12925.none()) goto L12923; element(t12925, get(({ const Value t12926 = get(K_11543, NM(308), SITE(8330)); ({ const Value t12927[] = {get(i_11548, NM(283), SITE(8331))}; invoke(t12926, NM(289), SITE(8332), t12927, uint32_t(1)); }); }), NM(291), SITE(8333))); }); L12923: t12924; }); truthy(t12928) ? t12928 : get(look7_11545, NM(496), SITE(8334)); }), add(a2_11550, Value((w_11552 / 2.0))), Value(2.35), Value(0.27), ({ const Value t12929 = K_11543; ({ const Value t12930[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t12929, NM(359), SITE(8335), t12930, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t12921, NM(60), SITE(8336), t12922, uint32_t(7)); }); });
(void)({ const Value t12931 = B8_11544; ({ const Value t12932[] = {add(b_11551, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t12933[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_11546, undefined, t12933, uint32_t(1)); })}; invoke(t12931, NM(391), SITE(8337), t12932, uint32_t(5)); }); });
(void)({ const Value t12934 = B8_11544; ({ const Value t12935[] = {listed({listed({listed({add(b_11551, Value(0.35)), Value(0.72)}), listed({add(b_11551, Value(0.35)), Value(0.94)}), listed({add(b_11551, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_11553)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t12934, NM(372), SITE(8338), t12935, uint32_t(4)); }); });
if (less(get(get(K_11543, NM(97), SITE(8339)), NM(79), SITE(8340)), Value(0.01), 1)) {
{
Value X_11559 = ({ const Value t12936 = B8_11544; ({ const Value t12937[] = {add(get(G.WC_921, NM(835), SITE(8341)), Value(0.8))}; invoke(t12936, NM(300), SITE(8342), t12937, uint32_t(1)); }); }); Value Y_11560 = ({ const Value t12938 = B8_11544; ({ const Value t12939[] = {Value(2.3), get(G.WC_921, NM(835), SITE(8343))}; invoke(t12938, NM(367), SITE(8344), t12939, uint32_t(2)); }); }); Value g_11561 = ({ const Value t12940 = c2_11549; ({ const Value t12941[] = {X_11559, Y_11560, Value(0.0), X_11559, Y_11560, Value((3.4 * num(m3_11553)))}; invoke(t12940, NM(282), SITE(8345), t12941, uint32_t(6)); }); });
(void)({ const Value t12942 = g_11561; ({ const Value t12943[] = {Value(0.0), ({ const Value t12944 = K_11543; ({ const Value t12945[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K_11543, NM(97), SITE(8346)), NM(79), SITE(8347)))))}; invoke(t12944, NM(359), SITE(8348), t12945, uint32_t(2)); }); })}; invoke(t12942, NM(68), SITE(8349), t12943, uint32_t(2)); }); });
(void)({ const Value t12946 = g_11561; ({ const Value t12947[] = {Value(1.0), ({ const Value t12948 = K_11543; ({ const Value t12949[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t12948, NM(359), SITE(8350), t12949, uint32_t(2)); }); })}; invoke(t12946, NM(68), SITE(8351), t12947, uint32_t(2)); }); });
(void)({ const Value t12950 = g_11561; set(c2_11549, NM(49), t12950, SITE(8352)); t12950; });
(void)({ const Value t12951 = c2_11549; ({ const Value t12952[] = {Value((num(X_11559) - (3.4 * num(m3_11553)))), Value((num(Y_11560) - (3.4 * num(m3_11553)))), Value((6.8 * num(m3_11553))), Value((6.8 * num(m3_11553)))}; invoke(t12951, NM(73), SITE(8353), t12952, uint32_t(4)); }); });
}
}
return undefined;
}
Value w818(const Call& c) { (void)c;  return Value(f818(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 28639
static Sleeper g895(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11759 = c[0]; 
Value s2_11760 = ({ const Value t14017 = S37_11759; ({ const Value t14018[] = {TX(996), null, made(SHAPE(187), {add(get(S37_11759, NM(0), SITE(8933)), Value(1.2)), get(S37_11759, NM(298), SITE(8934))})}; invoke(t14017, NM(898), SITE(8935), t14018, uint32_t(3)); }); }); Value a2_11761 = ({ const Value t14019 = S37_11759; ({ const Value t14020[] = {TX(695), TX(35)}; invoke(t14019, NM(897), SITE(8936), t14020, uint32_t(2)); }); });
(void)({ const double t14021 = (-1.0); set(s2_11760, NM(121), Value(t14021), SITE(8937)); t14021; });
(void)(co_await Each{({ const Value t14022 = a2_11761; ({ const Value t14023[] = {get(S37_11759, NM(0), SITE(8938)), get(S37_11759, NM(298), SITE(8939))}; invoke(t14022, NM(895), SITE(8940), t14023, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14024 = S37_11759; ({ const Value t14025[] = {Value(0.5)}; invoke(t14024, NM(831), SITE(8941), t14025, uint32_t(1)); }); })});
(void)({ const Value t14026 = S37_11759; ({ const Value t14027[] = {TX(997), Value((-14.0)), a2_11761}; invoke(t14026, NM(879), SITE(8942), t14027, uint32_t(3)); }); });
(void)({ const Value t14028 = TX(961); set(a2_11761, NM(94), t14028, SITE(8943)); t14028; });
(void)(co_await Each{({ const Value t14029 = S37_11759; ({ const Value t14030[] = {Value(1.3)}; invoke(t14029, NM(831), SITE(8944), t14030, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14031 = a2_11761; ({ const Value t14032[] = {Value((num(get(S37_11759, NM(0), SITE(8945))) - 1.6)), get(S37_11759, NM(298), SITE(8946)), made(SHAPE(181), {Value(true)})}; invoke(t14031, NM(895), SITE(8947), t14032, uint32_t(3)); }); })});
(void)({ const double t14033 = 1.0; set(a2_11761, NM(121), Value(t14033), SITE(8948)); t14033; });
(void)(co_await Each{({ const Value t14034 = a2_11761; ({ const Value t14035[] = {TX(484), Value(2.0)}; invoke(t14034, NM(899), SITE(8949), t14035, uint32_t(2)); }); })});
Value b_11762 = ({ const Value t14036 = S37_11759; ({ const Value t14037[] = {TX(770), TX(32)}; invoke(t14036, NM(897), SITE(8950), t14037, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14038 = b_11762; ({ const Value t14039[] = {add(get(S37_11759, NM(0), SITE(8951)), Value(2.3)), get(S37_11759, NM(298), SITE(8952))}; invoke(t14038, NM(895), SITE(8953), t14039, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14040 = b_11762; ({ const Value t14041[] = {TX(800), Value(2.5), made(SHAPE(173), {Value((-1.0))})}; invoke(t14040, NM(899), SITE(8954), t14041, uint32_t(3)); }); })});
(void)({ const bool t14042 = true; set(s2_11760, NM(905), Value(t14042), SITE(8955)); t14042; });
(void)({ const Value t14043 = TX(691); set(b_11762, NM(10), t14043, SITE(8956)); t14043; });
(void)(co_await Each{({ const Value t14044 = S37_11759; ({ const Value t14045[] = {({ const Value t14046 = b_11762; ({ const Value t14047[] = {TX(773), Value(3.0)}; invoke(t14046, NM(899), SITE(8957), t14047, uint32_t(2)); }); }), ({ const Value t14048 = a2_11761; ({ const Value t14049[] = {TX(937), Value(3.0)}; invoke(t14048, NM(899), SITE(8958), t14049, uint32_t(2)); }); })}; invoke(t14044, NM(396), SITE(8959), t14045, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14050 = b_11762; ({ const Value t14051[] = {Value(1.0)}; invoke(t14050, NM(901), SITE(8960), t14051, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14052 = a2_11761; ({ const Value t14053[] = {TX(697), Value(1.5)}; invoke(t14052, NM(899), SITE(8961), t14053, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14054 = a2_11761; ({ const Value t14055[] = {Value((-1.0))}; invoke(t14054, NM(901), SITE(8962), t14055, uint32_t(1)); }); })});
co_return undefined;
}
Value w895(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g895(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29720
static Sleeper g1066(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12121 = c[0]; 
Value r_12122 = ({ const Value t16447 = S37_12121; ({ const Value t16448[] = {TX(923), TX(35)}; invoke(t16447, NM(897), SITE(10552), t16448, uint32_t(2)); }); }); Value c2_12123 = ({ const Value t16449 = S37_12121; ({ const Value t16450[] = {TX(729), TX(35)}; invoke(t16449, NM(897), SITE(10553), t16450, uint32_t(2)); }); }); Value s2_12124 = ({ const Value t16451 = S37_12121; ({ const Value t16452[] = {TX(897), TX(35)}; invoke(t16451, NM(897), SITE(10554), t16452, uint32_t(2)); }); });
(void)({ const Value t16453 = TX(639); set(c2_12123, NM(10), t16453, SITE(10555)); t16453; });
(void)({ const Value t16454 = c2_12123; const Value t16456 = get(t16454, NM(0), SITE(10556)); const Value t16457 = add(t16456, Value(1.0)); set(t16454, NM(0), t16457, SITE(10557)); t16457; });
(void)(co_await Each{({ const Value t16458 = S37_12121; ({ const Value t16459[] = {({ const Value t16460 = r_12122; ({ const Value t16461[] = {Value((num(get(S37_12121, NM(0), SITE(10558))) - 1.2)), get(S37_12121, NM(298), SITE(10559))}; invoke(t16460, NM(895), SITE(10560), t16461, uint32_t(2)); }); }), ({ const Value t16462 = c2_12123; ({ const Value t16463[] = {add(get(S37_12121, NM(0), SITE(10561)), Value(1.2)), get(S37_12121, NM(298), SITE(10562))}; invoke(t16462, NM(895), SITE(10563), t16463, uint32_t(2)); }); }), ({ const Value t16464 = s2_12124; ({ const Value t16465[] = {add(get(S37_12121, NM(0), SITE(10564)), Value(2.1)), get(S37_12121, NM(298), SITE(10565))}; invoke(t16464, NM(895), SITE(10566), t16465, uint32_t(2)); }); })}; invoke(t16458, NM(396), SITE(10567), t16459, uint32_t(3)); }); })});
(void)({ const double t16466 = 1.0; set(r_12122, NM(121), Value(t16466), SITE(10568)); t16466; });
(void)({ const double t16468 = ({ const double t16467 = (-1.0); set(s2_12124, NM(121), Value(t16467), SITE(10569)); t16467; }); set(c2_12123, NM(121), Value(t16468), SITE(10570)); t16468; });
{ double i_12125 = 0.0;
for (; (i_12125 < 3.0); (i_12125 = (i_12125 + 1.0))) {
{
(void)({ const Value t16470 = S37_12121; ({ const Value t16471[] = {({ const Value t16472 = c2_12123; ({ const Value t16473[] = {TX(635), Value(9.0), made(SHAPE(94), {TX(639)})}; invoke(t16472, NM(899), SITE(10571), t16473, uint32_t(3)); }); })}; invoke(t16470, NM(86), SITE(10572), t16471, uint32_t(1)); }); });
(void)({ const Value t16474 = S37_12121; ({ const Value t16475[] = {({ const Value t16476 = s2_12124; ({ const Value t16477[] = {TX(930), Value(9.0)}; invoke(t16476, NM(899), SITE(10573), t16477, uint32_t(2)); }); })}; invoke(t16474, NM(86), SITE(10574), t16475, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16478 = r_12122; ({ const Value t16479[] = {TX(747), Value(6.0), made(SHAPE(94), {TX(1005)})}; invoke(t16478, NM(899), SITE(10575), t16479, uint32_t(3)); }); })});
if ((i_12125 < 2.0)) {
{
Value p_12126 = ({ const Value t16480 = S37_12121; ({ const Value t16481[] = {TX(695), ({ const Value t16482 = S37_12121; ({ const Value t16483[] = {TX(35), TX(32)}; invoke(t16482, NM(896), SITE(10576), t16483, uint32_t(2)); }); })}; invoke(t16480, NM(897), SITE(10577), t16481, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16484 = p_12126; ({ const Value t16485[] = {add(get(S37_12121, NM(0), SITE(10578)), Value(0.1)), get(S37_12121, NM(298), SITE(10579)), made(SHAPE(171), {Value(1.8)})}; invoke(t16484, NM(895), SITE(10580), t16485, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16486 = p_12126; ({ const Value t16487[] = {TX(970), Value(2.0), made(SHAPE(173), {Value(1.0)})}; invoke(t16486, NM(899), SITE(10581), t16487, uint32_t(3)); }); })});
(void)({ const Value t16488 = S37_12121; ({ const Value t16489[] = {TX(1064), Value((-16.0)), r_12122}; invoke(t16488, NM(879), SITE(10582), t16489, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16490 = S37_12121; ({ const Value t16491[] = {({ const Value t16492 = r_12122; ({ const Value t16493[] = {TX(934), Value(2.4)}; invoke(t16492, NM(899), SITE(10583), t16493, uint32_t(2)); }); }), ({ const Value t16494 = c2_12123; ({ const Value t16495[] = {TX(937), Value(2.0)}; invoke(t16494, NM(899), SITE(10584), t16495, uint32_t(2)); }); })}; invoke(t16490, NM(396), SITE(10585), t16491, uint32_t(2)); }); })});
(void)({ const Value t16496 = S37_12121; ({ const Value t16497[] = {({ const Value t16498 = p_12126; invoke(t16498, NM(901), SITE(10586), nullptr, uint32_t(0)); })}; invoke(t16496, NM(86), SITE(10587), t16497, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t16499 = S37_12121; ({ const Value t16500[] = {({ const Value t16501 = r_12122; ({ const Value t16502[] = {TX(827), Value(2.0)}; invoke(t16501, NM(899), SITE(10588), t16502, uint32_t(2)); }); }), ({ const Value t16503 = c2_12123; ({ const Value t16504[] = {TX(827), Value(2.0)}; invoke(t16503, NM(899), SITE(10589), t16504, uint32_t(2)); }); }), ({ const Value t16505 = s2_12124; ({ const Value t16506[] = {TX(985), Value(2.0)}; invoke(t16505, NM(899), SITE(10590), t16506, uint32_t(2)); }); })}; invoke(t16499, NM(396), SITE(10591), t16500, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16507 = S37_12121; ({ const Value t16508[] = {({ const Value t16509 = r_12122; ({ const Value t16510[] = {Value((-1.0))}; invoke(t16509, NM(901), SITE(10592), t16510, uint32_t(1)); }); }), ({ const Value t16511 = c2_12123; ({ const Value t16512[] = {Value(1.0)}; invoke(t16511, NM(901), SITE(10593), t16512, uint32_t(1)); }); }), ({ const Value t16513 = s2_12124; ({ const Value t16514[] = {Value(1.0)}; invoke(t16513, NM(901), SITE(10594), t16514, uint32_t(1)); }); })}; invoke(t16507, NM(396), SITE(10595), t16508, uint32_t(3)); }); })});
co_return undefined;
}
Value w1066(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1066(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31026
Value w1213(const Call& c) { (void)c;   const Value S37_12461 = c.fn->held_()[0];  Value a2_12466 = c[0]; 
return ({ const Value t19108 = a2_12466; ({ const Value t19109[] = {get(a2_12466, NM(618), SITE(12360)), get(S37_12461, NM(298), SITE(12361))}; invoke(t19108, NM(895), SITE(12362), t19109, uint32_t(2)); }); });
}
// function 31149
Value w1232(const Call& c) { (void)c;     Value a2_12513 = c[0]; 
return ({ const Value t19367 = a2_12513; ({ const Value t19368[] = {Value(1.0)}; invoke(t19367, NM(901), SITE(12531), t19368, uint32_t(1)); }); });
}
// function 31206
static Sleeper g1237(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12529 = c.fn->held_()[0]; const Value o_12533 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19515 = S37_12529; ({ const Value t19516[] = {Value(9.0)}; invoke(t19515, NM(831), SITE(12633), t19516, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19517 = o_12533; ({ const Value t19518[] = {Value((num(get(S37_12529, NM(0), SITE(12634))) - 1.2)), get(S37_12529, NM(298), SITE(12635))}; invoke(t19517, NM(895), SITE(12636), t19518, uint32_t(2)); }); })});
(void)({ const double t19519 = 1.0; set(o_12533, NM(121), Value(t19519), SITE(12637)); t19519; });
(void)(co_await Each{({ const Value t19520 = o_12533; ({ const Value t19521[] = {TX(773), Value(5.0)}; invoke(t19520, NM(899), SITE(12638), t19521, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19522 = o_12533; ({ const Value t19523[] = {TX(827), Value(2.0)}; invoke(t19522, NM(899), SITE(12639), t19523, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19524 = o_12533; ({ const Value t19525[] = {Value((-1.0))}; invoke(t19524, NM(901), SITE(12640), t19525, uint32_t(1)); }); })});
co_return undefined;
}
Value w1237(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1237(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37621
Value w1462(const Call& c) { (void)c;     Value l_13486 = c[0]; 
return Value(less(lengthOf(l_13486, SITE(15646)), Value(2.0), 1));
}
// tube2 38587
Value f1500(Value c2_13890, Value q2_13891, Value A3_13892, Value tone3_13893, bool fine_13894) { Globals& G = *now_; 
const Value t24421 = q2_13891; needObject(t24421); Value r_13895 = get(t24421, NM(313), SITE(16034)); Value l_13896 = get(t24421, NM(330), SITE(16035)); Value M6_13897 = ({ Value t24422 = G.METAL_1112; element(t24422, get(q2_13891, NM(9), SITE(16036))); }); Value n3_13898 = lengthOf(l_13896, SITE(16037));
(void)({ const Value t24423 = c2_13890; invoke(t24423, NM(54), SITE(16038), nullptr, uint32_t(0)); });
(void)({ const Value t24424 = A3_13892; set(c2_13890, NM(72), t24424, SITE(16039)); t24424; });
(void)({ const Value t24425 = TX(51); set(c2_13890, NM(125), t24425, SITE(16040)); t24425; });
(void)({ const Value t24426 = (equal(get(q2_13891, NM(9), SITE(16041)), TX(387)) ? TX(51) : TX(678)); set(c2_13890, NM(126), t24426, SITE(16042)); t24426; });

(void)({ double t24427 = (2.0 * num(r_13895)); f1502(0.0, t24427, element(M6_13897, 0.0), MISSING, A3_13892, c2_13890, tone3_13893, l_13896, n3_13898); });
(void)({ double t24428 = (num(r_13895) * 0.22); double t24429 = (1.5 * num(r_13895)); f1502(t24428, t24429, element(M6_13897, 1.0), 0.55, A3_13892, c2_13890, tone3_13893, l_13896, n3_13898); });
(void)({ double t24430 = (num(r_13895) * 0.34); double t24431 = (1.15 * num(r_13895)); f1502(t24430, t24431, element(M6_13897, 1.0), MISSING, A3_13892, c2_13890, tone3_13893, l_13896, n3_13898); });
(void)({ double t24432 = (num(r_13895) * 0.5); double t24433 = (0.62 * num(r_13895)); f1502(t24432, t24433, element(M6_13897, 2.0), 0.55, A3_13892, c2_13890, tone3_13893, l_13896, n3_13898); });
(void)({ double t24434 = (num(r_13895) * 0.54); double t24435 = (0.3 * num(r_13895)); f1502(t24434, t24435, element(M6_13897, 2.0), MISSING, A3_13892, c2_13890, tone3_13893, l_13896, n3_13898); });
if (fine_13894) {
(void)({ double t24436 = ((-num(r_13895)) * 0.74); double t24437 = (0.24 * num(r_13895)); f1502(t24436, t24437, element(M6_13897, 3.0), MISSING, A3_13892, c2_13890, tone3_13893, l_13896, n3_13898); });
}
if (!equal(get(q2_13891, NM(9), SITE(16043)), TX(387))) {
{
const Value t24438 = listOf(element(l_13896, (num(n3_13898) - 1.0))); Value x_13907 = element(t24438, 0.0); Value y_13908 = element(t24438, 1.0);
(void)({ const Value t24439 = A3_13892; set(c2_13890, NM(72), t24439, SITE(16044)); t24439; });
(void)({ const Value t24443 = ({ const Value t24440[] = {({ const Value t24441 = c2_13890; ({ const Value t24442[] = {Value(0.0), add(y_13908, Value((num(r_13895) * 1.1))), Value(0.0), Value((num(y_13908) - (num(r_13895) * 1.1)))}; invoke(t24441, NM(66), SITE(16045), t24442, uint32_t(4)); }); }), get(G.METAL_1112, NM(1033), SITE(16046)), tone3_13893}; call(G.round4_1113, undefined, t24440, uint32_t(3)); }); set(c2_13890, NM(49), t24443, SITE(16047)); t24443; });
(void)({ const double t24444 = (num(A3_13892) * 0.8); set(c2_13890, NM(72), Value(t24444), SITE(16048)); t24444; });
(void)({ const Value t24445 = c2_13890; invoke(t24445, NM(148), SITE(16049), nullptr, uint32_t(0)); });
(void)({ const Value t24446 = c2_13890; ({ const Value t24447[] = {x_13907, y_13908, Value((num(r_13895) * 0.34)), Value((num(r_13895) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t24446, NM(170), SITE(16050), t24447, uint32_t(7)); }); });
(void)({ const Value t24448 = c2_13890; invoke(t24448, NM(74), SITE(16051), nullptr, uint32_t(0)); });
(void)({ const Value t24449 = A3_13892; set(c2_13890, NM(72), t24449, SITE(16052)); t24449; });
(void)({ const Value t24451 = ({ const Value t24450[] = {TX(1398)}; call(tone3_13893, undefined, t24450, uint32_t(1)); }); set(c2_13890, NM(49), t24451, SITE(16053)); t24451; });
(void)({ const Value t24452 = c2_13890; invoke(t24452, NM(148), SITE(16054), nullptr, uint32_t(0)); });
(void)({ const Value t24453 = c2_13890; ({ const Value t24454[] = {Value((num(x_13907) - (num(r_13895) * 0.06))), y_13908, Value((num(r_13895) * 0.22)), Value((num(r_13895) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t24453, NM(170), SITE(16055), t24454, uint32_t(7)); }); });
(void)({ const Value t24455 = c2_13890; invoke(t24455, NM(74), SITE(16056), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t24456 = c2_13890; invoke(t24456, NM(61), SITE(16057), nullptr, uint32_t(0)); });
return undefined;
}
// function 41182
Value w1528(const Call& c) { (void)c;     Value x_14132 = c[0]; 
return (truthy(({ const Value t24899[] = {x_14132}; call(global(NM(1048), SITE(16350)), undefined, t24899, uint32_t(1)); })) ? x_14132 : Value(num(x_14132)));
}
// function 41602
Value w1572(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_14329 = c.fn->held_()[0]; const Value topL_14360 = c.fn->held_()[1]; const Value footL_14361 = c.fn->held_()[2]; const Value fill_14349 = c.fn->held_()[3]; const Value pale2_14352 = c.fn->held_()[4]; const Value lum2_14350 = c.fn->held_()[5];   
Value g_14404 = ({ const Value t25490 = ctx_14329; ({ const Value t25491[] = {Value(0.0), topL_14360, Value(0.0), footL_14361}; invoke(t25490, NM(66), SITE(16828), t25491, uint32_t(4)); }); }); Value own8_14405 = ({ const Value t25492[] = {fill_14349, pale2_14352, Value(0.1)}; call(G.mix5_1145, undefined, t25492, uint32_t(3)); });
(void)({ const Value t25493 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t25494[] = {Value(function(w1573, "", 2, {g_14404, lum2_14350, fill_14349, pale2_14352, own8_14405}, 2))}; invoke(t25493, NM(12), SITE(16829), t25494, uint32_t(1)); }); });
return g_14404;
}
// rim4 41624
Value f1580(Value q2_14423, Value P14_14346, Value lv_14342, double W6_14354, Value edge5_14362, Value ctx_14329, Value lit6_14364, double fin2_14344, double u_14355, Value base9_14357, Value topL_14360, Value footL_14361, Value lum2_14350, Value fill_14349, Value d_14336) { 
(void)f1576(q2_14423, lit6_14364, ctx_14329, W6_14354, lv_14342, fin2_14344, u_14355, base9_14357, P14_14346, topL_14360, footL_14361, lum2_14350, fill_14349, d_14336);
(void)f1570(Value((truthy(({ const Value t25536 = P14_14346; !truthy(t25536) ? t25536 : Value(less(lv_14342, Value(2.0), 0)); })) ? (W6_14354 * 0.9) : W6_14354)), Value(0.95), u_14355, ctx_14329, base9_14357);
(void)({ const Value t25537 = edge5_14362; set(ctx_14329, NM(146), t25537, SITE(16846)); t25537; });
(void)({ const Value t25538 = ctx_14329; ({ const Value t25539[] = {q2_14423}; invoke(t25538, NM(150), SITE(16847), t25539, uint32_t(1)); }); });
return undefined;
}
// turned3 42154
Value f1602(double x2_14564, double y2_14565, double r_14566, Value L2_14567, Value ctx_14329, Value tone3_14347) { 
Value z_14568 = ({ const Value t26302 = ctx_14329; ({ const Value t26303[] = {Value(x2_14564), Value(y2_14565), Value(0.0), Value(x2_14564), Value(y2_14565), Value(r_14566)}; invoke(t26302, NM(282), SITE(17445), t26303, uint32_t(6)); }); });
(void)({ const Value t26304 = L2_14567; ({ const Value t26305[] = {Value(function(w1603, "", 1, {z_14568, tone3_14347}, 2))}; invoke(t26304, NM(12), SITE(17446), t26305, uint32_t(1)); }); });
return z_14568;
}
// function 44194
Value w1728(const Call& c) { (void)c;     Value q2_15432 = c[0]; 
return Value(less(get(q2_15432, NM(334), SITE(18512)), Value(0.3), 1));
}
// pole2 44355
Value f1769(Value z_15584, Value X_15585, double high4_15586, double arm3_15587, Value out7_15559, Value f3_15568, Value dz_15569, Value PX_15561, Value PY_15562, Value world_15563, Value mixc12_15565, Value L2_15566, Value kind3_15574, Value smear_15573, Value css11_15564, Value c2_15560, Value BLACK22_15570, Value now3_15580) { 
return ({ const Value t28119 = out7_15559; ({ const Value t28120[] = {listed({z_15584, Value(function(w1770, "", 0, {f3_15568, z_15584, dz_15569, PX_15561, X_15585, PY_15562, world_15563, mixc12_15565, L2_15566, kind3_15574, smear_15573, css11_15564, c2_15560, Value(high4_15586), Value(arm3_15587), BLACK22_15570, now3_15580}, 2))})}; invoke(t28119, NM(5), SITE(18647), t28120, uint32_t(1)); }); });
}
// base_ 51115
Value f1916(double X_17712, Value world_17169) { 
return ({ const Value t32869 = world_17169; ({ const Value t32870[] = {Value(X_17712)}; invoke(t32869, NM(481), SITE(21342), t32870, uint32_t(1)); }); });
}
// onGround 50163
Value f2111(Value X_19156, Value z_19157, Box* land_17185, Value world_17169) { Globals& G = *now_; 
return (less(z_19157, Value(53.0), 3) ? ({ const Value t36921 = land_17185->v; ({ const Value t36922[] = {X_19156, z_19157}; invoke(t36921, NM(6), SITE(23669), t36922, uint32_t(2)); }); }) : (less(z_19157, Value(45.0), 2) ? ({ const Value t36923 = world_17169; ({ const Value t36924[] = {X_19156}; invoke(t36923, NM(481), SITE(23670), t36924, uint32_t(1)); }); }) : ({ const Value t36925[] = {({ const Value t36926 = world_17169; ({ const Value t36927[] = {X_19156}; invoke(t36926, NM(481), SITE(23671), t36927, uint32_t(1)); }); }), ({ const Value t36928 = land_17185->v; ({ const Value t36929[] = {X_19156, Value(53.0)}; invoke(t36928, NM(6), SITE(23672), t36929, uint32_t(2)); }); }), Value(((num(z_19157) - 45.0) / 8.0))}; call(G.mix_25, undefined, t36925, uint32_t(3)); })));
}
Value w2111(const Call& c) { (void)c; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17169 = c.fn->held_()[1]; return Value(f2111(c[0], c[1], land_17185, world_17169)); }
// h4 59130
Value f2408(double e_21229, Value R3_21197, Value land_21191, Value n3_21178, Value K_21177, Value i0_21180) { 
return ({ Value t40674 = get(R3_21197, NM(103), SITE(25868)); element(t40674, ({ const Value t40672 = land_21191; ({ const Value t40673[] = {n3_21178, get(K_21177, NM(101), SITE(25869)), add(i0_21180, Value(e_21229))}; invoke(t40672, NM(1353), SITE(25870), t40673, uint32_t(3)); }); })); });
}
// r 60023
Value f2488(double n3_21831, Value s2_21819) { Globals& G = *now_; 
return ({ const Value t42068[] = {s2_21819, Value(n3_21831), Value(41.0)}; call(G.hash_28, undefined, t42068, uint32_t(3)); });
}
// leg3 61174
Value f2567(double e_22388, Value q2_22389, double roll4_22383, Value P14_22382, Value tint4_22385) { 
double a2_22390 = (((-roll4_22383) / 0.9) + e_22388); Value f3_22391 = listed({Value((0.05 + (0.17 * std::cos(a2_22390)))), Value((0.36 + (0.17 * std::sin(a2_22390))))}); Value h4_22392 = listed({Value((-0.2)), Value(0.98)}); double d_22393 = ({ double t43439 = ({ Value t43437 = element(f3_22391, 0.0); (num(t43437) - num(element(h4_22392, 0.0))); }); Jhypot(t43439, ({ Value t43438 = element(f3_22391, 1.0); (num(t43438) - num(element(h4_22392, 1.0))); })); }); double u_22394 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_22393 * d_22393) / 4.0)))) / d_22393); Value k_22395 = listed({Value(({ double t43442 = (num(({ Value t43440 = element(h4_22392, 0.0); add(t43440, element(f3_22391, 0.0)); })) / 2.0); (t43442 - (({ Value t43441 = element(f3_22391, 1.0); (num(t43441) - num(element(h4_22392, 1.0))); }) * u_22394)); })), Value(({ double t43445 = (num(({ Value t43443 = element(h4_22392, 1.0); add(t43443, element(f3_22391, 1.0)); })) / 2.0); (t43445 + (({ Value t43444 = element(f3_22391, 0.0); (num(t43444) - num(element(h4_22392, 0.0))); }) * u_22394)); }))});
(void)({ const Value t43446 = P14_22382; ({ const Value t43447[] = {listed({listed({h4_22392, k_22395, f3_22391})}), q2_22389, Value((0.13 * num(get(P14_22382, NM(361), SITE(27444)))))}; invoke(t43446, NM(372), SITE(27445), t43447, uint32_t(3)); }); });
(void)({ const Value t43448 = P14_22382; ({ const Value t43449[] = {listed({listed({listed({Value((num(element(f3_22391, 0.0)) - 0.06)), element(f3_22391, 1.0)}), listed({add(element(f3_22391, 0.0), Value(0.14)), element(f3_22391, 1.0)})})}), ({ const Value t43450[] = {TX(1859)}; call(tint4_22385, undefined, t43450, uint32_t(1)); }), Value((0.08 * num(get(P14_22382, NM(361), SITE(27446)))))}; invoke(t43448, NM(372), SITE(27447), t43449, uint32_t(3)); }); });
return undefined;
}
// function 63273
Value w2678(const Call& c) { (void)c;   const Value U2_23037 = c.fn->held_()[0]; const Value out7_23039 = c.fn->held_()[1]; const Value K_23035 = c.fn->held_()[2]; const Value Q_23036 = c.fn->held_()[3];  Value i_23043 = c[0]; Value r_23044 = c[1]; 
double X_23045 = (num(add(i_23043, Value(0.5))) * 34.0);
if (truthy(({ const Value t44910 = U2_23037; ({ const Value t44911[] = {Value(X_23045), Value(58.0), Value(14.0)}; invoke(t44910, NM(1102), SITE(28386), t44911, uint32_t(3)); }); }))) {
(void)({ const Value t44912 = out7_23039; ({ const Value t44913[] = {listed({Value(57.6), Value(function(w2679, "", 0, {K_23035, Q_23036, U2_23037, Value(X_23045), r_23044}, 2))})}; invoke(t44912, NM(5), SITE(28387), t44913, uint32_t(1)); }); });
}
return undefined;
}
// due 64336
Value f2795(Value seed2_23788, Value kind3_23789, Value time_23790) { Globals& G = *now_; 
Value q2_23791 = element(G.SKY2_1920, kind3_23789); Value k_23792 = element(G.NO_1921, kind3_23789); double n3_23793 = std::floor((num(time_23790) / num(get(q2_23791, NM(1569), SITE(29514))))); Value r_23794 = Value(function(w2796, "r", 1, {seed2_23788, k_23792, Value(n3_23793)}, 2));
if (({ Value t46706 = f2796(Value(0.0), seed2_23788, k_23792, n3_23793); less(t46706, get(q2_23791, NM(14), SITE(29515)), 1); })) {
return null;
}
Value last3_23795 = ({ Arr* t46707 = array(2); spread(t46707, get(q2_23791, NM(1284), SITE(29516))); t46707->push(f2796(Value(1.0), seed2_23788, k_23792, n3_23793)); const Value t46707r = call(G.mix_25, undefined, t46707->a, uint32_t(t46707->n)); keep(t46707); t46707r; }); double t_23796 = ({ double t46709 = ((num(time_23790) - (n3_23793 * num(get(q2_23791, NM(1569), SITE(29517))))) - 4.0); (t46709 - ({ Value t46708 = f2796(Value(2.0), seed2_23788, k_23792, n3_23793); (num(t46708) * ((num(get(q2_23791, NM(1569), SITE(29518))) - num(last3_23795)) - 8.0)); })); });
return (((t_23796 < 0.0) || less(Value(t_23796), last3_23795, 1)) ? null : made(SHAPE(478), {Value(n3_23793), Value(t_23796), last3_23795, Value((t_23796 / num(last3_23795))), r_23794}));
}
// frame5 65553
Value f2825(double d_24117, double y_24118, double t_24119, Value x_24107, double r_24111) { 
return listed({listed({Value((num(x_24107) - d_24117)), Value(y_24118)}), listed({Value((num(x_24107) - d_24117)), Value((t_24119 - r_24111))}), listed({Value(((num(x_24107) - d_24117) + r_24111)), Value(t_24119)}), listed({Value((num(add(add(x_24107, Value(1.0)), Value(d_24117))) - r_24111)), Value(t_24119)}), listed({add(add(x_24107, Value(1.0)), Value(d_24117)), Value((t_24119 - r_24111))}), listed({add(add(x_24107, Value(1.0)), Value(d_24117)), Value(y_24118)})});
}
// function 65850
Value w2848(const Call& c) { (void)c;     Value R4_24322 = c[0]; 
return Value((!truthy(get(R4_24322, NM(290), SITE(30236))) ? 1.0 : 0.0));
}
// function 67149
Value w2902(const Call& c) { (void)c;   const Value K_24707 = c.fn->held_()[0]; const Value q2_24711 = c.fn->held_()[1];   
return f2906(K_24707, q2_24711);
}
// function 69031
Value w2963(const Call& c) { (void)c;     Value q2_25055 = c[0]; 
return element(q2_25055, 0.0);
}
// U2 69037
Value f2966(Value x_25059, Value y_25060, Value card2_25040, double W6_25049, double T4_25050) { 
return listed({Value(((num(x_25059) - num(get(card2_25040, NM(442), SITE(31808)))) / W6_25049)), Value(((num(get(card2_25040, NM(729), SITE(31809))) - num(y_25060)) / T4_25050))});
}
Value w2966(const Call& c) { (void)c; const Value card2_25040 = c.fn->held_()[0]; const double W6_25049 = num(c.fn->held_()[1]); const double T4_25050 = num(c.fn->held_()[2]); return Value(f2966(c[0], c[1], card2_25040, W6_25049, T4_25050)); }
// function 69179
Value w3007(const Call& c) { (void)c;     Value q2_25287 = c[0]; 
return get(q2_25287, NM(103), SITE(31961));
}
// T4 69667
double f3094(Value y_25765, Value c2_25757) { 
return ({ double t50644 = (num(get(c2_25757, NM(729), SITE(32518))) - num(y_25765)); (t50644 / ({ Value t50643 = get(c2_25757, NM(729), SITE(32519)); (num(t50643) - num(get(c2_25757, NM(728), SITE(32520)))); })); });
}
// level2 70208
Value f3120(Value X_25939, Value m3_25933) { Globals& G = *now_; 
return ({ const Value t50839[] = {Value((less(X_25939, get(m3_25933, NM(283), SITE(32610)), 0) ? ((num(get(m3_25933, NM(283), SITE(32607))) - 500.0) - num(X_25939)) : (({ double t50840 = (num(X_25939) - num(get(m3_25933, NM(283), SITE(32608)))); (t50840 - num(get(m3_25933, NM(85), SITE(32609)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_27, undefined, t50839, uint32_t(3)); });
}
// helper 70486
Value f3157(Value A3_26182, Value st4_26183, Value lit6_26184) { Globals& G = *now_; 
Value q2_26185 = get(st4_26183, NM(288), SITE(32773)); Value H5_26186 = ({ Value t51220; t51220 = ({ const Value t51221 = q2_26185; if (t51221.none()) goto L51219; get(t51221, NM(1624), SITE(32774)); }); L51219: t51220; });
if (!truthy(H5_26186)) {
return undefined;
}
Value gl_26187 = get(A3_26182, NM(75), SITE(32775)); Value g_26188 = get(gl_26187, NM(362), SITE(32776)); Value T4_26189 = ({ const Value t51223 = A3_26182; Value t51222 = get(t51223, NM(1625), SITE(32777)); if (!truthy(t51222)) { t51222 = ({ const Value t51224 = gl_26187; ({ const Value t51225[] = {Value(G.CW_2182), Value(G.CH_2183)}; invoke(t51224, NM(1291), SITE(32779), t51225, uint32_t(2)); }); }); set(t51223, NM(1625), t51222, SITE(32778)); } t51222; }); Value c2_26190 = ({ const Value t51227 = A3_26182; Value t51226 = get(t51227, NM(1626), SITE(32780)); if (!truthy(t51226)) { t51226 = ({ const Value t51232 = ({ const Value t51228 = global(NM(2), SITE(32782)); ({ const Value t51229[] = {({ const Value t51230 = global(NM(30), SITE(32783)); ({ const Value t51231[] = {TX(453)}; invoke(t51230, NM(721), SITE(32784), t51231, uint32_t(1)); }); }), made(SHAPE(511), {Value(G.CW_2182), Value(G.CH_2183)})}; invoke(t51228, NM(542), SITE(32785), t51229, uint32_t(2)); }); }); ({ const Value t51233[] = {TX(454), made(SHAPE(281), {Value(true)})}; invoke(t51232, NM(722), SITE(32786), t51233, uint32_t(2)); }); }); set(t51227, NM(1626), t51226, SITE(32781)); } t51226; }); double m3_26191 = ({ double t51234 = G.CH_2183; (t51234 / G.TALL3_2184); });
if ((!truthy(get(A3_26182, NM(1627), SITE(32787))) || (Jmod(({ const Value t51235 = A3_26182; const double t51237 = num(get(t51235, NM(1627), SITE(32788))); const double t51238 = (t51237 + 1.0); set(t51235, NM(1627), Value(t51238), SITE(32789)); t51237; }), 2.0) == 0.0))) {
{
(void)({ const Value t51240 = A3_26182; Value t51239 = get(t51240, NM(1627), SITE(32790)); if (!truthy(t51239)) { t51239 = Value(1.0); set(t51240, NM(1627), t51239, SITE(32791)); } t51239; });
(void)({ const Value t51241 = c2_26190; ({ const Value t51242[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t51241, NM(1017), SITE(32792), t51242, uint32_t(6)); }); });
(void)({ const Value t51243 = c2_26190; ({ const Value t51244[] = {Value(0.0), Value(0.0), Value(G.CW_2182), Value(G.CH_2183)}; invoke(t51243, NM(1628), SITE(32793), t51244, uint32_t(4)); }); });
(void)({ const Value t51245 = c2_26190; ({ const Value t51246[] = {Value((G.CW_2182 / 2.0)), Value((G.CH_2183 - 6.0))}; invoke(t51245, NM(120), SITE(32794), t51246, uint32_t(2)); }); });
(void)f161(c2_26190, m3_26191, H5_26186, undefined);
(void)({ const Value t51247 = gl_26187; ({ const Value t51248[] = {T4_26189, get(c2_26190, NM(1468), SITE(32795))}; invoke(t51247, NM(74), SITE(32796), t51248, uint32_t(2)); }); });
}
}
Value p_26192 = ({ const Value t51249 = get(A3_26182, NM(1413), SITE(32797)); ({ const Value t51250[] = {({ Value t51251 = get(get(get(A3_26182, NM(32), SITE(32798)), NM(288), SITE(32799)), NM(283), SITE(32800)); add(t51251, get(H5_26186, NM(283), SITE(32801))); }), get(H5_26186, NM(133), SITE(32802)), Value(0.0)}; invoke(t51249, NM(803), SITE(32803), t51250, uint32_t(3)); }); }); Value e_26193 = get(A3_26182, NM(781), SITE(32804)); Value X_26194 = get(A3_26182, NM(1446), SITE(32805)); double w_26195 = (({ double t51253 = ({ double t51252 = G.TALL3_2184; (t51252 * G.CW_2182); }); (t51253 / G.CH_2183); }) / 2.0); Value d_26197 = Value(array());
for (Walk t51254(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t51254.next();) { const Value t51255 = listOf(t51254.now()); Value u_26203 = element(t51255, 0.0); Value v_26204 = element(t51255, 1.0);
(void)({ const Value t51256 = d_26197; ({ Arr* t51257 = array(1); spread(t51257, f3158(u_26203, v_26204, p_26192, e_26193, X_26194, w_26195, m3_26191)); const Value t51257r = invoke(t51256, NM(5), SITE(32806), t51257->a, uint32_t(t51257->n)); keep(t51257); t51257r; }); });
}
Value S37_26198 = ({ const Value t51259 = A3_26182; Value t51258 = get(t51259, NM(1629), SITE(32807)); if (!truthy(t51258)) { t51258 = ({ const Value t51260[] = {Value(54.0)}; construct(global(NM(624), SITE(32809)), t51260, uint32_t(1)); }); set(t51259, NM(1629), t51258, SITE(32808)); } t51258; }); Value k_26199 = listed({Value(({ Value t51261 = element(p_26192, 0.0); (num(t51261) - num(element(e_26193, 0.0))); })), Value((({ Value t51262 = element(p_26192, 1.0); (num(t51262) - num(element(e_26193, 1.0))); }) + 0.03)), Value(({ Value t51263 = element(p_26192, 2.0); (num(t51263) - num(element(e_26193, 2.0))); }))});
double j_26200 = 0.0;
for (Walk t51264(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t51264.next();) { const Value t51265 = listOf(t51264.now()); Value u_26205 = element(t51265, 0.0); Value v_26206 = element(t51265, 1.0);
{
(void)({ double t51269 = ({ const double t51267 = j_26200; j_26200 = (t51267 + 1.0); t51267; }); ({ const Value t51268 = ({ Value t51266 = element(k_26199, 0.0); add(t51266, Value((num(u_26205) * 0.34))); }); put(S37_26198, Value(t51269), t51268); t51268; }); });
(void)({ double t51272 = ({ const double t51270 = j_26200; j_26200 = (t51270 + 1.0); t51270; }); ({ const Value t51271 = element(k_26199, 1.0); put(S37_26198, Value(t51272), t51271); t51271; }); });
(void)({ double t51276 = ({ const double t51274 = j_26200; j_26200 = (t51274 + 1.0); t51274; }); ({ const Value t51275 = ({ Value t51273 = element(k_26199, 2.0); add(t51273, Value((num(v_26206) * 0.34))); }); put(S37_26198, Value(t51276), t51275); t51275; }); });
(void)({ const Value t51278 = u_26205; put(S37_26198, Value(({ const double t51277 = j_26200; j_26200 = (t51277 + 1.0); t51277; })), t51278); t51278; });
(void)({ const Value t51280 = v_26206; put(S37_26198, Value(({ const double t51279 = j_26200; j_26200 = (t51279 + 1.0); t51279; })), t51280); t51280; });
(void)({ const double t51282 = 0.02; put(S37_26198, Value(({ const double t51281 = j_26200; j_26200 = (t51281 + 1.0); t51281; })), Value(t51282)); t51282; });
(void)({ const double t51284 = 0.02; put(S37_26198, Value(({ const double t51283 = j_26200; j_26200 = (t51283 + 1.0); t51283; })), Value(t51284)); t51284; });
(void)({ const double t51286 = 0.025; put(S37_26198, Value(({ const double t51285 = j_26200; j_26200 = (t51285 + 1.0); t51285; })), Value(t51286)); t51286; });
(void)({ const double t51288 = 0.5; put(S37_26198, Value(({ const double t51287 = j_26200; j_26200 = (t51287 + 1.0); t51287; })), Value(t51288)); t51288; });
}
}
(void)({ const Value t51289 = g_26188; ({ const Value t51290[] = {get(g_26188, NM(1616), SITE(32810))}; invoke(t51289, NM(1617), SITE(32811), t51290, uint32_t(1)); }); });
(void)({ const Value t51291 = g_26188; ({ const Value t51292[] = {Value(false)}; invoke(t51291, NM(1618), SITE(32812), t51292, uint32_t(1)); }); });
(void)({ const Value t51293 = gl_26187; ({ const Value t51294[] = {TX(1980)}; invoke(t51293, NM(699), SITE(32813), t51294, uint32_t(1)); }); });
(void)({ const Value t51295 = g_26188; ({ const Value t51296[] = {element(get(get(get(get(gl_26187, NM(702), SITE(32814)), NM(59), SITE(32815)), NM(827), SITE(32816)), NM(6), SITE(32817)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t51295, NM(1619), SITE(32818), t51296, uint32_t(4)); }); });
(void)({ const Value t51297 = gl_26187; ({ const Value t51298[] = {TX(1980), S37_26198, Value(54.0)}; invoke(t51297, NM(766), SITE(32819), t51298, uint32_t(3)); }); });
(void)({ const Value t51299 = g_26188; ({ const Value t51300[] = {Value(true)}; invoke(t51299, NM(1618), SITE(32820), t51300, uint32_t(1)); }); });
(void)({ const Value t51301 = gl_26187; ({ const Value t51302[] = {TX(1964), made(SHAPE(512), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t51303 = lit6_26184; ({ const Value t51304[] = {Value(function(w3159, "", 1, {A3_26182}, 2))}; invoke(t51303, NM(41), SITE(32821), t51304, uint32_t(1)); }); })})}; invoke(t51301, NM(699), SITE(32822), t51302, uint32_t(2)); }); });
(void)({ const Value t51305 = gl_26187; ({ const Value t51306[] = {T4_26189}; invoke(t51305, NM(896), SITE(32823), t51306, uint32_t(1)); }); });
(void)({ const Value t51307 = g_26188; ({ const Value t51308[] = {element(get(get(get(get(gl_26187, NM(702), SITE(32824)), NM(1599), SITE(32825)), NM(827), SITE(32826)), NM(6), SITE(32827)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t51307, NM(1619), SITE(32828), t51308, uint32_t(4)); }); });
(void)({ const Value t51309 = gl_26187; ({ const Value t51310[] = {TX(1964), ({ const Value t51311[] = {d_26197}; construct(global(NM(624), SITE(32829)), t51311, uint32_t(1)); }), Value(30.0)}; invoke(t51309, NM(766), SITE(32830), t51310, uint32_t(3)); }); });
return undefined;
}
Value w3157(const Call& c) { (void)c;  return Value(f3157(c[0], c[1], c[2])); }
// stripFronts 77903
Value f3333(Value K_27347) { Globals& G = *now_; 
Value L2_27348 = get(K_27347, NM(97), SITE(34222)); Value d_27349 = get(L2_27348, NM(79), SITE(34223));
(void)({ const Value t53551[] = {K_27347, TX(15), Value(60.0), Value(24.0), Value(1860.0), Value(function(w3334, "", 7, {L2_27348, d_27349}, 2))}; call(G.cells2_2464, undefined, t53551, uint32_t(6)); });
(void)f262(K_27347, made(SHAPE(527), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w3341, "has", 1, {}, 2)), ({ const Value t53552[] = {Value(true)}; call(G.palmRow_2461, undefined, t53552, uint32_t(1)); })}));
return undefined;
}
// has 78000
Value w3341(const Call& c) { (void)c;     Value R3_27398 = c[0]; 
return get(R3_27398, NM(678), SITE(34311));
}
// function 84122
Value w3431(const Call& c) { (void)c;   const double x_28013 = num(c.fn->held_()[0]); const double w_28015 = num(c.fn->held_()[1]); const double y_28014 = num(c.fn->held_()[2]); const double h4_28016 = num(c.fn->held_()[3]);  Value a2_28022 = c[0]; 
return listed({listed({Value((x_28013 + (num(a2_28022) * w_28015))), Value((y_28014 + (h4_28016 * 0.1)))}), listed({Value((x_28013 + ((num(a2_28022) * w_28015) * 1.15))), Value((y_28014 + (h4_28016 * (0.7 - ((num(a2_28022) * num(a2_28022)) * 0.5)))))})});
}
// function 86004
Value w3505(const Call& c) { (void)c;   const Value K_28517 = c.fn->held_()[0]; const Value X_28523 = c.fn->held_()[1]; const Value i_28521 = c.fn->held_()[2];   
{ double j_28570 = 0.0;
for (; (j_28570 < 4.0); (j_28570 = (j_28570 + 1.0))) {
(void)({ const Value t56223 = K_28517; ({ const Value t56224[] = {({ Value t56225 = add(X_28523, Value(2.0)); add(t56225, Value((j_28570 * 1.5))); }), Value(59.4), ({ Obj* t56226 = object(4); copyInto(t56226, ({ const Value t56227 = K_28517; ({ const Value t56228[] = {Value(double(i32(num(add(i_28521, Value(j_28570)))) & i32(1023.0)))}; invoke(t56227, NM(466), SITE(35868), t56228, uint32_t(1)); }); })); t56226->put(NM(94), (truthy(double(i32(j_28570) & i32(1.0))) ? TX(877) : TX(208))); t56226->put(NM(649), TX(939)); t56226->put(NM(121), Value((truthy(double(i32(j_28570) & i32(1.0))) ? (-1.0) : 1.0))); Value{t56226}; })}; invoke(t56223, NM(312), SITE(35869), t56224, uint32_t(3)); }); });
} }
return undefined;
}
// function 86065
Value w3510(const Call& c) { (void)c;   const Value z_28578 = c.fn->held_()[0]; const double X_28591 = num(c.fn->held_()[1]);  Value q2_28596 = c[0]; 
return Value((((equal(get(q2_28596, NM(9), SITE(35916)), TX(311)) && less(get(q2_28596, NM(298), SITE(35917)), Value(55.0), 1)) && ({ Value t56272 = get(q2_28596, NM(298), SITE(35918)); less(t56272, add(z_28578, Value(30.0)), 0); })) && (std::fabs((num(get(q2_28596, NM(283), SITE(35919))) - X_28591)) < 34.0)));
}
// function 86462
Value w3540(const Call& c) { (void)c;   const double w_28849 = num(c.fn->held_()[0]);  Value __28865 = c[0]; Value e_28866 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_28866) * (w_28849 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_28866) * (w_28849 - 0.6)) / 7.0))), Value(4.55)})});
}
// function 86521
Value w3546(const Call& c) { (void)c;   const double X_28907 = num(c.fn->held_()[0]); const Value wide3_28901 = c.fn->held_()[1];  Value q2_28911 = c[0]; 
return Value(((equal(get(q2_28911, NM(9), SITE(36278)), TX(311)) && less(get(q2_28911, NM(298), SITE(36279)), Value(90.0), 0)) && ({ double t56934 = std::fabs(((X_28907 + 3.2) - num(get(q2_28911, NM(283), SITE(36280))))); less(Value(t56934), ({ const Value t56933 = element(wide3_28901, get(q2_28911, NM(286), SITE(36281))); truthy(t56933) ? t56933 : Value(11.0); }), 0); })));
}
// function 94129
Value w3671(const Call& c) { (void)c;   const double a2_30052 = num(c.fn->held_()[0]); const double w_30053 = num(c.fn->held_()[1]);  Value __30063 = c[0]; Value e_30064 = c[1]; 
return listed({listed({Value(a2_30052), Value((1.2 + (num(e_30064) * 0.6)))}), listed({Value((a2_30052 + w_30053)), Value((1.2 + (num(e_30064) * 0.6)))})});
}
// function 94623
Value w3691(const Call& c) { (void)c;   const Value c2_30207 = c.fn->held_()[0];   
return ({ const Value t59642 = c2_30207; invoke(t59642, NM(74), SITE(37842), nullptr, uint32_t(0)); });
}
// posthouse 98154
Value f3740(Value K_30699, Value P14_30700, double a2_30701, double w_30702, double s2_30703, Value X_30704) { Globals& G = *now_; 
Value f3_30705 = ({ const Value t60866[] = {K_30699}; call(G.near6_1563, undefined, t60866, uint32_t(1)); }); Value wood4_30707 = ({ const Value t60867[] = {({ Value t60868 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t60868, double(i32((num(f3741(1.0, s2_30703)) * 3.0)) | i32(0.0))); })}; call(f3_30705, undefined, t60867, uint32_t(1)); }); Value t_30708 = ({ const Value t60869[] = {K_30699}; call(G.hourOf_1641, undefined, t60869, uint32_t(1)); }); bool open10_30709 = (less(t_30708, Value(7.5), 1) && less(t_30708, Value(20.0), 0)); double y12_30710 = 2.75; double y2_30711 = 5.3;
(void)({ const Value t60870 = P14_30700; ({ const Value t60871[] = {Value((a2_30701 + 0.3)), Value(0.0), Value((w_30702 - 0.6)), Value(y12_30710), ({ const Value t60872[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_30705, undefined, t60872, uint32_t(1)); })}; invoke(t60870, NM(259), SITE(38395), t60871, uint32_t(5)); }); });
(void)({ const Value t60873[] = {K_30699, P14_30700, Value((a2_30701 + 0.5)), Value(0.3), Value((w_30702 * 0.4)), Value(2.05), wood4_30707, Value(s2_30703)}; call(G.lattice2_3046, undefined, t60873, uint32_t(8)); });
if ((open10_30709 && less(f3741(2.0, s2_30703), Value(0.7), 0))) {
{
(void)({ const Value t60874 = P14_30700; ({ const Value t60875[] = {Value((a2_30701 + (w_30702 * 0.5))), Value(0.1), Value((w_30702 * 0.4)), Value(2.2), ({ const Value t60876 = K_30699; ({ const Value t60877[] = {({ const Value t60878 = K_30699; ({ const Value t60879[] = {({ const Value t60880 = get(K_30699, NM(97), SITE(38396)); ({ const Value t60881[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t60880, NM(393), SITE(38397), t60881, uint32_t(1)); }); }), G.WARM8_1633, Value(((0.8 * num(({ const Value t60882[] = {K_30699}; call(G.eve_1652, undefined, t60882, uint32_t(1)); }))) + 0.1))}; invoke(t60878, NM(360), SITE(38398), t60879, uint32_t(3)); }); })}; invoke(t60876, NM(359), SITE(38399), t60877, uint32_t(1)); }); })}; invoke(t60874, NM(259), SITE(38400), t60875, uint32_t(5)); }); });
{ double e_30714 = 0.0;
for (; (e_30714 < 4.0); (e_30714 = (e_30714 + 1.0))) {
(void)({ const Value t60884 = P14_30700; ({ const Value t60885[] = {Value(((a2_30701 + (w_30702 * 0.52)) + ((e_30714 * w_30702) * 0.09))), Value(0.1), Value((w_30702 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t60886[] = {Value(s2_30703), Value(e_30714)}; call(G.hash_28, undefined, t60886, uint32_t(2)); }))))), ({ const Value t60887[] = {({ Value t60888 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t60888, e_30714); })}; call(f3_30705, undefined, t60887, uint32_t(1)); }), Value(false)}; invoke(t60884, NM(259), SITE(38401), t60885, uint32_t(6)); }); });
} }
(void)({ const Value t60889[] = {K_30699, P14_30700, Value((a2_30701 + (w_30702 * 0.5))), Value(2.4), Value((w_30702 * 0.4)), Value(0.7), ({ Value t60890 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t60890, double(i32((num(f3741(3.0, s2_30703)) * 3.0)) | i32(0.0))); }), ({ const Value t60891[] = {listed({TX(1797), TX(2191), TX(2190), TX(2192), TX(2193), TX(2194)}), Value(s2_30703)}; call(G.turnOf_1704, undefined, t60891, uint32_t(2)); })}; call(G.noren_1666, undefined, t60889, uint32_t(8)); });
}
} else {
(void)({ const Value t60892[] = {K_30699, P14_30700, Value((a2_30701 + (w_30702 * 0.5))), Value(0.3), Value((w_30702 * 0.4)), Value(2.05), Value(5.0), Value(s2_30703), wood4_30707}; call(G.shoji_3045, undefined, t60892, uint32_t(9)); });
}
(void)({ const Value t60893 = P14_30700; ({ const Value t60894[] = {Value((a2_30701 - 0.1)), Value(y12_30710), Value((w_30702 + 0.2)), Value((y2_30711 - y12_30710)), ({ const Value t60895[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_30705, undefined, t60895, uint32_t(1)); })}; invoke(t60893, NM(259), SITE(38402), t60894, uint32_t(5)); }); });
(void)({ const Value t60896 = P14_30700; ({ const Value t60897[] = {Value((a2_30701 - 0.2)), Value((y12_30710 - 0.1)), Value((w_30702 + 0.4)), Value(0.24), wood4_30707}; invoke(t60896, NM(259), SITE(38403), t60897, uint32_t(5)); }); });
(void)({ const Value t60898[] = {K_30699, P14_30700, Value((a2_30701 + 0.2)), Value((y12_30710 + 0.5)), Value((w_30702 - 0.4)), Value(1.35), wood4_30707, Value((s2_30703 + 3.0)), Value(0.22)}; call(G.lattice2_3046, undefined, t60898, uint32_t(9)); });
(void)({ const Value t60899 = P14_30700; ({ const Value t60900[] = {listed({listed({listed({Value((a2_30701 - 0.15)), Value((y12_30710 + 0.55))}), listed({Value(((a2_30701 + w_30702) + 0.15)), Value((y12_30710 + 0.55))})})}), wood4_30707, Value(1.6)}; invoke(t60899, NM(372), SITE(38404), t60900, uint32_t(3)); }); });
Value top2_30712 = ({ const Value t60901[] = {({ const Value t60902 = K_30699; ({ const Value t60903[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3741(5.0, s2_30703), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t60902, NM(360), SITE(38405), t60903, uint32_t(3)); }); })}; call(f3_30705, undefined, t60901, uint32_t(1)); });
(void)({ const Value t60904[] = {K_30699, P14_30700, Value((a2_30701 + (w_30702 / 2.0))), Value(w_30702), Value(y2_30711), Value(1.8), top2_30712, made(SHAPE(557), {TX(292), Value(0.7), Value(0.5), Value(false)})}; call(G.roof_1661, undefined, t60904, uint32_t(8)); });
if ((less(f3741(5.0, s2_30703), Value(0.5), 0) && less(get(P14_30700, NM(361), SITE(38406)), Value(4.0), 1))) {
{ double e_30715 = 0.0;
for (; (e_30715 < 10.0); (e_30715 = (e_30715 + 1.0))) {
(void)({ const Value t60906 = P14_30700; ({ const Value t60907[] = {({ const Value t60908[] = {Value((s2_30703 + e_30715)), Value((a2_30701 + (w_30702 * (0.06 + (0.098 * e_30715))))), Value(((y2_30711 + 0.45) + (0.62 * double(i32(e_30715) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob_1580, undefined, t60908, uint32_t(7)); }), ({ const Value t60909[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_30705, undefined, t60909, uint32_t(1)); }), Value(false)}; invoke(t60906, NM(129), SITE(38407), t60907, uint32_t(3)); }); });
} }
}
if (less(f3741(6.0, s2_30703), Value(0.8), 0)) {
{
(void)({ const Value t60910 = P14_30700; ({ const Value t60911[] = {Value((a2_30701 + (w_30702 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t60912 = K_30699; ({ const Value t60913[] = {({ const Value t60914 = K_30699; ({ const Value t60915[] = {({ const Value t60916 = get(K_30699, NM(97), SITE(38408)); ({ const Value t60917[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t60916, NM(393), SITE(38409), t60917, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t60918[] = {K_30699}; call(G.eve_1652, undefined, t60918, uint32_t(1)); })}; invoke(t60914, NM(360), SITE(38410), t60915, uint32_t(3)); }); })}; invoke(t60912, NM(359), SITE(38411), t60913, uint32_t(1)); }); })}; invoke(t60910, NM(259), SITE(38412), t60911, uint32_t(5)); }); });
(void)({ const Value t60919[] = {K_30699, P14_30700, ({ const Value t60920[] = {listed({TX(2195), TX(2191), TX(2196)}), f3741(7.0, s2_30703)}; call(G.pickOf_1707, undefined, t60920, uint32_t(2)); }), Value(((a2_30701 + (w_30702 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t60921 = K_30699; ({ const Value t60922[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t60921, NM(359), SITE(38413), t60922, uint32_t(1)); }); })}; call(G.down_1651, undefined, t60919, uint32_t(7)); });
if (less(({ const Value t60923[] = {K_30699}; call(G.eve_1652, undefined, t60923, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t60924[] = {K_30699, ({ const Value t60925 = P14_30700; ({ const Value t60926[] = {Value((a2_30701 + (w_30702 * 0.48)))}; invoke(t60925, NM(300), SITE(38414), t60926, uint32_t(1)); }); }), ({ const Value t60927 = P14_30700; ({ const Value t60928[] = {Value(1.9)}; invoke(t60927, NM(367), SITE(38415), t60928, uint32_t(1)); }); }), Value((2.4 * num(get(P14_30700, NM(361), SITE(38416))))), G.WARM8_1633, Value((0.45 * num(({ const Value t60929[] = {K_30699}; call(G.eve_1652, undefined, t60929, uint32_t(1)); }))))}; call(G.glow_1567, undefined, t60924, uint32_t(6)); });
}
}
}
if (less(f3741(8.0, s2_30703), Value(0.3), 0)) {
{
(void)({ const Value t60930 = P14_30700; ({ const Value t60931[] = {Value((a2_30701 + (w_30702 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t60932[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_30705, undefined, t60932, uint32_t(1)); })}; invoke(t60930, NM(259), SITE(38417), t60931, uint32_t(5)); }); });
{ double e_30716 = 0.0;
for (; (e_30716 < 4.0); (e_30716 = (e_30716 + 1.0))) {
(void)({ const Value t60934 = P14_30700; ({ const Value t60935[] = {({ const Value t60936[] = {Value(((s2_30703 * 3.0) + e_30716)), Value((((a2_30701 + (w_30702 * 0.1)) + 0.2) + (e_30716 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob_1580, undefined, t60936, uint32_t(7)); }), ({ const Value t60937[] = {(truthy(double(i32(e_30716) & i32(1.0))) ? listed({Value(96.0), Value(126.0), Value(70.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_30705, undefined, t60937, uint32_t(1)); }), Value(false)}; invoke(t60934, NM(129), SITE(38418), t60935, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// arcadegate 98459
Value f3756(Value K_30833, Value i_30834, Value T4_30835) { Globals& G = *now_; 
Value P14_30836 = ({ const Value t61326[] = {K_30833, T4_30835}; call(G.at6_3053, undefined, t61326, uint32_t(2)); }); Value f3_30837 = ({ const Value t61327[] = {K_30833}; call(G.near6_1563, undefined, t61327, uint32_t(1)); }); const Value t61328 = K_30833; needObject(t61328); Value L2_30838 = get(t61328, NM(97), SITE(38562)); Value c2_30839 = get(t61328, NM(127), SITE(38563)); Value s2_30840 = get(i_30834, NM(296), SITE(38564)); Value n3_30841 = ({ const Value t61329[] = {K_30833}; call(G.eve_1652, undefined, t61329, uint32_t(1)); }); Value name_30842 = ({ Value t61331 = listed({TX(2213), TX(2214), TX(2215), TX(2216)}); element(t61331, ({ const Value t61330[] = {s2_30840, Value(4.0)}; call(G.mod2_1706, undefined, t61330, uint32_t(2)); })); });
Value signs_30843 = Value(array());
{ Box* q2_30845 = box(Value(0.0));
for (bool t61332 = false;; t61332 = true) { if (t61332) { q2_30845 = box(q2_30845->v); (q2_30845->v = Value((num(q2_30845->v) + 1.0)));
 } if (!less(q2_30845->v, Value(5.0), 2)) break;
{
double k_30846 = (1.0 - (num(q2_30845->v) * 0.13)); double y_30847 = (1.6 * (1.0 - k_30846));
(void)({ const Value t61333 = P14_30836; ({ const Value t61334[] = {listed({listed({Value(((-5.6) * k_30846)), Value(y_30847)}), listed({Value(((-5.6) * k_30846)), Value(((6.0 * k_30846) + y_30847))}), listed({Value(((-5.4) * k_30846)), Value(((9.0 * k_30846) + y_30847)), Value(0.0), Value(((9.2 * k_30846) + y_30847))}), listed({Value((5.4 * k_30846)), Value(((9.0 * k_30846) + y_30847)), Value((5.6 * k_30846)), Value(((6.0 * k_30846) + y_30847))}), listed({Value((5.6 * k_30846)), Value(y_30847)})}), ({ const Value t61335 = K_30833; ({ const Value t61336[] = {({ const Value t61337 = K_30833; ({ const Value t61338[] = {({ const Value t61339 = K_30833; ({ const Value t61340[] = {({ const Value t61341 = L2_30838; ({ const Value t61342[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t61341, NM(393), SITE(38565), t61342, uint32_t(1)); }); }), G.BLACK8_1635, Value((0.1 * num(q2_30845->v)))}; invoke(t61339, NM(360), SITE(38566), t61340, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_30841))))}; invoke(t61337, NM(360), SITE(38567), t61338, uint32_t(3)); }); })}; invoke(t61335, NM(359), SITE(38568), t61336, uint32_t(1)); }); })}; invoke(t61333, NM(596), SITE(38569), t61334, uint32_t(2)); }); });
for (Walk t61343(listed({Value((-1.0)), Value(1.0)})); t61343.next();) { Value d_30848 = t61343.now();
(void)({ const Value t61344 = signs_30843; ({ const Value t61345[] = {Value(function(w3757, "", 0, {Value(reinterpret_cast<uint64_t>(q2_30845), 0), K_30833, P14_30836, d_30848, Value(k_30846), Value(y_30847), s2_30840}, 2))}; invoke(t61344, NM(951), SITE(38570), t61345, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t61346 = P14_30836; ({ const Value t61347[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t61348 = K_30833; ({ const Value t61349[] = {({ const Value t61350 = K_30833; ({ const Value t61351[] = {({ const Value t61352 = L2_30838; ({ const Value t61353[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t61352, NM(393), SITE(38571), t61353, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_30841))))}; invoke(t61350, NM(360), SITE(38572), t61351, uint32_t(3)); }); })}; invoke(t61348, NM(359), SITE(38573), t61349, uint32_t(1)); }); }), Value(false)}; invoke(t61346, NM(129), SITE(38574), t61347, uint32_t(3)); }); });
for (Walk t61354(listed({Value((-1.0)), Value(1.0)})); t61354.next();) { Value d_30850 = t61354.now();
{ double q2_30851 = 0.0;
for (; (q2_30851 < 5.0); (q2_30851 = (q2_30851 + 1.0))) {
{
double k_30852 = (1.0 - (q2_30851 * 0.13)); double k2_30853 = (k_30852 - 0.115); double y_30854 = (1.6 * (1.0 - k_30852)); double y2_30855 = (1.6 * (1.0 - k2_30853));
(void)({ const Value t61356 = P14_30836; ({ const Value t61357[] = {listed({listed({Value(((num(d_30850) * 5.55) * k_30852)), Value(y_30854)}), listed({Value(((num(d_30850) * 5.55) * k2_30853)), Value(y2_30855)}), listed({Value(((num(d_30850) * 5.55) * k2_30853)), Value((y2_30855 + (2.5 * k2_30853)))}), listed({Value(((num(d_30850) * 5.55) * k_30852)), Value((y_30854 + (2.5 * k_30852)))})}), ({ const Value t61358 = K_30833; ({ const Value t61359[] = {({ const Value t61360 = K_30833; ({ const Value t61361[] = {({ const Value t61362 = K_30833; ({ const Value t61363[] = {({ const Value t61364 = L2_30838; ({ const Value t61365[] = {({ Value t61367 = G.BAND2_1639; element(t61367, ({ const Value t61366[] = {add(add(s2_30840, Value((q2_30851 * 3.0))), d_30850), Value(8.0)}; call(G.mod2_1706, undefined, t61366, uint32_t(2)); })); })}; invoke(t61364, NM(393), SITE(38575), t61365, uint32_t(1)); }); }), ({ const Value t61368 = K_30833; ({ const Value t61369[] = {G.WARM8_1633, get(L2_30838, NM(287), SITE(38576)), Value(0.4)}; invoke(t61368, NM(360), SITE(38577), t61369, uint32_t(3)); }); }), Value(0.55)}; invoke(t61362, NM(360), SITE(38578), t61363, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_30841)))}; invoke(t61360, NM(360), SITE(38579), t61361, uint32_t(3)); }); })}; invoke(t61358, NM(359), SITE(38580), t61359, uint32_t(1)); }); }), Value(false)}; invoke(t61356, NM(129), SITE(38581), t61357, uint32_t(3)); }); });
}
} }
}
for (Walk t61370(signs_30843); t61370.next();) { Value g_30856 = t61370.now();
(void)call(g_30856, undefined, nullptr, uint32_t(0));
}
{ double e_30857 = 0.0;
for (; (e_30857 < 5.0); (e_30857 = (e_30857 + 1.0))) {
(void)({ const Value t61372[] = {K_30833, get(i_30834, NM(283), SITE(38582)), add(get(i_30834, NM(298), SITE(38583)), Value(0.1)), Value(({ double t61373 = (num(s2_30840) * 9.0); (t61373 + e_30857); })), Value(9.0), Value((0.9 + (0.1 * e_30857))), made(SHAPE(139), {Value(0.86)})}; call(G.goes_3057, undefined, t61372, uint32_t(7)); });
} }
for (Walk t61374(listed({Value((-1.0)), Value(1.0)})); t61374.next();) { Value d_30858 = t61374.now();
(void)({ const Value t61375 = P14_30836; ({ const Value t61376[] = {Value(((num(d_30858) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t61377[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_30837, undefined, t61377, uint32_t(1)); })}; invoke(t61375, NM(259), SITE(38584), t61376, uint32_t(5)); }); });
}
(void)({ const Value t61378 = P14_30836; ({ const Value t61379[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t61380[] = {K_30833, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit3_1654, undefined, t61380, uint32_t(3)); })}; invoke(t61378, NM(596), SITE(38585), t61379, uint32_t(2)); }); });
(void)({ const Value t61381[] = {K_30833, P14_30836, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_30842, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(421), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate2_1658, undefined, t61381, uint32_t(9)); });
Value l_30844 = Value(array());
{ double e_30859 = 0.0;
for (; (e_30859 <= 22.0); (e_30859 = (e_30859 + 1.0))) {
{
double a2_30860 = ((M_PI * e_30859) / 22.0);
(void)({ const Value t61383 = l_30844; ({ const Value t61384[] = {listed({Value(((-std::cos(a2_30860)) * 6.7)), Value((6.0 + (std::sin(a2_30860) * 5.0)))})}; invoke(t61383, NM(5), SITE(38586), t61384, uint32_t(1)); }); });
}
} }
(void)({ const Value t61385[] = {K_30833, P14_30836, l_30844, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_30841))), Value(1.2)}; call(G.lampRow_1616, undefined, t61385, uint32_t(6)); });
return undefined;
}
Value w3756(const Call& c) { (void)c;  return Value(f3756(c[0], c[1], c[2])); }
// pagodas 98557
Value f3765(Value K_30908, Value i_30909, Value T4_30910) { Globals& G = *now_; 
Value P14_30911 = ({ const Value t61567[] = {K_30908, T4_30910}; call(G.at6_3053, undefined, t61567, uint32_t(2)); }); Value s2_30912 = get(i_30909, NM(296), SITE(38671)); double n3_30913 = (truthy(Jmod(num(s2_30912), 3.0)) ? 5.0 : 3.0); double H5_30914 = ((n3_30913 == 5.0) ? (34.0 + (14.0 * num(({ const Value t61568 = T4_30910; ({ const Value t61569[] = {Value(1.0)}; invoke(t61568, NM(313), SITE(38672), t61569, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t61570[] = {K_30908, P14_30911, listed({listed({Value((-14.0)), Value(10.0), TX(2207)}), listed({Value(15.0), Value(12.0), TX(2227)}), listed({Value((-20.0)), Value(14.0), TX(1839)}), listed({Value(21.0), Value(9.0), TX(1833)})}), s2_30912}; call(G.trees_3058, undefined, t61570, uint32_t(4)); });
(void)f3729(K_30908, P14_30911, 0.0, H5_30914, n3_30913, made(SHAPE(563), {Value(less(({ const Value t61571 = T4_30910; ({ const Value t61572[] = {Value(2.0)}; invoke(t61571, NM(313), SITE(38673), t61572, uint32_t(1)); }); }), Value(0.5), 0)), s2_30912}));
if ((less(({ const Value t61573[] = {K_30908}; call(G.eve_1652, undefined, t61573, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t61574 = T4_30910; ({ const Value t61575[] = {Value(3.0)}; invoke(t61574, NM(313), SITE(38674), t61575, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t61576[] = {K_30908, P14_30911, Value(((-H5_30914) * 0.16)), Value(0.0), Value((H5_30914 * 0.32)), Value((H5_30914 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo3_1657, undefined, t61576, uint32_t(8)); });
}
}
return undefined;
}
Value w3765(const Call& c) { (void)c;  return Value(f3765(c[0], c[1], c[2])); }
// templegate 98612
Value f3771(Value K_30958, Value i_30959, Value T4_30960) { Globals& G = *now_; 
Value P14_30961 = ({ const Value t61667[] = {K_30958, T4_30960}; call(G.at6_3053, undefined, t61667, uint32_t(2)); }); Value f3_30962 = ({ const Value t61668[] = {K_30958}; call(G.near6_1563, undefined, t61668, uint32_t(1)); }); Value s2_30963 = get(i_30959, NM(296), SITE(38707));
(void)({ const Value t61669[] = {K_30958, P14_30961, listed({listed({Value((-13.0)), Value(12.0), TX(2244)}), listed({Value(12.0), Value(14.0), TX(2244)}), listed({Value((-18.0)), Value(9.0), TX(2207)}), listed({Value(18.0), Value(12.0), TX(2244)}), listed({Value(9.0), Value(7.0), TX(2207)})}), s2_30963}; call(G.trees_3058, undefined, t61669, uint32_t(4)); });
for (Walk t61670(listed({Value((-1.0)), Value(1.0)})); t61670.next();) { Value d_30964 = t61670.now();
{
(void)({ const Value t61671 = P14_30961; ({ const Value t61672[] = {Value(((num(d_30964) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t61673[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_30962, undefined, t61673, uint32_t(1)); })}; invoke(t61671, NM(259), SITE(38708), t61672, uint32_t(5)); }); });
(void)({ const Value t61674 = P14_30961; ({ const Value t61675[] = {listed({listed({Value(((num(d_30964) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_30964) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_30964) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_30964) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t61676[] = {element(G.TILE5_3041, 1.0)}; call(f3_30962, undefined, t61676, uint32_t(1)); })}; invoke(t61674, NM(129), SITE(38709), t61675, uint32_t(2)); }); });
}
}
(void)({ double t61681 = (9.0 + (3.0 * num(({ const Value t61677 = T4_30960; ({ const Value t61678[] = {Value(1.0)}; invoke(t61677, NM(313), SITE(38710), t61678, uint32_t(1)); }); })))); f3731(K_30958, P14_30961, 0.0, t61681, made(SHAPE(566), {s2_30963, ({ Value t61680 = listed({TX(2245), TX(2246), TX(2247)}); element(t61680, ({ const Value t61679[] = {s2_30963, Value(3.0)}; call(G.mod2_1706, undefined, t61679, uint32_t(2)); })); })})); });
for (Walk t61682(listed({Value((-1.0)), Value(1.0)})); t61682.next();) { Value d_30965 = t61682.now();
(void)({ const Value t61683[] = {K_30958, P14_30961, Value((num(d_30965) * 8.0)), Value(2.0)}; call(G.lantern_3047, undefined, t61683, uint32_t(4)); });
}
(void)G.komainu_3048;
return undefined;
}
Value w3771(const Call& c) { (void)c;  return Value(f3771(c[0], c[1], c[2])); }
// koinobori 98971
Value f3798(Value K_31216, Value P14_31217, double a2_31218, double h4_31219, Value s2_31220) { Globals& G = *now_; 
Value f3_31221 = ({ const Value t62550[] = {K_31216}; call(G.near6_1563, undefined, t62550, uint32_t(1)); }); Value w_31222 = ({ const Value t62551[] = {Value((num(({ const Value t62552 = get(get(K_31216, NM(309), SITE(39146)), NM(398), SITE(39147)); truthy(t62552) ? t62552 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp_24, undefined, t62551, uint32_t(3)); }); Value wheel5_31223 = ({ const Value t62553 = K_31216; ({ const Value t62554[] = {add(TX(2271), Value(Jmod(num(s2_31220), 9.0))), Value((0.6 + (num(w_31222) * 4.0)))}; invoke(t62553, NM(478), SITE(39148), t62554, uint32_t(2)); }); });
(void)({ const Value t62555 = P14_31217; ({ const Value t62556[] = {listed({listed({listed({Value(a2_31218), Value(0.0)}), listed({Value(a2_31218), Value(h4_31219)})})}), ({ const Value t62557[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_31221, undefined, t62557, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_31217, NM(361), SITE(39149))))))}; invoke(t62555, NM(372), SITE(39150), t62556, uint32_t(3)); }); });
(void)({ const Value t62558 = P14_31217; ({ const Value t62559[] = {({ const Value t62560 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t62561[] = {Value(function(w3799, "", 1, {Value(a2_31218), wheel5_31223, Value(h4_31219)}, 2))}; invoke(t62560, NM(41), SITE(39151), t62561, uint32_t(1)); }); }), ({ const Value t62562[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_31221, undefined, t62562, uint32_t(1)); }), Value(1.0)}; invoke(t62558, NM(372), SITE(39152), t62559, uint32_t(3)); }); });
(void)({ const Value t62563 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t62564[] = {Value(function(w3800, "", 2, {Value(h4_31219), w_31222, K_31216, s2_31220, Value(a2_31218), P14_31217, f3_31221}, 2))}; invoke(t62563, NM(12), SITE(39153), t62564, uint32_t(1)); }); });
return undefined;
}
// function 100004
Value w3811(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31305 = c.fn->held_()[0];  Value X_31312 = c[0]; 
return ({ const Value t62804[] = {K_31305, X_31312}; call(G.deckAt_3084, undefined, t62804, uint32_t(2)); });
}
// at11 102817
Value f3829(Value l_31478, Value y_31479, Value base9_31465, double N8_31469) { Globals& G = *now_; 
Value i_31480 = ({ const Value t63145[] = {Value((num(y_31479) - num(base9_31465))), Value(0.0), Value((N8_31469 - 1.0))}; call(G.clamp_24, undefined, t63145, uint32_t(3)); }); double a2_31481 = std::floor(num(i_31480));
return ({ const Value t63146[] = {element(l_31478, a2_31481), element(l_31478, Jmin((N8_31469 - 1.0), (a2_31481 + 1.0))), Value((num(i_31480) - a2_31481))}; call(G.mix_25, undefined, t63146, uint32_t(3)); });
}
// at 103106
Value w3894(const Call& c) { Globals& G = *now_; (void)c;   const double k_31779 = num(c.fn->held_()[0]); const double W6_31780 = num(c.fn->held_()[1]); const Value top2_31784 = c.fn->held_()[2]; const Value low9_31785 = c.fn->held_()[3];  Value x_31801 = c[0]; 
Value i_31802 = ({ const Value t63559[] = {Value(Jround(((num(x_31801) * k_31779) + 4.0))), Value(4.0), Value((W6_31780 - 5.0))}; call(G.clamp_24, undefined, t63559, uint32_t(3)); });
Value t_31803 = element(top2_31784, i_31802);
for (Walk t63560(listed({Value((num(i_31802) - 1.0)), add(i_31802, Value(1.0))})); t63560.next();) { Value e_31804 = t63560.now();
(void)(t_31803 = Value(({ Value t63562 = t_31803; Jmax(num(t63562), num(({ const Value t63561 = element(top2_31784, e_31804); !t63561.none() ? t63561 : Value(0.0); }))); })));
}
return listed({t_31803, element(low9_31785, i_31802)});
}
// ink 103631
bool f4009(double x_32441, double y_32442, Value d_32435, double sideY_31851, double kS_31850, double S37_31842) { 
return less(element(d_32435, ((((Jround(((sideY_31851 - 3.0) - (y_32442 * kS_31850))) * S37_31842) + Jround(((3.0 * kS_31850) + (x_32441 * kS_31850)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// nt 103709
Value f4023(Value t2_32528, Value i_32529, Value s2_32520, double N8_32505) { Globals& G = *now_; 
return ({ const Value t64675[] = {listed({Value((num(s2_32520) * std::cos((((num(t2_32528) / N8_32505) * 2.0) * M_PI)))), Value(std::sin((((num(t2_32528) / N8_32505) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_32529)})}; call(G.norm_3198, undefined, t64675, uint32_t(1)); });
}
// longnose 106817
Value f4094(Value P14_32838, Value col_32839, Value o_32840) { Globals& G = *now_; if (missing(o_32840)) o_32840 = Value(object()); 
Value top2_32841 = ({ const Value t65529 = get(o_32840, NM(38), SITE(40655)); !t65529.none() ? t65529 : Value(300.0); });
(void)({ const Value t65530 = P14_32838; ({ const Value t65531[] = {({ const Value t65532[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3204, undefined, t65532, uint32_t(5)); }), TX(1434)}; invoke(t65530, NM(343), SITE(40656), t65531, uint32_t(2)); }); });
(void)({ const Value t65533 = P14_32838; ({ const Value t65534[] = {({ const Value t65535[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3204, undefined, t65535, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.5), TX(1578), Value(0.25)}), listed({Value(0.7), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t65533, NM(1711), SITE(40657), t65534, uint32_t(4)); }); });
(void)({ const Value t65536 = P14_32838; ({ const Value t65537[] = {({ const Value t65538[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3204, undefined, t65538, uint32_t(5)); }), Value(0.5), TX(1435), Value(0.6)}; invoke(t65536, NM(1710), SITE(40658), t65537, uint32_t(4)); }); });
for (Walk t65539(listed({Value(168.0), Value(208.0)})); t65539.next();) { Value y_32849 = t65539.now();
(void)({ const Value t65540 = P14_32838; ({ const Value t65541[] = {glue({TX(2330), y_32849, TX(2331), y_32849}), Value(1.6), TX(1435), Value(0.5)}; invoke(t65540, NM(1710), SITE(40659), t65541, uint32_t(4)); }); });
}
Value c2_32842 = ({ const Value t65542[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top2_32841) - 10.0)), Value(12.0)}), listed({Value(70.0), top2_32841, Value(8.0)}), listed({Value((-70.0)), top2_32841, Value(8.0)}), listed({Value((-86.0)), Value((num(top2_32841) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_3203, undefined, t65542, uint32_t(8)); });
(void)({ const Value t65543 = P14_32838; ({ const Value t65544[] = {c2_32842, col_32839}; invoke(t65543, NM(101), SITE(40660), t65544, uint32_t(2)); }); });
(void)({ const Value t65545 = P14_32838; ({ const Value t65546[] = {c2_32842, Value(120.0), top2_32841, listed({listed({Value(0.0), G.SH_3212, Value(0.4)}), listed({Value(0.4), G.SH_3212, Value(0.0)}), listed({Value(0.85), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t65545, NM(362), SITE(40661), t65546, uint32_t(4)); }); });
(void)({ const Value t65547 = P14_32838; ({ const Value t65548[] = {c2_32842, Value(0.6), TX(2299), Value(0.6)}; invoke(t65547, NM(330), SITE(40662), t65548, uint32_t(4)); }); });
(void)({ Value t65550 = listed({Value(236.0), Value(82.0), Value((num(top2_32841) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f4073(P14_32838, t65550, TX(35), made(SHAPE(598), {({ const Value t65549[] = {Value(236.0), Value((num(top2_32841) - 22.0)), Value(0.5)}; call(G.I_3202, undefined, t65549, uint32_t(3)); }), Value(42.0), Value(0.95), Value(0.0), Value(2.4)})); });
(void)({ const Value t65551 = P14_32838; ({ const Value t65552[] = {glue({TX(2332), Value((num(top2_32841) - 21.0))}), Value(4.0), col_32839, Value(1.0)}; invoke(t65551, NM(330), SITE(40663), t65552, uint32_t(4)); }); });
(void)({ const Value t65553 = P14_32838; ({ const Value t65554[] = {TX(2333), Value(1.1), TX(1435), Value(0.9)}; invoke(t65553, NM(1710), SITE(40664), t65554, uint32_t(4)); }); });
Value v_32843 = ({ const Value t65555[] = {Value((num(top2_32841) - 30.0)), Value(84.0), Value((num(top2_32841) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan_3206, undefined, t65555, uint32_t(7)); });
(void)({ const Value t65556 = P14_32838; ({ const Value t65557[] = {v_32843, TX(1434)}; invoke(t65556, NM(101), SITE(40665), t65557, uint32_t(2)); }); });
(void)({ const Value t65558 = P14_32838; ({ const Value t65559[] = {v_32843, Value((num(top2_32841) - 30.0)), Value((num(top2_32841) - 13.0)), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.5), TX(1578), Value(0.3)}), listed({Value(0.7), TX(1435), Value(0.2)}), listed({Value(1.0), TX(1578), Value(0.4)})})}; invoke(t65558, NM(362), SITE(40666), t65559, uint32_t(4)); }); });
for (Walk t65560(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t65560.next();) { Value x_32850 = t65560.now();
(void)({ const Value t65561 = P14_32838; ({ const Value t65562[] = {({ const Value t65563[] = {Value((num(x_32850) - 4.0)), Value((num(top2_32841) - 1.0)), add(x_32850, Value(4.0)), add(top2_32841, Value(5.0)), Value(2.0)}; call(G.bx_3204, undefined, t65563, uint32_t(5)); }), TX(1437)}; invoke(t65561, NM(101), SITE(40667), t65562, uint32_t(2)); }); });
}
Value f3_32844 = ({ const Value t65564[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_3203, undefined, t65564, uint32_t(6)); });
(void)({ const Value t65565 = P14_32838; ({ const Value t65566[] = {f3_32844, col_32839}; invoke(t65565, NM(343), SITE(40668), t65566, uint32_t(2)); }); });
(void)({ const Value t65567 = P14_32838; ({ const Value t65568[] = {f3_32844, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_3212, Value(0.6)}), listed({Value(0.4), G.SH_3212, Value(0.1)}), listed({Value(0.8), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.24)})})}; invoke(t65567, NM(1711), SITE(40669), t65568, uint32_t(4)); }); });
(void)({ const Value t65569 = P14_32838; ({ const Value t65570[] = {f3_32844, Value(0.6), TX(2299), Value(0.7)}; invoke(t65569, NM(1710), SITE(40670), t65570, uint32_t(4)); }); });
Value h4_32845 = ({ const Value t65571[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_3206, undefined, t65571, uint32_t(7)); });
(void)({ const Value t65572 = P14_32838; ({ const Value t65573[] = {h4_32845, col_32839}; invoke(t65572, NM(101), SITE(40671), t65573, uint32_t(2)); }); });
(void)({ const Value t65574 = P14_32838; ({ const Value t65575[] = {h4_32845, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_3212, Value(0.45)}), listed({Value(0.2), G.SH_3212, Value(0.0)}), listed({Value(0.8), G.SH_3212, Value(0.0)}), listed({Value(1.0), G.SH_3212, Value(0.45)})})}; invoke(t65574, NM(1709), SITE(40672), t65575, uint32_t(4)); }); });
(void)({ const Value t65576 = P14_32838; ({ const Value t65577[] = {h4_32845, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.28)})})}; invoke(t65576, NM(362), SITE(40673), t65577, uint32_t(4)); }); });
(void)({ const Value t65578 = P14_32838; ({ const Value t65579[] = {h4_32845, Value(0.6), TX(2299), Value(0.7)}; invoke(t65578, NM(330), SITE(40674), t65579, uint32_t(4)); }); });
Value g_32846 = ({ const Value t65580[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan_3206, undefined, t65580, uint32_t(7)); });
(void)({ const Value t65581 = P14_32838; ({ const Value t65582[] = {g_32846, TX(1434)}; invoke(t65581, NM(101), SITE(40675), t65582, uint32_t(2)); }); });
(void)({ const Value t65583[] = {P14_32838, ({ const Value t65584[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan_3206, undefined, t65584, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole2_3229, undefined, t65583, uint32_t(4)); });
{ double x_32851 = 4.0;
for (; (x_32851 < 42.0); (void)(x_32851 = (x_32851 + 5.0))) {
(void)({ const Value t65586 = P14_32838; ({ const Value t65587[] = {glue({TX(2295), Value(x_32851), TX(2334), ({ const Value t65588[] = {Value((x_32851 * 0.84))}; call(G.N4_3201, undefined, t65588, uint32_t(1)); }), TX(2335)}), Value(1.5), TX(2336), Value(0.8)}; invoke(t65586, NM(1710), SITE(40676), t65587, uint32_t(4)); }); });
} }
(void)({ const Value t65589 = P14_32838; ({ const Value t65590[] = {g_32846, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(0.5), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t65589, NM(362), SITE(40677), t65590, uint32_t(4)); }); });
(void)({ const Value t65591 = P14_32838; ({ const Value t65592[] = {g_32846, Value(0.8), TX(1435), Value(0.6)}; invoke(t65591, NM(330), SITE(40678), t65592, uint32_t(4)); }); });
(void)({ const Value t65593 = P14_32838; ({ const Value t65594[] = {({ const Value t65595[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3204, undefined, t65595, uint32_t(5)); }), TX(1434)}; invoke(t65593, NM(343), SITE(40679), t65594, uint32_t(2)); }); });
(void)({ const Value t65596 = P14_32838; ({ const Value t65597[] = {({ const Value t65598[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3204, undefined, t65598, uint32_t(5)); }), Value(0.5), TX(1435), Value(0.6)}; invoke(t65596, NM(1710), SITE(40680), t65597, uint32_t(4)); }); });
(void)({ const Value t65599 = P14_32838; ({ const Value t65600[] = {TX(318), ({ const Value t65601[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx_3204, undefined, t65601, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t65599, NM(383), SITE(40681), t65600, uint32_t(3)); }); });
(void)({ const Value t65602 = P14_32838; ({ const Value t65603[] = {TX(1738), ({ const Value t65604[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx_3204, undefined, t65604, uint32_t(5)); })}; invoke(t65602, NM(383), SITE(40682), t65603, uint32_t(2)); }); });
Value b_32847 = ({ const Value t65605[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_3203, undefined, t65605, uint32_t(4)); });
(void)({ const Value t65606 = P14_32838; ({ const Value t65607[] = {b_32847, TX(1434)}; invoke(t65606, NM(101), SITE(40683), t65607, uint32_t(2)); }); });
(void)({ const Value t65608 = P14_32838; ({ const Value t65609[] = {b_32847, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(0.35), TX(1435), Value(0.15)}), listed({Value(0.55), TX(1578), Value(0.5)}), listed({Value(0.72), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1578), Value(0.55)})})}; invoke(t65608, NM(362), SITE(40684), t65609, uint32_t(4)); }); });
(void)({ const Value t65610 = P14_32838; ({ const Value t65611[] = {b_32847, Value(0.8), TX(1435), Value(0.6)}; invoke(t65610, NM(330), SITE(40685), t65611, uint32_t(4)); }); });
(void)({ const Value t65612 = P14_32838; ({ const Value t65613[] = {({ const Value t65614[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov_3205, undefined, t65614, uint32_t(3)); }), TX(1435)}; invoke(t65612, NM(343), SITE(40686), t65613, uint32_t(2)); }); });
(void)f4065(P14_32838, 74.0, 62.0, 4.6);
(void)({ const Value t65615 = P14_32838; ({ const Value t65616[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t65615, NM(676), SITE(40687), t65616, uint32_t(4)); }); });
for (Walk t65617(listed({Value(28.0)})); t65617.next();) { Value x_32852 = t65617.now();
(void)({ const Value t65618 = P14_32838; ({ const Value t65619[] = {({ const Value t65620[] = {Value((num(x_32852) - 5.0)), Value(46.0), add(x_32852, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx_3204, undefined, t65620, uint32_t(5)); }), TX(1435), Value(0.7)}; invoke(t65618, NM(343), SITE(40688), t65619, uint32_t(3)); }); });
}
(void)({ const Value t65621 = P14_32838; ({ const Value t65622[] = {TX(2337), Value(1.8), TX(1434), Value(1.0)}; invoke(t65621, NM(1710), SITE(40689), t65622, uint32_t(4)); }); });
Value m3_32848 = ({ const Value t65623[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx_3204, undefined, t65623, uint32_t(5)); });
(void)({ const Value t65624 = P14_32838; ({ const Value t65625[] = {m3_32848, TX(1434)}; invoke(t65624, NM(343), SITE(40690), t65625, uint32_t(2)); }); });
(void)({ const Value t65626 = P14_32838; ({ const Value t65627[] = {m3_32848, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), TX(1578), Value(0.2)}), listed({Value(1.0), TX(1435), Value(0.1)})})}; invoke(t65626, NM(1711), SITE(40691), t65627, uint32_t(4)); }); });
(void)({ const Value t65628 = P14_32838; ({ const Value t65629[] = {m3_32848, Value(0.5), TX(1435), Value(0.6)}; invoke(t65628, NM(1710), SITE(40692), t65629, uint32_t(4)); }); });
return undefined;
}
// fork 125824
Value f4128(Value x_33046, Value box10_33047, Value q2_33048) { Globals& G = *now_; 
Value B8_33049 = ({ Value t66053 = G.BIKES3_3689; element(t66053, get(q2_33048, NM(907), SITE(40935))); });
if (!truthy(B8_33049)) {
return undefined;
}
const Value t66054 = q2_33048; needObject(t66054); Value f3_33050 = get(t66054, NM(101), SITE(40936)); Value hy2_33051 = get(t66054, NM(1732), SITE(40937)); Value cx_33052 = ({ Value t66055 = get(box10_33047, NM(0), SITE(40938)); add(t66055, Value((num(get(box10_33047, NM(32), SITE(40939))) / 2.0))); }); double turn4_33053 = (num(({ const Value t66056[] = {({ const Value t66057 = get(q2_33048, NM(478), SITE(40940)); truthy(t66057) ? t66057 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp14_3688, undefined, t66056, uint32_t(3)); })) * 0.12); Value P14_33054 = Value(function(w4129, "P14", 3, {B8_33049, Value(turn4_33053), cx_33052, f3_33050, box10_33047, hy2_33051}, 2));


(void)({ const Value t66058 = x_33046; invoke(t66058, NM(54), SITE(40941), nullptr, uint32_t(0)); });
(void)({ const Value t66060 = ({ const Value t66059 = get(q2_33048, NM(701), SITE(40942)); !t66059.none() ? t66059 : Value(1.0); }); set(x_33046, NM(72), t66060, SITE(40943)); t66060; });
(void)({ const Value t66061 = x_33046; invoke(t66061, NM(148), SITE(40944), nullptr, uint32_t(0)); });
(void)({ const Value t66062 = x_33046; ({ const Value t66063[] = {get(box10_33047, NM(0), SITE(40945)), get(box10_33047, NM(33), SITE(40946)), get(box10_33047, NM(32), SITE(40947)), get(box10_33047, NM(103), SITE(40948))}; invoke(t66062, NM(391), SITE(40949), t66063, uint32_t(4)); }); });
(void)({ const Value t66064 = x_33046; invoke(t66064, NM(414), SITE(40950), nullptr, uint32_t(0)); });
(void)({ const Value t66065 = TX(51); set(x_33046, NM(125), t66065, SITE(40951)); t66065; });
double crown3_33059 = 90.0; double best2_33060 = 1000000000.0;
{ double a2_33089 = 40.0;
for (; (a2_33089 < 110.0); (void)(a2_33089 = (a2_33089 + 2.0))) {
{
const Value t66068 = listOf(({ Value t66067 = get(B8_33049, NM(313), SITE(40952)); f4134(t66067, a2_33089, B8_33049); })); Value h4_33090 = element(t66068, 0.0); Value z_33091 = element(t66068, 1.0); double y_33092 = ((num(get(B8_33049, NM(104), SITE(40953))) - num(h4_33090)) / num(z_33091));
if ((y_33092 < best2_33060)) {
{
(void)(best2_33060 = y_33092);
(void)(crown3_33059 = a2_33089);
}
}
}
} }
(void)({ Value t66069 = get(B8_33049, NM(313), SITE(40954)); Value t66070 = get(B8_33049, NM(32), SITE(40955)); double t66071 = crown3_33059; f4135(t66069, t66070, t66071, 178.0, f4130(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_33048), MISSING, MISSING, x_33046, P14_33054, B8_33049); });
(void)({ Value t66072 = get(B8_33049, NM(313), SITE(40956)); Value t66073 = get(B8_33049, NM(32), SITE(40957)); double t66074 = crown3_33059; Value t66075 = f4130(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_33048); f4135(t66072, t66073, t66074, 178.0, t66075, 1.0, (num(get(B8_33049, NM(32), SITE(40958))) * 0.62), x_33046, P14_33054, B8_33049); });
(void)({ Value t66076 = get(B8_33049, NM(313), SITE(40959)); Value t66077 = get(B8_33049, NM(32), SITE(40960)); double t66078 = crown3_33059; Value t66079 = f4130(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_33048); f4135(t66076, t66077, t66078, 178.0, t66079, (-1.0), (num(get(B8_33049, NM(32), SITE(40961))) * 0.62), x_33046, P14_33054, B8_33049); });
{
double gap3_33093 = (truthy(get(B8_33049, NM(1733), SITE(40962))) ? 0.062 : 0.04); Value sharp_33094 = ({ const Value t66080[] = {Value((1.25 - (std::fabs(num(get(q2_33048, NM(321), SITE(40963)))) / 7.0)))}; call(G.clamp14_3688, undefined, t66080, uint32_t(1)); }); double step3_33095 = (((gap3_33093 / num(get(B8_33049, NM(313), SITE(40964)))) * 180.0) / M_PI); double o_33096 = Jmod(((({ double t66081 = Jmod(num(get(q2_33048, NM(283), SITE(40965))), (gap3_33093 * 10000.0)); (t66081 / num(get(B8_33049, NM(313), SITE(40966)))); }) * 180.0) / M_PI), step3_33095);
if (less(sharp_33094, Value(0.02), 1)) {
{
(void)({ const Value t66083 = ({ Value t66082 = (truthy(get(B8_33049, NM(1733), SITE(40967))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f4130(t66082, (0.85 * num(sharp_33094)), q2_33048); }); set(x_33046, NM(146), t66083, SITE(40968)); t66083; });
{ double a2_33097 = ((crown3_33059 + step3_33095) - Jmod((Jmod(o_33096, step3_33095) + step3_33095), step3_33095));
for (; (a2_33097 < 176.0); (void)(a2_33097 = (a2_33097 + step3_33095))) {
{
double w_33098 = (num(get(B8_33049, NM(32), SITE(40969))) * 0.9); double c2_33099 = (num(get(B8_33049, NM(32), SITE(40970))) * 0.16); const Value t66086 = listOf(({ Value t66085 = get(B8_33049, NM(313), SITE(40971)); f4134(t66085, a2_33097, B8_33049); })); Value h4_33100 = element(t66086, 0.0); Value z_33101 = element(t66086, 1.0); const Value t66088 = listOf(({ Value t66087 = get(B8_33049, NM(313), SITE(40972)); f4134(t66087, (a2_33097 - (step3_33095 * 0.8)), B8_33049); })); Value h22_33102 = element(t66088, 0.0); Value z2_33103 = element(t66088, 1.0);
(void)({ const double t66089 = Jmax(1.0, (((truthy(get(B8_33049, NM(1733), SITE(40973))) ? 0.02 : 0.008) / num(z_33101)) * num(f3_33050))); set(x_33046, NM(147), Value(t66089), SITE(40974)); t66089; });
(void)({ const Value t66090 = x_33046; invoke(t66090, NM(148), SITE(40975), nullptr, uint32_t(0)); });
for (Walk t66091(listed({Value((-1.0)), Value(1.0)})); t66091.next();) { Value e_33104 = t66091.now();
{
(void)({ const Value t66092 = x_33046; ({ Arr* t66093 = array(1); spread(t66093, ({ const Value t66094[] = {Value((num(e_33104) * w_33098)), h4_33100, z_33101}; call(P14_33054, undefined, t66094, uint32_t(3)); })); const Value t66093r = invoke(t66092, NM(149), SITE(40976), t66093->a, uint32_t(t66093->n)); keep(t66093); t66093r; }); });
(void)({ const Value t66095 = x_33046; ({ Arr* t66096 = array(1); spread(t66096, ({ const Value t66097[] = {Value((num(e_33104) * c2_33099)), h22_33102, z2_33103}; call(P14_33054, undefined, t66097, uint32_t(3)); })); const Value t66096r = invoke(t66095, NM(62), SITE(40977), t66096->a, uint32_t(t66096->n)); keep(t66096); t66096r; }); });
}
}
(void)({ const Value t66098 = x_33046; invoke(t66098, NM(150), SITE(40978), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t66099 = get(B8_33049, NM(313), SITE(40979)); double t66100 = (num(get(B8_33049, NM(32), SITE(40980))) * 0.12); double t66101 = crown3_33059; f4135(t66099, Value(t66100), t66101, 178.0, f4130(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_33048), MISSING, MISSING, x_33046, P14_33054, B8_33049); });
}
Value body3_33061 = get(q2_33048, NM(31), SITE(40981));
if (truthy(get(B8_33049, NM(1733), SITE(40982)))) {
{
Value L2_33105 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_33108 = f4136((-1.0), L2_33105, P14_33054); Value ri_33109 = ({ const Value t66102 = f4136(1.0, L2_33105, P14_33054); invoke(t66102, NM(160), SITE(40983), nullptr, uint32_t(0)); }); Value n0_33110 = ({ const Value t66103[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P14_33054, undefined, t66103, uint32_t(3)); }); Value n1_33111 = ({ const Value t66104[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P14_33054, undefined, t66104, uint32_t(3)); });
(void)({ const Value t66105 = x_33046; invoke(t66105, NM(148), SITE(40984), nullptr, uint32_t(0)); });
(void)({ const Value t66106 = x_33046; ({ Arr* t66107 = array(1); spread(t66107, element(le_33108, 0.0)); const Value t66107r = invoke(t66106, NM(149), SITE(40985), t66107->a, uint32_t(t66107->n)); keep(t66107); t66107r; }); });
(void)f4138(le_33108, x_33046);
(void)({ const Value t66108 = x_33046; ({ Arr* t66109 = array(3); spread(t66109, n0_33110); spread(t66109, n1_33111); spread(t66109, element(ri_33109, 0.0)); const Value t66109r = invoke(t66108, NM(477), SITE(40986), t66109->a, uint32_t(t66109->n)); keep(t66109); t66109r; }); });
(void)f4138(ri_33109, x_33046);
(void)({ const Value t66110 = x_33046; invoke(t66110, NM(158), SITE(40987), nullptr, uint32_t(0)); });
Value y02_33112 = element(({ const Value t66111[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P14_33054, undefined, t66111, uint32_t(3)); }), 1.0); Value y12_33113 = element(({ const Value t66112[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P14_33054, undefined, t66112, uint32_t(3)); }), 1.0); Value g_33114 = ({ const Value t66113 = x_33046; ({ const Value t66114[] = {Value(0.0), y02_33112, Value(0.0), y12_33113}; invoke(t66113, NM(66), SITE(40988), t66114, uint32_t(4)); }); });
(void)({ const Value t66115 = g_33114; ({ const Value t66116[] = {Value(0.0), f4130(f4132(body3_33061, Value(1.06)), MISSING, q2_33048)}; invoke(t66115, NM(68), SITE(40989), t66116, uint32_t(2)); }); });
(void)({ const Value t66117 = g_33114; ({ const Value t66118[] = {Value(0.5), f4130(f4132(body3_33061, Value(0.92)), MISSING, q2_33048)}; invoke(t66117, NM(68), SITE(40990), t66118, uint32_t(2)); }); });
(void)({ const Value t66119 = g_33114; ({ const Value t66120[] = {Value(1.0), f4130(f4132(body3_33061, Value(0.7)), MISSING, q2_33048)}; invoke(t66119, NM(68), SITE(40991), t66120, uint32_t(2)); }); });
(void)({ const Value t66121 = g_33114; set(x_33046, NM(49), t66121, SITE(40992)); t66121; });
(void)({ const Value t66122 = x_33046; invoke(t66122, NM(74), SITE(40993), nullptr, uint32_t(0)); });
(void)({ const Value t66123 = f4130(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_33048); set(x_33046, NM(146), t66123, SITE(40994)); t66123; });
(void)({ const double t66124 = 1.2; set(x_33046, NM(147), Value(t66124), SITE(40995)); t66124; });
(void)({ const Value t66125 = x_33046; invoke(t66125, NM(150), SITE(40996), nullptr, uint32_t(0)); });
(void)({ const Value t66126 = f4130(f4132(body3_33061, Value(0.55)), 0.8, q2_33048); set(x_33046, NM(146), t66126, SITE(40997)); t66126; });
(void)({ const double t66127 = 1.0; set(x_33046, NM(147), Value(t66127), SITE(40998)); t66127; });
for (Walk t66128(listed({Value((-1.0)), Value(1.0)})); t66128.next();) { Value e_33121 = t66128.now();
{
(void)({ const Value t66129 = x_33046; invoke(t66129, NM(148), SITE(40999), nullptr, uint32_t(0)); });
for (Walk t66130(L2_33105); t66130.next();) { const Value t66131 = listOf(t66130.now()); Value z_33122 = element(t66131, 0.0); Value w_33123 = element(t66131, 1.0); Value h4_33124 = element(t66131, 2.0);
(void)({ const Value t66132 = x_33046; ({ Arr* t66133 = array(1); spread(t66133, ({ const Value t66134[] = {Value(((num(e_33121) * num(w_33123)) * 0.5)), h4_33124, z_33122}; call(P14_33054, undefined, t66134, uint32_t(3)); })); const Value t66133r = invoke(t66132, NM(62), SITE(41000), t66133->a, uint32_t(t66133->n)); keep(t66133); t66133r; }); });
}
(void)({ const Value t66135 = x_33046; invoke(t66135, NM(150), SITE(41001), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t66136 = listOf(get(B8_33049, NM(547), SITE(41002))); Value a1_33125 = element(t66136, 1.0); Value w_33126 = element(t66136, 2.0); Value up6_33127 = element(t66136, 3.0); Value r_33128 = add(get(B8_33049, NM(313), SITE(41003)), up6_33127); Value base9_33129 = (truthy(({ const Value t66139 = get(B8_33049, NM(385), SITE(41005)); !truthy(t66139) ? t66139 : Value(less(({ Value t66138 = ({ Value t66137 = element(body3_33061, 0.0); add(t66137, element(body3_33061, 1.0)); }); add(t66138, element(body3_33061, 2.0)); }), Value(60.0), 0)); })) ? get(B8_33049, NM(385), SITE(41004)) : body3_33061);
double a0_33130 = 90.0; double m3_33131 = 1000000000.0;
{ double a2_33139 = 40.0;
for (; (a2_33139 < 120.0); (void)(a2_33139 = (a2_33139 + 1.0))) {
{
const Value t66141 = listOf(f4134(r_33128, a2_33139, B8_33049)); Value h4_33140 = element(t66141, 0.0); Value z_33141 = element(t66141, 1.0); double y_33142 = ((num(get(B8_33049, NM(104), SITE(41006))) - num(h4_33140)) / num(z_33141));
if ((y_33142 < m3_33131)) {
{
(void)(m3_33131 = y_33142);
(void)(a0_33130 = a2_33139);
}
}
}
} }
Value L2_33132 = Value(array()); Value R3_33133 = Value(array());
{ double a2_33143 = a0_33130;
for (; less(Value(a2_33143), a1_33125, 2); (void)(a2_33143 = (a2_33143 + 3.0))) {
{
const Value t66143 = listOf(f4134(r_33128, a2_33143, B8_33049)); Value h4_33144 = element(t66143, 0.0); Value z_33145 = element(t66143, 1.0);
(void)({ const Value t66144 = L2_33132; ({ const Value t66145[] = {({ const Value t66146[] = {Value((-num(w_33126))), Value((num(h4_33144) - 0.022)), z_33145}; call(P14_33054, undefined, t66146, uint32_t(3)); })}; invoke(t66144, NM(5), SITE(41007), t66145, uint32_t(1)); }); });
(void)({ const Value t66147 = R3_33133; ({ const Value t66148[] = {({ const Value t66149[] = {w_33126, Value((num(h4_33144) - 0.022)), z_33145}; call(P14_33054, undefined, t66149, uint32_t(3)); })}; invoke(t66147, NM(5), SITE(41008), t66148, uint32_t(1)); }); });
}
} }
double wide3_33134 = (num(element(element(R3_33133, double(i32(num(lengthOf(R3_33133, SITE(41009)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_33052)); Value g_33135 = ({ const Value t66150 = x_33046; ({ const Value t66151[] = {Value((num(cx_33052) - wide3_33134)), Value(0.0), add(cx_33052, Value(wide3_33134)), Value(0.0)}; invoke(t66150, NM(66), SITE(41010), t66151, uint32_t(4)); }); });
for (Walk t66152(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t66152.next();) { const Value t66153 = listOf(t66152.now()); Value t_33146 = element(t66153, 0.0); Value k_33147 = element(t66153, 1.0);
(void)({ const Value t66154 = g_33135; ({ const Value t66155[] = {t_33146, f4130(f4132(base9_33129, k_33147), MISSING, q2_33048)}; invoke(t66154, NM(68), SITE(41011), t66155, uint32_t(2)); }); });
}
Value tip2_33136 = ({ Arr* t66156 = array(2); t66156->push(Value(0.0)); spread(t66156, f4134(r_33128, a0_33130, B8_33049)); const Value t66156r = call(P14_33054, undefined, t66156->a, uint32_t(t66156->n)); keep(t66156); t66156r; }); Value e_33137 = element(R3_33133, 0.0);
(void)({ const Value t66157 = x_33046; invoke(t66157, NM(148), SITE(41012), nullptr, uint32_t(0)); });
(void)({ const Value t66158 = x_33046; ({ Arr* t66159 = array(1); spread(t66159, element(L2_33132, (num(lengthOf(L2_33132, SITE(41013))) - 1.0))); const Value t66159r = invoke(t66158, NM(149), SITE(41014), t66159->a, uint32_t(t66159->n)); keep(t66159); t66159r; }); });
{ double n3_33148 = (num(lengthOf(L2_33132, SITE(41015))) - 1.0);
for (; (n3_33148 >= 0.0); (n3_33148 = (n3_33148 - 1.0))) {
(void)({ const Value t66161 = x_33046; ({ Arr* t66162 = array(1); spread(t66162, element(L2_33132, n3_33148)); const Value t66162r = invoke(t66161, NM(62), SITE(41016), t66162->a, uint32_t(t66162->n)); keep(t66162); t66162r; }); });
} }
(void)({ const Value t66163 = x_33046; ({ Arr* t66164 = array(5); t66164->push(({ Value t66166 = element(element(L2_33132, 0.0), 0.0); add(t66166, Value((({ Value t66165 = element(tip2_33136, 0.0); (num(t66165) - num(element(element(L2_33132, 0.0), 0.0))); }) * 0.1))); })); t66164->push(({ Value t66168 = element(tip2_33136, 1.0); add(t66168, Value((({ Value t66167 = element(e_33137, 1.0); (num(t66167) - num(element(tip2_33136, 1.0))); }) * 0.25))); })); t66164->push(Value(({ Value t66170 = element(tip2_33136, 0.0); (num(t66170) - (({ Value t66169 = element(e_33137, 0.0); (num(t66169) - num(element(tip2_33136, 0.0))); }) * 0.55)); }))); t66164->push(element(tip2_33136, 1.0)); spread(t66164, tip2_33136); const Value t66164r = invoke(t66163, NM(477), SITE(41017), t66164->a, uint32_t(t66164->n)); keep(t66164); t66164r; }); });
(void)({ const Value t66171 = x_33046; ({ Arr* t66172 = array(5); t66172->push(({ Value t66174 = element(tip2_33136, 0.0); add(t66174, Value((({ Value t66173 = element(e_33137, 0.0); (num(t66173) - num(element(tip2_33136, 0.0))); }) * 0.55))); })); t66172->push(element(tip2_33136, 1.0)); t66172->push(Value(({ Value t66176 = element(e_33137, 0.0); (num(t66176) - (({ Value t66175 = element(e_33137, 0.0); (num(t66175) - num(element(tip2_33136, 0.0))); }) * 0.1)); }))); t66172->push(({ Value t66178 = element(tip2_33136, 1.0); add(t66178, Value((({ Value t66177 = element(e_33137, 1.0); (num(t66177) - num(element(tip2_33136, 1.0))); }) * 0.25))); })); spread(t66172, e_33137); const Value t66172r = invoke(t66171, NM(477), SITE(41018), t66172->a, uint32_t(t66172->n)); keep(t66172); t66172r; }); });
for (Walk t66179(R3_33133); t66179.next();) { Value q3_33149 = t66179.now();
(void)({ const Value t66180 = x_33046; ({ Arr* t66181 = array(1); spread(t66181, q3_33149); const Value t66181r = invoke(t66180, NM(62), SITE(41019), t66181->a, uint32_t(t66181->n)); keep(t66181); t66181r; }); });
}
(void)({ const Value t66182 = x_33046; invoke(t66182, NM(158), SITE(41020), nullptr, uint32_t(0)); });
(void)({ const Value t66183 = g_33135; set(x_33046, NM(49), t66183, SITE(41021)); t66183; });
(void)({ const Value t66184 = x_33046; invoke(t66184, NM(74), SITE(41022), nullptr, uint32_t(0)); });
(void)({ const Value t66185 = f4130(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_33048); set(x_33046, NM(146), t66185, SITE(41023)); t66185; });
(void)({ const double t66186 = 1.2; set(x_33046, NM(147), Value(t66186), SITE(41024)); t66186; });
(void)({ const Value t66187 = x_33046; invoke(t66187, NM(150), SITE(41025), nullptr, uint32_t(0)); });
Value sh2_33138 = ({ const Value t66188 = x_33046; ({ const Value t66189[] = {Value(0.0), element(tip2_33136, 1.0), Value(0.0), ({ Value t66192 = element(tip2_33136, 1.0); add(t66192, Value((({ Value t66191 = ({ Value t66190 = get(box10_33047, NM(33), SITE(41026)); add(t66190, get(box10_33047, NM(103), SITE(41027))); }); (num(t66191) - num(element(tip2_33136, 1.0))); }) * 0.6))); })}; invoke(t66188, NM(66), SITE(41028), t66189, uint32_t(4)); }); });
(void)({ const Value t66193 = sh2_33138; ({ const Value t66194[] = {Value(0.0), TX(2386)}; invoke(t66193, NM(68), SITE(41029), t66194, uint32_t(2)); }); });
(void)({ const Value t66195 = sh2_33138; ({ const Value t66196[] = {Value(0.35), TX(2387)}; invoke(t66195, NM(68), SITE(41030), t66196, uint32_t(2)); }); });
(void)({ const Value t66197 = sh2_33138; ({ const Value t66198[] = {Value(1.0), TX(2388)}; invoke(t66197, NM(68), SITE(41031), t66198, uint32_t(2)); }); });
(void)({ const Value t66199 = sh2_33138; set(x_33046, NM(49), t66199, SITE(41032)); t66199; });
(void)({ const Value t66200 = x_33046; invoke(t66200, NM(74), SITE(41033), nullptr, uint32_t(0)); });
(void)({ const Value t66201 = f4130(f4132(base9_33129, Value(0.45)), 0.7, q2_33048); set(x_33046, NM(146), t66201, SITE(41034)); t66201; });
(void)({ const double t66202 = 1.0; set(x_33046, NM(147), Value(t66202), SITE(41035)); t66202; });
for (Walk t66203(listed({Value((-1.0)), Value(1.0)})); t66203.next();) { Value s2_33150 = t66203.now();
{
(void)({ const Value t66204 = x_33046; invoke(t66204, NM(148), SITE(41036), nullptr, uint32_t(0)); });
{ double a2_33151 = (a0_33130 + 3.0);
for (; less(Value(a2_33151), a1_33125, 2); (void)(a2_33151 = (a2_33151 + 3.0))) {
{
const Value t66206 = listOf(f4134(r_33128, a2_33151, B8_33049)); Value h4_33152 = element(t66206, 0.0); Value z_33153 = element(t66206, 1.0);
(void)({ const Value t66207 = x_33046; ({ Arr* t66208 = array(1); spread(t66208, ({ const Value t66209[] = {Value(((num(s2_33150) * num(w_33126)) * 0.86)), Value((num(h4_33152) - 0.014)), z_33153}; call(P14_33054, undefined, t66209, uint32_t(3)); })); const Value t66208r = invoke(t66207, NM(62), SITE(41037), t66208->a, uint32_t(t66208->n)); keep(t66208); t66208r; }); });
}
} }
(void)({ const Value t66210 = x_33046; invoke(t66210, NM(150), SITE(41038), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t66211 = x_33046; invoke(t66211, NM(61), SITE(41039), nullptr, uint32_t(0)); });
return undefined;
}
// arm2 128051
Value f4164(Value c2_33324, Value a2_33325, double i_33326, double shx_33327, Value shy_33328, Value tint4_33329) { Globals& G = *now_; 
Value cloth4_33330 = (({ Value t66742 = tint4_33329; equal(t66742, get(get(a2_33325, NM(494), SITE(41264)), NM(92), SITE(41265))); }) ? get(get(a2_33325, NM(494), SITE(41260)), NM(74), SITE(41261)) : get(get(a2_33325, NM(494), SITE(41262)), NM(449), SITE(41263)));
(void)(tint4_33329 = get(get(a2_33325, NM(494), SITE(41266)), NM(92), SITE(41267)));
Value s2_33331 = get(a2_33325, NM(283), SITE(41268)); double r_33332 = (truthy(i_33326) ? 1.0 : (-1.0)); double h4_33333 = (9.0 + (i_33326 * 2.0)); double side7_33334 = std::fabs(G.Fs_3854); Value dx_33335 = element(s2_33331, h4_33333); Value dy_33336 = element(s2_33331, (h4_33333 + 1.0));
(void)({ double t66743 = (num(shy_33328) - 0.02); Value t66744 = add(Value(shx_33327), dx_33335); Value t66745 = add(Value((num(shy_33328) - 0.02)), dy_33336); double t66746 = G.UA_3820; f4162(Value(shx_33327), Value(t66743), t66744, t66745, Value(t66746), Value(G.FA_3821), Value((-1.0))); });
double wide3_33337 = (less(element(s2_33331, 13.0), Value(1.0), 1) ? (num(element(s2_33331, 13.0)) - 1.0) : 0.0); double close3_33338 = (less(element(s2_33331, 13.0), Value(0.0), 0) ? (-num(element(s2_33331, 13.0))) : 0.0); double o_33339 = (r_33332 * num(({ const Value t66747[] = {Value(0.16), Value(0.2), Value(side7_33334)}; call(G.mix13_3805, undefined, t66747, uint32_t(3)); }))); double q2_33340 = (r_33332 * num((truthy(wide3_33337) ? ({ const Value t66748[] = {Value(0.25), Value(0.46), Value(wide3_33337)}; call(G.mix13_3805, undefined, t66748, uint32_t(3)); }) : Value((truthy(close3_33338) ? ((close3_33338 / 2.0) + 0.02) : (less(dy_33336, Value(0.4), 1) ? 0.34 : (less(dy_33336, Value(0.05), 1) ? 0.13 : (less(dx_33335, Value(0.0), 0) ? 0.15 : ((less(dx_33335, Value(0.12), 1) && less(dy_33336, Value((-0.33)), 1)) ? 0.14 : (less(dx_33335, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_33341 = (r_33332 * (truthy(wide3_33337) ? 0.28 : ((less(dx_33335, Value(0.0), 0) && less(dy_33336, Value((-0.5)), 1)) ? 0.42 : ((less(dy_33336, Value(0.05), 1) && less(dy_33336, Value(0.4), 2)) ? 0.4 : (less(dy_33336, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t66755 = ({ const Value t66749[] = {Value(shx_33327), Value(o_33339)}; call(G.fx_3855, undefined, t66749, uint32_t(2)); }); Value t66756 = ({ const Value t66750[] = {Value((num(shy_33328) - 0.03))}; call(G.fy_3856, undefined, t66750, uint32_t(1)); }); Value t66757 = ({ const Value t66751[] = {element(G.J3_3849, 0.0), Value(e_33341)}; call(G.fx_3855, undefined, t66751, uint32_t(2)); }); Value t66758 = ({ const Value t66752[] = {element(G.J3_3849, 1.0)}; call(G.fy_3856, undefined, t66752, uint32_t(1)); }); Value t66759 = ({ const Value t66753[] = {element(G.J3_3849, 2.0), Value(q2_33340)}; call(G.fx_3855, undefined, t66753, uint32_t(2)); }); Value t66760 = ({ const Value t66754[] = {element(G.J3_3849, 3.0)}; call(G.fy_3856, undefined, t66754, uint32_t(1)); }); f4163(c2_33324, 0.078, t66755, t66756, t66757, t66758, t66759, t66760, tint4_33329, cloth4_33330); });
if ((i_33326 == 1.0)) {
{
(void)({ const Value t66762 = ({ const Value t66761[] = {element(G.J3_3849, 2.0), Value(q2_33340)}; call(G.fx_3855, undefined, t66761, uint32_t(2)); }); set(a2_33325, NM(1736), t66762, SITE(41269)); t66762; });
(void)({ const Value t66764 = ({ const Value t66763[] = {element(G.J3_3849, 3.0)}; call(G.fy_3856, undefined, t66763, uint32_t(1)); }); set(a2_33325, NM(1732), t66764, SITE(41270)); t66764; });
}
} else {
{
(void)({ const Value t66766 = ({ const Value t66765[] = {element(G.J3_3849, 2.0), Value(q2_33340)}; call(G.fx_3855, undefined, t66765, uint32_t(2)); }); set(a2_33325, NM(1156), t66766, SITE(41271)); t66766; });
(void)({ const Value t66768 = ({ const Value t66767[] = {element(G.J3_3849, 3.0)}; call(G.fy_3856, undefined, t66767, uint32_t(1)); }); set(a2_33325, NM(1157), t66768, SITE(41272)); t66768; });
}
}
if (less(G.Fk_3852, Value(14.0), 3)) {
{
(void)({ const Value t66769 = get(get(a2_33325, NM(494), SITE(41273)), NM(118), SITE(41274)); set(c2_33324, NM(49), t66769, SITE(41275)); t66769; });
(void)({ const Value t66770 = tint4_33329; set(c2_33324, NM(146), t66770, SITE(41276)); t66770; });
(void)({ const double t66771 = 0.8; set(c2_33324, NM(147), Value(t66771), SITE(41277)); t66771; });
(void)({ const Value t66772 = c2_33324; invoke(t66772, NM(148), SITE(41278), nullptr, uint32_t(0)); });
(void)({ const Value t66773 = c2_33324; ({ const Value t66774[] = {({ const Value t66775[] = {element(G.J3_3849, 2.0), Value(q2_33340)}; call(G.fx_3855, undefined, t66775, uint32_t(2)); }), ({ const Value t66776[] = {element(G.J3_3849, 3.0)}; call(G.fy_3856, undefined, t66776, uint32_t(1)); }), Value((0.042 * num(G.Fk_3852))), Value(0.0), Value(G.TAU60_3798)}; invoke(t66773, NM(162), SITE(41279), t66774, uint32_t(5)); }); });
(void)({ const Value t66777 = c2_33324; invoke(t66777, NM(74), SITE(41280), nullptr, uint32_t(0)); });
(void)({ const Value t66778 = c2_33324; invoke(t66778, NM(150), SITE(41281), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 139112
Value w4254(const Call& c) { (void)c;   const Value c2_33913 = c.fn->held_()[0]; Box* FAULTS2_33818 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_33917 = c.fn->held_()[2]; Box* canHave2_33856 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place7_33921 = c.fn->held_()[4];  Value f3_33933 = c[0]; 
return ({ const Value t67875 = f4252(f3_33933, canHave2_33856, place7_33921); !truthy(t67875) ? t67875 : Value(!truthy(({ const Value t67873 = get(c2_33913, NM(1801), SITE(42086)); ({ const Value t67874[] = {Value(function(w4255, "", 1, {f3_33933, Value(reinterpret_cast<uint64_t>(FAULTS2_33818), 0), b_33917}, 2))}; invoke(t67873, NM(8), SITE(42087), t67874, uint32_t(1)); }); }))); });
}
// function 139331
Value w4261(const Call& c) { (void)c;   const Value id_33945 = c.fn->held_()[0];  Value g_33952 = c[0]; 
return Value(!equal(get(g_33952, NM(907), SITE(42143)), id_33945));
}
// target 139056
Value f4301(Value k_34074, Value keep4_34075) { Globals& G = *now_; 
return (truthy(keep4_34075) ? get(element(G.KITS_158, k_34074), NM(1352), SITE(42549)) : get(element(G.KITS_158, k_34074), NM(906), SITE(42550)));
}
// function 139062
Value w4308(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_34087 = c.fn->held_()[0];  Value k2_34089 = c[0]; 
return Value(({ Value t68316 = get(element(G.DOOMED_159, k2_34089), NM(31), SITE(42579)); equal(t68316, get(c2_34087, NM(302), SITE(42580))); }));
}
// function 139723
Value w4378(const Call& c) { (void)c;   const Value s2_34252 = c.fn->held_()[0];  Value c2_34263 = c[0]; 
return ({ Value t68845 = get(s2_34252, NM(1895), SITE(43037)); ({ const Value t68844 = Value(object()); put(t68845, c2_34263, t68844); t68844; }); });
}
// function 140430
Value w4459(const Call& c) { (void)c;   const Value what_34569 = c.fn->held_()[0];  Value x_34579 = c[0]; 
return Value(equal(get(x_34579, NM(101), SITE(43918)), what_34569));
}
// n3 141565
Value f4505(Value l_34715) { 
return ({ const Value t70428 = ({ Value t70426; t70426 = lengthOf(({ const Value t70427 = l_34715; if (t70427.none()) goto L70425; get(t70427, NM(1902), SITE(44475)); }), SITE(44476)); L70425: t70426; }); truthy(t70428) ? t70428 : Value(0.0); });
}
// function 142883
Value w4602(const Call& c) { (void)c;     Value p3_35039 = c[0]; 
(void)({ const Value t71838 = p3_35039; ({ const Value t71839[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(2399)}; invoke(t71838, NM(313), SITE(45877), t71839, uint32_t(5)); }); });
(void)({ const Value t71840 = p3_35039; ({ const Value t71841[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(2464)}; invoke(t71840, NM(313), SITE(45878), t71841, uint32_t(5)); }); });
return undefined;
}
// M6 143737
Value f4679(Value q2_35340, double left_35329) { 
return add(Value(left_35329), q2_35340);
}
// man 143931
Value f4697(Value t_35390, Value who4_35391, Value keys3_35392, Value base9_35393) { Globals& G = *now_; if (missing(base9_35393)) base9_35393 = Value(object()); 
double n3_35394 = 0.0;
while ((({ double t72581 = (n3_35394 + 1.0); less(Value(t72581), lengthOf(keys3_35392, SITE(46349)), 0); }) && less(element(element(keys3_35392, (n3_35394 + 1.0)), 0.0), t_35390, 2))) {
(n3_35394 = (n3_35394 + 1.0));
}
const Value t72582 = listOf(element(keys3_35392, n3_35394)); Value t0_35395 = element(t72582, 0.0); Value x02_35396 = element(t72582, 1.0); Value pose3_35397 = element(t72582, 2.0); Value t72583 = element(t72582, 3.0); if (t72583.undef()) t72583 = Value(object()); Value o_35398 = t72583; Value nx_35399 = element(keys3_35392, (n3_35394 + 1.0)); Value m3_35400 = ({ Obj* t72584 = object(7); t72584->put(NM(886), who4_35391); t72584->put(NM(0), x02_35396); t72584->put(NM(94), pose3_35397); t72584->put(NM(89), Value((num(t_35390) - num(t0_35395)))); t72584->put(NM(121), Value(1.0)); copyInto(t72584, base9_35393); copyInto(t72584, o_35398); Value{t72584}; });
if (truthy(({ const Value t72585 = nx_35399; !truthy(t72585) ? t72585 : Value((std::fabs((num(element(nx_35399, 1.0)) - num(x02_35396))) > 0.02)); }))) {
{
Value u_35401 = (truthy(get(o_35398, NM(946), SITE(46350))) ? ({ const Value t72586[] = {t_35390, t0_35395, element(nx_35399, 0.0)}; call(G.S15_4389, undefined, t72586, uint32_t(3)); }) : ({ const Value t72587[] = {Value(({ double t72588 = (num(t_35390) - num(t0_35395)); (t72588 / (num(element(nx_35399, 0.0)) - num(t0_35395))); }))}; call(G.clamp32_4387, undefined, t72587, uint32_t(1)); }));
(void)({ const Value t72590 = ({ const Value t72589[] = {x02_35396, element(nx_35399, 1.0), u_35401}; call(G.mix19_4386, undefined, t72589, uint32_t(3)); }); set(m3_35400, NM(0), t72590, SITE(46351)); t72590; });
if (!truthy(get(o_35398, NM(946), SITE(46352)))) {
{
(void)({ const double t72592 = ({ double t72591 = ((num(get(m3_35400, NM(0), SITE(46353))) - num(x02_35396)) / 0.42); (t72591 * Jsign((num(element(nx_35399, 1.0)) - num(x02_35396)))); }); set(m3_35400, NM(93), Value(t72592), SITE(46354)); t72592; });
(void)({ const double t72593 = Jsign((num(element(nx_35399, 1.0)) - num(x02_35396))); set(m3_35400, NM(121), Value(t72593), SITE(46355)); t72593; });
if (truthy(get(o_35398, NM(107), SITE(46356)))) {
{
(void)({ const double t72594 = (-num(get(m3_35400, NM(121), SITE(46357)))); set(m3_35400, NM(121), Value(t72594), SITE(46358)); t72594; });
(void)({ const double t72595 = (-num(get(m3_35400, NM(93), SITE(46359)))); set(m3_35400, NM(93), Value(t72595), SITE(46360)); t72595; });
}
}
}
}
}
}
return m3_35400;
}
Value w4697(const Call& c) { (void)c;  return Value(f4697(c[0], c[1], c[2], c[3])); }
// function 144169
Value w4727(const Call& c) { (void)c;   const Value x_35514 = c.fn->held_()[0]; const Value y_35512 = c.fn->held_()[1]; const bool old2_35511 = truthy(c.fn->held_()[2]); const Value i1_35497 = c.fn->held_()[3]; const Value i2_35498 = c.fn->held_()[4];  Value p_35518 = c[0]; 
(void)({ const Value t72776 = p_35518; ({ const Value t72777[] = {x_35514, Value(0.0), Value(function(w4728, "", 1, {y_35512}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t72776, NM(546), SITE(46463), t72777, uint32_t(6)); }); });
(void)({ const Value t72778 = p_35518; ({ const Value t72779[] = {x_35514, y_35512, Value(function(w4729, "", 1, {Value(old2_35511), i1_35497, i2_35498}, 2))}; invoke(t72778, NM(546), SITE(46464), t72779, uint32_t(3)); }); });
return undefined;
}
// function 145367
Value w4818(const Call& c) { (void)c;     Value q2_35863 = c[0]; 
return Value((num(q2_35863) * 0.8));
}
// at11 145371
Value f4820(Value id_35867, Value P14_35825) { 
return element(get(P14_35825, NM(6), SITE(46925)), id_35867);
}
// sh2 146179
Value f4871(Value p2_36039) { 
(void)({ const Value t74357 = p2_36039; ({ const Value t74358[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(3949)}; invoke(t74357, NM(313), SITE(47286), t74358, uint32_t(5)); }); });
for (Walk t74359(listed({Value(0.12), Value(1.52)})); t74359.next();) { Value a2_36040 = t74359.now();
{
(void)({ const Value t74360 = p2_36039; ({ const Value t74361[] = {listed({listed({a2_36040, Value(0.0)}), listed({a2_36040, Value((-0.14))})}), TX(2404), Value(0.016)}; invoke(t74360, NM(330), SITE(47287), t74361, uint32_t(3)); }); });
(void)({ const Value t74362 = p2_36039; ({ const Value t74363[] = {listed({listed({a2_36040, Value((-0.13))}), listed({add(a2_36040, Value(0.1)), Value(0.0)})}), TX(2404), Value(0.01)}; invoke(t74362, NM(330), SITE(47288), t74363, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4871(const Call& c) { (void)c;  return Value(f4871(c[0])); }
// function 146195
Value w4877(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_35996 = c.fn->held_()[0]; Box* n3_36046 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_36048 = c[0]; 
return ({ const Value t74381[] = {p3_36048, Value(({ double t74382 = (num(get(H5_35996, NM(1902), SITE(47298))) - 1.0); (t74382 - num(n3_36046->v)); }))}; call(G.cup_4527, undefined, t74381, uint32_t(2)); });
}
// function 146311
Value w4903(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35986 = c.fn->held_()[0]; const Value H5_35996 = c.fn->held_()[1];  Value p2_36085 = c[0]; 
(void)({ const Value t74546 = p2_36085; ({ const Value t74547[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t74546, NM(82), SITE(47377), t74547, uint32_t(3)); }); });
for (Walk t74548(listed({Value(0.02), Value(0.36), Value(0.7)})); t74548.next();) { Value a2_36090 = t74548.now();
(void)({ const Value t74549 = p2_36085; ({ const Value t74550[] = {a2_36090, Value(0.0), Value(0.08), Value(0.09), TX(3698)}; invoke(t74549, NM(313), SITE(47378), t74550, uint32_t(5)); }); });
}
(void)({ const Value t74551 = p2_36085; ({ const Value t74552[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(3762)}; invoke(t74551, NM(313), SITE(47379), t74552, uint32_t(5)); }); });
Value e_36086 = ({ const Value t74553 = get(s2_35986, NM(2089), SITE(47380)); !t74553.none() ? t74553 : Value(7.0); }); const Value t74555 = listOf(({ const Value t74554[] = {e_36086}; call(G.engineSize_3722, undefined, t74554, uint32_t(1)); })); Value W6_36087 = element(t74555, 0.0); Value Hh_36088 = element(t74555, 1.0); double z_36089 = ({ double t74556 = (0.72 / num(W6_36087)); Jmin(Jmin(1.0, t74556), (0.72 / num(Hh_36088))); });
(void)({ const Value t74557 = p2_36085; ({ const Value t74558[] = {Value(0.4), Value(0.12), Value(function(w4904, "", 1, {e_36086}, 2)), Value(0.0), Value(z_36089)}; invoke(t74557, NM(546), SITE(47381), t74558, uint32_t(5)); }); });
(void)({ const Value t74559 = p2_36085; ({ const Value t74560[] = {glue({TX(4002), Value((0.2 + (num(Hh_36088) * z_36089))), TX(3409), Value((0.22 + (num(Hh_36088) * z_36089))), TX(4003), Value((0.2 + (num(Hh_36088) * z_36089))), TX(4004)}), TX(4005), TX(4006), Value(0.006)}; invoke(t74559, NM(285), SITE(47382), t74560, uint32_t(4)); }); });
(void)({ const Value t74561 = p2_36085; ({ const Value t74562[] = {Value(0.62), Value(0.3), Value(function(w4905, "", 1, {}, 2)), Value((-0.08))}; invoke(t74561, NM(546), SITE(47383), t74562, uint32_t(4)); }); });
if (less(lengthOf(get(H5_35996, NM(1860), SITE(47384)), SITE(47385)), Value(1.0), 1)) {
(void)({ const Value t74563 = p2_36085; ({ const Value t74564[] = {glue({TX(4007), Value((num(lengthOf(get(H5_35996, NM(1860), SITE(47386)), SITE(47387))) - 1.0)), TX(4008)}), Value(0.4), Value(0.025), Value(0.036), TX(3710)}; invoke(t74563, NM(89), SITE(47388), t74564, uint32_t(5)); }); });
}
return undefined;
}
// function 146551
Value w4917(const Call& c) { (void)c;     Value p2_36124 = c[0]; 
(void)({ const Value t74640 = p2_36124; ({ const Value t74641[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(3973)}; invoke(t74640, NM(313), SITE(47450), t74641, uint32_t(5)); }); });
(void)({ const Value t74642 = p2_36124; ({ const Value t74643[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4027), Value(0.0)}; invoke(t74642, NM(313), SITE(47451), t74643, uint32_t(6)); }); });
(void)({ const Value t74644 = listed({listed({TX(3542), Value(0.1), TX(4028)}), listed({TX(4029), Value(0.2), TX(4030)}), listed({TX(4031), Value(0.3), TX(3790)})}); ({ const Value t74645[] = {Value(function(w4918, "", 1, {p2_36124}, 2))}; invoke(t74644, NM(12), SITE(47452), t74645, uint32_t(1)); }); });
(void)({ const Value t74646 = p2_36124; ({ const Value t74647[] = {TX(4032), Value(0.2), Value((-0.035)), Value(0.034), TX(3888)}; invoke(t74646, NM(89), SITE(47453), t74647, uint32_t(5)); }); });
return undefined;
}
// function 146580
Value w4923(const Call& c) { (void)c;     Value p2_36134 = c[0]; 
(void)({ const Value t74679 = p2_36134; ({ const Value t74680[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4041)}; invoke(t74679, NM(313), SITE(47468), t74680, uint32_t(5)); }); });
(void)({ const Value t74681 = p2_36134; ({ const Value t74682[] = {TX(4042), Value(0.08), Value(0.055), Value(0.034), TX(3778)}; invoke(t74681, NM(89), SITE(47469), t74682, uint32_t(5)); }); });
(void)({ const Value t74683 = p2_36134; ({ const Value t74684[] = {TX(4043), Value(0.08), Value(0.03), Value(0.014), TX(3956)}; invoke(t74683, NM(89), SITE(47470), t74684, uint32_t(5)); }); });
(void)({ const Value t74685 = p2_36134; ({ const Value t74686[] = {TX(4044), Value(0.08), Value(0.01), Value(0.014), TX(3956)}; invoke(t74685, NM(89), SITE(47471), t74686, uint32_t(5)); }); });
return undefined;
}
// function 147558
Value w4997(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36354 = c.fn->held_()[0]; const double t1_36349 = num(c.fn->held_()[1]); const Value G14_36346 = c.fn->held_()[2]; const Value f3_36351 = c.fn->held_()[3];  Value p_36365 = c[0]; 
double j_36366 = (0.012 * std::sin((num(t_36354) * 34.0)));
if (less(t_36354, Value(t1_36349), 1)) {
{
for (Walk t75266(listed({listed({add(get(G14_36346, NM(646), SITE(47770)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G14_36346, NM(646), SITE(47771))) - 0.1)), Value(0.015)}), listed({add(get(f3_36351, NM(0), SITE(47772)), Value(0.5)), Value(0.018)})})); t75266.next();) { const Value t75267 = listOf(t75266.now()); Value q2_36367 = element(t75267, 0.0); Value b_36368 = element(t75267, 1.0);
(void)({ const Value t75268 = p_36365; ({ const Value t75269[] = {listed({listed({q2_36367, Value(0.0)}), listed({add(q2_36367, Value(0.06)), Value(0.0)}), listed({add(q2_36367, Value(0.04)), Value((num(b_36368) * 2.0))})}), TX(2392), G.INK14_4555, Value(0.006)}; invoke(t75268, NM(702), SITE(47773), t75269, uint32_t(4)); }); });
}
(void)({ const Value t75270 = p_36365; ({ const Value t75271[] = {Value((({ Value t75272 = get(f3_36351, NM(0), SITE(47774)); (num(t75272) - num(get(f3_36351, NM(313), SITE(47775)))); }) - 0.1)), Value(0.03), Value(function(w4998, "", 1, {}, 2))}; invoke(t75270, NM(546), SITE(47776), t75271, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t75273[] = {t_36354, Value(1.0), Value(12.4)}; call(G.on6_4557, undefined, t75273, uint32_t(3)); }))) {
(void)({ const Value t75274 = p_36365; ({ const Value t75275[] = {Value((num(get(G14_36346, NM(646), SITE(47777))) - 0.5)), add(get(G14_36346, NM(2040), SITE(47778)), Value(0.02)), Value(function(w4999, "", 1, {Value(j_36366)}, 2))}; invoke(t75274, NM(546), SITE(47779), t75275, uint32_t(3)); }); });
}
return undefined;
}
// function 147834
Value w5096(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36654 = c[0]; 
(void)({ const Value t75725 = p2_36654; ({ const Value t75726[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU71_4554, TX(3561), Value(0.007)}; invoke(t75725, NM(162), SITE(48111), t75726, uint32_t(7)); }); });
(void)({ const Value t75727 = p2_36654; ({ const Value t75728[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(2428), Value(0.012)}; invoke(t75727, NM(330), SITE(48112), t75728, uint32_t(3)); }); });
return undefined;
}
// sheet9 147960
Value f5118(Value p_36748, Value G14_36729, Value t_36741, double D9_36734, double A3_36731) { 
double a2_36749 = (num(get(G14_36729, NM(171), SITE(48264))) - 0.5); Value b_36750 = add(get(G14_36729, NM(646), SITE(48265)), Value(0.55)); double h4_36751 = Jmax(2.6, num(add(get(G14_36729, NM(543), SITE(48266)), Value(0.4))));
(void)({ const Value t75922 = p_36748; ({ const Value t75923[] = {Value(a2_36749), Value(0.01), Value((num(b_36750) - a2_36749)), Value(h4_36751), TX(4180), TX(4181), Value(0.0), Value(0.01)}; invoke(t75922, NM(313), SITE(48267), t75923, uint32_t(8)); }); });
{ double x_36752 = (a2_36749 + 0.22); double n3_36753 = 0.0;
for (; less(Value(x_36752), b_36750, 0); (void)(x_36752 = (x_36752 + 0.31)), (n3_36753 = (n3_36753 + 1.0))) {
(void)({ const Value t75925 = p_36748; ({ const Value t75926[] = {listed({listed({Value(x_36752), Value(h4_36751)}), listed({Value(({ double t75929 = ({ double t75927 = x_36752; (t75927 + (0.05 * std::sin((n3_36753 * 2.3)))); }); (t75929 + ((less(t_36741, Value(D9_36734), 0) && less(t_36741, Value(A3_36731), 1)) ? (0.012 * std::sin(({ double t75928 = (num(t_36741) * 5.0); (t75928 + n3_36753); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_36753) & i32(1.0))) ? TX(4182) : TX(4183)), Value(0.016)}; invoke(t75925, NM(330), SITE(48268), t75926, uint32_t(3)); }); });
} }
{ double x_36754 = (a2_36749 + 0.1);
for (; less(Value(x_36754), b_36750, 0); (void)(x_36754 = (x_36754 + 0.72))) {
(void)({ const Value t75931 = p_36748; ({ const Value t75932[] = {Value(x_36754), Value((h4_36751 - 0.02)), Value(function(w5119, "", 1, {}, 2)), Value((0.06 * std::sin((x_36754 * 5.0))))}; invoke(t75931, NM(546), SITE(48269), t75932, uint32_t(4)); }); });
} }
return undefined;
}
Value w5118(const Call& c) { (void)c; const Value G14_36729 = c.fn->held_()[0]; const Value t_36741 = c.fn->held_()[1]; const double D9_36734 = num(c.fn->held_()[2]); const double A3_36731 = num(c.fn->held_()[3]); return Value(f5118(c[0], G14_36729, t_36741, D9_36734, A3_36731)); }
// function 148174
Value w5155(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36905 = c.fn->held_()[0]; const Value n3_36906 = c.fn->held_()[1]; const Value c2_36904 = c.fn->held_()[2];  Value p3_36927 = c[0]; 
return ({ const Value t76271[] = {p3_36927, get(G14_36905, NM(302), SITE(48453)), n3_36906, Value(0.4), get(c2_36904, NM(999), SITE(48454))}; call(G.wheel4_3710, undefined, t76271, uint32_t(5)); });
}
// function 151034
Value w5297(const Call& c) { (void)c;   const Value l_37512 = c.fn->held_()[0];  Value c2_37522 = c[0]; 
return Value(({ Value t77333 = get(c2_37522, NM(1), SITE(49174)); equal(t77333, get(get(l_37512, NM(907), SITE(49175)), NM(1), SITE(49176))); }));
}
// view 151075
Value w5306(const Call& c) { (void)c;   const double cut3_37542 = num(c.fn->held_()[0]); const Value e_37539 = c.fn->held_()[1]; const Value G14_37538 = c.fn->held_()[2]; const Value a2_37540 = c.fn->held_()[3];  Value t_37544 = c[0]; 
return (less(t_37544, Value(cut3_37542), 0) ? listed({add(get(e_37539, NM(0), SITE(49203)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G14_37538, NM(171), SITE(49204)), a2_37540), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// at 151101
Value w5316(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37576 = c.fn->held_()[0]; const double t1_37578 = num(c.fn->held_()[1]); const double off3_37580 = num(c.fn->held_()[2]); const double up6_37579 = num(c.fn->held_()[3]); const bool first3_37575 = truthy(c.fn->held_()[4]); const Value hx7_37583 = c.fn->held_()[5]; const double h4_37577 = num(c.fn->held_()[6]); const Value shots_37582 = c.fn->held_()[7]; const Value d_37572 = c.fn->held_()[8]; const Value P14_37573 = c.fn->held_()[9];  Value t_37586 = c[0]; 
Value y_37587 = made(SHAPE(831), {TX(2701), a2_37576, Value(1.0), TX(208), t_37586}); Value o_37588 = ({ Value t77392 = listed({listed({Value(0.0), add(a2_37576, Value(0.86)), TX(208)}), listed({Value((t1_37578 + 1.1)), add(a2_37576, Value(0.86)), TX(985)}), listed({Value((off3_37580 + 0.5)), add(a2_37576, Value(0.86)), TX(208)})}); f4697(t_37586, TX(4136), t77392, made(SHAPE(173), {Value((-1.0))})); }); Value f3_37589 = made(SHAPE(929), {TX(4141), add(a2_37576, Value(1.36)), Value((-1.0)), TX(635), TX(639), t_37586}); Value u_37590 = ({ const Value t77393[] = {t_37586, Value(t1_37578), Value((t1_37578 + 0.9))}; call(G.S35_4726, undefined, t77393, uint32_t(3)); }); double w_37591 = ({ Value t77396 = ({ const Value t77394[] = {t_37586, Value(up6_37579), Value((up6_37579 + 0.6))}; call(G.S35_4726, undefined, t77394, uint32_t(3)); }); (num(t77396) * (1.0 - num(({ const Value t77395[] = {t_37586, Value((off3_37580 + 0.9)), Value((off3_37580 + 1.5))}; call(G.S35_4726, undefined, t77395, uint32_t(3)); })))); }); Value Y_37592 = ({ const Value t77397[] = {Value(0.98), Value((first3_37575 ? 1.62 : 1.66)), Value(w_37591)}; call(G.mix30_4723, undefined, t77397, uint32_t(3)); }); Value X_37593 = ({ const Value t77398[] = {Value((num(add(a2_37576, Value(0.86))) - 0.42)), Value((num(hx7_37583) - (0.1 * w_37591))), u_37590}; call(G.mix30_4723, undefined, t77398, uint32_t(3)); });
if (less(t_37586, Value((t1_37578 + 1.0)), 0)) {
(void)({ Value t77399 = add(X_37593, Value(0.06)); f4698(o_37588, t77399, Value(1.02), made(SHAPE(766), {Value(1.0)})); });
}
if (less(t_37586, Value((t1_37578 - 0.3)), 1)) {
(void)({ double t77400 = (num(X_37593) - 0.05); Value t77401 = add(Y_37592, Value(0.06)); f4698(y_37587, Value(t77400), t77401, made(SHAPE(766), {Value(1.0)})); });
}
if (less(t_37586, Value((off3_37580 + 0.5)), 1)) {
(void)({ const Value t77403 = ({ Obj* t77402 = object(2); copyInto(t77402, get(y_37587, NM(99), SITE(49230))); t77402->put(NM(110), Value(0.35)); Value{t77402}; }); set(y_37587, NM(99), t77403, SITE(49231)); t77403; });
}
if (less(t_37586, Value((off3_37580 + 1.4)), 1)) {
(void)({ const Value t77404 = TX(208); set(y_37587, NM(94), t77404, SITE(49232)); t77404; });
}
double v_37594 = (num(t_37586) - off3_37580); Value lx2_37595 = add(X_37593, Value((0.5 * num(({ const Value t77405[] = {Value(v_37594), Value(0.0), Value(0.9)}; call(G.clamp43_4722, undefined, t77405, uint32_t(3)); }))))); double g_37596 = Jmax(0.0, v_37594); Value y02_37597 = add(Y_37592, Value((0.86 * h4_37577))); Value lit6_37598 = ({ const Value t77406 = shots_37582; ({ const Value t77407[] = {Value(function(w5317, "", 1, {t_37586}, 2))}; invoke(t77406, NM(8), SITE(49233), t77407, uint32_t(1)); }); }); double fall2_37599 = (num(y02_37597) - ((4.9 * g_37596) * g_37596)); double land_37600 = std::sqrt((num(y02_37597) / 4.9)); double ly2_37601 = ((g_37596 < land_37600) ? fall2_37599 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t77408[] = {Value(((g_37596 - land_37600) / 0.34))}; call(G.clamp43_4722, undefined, t77408, uint32_t(1)); })) * M_PI))))); bool open10_37602 = less(t_37586, Value(off3_37580), 1);
return made(SHAPE(930), {made(SHAPE(741), {Value(false)}), made(SHAPE(931), {lit6_37598}), ({ Arr* t77409 = array(4); spread(t77409, (first3_37575 ? Value(array()) : listed({made(SHAPE(921), {TX(2707), Value((num(a2_37576) - 0.5)), Value(1.0), (less(t_37586, Value((off3_37580 + 0.6)), 0) ? TX(985) : TX(952)), t_37586, Value(1.0)}), made(SHAPE(921), {TX(2705), add(a2_37576, Value(0.42)), Value(1.0), (less(t_37586, Value((off3_37580 + 0.4)), 0) ? TX(802) : TX(999)), t_37586, Value(1.0)})}))); t77409->push(f3_37589); t77409->push(o_37588); t77409->push(y_37587); Value{t77409}; }), made(SHAPE(928), {get(d_37572, NM(1919), SITE(49234)), Value((first3_37575 ? 0.0 : (less(t_37586, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w5318, "", 1, {X_37593, Y_37592, Value(h4_37577), Value(open10_37602), Value(first3_37575), Value(g_37596), Value(land_37600), Value(ly2_37601), t_37586, P14_37573}, 2))}), Value(function(w5322, "fx", 2, {t_37586, shots_37582}, 2))});
}
// function 151235
Value w5342(const Call& c) { (void)c;   const Value show3_37681 = c.fn->held_()[0];  Value c3_37687 = c[0]; 
return Value(({ Value t77572 = get(c3_37687, NM(1), SITE(49370)); equal(t77572, get(show3_37681, NM(1), SITE(49371))); }));
}
// step 383
Value w5505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_38155 = c[0]; Value dt_38156 = c[1]; 
if (truthy(({ Value t79753; t79753 = ({ const Value t79754 = q2_38155; if (t79754.none()) goto L79752; get(t79754, NM(2353), SITE(51729)); }); L79752: t79753; }))) {
(void)({ const Value t79755 = self; ({ const Value t79756[] = {get(q2_38155, NM(2353), SITE(51730))}; invoke(t79755, NM(944), SITE(51731), t79756, uint32_t(1)); }); });
}
if (less(get(self, NM(37), SITE(51732)), Value(0.0), 1)) {
{
(void)({ const Value t79757 = self; const Value t79759 = get(t79757, NM(37), SITE(51733)); const double t79760 = (num(t79759) - num(dt_38156)); set(t79757, NM(37), Value(t79760), SITE(51734)); t79760; });
if (truthy(({ Value t79762; t79762 = ({ const Value t79763 = q2_38155; if (t79763.none()) goto L79761; get(t79763, NM(645), SITE(51735)); }); L79761: t79762; }))) {
(void)({ const double t79764 = 0.0; set(self, NM(37), Value(t79764), SITE(51736)); t79764; });
} else {
return made(SHAPE(981), {Value(true), Value(0.0), get(self, NM(2353), SITE(51737)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t79766 = ({ const bool t79765 = !truthy(q2_38155); t79765 ? Value(t79765) : get(q2_38155, NM(84), SITE(51738)); }); truthy(t79766) ? t79766 : Value(!truthy(get(q2_38155, NM(645), SITE(51739)))); }))) {
{
if (truthy(({ const Value t79767 = get(self, NM(89), SITE(51740)); truthy(t79767) ? t79767 : get(self, NM(88), SITE(51741)); }))) {
(void)({ const Value t79768 = self; invoke(t79768, NM(829), SITE(51742), nullptr, uint32_t(0)); });
}
return made(SHAPE(981), {Value(false), Value((truthy(({ Value t79770; t79770 = ({ const Value t79771 = q2_38155; if (t79771.none()) goto L79769; get(t79771, NM(84), SITE(51743)); }); L79769: t79770; })) ? 1.0 : 0.0)), TX(26), Value(false), Value(false)});
}
}
(void)({ const Value t79772 = self; const Value t79774 = get(t79772, NM(89), SITE(51744)); const Value t79775 = add(t79774, dt_38156); set(t79772, NM(89), t79775, SITE(51745)); t79775; });
Value l_38157 = get(q2_38155, NM(645), SITE(51746)); double k_38158 = ({ Value t79780 = ({ const Value t79776 = l_38157; ({ const Value t79777[] = {Value(function(w5506, "", 2, {}, 2)), Value(0.0)}; invoke(t79776, NM(613), SITE(51747), t79777, uint32_t(2)); }); }); (num(t79780) / num(({ const Value t79778 = l_38157; ({ const Value t79779[] = {Value(function(w5507, "", 2, {}, 2)), Value(0.0)}; invoke(t79778, NM(613), SITE(51748), t79779, uint32_t(2)); }); }))); });
if (less(Value(k_38158), add(get(self, NM(88), SITE(51749)), Value(0.0001)), 1)) {
{
(void)({ const double t79781 = Jmin(1.0, k_38158); set(self, NM(88), Value(t79781), SITE(51750)); t79781; });
(void)({ const double t79782 = 0.0; set(self, NM(636), Value(t79782), SITE(51751)); t79782; });
}
} else {
(void)({ const Value t79783 = self; const Value t79785 = get(t79783, NM(636), SITE(51752)); const Value t79786 = add(t79785, dt_38156); set(t79783, NM(636), t79786, SITE(51753)); t79786; });
}
Value i_38159 = ({ const Value t79787 = l_38157; ({ const Value t79788[] = {Value(function(w5508, "", 1, {}, 2))}; invoke(t79787, NM(614), SITE(51754), t79788, uint32_t(1)); }); });
if (less(i_38159, Value(0.0), 0)) {
(void)(i_38159 = Value((num(lengthOf(l_38157, SITE(51755))) - 1.0)));
}
(void)({ const double t79791 = ({ Value t79790 = get(self, NM(1639), SITE(51756)); Jmax(num(t79790), ({ Value t79789 = i_38159; Jmin(num(t79789), (num(lengthOf(l_38157, SITE(51757))) - 1.0)); })); }); set(self, NM(1639), Value(t79791), SITE(51758)); t79791; });
(void)({ const Value t79796 = ({ const Value t79795 = ({ Value t79793; t79793 = ({ const Value t79794 = element(l_38157, get(self, NM(1639), SITE(51759))); if (t79794.none()) goto L79792; element(t79794, 0.0); }); L79792: t79793; }); truthy(t79795) ? t79795 : TX(26); }); set(self, NM(60), t79796, SITE(51760)); t79796; });
if ((({ Value t79797 = get(self, NM(89), SITE(51761)); less(t79797, Value(G.LATE_17), 1); }) && less(get(self, NM(88), SITE(51762)), Value(0.999), 0))) {
(void)({ const bool t79798 = true; set(self, NM(1012), Value(t79798), SITE(51763)); t79798; });
}
return made(SHAPE(982), {get(self, NM(1012), SITE(51764)), get(self, NM(88), SITE(51765)), get(self, NM(60), SITE(51766)), Value(false), Value(true), Value(({ Value t79799 = get(self, NM(636), SITE(51767)); less(t79799, Value(G.GIVE_UP_18), 1); }))});
}
// clear 1501
Value w5602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t81012 = Value(object()); set(self, NM(361), t81012, SITE(52820)); t81012; });
return undefined;
}
// function 1948
Value w5675(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H5_39027 = num(c.fn->held_()[0]); const Value b_39033 = c.fn->held_()[1]; const Value w_39024 = c.fn->held_()[2]; const Value X_39028 = c.fn->held_()[3]; const Value hi_39029 = c.fn->held_()[4];  Value n3_39037 = c[0]; Value k_39038 = c[1]; 
double y02_39039 = (H5_39027 * num(add(k_39038, Value(1.0)))); Value Y_39040 = Value(function(w5676, "Y", 1, {Value(y02_39039), k_39038, Value(H5_39027), self}, 2));
(void)({ const Value t81678 = get(G.C_112, NM(92), SITE(53397)); set(b_39033, NM(49), t81678, SITE(53398)); t81678; });
(void)({ const Value t81679 = b_39033; ({ const Value t81680[] = {Value(0.0), Value(y02_39039), w_39024, Value(1.0)}; invoke(t81679, NM(73), SITE(53399), t81680, uint32_t(4)); }); });


if (truthy(get(self, NM(2167), SITE(53400)))) {
(void)({ Value t81681 = get(self, NM(2415), SITE(53401)); Value t81682 = f5679(get(self, NM(2415), SITE(53402)), k_39038); f5677(t81681, t81682, TX(4739), 1.2, listed({Value(3.0), Value(3.0)}), b_39033, X_39028, Y_39040); });
}
Value ys_39043 = f5679(hi_39029, k_39038);
(void)({ Value t81683 = (truthy(k_39038) ? get(G.C_112, NM(876), SITE(53403)) : get(G.C_112, NM(1475), SITE(53404))); f5677(hi_39029, ys_39043, t81683, 2.0, Value(array()), b_39033, X_39028, Y_39040); });
Box* m3_39044 = box(Value(0.0));
(void)({ const Value t81684 = ys_39043; ({ const Value t81685[] = {Value(function(w5681, "", 2, {ys_39043, Value(reinterpret_cast<uint64_t>(m3_39044), 0)}, 2))}; invoke(t81684, NM(12), SITE(53405), t81685, uint32_t(1)); }); });
(void)({ const Value t81686[] = {b_39033, n3_39037, Value(0.0), Value(((H5_39027 * num(k_39038)) + 14.0)), Value(12.5)}; call(G.label_129, undefined, t81686, uint32_t(5)); });
(void)({ const Value t81687[] = {b_39033, glue({({ const Value t81688 = G.U_106; ({ const Value t81689[] = {(truthy(k_39038) ? TX(4212) : TX(4351)), element(ys_39043, m3_39044->v)}; invoke(t81688, NM(283), SITE(53406), t81689, uint32_t(2)); }); }), TX(3110), Value((Jround((num(({ Value t81690 = get(hi_39029, NM(28), SITE(53407)); element(t81690, m3_39044->v); })) / 10.0)) * 10.0))}), Value(44.0), Value(((H5_39027 * num(k_39038)) + 14.0)), Value(13.0), get(G.C_112, NM(60), SITE(53408)), TX(35), Value(600.0)}; call(G.label_129, undefined, t81687, uint32_t(8)); });
return undefined;
}
// lin 4912
Value w5898(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_40582 = c[0]; Value y02_40583 = c[1]; Value x12_40584 = c[2]; Value y12_40585 = c[3]; Value s2_40586 = restArgs(c, 4); 
Value g_40587 = ({ const Value t85217 = get(self, NM(0), SITE(55498)); ({ const Value t85218[] = {x02_40582, y02_40583, x12_40584, y12_40585}; invoke(t85217, NM(66), SITE(55499), t85218, uint32_t(4)); }); });
(void)({ const Value t85219 = s2_40586; ({ const Value t85220[] = {Value(function(w5899, "", 2, {g_40587, s2_40586}, 2))}; invoke(t85219, NM(12), SITE(55500), t85220, uint32_t(1)); }); });
return g_40587;
}
// function 4914
Value w5899(const Call& c) { (void)c;   const Value g_40587 = c.fn->held_()[0]; const Value s2_40586 = c.fn->held_()[1];  Value c2_40588 = c[0]; Value i_40589 = c[1]; 
return ({ const Value t85221 = g_40587; ({ const Value t85222[] = {Value((num(i_40589) / (num(lengthOf(s2_40586, SITE(55501))) - 1.0))), c2_40588}; invoke(t85221, NM(68), SITE(55502), t85222, uint32_t(2)); }); });
}
// cell 6513
Value w6039(const Call& c) { (void)c; Value self = c.self;    Value p_41331 = c[0]; Value f3_41332 = c[1]; Value c2_41333 = c[2]; 
(void)({ const Value t87592 = p_41331; ({ const Value t87593[] = {Value((num(({ const Value t87594 = self; ({ const Value t87595[] = {f3_41332}; invoke(t87594, NM(300), SITE(56997), t87595, uint32_t(1)); }); })) - 2.3)), ({ const Value t87596 = self; ({ const Value t87597[] = {f3_41332}; invoke(t87596, NM(807), SITE(56998), t87597, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t87598 = self; ({ const Value t87599[] = {f3_41332}; invoke(t87598, NM(807), SITE(56999), t87599, uint32_t(1)); }); })))), c2_41333}; invoke(t87592, NM(391), SITE(57000), t87593, uint32_t(5)); }); });
return undefined;
}
// T 6674
Value w6064(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41422 = c[0]; 
double q2_41423 = Jmin(1.0, num(f3_41422));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_162 * Jpow(((q2_41423 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_41423 - 0.8)))));
}
// P 6915
Value w6091(const Call& c) { Globals& G = *now_; (void)c;     Value S37_41532 = c[0]; Value r_41533 = c[1]; Value now3_41534 = c[2]; 
double a2_41535 = (({ double t88182 = (num(r_41533) - num(now3_41534)); (t88182 / num(get(S37_41532, NM(2451), SITE(57407)))); }) * 1.05);
return listed({Value(a2_41535), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t88183[] = {Value(a2_41535), Value((-1.5)), Value(1.5)}; call(G.clamp3_164, undefined, t88183, uint32_t(3)); }))))))});
}
// live 6923
Value w6093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41541 = c[0]; Value S37_41542 = c[1]; Value D9_41543 = c[2]; Value v_41544 = c[3]; 
Value x_41545 = get(p_41541, NM(0), SITE(57409));
(void)({ const Value t88187 = x_41545; invoke(t88187, NM(54), SITE(57410), nullptr, uint32_t(0)); });
(void)({ const Value t88188 = x_41545; invoke(t88188, NM(148), SITE(57411), nullptr, uint32_t(0)); });
(void)({ const Value t88189 = x_41545; ({ const Value t88190[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU3_163)}; invoke(t88189, NM(162), SITE(57412), t88190, uint32_t(5)); }); });
(void)({ const Value t88191 = x_41545; invoke(t88191, NM(414), SITE(57413), nullptr, uint32_t(0)); });
(void)({ const Value t88192 = p_41541; ({ const Value t88193[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t88194 = p_41541; ({ const Value t88195[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(4949), TX(5911), TX(5912), TX(5911), TX(4949)}; invoke(t88194, NM(1040), SITE(57414), t88195, uint32_t(9)); }); })}; invoke(t88192, NM(391), SITE(57415), t88193, uint32_t(5)); }); });
{ double q2_41547 = 0.0;
for (; ({ double t88198 = q2_41547; less(Value(t88198), add(get(S37_41542, NM(412), SITE(57417)), Value(1.0)), 2); }); (void)(q2_41547 = ({ double t88196 = q2_41547; (t88196 + (num(get(S37_41542, NM(2451), SITE(57416))) / 10.0)); }))) {
{
const Value t88201 = listOf(({ const Value t88199 = self; ({ const Value t88200[] = {S37_41542, Value(q2_41547), get(v_41544, NM(28), SITE(57418))}; invoke(t88199, NM(99), SITE(57419), t88200, uint32_t(3)); }); })); Value a2_41548 = element(t88201, 0.0); Value px3_41549 = element(t88201, 1.0);
if ((std::fabs(num(a2_41548)) > 1.45)) {
continue;
}
double c2_41550 = std::cos(num(a2_41548)); double i_41551 = Jround(({ double t88202 = q2_41547; (t88202 / (num(get(S37_41542, NM(2451), SITE(57420))) / 10.0)); })); bool red_41552 = ({ double t88203 = q2_41547; (t88203 >= (num(get(S37_41542, NM(278), SITE(57421))) - 1.0)); }); double h4_41553 = ((Jmod(i_41551, 10.0) == 0.0) ? 14.0 : ((Jmod(i_41551, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t88204 = p_41541; ({ const Value t88205[] = {Value((num(px3_41549) - (1.2 * c2_41550))), Value((-34.0)), Value((2.4 * c2_41550)), Value(h4_41553), (red_41552 ? TX(4887) : TX(5913))}; invoke(t88204, NM(391), SITE(57422), t88205, uint32_t(5)); }); });
if ((Jmod(i_41551, 10.0) == 0.0)) {
{
(void)({ const Value t88206 = x_41545; invoke(t88206, NM(54), SITE(57423), nullptr, uint32_t(0)); });
(void)({ const Value t88207 = x_41545; ({ const Value t88208[] = {px3_41549, Value(7.0)}; invoke(t88207, NM(120), SITE(57424), t88208, uint32_t(2)); }); });
(void)({ const Value t88209 = x_41545; ({ const Value t88210[] = {Value((Jmax(0.25, c2_41550) * (1.0 + (0.12 * c2_41550)))), Value((1.0 + (0.12 * c2_41550)))}; invoke(t88209, NM(122), SITE(57425), t88210, uint32_t(2)); }); });
(void)({ const Value t88211 = p_41541; ({ const Value t88212[] = {Value(({ double t88213 = q2_41547; (t88213 / num(get(S37_41542, NM(2432), SITE(57426)))); })), Value(0.0), Value(0.0), Value(30.0), (red_41552 ? TX(4887) : TX(5913)), ({ Obj* t88214 = object(2); copyInto(t88214, G.AIR2_191); t88214->put(NM(2399), Value(44.0)); Value{t88214}; })}; invoke(t88211, NM(2429), SITE(57427), t88212, uint32_t(6)); }); });
(void)({ const Value t88215 = x_41545; invoke(t88215, NM(61), SITE(57428), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_41546 = ({ const Value t88216 = x_41545; ({ const Value t88217[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t88216, NM(282), SITE(57429), t88217, uint32_t(6)); }); });
(void)({ const Value t88218 = g_41546; ({ const Value t88219[] = {Value(0.0), TX(5914)}; invoke(t88218, NM(68), SITE(57430), t88219, uint32_t(2)); }); });
(void)({ const Value t88220 = g_41546; ({ const Value t88221[] = {Value(0.45), TX(5915)}; invoke(t88220, NM(68), SITE(57431), t88221, uint32_t(2)); }); });
(void)({ const Value t88222 = g_41546; ({ const Value t88223[] = {Value(1.0), TX(3822)}; invoke(t88222, NM(68), SITE(57432), t88223, uint32_t(2)); }); });
(void)({ const Value t88224 = g_41546; set(x_41545, NM(49), t88224, SITE(57433)); t88224; });
(void)({ const Value t88225 = x_41545; ({ const Value t88226[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t88225, NM(73), SITE(57434), t88226, uint32_t(4)); }); });
(void)({ const Value t88227 = x_41545; invoke(t88227, NM(61), SITE(57435), nullptr, uint32_t(0)); });
(void)({ const Value t88228 = p_41541; ({ const Value t88229[] = {TX(4822), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t88228, NM(92), SITE(57436), t88229, uint32_t(6)); }); });
(void)({ const Value t88230 = p_41541; ({ const Value t88231[] = {TX(4822), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t88230, NM(92), SITE(57437), t88231, uint32_t(6)); }); });
(void)({ const Value t88232 = p_41541; ({ const Value t88233[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5104)}; invoke(t88232, NM(259), SITE(57438), t88233, uint32_t(6)); }); });
(void)({ const Value t88234 = p_41541; ({ const Value t88235[] = {get(v_41544, NM(876), SITE(57439)), Value(66.0), Value((-17.0)), Value(20.0), TX(5913), ({ Obj* t88236 = object(2); copyInto(t88236, G.AIR2_191); t88236->put(NM(2399), Value(50.0)); Value{t88236}; })}; invoke(t88234, NM(2429), SITE(57440), t88235, uint32_t(6)); }); });
(void)({ const Value t88237 = p_41541; ({ const Value t88238[] = {get(v_41544, NM(2438), SITE(57441)), Value(66.0), Value(6.0), Value(8.4), TX(5910), made(SHAPE(1024), {Value(40.0)})}; invoke(t88237, NM(60), SITE(57442), t88238, uint32_t(6)); }); });
(void)({ const Value t88239 = p_41541; ({ const Value t88240[] = {get(v_41544, NM(57), SITE(57443)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t88241 = v_41544; ({ const Value t88242[] = {TX(5916), TX(5917)}; invoke(t88241, NM(365), SITE(57444), t88242, uint32_t(2)); }); }), ({ Obj* t88243 = object(1); copyInto(t88243, G.AIR2_191); Value{t88243}; })}; invoke(t88239, NM(2429), SITE(57445), t88240, uint32_t(6)); }); });
return undefined;
}
// constructor 6999
Value w6100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_41572 = c[0]; 
(void)({ const Value t88295 = ({ const Value t88294[] = {el2_41572}; construct(G.Surface_126, t88294, uint32_t(1)); }); set(self, NM(283), t88295, SITE(57478)); t88295; });
(void)({ const Value t88296 = construct(G.Calm_128, nullptr, uint32_t(0)); set(self, NM(736), t88296, SITE(57479)); t88296; });
(void)({ const Value t88297 = null; set(self, NM(668), t88297, SITE(57480)); t88297; });
(void)({ const double t88298 = 0.0; set(self, NM(492), Value(t88298), SITE(57481)); t88298; });
(void)({ const double t88306 = ({ const double t88305 = ({ const double t88304 = ({ const double t88303 = ({ const double t88302 = ({ const double t88301 = ({ const double t88300 = ({ const double t88299 = 0.0; set(self, NM(2456), Value(t88299), SITE(57482)); t88299; }); set(self, NM(1424), Value(t88300), SITE(57483)); t88300; }); set(self, NM(478), Value(t88301), SITE(57484)); t88301; }); set(self, NM(813), Value(t88302), SITE(57485)); t88302; }); set(self, NM(2457), Value(t88303), SITE(57486)); t88303; }); set(self, NM(535), Value(t88304), SITE(57487)); t88304; }); set(self, NM(2458), Value(t88305), SITE(57488)); t88305; }); set(self, NM(304), Value(t88306), SITE(57489)); t88306; });
return self;
}
// place 7024
Value w6104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_41583 = c[0]; 
const Value t88349 = get(self, NM(283), SITE(57518)); needObject(t88349); Value w_41584 = get(t88349, NM(32), SITE(57519)); double h4_41585 = ({ Value t88351 = get(get(self, NM(283), SITE(57520)), NM(103), SITE(57521)); (num(t88351) - num(({ const Value t88350 = get(self, NM(492), SITE(57522)); truthy(t88350) ? t88350 : Value(0.0); }))); }); Value D9_41586 = get(self, NM(285), SITE(57523)); const Value t88353 = listOf((truthy(get(self, NM(492), SITE(57524))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t88352[] = {w_41584}; call(G.flanks_141, undefined, t88352, uint32_t(1)); }))); Value sl_41587 = element(t88353, 0.0); Value sr_41588 = element(t88353, 1.0); double W6_41589 = ({ double t88354 = ((num(w_41584) - num(sl_41587)) - num(sr_41588)); (t88354 - (truthy(sl_41587) ? 16.0 : 8.0)); }); double small9_41590 = (truthy(({ const Value t88356 = ({ const Value t88355 = sl_41587; !truthy(t88355) ? t88355 : Value(less(w_41584, Value(380.0), 0)); }); !truthy(t88356) ? t88356 : Value((h4_41585 < 220.0)); })) ? 80.0 : 118.0); double T4_41591 = (truthy(({ const Value t88357 = sl_41587; !truthy(t88357) ? t88357 : Value((h4_41585 < 140.0)); })) ? 3.0 : 17.0); double B8_41592 = 16.0; Value ar_41593 = get(D9_41586, NM(2423), SITE(57525)); Value bar3_41594 = ({ const Value t88358 = get(D9_41586, NM(654), SITE(57526)); !t88358.none() ? t88358 : Value((less(ar_41593, Value(1.02), 2) ? 62.0 : (num(ar_41593) * 100.0))); });
double H5_41595 = Jmin((((h4_41585 - T4_41591) - B8_41592) - 2.0), (W6_41589 / num(ar_41593)));
double up6_41596 = 0.0;
if ((!truthy(row7_41583) && ({ double t88359 = H5_41595; (t88359 < (W6_41589 / num(ar_41593))); }))) {
{
double G14_41601 = Jmin(((h4_41585 - B8_41592) - 3.0), (W6_41589 / num(ar_41593)));
if (({ double t88360 = (((num(bar3_41594) * G14_41601) / 200.0) + 48.0); (t88360 < Jmin(((W6_41589 / 2.0) + 2.0), Jmax(((G14_41601 * num(ar_41593)) / 2.0), small9_41590))); })) {
{
(void)(up6_41596 = 1.0);
(void)(H5_41595 = G14_41601);
}
}
}
}
(void)(H5_41595 = std::floor(H5_41595));
double all6_41597 = ({ double t88361 = (H5_41595 + B8_41592); (t88361 + (truthy(up6_41596) ? 1.0 : T4_41591)); }); double top2_41598 = Jmax(0.0, Jround(((h4_41585 - all6_41597) / 2.0))); double k_41599 = (H5_41595 / 200.0); double half5_41600 = Jmin(((W6_41589 / 2.0) + 2.0), Jmax(((H5_41595 * num(ar_41593)) / 2.0), small9_41590));
return made(SHAPE(1097), {Value(({ double t88363 = ((num(add(sl_41587, w_41584)) - num(sr_41588)) / 2.0); (t88363 + (truthy(({ const Value t88362 = sl_41587; !truthy(t88362) ? t88362 : Value(!truthy(sr_41588)); })) ? 4.0 : 0.0)); })), Value(({ double t88364 = (top2_41598 + (truthy(up6_41596) ? 1.0 : T4_41591)); (t88364 + (H5_41595 / 2.0)); })), Value(k_41599), Value(H5_41595), Value(half5_41600), Value((truthy(up6_41596) ? Jmax(0.0, top2_41598) : top2_41598)), Value((({ double t88365 = (top2_41598 + (truthy(up6_41596) ? 1.0 : T4_41591)); (t88365 + H5_41595); }) + B8_41592)), Value(W6_41589)});
}
// ink 7107
Value w6107(const Call& c) { (void)c;   const Value t_41602 = c.fn->held_()[0];  Value a2_41639 = c[0]; Value b_41640 = c[1]; 
return (truthy(get(t_41602, NM(2248), SITE(57695))) ? b_41640 : a2_41639);
}
// photo 7833
Value w6235(const Call& c) { (void)c;      
return made(SHAPE(6), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// slap 7868
Value w6258(const Call& c) { Globals& G = *now_; (void)c;     Value t_41949 = c[0]; 
Value u_41950 = ({ const Value t89033[] = {t_41949, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_249, undefined, t89033, uint32_t(4)); });
return made(SHAPE(1104), {({ const Value t89034[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_41950}; call(G.mid2_250, undefined, t89034, uint32_t(3)); }), ({ const Value t89035[] = {G.E_252, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_41950)))}; call(G.mid2_250, undefined, t89035, uint32_t(3)); }), Value((0.1 * num(u_41950)))});
}
// n 9231
Value w6316(const Call& c) { (void)c;      
return Value(16.0);
}
// r 10279
Value f6355(double n3_42230, Value sd_42223, Value i_42220, Value t_42221) { Globals& G = *now_; 
return ({ const Value t89438[] = {sd_42223, Value((2600.0 + n3_42230)), i_42220, t_42221}; call(G.hash_28, undefined, t89438, uint32_t(4)); });
}
// alpchurch 12536
Value w6531(const Call& c) { (void)c;     Value K_43284 = c[0]; Value i_43285 = c[1]; Value T4_43286 = c[2]; 
(void)({ Value t92032 = get(T4_43286, NM(300), SITE(59891)); Value t92033 = add(get(T4_43286, NM(33), SITE(59892)), Value(1.0)); Value t92034 = get(T4_43286, NM(361), SITE(59893)); f333(K_43284, t92032, t92033, t92034, made(SHAPE(1169), {get(i_43285, NM(296), SITE(59894)), get(T4_43286, NM(366), SITE(59895)), get(T4_43286, NM(92), SITE(59896))})); });
Value P14_43287 = f228(K_43284, T4_43286, undefined); Value kind3_43288 = (less(({ const Value t92035 = T4_43286; ({ const Value t92036[] = {Value(3.0)}; invoke(t92035, NM(313), SITE(59897), t92036, uint32_t(1)); }); }), Value(0.5), 0) ? TX(51) : TX(246));
(void)({ const Value t92037 = P14_43287; ({ const Value t92038[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_43288, Value(Jmod(num(get(i_43285, NM(296), SITE(59898))), 5.0))}; invoke(t92037, NM(387), SITE(59899), t92038, uint32_t(5)); }); });
if (less(({ const Value t92039 = T4_43286; ({ const Value t92040[] = {Value(4.0)}; invoke(t92039, NM(313), SITE(59900), t92040, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t92041 = P14_43287; ({ const Value t92042[] = {Value(23.0), Value(0.0), Value(11.0), kind3_43288, Value((Jmod(num(get(i_43285, NM(296), SITE(59901))), 5.0) + 1.0))}; invoke(t92041, NM(387), SITE(59902), t92042, uint32_t(5)); }); });
}
return undefined;
}
// woodpile 13230
Value w6588(const Call& c) { Globals& G = *now_; (void)c;     Value K_43648 = c[0]; Value q2_43649 = c[1]; Value T4_43650 = c[2]; 
const Value t93028 = K_43648; needObject(t93028); Value c2_43651 = get(t93028, NM(127), SITE(60622)); const Value t93029 = T4_43650; needObject(t93029); Value x_43652 = get(t93029, NM(0), SITE(60623)); Value y_43653 = get(t93029, NM(33), SITE(60624)); Value m3_43654 = get(t93029, NM(361), SITE(60625)); Value fill_43655 = get(t93029, NM(74), SITE(60626)); Value ink_43656 = get(t93029, NM(365), SITE(60627)); double w_43657 = (3.0 + (2.4 * num(({ const Value t93030 = T4_43650; ({ const Value t93031[] = {Value(1.0)}; invoke(t93030, NM(313), SITE(60628), t93031, uint32_t(1)); }); }))));
(void)({ const Value t93032 = T4_43650; ({ const Value t93033[] = {x_43652, y_43653, Value((w_43657 * 0.55))}; invoke(t93032, NM(82), SITE(60629), t93033, uint32_t(3)); }); });
(void)({ const Value t93035 = ({ const Value t93034[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_43655, undefined, t93034, uint32_t(1)); }); set(c2_43651, NM(49), t93035, SITE(60630)); t93035; });
(void)({ const Value t93036 = c2_43651; invoke(t93036, NM(148), SITE(60631), nullptr, uint32_t(0)); });
(void)({ const Value t93037 = c2_43651; ({ const Value t93038[] = {Value((num(x_43652) - ((w_43657 / 2.0) * num(m3_43654)))), y_43653}; invoke(t93037, NM(149), SITE(60632), t93038, uint32_t(2)); }); });
(void)({ const Value t93039 = c2_43651; ({ const Value t93040[] = {Value((num(x_43652) - ((w_43657 / 2.0) * num(m3_43654)))), Value((num(y_43653) - (1.52 * num(m3_43654))))}; invoke(t93039, NM(62), SITE(60633), t93040, uint32_t(2)); }); });
(void)({ const Value t93041 = c2_43651; ({ const Value t93042[] = {add(x_43652, Value(((w_43657 / 2.0) * num(m3_43654)))), Value((num(y_43653) - (1.7 * num(m3_43654))))}; invoke(t93041, NM(62), SITE(60634), t93042, uint32_t(2)); }); });
(void)({ const Value t93043 = c2_43651; ({ const Value t93044[] = {add(x_43652, Value(((w_43657 / 2.0) * num(m3_43654)))), y_43653}; invoke(t93043, NM(62), SITE(60635), t93044, uint32_t(2)); }); });
(void)({ const Value t93045 = c2_43651; invoke(t93045, NM(74), SITE(60636), nullptr, uint32_t(0)); });
(void)({ const Value t93047 = ({ const Value t93046[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_43655, undefined, t93046, uint32_t(1)); }); set(c2_43651, NM(49), t93047, SITE(60637)); t93047; });
(void)({ const Value t93048 = ink_43656; set(c2_43651, NM(146), t93048, SITE(60638)); t93048; });
(void)({ const double t93049 = 0.5; set(c2_43651, NM(147), Value(t93049), SITE(60639)); t93049; });
{ double b_43658 = 0.0;
for (; (b_43658 < 5.0); (b_43658 = (b_43658 + 1.0))) {
{ double e_43659 = 0.0;
for (; (e_43659 < ((w_43657 / 0.3) - 1.35)); (e_43659 = (e_43659 + 1.0))) {
{
(void)({ const Value t93052 = c2_43651; invoke(t93052, NM(148), SITE(60640), nullptr, uint32_t(0)); });
(void)({ const Value t93053 = c2_43651; ({ const Value t93054[] = {add(x_43652, Value((({ double t93055 = ((((-w_43657) / 2.0) + 0.17) + (e_43659 * 0.3)); (t93055 + (double(i32(b_43658) & i32(1.0)) * 0.12)); }) * num(m3_43654)))), Value((num(y_43653) - ((0.16 + (b_43658 * 0.28)) * num(m3_43654)))), Value((0.13 * num(m3_43654))), Value(0.0), Value(G.TAU12_450)}; invoke(t93053, NM(162), SITE(60641), t93054, uint32_t(5)); }); });
(void)({ const Value t93056 = c2_43651; invoke(t93056, NM(74), SITE(60642), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t93058 = ({ const Value t93057[] = {(less(get(K_43648, NM(445), SITE(60643)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_43655, undefined, t93057, uint32_t(1)); }); set(c2_43651, NM(49), t93058, SITE(60644)); t93058; });
(void)({ const Value t93059 = c2_43651; invoke(t93059, NM(148), SITE(60645), nullptr, uint32_t(0)); });
(void)({ const Value t93060 = c2_43651; ({ const Value t93061[] = {Value((num(x_43652) - (((w_43657 / 2.0) + 0.3) * num(m3_43654)))), Value((num(y_43653) - (1.5 * num(m3_43654))))}; invoke(t93060, NM(149), SITE(60646), t93061, uint32_t(2)); }); });
(void)({ const Value t93062 = c2_43651; ({ const Value t93063[] = {add(x_43652, Value((((w_43657 / 2.0) + 0.3) * num(m3_43654)))), Value((num(y_43653) - (1.7 * num(m3_43654))))}; invoke(t93062, NM(62), SITE(60647), t93063, uint32_t(2)); }); });
(void)({ const Value t93064 = c2_43651; ({ const Value t93065[] = {add(x_43652, Value((((w_43657 / 2.0) + 0.3) * num(m3_43654)))), Value((num(y_43653) - (1.86 * num(m3_43654))))}; invoke(t93064, NM(62), SITE(60648), t93065, uint32_t(2)); }); });
(void)({ const Value t93066 = c2_43651; ({ const Value t93067[] = {Value((num(x_43652) - (((w_43657 / 2.0) + 0.3) * num(m3_43654)))), Value((num(y_43653) - (1.68 * num(m3_43654))))}; invoke(t93066, NM(62), SITE(60649), t93067, uint32_t(2)); }); });
(void)({ const Value t93068 = c2_43651; invoke(t93068, NM(158), SITE(60650), nullptr, uint32_t(0)); });
(void)({ const Value t93069 = c2_43651; invoke(t93069, NM(74), SITE(60651), nullptr, uint32_t(0)); });
(void)({ const double t93070 = 0.8; set(c2_43651, NM(147), Value(t93070), SITE(60652)); t93070; });
(void)({ const Value t93071 = c2_43651; invoke(t93071, NM(150), SITE(60653), nullptr, uint32_t(0)); });
return undefined;
}
// balloonup 13617
Value w6607(const Call& c) { Globals& G = *now_; (void)c;     Value K_43826 = c[0]; Value q2_43827 = c[1]; Value T4_43828 = c[2]; 
const Value t93716 = K_43826; needObject(t93716); Value c2_43829 = get(t93716, NM(127), SITE(61148)); const Value t93717 = T4_43828; needObject(t93717); Value x_43830 = get(t93717, NM(0), SITE(61149)); Value y_43831 = get(t93717, NM(33), SITE(61150)); Value m3_43832 = get(t93717, NM(361), SITE(61151)); double up6_43833 = (4.0 + (3.0 * std::sin(num(({ double t93718 = (num(get(K_43826, NM(90), SITE(61152))) * 0.05); add(Value(t93718), get(q2_43827, NM(302), SITE(61153))); }))))); double R3_43834 = (8.5 * num(m3_43832)); double Y_43835 = (num(y_43831) - ((up6_43833 + 17.0) * num(m3_43832)));
{ double e_43836 = 0.0;
for (; (e_43836 < 7.0); (e_43836 = (e_43836 + 1.0))) {
{
(void)({ const Value t93722 = ({ const Value t93720 = T4_43828; ({ const Value t93721[] = {(truthy(double(i32(e_43836) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t93720, NM(74), SITE(61154), t93721, uint32_t(1)); }); }); set(c2_43829, NM(49), t93722, SITE(61155)); t93722; });
(void)({ const Value t93723 = c2_43829; invoke(t93723, NM(148), SITE(61156), nullptr, uint32_t(0)); });
(void)({ const Value t93724 = c2_43829; ({ const Value t93725[] = {x_43830, Value(Y_43835), Value((R3_43834 * (1.0 - (e_43836 / 7.0)))), Value((R3_43834 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU12_450)}; invoke(t93724, NM(170), SITE(61157), t93725, uint32_t(7)); }); });
(void)({ const Value t93726 = c2_43829; invoke(t93726, NM(74), SITE(61158), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93727 = get(T4_43828, NM(365), SITE(61159)); set(c2_43829, NM(146), t93727, SITE(61160)); t93727; });
(void)({ const double t93728 = 0.8; set(c2_43829, NM(147), Value(t93728), SITE(61161)); t93728; });
(void)({ const Value t93729 = c2_43829; invoke(t93729, NM(148), SITE(61162), nullptr, uint32_t(0)); });
(void)({ const Value t93730 = c2_43829; ({ const Value t93731[] = {x_43830, Value(Y_43835), Value(R3_43834), Value((R3_43834 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU12_450)}; invoke(t93730, NM(170), SITE(61163), t93731, uint32_t(7)); }); });
(void)({ const Value t93732 = c2_43829; ({ const Value t93733[] = {Value((num(x_43830) - (R3_43834 * 0.5))), Value((Y_43835 + (R3_43834 * 0.94)))}; invoke(t93732, NM(149), SITE(61164), t93733, uint32_t(2)); }); });
(void)({ const Value t93734 = c2_43829; ({ const Value t93735[] = {Value((num(x_43830) - (0.8 * num(m3_43832)))), Value((num(y_43831) - ((up6_43833 + 1.4) * num(m3_43832))))}; invoke(t93734, NM(62), SITE(61165), t93735, uint32_t(2)); }); });
(void)({ const Value t93736 = c2_43829; ({ const Value t93737[] = {add(x_43830, Value((R3_43834 * 0.5))), Value((Y_43835 + (R3_43834 * 0.94)))}; invoke(t93736, NM(149), SITE(61166), t93737, uint32_t(2)); }); });
(void)({ const Value t93738 = c2_43829; ({ const Value t93739[] = {add(x_43830, Value((0.8 * num(m3_43832)))), Value((num(y_43831) - ((up6_43833 + 1.4) * num(m3_43832))))}; invoke(t93738, NM(62), SITE(61167), t93739, uint32_t(2)); }); });
(void)({ const Value t93740 = c2_43829; invoke(t93740, NM(150), SITE(61168), nullptr, uint32_t(0)); });
(void)({ const Value t93743 = ({ const Value t93741 = T4_43828; ({ const Value t93742[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t93741, NM(74), SITE(61169), t93742, uint32_t(1)); }); }); set(c2_43829, NM(49), t93743, SITE(61170)); t93743; });
(void)({ const Value t93744 = c2_43829; ({ const Value t93745[] = {Value((num(x_43830) - (0.8 * num(m3_43832)))), Value((num(y_43831) - ((up6_43833 + 1.4) * num(m3_43832)))), Value((1.6 * num(m3_43832))), Value((1.3 * num(m3_43832)))}; invoke(t93744, NM(73), SITE(61171), t93745, uint32_t(4)); }); });
for (Walk t93746(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t93746.next();) { Value e_43837 = t93746.now();
(void)({ const Value t93747 = K_43826; ({ const Value t93748[] = {add(get(q2_43827, NM(283), SITE(61172)), e_43837), get(q2_43827, NM(298), SITE(61173)), ({ Obj* t93749 = object(3); copyInto(t93749, ({ const Value t93750 = K_43826; ({ const Value t93751[] = {add(get(q2_43827, NM(302), SITE(61174)), e_43837)}; invoke(t93750, NM(466), SITE(61175), t93751, uint32_t(1)); }); })); t93749->put(NM(94), TX(970)); t93749->put(NM(121), Value((less(e_43837, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t93749}; })}; invoke(t93747, NM(312), SITE(61176), t93748, uint32_t(3)); }); });
}
return undefined;
}
// farmstead 15122
Value w6696(const Call& c) { Globals& G = *now_; (void)c;     Value K_44625 = c[0]; Value i_44626 = c[1]; Value T4_44627 = c[2]; 
double k_44628 = double(i32((num(({ const Value t96221 = T4_44627; ({ const Value t96222[] = {Value(1.0)}; invoke(t96221, NM(313), SITE(62765), t96222, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P14_44629 = f228(K_44625, T4_44627, made(SHAPE(1192), {Value(1.0), Value((less(({ const Value t96223 = T4_44627; ({ const Value t96224[] = {Value(2.0)}; invoke(t96223, NM(313), SITE(62766), t96224, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_44630 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_44628);
(void)({ const Value t96225 = P14_44629; ({ const Value t96226[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_344, Value(((k_44628 == 1.0) ? 2.0 : 0.0))}; invoke(t96225, NM(169), SITE(62767), t96226, uint32_t(8)); }); });
(void)({ const Value t96227 = P14_44629; ({ const Value t96228[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t96227, NM(259), SITE(62768), t96228, uint32_t(5)); }); });
(void)({ const Value t96229 = P14_44629; ({ const Value t96230[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t96229, NM(259), SITE(62769), t96230, uint32_t(5)); }); });
(void)({ const Value t96231 = P14_44629; ({ const Value t96232[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall4_44630, G.TILE_344}; invoke(t96231, NM(379), SITE(62770), t96232, uint32_t(7)); }); });
(void)({ const Value t96233 = P14_44629; ({ const Value t96234[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_44626, NM(296), SITE(62771)), made(SHAPE(29), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t96233, NM(380), SITE(62772), t96234, uint32_t(10)); }); });
(void)({ const Value t96235 = P14_44629; ({ const Value t96236[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t96235, NM(169), SITE(62773), t96236, uint32_t(8)); }); });
if (less(({ const Value t96237 = T4_44627; ({ const Value t96238[] = {Value(3.0)}; invoke(t96237, NM(313), SITE(62774), t96238, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t96239 = P14_44629; ({ const Value t96240[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t96239, NM(381), SITE(62775), t96240, uint32_t(5)); }); });
(void)({ const Value t96241 = P14_44629; ({ const Value t96242[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t96241, NM(374), SITE(62776), t96242, uint32_t(5)); }); });
}
}
(void)({ const Value t96243 = P14_44629; ({ const Value t96244[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(51), Value(Jmod(num(get(i_44626, NM(296), SITE(62777))), 5.0))}; invoke(t96243, NM(387), SITE(62778), t96244, uint32_t(5)); }); });
if ((k_44628 == 0.0)) {
{
(void)({ const Value t96245 = P14_44629; ({ const Value t96246[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t96245, NM(129), SITE(62779), t96246, uint32_t(2)); }); });
}
}
return undefined;
}
// foothills 15399
Value w6725(const Call& c) { Globals& G = *now_; (void)c;     Value X_44817 = c[0]; Value z_44818 = c[1]; Value base9_44819 = c[2]; Value k_44820 = c[3]; Value sd_44821 = c[4]; 
Value q2_44822 = ({ const Value t96789[] = {sd_44821, add(k_44820, Value(40.0)), Value((num(X_44817) / ((num(z_44818) * 0.15) + 70.0)))}; call(G.noise_29, undefined, t96789, uint32_t(3)); }); Value R3_44823 = ({ const Value t96790[] = {sd_44821, k_44820, Value((num(X_44817) / ((num(z_44818) * 0.42) + 230.0)))}; call(G.noise_29, undefined, t96790, uint32_t(3)); }); double off3_44824 = Jmax(0.0, (num(z_44818) - 36.0));
if (less(z_44818, Value(5000.0), 0)) {
return Value(({ Value t96792 = add(base9_44819, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_44824)) / 92.0)))) * (({ double t96791 = (num(R3_44823) * 1.05); (t96791 + (num(q2_44822) * 0.3)); }) + 0.2)))); (num(t96792) - (num(z_44818) * 0.0015)); }));
}
double r_44825 = (1.0 - std::fabs(num(({ const Value t96793[] = {sd_44821, k_44820, Value((num(X_44817) / ((num(z_44818) * 0.3) + 1300.0)))}; call(G.noise_29, undefined, t96793, uint32_t(3)); })))); double r22_44826 = (1.0 - std::fabs(num(({ const Value t96794[] = {sd_44821, add(k_44820, Value(40.0)), Value((num(X_44817) / ((num(z_44818) * 0.09) + 420.0)))}; call(G.noise_29, undefined, t96794, uint32_t(3)); })))); double r32_44827 = (1.0 - std::fabs(num(({ const Value t96795[] = {sd_44821, add(k_44820, Value(60.0)), Value((num(X_44817) / ((num(z_44818) * 0.03) + 120.0)))}; call(G.noise_29, undefined, t96795, uint32_t(3)); }))));
return add(base9_44819, Value((less(z_44818, Value(9000.0), 0) ? ((210.0 + ((420.0 * r_44825) * r_44825)) + (120.0 * r22_44826)) : (less(z_44818, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r_44825) * r_44825)) + ((460.0 * r22_44826) * r22_44826)) + (110.0 * r32_44827)) : (((1250.0 + ((1650.0 * r_44825) * r_44825)) + ((620.0 * r22_44826) * r22_44826)) + (170.0 * r32_44827))))));
}
// tanks 15598
Value w6739(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44952 = c[0]; Value r_44953 = c[1]; Value s2_44954 = c[2]; 
double n3_44955 = (3.0 + double(i32((num(({ const Value t97114[] = {Value(2.0)}; call(r_44953, undefined, t97114, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_44956 = 0.0;
for (; (e_44956 < n3_44955); (e_44956 = (e_44956 + 1.0))) {
{
double w_44957 = (15.0 + (7.0 * num(({ const Value t97116[] = {s2_44954, Value(e_44956)}; call(G.hash_28, undefined, t97116, uint32_t(2)); })))); double a2_44958 = ((e_44956 - (n3_44955 / 2.0)) * 23.0); double h4_44959 = (11.0 + (5.0 * num(({ const Value t97117[] = {s2_44954, Value(e_44956), Value(1.0)}; call(G.hash_28, undefined, t97117, uint32_t(3)); }))));
(void)({ const Value t97118 = P14_44952; ({ const Value t97119[] = {Value(a2_44958), Value((-1.0)), Value(w_44957), Value((h4_44959 + 1.0)), ({ Value t97121 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t97121, double(i32((num(({ const Value t97120[] = {s2_44954, Value(e_44956), Value(2.0)}; call(G.hash_28, undefined, t97120, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t97118, NM(381), SITE(63291), t97119, uint32_t(5)); }); });
(void)({ const Value t97122 = P14_44952; ({ const Value t97123[] = {listed({listed({listed({Value(a2_44958), Value(h4_44959)}), listed({Value((a2_44958 + w_44957)), Value(h4_44959)})}), listed({listed({Value((a2_44958 + (w_44957 * 0.2))), Value(0.0)}), listed({Value((a2_44958 + (w_44957 * 0.7))), Value(h4_44959)})})}), get(P14_44952, NM(365), SITE(63292)), Value(0.7)}; invoke(t97122, NM(372), SITE(63293), t97123, uint32_t(3)); }); });
}
} }
(void)({ const Value t97124 = P14_44952; ({ const Value t97125[] = {listed({listed({listed({Value(((-n3_44955) * 11.5)), Value(2.0)}), listed({Value((n3_44955 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t97124, NM(372), SITE(63294), t97125, uint32_t(3)); }); });
return undefined;
}
// function 16384
Value w6809(const Call& c) { (void)c;     Value e_45213 = c[0]; 
return Value((less(get(e_45213, NM(446), SITE(63620)), Value(250.0), 1) && less(get(e_45213, NM(446), SITE(63621)), Value(285.0), 0)));
}
// function 16659
Value w6825(const Call& c) { (void)c;   const Value a2_45254 = c.fn->held_()[0]; const Value w_45255 = c.fn->held_()[1]; const Value b_45258 = c.fn->held_()[2]; const Value h4_45259 = c.fn->held_()[3];  Value __45260 = c[0]; Value e_45261 = c[1]; 
return listed({add(a2_45254, Value(((num(w_45255) * num(add(e_45261, Value(0.5)))) / 9.0))), add(b_45258, Value(({ double t97650 = (num(h4_45259) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_45261, Value(0.5)))) / 9.0))))); (t97650 * (truthy(double(i32(num(e_45261)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// farm 19024
Value w6943(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_617, NM(2491), SITE(64537)), get(G.TOW_618, NM(2492), SITE(64538))});
}
// ahead 20566
Value w7053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46282 = c[0]; Value s2_46283 = c[1]; Value v_46284 = c[2]; Value st4_46285 = c[3]; Value open10_46286 = c[4]; Value time_46287 = c[5]; 
Value T4_46288 = get(self, NM(807), SITE(65824)); Value l_46289 = get(T4_46288, NM(330), SITE(65825));
Value hit2_46290 = null; double gap3_46291 = 0.0; double half5_46292 = 0.0;
for (Walk t100389(l_46289); t100389.next();) { Value o_46296 = t100389.now();
if ((((less(get(o_46296, NM(121), SITE(65826)), Value(0.0), 1) && !truthy(get(o_46296, NM(636), SITE(65827)))) && less(get(o_46296, NM(6), SITE(65828)), Value(0.7), 0)) && less(v_46284, add(get(o_46296, NM(321), SITE(65829)), Value(0.6)), 1))) {
{
double h4_46297 = (num(({ Value t100390 = get(o_46296, NM(11), SITE(65830)); add(t100390, get(T4_46288, NM(11), SITE(65831))); })) / 2.0); double g_46298 = ((num(get(o_46296, NM(283), SITE(65832))) - num(s2_46283)) - h4_46297);
if ((((g_46298 > ((-2.0) * h4_46297)) && (g_46298 < Jmax(16.0, ((num(v_46284) - num(get(o_46296, NM(321), SITE(65833)))) * 4.0)))) && (!truthy(hit2_46290) || (g_46298 < gap3_46291)))) {
{
(void)(hit2_46290 = o_46296);
(void)(gap3_46291 = g_46298);
(void)(half5_46292 = h4_46297);
}
}
}
}
}
if (truthy(get(self, NM(1161), SITE(65834)))) {
{
Value c2_46299 = get(self, NM(1161), SITE(65835)); Value o_46300 = get(c2_46299, NM(133), SITE(65836));
if (truthy(({ const bool t100397 = ((!truthy(({ const Value t100391 = l_46289; ({ const Value t100392[] = {o_46300}; invoke(t100391, NM(401), SITE(65837), t100392, uint32_t(1)); }); })) || ({ Value t100393 = get(o_46300, NM(283), SITE(65838)); less(t100393, Value((num(s2_46283) - 25.0)), 0); })) || less(time_46287, add(get(c2_46299, NM(1153), SITE(65839)), Value(3.0)), 1)); t100397 ? Value(t100397) : ({ const Value t100396 = get(c2_46299, NM(832), SITE(65840)); !truthy(t100396) ? t100396 : Value(!truthy(({ const Value t100394 = l_46289; ({ const Value t100395[] = {get(c2_46299, NM(832), SITE(65841))}; invoke(t100394, NM(401), SITE(65842), t100395, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t100398 = null; set(self, NM(1161), t100398, SITE(65843)); t100398; });
(void)({ const Value t100399 = ({ 0.0; undefined; }); set(o_46300, NM(2551), t100399, SITE(65844)); t100399; });
if (truthy(get(c2_46299, NM(2552), SITE(65845)))) {
(void)({ const double t100400 = 0.0; set(get(c2_46299, NM(2552), SITE(65846)), NM(2553), Value(t100400), SITE(65847)); t100400; });
}
}
} else {
{
double r_46301 = (num(get(c2_46299, NM(1153), SITE(65848))) - num(time_46287)); double d_46302 = ({ double t100402 = (num(get(o_46300, NM(283), SITE(65849))) - num(s2_46283)); (t100402 - (num(({ Value t100401 = get(o_46300, NM(11), SITE(65850)); add(t100401, get(T4_46288, NM(11), SITE(65851))); })) / 2.0)); });
if ((r_46301 > 0.8)) {
{
(void)({ const Value t100405 = ({ const Value t100403[] = {Value(((d_46302 / r_46301) - num(v_46284))), Value((num(get(c2_46299, NM(321), SITE(65852))) * 0.72)), Value(({ Value t100404 = get(c2_46299, NM(38), SITE(65853)); Jmin(num(t100404), (num(get(c2_46299, NM(321), SITE(65854))) * 1.25)); }))}; call(G.clamp_24, undefined, t100403, uint32_t(3)); }); set(o_46300, NM(2551), t100405, SITE(65855)); t100405; });
if (truthy(get(c2_46299, NM(2552), SITE(65856)))) {
(void)({ Value t100408 = get(c2_46299, NM(2552), SITE(65859)); ({ const Value t100407 = ({ Value t100406 = get(o_46300, NM(2551), SITE(65857)); add(t100406, get(c2_46299, NM(2554), SITE(65858))); }); set(t100408, NM(2551), t100407, SITE(65860)); t100407; }); });
}
}
}
}
}
if (truthy(get(self, NM(1161), SITE(65861)))) {
return undefined;
}
}
}
double rel_46293 = (truthy(hit2_46290) ? (num(v_46284) - num(get(hit2_46290, NM(321), SITE(65862)))) : 0.0); Value tail3_46294 = (truthy(hit2_46290) ? ({ const Value t100409 = self; ({ const Value t100410[] = {Value(gap3_46291), Value(half5_46292), Value(rel_46293)}; invoke(t100409, NM(171), SITE(65863), t100410, uint32_t(3)); }); }) : Value(0.0)); Value busy3_46295 = ({ const Value t100411 = hit2_46290; !truthy(t100411) ? t100411 : Value(((gap3_46291 < (rel_46293 * 3.6)) || less(get(T4_46288, NM(901), SITE(65864)), Value(0.1), 1))); });
if (truthy(busy3_46295)) {
{
Value due2_46303 = ({ const Value t100417 = ({ const Value t100416 = ({ const Value t100415 = ({ const Value t100414 = ({ const Value t100413 = ({ const Value t100412 = open10_46286; !truthy(t100412) ? t100412 : Value(less(get(self, NM(609), SITE(65865)), Value(0.0), 0)); }); !truthy(t100413) ? t100413 : Value(equal(get(T4_46288, NM(1440), SITE(65866)), Value(1.0))); }); !truthy(t100414) ? t100414 : Value(less(get(T4_46288, NM(901), SITE(65867)), Value(0.6), 0)); }); !truthy(t100415) ? t100415 : Value((rel_46293 > 2.5)); }); !truthy(t100416) ? t100416 : Value(less(tail3_46294, Value(9.0), 0)); }); !truthy(t100417) ? t100417 : Value(less(tail3_46294, Value(1.0), 1)); });
if (truthy(due2_46303)) {
{
Value p_46304 = ({ const Value t100418 = get(T4_46288, NM(1212), SITE(65868)); ({ const Value t100419[] = {add(s2_46283, Value(60.0))}; invoke(t100418, NM(6), SITE(65869), t100419, uint32_t(1)); }); }); bool three_46305 = less(({ const Value t100420 = self; invoke(t100420, NM(1282), SITE(65870), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t100421 = self; ({ const Value t100422[] = {s2_46283, v_46284, st4_46285, hit2_46290, tail3_46294, Value(three_46305)}; invoke(t100421, NM(275), SITE(65871), t100422, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_46304; undefined; });
}
}
{ double i_46306 = (num(lengthOf(l_46289, SITE(65872))) - 1.0);
for (; (i_46306 >= 0.0); (i_46306 = (i_46306 - 1.0))) {
{
Value o_46307 = element(l_46289, i_46306); double d_46308 = (num(get(o_46307, NM(283), SITE(65873))) - num(s2_46283));
if ((((((less(get(o_46307, NM(121), SITE(65874)), Value(0.0), 0) && !truthy(get(o_46307, NM(636), SITE(65875)))) && !truthy(get(o_46307, NM(137), SITE(65876)))) && !truthy(get(o_46307, NM(679), SITE(65877)))) && (d_46308 > ({ double t100424 = G.FAR_668; (t100424 + (num(v_46284) * 0.3)); }))) && ({ double t100425 = (d_46308 / num(add(v_46284, get(o_46307, NM(321), SITE(65878))))); less(Value(t100425), add(tail3_46294, Value(1.6)), 0); }))) {
(void)({ const Value t100426 = l_46289; ({ const Value t100427[] = {Value(i_46306), Value(1.0)}; invoke(t100426, NM(87), SITE(65879), t100427, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t100433 = ({ const Value t100430 = ({ const Value t100429 = ({ const Value t100428 = open10_46286; !truthy(t100428) ? t100428 : Value(less(get(self, NM(1411), SITE(65880)), Value(0.0), 0)); }); !truthy(t100429) ? t100429 : Value(less(get(T4_46288, NM(901), SITE(65881)), Value(0.1), 0)); }); !truthy(t100430) ? t100430 : Value(less(get(T4_46288, NM(901), SITE(65882)), Value((-0.1)), 1)); }); !truthy(t100433) ? t100433 : Value(!truthy(({ const Value t100431 = l_46289; ({ const Value t100432[] = {Value(function(w7054, "", 1, {s2_46283, v_46284}, 2))}; invoke(t100431, NM(8), SITE(65883), t100432, uint32_t(1)); }); }))); }))) {
(void)({ const Value t100434 = self; ({ const Value t100435[] = {s2_46283, v_46284, st4_46285}; invoke(t100434, NM(2555), SITE(65884), t100435, uint32_t(3)); }); });
}
}
return undefined;
}
// feel 20934
Value w7085(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_46458 = c[0]; Value white2_46459 = c[1]; Value made4_46460 = c[2]; 
(void)({ const double t100844 = Jmax(0.45, ({ double t100843 = ({ double t100842 = (1.0 - (0.32 * Jmin(1.0, ({ Value t100840 = ({ const Value t100838 = get(here3_46458, NM(293), SITE(66314)); truthy(t100838) ? t100838 : Value(0.0); }); Jmax(num(t100840), (num(({ const Value t100839 = get(here3_46458, NM(603), SITE(66315)); truthy(t100839) ? t100839 : Value(0.0); })) * 0.8)); })))); (t100842 - (0.5 * num(({ const Value t100841 = white2_46459; truthy(t100841) ? t100841 : Value(0.0); })))); }); (t100843 * (equal(made4_46460, TX(5)) ? 0.75 : 1.0)); })); set(self, NM(113), Value(t100844), SITE(66316)); t100844; });
return undefined;
}
// pick0 21791
Value w7162(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46904 = c[0]; 
Value M6_46905 = get(get(self, NM(807), SITE(67566)), NM(688), SITE(67567)); Value k_46906 = get(({ Value t102082 = get(get(get(self, NM(32), SITE(67568)), NM(287), SITE(67569)), NM(507), SITE(67570)); element(t102082, get(p_46904, NM(491), SITE(67571))); }), NM(688), SITE(67572)); Value l_46907 = element(M6_46905, (truthy(({ const Value t102085 = get(p_46904, NM(290), SITE(67576)); truthy(t102085) ? t102085 : Value(equal(get(p_46904, NM(527), SITE(67577)), TX(253))); })) ? TX(253) : (truthy(({ const Value t102084 = ({ const Value t102083 = k_46906; !truthy(t102083) ? t102083 : element(M6_46905, k_46906); }); !truthy(t102084) ? t102084 : Value(!equal(get(p_46904, NM(527), SITE(67575)), TX(313))); })) ? k_46906 : (truthy(element(M6_46905, get(p_46904, NM(527), SITE(67574)))) ? get(p_46904, NM(527), SITE(67573)) : TX(4)))));
return ({ const Value t102086[] = {(truthy(({ const Value t102089 = l_46907; ({ const Value t102090[] = {Value(function(w7163, "", 1, {}, 2))}; invoke(t102089, NM(8), SITE(67579), t102090, uint32_t(1)); }); })) ? ({ const Value t102087 = l_46907; ({ const Value t102088[] = {Value(function(w7164, "", 1, {self}, 2))}; invoke(t102087, NM(4), SITE(67578), t102088, uint32_t(1)); }); }) : l_46907), ({ const Value t102091 = self; invoke(t102091, NM(1282), SITE(67580), nullptr, uint32_t(0)); })}; call(G.pick2_631, undefined, t102086, uint32_t(2)); });
}
// spines 25247
Value w7230(const Call& c) { Globals& G = *now_; (void)c;     Value from3_47443 = c[0]; Value to_47444 = c[1]; Value n3_47445 = c[2]; Value h4_47446 = c[3]; Value y_47447 = c[4]; 
Value s2_47448 = TX(26);
{ double i_47449 = 0.0;
for (; less(Value(i_47449), n3_47445, 0); (i_47449 = (i_47449 + 1.0))) {
{
double u_47450 = ({ double t103579 = i_47449; (t103579 / (num(n3_47445) - 1.0)); }); Value X_47451 = ({ const Value t103580[] = {from3_47443, to_47444, Value(u_47450)}; call(G.mix_25, undefined, t103580, uint32_t(3)); }); Value Y_47452 = ({ const Value t103581[] = {X_47451}; call(y_47447, undefined, t103581, uint32_t(1)); }); double H5_47453 = ({ Value t103584 = ({ const Value t103582[] = {Value(u_47450)}; call(h4_47446, undefined, t103582, uint32_t(1)); }); (num(t103584) * (0.8 + (0.4 * num(({ const Value t103583[] = {Value(i_47449), Value(77.0)}; call(G.hash_28, undefined, t103583, uint32_t(2)); }))))); }); double w_47454 = ((num(({ const Value t103585[] = {Value((num(to_47444) - num(from3_47443)))}; call(G.abs3_767, undefined, t103585, uint32_t(1)); })) / num(n3_47445)) * 0.62);
(void)(s2_47448 = ({ Value t103606 = s2_47448; add(t103606, glue({TX(2295), ({ const Value t103586 = add(X_47451, Value(w_47454)); ({ const Value t103587[] = {Value(4.0)}; invoke(t103586, NM(81), SITE(69285), t103587, uint32_t(1)); }); }), TX(335), ({ const Value t103588 = Value((num(Y_47452) - 0.008)); ({ const Value t103589[] = {Value(4.0)}; invoke(t103588, NM(81), SITE(69286), t103589, uint32_t(1)); }); }), TX(1528), ({ const Value t103590 = add(X_47451, Value(0.002)); ({ const Value t103591[] = {Value(4.0)}; invoke(t103590, NM(81), SITE(69287), t103591, uint32_t(1)); }); }), TX(335), ({ const Value t103592 = add(Y_47452, Value((H5_47453 * 0.6))); ({ const Value t103593[] = {Value(4.0)}; invoke(t103592, NM(81), SITE(69288), t103593, uint32_t(1)); }); }), TX(335), ({ const Value t103594 = Value((num(X_47451) - (H5_47453 * 0.62))); ({ const Value t103595[] = {Value(4.0)}; invoke(t103594, NM(81), SITE(69289), t103595, uint32_t(1)); }); }), TX(335), ({ const Value t103596 = add(Y_47452, Value(H5_47453)); ({ const Value t103597[] = {Value(4.0)}; invoke(t103596, NM(81), SITE(69290), t103597, uint32_t(1)); }); }), TX(1528), ({ const Value t103598 = Value((num(X_47451) - (w_47454 * 0.9))); ({ const Value t103599[] = {Value(4.0)}; invoke(t103598, NM(81), SITE(69291), t103599, uint32_t(1)); }); }), TX(335), ({ const Value t103600 = add(Y_47452, Value((H5_47453 * 0.3))); ({ const Value t103601[] = {Value(4.0)}; invoke(t103600, NM(81), SITE(69292), t103601, uint32_t(1)); }); }), TX(335), ({ const Value t103602 = Value((num(X_47451) - w_47454)); ({ const Value t103603[] = {Value(4.0)}; invoke(t103602, NM(81), SITE(69293), t103603, uint32_t(1)); }); }), TX(335), ({ const Value t103604 = Value((num(Y_47452) - 0.008)); ({ const Value t103605[] = {Value(4.0)}; invoke(t103604, NM(81), SITE(69294), t103605, uint32_t(1)); }); }), TX(3404)})); }));
}
} }
return s2_47448;
}
// tight 26242
Value w7307(const Call& c) { Globals& G = *now_; (void)c;     Value len_47751 = c[0]; 
return ({ const Value t104183[] = {Value(1.9), Value((0.92 * num(len_47751)))}; call(G.max5_835, undefined, t104183, uint32_t(2)); });
}
// function 27547
Value w7414(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_48080 = c.fn->held_()[0]; const Value i_48081 = c.fn->held_()[1]; Box* r_48131 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_48133 = c[0]; 
return ({ const Value t105683 = ({ const Value t105679 = ({ const Value t105678 = ({ const bool t105677 = ((!equal(q3_48133, g_48080) && !truthy(get(q3_48133, NM(2619), SITE(71046)))) && !truthy(get(q3_48133, NM(478), SITE(71047)))); !t105677 ? Value(t105677) : ({ const bool t105676 = less(get(q3_48133, NM(89), SITE(71048)), Value(0.0), 0); t105676 ? Value(t105676) : get(q3_48133, NM(905), SITE(71049)); }); }); !truthy(t105678) ? t105678 : Value((std::fabs(num(get(q3_48133, NM(321), SITE(71050)))) < 0.1)); }); !truthy(t105679) ? t105679 : Value(!less(get(q3_48133, NM(107), SITE(71051)), Value(0.0), 1)); }); !truthy(t105683) ? t105683 : Value(({ Value t105682 = get(q3_48133, NM(259), SITE(71052)); f693(t105682, ({ const Value t105680 = self; ({ const Value t105681[] = {g_48080, i_48081, add(r_48131->v, Value(0.5))}; invoke(t105680, NM(660), SITE(71053), t105681, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// rear 27655
Value w7421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48162 = c[0]; Value i_48163 = c[1]; Value m3_48164 = c[2]; 
double x_48165 = ({ Value t105719 = get(g_48162, NM(283), SITE(71093)); (num(t105719) - (({ double t105718 = std::cos(num(get(g_48162, NM(828), SITE(71094)))); (t105718 * num(add(get(g_48162, NM(11), SITE(71095)), m3_48164))); }) / 2.0)); }); Value y_48166 = ({ const Value t105720[] = {Value((x_48165 - num(get(i_48163, NM(283), SITE(71096))))), Value(({ Value t105722 = get(g_48162, NM(829), SITE(71097)); (num(t105722) - (({ double t105721 = std::sin(num(get(g_48162, NM(828), SITE(71098)))); (t105721 * num(add(get(g_48162, NM(11), SITE(71099)), m3_48164))); }) / 2.0)); }))}; call(G.lat_844, undefined, t105720, uint32_t(2)); });
return ({ const Value t105723[] = {Value(x_48165), y_48166, m3_48164, ({ const Value t105724[] = {g_48162}; call(G.width_850, undefined, t105724, uint32_t(1)); }), get(g_48162, NM(828), SITE(71100))}; call(G.box3_851, undefined, t105723, uint32_t(5)); });
}
// mix32 27810
Value w7434(const Call& c) { (void)c;     Value a2_48193 = c[0]; Value b_48194 = c[1]; Value u_48195 = c[2]; 
return ({ const Value t105788 = a2_48193; ({ const Value t105789[] = {Value(function(w7435, "", 2, {b_48194, u_48195}, 2))}; invoke(t105788, NM(41), SITE(71171), t105789, uint32_t(1)); }); });
}
// function 28163
static Sleeper g7456(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_48269 = c.fn->held_()[0]; const double i_48280 = num(c.fn->held_()[1]); const Value o_48268 = c.fn->held_()[2]; const Value h4_48273 = c.fn->held_()[3];  
Value b_48281 = ({ const Value t106146 = S37_48269; ({ const Value t106147[] = {TX(695), ({ const Value t106148 = S37_48269; ({ const Value t106149[] = {TX(35), TX(32)}; invoke(t106148, NM(896), SITE(71443), t106149, uint32_t(2)); }); })}; invoke(t106146, NM(897), SITE(71444), t106147, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106150 = b_48281; ({ const Value t106151[] = {add(add(get(S37_48269, NM(0), SITE(71445)), Value(1.5)), Value((Jmod(i_48280, 4.0) * 0.75))), get(S37_48269, NM(298), SITE(71446))}; invoke(t106150, NM(895), SITE(71447), t106151, uint32_t(2)); }); })});
(void)({ const double t106152 = (-1.0); set(b_48281, NM(121), Value(t106152), SITE(71448)); t106152; });
Value how_48282 = ({ const Value t106153 = S37_48269; ({ const Value t106154[] = {TX(985), TX(984), TX(747), TX(217), TX(987), TX(635), TX(986)}; invoke(t106153, NM(896), SITE(71449), t106154, uint32_t(7)); }); });
if (truthy(({ const bool t106155 = equal(how_48282, TX(747)); !t106155 ? Value(t106155) : get(o_48268, NM(892), SITE(71450)); }))) {
(void)({ const Value t106156 = S37_48269; ({ const Value t106157[] = {TX(743), Value((-26.0)), b_48281}; invoke(t106156, NM(879), SITE(71451), t106157, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t106158 = b_48281; ({ const Value t106159[] = {how_48282, ({ const Value t106160 = S37_48269; ({ const Value t106161[] = {Value(6.0), Value(18.0)}; invoke(t106160, NM(304), SITE(71452), t106161, uint32_t(2)); }); }), made(SHAPE(94), {(equal(how_48282, TX(635)) ? TX(216) : ({ 0.0; undefined; }))})}; invoke(t106158, NM(899), SITE(71453), t106159, uint32_t(3)); }); })});
if (truthy(({ const Value t106162 = S37_48269; ({ const Value t106163[] = {Value(0.6)}; invoke(t106162, NM(702), SITE(71454), t106163, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t106164 = b_48281; ({ const Value t106165[] = {add(get(h4_48273, NM(0), SITE(71455)), Value(0.5)), get(S37_48269, NM(298), SITE(71456))}; invoke(t106164, NM(895), SITE(71457), t106165, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106166 = b_48281; ({ const Value t106167[] = {TX(799), Value(1.2), made(SHAPE(173), {Value((-1.0))})}; invoke(t106166, NM(899), SITE(71458), t106167, uint32_t(3)); }); })});
(void)({ const Value t106168 = S37_48269; ({ const Value t106169[] = {TX(962), Value((-22.0)), h4_48273}; invoke(t106168, NM(879), SITE(71459), t106169, uint32_t(3)); }); });
({ const Value t106170 = h4_48273; const Value t106172 = get(t106170, NM(2627), SITE(71460)); const double t106173 = (num(t106172) + 1.0); set(t106170, NM(2627), Value(t106173), SITE(71461)); t106173; });
}
}
if (truthy(({ const Value t106174 = S37_48269; ({ const Value t106175[] = {Value(0.4)}; invoke(t106174, NM(702), SITE(71462), t106175, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t106176 = b_48281; ({ const Value t106177[] = {TX(827), Value(1.3)}; invoke(t106176, NM(899), SITE(71463), t106177, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t106178 = b_48281; invoke(t106178, NM(901), SITE(71464), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28186
Value w7459(const Call& c) { (void)c;     Value q2_48284 = c[0]; 
return get(q2_48284, NM(834), SITE(71467));
}
// function 28250
Value w7468(const Call& c) { (void)c;     Value a2_48312 = c[0]; 
(void)({ const double t106343 = 0.0; set(a2_48312, NM(574), Value(t106343), SITE(71573)); t106343; });
(void)({ const Value t106344 = TX(208); set(a2_48312, NM(94), t106344, SITE(71574)); t106344; });
return undefined;
}
// function 32487
static Sleeper g7524(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48467 = c[0]; 
Value s2_48468 = ({ const Value t107147 = S37_48467; ({ const Value t107148[] = {TX(35), TX(32)}; invoke(t107147, NM(896), SITE(72171), t107148, uint32_t(2)); }); }); Value a2_48469 = ({ const Value t107149 = S37_48467; ({ const Value t107150[] = {({ const Value t107151 = S37_48467; ({ const Value t107152[] = {TX(684), TX(897), TX(729)}; invoke(t107151, NM(896), SITE(72172), t107152, uint32_t(3)); }); }), s2_48468}; invoke(t107149, NM(897), SITE(72173), t107150, uint32_t(2)); }); });
(void)({ const double t107153 = 1.0; set(a2_48469, NM(135), Value(t107153), SITE(72174)); t107153; });
(void)({ const double t107154 = 1.0; set(a2_48469, NM(165), Value(t107154), SITE(72175)); t107154; });
(void)({ const Value t107157 = ({ const Value t107155 = S37_48467; ({ const Value t107156[] = {TX(973), TX(974), TX(1953)}; invoke(t107155, NM(896), SITE(72176), t107156, uint32_t(3)); }); }); set(a2_48469, NM(116), t107157, SITE(72177)); t107157; });
(void)({ const Value t107158 = S37_48467; ({ const Value t107159[] = {TX(1175), Value((-26.0)), a2_48469}; invoke(t107158, NM(879), SITE(72178), t107159, uint32_t(3)); }); });
if (truthy(({ const Value t107160 = S37_48467; ({ const Value t107161[] = {Value(0.5)}; invoke(t107160, NM(702), SITE(72179), t107161, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107162 = a2_48469; ({ const Value t107163[] = {get(S37_48467, NM(0), SITE(72180)), get(S37_48467, NM(298), SITE(72181)), made(SHAPE(171), {Value(2.8)})}; invoke(t107162, NM(895), SITE(72182), t107163, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107164 = a2_48469; ({ const Value t107165[] = {({ const Value t107166 = S37_48467; ({ const Value t107167[] = {TX(1051), TX(524), TX(741), TX(776)}; invoke(t107166, NM(896), SITE(72183), t107167, uint32_t(4)); }); }), ({ const Value t107168 = S37_48467; ({ const Value t107169[] = {Value(3.0), Value(6.0)}; invoke(t107168, NM(304), SITE(72184), t107169, uint32_t(2)); }); })}; invoke(t107164, NM(899), SITE(72185), t107165, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107170 = a2_48469; ({ const Value t107171[] = {TX(773), Value(3.0)}; invoke(t107170, NM(899), SITE(72186), t107171, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t107172 = a2_48469; ({ const Value t107173[] = {Value((equal(s2_48468, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(171), {Value(2.8)})}; invoke(t107172, NM(901), SITE(72187), t107173, uint32_t(2)); }); })});
co_return undefined;
}
Value w7524(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7524(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32879
Value w7558(const Call& c) { (void)c;   const Value S37_48561 = c.fn->held_()[0]; const Value n3_48565 = c.fn->held_()[1]; const bool walks_48564 = truthy(c.fn->held_()[2]);  Value b_48573 = c[0]; Value i_48574 = c[1]; 
return ({ const Value t107993 = Value(function(w7559, "", 0, {S37_48561, i_48574, n3_48565, Value(walks_48564), b_48573}, 0)); call(t107993, undefined, nullptr, uint32_t(0)); });
}
// fly 34077
static Sleeper g7621(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_48774 = c[0]; Value up6_48775 = c[1]; Value t108905 = c[2]; if (t108905.undef()) t108905 = Value(object()); Value o_48776 = t108905; 
Value q2_48777 = ({ Value t108906 = G.FOWL_760; element(t108906, get(self, NM(923), SITE(73466))); });
if (!truthy(q2_48777)) {
co_return undefined;
}
Value x02_48778 = get(self, NM(0), SITE(73467)); Value u0_48779 = ({ const Value t108907 = get(self, NM(104), SITE(73468)); truthy(t108907) ? t108907 : Value(0.0); }); Value z0_48780 = get(self, NM(298), SITE(73469)); Value z1_48781 = ({ const Value t108908 = get(o_48776, NM(298), SITE(73470)); !t108908.none() ? t108908 : z0_48780; }); bool sits_48782 = (!less(get(self, NM(681), SITE(73471)), Value(0.5), 1) && !truthy(get(o_48776, NM(605), SITE(73472)))); Value d_48783 = ({ const Value t108909[] = {Value((num(x_48774) - num(x02_48778))), Value(((num(up6_48775) - num(u0_48779)) * 0.8))}; call(G.hypot5_999, undefined, t108909, uint32_t(2)); }); Value v_48784 = ({ const Value t108910 = get(o_48776, NM(876), SITE(73473)); truthy(t108910) ? t108910 : Value((3.4 + (2.2 * Jpow(num(get(q2_48777, NM(322), SITE(73474))), 0.5)))); }); bool land_48785 = !equal(get(o_48776, NM(287), SITE(73475)), Value(false)); Value sail_48786 = ({ const bool t108911 = less(get(q2_48777, NM(322), SITE(73476)), Value(1.1), 1); t108911 ? Value(t108911) : get(q2_48777, NM(805), SITE(73477)); });
(void)({ const bool t108912 = true; set(self, NM(2632), Value(t108912), SITE(73478)); t108912; });
(void)({ const Value t108913 = self; invoke(t108913, NM(636), SITE(73479), nullptr, uint32_t(0)); });
(void)({ const double t108914 = 0.0; set(self, NM(737), Value(t108914), SITE(73480)); t108914; });
if (less(({ const Value t108915[] = {Value((num(x_48774) - num(x02_48778)))}; call(G.abs7_998, undefined, t108915, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t108916 = (less(x_48774, x02_48778, 0) ? (-1.0) : 1.0); set(self, NM(121), Value(t108916), SITE(73481)); t108916; });
}
(void)({ const Value t108918 = self; Value t108917 = get(t108918, NM(797), SITE(73482)); if (t108917.none()) { t108917 = get(self, NM(1), SITE(73484)); set(t108918, NM(797), t108917, SITE(73483)); } t108917; });
Value flap_48787 = Value(function(w7622, "flap", 1, {q2_48777, self}, 2));
if (sits_48782) {
{ Value t2_48791 = Value(0.0);
for (; less(t2_48791, Value(0.24), 0); ) {
{
(void)(t2_48791 = ({ Value t108920 = t2_48791; add(t108920, (co_await Rest{undefined})); }));
(void)({ const Value t108922 = ({ const Value t108921[] = {Value((num(t2_48791) / 0.2))}; call(G.clamp6_1002, undefined, t108921, uint32_t(1)); }); set(self, NM(102), t108922, SITE(73485)); t108922; });
(void)({ const double t108924 = (0.55 * num(({ const Value t108923[] = {Value((num(t2_48791) / 0.24))}; call(G.clamp6_1002, undefined, t108923, uint32_t(1)); }))); set(self, NM(681), Value(t108924), SITE(73486)); t108924; });
(void)({ const double t108925 = 0.5; set(self, NM(590), Value(t108925), SITE(73487)); t108925; });
(void)({ const double t108926 = 1.2; set(self, NM(797), Value(t108926), SITE(73488)); t108926; });
}
} }
} else {
(void)({ const double t108927 = 1.0; set(self, NM(681), Value(t108927), SITE(73489)); t108927; });
}
double T4_48788 = (((num(d_48783) / num(v_48784)) + (sits_48782 ? 0.45 : 0.0)) + (land_48785 ? 0.55 : 0.0));
Value t_48789 = Value(0.0);
while (less(t_48789, Value(T4_48788), 0)) {
{
Value dt_48792 = (co_await Rest{undefined});
(void)(t_48789 = ({ const Value t108928[] = {Value(T4_48788), add(t_48789, dt_48792)}; call(G.min8_996, undefined, t108928, uint32_t(2)); }));
double u_48793 = (num(t_48789) / T4_48788); double s2_48794 = ((sits_48782 && land_48785) ? ((u_48793 * u_48793) * (3.0 - (2.0 * u_48793))) : (sits_48782 ? Jpow(u_48793, 1.6) : (land_48785 ? (1.0 - Jpow((1.0 - u_48793), 1.7)) : u_48793))); double rest5_48795 = (T4_48788 - num(t_48789)); Value brake_48796 = (land_48785 ? ({ const Value t108929[] = {Value(((0.75 - rest5_48795) / 0.55))}; call(G.clamp6_1002, undefined, t108929, uint32_t(1)); }) : Value(0.0)); Value start3_48797 = (sits_48782 ? ({ const Value t108930[] = {Value((1.1 - num(t_48789)))}; call(G.clamp6_1002, undefined, t108930, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t108931 = add(x02_48778, Value(((num(x_48774) - num(x02_48778)) * s2_48794))); set(self, NM(0), t108931, SITE(73490)); t108931; });
(void)({ const Value t108932 = add(z0_48780, Value(((num(z1_48781) - num(z0_48780)) * s2_48794))); set(self, NM(298), t108932, SITE(73491)); t108932; });
double rise_48798 = ((land_48785 && less(up6_48775, u0_48779, 2)) ? (1.0 - Jpow((1.0 - s2_48794), 1.5)) : (land_48785 ? Jpow(s2_48794, 0.8) : Jpow(s2_48794, (less(up6_48775, u0_48779, 1) ? 1.15 : 1.0))));
(void)({ const Value t108936 = ({ const Value t108933[] = {Value((land_48785 ? 0.0 : 0.1)), ({ Value t108935 = add(u0_48779, Value(((num(up6_48775) - num(u0_48779)) * rise_48798))); add(t108935, Value((land_48785 ? ({ double t108934 = (0.44 * num(brake_48796)); (t108934 * (1.0 - num(brake_48796))); }) : 0.0))); })}; call(G.max8_997, undefined, t108933, uint32_t(2)); }); set(self, NM(104), t108936, SITE(73492)); t108936; });
(void)({ const Value t108940 = ({ const Value t108937[] = {Value(1.0), ({ Value t108939 = ({ const Value t108938 = get(self, NM(681), SITE(73493)); truthy(t108938) ? t108938 : Value(0.0); }); add(t108939, Value((num(dt_48792) / 0.2))); })}; call(G.min8_996, undefined, t108937, uint32_t(2)); }); set(self, NM(681), t108940, SITE(73494)); t108940; });
(void)({ const Value t108944 = ({ const Value t108941[] = {Value(0.0), Value(({ Value t108943 = ({ const Value t108942 = get(self, NM(102), SITE(73495)); truthy(t108942) ? t108942 : Value(0.0); }); (num(t108943) - (num(dt_48792) / 0.15)); }))}; call(G.max8_997, undefined, t108941, uint32_t(2)); }); set(self, NM(102), t108944, SITE(73496)); t108944; });
(void)({ const double t108945 = (less(up6_48775, u0_48779, 1) ? (0.3 + (0.7 * num(start3_48797))) : (num(start3_48797) * 0.6)); set(self, NM(792), Value(t108945), SITE(73497)); t108945; });
(void)({ const double t108947 = ({ double t108946 = (num(brake_48796) * num(brake_48796)); (t108946 * (3.0 - (2.0 * num(brake_48796)))); }); set(self, NM(791), Value(t108947), SITE(73498)); t108947; });
double want_48799 = (less(start3_48797, Value(0.1), 1) ? 1.0 : (less(brake_48796, Value(0.05), 1) ? 0.6 : (less(up6_48775, add(u0_48779, Value(1.0)), 1) ? 0.85 : (truthy(sail_48786) ? (({ double t108949 = std::sin(num(({ double t108948 = (num(t_48789) * 1.5); add(Value(t108948), get(self, NM(1), SITE(73499))); }))); (t108949 > (less(up6_48775, Value((num(u0_48779) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t108955 = ({ Value t108954 = ({ const Value t108950 = get(self, NM(590), SITE(73500)); !t108950.none() ? t108950 : Value(want_48799); }); add(t108954, Value(({ double t108953 = (want_48799 - num(({ const Value t108951 = get(self, NM(590), SITE(73501)); !t108951.none() ? t108951 : Value(want_48799); }))); (t108953 * num(({ const Value t108952[] = {Value(1.0), Value((num(dt_48792) * 7.0))}; call(G.min8_996, undefined, t108952, uint32_t(2)); }))); }))); }); set(self, NM(590), t108955, SITE(73502)); t108955; });
(void)({ const Value t108958 = (less(brake_48796, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t108956[] = {Value((num(brake_48796) * 1.6))}; call(G.clamp6_1002, undefined, t108956, uint32_t(1)); }))))) : (sits_48782 ? ({ const Value t108957[] = {Value((num(t_48789) / 0.5))}; call(G.clamp6_1002, undefined, t108957, uint32_t(1)); }) : Value(1.0))); set(self, NM(115), t108958, SITE(73503)); t108958; });
(void)({ const Value t108959[] = {dt_48792}; call(flap_48787, undefined, t108959, uint32_t(1)); });
}
}
if (!land_48785) {
{
(void)({ const Value t108960 = x_48774; set(self, NM(0), t108960, SITE(73504)); t108960; });
(void)({ const Value t108961 = up6_48775; set(self, NM(104), t108961, SITE(73505)); t108961; });
co_return undefined;
}
}
(void)({ const Value t108962 = up6_48775; set(self, NM(104), t108962, SITE(73506)); t108962; });
(void)({ const double t108963 = 0.0; set(self, NM(115), Value(t108963), SITE(73507)); t108963; });
(void)({ const double t108964 = 0.0; set(self, NM(792), Value(t108964), SITE(73508)); t108964; });
{ Value t2_48800 = Value(0.0);
for (; less(t2_48800, Value(0.62), 0); ) {
{
Value dt_48801 = (co_await Rest{undefined});
(void)(t2_48800 = add(t2_48800, dt_48801));
(void)({ const Value t108968 = ({ const Value t108966[] = {Value(0.0), Value(({ Value t108967 = get(self, NM(791), SITE(73509)); (num(t108967) - (num(dt_48801) / 0.16)); }))}; call(G.max8_997, undefined, t108966, uint32_t(2)); }); set(self, NM(791), t108968, SITE(73510)); t108968; });
(void)({ const double t108971 = (0.7 * std::sin(({ Value t108970 = G.PI8_1000; (num(t108970) * num(({ const Value t108969[] = {Value((num(t2_48800) / 0.4))}; call(G.clamp6_1002, undefined, t108969, uint32_t(1)); }))); }))); set(self, NM(102), Value(t108971), SITE(73511)); t108971; });
(void)({ const double t108973 = (1.0 - num(({ const Value t108972[] = {Value(((num(t2_48800) - 0.16) / 0.44))}; call(G.clamp6_1002, undefined, t108972, uint32_t(1)); }))); set(self, NM(681), Value(t108973), SITE(73512)); t108973; });
(void)({ const double t108974 = 0.25; set(self, NM(590), Value(t108974), SITE(73513)); t108974; });
(void)({ const double t108975 = 1.4; set(self, NM(797), Value(t108975), SITE(73514)); t108975; });
}
} }
(void)({ const double t108978 = ({ const double t108977 = ({ const double t108976 = 0.0; set(self, NM(791), Value(t108976), SITE(73515)); t108976; }); set(self, NM(102), Value(t108977), SITE(73516)); t108977; }); set(self, NM(681), Value(t108978), SITE(73517)); t108978; });
(void)({ const Value t108979 = ({ 0.0; undefined; }); set(self, NM(115), t108979, SITE(73518)); t108979; });
(void)({ const bool t108980 = false; set(self, NM(2632), Value(t108980), SITE(73519)); t108980; });
co_return undefined;
}
Value w7621(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7621(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 34368
Value w7666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48893 = c[0]; 
(void)({ const Value t109329 = self; const Value t109331 = get(t109329, NM(89), SITE(73794)); const Value t109332 = add(t109331, dt_48893); set(t109329, NM(89), t109332, SITE(73795)); t109332; });
for (Walk t109333(({ Arr* t109334 = array(1); spread(t109334, get(self, NM(1366), SITE(73796))); Value{t109334}; })); t109333.next();) { Value q2_48894 = t109333.now();
if (truthy(({ const bool t109337 = !truthy(get(q2_48894, NM(834), SITE(73797))); !t109337 ? Value(t109337) : get(({ const Value t109335 = get(q2_48894, NM(919), SITE(73798)); ({ const Value t109336[] = {dt_48893}; invoke(t109335, NM(609), SITE(73799), t109336, uint32_t(1)); }); }), NM(834), SITE(73800)); }))) {
(void)({ const bool t109338 = true; set(q2_48894, NM(834), Value(t109338), SITE(73801)); t109338; });
}
}
(void)({ const Value t109341 = ({ const Value t109339 = get(self, NM(1366), SITE(73802)); ({ const Value t109340[] = {Value(function(w7667, "", 1, {}, 2))}; invoke(t109339, NM(4), SITE(73803), t109340, uint32_t(1)); }); }); set(self, NM(1366), t109341, SITE(73804)); t109341; });
for (Walk t109342(get(self, NM(330), SITE(73805))); t109342.next();) { Value a2_48896 = t109342.now();
{
if (less(get(a2_48896, NM(104), SITE(73806)), Value(0.0), 0)) {
(void)({ const double t109343 = 0.0; set(a2_48896, NM(104), Value(t109343), SITE(73807)); t109343; });
}
(void)({ const Value t109344 = a2_48896; const Value t109346 = get(t109344, NM(89), SITE(73808)); const Value t109347 = add(t109346, dt_48893); set(t109344, NM(89), t109347, SITE(73809)); t109347; });
if (truthy(({ const Value t109350 = ({ const Value t109348 = get(a2_48896, NM(923), SITE(73810)); !truthy(t109348) ? t109348 : Value(!truthy(get(a2_48896, NM(2632), SITE(73811)))); }); !truthy(t109350) ? t109350 : ({ Value t109349 = G.FOWL_760; element(t109349, get(a2_48896, NM(923), SITE(73812))); }); }))) {
{
double v_48897 = (less(dt_48893, Value(0.0), 1) ? (num(({ const Value t109351[] = {Value(({ Value t109355 = ({ const Value t109352 = get(a2_48896, NM(104), SITE(73813)); truthy(t109352) ? t109352 : Value(0.0); }); (num(t109355) - num(({ const Value t109354 = ({ const Value t109353 = get(a2_48896, NM(2643), SITE(73814)); !t109353.none() ? t109353 : get(a2_48896, NM(104), SITE(73815)); }); !t109354.none() ? t109354 : Value(0.0); }))); }))}; call(G.abs7_998, undefined, t109351, uint32_t(1)); })) / num(dt_48893)) : 0.0);
(void)({ const Value t109359 = ({ const Value t109356[] = {({ Value t109358 = ({ const Value t109357 = get(a2_48896, NM(681), SITE(73816)); truthy(t109357) ? t109357 : Value(0.0); }); add(t109358, Value(((v_48897 > 0.4) ? (num(dt_48893) / 0.15) : ((-num(dt_48893)) / 0.4)))); })}; call(G.clamp6_1002, undefined, t109356, uint32_t(1)); }); set(a2_48896, NM(681), t109359, SITE(73817)); t109359; });
if (truthy(get(a2_48896, NM(681), SITE(73818)))) {
{
(void)({ const Value t109364 = ({ Value t109363 = ({ const Value t109360 = get(a2_48896, NM(797), SITE(73819)); truthy(t109360) ? t109360 : Value(0.0); }); add(t109363, Value(({ double t109362 = (num(dt_48893) * G.TAU19_1001); (t109362 * num(get(({ Value t109361 = G.FOWL_760; element(t109361, get(a2_48896, NM(923), SITE(73820))); }), NM(2404), SITE(73821)))); }))); }); set(a2_48896, NM(797), t109364, SITE(73822)); t109364; });
(void)({ const double t109365 = ((v_48897 > 0.4) ? 1.0 : 0.0); set(a2_48896, NM(115), Value(t109365), SITE(73823)); t109365; });
}
}
}
}
(void)({ const Value t109367 = ({ const Value t109366 = get(a2_48896, NM(104), SITE(73824)); truthy(t109366) ? t109366 : Value(0.0); }); set(a2_48896, NM(2643), t109367, SITE(73825)); t109367; });
if (truthy(({ const Value t109368 = get(a2_48896, NM(933), SITE(73826)); !truthy(t109368) ? t109368 : Value(!truthy(get(a2_48896, NM(586), SITE(73827)))); }))) {
(void)({ const Value t109369 = self; ({ const Value t109370[] = {a2_48896, dt_48893}; invoke(t109369, NM(2405), SITE(73828), t109370, uint32_t(2)); }); });
}
}
}
(void)({ const Value t109373 = ({ const Value t109371 = get(self, NM(330), SITE(73829)); ({ const Value t109372[] = {Value(function(w7668, "", 1, {}, 2))}; invoke(t109371, NM(4), SITE(73830), t109372, uint32_t(1)); }); }); set(self, NM(330), t109373, SITE(73831)); t109373; });
if (((less(get(self, NM(89), SITE(73832)), Value(420.0), 1) && !truthy(get(get(self, NM(866), SITE(73833)), NM(534), SITE(73834)))) && !truthy(get(get(self, NM(866), SITE(73835)), NM(1123), SITE(73836))))) {
(void)({ const Value t109374 = Value(array()); set(self, NM(1366), t109374, SITE(73837)); t109374; });
}
return Value(less(lengthOf(get(self, NM(1366), SITE(73838)), SITE(73839)), Value(0.0), 1));
}
// function 34691
Value w7718(const Call& c) { (void)c;     Value a2_49049 = c[0]; Value b_49050 = c[1]; 
return Value(({ Value t109888 = element(get(b_49050, NM(103), SITE(74358)), 1.0); (num(t109888) - num(element(get(a2_49049, NM(103), SITE(74359)), 1.0))); }));
}
// function 34740
Value w7728(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49082 = c.fn->held_()[0]; const Value h4_49086 = c.fn->held_()[1]; const Value z_49083 = c.fn->held_()[2];  Value b_49088 = c[0]; 
return Value(((({ Value t109966 = get(get(b_49088, NM(80), SITE(74441)), NM(93), SITE(74442)); equal(t109966, ({ 0.0; undefined; })); }) && ({ Value t109968 = ({ const Value t109967[] = {Value((num(get(get(b_49088, NM(80), SITE(74443)), NM(0), SITE(74444))) - num(x_49082)))}; call(G.abs7_998, undefined, t109967, uint32_t(1)); }); less(t109968, add(get(b_49088, NM(32), SITE(74445)), h4_49086), 0); })) && ({ Value t109970 = ({ const Value t109969[] = {Value((num(get(get(b_49088, NM(80), SITE(74446)), NM(298), SITE(74447))) - num(z_49083)))}; call(G.abs7_998, undefined, t109969, uint32_t(1)); }); less(t109970, add(get(b_49088, NM(285), SITE(74448)), Value(0.22)), 0); })));
}
// function 34791
Value w7738(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49136 = c.fn->held_()[0]; const Value P14_49138 = c.fn->held_()[1]; const Value z_49137 = c.fn->held_()[2];  Value g_49139 = c[0]; 
return ({ const bool t110043 = less(get(g_49139, NM(89), SITE(74531)), Value(0.0), 3); !t110043 ? Value(t110043) : ({ const Value t110041[] = {g_49139, add(x_49136, P14_49138), z_49137, Value(((num(({ const Value t110042[] = {g_49139}; call(G.width_850, undefined, t110042, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_1014, undefined, t110041, uint32_t(5)); }); });
}
// run3 37714
Value w7912(const Call& c) { (void)c;     Value P14_50134 = c[0]; 
return Value(function(w7913, "", 1, {P14_50134}, 2));
}
// function 41521
Value w7982(const Call& c) { (void)c;   const Value d_50448 = c.fn->held_()[0];  Value m3_50457 = c[0]; 
return Value(({ double t112714 = ({ Value t112711 = element(m3_50457, 1.0); (num(t112711) * std::cos(num(get(d_50448, NM(745), SITE(76294))))); }); (t112714 - ({ double t112713 = ({ Value t112712 = element(m3_50457, 2.0); (num(t112712) - num(element(element(get(d_50448, NM(683), SITE(76295)), 0.0), 1.0))); }); (t112713 * std::sin(num(get(d_50448, NM(745), SITE(76296))))); })); }));
}
// function 43549
Value w8054(const Call& c) { Globals& G = *now_; (void)c;   const Value w_50714 = c.fn->held_()[0];  Value X_50735 = c[0]; 
return Value(((-({ double t113322 = G.OURS_32; (t113322 - num(({ const Value t113319[] = {({ const Value t113320 = w_50714; ({ const Value t113321[] = {X_50735}; invoke(t113320, NM(305), SITE(76758), t113321, uint32_t(1)); }); })}; call(G.nearOf_41, undefined, t113319, uint32_t(1)); }))); })) + 0.25));
}
// kh 44881
Value w8161(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51417 = c[0]; Value seed2_51418 = c[1]; Value ph_51419 = c[2]; 
Value r_51420 = ({ const Value t114414[] = {seed2_51418, Value(17.0)}; call(G.dice4_1225, undefined, t114414, uint32_t(2)); }); Value P14_51421 = ({ const Value t114415[] = {Value(0.72), Value(0.92)}; call(r_51420, undefined, t114415, uint32_t(2)); }); Value s2_51422 = ({ const Value t114416[] = {seed2_51418, Value(4.0)}; call(G.hash_28, undefined, t114416, uint32_t(2)); }); Value C3_51423 = Value(array()); double turn4_51424 = (2.7 + (0.2 * std::sin((num(ph_51419) * 0.7))));
{ double i_51425 = (-1.0);
for (; ({ double t114418 = i_51425; (t114418 < ((num(W6_51417) / num(P14_51421)) + 1.0)); }); (i_51425 = (i_51425 + 1.0))) {
(void)({ const Value t114419 = C3_51423; ({ const Value t114420[] = {listed({Value((num(({ double t114422 = (i_51425 + 0.5); add(Value(t114422), ({ const Value t114421[] = {Value((-0.13)), Value(0.13)}; call(r_51420, undefined, t114421, uint32_t(2)); })); })) * num(P14_51421))), add(Value(0.56), ({ const Value t114423[] = {Value((-0.03)), Value(0.05)}; call(r_51420, undefined, t114423, uint32_t(2)); })), ({ const Value t114424[] = {Value(0.75), Value(1.12)}; call(r_51420, undefined, t114424, uint32_t(2)); })})}; invoke(t114419, NM(5), SITE(77038), t114420, uint32_t(1)); }); });
} }
return Value(function(w8162, "", 2, {s2_51422, ph_51419, C3_51423, P14_51421, Value(turn4_51424), W6_51417}, 2));
}
// function 45022
Value w8182(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51639 = c.fn->held_()[0]; const Value s1_51640 = c.fn->held_()[1]; const Value ph_51633 = c.fn->held_()[2]; const double ca_51636 = num(c.fn->held_()[3]); const double sa_51637 = num(c.fn->held_()[4]); const Value k_51638 = c.fn->held_()[5]; const Value s2_51632 = c.fn->held_()[6];  Value U2_51641 = c[0]; Value Z5_51642 = c[1]; Value lod_51643 = c[2]; 
Value m3_51644 = ({ const Value t114651[] = {add(Value((num(U2_51641) * 0.12)), s0_51639), ({ Value t114652 = add(Value((num(Z5_51642) * 0.12)), s1_51640); add(t114652, Value((num(ph_51633) * 0.003))); })}; call(G.fb_1219, undefined, t114651, uint32_t(2)); }); Value n3_51645 = ({ const Value t114653[] = {add(Value((num(U2_51641) * 0.5)), s1_51640), Value((num(Z5_51642) * 0.5))}; call(G.fb_1219, undefined, t114653, uint32_t(2)); }); double X_51646 = (({ double t114656 = ({ double t114655 = ({ double t114654 = (num(U2_51641) * ca_51636); (t114654 + (num(Z5_51642) * sa_51637)); }); (t114655 + (0.16 * num(m3_51644))); }); (t114656 + (0.06 * num(n3_51645))); }) * num(k_51638)); double Y_51647 = (({ double t114658 = (({ double t114657 = ((-num(U2_51641)) * sa_51637); (t114657 + (num(Z5_51642) * ca_51636)); }) * 0.62); (t114658 + (0.16 * num(m3_51644))); }) * num(k_51638));
double best2_51648 = 0.0; double foot7_51649 = 9.0;
double i_51650 = std::floor(X_51646); double j_51651 = std::floor(Y_51647);
{ double e_51653 = (-1.0);
for (; (e_51653 < 2.0); (e_51653 = (e_51653 + 1.0))) {
{ double q2_51654 = (-1.0);
for (; (q2_51654 < 2.0); (q2_51654 = (q2_51654 + 1.0))) {
{
double cx_51655 = ({ double t114662 = ((i_51650 + q2_51654) + 0.5); (t114662 + (0.62 * (num(({ const Value t114661[] = {s2_51632, Value(41.0), Value((i_51650 + q2_51654)), Value((j_51651 + e_51653))}; call(G.hash_28, undefined, t114661, uint32_t(4)); })) - 0.5))); }); double cy_51656 = ({ double t114664 = ((j_51651 + e_51653) + 0.5); (t114664 + (0.62 * (num(({ const Value t114663[] = {s2_51632, Value(42.0), Value((i_51650 + q2_51654)), Value((j_51651 + e_51653))}; call(G.hash_28, undefined, t114663, uint32_t(4)); })) - 0.5))); }); double R3_51657 = (0.46 + (0.22 * num(({ const Value t114665[] = {s2_51632, Value(43.0), Value((i_51650 + q2_51654)), Value((j_51651 + e_51653))}; call(G.hash_28, undefined, t114665, uint32_t(4)); })))); double d_51658 = ((Jpow((X_51646 - cx_51655), 2.0) + Jpow((Y_51647 - cy_51656), 2.0)) / (R3_51657 * R3_51657));
if ((d_51658 < foot7_51649)) {
(void)(foot7_51649 = d_51658);
}
double h4_51659 = (1.0 - d_51658);
if ((h4_51659 > 0.0)) {
(void)(best2_51648 = Jmax(best2_51648, (R3_51657 * std::sqrt(h4_51659))));
}
}
} }
} }
Value thick_51652 = ({ const Value t114666[] = {({ Value t114668 = ({ const Value t114667[] = {add(Value((num(U2_51641) * 0.1)), s1_51640), add(Value((num(Z5_51642) * 0.1)), s0_51639)}; call(G.fb_1219, undefined, t114667, uint32_t(2)); }); add(t114668, Value((0.3 * num(n3_51645)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_27, undefined, t114666, uint32_t(3)); });
(void)(G.A_1221 = ({ const Value t114669[] = {Value((num(thick_51652) * (0.86 + (0.2 * num(m3_51644)))))}; call(G.clamp_24, undefined, t114669, uint32_t(1)); }));
(void)(G.H2_1222 = Value((((0.42 * best2_51648) * num(lod_51643)) * num(thick_51652))));
(void)(G.O_1223 = ({ const Value t114670[] = {Value(({ double t114673 = ({ double t114672 = (0.3 + ((0.42 * num(({ const Value t114671[] = {Value(foot7_51649), Value(0.45), Value(1.5)}; call(G.ease_27, undefined, t114671, uint32_t(3)); }))) * num(lod_51643))); (t114672 - (0.16 * best2_51648)); }); (t114673 + (0.3 * num(m3_51644))); }))}; call(G.clamp_24, undefined, t114670, uint32_t(1)); }));
return undefined;
}
// function 45093
Value w8192(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51742 = c.fn->held_()[0]; const Value s1_51743 = c.fn->held_()[1]; const Value ph_51741 = c.fn->held_()[2];  Value U2_51744 = c[0]; Value Z5_51745 = c[1]; Value lod_51746 = c[2]; 
Value m3_51747 = ({ const Value t114768[] = {add(Value((num(U2_51744) * 0.035)), s0_51742), ({ Value t114769 = add(Value((num(Z5_51745) * 0.06)), s1_51743); add(t114769, Value((num(ph_51741) * 0.006))); })}; call(G.fb_1219, undefined, t114768, uint32_t(2)); }); Value n3_51748 = ({ const Value t114770[] = {add(Value((num(U2_51744) * 0.16)), s1_51743), Value(({ double t114771 = (num(Z5_51745) * 0.3); (t114771 + (0.2 * num(m3_51747))); }))}; call(G.fb_1219, undefined, t114770, uint32_t(2)); }); Value f3_51749 = ({ const Value t114772[] = {Value(({ double t114773 = (num(U2_51744) * 0.1); (t114773 + (0.3 * num(m3_51747))); })), add(Value((num(Z5_51745) * 1.5)), s0_51742)}; call(G.fb_1219, undefined, t114772, uint32_t(2)); }); Value band5_51750 = ({ const Value t114774[] = {({ const Value t114775[] = {add(Value((num(U2_51744) * 0.045)), s1_51743), add(Value(({ double t114776 = (num(Z5_51745) * 0.1); (t114776 + (0.25 * num(m3_51747))); })), s0_51742)}; call(G.fb_1219, undefined, t114775, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_27, undefined, t114774, uint32_t(3)); }); double y_51751 = ({ double t114778 = ({ double t114777 = (num(Z5_51745) * 1.0); (t114777 + (2.2 * num(m3_51747))); }); (t114778 + (0.22 * num(U2_51744))); }); double w_51752 = (0.5 + (0.5 * std::sin(((y_51751 * 13.0) + (3.5 * num(n3_51748)))))); double w2_51753 = (0.5 + (0.5 * std::sin(({ double t114780 = (({ double t114779 = (num(Z5_51745) * 0.8); (t114779 - (num(U2_51744) * 0.8)); }) * 15.0); (t114780 + (9.0 * num(m3_51747))); })))); Value side7_51754 = ({ const Value t114781[] = {({ const Value t114782[] = {Value(((num(U2_51744) * 0.08) - num(s0_51742))), Value((num(Z5_51745) * 0.08))}; call(G.fb_1219, undefined, t114782, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_27, undefined, t114781, uint32_t(3)); });
(void)(G.A_1221 = ({ const Value t114783[] = {Value(({ double t114789 = ((({ double t114787 = ({ double t114786 = ({ double t114785 = (0.16 + ({ double t114784 = ((0.42 * Jpow(w_51752, 1.6)) * num(lod_51746)); (t114784 * (1.0 - (0.6 * num(side7_51754)))); })); (t114785 + (((0.3 * Jpow(w2_51753, 2.0)) * num(lod_51746)) * num(side7_51754))); }); (t114786 + (0.55 * num(f3_51749))); }); (t114787 + (0.3 * num(n3_51748))); }) * num(band5_51750)) * 1.35); (t114789 * num(({ const Value t114788[] = {Z5_51745, Value(2.7), Value(5.5)}; call(G.ease_27, undefined, t114788, uint32_t(3)); }))); }))}; call(G.clamp_24, undefined, t114783, uint32_t(1)); }));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value((0.45 * (1.0 - num(G.A_1221)))));
return undefined;
}
// when 46808
Value w8260(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52112 = c[0]; 
return Value(({ Value t116071 = ({ const Value t116069[] = {get(q2_52112, NM(310), SITE(78331)), Value(0.22), Value(0.5)}; call(G.ease_27, undefined, t116069, uint32_t(3)); }); (num(t116071) * (1.0 - num(({ const Value t116070[] = {get(q2_52112, NM(310), SITE(78332)), Value(0.7), Value(0.9)}; call(G.ease_27, undefined, t116070, uint32_t(3)); })))); }));
}
// function 47384
Value w8314(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_52294 = c.fn->held_()[0]; const double side7_52312 = num(c.fn->held_()[1]); const Value st4_52302 = c.fn->held_()[2]; const Value time_52297 = c.fn->held_()[3]; const Value P14_52299 = c.fn->held_()[4]; const Value snow2_52310 = c.fn->held_()[5];   
(void)({ const Value t116939 = c2_52294; ({ const Value t116940[] = {Value(({ double t116942 = ((side7_52312 * 0.35) * num(({ const Value t116941[] = {st4_52302, Value(0.42), Value(0.55)}; call(G.ease_27, undefined, t116941, uint32_t(3)); }))); (t116942 * std::fabs(std::sin((num(time_52297) * 2.2)))); }))}; invoke(t116939, NM(124), SITE(78974), t116940, uint32_t(1)); }); });
(void)({ const Value t116943 = c2_52294; invoke(t116943, NM(148), SITE(78975), nullptr, uint32_t(0)); });
for (Walk t116944(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t116944.next();) { Value X_52336 = t116944.now();
{
(void)({ const Value t116945 = c2_52294; ({ const Value t116946[] = {X_52336, Value(0.0)}; invoke(t116945, NM(149), SITE(78976), t116946, uint32_t(2)); }); });
(void)({ const Value t116947 = c2_52294; ({ const Value t116948[] = {Value((num(X_52336) * 0.95)), Value(0.82)}; invoke(t116947, NM(62), SITE(78977), t116948, uint32_t(2)); }); });
}
}
(void)({ const Value t116949 = c2_52294; invoke(t116949, NM(150), SITE(78978), nullptr, uint32_t(0)); });
(void)({ const Value t116951 = ({ const Value t116950[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_52299, undefined, t116950, uint32_t(1)); }); set(c2_52294, NM(49), t116951, SITE(78979)); t116951; });
(void)({ const Value t116952 = c2_52294; invoke(t116952, NM(148), SITE(78980), nullptr, uint32_t(0)); });
(void)({ const Value t116953 = c2_52294; ({ const Value t116954[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU27_1310)}; invoke(t116953, NM(170), SITE(78981), t116954, uint32_t(7)); }); });
(void)({ const Value t116955 = c2_52294; invoke(t116955, NM(74), SITE(78982), nullptr, uint32_t(0)); });
(void)({ const Value t116956 = snow2_52310; set(c2_52294, NM(49), t116956, SITE(78983)); t116956; });
(void)({ const Value t116957 = c2_52294; invoke(t116957, NM(74), SITE(78984), nullptr, uint32_t(0)); });
(void)({ const Value t116958 = c2_52294; invoke(t116958, NM(150), SITE(78985), nullptr, uint32_t(0)); });
return undefined;
}
// crown 49827
Value w8486(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53765 = c[0]; Value w_53766 = c[1]; Value lo_53767 = c[2]; 
Value l_53768 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_53767, Value(0.08))})}); Value cy_53769 = add(lo_53767, Value(((1.0 - num(lo_53767)) * 0.46))); double ry_53770 = ((1.0 - num(lo_53767)) * 0.54); double nb_53771 = (6.0 + Jmod(num(s2_53765), 3.0)); Value B8_53772 = Value(array());
{ double i_53773 = 0.0;
for (; (i_53773 < nb_53771); (i_53773 = (i_53773 + 1.0))) {
{
double a2_53774 = (({ double t119808 = G.TAU31_1398; (t119808 * ({ double t119807 = i_53773; (t119807 + (0.6 * num(({ const Value t119806[] = {s2_53765, Value(i_53773)}; call(G.hash_28, undefined, t119806, uint32_t(2)); })))); })); }) / nb_53771); double d_53775 = (0.42 + (0.16 * num(({ const Value t119809[] = {s2_53765, Value(i_53773), Value(2.0)}; call(G.hash_28, undefined, t119809, uint32_t(3)); }))));
(void)({ const Value t119810 = B8_53772; ({ const Value t119811[] = {listed({Value((std::cos(a2_53774) * d_53775)), Value(((std::sin(a2_53774) * d_53775) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t119812[] = {s2_53765, Value(i_53773), Value(3.0)}; call(G.hash_28, undefined, t119812, uint32_t(3)); })))))})}; invoke(t119810, NM(5), SITE(81278), t119811, uint32_t(1)); }); });
}
} }
{ double i_53776 = 0.0;
for (; (i_53776 <= 30.0); (i_53776 = (i_53776 + 1.0))) {
{
double a2_53777 = ((((-M_PI) / 2.0) - 0.16) - (({ double t119814 = (G.TAU31_1398 - 0.32); (t119814 * i_53776); }) / 30.0)); double u_53778 = std::cos(a2_53777); double v_53779 = std::sin(a2_53777);
double r_53780 = 0.5;
for (Walk t119815(B8_53772); t119815.next();) { const Value t119816 = listOf(t119815.now()); Value x_53781 = element(t119816, 0.0); Value y_53782 = element(t119816, 1.0); Value q2_53783 = element(t119816, 2.0);
{
double p_53784 = ({ double t119817 = (num(x_53781) * u_53778); (t119817 + (num(y_53782) * v_53779)); }); double e_53785 = ({ double t119819 = (num(q2_53783) * num(q2_53783)); (t119819 - (({ double t119818 = (num(x_53781) * num(x_53781)); (t119818 + (num(y_53782) * num(y_53782))); }) - (p_53784 * p_53784))); });
if ((e_53785 > 0.0)) {
(void)(r_53780 = Jmax(r_53780, (p_53784 + std::sqrt(e_53785))));
}
}
}
(void)({ const Value t119820 = l_53768; ({ const Value t119821[] = {listed({Value((({ double t119822 = (u_53778 * num(w_53766)); (t119822 * r_53780); }) * 1.05)), add(cy_53769, Value((((v_53779 * ry_53770) * r_53780) * ((v_53779 < 0.0) ? 0.86 : 1.0))))})}; invoke(t119820, NM(5), SITE(81279), t119821, uint32_t(1)); }); });
}
} }
(void)({ const Value t119823 = l_53768; ({ const Value t119824[] = {listed({Value(0.02), add(lo_53767, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t119823, NM(5), SITE(81280), t119824, uint32_t(3)); }); });
(void)({ const Value t119825 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_53767, Value(0.05))}), listed({Value(0.02), add(lo_53767, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_53768, NM(356), t119825, SITE(81281)); t119825; });
return l_53768;
}
// clip 54423
Value w8554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_54097 = c[0]; 
for (Walk t120410(({ Arr* t120411 = array(2); t120411->push(get(self, NM(494), SITE(81638))); spread(t120411, ({ const Value t120415 = ({ Value t120413; t120413 = ({ const Value t120414 = get(self, NM(2290), SITE(81639)); if (t120414.none()) goto L120412; invoke(t120414, NM(1122), SITE(81640), nullptr, uint32_t(0)); }); L120412: t120413; }); truthy(t120415) ? t120415 : Value(array()); })); Value{t120411}; })); t120410.next();) { Value c2_54098 = t120410.now();
if (truthy(on13_54097)) {
(void)({ const Value t120416 = Value(function(w8555, "", 0, {}, 2)); set(c2_54098, NM(414), t120416, SITE(81641)); t120416; });
} else {
(void)eraseName(c2_54098, NM(414));
}
}
return undefined;
}
// function 54595
Value w8568(const Call& c) { (void)c;   const Value a2_54150 = c.fn->held_()[0]; const Value b_54151 = c.fn->held_()[1]; const Value side7_54152 = c.fn->held_()[2]; Box* out7_54153 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K_54154 = c[0]; 
(void)(out7_54153->v = ({ const Value t120515 = ({ const Value t120513 = K_54154; ({ const Value t120514[] = {a2_54150, b_54151, side7_54152}; invoke(t120513, NM(1335), SITE(81738), t120514, uint32_t(3)); }); }); ({ const Value t120516[] = {Value(function(w8569, "", 1, {a2_54150, b_54151}, 2))}; invoke(t120515, NM(4), SITE(81739), t120516, uint32_t(1)); }); }));
return Value(1.0);
}
// ground 55130
Value w8612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54364 = c[0]; Value lat2_54365 = c[1]; 
Value c2_54366 = get(self, NM(127), SITE(82191)); Value p_54367 = ({ Obj* t121022 = object(4); t121022->put(NM(283), X_54364); t121022->put(NM(349), ({ const Value t121023 = get(c2_54366, NM(32), SITE(82192)); ({ const Value t121024[] = {X_54364}; invoke(t121023, NM(481), SITE(82193), t121024, uint32_t(1)); }); })); t121022->put(NM(1482), Value((num(({ const Value t121025[] = {({ const Value t121026 = get(c2_54366, NM(32), SITE(82194)); ({ const Value t121027[] = {X_54364}; invoke(t121026, NM(305), SITE(82195), t121027, uint32_t(1)); }); })}; call(G.farOf_42, undefined, t121025, uint32_t(1)); })) - 30.0))); copyInto(t121022, ({ const Value t121028 = get(c2_54366, NM(89), SITE(82196)); ({ const Value t121029[] = {X_54364, Value(object())}; invoke(t121028, NM(958), SITE(82197), t121029, uint32_t(2)); }); })); Value{t121022}; }); Value h4_54368 = ({ const Value t121030 = c2_54366; ({ const Value t121031[] = {p_54367, Value((-1.0)), Value((-num(lat2_54365))), X_54364}; invoke(t121030, NM(1180), SITE(82198), t121031, uint32_t(4)); }); }); Value w_54369 = ({ const Value t121032 = c2_54366; ({ const Value t121033[] = {X_54364, ({ const Value t121034 = c2_54366; ({ const Value t121035[] = {p_54367, lat2_54365}; invoke(t121034, NM(2775), SITE(82199), t121035, uint32_t(2)); }); }), h4_54368}; invoke(t121032, NM(1447), SITE(82200), t121033, uint32_t(3)); }); });
return (equal(w_54369, null) ? h4_54368 : Value(Jmax(num(h4_54368), num(w_54369))));
}
// heads 56109
Value w8718(const Call& c) { (void)c;     Value l_54964 = c[0]; 
return ({ const Value t121842 = ({ const Value t121840 = l_54964; ({ const Value t121841[] = {Value(function(w8719, "", 1, {}, 2))}; invoke(t121840, NM(41), SITE(82631), t121841, uint32_t(1)); }); }); ({ const Value t121843[] = {TX(26)}; invoke(t121842, NM(42), SITE(82632), t121843, uint32_t(1)); }); });
}
// farmer 56747
Value w8724(const Call& c) { Globals& G = *now_; (void)c;     Value K_54994 = c[0]; Value X_54995 = c[1]; Value z_54996 = c[2]; Value seed2_54997 = c[3]; Value t121925 = c[4]; if (t121925.undef()) t121925 = Value(object()); Value o_54998 = t121925; 
(void)({ const Value t121926 = K_54994; ({ const Value t121927[] = {X_54995, z_54996, ({ Obj* t121928 = object(2); copyInto(t121928, ({ const Value t121929 = K_54994; ({ const Value t121930[] = {seed2_54997}; invoke(t121929, NM(466), SITE(82711), t121930, uint32_t(1)); }); })); copyInto(t121928, o_54998); Value{t121928}; })}; invoke(t121926, NM(312), SITE(82712), t121927, uint32_t(3)); }); });
const Value t121932 = listOf(({ const Value t121931[] = {K_54994, X_54995, z_54996}; call(G.foot3_1608, undefined, t121931, uint32_t(3)); })); Value x_54999 = element(t121932, 0.0); Value y_55000 = element(t121932, 1.0); Value m3_55001 = element(t121932, 2.0); Value k_55002 = ({ const Value t121933 = get(o_54998, NM(88), SITE(82713)); truthy(t121933) ? t121933 : Value(1.0); }); bool w_55003 = equal(get(o_54998, NM(94), SITE(82714)), TX(640)); bool s2_55004 = equal(get(o_54998, NM(94), SITE(82715)), TX(877));
(void)({ const Value t121934[] = {K_54994, add(x_54999, Value((((num(({ const Value t121935 = get(o_54998, NM(121), SITE(82716)); truthy(t121935) ? t121935 : Value(1.0); })) * (w_55003 ? 0.17 : 0.02)) * num(m3_55001)) * num(k_55002)))), y_55000, Value((num(m3_55001) * num(k_55002))), Value((s2_55004 ? 1.32 : 1.74)), Value(0.27), z_54996}; call(G.cone3_1607, undefined, t121934, uint32_t(7)); });
return undefined;
}
// market 57077
Value w8748(const Call& c) { Globals& G = *now_; (void)c;     Value K_55234 = c[0]; Value i_55235 = c[1]; Value T4_55236 = c[2]; 
const Value t122589 = T4_55236; needObject(t122589); Value r_55237 = get(t122589, NM(313), SITE(83139)); Value y_55238 = ({ const Value t122590 = K_55234; ({ const Value t122591[] = {({ const Value t122592[] = {K_55234}; call(G.level_1615, undefined, t122592, uint32_t(1)); }), get(i_55235, NM(298), SITE(83140))}; invoke(t122590, NM(420), SITE(83141), t122591, uint32_t(2)); }); }); const Value t122593 = K_55234; needObject(t122593); Value c2_55239 = get(t122593, NM(127), SITE(83142)); double n3_55240 = 9.0;
{ double j_55241 = 0.0;
for (; (j_55241 < n3_55240); (j_55241 = (j_55241 + 1.0))) {
{
double run9_55242 = ((j_55241 > 6.0) ? (Jmod((Jmod(({ double t122597 = ({ double t122595 = (num(get(K_55234, NM(90), SITE(83143))) * 1.4); (t122595 * (truthy(double(i32(j_55241) & i32(1.0))) ? 1.0 : (-1.0))); }); (t122597 + (70.0 * num(({ const Value t122596[] = {Value(j_55241)}; call(r_55237, undefined, t122596, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_55243 = ((j_55241 > 6.0) ? run9_55242 : ({ double t122599 = ((j_55241 - 3.0) * 8.4); (t122599 + (3.0 * num(({ const Value t122598[] = {Value(j_55241)}; call(r_55237, undefined, t122598, uint32_t(1)); })))); })); double z_55244 = ({ Value t122601 = ({ Value t122600 = get(i_55235, NM(298), SITE(83144)); add(t122600, Value((truthy(double(i32(j_55241) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t122601) - ((j_55241 > 6.0) ? 14.0 : 0.0)); }); double m3_55245 = ({ Value t122602 = get(K_55234, NM(101), SITE(83145)); (num(t122602) / num(add(Value(z_55244), get(K_55234, NM(409), SITE(83146))))); }); Value P14_55246 = ({ const Value t122603[] = {K_55234, ({ const Value t122604 = K_55234; ({ const Value t122605[] = {add(get(i_55235, NM(283), SITE(83147)), Value(a2_55243)), Value(z_55244)}; invoke(t122604, NM(419), SITE(83148), t122605, uint32_t(2)); }); }), ({ Value t122610 = ({ const Value t122606 = K_55234; ({ const Value t122607[] = {({ const Value t122608[] = {K_55234}; call(G.level_1615, undefined, t122608, uint32_t(1)); }), Value(z_55244)}; invoke(t122606, NM(420), SITE(83149), t122607, uint32_t(2)); }); }); add(t122610, Value(((0.7 * std::sin(({ double t122609 = (num(get(K_55234, NM(90), SITE(83150))) * 0.9); (t122609 + j_55241); }))) * 0.5))); }), Value(m3_55245), get(T4_55236, NM(92), SITE(83151)), Value((less(({ const Value t122611[] = {Value((20.0 + j_55241))}; call(r_55237, undefined, t122611, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen3_1566, undefined, t122603, uint32_t(6)); }); bool big3_55247 = (less(({ const Value t122612[] = {Value((30.0 + j_55241))}; call(r_55237, undefined, t122612, uint32_t(1)); }), Value(0.42), 0) && (j_55241 < 7.0));
(void)({ const double t122613 = 0.9; set(c2_55239, NM(147), Value(t122613), SITE(83152)); t122613; });
(void)({ const Value t122614[] = {K_55234, ({ const Value t122615 = P14_55246; ({ const Value t122616[] = {Value(0.0)}; invoke(t122615, NM(300), SITE(83153), t122616, uint32_t(1)); }); }), ({ const Value t122617 = P14_55246; ({ const Value t122618[] = {Value(0.0)}; invoke(t122617, NM(367), SITE(83154), t122618, uint32_t(1)); }); }), Value(((big3_55247 ? 11.0 : 6.0) * m3_55245)), Value((0.5 * m3_55245))}; call(G.mirrorOf_1613, undefined, t122614, uint32_t(5)); });
if (big3_55247) {
{
(void)({ const Value t122619 = P14_55246; ({ const Value t122620[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t122621 = T4_55236; ({ const Value t122622[] = {({ Value t122624 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t122624, double(i32((num(({ const Value t122623[] = {Value((40.0 + j_55241))}; call(r_55237, undefined, t122623, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t122621, NM(366), SITE(83155), t122622, uint32_t(1)); }); })}; invoke(t122619, NM(596), SITE(83156), t122620, uint32_t(2)); }); });
(void)({ const Value t122625 = P14_55246; ({ const Value t122626[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t122627 = T4_55236; ({ const Value t122628[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t122627, NM(366), SITE(83157), t122628, uint32_t(1)); }); })}; invoke(t122625, NM(259), SITE(83158), t122626, uint32_t(5)); }); });
(void)({ const Value t122629 = P14_55246; ({ const Value t122630[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t122631 = T4_55236; ({ const Value t122632[] = {({ Value t122634 = G.TIN_1604; element(t122634, double(i32((num(({ const Value t122633[] = {Value((50.0 + j_55241))}; call(r_55237, undefined, t122633, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t122631, NM(366), SITE(83159), t122632, uint32_t(1)); }); })}; invoke(t122629, NM(129), SITE(83160), t122630, uint32_t(2)); }); });
(void)({ const Value t122635 = P14_55246; ({ const Value t122636[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t122637[] = {K_55234, Value(0.1), G.KEROSENE_1603}; call(G.pane2_1565, undefined, t122637, uint32_t(3)); })}; invoke(t122635, NM(259), SITE(83161), t122636, uint32_t(5)); }); });
(void)({ const Value t122638 = P14_55246; ({ const Value t122639[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t122640 = T4_55236; ({ const Value t122641[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t122640, NM(366), SITE(83162), t122641, uint32_t(1)); }); }), Value(1.0)}; invoke(t122638, NM(372), SITE(83163), t122639, uint32_t(3)); }); });
{ double e_55248 = 0.0;
for (; (e_55248 < 3.0); (e_55248 = (e_55248 + 1.0))) {
(void)({ const Value t122643 = P14_55246; ({ const Value t122644[] = {Value((3.6 + ((e_55248 - 1.0) * 0.5))), Value((6.4 - (e_55248 * 0.7))), Value(0.42), ({ const Value t122645 = T4_55236; ({ const Value t122646[] = {({ Value t122648 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(132.0), Value(160.0), Value(74.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t122648, Jmod(({ double t122647 = j_55241; (t122647 + e_55248); }), 3.0)); })}; invoke(t122645, NM(366), SITE(83164), t122646, uint32_t(1)); }); })}; invoke(t122643, NM(130), SITE(83165), t122644, uint32_t(4)); }); });
} }
if (less(get(T4_55236, NM(361), SITE(83166)), Value(1.4), 1)) {
{
(void)({ const Value t122649 = P14_55246; ({ const Value t122650[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t122651 = K_55234; ({ const Value t122652[] = {G.WHITE11_1556, Value(0.7)}; invoke(t122651, NM(359), SITE(83167), t122652, uint32_t(2)); }); })}; invoke(t122649, NM(596), SITE(83168), t122650, uint32_t(3)); }); });
(void)({ const Value t122655 = ({ const Value t122653 = T4_55236; ({ const Value t122654[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t122653, NM(366), SITE(83169), t122654, uint32_t(1)); }); }); set(c2_55239, NM(49), t122655, SITE(83170)); t122655; });
(void)({ const Value t122656 = P14_55246; ({ const Value t122657[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_55239, NM(49), SITE(83171))}; invoke(t122656, NM(130), SITE(83172), t122657, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t122658[] = {K_55234, P14_55246, Value(0.0), Value(6.4), ({ const Value t122659 = T4_55236; ({ const Value t122660[] = {({ Value t122662 = G.TEAK_1605; element(t122662, double(i32((num(({ const Value t122661[] = {Value((40.0 + j_55241))}; call(r_55237, undefined, t122661, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t122659, NM(366), SITE(83173), t122660, uint32_t(1)); }); })}; call(G.boat_1612, undefined, t122658, uint32_t(5)); });
}
if ((m3_55245 > 1.8)) {
{
{ double e_55251 = 0.0;
for (; (e_55251 < 6.0); (e_55251 = (e_55251 + 1.0))) {
(void)({ const Value t122664 = P14_55246; ({ const Value t122665[] = {Value(((big3_55247 ? 1.3 : (-1.6)) + (e_55251 * 0.42))), Value(((big3_55247 ? 1.35 : 0.62) + (double(i32(e_55251) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t122666 = T4_55236; ({ const Value t122667[] = {({ Value t122669 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(132.0), Value(160.0), Value(74.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t122669, Jmod(({ double t122668 = j_55241; (t122668 + double(i32(e_55251) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t122666, NM(366), SITE(83174), t122667, uint32_t(1)); }); }), Value(false)}; invoke(t122664, NM(130), SITE(83175), t122665, uint32_t(5)); }); });
} }
Value px3_55249 = ({ const Value t122670 = P14_55246; ({ const Value t122671[] = {Value((big3_55247 ? 2.2 : 1.7))}; invoke(t122670, NM(300), SITE(83176), t122671, uint32_t(1)); }); }); Value Q_55250 = ({ const Value t122672[] = {K_55234, px3_55249, ({ const Value t122673 = P14_55246; ({ const Value t122674[] = {Value((big3_55247 ? 1.2 : 0.5))}; invoke(t122673, NM(367), SITE(83177), t122674, uint32_t(1)); }); }), Value(m3_55245), get(T4_55236, NM(92), SITE(83178)), get(P14_55246, NM(121), SITE(83179))}; call(G.pen3_1566, undefined, t122672, uint32_t(6)); });
(void)({ const Value t122675 = Q_55250; ({ const Value t122676[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t122677 = T4_55236; ({ const Value t122678[] = {({ Value t122679 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t122679, Jmod(j_55241, 3.0)); })}; invoke(t122677, NM(366), SITE(83180), t122678, uint32_t(1)); }); })}; invoke(t122675, NM(129), SITE(83181), t122676, uint32_t(2)); }); });
(void)({ const Value t122680 = Q_55250; ({ const Value t122681[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t122682 = T4_55236; ({ const Value t122683[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t122682, NM(366), SITE(83182), t122683, uint32_t(1)); }); })}; invoke(t122680, NM(130), SITE(83183), t122681, uint32_t(4)); }); });
(void)({ const Value t122684[] = {K_55234, px3_55249, ({ const Value t122685 = P14_55246; ({ const Value t122686[] = {Value((big3_55247 ? 1.2 : 0.5))}; invoke(t122685, NM(367), SITE(83184), t122686, uint32_t(1)); }); }), Value(m3_55245), Value(1.1), Value(0.3), Value(z_55244)}; call(G.cone3_1607, undefined, t122684, uint32_t(7)); });
if (!big3_55247) {
(void)({ const Value t122687 = P14_55246; ({ const Value t122688[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t122689 = (num(get(K_55234, NM(90), SITE(83185))) * 2.0); (t122689 + j_55241); })))))})})}), get(T4_55236, NM(92), SITE(83186)), Value(1.0)}; invoke(t122687, NM(372), SITE(83187), t122688, uint32_t(3)); }); });
}
}
}
if (less(get(get(K_55234, NM(97), SITE(83188)), NM(79), SITE(83189)), Value(0.01), 1)) {
(void)({ const Value t122690[] = {K_55234, P14_55246, listed({listed({Value((big3_55247 ? 1.2 : (-2.4))), Value((big3_55247 ? 2.6 : 1.0))})}), (truthy(Jmod(j_55241, 3.0)) ? G.KEROSENE_1603 : get(G.NEON2_1561, NM(25), SITE(83190))), Value(1.0), Value(2.4)}; call(G.lampRow_1616, undefined, t122690, uint32_t(6)); });
}
}
} }
(void)({ y_55238; undefined; });
return undefined;
}
// sugi 58667
Value w8893(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56284 = c[0]; 
Value m3_56285 = listed({({ const Value t125462[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick_1577, undefined, t125462, uint32_t(6)); })}); double n3_56286 = 9.0;
{ double i_56288 = 0.0;
for (; (i_56288 < n3_56286); (i_56288 = (i_56288 + 1.0))) {
{
double u_56289 = (i_56288 / (n3_56286 - 1.0)); double w_56290 = ((0.15 * Jpow((1.0 - u_56289), 0.72)) + 0.018);
for (Walk t125464(listed({Value((-1.0)), Value(1.0)})); t125464.next();) { Value d_56291 = t125464.now();
(void)({ const Value t125465 = m3_56285; ({ const Value t125466[] = {({ const Value t125467[] = {add(Value(({ double t125468 = (num(s2_56284) * 7.0); (t125468 + (i_56288 * 3.0)); })), d_56291), Value(({ double t125470 = (num(d_56291) * w_56290); (t125470 * (0.42 + (0.3 * num(({ const Value t125469[] = {s2_56284, Value(i_56288), add(d_56291, Value(2.0))}; call(G.hash_28, undefined, t125469, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_56289))), Value((w_56290 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob_1580, undefined, t125467, uint32_t(7)); })}; invoke(t125465, NM(5), SITE(85041), t125466, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t125471 = m3_56285; ({ const Value t125472[] = {({ const Value t125473[] = {s2_56284, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob_1580, undefined, t125473, uint32_t(7)); })}; invoke(t125471, NM(5), SITE(85042), t125472, uint32_t(1)); }); });
Value g_56287 = ({ const Value t125474[] = {m3_56285}; call(G.many_1576, undefined, t125474, uint32_t(1)); });
(void)({ const Value t125475 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_56287, NM(356), t125475, SITE(85043)); t125475; });
(void)({ const double t125476 = 24.0; set(g_56287, NM(1400), Value(t125476), SITE(85044)); t125476; });
(void)({ const Value t125477 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_56287, NM(449), t125477, SITE(85045)); t125477; });
return g_56287;
}
// grow2 58836
Value w8915(const Call& c) { Globals& G = *now_; (void)c;     Value K_56414 = c[0]; Value P14_56415 = c[1]; Value a2_56416 = c[2]; Value h4_56417 = c[3]; Value name_56418 = c[4]; Value s2_56419 = c[5]; Value q2_56420 = c[6]; Value t125684 = c[7]; if (t125684.undef()) t125684 = Value(0.0); Value y02_56421 = t125684; Value t125685 = c[8]; if (t125685.undef()) t125685 = Value(1.0); Value w_56422 = t125685; 
const Value t125686 = K_56414; needObject(t125686); Value c2_56423 = get(t125686, NM(127), SITE(85093)); Value g_56424 = ({ const Value t125687[] = {name_56418, s2_56419}; call(G.treeOf_1689, undefined, t125687, uint32_t(2)); }); Value l_56425 = (truthy(({ const Value t125689 = get(g_56424, NM(355), SITE(85098)); !truthy(t125689) ? t125689 : Value(((num(h4_56417) * num(get(P14_56415, NM(361), SITE(85099)))) > 16.0)); })) ? get(g_56424, NM(355), SITE(85094)) : (truthy(get(g_56424, NM(449), SITE(85097))) ? listed({get(g_56424, NM(449), SITE(85095))}) : ({ const Value t125688 = get(g_56424, NM(355), SITE(85096)); truthy(t125688) ? t125688 : listed({g_56424}); }))); Value at11_56426 = Value(function(w8916, "at11", 1, {P14_56415, a2_56416, h4_56417, w_56422, y02_56421}, 2));
Value col_56428 = ({ const Value t125697 = ({ const Value t125696 = ({ const Value t125693 = q2_56420; truthy(t125693) ? t125693 : ({ Value t125691; t125691 = ({ const Value t125692 = get(K_56414, NM(2791), SITE(85100)); if (t125692.none()) goto L125690; element(t125692, name_56418); }); L125690: t125691; }); }); truthy(t125696) ? t125696 : element(({ const Value t125694[] = {get(get(K_56414, NM(287), SITE(85101)), NM(850), SITE(85102)), ({ const Value t125695[] = {K_56414}; call(G.dayOf2_1640, undefined, t125695, uint32_t(1)); })}; call(G.season_1692, undefined, t125694, uint32_t(2)); }), name_56418); }); truthy(t125697) ? t125697 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t125698 = c2_56423; invoke(t125698, NM(148), SITE(85103), nullptr, uint32_t(0)); });
for (Walk t125699(l_56425); t125699.next();) { Value e_56434 = t125699.now();
if (less(lengthOf(e_56434, SITE(85104)), Value(2.0), 1)) {
(void)f8917(e_56434, c2_56423, at11_56426);
}
}
(void)({ const Value t125705 = (equal(Value(kindOf(col_56428)), TX(40)) ? col_56428 : ({ const Value t125701 = ({ const Value t125700[] = {K_56414}; call(G.near6_1563, undefined, t125700, uint32_t(1)); }); ({ const Value t125702[] = {(truthy(get(K_56414, NM(405), SITE(85106))) ? ({ const Value t125703 = K_56414; ({ const Value t125704[] = {col_56428, Value(0.7)}; invoke(t125703, NM(405), SITE(85105), t125704, uint32_t(2)); }); }) : col_56428)}; call(t125701, undefined, t125702, uint32_t(1)); }); })); set(c2_56423, NM(49), t125705, SITE(85107)); t125705; });
(void)({ const Value t125706 = c2_56423; invoke(t125706, NM(74), SITE(85108), nullptr, uint32_t(0)); });
if (truthy(({ const Value t125707 = get(g_56424, NM(356), SITE(85109)); !truthy(t125707) ? t125707 : Value(((num(h4_56417) * num(get(P14_56415, NM(361), SITE(85110)))) > 16.0)); }))) {
{
(void)({ const Value t125708 = c2_56423; invoke(t125708, NM(148), SITE(85111), nullptr, uint32_t(0)); });
(void)f8917(get(g_56424, NM(356), SITE(85112)), c2_56423, at11_56426);
(void)({ const Value t125712 = ({ const Value t125710 = ({ const Value t125709[] = {K_56414}; call(G.near6_1563, undefined, t125709, uint32_t(1)); }); ({ const Value t125711[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t125710, undefined, t125711, uint32_t(1)); }); }); set(c2_56423, NM(49), t125712, SITE(85113)); t125712; });
(void)({ const Value t125713 = c2_56423; invoke(t125713, NM(74), SITE(85114), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// goal 61987
Value w9150(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57582 = c[0]; Value w_57583 = c[1]; 
(void)({ const Value t127764 = B8_57582; ({ const Value t127765[] = {listed({listed({Value(((-num(w_57583)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_57583)) / 2.0)), Value(2.44)}), listed({Value((num(w_57583) / 2.0)), Value(2.44)}), listed({Value((num(w_57583) / 2.0)), Value(0.0)})}), G.WHITE13_1822, Value(0.12)}; invoke(t127764, NM(92), SITE(86245), t127765, uint32_t(3)); }); });
{ double x_57584 = ((-num(w_57583)) / 2.0);
for (; ({ double t127767 = x_57584; (t127767 <= (num(w_57583) / 2.0)); }); (void)(x_57584 = (x_57584 + 0.3))) {
(void)({ const Value t127768 = B8_57582; ({ const Value t127769[] = {listed({listed({Value(x_57584), Value(0.0)}), listed({Value(x_57584), Value(2.44)})}), G.WHITE13_1822, Value(0.02), Value(0.5)}; invoke(t127768, NM(92), SITE(86246), t127769, uint32_t(4)); }); });
} }
{ double y_57585 = 0.3;
for (; (y_57585 < 2.4); (void)(y_57585 = (y_57585 + 0.3))) {
(void)({ const Value t127771 = B8_57582; ({ const Value t127772[] = {listed({listed({Value(((-num(w_57583)) / 2.0)), Value(y_57585)}), listed({Value((num(w_57583) / 2.0)), Value(y_57585)})}), G.WHITE13_1822, Value(0.02), Value(0.5)}; invoke(t127771, NM(92), SITE(86247), t127772, uint32_t(4)); }); });
} }
return undefined;
}
// lamp4 64533
Value w9297(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58022 = c[0]; Value x_58023 = c[1]; Value y_58024 = c[2]; Value r_58025 = c[3]; Value col_58026 = c[4]; Value a2_58027 = c[5]; 
if (less(a2_58027, Value(0.004), 0)) {
return undefined;
}
Value g_58028 = ({ const Value t128685 = c2_58022; ({ const Value t128686[] = {x_58023, y_58024, Value(0.0), x_58023, y_58024, r_58025}; invoke(t128685, NM(282), SITE(86897), t128686, uint32_t(6)); }); });
(void)({ const Value t128687 = g_58028; ({ const Value t128688[] = {Value(0.0), ({ const Value t128689[] = {col_58026, a2_58027}; call(G.css_1335, undefined, t128689, uint32_t(2)); })}; invoke(t128687, NM(68), SITE(86898), t128688, uint32_t(2)); }); });
(void)({ const Value t128690 = g_58028; ({ const Value t128691[] = {Value(0.35), ({ const Value t128692[] = {col_58026, Value((num(a2_58027) * 0.32))}; call(G.css_1335, undefined, t128692, uint32_t(2)); })}; invoke(t128690, NM(68), SITE(86899), t128691, uint32_t(2)); }); });
(void)({ const Value t128693 = g_58028; ({ const Value t128694[] = {Value(1.0), ({ const Value t128695[] = {col_58026, Value(0.0)}; call(G.css_1335, undefined, t128695, uint32_t(2)); })}; invoke(t128693, NM(68), SITE(86900), t128694, uint32_t(2)); }); });
(void)({ const Value t128696 = g_58028; set(c2_58022, NM(49), t128696, SITE(86901)); t128696; });
(void)({ const Value t128697 = c2_58022; ({ const Value t128698[] = {Value((num(x_58023) - num(r_58025))), Value((num(y_58024) - num(r_58025))), Value((2.0 * num(r_58025))), Value((2.0 * num(r_58025)))}; invoke(t128697, NM(73), SITE(86902), t128698, uint32_t(4)); }); });
return undefined;
}
// picnic 65075
Value w9321(const Call& c) { Globals& G = *now_; (void)c;     Value K_58229 = c[0]; Value q2_58230 = c[1]; Value T4_58231 = c[2]; 
Value P14_58232 = ({ const Value t129348[] = {K_58229, T4_58231}; call(G.small2_1993, undefined, t129348, uint32_t(2)); }); Value f3_58233 = get(T4_58231, NM(74), SITE(87324));
(void)({ const Value t129349 = P14_58232; ({ const Value t129350[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t129351[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_58233, undefined, t129351, uint32_t(1)); })}; invoke(t129349, NM(129), SITE(87325), t129350, uint32_t(2)); }); });
(void)({ const Value t129352 = P14_58232; ({ const Value t129353[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t129354[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_58233, undefined, t129354, uint32_t(1)); })}; invoke(t129352, NM(259), SITE(87326), t129353, uint32_t(5)); }); });
for (Walk t129355(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t129355.next();) { const Value t129356 = listOf(t129355.now()); Value x_58234 = element(t129356, 0.0); Value b_58235 = element(t129356, 1.0);
{
(void)({ const Value t129357 = P14_58232; ({ const Value t129358[] = {listed({listed({listed({Value((num(x_58234) - 0.4)), Value(0.0)}), listed({add(x_58234, Value(0.3)), Value(0.5)})}), listed({listed({add(x_58234, Value(0.4)), Value(0.0)}), listed({Value((num(x_58234) - 0.3)), Value(0.5)}), listed({Value((num(x_58234) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_58234) - 0.3)), Value(0.5)}), listed({add(x_58234, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t129357, NM(372), SITE(87327), t129358, uint32_t(3)); }); });
(void)({ const Value t129359[] = {K_58229, add(get(q2_58230, NM(283), SITE(87328)), x_58234), Value((num(get(q2_58230, NM(298), SITE(87329))) - 0.1)), made(SHAPE(1532), {Value(1.0), TX(877), Value(0.0), element(G.HUE_2001, b_58235)})}; call(G.who_2002, undefined, t129359, uint32_t(4)); });
}
}
return undefined;
}
// shop 65491
Value w9346(const Call& c) { Globals& G = *now_; (void)c;     Value K_58418 = c[0]; Value i_58419 = c[1]; Value B8_58420 = c[2]; Value T4_58421 = c[3]; 
(void)({ const double t130004 = 1.0; set(get(K_58418, NM(127), SITE(87659)), NM(147), Value(t130004), SITE(87660)); t130004; });
Value P14_58422 = ({ const Value t130005[] = {K_58418, ({ const Value t130006 = B8_58420; ({ const Value t130007[] = {Value(0.0)}; invoke(t130006, NM(300), SITE(87661), t130007, uint32_t(1)); }); }), ({ const Value t130008 = B8_58420; ({ const Value t130009[] = {Value(0.0)}; invoke(t130008, NM(367), SITE(87662), t130009, uint32_t(1)); }); }), get(B8_58420, NM(361), SITE(87663)), get(T4_58421, NM(365), SITE(87664))}; call(G.pen3_1566, undefined, t130005, uint32_t(5)); }); Value mat5_58423 = Value(function(w9347, "mat5", 1, {K_58418, T4_58421}, 2));
(void)({ const Value t130010 = Value(function(w9348, "", 1, {T4_58421}, 2)); set(mat5_58423, NM(1574), t130010, SITE(87665)); t130010; });
(void)({ const Value t130011 = G.SHOP2_1964; const Value t130012 = element(t130011, ({ const Value t130013[] = {i_58419}; call(G.kindOf2_1957, undefined, t130013, uint32_t(1)); })); ({ const Value t130014[] = {K_58418, i_58419, B8_58420, T4_58421, P14_58422, mat5_58423}; call(t130012, t130011, t130014, uint32_t(6)); }); });
return undefined;
}
// glowAt 65509
Value w9352(const Call& c) { (void)c;     Value K_58435 = c[0]; Value X_58436 = c[1]; Value Y_58437 = c[2]; Value r_58438 = c[3]; Value q2_58439 = c[4]; Value a2_58440 = c[5]; 
const Value t130038 = K_58435; needObject(t130038); Value c2_58441 = get(t130038, NM(127), SITE(87677)); Value g_58442 = ({ const Value t130039 = c2_58441; ({ const Value t130040[] = {X_58436, Y_58437, Value(0.0), X_58436, Y_58437, r_58438}; invoke(t130039, NM(282), SITE(87678), t130040, uint32_t(6)); }); });
(void)({ const Value t130041 = g_58442; ({ const Value t130042[] = {Value(0.0), ({ const Value t130043 = K_58435; ({ const Value t130044[] = {q2_58439, a2_58440}; invoke(t130043, NM(359), SITE(87679), t130044, uint32_t(2)); }); })}; invoke(t130041, NM(68), SITE(87680), t130042, uint32_t(2)); }); });
(void)({ const Value t130045 = g_58442; ({ const Value t130046[] = {Value(1.0), ({ const Value t130047 = K_58435; ({ const Value t130048[] = {q2_58439, Value(0.0)}; invoke(t130047, NM(359), SITE(87681), t130048, uint32_t(2)); }); })}; invoke(t130045, NM(68), SITE(87682), t130046, uint32_t(2)); }); });
(void)({ const Value t130049 = g_58442; set(c2_58441, NM(49), t130049, SITE(87683)); t130049; });
(void)({ const Value t130050 = c2_58441; ({ const Value t130051[] = {Value((num(X_58436) - num(r_58438))), Value((num(Y_58437) - num(r_58438))), Value((2.0 * num(r_58438))), Value((2.0 * num(r_58438)))}; invoke(t130050, NM(73), SITE(87684), t130051, uint32_t(4)); }); });
return undefined;
}
// small2 65695
Value w9363(const Call& c) { Globals& G = *now_; (void)c;     Value K_58488 = c[0]; Value T4_58489 = c[1]; 
(void)({ const double t130119 = 0.9; set(get(K_58488, NM(127), SITE(87738)), NM(147), Value(t130119), SITE(87739)); t130119; });
return ({ const Value t130120[] = {K_58488, get(T4_58489, NM(0), SITE(87740)), get(T4_58489, NM(33), SITE(87741)), get(T4_58489, NM(361), SITE(87742)), get(T4_58489, NM(365), SITE(87743))}; call(G.pen3_1566, undefined, t130120, uint32_t(5)); });
}
// function 67433
Value w9498(const Call& c) { (void)c;     Value q2_59140 = c[0]; 
return made(SHAPE(548), {get(q2_59140, NM(80), SITE(88689)), get(q2_59140, NM(343), SITE(88690))});
}
// function 67662
Value w9569(const Call& c) { (void)c;     Value p_59438 = c[0]; 
return element(p_59438, 0.0);
}
// function 67976
Value w9650(const Call& c) { (void)c;   const Value o_59884 = c.fn->held_()[0]; const double e_59888 = num(c.fn->held_()[1]);  Value f3_59897 = c[0]; 
return add(({ const Value t132806[] = {f3_59897}; call(o_59884, undefined, t132806, uint32_t(1)); }), Value(e_59888));
}
// o 68088
Value w9696(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_60086 = c.fn->held_()[0]; const Value z_60088 = c.fn->held_()[1];  Value f3_60103 = c[0]; 
return ({ const Value t133031 = self; ({ const Value t133032[] = {get(Q_60086, NM(301), SITE(89469)), f3_60103, z_60088}; invoke(t133031, NM(509), SITE(89470), t133032, uint32_t(3)); }); });
}
// constructor 68192
Value w9714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_60177 = c[0]; Value id_60178 = c[1]; Value q2_60179 = c[2]; 
(void)({ const Value t133135 = M6_60177; set(self, NM(1130), t133135, SITE(89576)); t133135; });
(void)({ const Value t133136 = id_60178; set(self, NM(1), t133136, SITE(89577)); t133136; });
(void)({ const Value t133137 = q2_60179; set(self, NM(659), t133137, SITE(89578)); t133137; });
(void)({ const double t133138 = 0.0; set(self, NM(2824), Value(t133138), SITE(89579)); t133138; });
(void)({ const double t133139 = 0.0; set(self, NM(304), Value(t133139), SITE(89580)); t133139; });
(void)({ const bool t133140 = false; set(self, NM(1765), Value(t133140), SITE(89581)); t133140; });
(void)({ const Value t133141 = null; set(self, NM(89), t133141, SITE(89582)); t133141; });
(void)({ const Value t133142 = null; set(self, NM(836), t133142, SITE(89583)); t133142; });
(void)({ const double t133143 = G.SHEET_2059; set(self, NM(2836), Value(t133143), SITE(89584)); t133143; });
(void)({ const double t133144 = G.SHEET_2059; set(self, NM(2837), Value(t133144), SITE(89585)); t133144; });
return self;
}
// step 68221
Value w9719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t133158 = !truthy(get(self, NM(836), SITE(89625))); !t133158 ? Value(t133158) : get(self, NM(2838), SITE(89626)); }))) {
{
(void)({ const Value t133159 = self; invoke(t133159, NM(494), SITE(89627), nullptr, uint32_t(0)); });
(void)({ const Value t133161 = ({ const Value t133160 = self; invoke(t133160, NM(2838), SITE(89628), nullptr, uint32_t(0)); }); set(self, NM(836), t133161, SITE(89629)); t133161; });
(void)({ const Value t133164 = ({ Arr* t133162 = array(1); spread(t133162, ({ const Value t133163 = get(self, NM(836), SITE(89630)); invoke(t133163, NM(1122), SITE(89631), nullptr, uint32_t(0)); })); Value{t133162}; }); set(self, NM(303), t133164, SITE(89632)); t133164; });
(void)({ const double t133165 = 0.0; set(self, NM(6), Value(t133165), SITE(89633)); t133165; });
return undefined;
}
}
if (!truthy(get(self, NM(836), SITE(89634)))) {
{
(void)({ const Value t133166 = self; invoke(t133166, NM(494), SITE(89635), nullptr, uint32_t(0)); });
(void)({ const Value t133167 = get(self, NM(304), SITE(89636)); set(self, NM(2839), t133167, SITE(89637)); t133167; });
Value D9_60186 = ({ const Value t133168 = construct(global(NM(511), SITE(89638)), nullptr, uint32_t(0)); set(self, NM(836), t133168, SITE(89639)); t133168; }); Value w_60187 = get(get(self, NM(1130), SITE(89640)), NM(32), SITE(89641)); Value q2_60188 = get(self, NM(659), SITE(89642)); Value a2_60189 = ({ const Value t133170 = get(q2_60188, NM(80), SITE(89643)); !t133170.none() ? t133170 : Value(({ Value t133169 = get(q2_60188, NM(1036), SITE(89644)); (num(t133169) - num(get(q2_60188, NM(96), SITE(89645)))); })); }); Value b_60190 = ({ const Value t133172 = get(q2_60188, NM(343), SITE(89646)); !t133172.none() ? t133172 : ({ Value t133171 = get(q2_60188, NM(1036), SITE(89647)); add(t133171, get(q2_60188, NM(96), SITE(89648))); }); });
(void)({ const Value t133173 = construct(global(NM(511), SITE(89649)), nullptr, uint32_t(0)); set(self, NM(886), t133173, SITE(89650)); t133173; });
for (Walk t133174(listed({Value((-1.0)), Value(1.0)})); t133174.next();) { Value side7_60191 = t133174.now();
{
Value Q_60192 = ({ const Value t133175[] = {w_60187, q2_60188, side7_60191}; call(G.place3_1901, undefined, t133175, uint32_t(3)); });
(void)f2769(w_60187, Q_60192, a2_60189, b_60190, Value(function(w9720, "", 2, {Q_60192, D9_60186, side7_60191, self}, 2)), undefined);
}
}
if (!equal(get(q2_60188, NM(9), SITE(89651)), TX(1666))) {
(void)({ const Value t133176 = self; ({ const Value t133177[] = {a2_60189, b_60190}; invoke(t133176, NM(2192), SITE(89652), t133177, uint32_t(2)); }); });
}
(void)({ const Value t133180 = ({ Arr* t133178 = array(1); spread(t133178, ({ const Value t133179 = D9_60186; invoke(t133179, NM(1122), SITE(89653), nullptr, uint32_t(0)); })); Value{t133178}; }); set(self, NM(303), t133180, SITE(89654)); t133180; });
(void)({ const double t133181 = 0.0; set(self, NM(6), Value(t133181), SITE(89655)); t133181; });
return undefined;
}
}
if (({ Value t133182 = get(self, NM(6), SITE(89656)); less(t133182, lengthOf(get(self, NM(303), SITE(89657)), SITE(89658)), 0); })) {
{
(void)({ const Value t133183 = self; ({ const Value t133184[] = {({ Value t133189 = get(self, NM(303), SITE(89659)); element(t133189, ({ const Value t133185 = self; const double t133187 = num(get(t133185, NM(6), SITE(89660))); const double t133188 = (t133187 + 1.0); set(t133185, NM(6), Value(t133188), SITE(89661)); t133187; })); })}; invoke(t133183, NM(2840), SITE(89662), t133184, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(89), SITE(89663)))) {
{
(void)({ const Value t133192 = ({ const Value t133190 = get(self, NM(303), SITE(89664)); ({ const Value t133191[] = {Value(function(w9721, "", 1, {}, 2))}; invoke(t133190, NM(4), SITE(89665), t133191, uint32_t(1)); }); }); set(self, NM(303), t133192, SITE(89666)); t133192; });
(void)({ const Value t133193 = self; invoke(t133193, NM(137), SITE(89667), nullptr, uint32_t(0)); });
(void)({ const Value t133196 = ({ const Value t133194 = get(get(self, NM(1130), SITE(89668)), NM(75), SITE(89669)); ({ const Value t133195[] = {get(self, NM(2836), SITE(89670)), get(self, NM(2837), SITE(89671))}; invoke(t133194, NM(1291), SITE(89672), t133195, uint32_t(2)); }); }); set(self, NM(89), t133196, SITE(89673)); t133196; });
(void)({ const Value t133198 = ({ const Value t133197 = get(self, NM(303), SITE(89674)); invoke(t133197, NM(358), SITE(89675), nullptr, uint32_t(0)); }); set(self, NM(2841), t133198, SITE(89676)); t133198; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(2841), SITE(89677)), SITE(89678)))) {
{
(void)({ const Value t133199 = self; ({ const Value t133200[] = {({ const Value t133201 = get(self, NM(2841), SITE(89679)); invoke(t133201, NM(350), SITE(89680), nullptr, uint32_t(0)); })}; invoke(t133199, NM(563), SITE(89681), t133200, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t133202 = get(get(self, NM(1130), SITE(89682)), NM(75), SITE(89683)); ({ const Value t133203[] = {get(self, NM(89), SITE(89684))}; invoke(t133202, NM(2762), SITE(89685), t133203, uint32_t(1)); }); });
(void)({ const bool t133204 = true; set(self, NM(1765), Value(t133204), SITE(89686)); t133204; });
return undefined;
}
// taper2 68722
Value w9774(const Call& c) { Globals& G = *now_; (void)c;     Value r_60491 = c[0]; 
Value g_60492 = ({ const Value t133617[] = {get(r_60491, NM(702), SITE(90058)), ({ Value t133618 = get(r_60491, NM(728), SITE(90059)); add(t133618, Value((0.3 * num(get(r_60491, NM(103), SITE(90060)))))); })}; call(G.span5_2083, undefined, t133617, uint32_t(2)); });
return ({ const Value t133621 = g_60492; !truthy(t133621) ? t133621 : Value(({ double t133620 = ({ Value t133619 = element(g_60492, 1.0); (num(t133619) - num(element(g_60492, 0.0))); }); (t133620 < (0.96 * num(get(r_60491, NM(32), SITE(90061))))); })); });
}
// yard 71031
Value w9926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61090 = c[0]; Value s2_61091 = c[1]; Value e_61092 = c[2]; 
return Value(({ double t134948 = Jmax(0.0, (num(({ const Value t134946[] = {i_61090, s2_61091}; call(G.tar_1543, undefined, t134946, uint32_t(2)); })) - num(e_61092))); (t134948 * (1.0 - num(({ const Value t134947[] = {Value(std::fabs((num(s2_61091) - num(get(i_61090, NM(283), SITE(91117)))))), add(get(G.STOP_570, NM(320), SITE(91118)), Value(26.0)), add(get(G.STOP_570, NM(320), SITE(91119)), Value(38.0))}; call(G.ease_27, undefined, t134947, uint32_t(3)); })))); }));
}
// at11 71479
Value w10008(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_61478 = c.fn->held_()[0]; const Value z_61558 = c.fn->held_()[1];  Value X_61562 = c[0]; 
return (less(get(i_61478, NM(301), SITE(92204)), Value(0.0), 0) ? ({ const Value t136038 = self; ({ const Value t136039[] = {X_61562, z_61558}; invoke(t136038, NM(37), SITE(92202), t136039, uint32_t(2)); }); }) : ({ const Value t136040 = self; ({ const Value t136041[] = {X_61562, z_61558}; invoke(t136040, NM(422), SITE(92203), t136041, uint32_t(2)); }); }));
}
// list 72458
Value w10118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_62385 = c[0]; Value K_62386 = c[1]; Value st4_62387 = c[2]; Value s2_62388 = c[3]; 
Value at11_62389 = get(self, NM(6), SITE(93533)); Value out7_62390 = Value(array()); Value time_62391 = ({ const Value t137610 = get(st4_62387, NM(90), SITE(93534)); truthy(t137610) ? t137610 : Value(0.0); }); Value dt_62392 = ({ const Value t137611[] = {Value(0.1), ({ const Value t137612[] = {Value(0.0), Value((num(time_62391) - num(get(self, NM(90), SITE(93535)))))}; call(G.max12_2231, undefined, t137612, uint32_t(2)); })}; call(G.min11_2230, undefined, t137611, uint32_t(2)); });
(void)({ const Value t137613 = time_62391; set(self, NM(90), t137613, SITE(93536)); t137613; });
if (!truthy(at11_62389)) {
{
(void)({ const Value t137614 = get(self, NM(330), SITE(93537)); invoke(t137614, NM(327), SITE(93538), nullptr, uint32_t(0)); });
return out7_62390;
}
}
if (({ Value t137615 = get(self, NM(283), SITE(93539)); !equal(t137615, get(at11_62389, NM(283), SITE(93540))); })) {
{
(void)({ const Value t137616 = get(self, NM(330), SITE(93541)); invoke(t137616, NM(327), SITE(93542), nullptr, uint32_t(0)); });
(void)({ const Value t137617 = get(at11_62389, NM(283), SITE(93543)); set(self, NM(283), t137617, SITE(93544)); t137617; });
}
}
Value life_62393 = get(get(K_62386, NM(287), SITE(93545)), NM(848), SITE(93546)); const Value t137618 = A3_62385; needObject(t137618); Value T4_62394 = get(t137618, NM(1413), SITE(93547)); Value eye3_62395 = get(t137618, NM(781), SITE(93548)); Value w_62396 = get(t137618, NM(32), SITE(93549)); Value all6_62397 = ({ Arr* t137619 = array(2); spread(t137619, get(life_62393, NM(37), SITE(93550))); spread(t137619, ({ const Value t137620 = life_62393; invoke(t137620, NM(396), SITE(93551), nullptr, uint32_t(0)); })); Value{t137619}; }); Value seen2_62398 = construct(global(NM(161), SITE(93552)), nullptr, uint32_t(0));
for (Walk t137621(all6_62397); t137621.next();) { Value a2_62399 = t137621.now();
{
Value q2_62400 = ({ const Value t137622 = get(self, NM(330), SITE(93553)); ({ const Value t137623[] = {get(a2_62399, NM(1), SITE(93554))}; invoke(t137622, NM(325), SITE(93555), t137623, uint32_t(1)); }); }); Value inside9_62401 = ({ const Value t137626 = ({ const Value t137625 = ({ const Value t137624 = get(a2_62399, NM(546), SITE(93556)); truthy(t137624) ? t137624 : get(a2_62399, NM(928), SITE(93557)); }); truthy(t137625) ? t137625 : get(a2_62399, NM(905), SITE(93558)); }); truthy(t137626) ? t137626 : get(a2_62399, NM(954), SITE(93559)); });
(void)({ const Value t137627 = seen2_62398; ({ const Value t137628[] = {get(a2_62399, NM(1), SITE(93560))}; invoke(t137627, NM(573), SITE(93561), t137628, uint32_t(1)); }); });
if (!truthy(q2_62400)) {
{
if (truthy(inside9_62401)) {
continue;
}
const Value t137631 = listOf(({ const Value t137629 = self; ({ const Value t137630[] = {a2_62399}; invoke(t137629, NM(2905), SITE(93562), t137630, uint32_t(1)); }); })); Value x_62402 = element(t137631, 0.0); Value o_62403 = element(t137631, 1.0);
(void)({ const Value t137632 = get(self, NM(330), SITE(93563)); ({ const Value t137633[] = {get(a2_62399, NM(1), SITE(93564)), (q2_62400 = made(SHAPE(1608), {a2_62399, x_62402, o_62403, x_62402, o_62403, Value(0.0), ({ const Value t137634 = get(a2_62399, NM(121), SITE(93565)); truthy(t137634) ? t137634 : Value(1.0); })}))}; invoke(t137632, NM(328), SITE(93566), t137633, uint32_t(2)); }); });
}
}
(void)({ const Value t137635 = a2_62399; set(q2_62400, NM(80), t137635, SITE(93567)); t137635; });
(void)({ const Value t137636 = inside9_62401; set(q2_62400, NM(958), t137636, SITE(93568)); t137636; });
if (!truthy(inside9_62401)) {
(void)({ const Value t137637 = ({ const Value t137641 = self; ({ const Value t137642[] = {a2_62399}; invoke(t137641, NM(2905), SITE(93571), t137642, uint32_t(1)); }); }); const Value t137638 = listOf(t137637); ({ const Value t137639 = element(t137638, 0.0); set(q2_62400, NM(2906), t137639, SITE(93569)); t137639; }); ({ const Value t137640 = element(t137638, 1.0); set(q2_62400, NM(618), t137640, SITE(93570)); t137640; }); t137637; });
}
}
}
for (Walk t137643(get(self, NM(330), SITE(93572))); t137643.next();) { const Value t137644 = listOf(t137643.now()); Value id_62404 = element(t137644, 0.0); Value q2_62405 = element(t137644, 1.0);
{
Value a2_62406 = get(q2_62405, NM(80), SITE(93573));
if (!truthy(({ const Value t137645 = seen2_62398; ({ const Value t137646[] = {id_62404}; invoke(t137645, NM(10), SITE(93574), t137646, uint32_t(1)); }); }))) {
(void)({ const bool t137647 = true; set(q2_62405, NM(958), Value(t137647), SITE(93575)); t137647; });
}
double dx_62407 = ({ Value t137648 = get(q2_62405, NM(2906), SITE(93576)); (num(t137648) - num(get(q2_62405, NM(0), SITE(93577)))); }); double dz_62408 = ({ Value t137649 = get(q2_62405, NM(618), SITE(93578)); (num(t137649) - num(get(q2_62405, NM(133), SITE(93579)))); }); Value d_62409 = ({ const Value t137650[] = {Value(dx_62407), Value(dz_62408)}; call(G.hypot6_2229, undefined, t137650, uint32_t(2)); }); double pace5_62410 = (truthy(({ const Value t137653 = get(a2_62406, NM(913), SITE(93581)); truthy(t137653) ? t137653 : ({ const Value t137652 = get(a2_62406, NM(104), SITE(93582)); !truthy(t137652) ? t137652 : get(a2_62406, NM(923), SITE(93583)); }); })) ? 1000.0 : ({ double t137651 = (truthy(get(a2_62406, NM(100), SITE(93580))) ? 3.8 : 1.5); (t137651 * (less(d_62409, Value(7.0), 1) ? 1.7 : (less(d_62409, Value(2.5), 1) ? 1.25 : 1.0))); })); Value go4_62411 = ({ const Value t137654[] = {d_62409, Value((pace5_62410 * num(dt_62392)))}; call(G.min11_2230, undefined, t137654, uint32_t(2)); });
if (less(d_62409, Value(0.0001), 1)) {
{
(void)({ const Value t137655 = q2_62405; const Value t137657 = get(t137655, NM(0), SITE(93584)); const Value t137658 = add(t137657, Value(((dx_62407 / num(d_62409)) * num(go4_62411)))); set(t137655, NM(0), t137658, SITE(93585)); t137658; });
(void)({ const Value t137659 = q2_62405; const Value t137661 = get(t137659, NM(133), SITE(93586)); const Value t137662 = add(t137661, Value(((dz_62408 / num(d_62409)) * num(go4_62411)))); set(t137659, NM(133), t137662, SITE(93587)); t137662; });
}
}
(void)({ const Value t137663 = q2_62405; const Value t137665 = get(t137663, NM(1212), SITE(93588)); const Value t137666 = add(t137665, (truthy(get(a2_62406, NM(913), SITE(93589))) ? Value(0.0) : go4_62411)); set(t137663, NM(1212), t137666, SITE(93590)); t137666; });
Value moves_62412 = (less(dt_62392, Value(0.0), 1) ? Value(((num(go4_62411) / num(dt_62392)) > 0.25)) : get(q2_62405, NM(1914), SITE(93591)));
(void)({ const Value t137667 = moves_62412; set(q2_62405, NM(1914), t137667, SITE(93592)); t137667; });
if (truthy(({ const Value t137668 = get(q2_62405, NM(958), SITE(93593)); !truthy(t137668) ? t137668 : Value(((num(d_62409) - num(go4_62411)) < 0.05)); }))) {
{
(void)({ const Value t137669 = get(self, NM(330), SITE(93594)); ({ const Value t137670[] = {id_62404}; invoke(t137669, NM(611), SITE(93595), t137670, uint32_t(1)); }); });
continue;
}
}
Value X_62413 = ({ Value t137671 = get(at11_62389, NM(283), SITE(93596)); add(t137671, get(q2_62405, NM(0), SITE(93597))); }); Value lay2_62414 = (truthy(({ const Value t137672[] = {get(q2_62405, NM(0), SITE(93600)), Value(1.0)}; call(G.lat_844, undefined, t137672, uint32_t(2)); })) ? get(q2_62405, NM(133), SITE(93598)) : get(q2_62405, NM(133), SITE(93599))); Value p_62415 = ({ const Value t137673 = T4_62394; ({ const Value t137674[] = {X_62413, Value(object())}; invoke(t137673, NM(6), SITE(93601), t137674, uint32_t(2)); }); }); double c2_62416 = std::cos(num(get(p_62415, NM(80), SITE(93602)))); double n3_62417 = std::sin(num(get(p_62415, NM(80), SITE(93603)))); double ex_62418 = ({ Value t137676 = ({ Value t137675 = get(p_62415, NM(0), SITE(93604)); add(t137675, Value((c2_62416 * num(lay2_62414)))); }); (num(t137676) - num(element(eye3_62395, 0.0))); }); double ez_62419 = ({ Value t137678 = ({ Value t137677 = get(p_62415, NM(298), SITE(93605)); add(t137677, Value((n3_62417 * num(lay2_62414)))); }); (num(t137678) - num(element(eye3_62395, 2.0))); }); Value r_62420 = ({ const Value t137680 = ({ const Value t137679[] = {Value(ex_62418), Value(ez_62419)}; call(G.hypot6_2229, undefined, t137679, uint32_t(2)); }); truthy(t137680) ? t137680 : Value(1.0); });
Value mx_62421 = (truthy(moves_62412) ? Value(dx_62407) : ({ const Value t137681 = get(a2_62406, NM(121), SITE(93606)); truthy(t137681) ? t137681 : Value(1.0); })); double mo_62422 = (truthy(moves_62412) ? dz_62408 : 0.0); double wx_62423 = ((n3_62417 * num(mx_62421)) + (c2_62416 * mo_62422)); double wz_62424 = (((-c2_62416) * num(mx_62421)) + (n3_62417 * mo_62422)); double see3_62425 = (((wx_62423 * (-ez_62419)) + (wz_62424 * ex_62418)) / num(r_62420));
if (({ Value t137684 = ({ const Value t137682[] = {Value(see3_62425)}; call(G.abs11_2228, undefined, t137682, uint32_t(1)); }); less(t137684, Value((0.12 * num(({ const Value t137683[] = {mx_62421, Value(mo_62422)}; call(G.hypot6_2229, undefined, t137683, uint32_t(2)); })))), 1); })) {
(void)({ const Value t137686 = ({ const Value t137685[] = {Value(see3_62425)}; call(G.sign2_2232, undefined, t137685, uint32_t(1)); }); set(q2_62405, NM(121), t137686, SITE(93607)); t137686; });
}
Value walk4_62426 = (!truthy(moves_62412) ? ({ 0.0; undefined; }) : (truthy(get(a2_62406, NM(923), SITE(93612))) ? get(q2_62405, NM(1212), SITE(93608)) : Value(({ double t137690 = ({ double t137688 = ({ Value t137687 = get(q2_62405, NM(1212), SITE(93609)); (num(t137687) / (truthy(get(a2_62406, NM(100), SITE(93610))) ? 1.05 : 0.72)); }); (t137688 * num(G.PI9_2233)); }); (t137690 / num(({ const Value t137689 = get(a2_62406, NM(88), SITE(93611)); truthy(t137689) ? t137689 : Value(1.0); }))); })))); Value pose3_62427 = ((less(d_62409, Value(0.6), 1) && !truthy(get(a2_62406, NM(923), SITE(93614)))) ? TX(208) : get(a2_62406, NM(94), SITE(93613)));
Value B8_62428 = ({ const Value t137692 = get(a2_62406, NM(923), SITE(93615)); !truthy(t137692) ? t137692 : ({ Value t137691 = G.BEASTS_795; element(t137691, get(a2_62406, NM(923), SITE(93616))); }); }); Value k_62429 = ({ const Value t137693 = get(a2_62406, NM(88), SITE(93617)); truthy(t137693) ? t137693 : Value(1.0); }); Value air_62430 = (truthy(({ const Value t137694 = B8_62428; !truthy(t137694) ? t137694 : get(a2_62406, NM(104), SITE(93619)); })) ? get(a2_62406, NM(104), SITE(93618)) : Value(0.0)); double span6_62431 = (less(get(a2_62406, NM(681), SITE(93622)), Value(0.02), 1) ? (num(({ const Value t137699 = ({ Value t137696; t137696 = ({ const Value t137698 = ({ Value t137697 = G.FOWL_760; element(t137697, get(a2_62406, NM(923), SITE(93620))); }); if (t137698.none()) goto L137695; get(t137698, NM(322), SITE(93621)); }); L137695: t137696; }); truthy(t137699) ? t137699 : Value(0.0); })) * num(k_62429)) : 0.0); Value up6_62432 = (truthy(span6_62431) ? Value((((num(get(B8_62428, NM(543), SITE(93623))) * num(k_62429)) + (span6_62431 * 0.55)) + 0.1)) : (truthy(get(a2_62406, NM(913), SITE(93628))) ? ({ const Value t137700[] = {Value(2.4), Value((num(({ const Value t137701 = get(a2_62406, NM(64), SITE(93624)); truthy(t137701) ? t137701 : Value(0.0); })) * 0.8))}; call(G.max12_2231, undefined, t137700, uint32_t(2)); }) : (truthy(B8_62428) ? Value(((num(({ const Value t137702[] = {({ const Value t137703 = get(B8_62428, NM(978), SITE(93625)); truthy(t137703) ? t137703 : Value(0.0); }), Value((num(get(B8_62428, NM(543), SITE(93626))) * 1.35))}; call(G.max12_2231, undefined, t137702, uint32_t(2)); })) * num(k_62429)) + 0.3)) : ({ double t137705 = (2.55 * num(k_62429)); add(Value(t137705), ({ const Value t137704 = get(a2_62406, NM(104), SITE(93627)); truthy(t137704) ? t137704 : Value(0.0); })); })))); Value wide3_62433 = (truthy(span6_62431) ? ({ const Value t137706[] = {Value(((num(get(B8_62428, NM(543), SITE(93629))) * 2.4) * num(k_62429))), Value((span6_62431 * 1.2))}; call(G.max12_2231, undefined, t137706, uint32_t(2)); }) : (truthy(get(a2_62406, NM(913), SITE(93635))) ? ({ const Value t137707[] = {Value(3.0), Value((num(({ const Value t137708 = get(a2_62406, NM(64), SITE(93630)); truthy(t137708) ? t137708 : Value(0.0); })) * 1.2))}; call(G.max12_2231, undefined, t137707, uint32_t(2)); }) : Value((truthy(B8_62428) ? ((num(({ const Value t137709[] = {({ const Value t137710 = get(B8_62428, NM(64), SITE(93631)); truthy(t137710) ? t137710 : Value(0.0); }), get(B8_62428, NM(543), SITE(93632)), Value(0.5)}; call(G.max12_2231, undefined, t137709, uint32_t(3)); })) * 2.4) * num(k_62429)) : (truthy(({ const bool t137711 = equal(get(a2_62406, NM(10), SITE(93633)), TX(54)); t137711 ? Value(t137711) : get(a2_62406, NM(84), SITE(93634)); })) ? 3.0 : 2.3)))));
Value dir_62434 = get(q2_62405, NM(121), SITE(93636));
(void)({ const Value t137712 = out7_62390; ({ const Value t137713[] = {({ Obj* t137714 = object(10); t137714->put(NM(1), add(TX(2669), id_62404)); t137714->put(NM(300), X_62413); t137714->put(NM(133), lay2_62414); t137714->put(NM(2766), ({ Value t137715 = get(at11_62389, NM(283), SITE(93637)); add(t137715, get(a2_62406, NM(0), SITE(93638))); })); t137714->put(NM(2767), get(a2_62406, NM(298), SITE(93639))); t137714->put(NM(64), wide3_62433); t137714->put(NM(104), up6_62432); t137714->put(NM(740), Value((truthy(span6_62431) ? (0.25 + (span6_62431 * 0.3)) : 0.25))); copyInto(t137714, (truthy(air_62430) ? made(SHAPE(1609), {add(({ const Value t137716 = w_62396; ({ const Value t137717[] = {X_62413}; invoke(t137716, NM(481), SITE(93640), t137717, uint32_t(1)); }); }), air_62430)}) : Value(0.0))); t137714->put(NM(393), Value(function(w10119, "paint", 0, {life_62393, K_62386, a2_62406, dir_62434, air_62430, walk4_62426, pose3_62427}, 2))); Value{t137714}; })}; invoke(t137712, NM(5), SITE(93641), t137713, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t137718 = get(st4_62387, NM(556), SITE(93642)); !truthy(t137718) ? t137718 : Value(!equal(get(at11_62389, NM(9), SITE(93643)), TX(18))); }))) {
{
Value len_62435 = ({ const Value t137719 = get(st4_62387, NM(11), SITE(93644)); truthy(t137719) ? t137719 : Value(4.5); }); Value f3_62436 = f772(K_62386, at11_62389, get(st4_62387, NM(556), SITE(93645)), s2_62388, len_62435, Value(true));
if (truthy(f3_62436)) {
{
Value off3_62437 = ({ const Value t137720 = get(st4_62387, NM(829), SITE(93646)); truthy(t137720) ? t137720 : Value(9.0); });
(void)({ const Value t137721 = out7_62390; ({ const Value t137722[] = {made(SHAPE(1610), {TX(6700), Value(((num(s2_62388) - (num(len_62435) * 0.3)) + 0.55)), add(off3_62437, Value((num(({ const Value t137723[] = {Value((11.8 - num(off3_62437)))}; call(G.sign2_2232, undefined, t137723, uint32_t(1)); })) * 1.45))), Value(((num(s2_62388) - (num(len_62435) * 0.3)) + 0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), element(f3_62436, 1.0)})}; invoke(t137721, NM(5), SITE(93647), t137722, uint32_t(1)); }); });
}
}
}
}
return out7_62390;
}
// penstock 73249
Value w10168(const Call& c) { Globals& G = *now_; (void)c;     Value K_62816 = c[0]; Value i_62817 = c[1]; Value T4_62818 = c[2]; 
Value g_62819 = ({ const Value t138713 = K_62816; ({ const Value t138714[] = {Value(0.45), get(T4_62818, NM(361), SITE(94216))}; invoke(t138713, NM(492), SITE(94217), t138714, uint32_t(2)); }); }); Value P14_62820 = f228(K_62816, T4_62818, made(SHAPE(1196), {g_62819, Value((less(({ const Value t138715 = T4_62818; ({ const Value t138716[] = {Value(1.0)}; invoke(t138715, NM(313), SITE(94218), t138716, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_62821 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill_62822 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R3_62823 = ({ const Value t138719 = get(({ Value t138717 = get(K_62816, NM(487), SITE(94219)); element(t138717, get(K_62816, NM(488), SITE(94220))); }), NM(2678), SITE(94221)); truthy(t138719) ? t138719 : get(({ Value t138718 = get(K_62816, NM(487), SITE(94222)); element(t138718, get(K_62816, NM(490), SITE(94223))); }), NM(2678), SITE(94224)); });
(void)({ const Value t138720 = ups_62821; ({ const Value t138721[] = {Value(function(w10169, "", 2, {hill_62822, i_62817, ups_62821}, 2))}; invoke(t138720, NM(12), SITE(94225), t138721, uint32_t(1)); }); });
(void)({ const Value t138722 = P14_62820; ({ const Value t138723[] = {hill_62822, ({ const Value t138724[] = {K_62816, get(i_62817, NM(298), SITE(94226)), (truthy(R3_62823) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__464, undefined, t138724, uint32_t(4)); })}; invoke(t138722, NM(129), SITE(94227), t138723, uint32_t(2)); }); });
(void)({ const Value t138725 = P14_62820; ({ const Value t138726[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t138725, NM(376), SITE(94228), t138726, uint32_t(2)); }); });
(void)({ const Value t138727 = P14_62820; ({ const Value t138728[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t138727, NM(376), SITE(94229), t138728, uint32_t(2)); }); });
if (!truthy(R3_62823)) {
{ double e_62829 = 0.0;
for (; (e_62829 < 26.0); (e_62829 = (e_62829 + 1.0))) {
{
Value u_62830 = ({ const Value t138730[] = {get(i_62817, NM(296), SITE(94230)), Value((80.0 + e_62829))}; call(G.hash_28, undefined, t138730, uint32_t(2)); }); double a2_62831 = (40.0 + (620.0 * num(u_62830))); double b_62832 = (((((a2_62831 < 236.0) ? ((a2_62831 - 10.0) * 0.6) : ((a2_62831 > 450.0) ? (150.0 - ((a2_62831 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t138731[] = {get(i_62817, NM(296), SITE(94231)), Value((110.0 + e_62829))}; call(G.hash_28, undefined, t138731, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_62831 > (130.0 - (b_62832 * 0.2))) || (b_62832 < ((a2_62831 * 0.55) - 14.0)))) {
(void)({ const Value t138732 = P14_62820; ({ const Value t138733[] = {Value(a2_62831), Value(b_62832), Value((15.0 + (7.0 * num(({ const Value t138734[] = {get(i_62817, NM(296), SITE(94232)), Value((140.0 + e_62829))}; call(G.hash_28, undefined, t138734, uint32_t(2)); }))))), TX(246), Value(e_62829)}; invoke(t138732, NM(387), SITE(94233), t138733, uint32_t(5)); }); });
}
}
} }
}
for (Walk t138735(listed({Value(0.0), Value(7.0)})); t138735.next();) { Value d_62833 = t138735.now();
{
(void)({ const Value t138736 = P14_62820; ({ const Value t138737[] = {listed({listed({listed({d_62833, Value(8.0)}), listed({add(Value(34.0), d_62833), Value(44.0)}), listed({add(Value(60.0), d_62833), Value(92.0)}), listed({add(Value(106.0), d_62833), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P14_62820, NM(361), SITE(94234))))))}; invoke(t138736, NM(372), SITE(94235), t138737, uint32_t(3)); }); });
(void)({ const Value t138738 = P14_62820; ({ const Value t138739[] = {listed({listed({listed({Value((num(d_62833) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_62833), Value(44.0)}), listed({add(Value(59.0), d_62833), Value(92.0)}), listed({add(Value(105.0), d_62833), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t138738, NM(372), SITE(94236), t138739, uint32_t(3)); }); });
}
}
for (Walk t138740(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t138740.next();) { const Value t138741 = listOf(t138740.now()); Value a2_62834 = element(t138741, 0.0); Value b_62835 = element(t138741, 1.0);
(void)({ const Value t138742 = P14_62820; ({ const Value t138743[] = {Value((num(a2_62834) - 3.0)), Value((num(b_62835) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t138742, NM(259), SITE(94237), t138743, uint32_t(5)); }); });
}
(void)({ const Value t138744 = P14_62820; ({ const Value t138745[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t138744, NM(259), SITE(94238), t138745, uint32_t(5)); }); });
(void)({ const Value t138746 = P14_62820; ({ const Value t138747[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t138746, NM(169), SITE(94239), t138747, uint32_t(8)); }); });
(void)({ const Value t138748 = P14_62820; ({ const Value t138749[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_62817, NM(296), SITE(94240)), made(SHAPE(525), {Value(1.0), Value(0.7)})}; invoke(t138748, NM(380), SITE(94241), t138749, uint32_t(10)); }); });
(void)({ const Value t138750 = P14_62820; ({ const Value t138751[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t138750, NM(259), SITE(94242), t138751, uint32_t(5)); }); });
(void)({ const Value t138752 = P14_62820; ({ const Value t138753[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P14_62820, NM(365), SITE(94243)), Value(1.0)}; invoke(t138752, NM(372), SITE(94244), t138753, uint32_t(3)); }); });
return undefined;
}
// mat5 73583
Value f10193(Value q2_63023, Value a2_63024, Value css11_63018, Value mixc12_63019, Value K_63016, Value z_63017, Value L2_63020, double dark4_63021) { if (missing(a2_63024)) a2_63024 = Value(1.0); 
return ({ const Value t139311[] = {({ const Value t139312[] = {({ const Value t139313 = K_63016; ({ const Value t139314[] = {z_63017, ({ const Value t139315 = L2_63020; ({ const Value t139316[] = {q2_63023}; invoke(t139315, NM(393), SITE(94608), t139316, uint32_t(1)); }); })}; invoke(t139313, NM(408), SITE(94609), t139314, uint32_t(2)); }); }), get(L2_63020, NM(287), SITE(94610)), Value(dark4_63021)}; call(mixc12_63019, undefined, t139312, uint32_t(3)); }), a2_63024}; call(css11_63018, undefined, t139311, uint32_t(2)); });
}
Value w10193(const Call& c) { (void)c; const Value css11_63018 = c.fn->held_()[0]; const Value mixc12_63019 = c.fn->held_()[1]; const Value K_63016 = c.fn->held_()[2]; const Value z_63017 = c.fn->held_()[3]; const Value L2_63020 = c.fn->held_()[4]; const double dark4_63021 = num(c.fn->held_()[5]); return Value(f10193(c[0], c[1], css11_63018, mixc12_63019, K_63016, z_63017, L2_63020, dark4_63021)); }
// larchwood 74321
Value w10301(const Call& c) { Globals& G = *now_; (void)c;     Value doy_63477 = c[0]; 
double y_63478 = Jmod((Jmod(num(doy_63477), 365.0) + 365.0), 365.0); Value k_63479 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_63480 = listed({listed({Value(96.0), Value(118.0), Value(66.0)}), listed({Value(122.0), Value(144.0), Value(78.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_63481 = ({ const Value t140329 = k_63479; ({ const Value t140330[] = {Value(function(w10302, "", 2, {Value(y_63478), k_63479}, 2))}; invoke(t140329, NM(614), SITE(95251), t140330, uint32_t(1)); }); });
return ({ const Value t140331[] = {element(c2_63480, element(element(k_63479, i_63481), 1.0)), element(c2_63480, element(element(k_63479, add(i_63481, Value(1.0))), 1.0)), Value(({ double t140333 = (y_63478 - num(element(element(k_63479, i_63481), 0.0))); (t140333 / ({ Value t140332 = element(element(k_63479, add(i_63481, Value(1.0))), 0.0); (num(t140332) - num(element(element(k_63479, i_63481), 0.0))); })); }))}; call(G.between3_2330, undefined, t140331, uint32_t(3)); });
}
// locals 76805
Value w10523(const Call& c) { Globals& G = *now_; (void)c;     Value K_64580 = c[0]; Value q2_64581 = c[1]; Value T4_64582 = c[2]; 
bool talk3_64583 = less(({ const Value t143214 = T4_64582; ({ const Value t143215[] = {Value(1.0)}; invoke(t143214, NM(313), SITE(97066), t143215, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_64583) {
{
{ double j_64584 = 0.0;
for (; ({ double t143219 = j_64584; (t143219 < (2.0 + double(i32((num(({ const Value t143217 = T4_64582; ({ const Value t143218[] = {Value(2.0)}; invoke(t143217, NM(313), SITE(97067), t143218, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_64584 = (j_64584 + 1.0))) {
(void)({ const Value t143220 = K_64580; ({ const Value t143221[] = {({ Value t143222 = get(q2_64581, NM(283), SITE(97068)); add(t143222, Value((j_64584 * 1.3))); }), get(q2_64581, NM(298), SITE(97069)), ({ Obj* t143223 = object(6); copyInto(t143223, ({ const Value t143224 = K_64580; ({ const Value t143225[] = {({ Value t143226 = get(q2_64581, NM(302), SITE(97070)); add(t143226, Value((j_64584 * 5.0))); })}; invoke(t143224, NM(466), SITE(97071), t143225, uint32_t(1)); }); })); t143223->put(NM(183), Value((less(({ const Value t143227 = T4_64582; ({ const Value t143228[] = {Value((10.0 + j_64584))}; invoke(t143227, NM(313), SITE(97072), t143228, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t143223->put(NM(168), ({ Value t143230 = G.HATS2_2406; element(t143230, Jmod(num(({ Value t143229 = get(q2_64581, NM(302), SITE(97073)); add(t143229, Value(j_64584)); })), 4.0)); })); t143223->put(NM(94), (((j_64584 == 1.0) && (std::sin((num(get(K_64580, NM(90), SITE(97074))) * 0.7)) > 0.7)) ? TX(970) : TX(208))); t143223->put(NM(10), ((j_64584 == 0.0) ? TX(638) : ({ 0.0; undefined; }))); t143223->put(NM(121), Value((truthy(j_64584) ? (-1.0) : 1.0))); Value{t143223}; })}; invoke(t143220, NM(312), SITE(97075), t143221, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t143231 = K_64580; ({ const Value t143232[] = {q2_64581, Value(26.0), Value(1.1), ({ const Value t143233[] = {K_64580, Value(Jmod(num(get(q2_64581, NM(302), SITE(97076))), 73.0))}; call(G.cowboy_2407, undefined, t143233, uint32_t(2)); }), (less(({ const Value t143234 = T4_64582; ({ const Value t143235[] = {Value(3.0)}; invoke(t143234, NM(313), SITE(97077), t143235, uint32_t(1)); }); }), Value(0.5), 0) ? TX(527) : null), (less(({ const Value t143239 = T4_64582; ({ const Value t143240[] = {Value(4.0)}; invoke(t143239, NM(313), SITE(97080), t143240, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t143236 = object(1); copyInto(t143236, ({ const Value t143237 = K_64580; ({ const Value t143238[] = {add(get(q2_64581, NM(302), SITE(97078)), Value(3.0))}; invoke(t143237, NM(466), SITE(97079), t143238, uint32_t(1)); }); })); Value{t143236}; }) : null)}; invoke(t143231, NM(1452), SITE(97081), t143232, uint32_t(6)); }); });
}
return undefined;
}
// shoetree 76918
Value w10536(const Call& c) { Globals& G = *now_; (void)c;     Value K_64669 = c[0]; Value q2_64670 = c[1]; Value T4_64671 = c[2]; 
Value P14_64672 = ({ const Value t143511[] = {K_64669, q2_64670, T4_64671}; call(G.straight_2405, undefined, t143511, uint32_t(3)); }); const Value t143512 = K_64669; needObject(t143512); Value c2_64673 = get(t143512, NM(127), SITE(97265)); Value wood4_64674 = ({ const Value t143513 = T4_64671; ({ const Value t143514[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t143513, NM(74), SITE(97266), t143514, uint32_t(1)); }); });
(void)({ const Value t143515 = T4_64671; ({ const Value t143516[] = {get(T4_64671, NM(0), SITE(97267)), get(T4_64671, NM(33), SITE(97268)), Value(3.4)}; invoke(t143515, NM(82), SITE(97269), t143516, uint32_t(3)); }); });
Value B8_64675 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t143517 = TX(51); set(c2_64673, NM(126), t143517, SITE(97270)); t143517; });
(void)({ const Value t143518 = P14_64672; ({ const Value t143519[] = {listed({({ const Value t143520 = element(B8_64675, 0.0); ({ const Value t143521[] = {Value(0.0), Value(3.0)}; invoke(t143520, NM(358), SITE(97271), t143521, uint32_t(2)); }); })}), wood4_64674, Value(Jmax(3.0, (0.5 * num(get(T4_64671, NM(361), SITE(97272))))))}; invoke(t143518, NM(372), SITE(97273), t143519, uint32_t(3)); }); });
(void)({ const Value t143522 = P14_64672; ({ const Value t143523[] = {B8_64675, wood4_64674, Value(Jmax(1.5, (0.16 * num(get(T4_64671, NM(361), SITE(97274))))))}; invoke(t143522, NM(372), SITE(97275), t143523, uint32_t(3)); }); });
(void)({ const Value t143524 = TX(678); set(c2_64673, NM(126), t143524, SITE(97276)); t143524; });
{ double j_64676 = 0.0;
for (; (j_64676 < 34.0); (j_64676 = (j_64676 + 1.0))) {
{
Value b_64677 = element(B8_64675, Jmod(j_64676, 7.0)); double e_64678 = double(i32((1.0 + ({ Value t143528 = ({ const Value t143526 = T4_64671; ({ const Value t143527[] = {Value((10.0 + j_64676))}; invoke(t143526, NM(313), SITE(97277), t143527, uint32_t(1)); }); }); (num(t143528) * (num(lengthOf(b_64677, SITE(97278))) - 1.0)); }))) | i32(0.0)); Value u_64679 = ({ const Value t143529 = T4_64671; ({ const Value t143530[] = {Value((50.0 + j_64676))}; invoke(t143529, NM(313), SITE(97279), t143530, uint32_t(1)); }); }); Value a2_64680 = ({ const Value t143531[] = {element(element(b_64677, (e_64678 - 1.0)), 0.0), element(({ const Value t143532 = element(b_64677, e_64678); truthy(t143532) ? t143532 : element(b_64677, (e_64678 - 1.0)); }), 0.0), u_64679}; call(G.mix_25, undefined, t143531, uint32_t(3)); }); Value h4_64681 = ({ const Value t143533[] = {element(element(b_64677, (e_64678 - 1.0)), 1.0), element(({ const Value t143534 = element(b_64677, e_64678); truthy(t143534) ? t143534 : element(b_64677, (e_64678 - 1.0)); }), 1.0), u_64679}; call(G.mix_25, undefined, t143533, uint32_t(3)); }); double l_64682 = (0.25 + (0.5 * num(({ const Value t143535 = T4_64671; ({ const Value t143536[] = {Value((90.0 + j_64676))}; invoke(t143535, NM(313), SITE(97280), t143536, uint32_t(1)); }); }))));
if (less(h4_64681, Value(1.8), 0)) {
continue;
}
double sw_64683 = (0.06 * std::sin(({ double t143537 = (num(get(K_64669, NM(90), SITE(97281))) * 1.3); (t143537 + j_64676); })));
(void)({ const Value t143538 = P14_64672; ({ const Value t143539[] = {listed({listed({listed({a2_64680, h4_64681}), listed({add(a2_64680, Value(sw_64683)), Value((num(h4_64681) - l_64682))})})}), ({ const Value t143540 = K_64669; ({ const Value t143541[] = {G.BLACK13_2364, Value(0.4)}; invoke(t143540, NM(359), SITE(97282), t143541, uint32_t(2)); }); }), Value(0.6)}; invoke(t143538, NM(372), SITE(97283), t143539, uint32_t(3)); }); });
(void)({ const Value t143542 = P14_64672; ({ const Value t143543[] = {listed({listed({Value((num(add(a2_64680, Value(sw_64683))) - 0.07)), Value((num(h4_64681) - l_64682))}), listed({Value((num(add(a2_64680, Value(sw_64683))) - 0.07)), Value(((num(h4_64681) - l_64682) - 0.2))}), listed({add(add(a2_64680, Value(sw_64683)), Value(0.22)), Value(((num(h4_64681) - l_64682) - 0.2))}), listed({add(add(a2_64680, Value(sw_64683)), Value(0.2)), Value(((num(h4_64681) - l_64682) - 0.12))}), listed({add(add(a2_64680, Value(sw_64683)), Value(0.06)), Value((num(h4_64681) - l_64682))})}), ({ const Value t143544 = T4_64671; ({ const Value t143545[] = {({ Value t143548 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t143548, double(i32((num(({ const Value t143546 = T4_64671; ({ const Value t143547[] = {Value((130.0 + j_64676))}; invoke(t143546, NM(313), SITE(97284), t143547, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t143544, NM(74), SITE(97285), t143545, uint32_t(1)); }); }), Value(false)}; invoke(t143542, NM(129), SITE(97286), t143543, uint32_t(3)); }); });
}
} }
return undefined;
}
// set5 77290
Value w10578(const Call& c) { (void)c;     Value n3_64879 = c[0]; Value f3_64880 = c[1]; 
return ({ const Value t143910 = global(NM(319), SITE(97482)); ({ const Value t143911[] = {made(SHAPE(14), {n3_64879}), Value(function(w10579, "", 2, {f3_64880}, 2))}; invoke(t143910, NM(320), SITE(97483), t143911, uint32_t(2)); }); });
}
// day4 78083
Value w10633(const Call& c) { (void)c;     Value e_65080 = c[0]; 
return Value(less(get(e_65080, NM(79), SITE(97671)), Value(0.6), 0));
}
// species 78160
Value w10646(const Call& c) { (void)c;     Value r_65102 = c[0]; 
return (less(r_65102, Value(0.74), 0) ? listed({TX(7184), Value(3.6), Value(9.5)}) : (less(r_65102, Value(0.86), 0) ? listed({TX(7006), Value(1.0), Value(2.2)}) : (less(r_65102, Value(0.94), 0) ? listed({TX(7007), Value(0.8), Value(1.7)}) : listed({TX(7185), Value(2.0), Value(4.0)}))));
}
// school 79581
Value w10739(const Call& c) { Globals& G = *now_; (void)c;     Value K_65588 = c[0]; Value i_65589 = c[1]; Value T4_65590 = c[2]; 
Value P14_65591 = ({ const Value t145391[] = {K_65588, T4_65590}; call(G.kit3_2511, undefined, t145391, uint32_t(2)); }); Value W6_65592 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t145392 = P14_65591; ({ const Value t145393[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W6_65592}; invoke(t145392, NM(259), SITE(98354), t145393, uint32_t(5)); }); });
(void)({ const Value t145394 = P14_65591; ({ const Value t145395[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_65589, NM(296), SITE(98355))}; invoke(t145394, NM(380), SITE(98356), t145395, uint32_t(9)); }); });
(void)({ const Value t145396 = P14_65591; ({ const Value t145397[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t145396, NM(259), SITE(98357), t145397, uint32_t(5)); }); });
(void)({ const Value t145398 = P14_65591; ({ const Value t145399[] = {TX(7233), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t145398, NM(60), SITE(98358), t145399, uint32_t(5)); }); });
(void)({ const Value t145400 = P14_65591; ({ const Value t145401[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t145400, NM(372), SITE(98359), t145401, uint32_t(3)); }); });
(void)({ const Value t145402 = P14_65591; ({ const Value t145403[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K_65588, NM(90), SITE(98360))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t145402, NM(129), SITE(98361), t145403, uint32_t(2)); }); });
(void)({ const Value t145404 = P14_65591; ({ const Value t145405[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t145406 = K_65588; ({ const Value t145407[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t145406, NM(405), SITE(98362), t145407, uint32_t(2)); }); })}; invoke(t145404, NM(129), SITE(98363), t145405, uint32_t(2)); }); });
(void)({ const Value t145408 = P14_65591; ({ const Value t145409[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t145408, NM(372), SITE(98364), t145409, uint32_t(3)); }); });
for (Walk t145410(listed({Value(9.0), Value(53.0)})); t145410.next();) { Value a2_65593 = t145410.now();
{
(void)({ const Value t145411 = P14_65591; ({ const Value t145412[] = {listed({listed({listed({a2_65593, Value(0.0)}), listed({a2_65593, Value(21.0)})})}), get(P14_65591, NM(365), SITE(98365)), Value(1.3)}; invoke(t145411, NM(372), SITE(98366), t145412, uint32_t(3)); }); });
(void)({ const Value t145413 = P14_65591; ({ const Value t145414[] = {Value((num(a2_65593) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t145413, NM(259), SITE(98367), t145414, uint32_t(5)); }); });
{ double e_65594 = 0.0;
for (; (e_65594 < 4.0); (e_65594 = (e_65594 + 1.0))) {
(void)({ const Value t145416 = P14_65591; ({ const Value t145417[] = {Value(({ double t145418 = (num(a2_65593) - 1.5); (t145418 + e_65594); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t145416, NM(383), SITE(98368), t145417, uint32_t(6)); }); });
} }
(void)({ const Value t145419 = P14_65591; ({ const Value t145420[] = {a2_65593, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t145419, NM(385), SITE(98369), t145420, uint32_t(6)); }); });
}
}
(void)({ const Value t145421 = P14_65591; ({ const Value t145422[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t145421, NM(259), SITE(98370), t145422, uint32_t(5)); }); });
(void)({ const Value t145423 = P14_65591; ({ const Value t145424[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t145423, NM(259), SITE(98371), t145424, uint32_t(5)); }); });
(void)({ const Value t145425 = P14_65591; ({ const Value t145426[] = {TX(7234), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t145425, NM(60), SITE(98372), t145426, uint32_t(5)); }); });
(void)({ const Value t145427 = K_65588; ({ const Value t145428[] = {made(SHAPE(534), {TX(7235), Value((num(get(i_65589, NM(283), SITE(98373))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(7236), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_65589, NM(298), SITE(98374))) - 1.0)), Value(function(w10740, "", 1, {K_65588, i_65589}, 2))}; invoke(t145427, NM(1450), SITE(98375), t145428, uint32_t(3)); }); });
(void)({ const Value t145429[] = {K_65588, i_65589, Value((num(get(i_65589, NM(298), SITE(98376))) - 1.0)), listed({listed({Value((num(get(P14_65591, NM(121), SITE(98377))) * 24.0)), made(SHAPE(1669), {Value(1.0), Value(1.0), Value((num(get(K_65588, NM(90), SITE(98378))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P14_65591, NM(121), SITE(98379))) * 31.0)), made(SHAPE(1669), {Value(1.0), Value((-1.0)), Value(((num(get(K_65588, NM(90), SITE(98380))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1670), {Value(1.0), TX(228), Value(0.84)})})})}; call(G.people3_2517, undefined, t145429, uint32_t(4)); });
return undefined;
}
// houseboats 79703
Value w10750(const Call& c) { Globals& G = *now_; (void)c;     Value K_65645 = c[0]; Value i_65646 = c[1]; Value T4_65647 = c[2]; 
Value o_65648 = ({ const Value t145599[] = {K_65645, i_65646, T4_65647, Value(0.8), Value(400.0)}; call(G.afloat2_2254, undefined, t145599, uint32_t(5)); });
if (!truthy(o_65648)) {
return undefined;
}
Value P14_65649 = ({ const Value t145600[] = {K_65645, get(o_65648, NM(807), SITE(98489)), made(SHAPE(1616), {get(o_65648, NM(121), SITE(98490)), Value(Jmax(1.0, (2.1 / num(get(o_65648, NM(361), SITE(98491))))))})}; call(G.kit3_2511, undefined, t145600, uint32_t(3)); }); Value q2_65650 = ({ Value t145601 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t145601, Jmod(num(get(i_65646, NM(296), SITE(98492))), 3.0)); });
(void)({ const Value t145602 = P14_65649; ({ const Value t145603[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t145602, NM(129), SITE(98493), t145603, uint32_t(2)); }); });
(void)({ const Value t145604 = P14_65649; ({ const Value t145605[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t145604, NM(259), SITE(98494), t145605, uint32_t(5)); }); });
(void)({ const Value t145606 = P14_65649; ({ const Value t145607[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_65646, NM(296), SITE(98495)), made(SHAPE(532), {Value(0.9)})}; invoke(t145606, NM(380), SITE(98496), t145607, uint32_t(10)); }); });
(void)({ const Value t145608 = P14_65649; ({ const Value t145609[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_65650}; invoke(t145608, NM(259), SITE(98497), t145609, uint32_t(5)); }); });
(void)({ const Value t145610 = P14_65649; ({ const Value t145611[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P14_65649, NM(365), SITE(98498)), Value(0.9)}; invoke(t145610, NM(372), SITE(98499), t145611, uint32_t(3)); }); });
(void)({ const Value t145612 = P14_65649; ({ const Value t145613[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_65650}; invoke(t145612, NM(129), SITE(98500), t145613, uint32_t(2)); }); });
(void)({ const Value t145614 = P14_65649; ({ const Value t145615[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P14_65649, NM(361), SITE(98501))))))}; invoke(t145614, NM(372), SITE(98502), t145615, uint32_t(3)); }); });
if (truthy(({ const Value t145616[] = {K_65645}; call(G.day6_2512, undefined, t145616, uint32_t(1)); }))) {
{ double e_65651 = 0.0;
for (; (e_65651 < 3.0); (e_65651 = (e_65651 + 1.0))) {
(void)({ const Value t145618 = P14_65649; ({ const Value t145619[] = {listed({listed({listed({Value(((-7.0) + (e_65651 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_65651 * 4.0))), Value(5.4)})})}), ({ Value t145620 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t145620, e_65651); }), Value(Jmax(1.6, (0.4 * num(get(P14_65649, NM(361), SITE(98503))))))}; invoke(t145618, NM(372), SITE(98504), t145619, uint32_t(3)); }); });
} }
}
(void)({ const Value t145621 = P14_65649; ({ const Value t145622[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P14_65649, NM(365), SITE(98505)), Value(0.9)}; invoke(t145621, NM(372), SITE(98506), t145622, uint32_t(3)); }); });
(void)({ const Value t145623[] = {K_65645, P14_65649, Value((-11.0)), Value(14.0)}; call(G.wake3_2255, undefined, t145623, uint32_t(4)); });
(void)({ const Value t145624[] = {K_65645, P14_65649, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror_351, undefined, t145624, uint32_t(5)); });
(void)({ const double t145625 = 1.0; set(get(K_65645, NM(127), SITE(98507)), NM(72), Value(t145625), SITE(98508)); t145625; });
return undefined;
}
// blast 81469
Value w10944(const Call& c) { Globals& G = *now_; (void)c;     Value K_66749 = c[0]; Value q2_66750 = c[1]; Value T4_66751 = c[2]; 
double t_66752 = Jmod(num(({ Value t148484 = get(K_66749, NM(90), SITE(100282)); add(t148484, Value((num(({ const Value t148482 = T4_66751; ({ const Value t148483[] = {Value(1.0)}; invoke(t148482, NM(313), SITE(100283), t148483, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_66753 = get(T4_66751, NM(0), SITE(100284)); Value m3_66754 = get(T4_66751, NM(361), SITE(100285));
if ((t_66752 > 30.0)) {
return undefined;
}
Value col_66755 = ({ const Value t148485 = K_66749; ({ const Value t148486[] = {get(get(K_66749, NM(97), SITE(100286)), NM(399), SITE(100287)), ({ const Value t148487 = get(K_66749, NM(97), SITE(100288)); ({ const Value t148488[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t148487, NM(393), SITE(100289), t148488, uint32_t(1)); }); }), Value(0.7)}; invoke(t148485, NM(360), SITE(100290), t148486, uint32_t(3)); }); });
{ double e_66756 = 0.0;
for (; (e_66756 < 9.0); (e_66756 = (e_66756 + 1.0))) {
{
Value u_66757 = ({ const Value t148490[] = {Value(((t_66752 - (e_66756 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp_24, undefined, t148490, uint32_t(3)); });
if (less(u_66757, Value(0.0), 2)) {
continue;
}
double h4_66758 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_66757) * 3.4))), 3.0))); double a2_66759 = ((e_66756 - 4.0) * 15.0);
(void)({ Value t148495 = get(K_66749, NM(127), SITE(100291)); Value t148496 = add(x_66753, Value(((a2_66759 + (26.0 * num(u_66757))) * num(m3_66754)))); double t148497 = ({ Value t148492 = get(T4_66751, NM(33), SITE(100292)); (num(t148492) - ((6.0 + (h4_66758 * (0.7 + (0.5 * num(({ const Value t148491[] = {Value(e_66756), Value(3.0)}; call(G.hash_28, undefined, t148491, uint32_t(2)); })))))) * num(m3_66754))); }); double t148498 = ((9.0 + (22.0 * num(u_66757))) * num(m3_66754)); double t148499 = ({ double t148494 = (0.62 * (1.0 - num(u_66757))); (t148494 * num(({ const Value t148493[] = {u_66757, Value(0.0), Value(0.02)}; call(G.ease_27, undefined, t148493, uint32_t(3)); }))); }); f191(t148495, t148496, Value(t148497), t148498, col_66755, Value(t148499), Value(e_66756)); });
}
} }
return undefined;
}
// function 82994
Value w11056(const Call& c) { (void)c;     Value k_67416 = c[0]; 
return listed({k_67416, listed({listed({TX(7371), TX(7372), TX(7373), TX(7374), TX(7375), TX(7376), TX(7377), TX(7378), TX(7379), TX(7380), TX(7381), TX(7382), TX(7383), TX(7384), TX(7385), TX(7386), TX(7387), TX(7388), TX(7389), TX(7390), TX(7391), TX(7392), TX(7393), TX(7394)}), listed({TX(7395), TX(7396), TX(7397), TX(7398), TX(7399), TX(7400), TX(7401), TX(7402), TX(7403), TX(7404), TX(7405), TX(7381), TX(7406), TX(7407)})})});
}
// thorn 83124
Value w11071(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67517 = c[0]; 
Value L2_67519 = Value(array()); Value W6_67520 = Value(array()); double n3_67521 = (3.0 + double(i32((num(f11072(1.0, s2_67517)) * 2.0)) | i32(0.0)));
{ double i_67523 = 0.0;
for (; (i_67523 < n3_67521); (i_67523 = (i_67523 + 1.0))) {
{
double a2_67524 = ({ double t150318 = ((i_67523 - ((n3_67521 - 1.0) / 2.0)) * 0.5); (t150318 + (0.3 * (num(f11072((2.0 + i_67523), s2_67517)) - 0.5))); }); double l_67525 = (0.62 + (0.22 * num(f11072((8.0 + i_67523), s2_67517)))); double x_67526 = ((std::sin(a2_67524) * l_67525) * 0.8); double y_67527 = (std::cos(a2_67524) * l_67525);
(void)({ const Value t150319 = W6_67520; ({ const Value t150320[] = {({ const Value t150321[] = {Value(0.0), Value(0.0), Value((x_67526 * 0.5)), Value((y_67527 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick3_2588, undefined, t150321, uint32_t(6)); }), ({ const Value t150322[] = {Value((x_67526 * 0.5)), Value((y_67527 * 0.62)), Value(x_67526), Value(y_67527), Value(0.015), Value(0.006)}; call(G.stick3_2588, undefined, t150322, uint32_t(6)); })}; invoke(t150319, NM(5), SITE(101382), t150320, uint32_t(2)); }); });
{ double e_67528 = 0.0;
for (; (e_67528 < 2.0); (e_67528 = (e_67528 + 1.0))) {
(void)({ const Value t150324 = L2_67519; ({ const Value t150325[] = {({ const Value t150326[] = {Value(({ double t150328 = ({ double t150327 = (num(s2_67517) * 5.0); (t150327 + (i_67523 * 3.0)); }); (t150328 + e_67528); })), Value((x_67526 + (0.16 * (num(f11072(({ double t150329 = (20.0 + (i_67523 * 2.0)); (t150329 + e_67528); }), s2_67517)) - 0.5)))), Value(((y_67527 + 0.06) + (0.12 * (num(f11072(({ double t150330 = (40.0 + (i_67523 * 2.0)); (t150330 + e_67528); }), s2_67517)) - 0.3)))), Value((0.2 + (0.07 * num(f11072((60.0 + i_67523), s2_67517))))), Value((0.1 + (0.05 * num(f11072((70.0 + i_67523), s2_67517))))), Value(11.0), Value(0.22)}; call(G.lobe_2589, undefined, t150326, uint32_t(7)); })}; invoke(t150324, NM(5), SITE(101383), t150325, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t150331[] = {({ const Value t150332[] = {L2_67519, W6_67520}; call(G.many3_2587, undefined, t150332, uint32_t(2)); }), G.ball2_2593}; call(G.far4_2591, undefined, t150331, uint32_t(2)); });
}
// roofbags 83488
Value w11133(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67735 = c[0]; Value a2_67736 = c[1]; Value b_67737 = c[2]; Value y_67738 = c[3]; 
Value x_67739 = a2_67736;
{ double i_67740 = 0.0;
for (; ({ Value t150633 = x_67739; less(t150633, Value((num(b_67737) - 0.3)), 0); }); (i_67740 = (i_67740 + 1.0))) {
{
double w_67741 = (0.42 + (0.4 * num(({ const Value t150634[] = {Value(i_67740), Value(5.0)}; call(G.hash_28, undefined, t150634, uint32_t(2)); })))); double h4_67742 = (0.26 + (0.34 * num(({ const Value t150635[] = {Value(i_67740), Value(6.0)}; call(G.hash_28, undefined, t150635, uint32_t(2)); }))));
(void)({ const Value t150636 = c2_67735; ({ const Value t150637[] = {x_67739, add(y_67738, Value(0.05)), Value(Jmin(w_67741, (num(b_67737) - num(x_67739)))), Value(h4_67742)}; invoke(t150636, NM(391), SITE(101468), t150637, uint32_t(4)); }); });
if (less(({ const Value t150638[] = {Value(i_67740), Value(7.0)}; call(G.hash_28, undefined, t150638, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t150639 = c2_67735; ({ const Value t150640[] = {add(x_67739, Value(0.06)), add(add(y_67738, Value(0.05)), Value(h4_67742)), Value((w_67741 * 0.6)), Value(0.2)}; invoke(t150639, NM(391), SITE(101469), t150640, uint32_t(4)); }); });
}
(void)(x_67739 = add(x_67739, Value((w_67741 + 0.03))));
}
} }
(void)({ const Value t150641 = c2_67735; ({ const Value t150642[] = {a2_67736, add(y_67738, Value(0.05))}; invoke(t150641, NM(149), SITE(101470), t150642, uint32_t(2)); }); });
(void)({ const Value t150643 = c2_67735; ({ const Value t150644[] = {b_67737, add(y_67738, Value(0.05))}; invoke(t150643, NM(62), SITE(101471), t150644, uint32_t(2)); }); });
return Value(true);
}
// function 84752
Value w11307(const Call& c) { (void)c;     Value a2_68638 = c[0]; 
return listed({listed({a2_68638, Value(0.0)}), listed({a2_68638, Value(4.4)})});
}
// shoreline 84993
Value w11325(const Call& c) { Globals& G = *now_; (void)c;     Value K_68762 = c[0]; Value i_68763 = c[1]; Value T4_68764 = c[2]; Value d_68765 = c[3]; 
Value z_68766 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t153538[] = {get(get(K_68762, NM(308), SITE(103389)), NM(296), SITE(103390)), Value(620.0), Value((num(get(i_68763, NM(283), SITE(103391))) / 900.0))}; call(G.noise_29, undefined, t153538, uint32_t(3)); })))))), d_68765); double m3_68767 = ({ Value t153539 = get(K_68762, NM(101), SITE(103392)); (num(t153539) / num(add(z_68766, get(K_68762, NM(409), SITE(103393))))); });
return ({ Obj* t153540 = object(4); copyInto(t153540, T4_68764); t153540->put(NM(298), z_68766); t153540->put(NM(361), Value(m3_68767)); t153540->put(NM(300), ({ const Value t153541 = K_68762; ({ const Value t153542[] = {get(i_68763, NM(283), SITE(103394)), z_68766}; invoke(t153541, NM(419), SITE(103395), t153542, uint32_t(2)); }); })); Value{t153540}; });
}
// hallgate 86933
Value w11475(const Call& c) { Globals& G = *now_; (void)c;     Value K_69379 = c[0]; Value i_69380 = c[1]; Value T4_69381 = c[2]; 
Value P14_69382 = ({ const Value t155323[] = {K_69379, i_69380, T4_69381}; call(G.PT_2706, undefined, t155323, uint32_t(3)); }); const Value t155324 = T4_69381; needObject(t155324); Value r_69383 = get(t155324, NM(313), SITE(104447)); Value wall4_69384 = ({ const Value t155325 = T4_69381; ({ const Value t155326[] = {({ Value t155328 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t155328, double(i32((num(({ const Value t155327[] = {Value(1.0)}; call(r_69383, undefined, t155327, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t155325, NM(366), SITE(104448), t155326, uint32_t(1)); }); }); Value green4_69385 = ({ const Value t155329 = T4_69381; ({ const Value t155330[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t155329, NM(366), SITE(104449), t155330, uint32_t(1)); }); }); Value pale2_69386 = ({ const Value t155331 = T4_69381; ({ const Value t155332[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t155331, NM(366), SITE(104450), t155332, uint32_t(1)); }); }); Value dk_69387 = ({ const Value t155333 = K_69379; ({ const Value t155334[] = {({ const Value t155335 = K_69379; ({ const Value t155336[] = {({ const Value t155337 = get(K_69379, NM(97), SITE(104451)); ({ const Value t155338[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t155337, NM(393), SITE(104452), t155338, uint32_t(1)); }); }), G.WARM16_2701, Value((0.5 * num(get(get(K_69379, NM(97), SITE(104453)), NM(79), SITE(104454)))))}; invoke(t155335, NM(360), SITE(104455), t155336, uint32_t(3)); }); })}; invoke(t155333, NM(359), SITE(104456), t155334, uint32_t(1)); }); });
(void)({ const Value t155339 = P14_69382; ({ const Value t155340[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t155341 = T4_69381; ({ const Value t155342[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t155341, NM(366), SITE(104457), t155342, uint32_t(1)); }); })}; invoke(t155339, NM(259), SITE(104458), t155340, uint32_t(5)); }); });
(void)({ const Value t155343 = P14_69382; ({ const Value t155344[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall4_69384}; invoke(t155343, NM(259), SITE(104459), t155344, uint32_t(5)); }); });
(void)({ const Value t155345 = P14_69382; ({ const Value t155346[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall4_69384}; invoke(t155345, NM(259), SITE(104460), t155346, uint32_t(5)); }); });
for (Walk t155347(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t155347.next();) { const Value t155348 = listOf(t155347.now()); Value a2_69389 = element(t155348, 0.0); Value w_69390 = element(t155348, 1.0); Value h4_69391 = element(t155348, 2.0);
{
(void)({ const Value t155349 = P14_69382; ({ const Value t155350[] = {listed({listed({Value((num(a2_69389) - num(w_69390))), Value(0.5)}), listed({Value((num(a2_69389) - num(w_69390))), Value((num(h4_69391) - 0.8))}), listed({Value((num(a2_69389) - num(w_69390))), h4_69391, a2_69389, add(h4_69391, Value(0.1))}), listed({add(a2_69389, w_69390), h4_69391, add(a2_69389, w_69390), Value((num(h4_69391) - 0.8))}), listed({add(a2_69389, w_69390), Value(0.5)})}), dk_69387}; invoke(t155349, NM(596), SITE(104461), t155350, uint32_t(2)); }); });
(void)({ const Value t155351 = P14_69382; ({ const Value t155352[] = {listed({listed({Value(((num(a2_69389) - num(w_69390)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_69389) - num(w_69390)) - 0.3)), Value((num(h4_69391) - 0.7))}), listed({Value(((num(a2_69389) - num(w_69390)) - 0.2)), add(h4_69391, Value(0.5)), a2_69389, add(h4_69391, Value(0.6))}), listed({add(add(a2_69389, w_69390), Value(0.2)), add(h4_69391, Value(0.5)), add(add(a2_69389, w_69390), Value(0.3)), Value((num(h4_69391) - 0.7))}), listed({add(add(a2_69389, w_69390), Value(0.3)), Value(0.5)})}), null, pale2_69386}; invoke(t155351, NM(596), SITE(104462), t155352, uint32_t(3)); }); });
}
}

(void)f11476((-7.6), 4.6, 5.3, 1.5, P14_69382, green4_69385, T4_69381);
(void)f11476(7.6, 4.6, 5.3, 1.5, P14_69382, green4_69385, T4_69381);
(void)f11476(0.0, 6.2, 7.5, 2.0, P14_69382, green4_69385, T4_69381);
(void)({ const Value t155353 = P14_69382; ({ const Value t155354[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t155355 = T4_69381; ({ const Value t155356[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t155355, NM(366), SITE(104463), t155356, uint32_t(1)); }); })}; invoke(t155353, NM(259), SITE(104464), t155354, uint32_t(5)); }); });
(void)({ const Value t155357 = P14_69382; ({ const Value t155358[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t155359 = T4_69381; ({ const Value t155360[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t155359, NM(366), SITE(104465), t155360, uint32_t(1)); }); }), Value(false)}; invoke(t155357, NM(259), SITE(104466), t155358, uint32_t(6)); }); });
for (Walk t155361(listed({Value((-3.4)), Value(3.4)})); t155361.next();) { Value a2_69397 = t155361.now();
(void)({ const Value t155362[] = {K_69379, P14_69382, a2_69397, Value(3.6), get(G.NEON2_1561, NM(278), SITE(104467)), Value(0.5)}; call(G.silk_2724, undefined, t155362, uint32_t(6)); });
}
for (Walk t155363(listed({Value((-1.0)), Value(1.0)})); t155363.next();) { Value d_69398 = t155363.now();
{
(void)({ const Value t155364 = P14_69382; ({ const Value t155365[] = {({ const Value t155366[] = {add(get(i_69380, NM(296), SITE(104468)), d_69398), Value((num(d_69398) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob_1580, undefined, t155366, uint32_t(7)); }), ({ const Value t155367 = T4_69381; ({ const Value t155368[] = {listed({Value(78.0), Value(110.0), Value(58.0)})}; invoke(t155367, NM(366), SITE(104469), t155368, uint32_t(1)); }); })}; invoke(t155364, NM(129), SITE(104470), t155365, uint32_t(2)); }); });
(void)({ const Value t155369 = P14_69382; ({ const Value t155370[] = {listed({listed({listed({Value((num(d_69398) * 14.4)), Value(0.0)}), listed({Value((num(d_69398) * 14.4)), Value(1.4)})})}), ({ const Value t155371 = T4_69381; ({ const Value t155372[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t155371, NM(366), SITE(104471), t155372, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T4_69381, NM(361), SITE(104472))))))}; invoke(t155369, NM(372), SITE(104473), t155370, uint32_t(3)); }); });
}
}
return undefined;
}
// step3 87234
Value f11504(double a2_69618, double w2_69619, double y2_69620, double h4_69621, Value P14_69604, Value roof4_69608, Value gold_69609, Value T4_69603) { 
(void)({ const Value t156072 = P14_69604; ({ const Value t156073[] = {listed({listed({Value((a2_69618 - w2_69619)), Value(y2_69620)}), listed({Value((a2_69618 - (w2_69619 * 0.78))), Value((y2_69620 + h4_69621))}), listed({Value((a2_69618 + (w2_69619 * 0.78))), Value((y2_69620 + h4_69621))}), listed({Value((a2_69618 + w2_69619)), Value(y2_69620)})}), roof4_69608}; invoke(t156072, NM(129), SITE(104875), t156073, uint32_t(2)); }); });
for (Walk t156074(listed({Value((-1.0)), Value(1.0)})); t156074.next();) { Value d_69622 = t156074.now();
(void)({ const Value t156075 = P14_69604; ({ const Value t156076[] = {listed({listed({Value((a2_69618 + (num(d_69622) * w2_69619))), Value(y2_69620)}), listed({Value((a2_69618 + (num(d_69622) * (w2_69619 + 1.0)))), Value((y2_69620 + 0.2)), Value((a2_69618 + (num(d_69622) * (w2_69619 + 1.2)))), Value((y2_69620 + 1.3))})}), null, gold_69609}; invoke(t156075, NM(596), SITE(104876), t156076, uint32_t(3)); }); });
}
if (less(get(T4_69603, NM(361), SITE(104877)), Value(2.4), 1)) {
(void)({ const Value t156077 = P14_69604; ({ const Value t156078[] = {listed({({ Arr* t156079 = array(1); spread(t156079, ({ const Value t156080 = global(NM(319), SITE(104878)); ({ const Value t156081[] = {made(SHAPE(14), {Value(25.0)}), Value(function(w11505, "", 2, {Value(a2_69618), Value(w2_69619), Value(y2_69620)}, 2))}; invoke(t156080, NM(320), SITE(104879), t156081, uint32_t(2)); }); })); Value{t156079}; })}), gold_69609, Value(1.0)}; invoke(t156077, NM(372), SITE(104880), t156078, uint32_t(3)); }); });
}
return undefined;
}
// bowl 88464
Value w11589(const Call& c) { Globals& G = *now_; (void)c;     Value K_70265 = c[0]; Value i_70266 = c[1]; Value T4_70267 = c[2]; 
Value P14_70268 = ({ const Value t157774[] = {K_70265, T4_70267}; call(G.P02_2742, undefined, t157774, uint32_t(2)); }); const Value t157775 = K_70265; needObject(t157775); Value L2_70269 = get(t157775, NM(97), SITE(105890)); const Value t157776 = T4_70267; needObject(t157776); Value r_70270 = get(t157776, NM(313), SITE(105891));
(void)({ const Value t157777 = P14_70268; ({ const Value t157778[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t157779 = T4_70267; ({ const Value t157780[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t157779, NM(366), SITE(105892), t157780, uint32_t(1)); }); })}; invoke(t157777, NM(596), SITE(105893), t157778, uint32_t(2)); }); });
{ double y_70271 = 0.0;
for (; (y_70271 < 6.0); (y_70271 = (y_70271 + 1.0))) {
{ double e_70272 = 0.0;
for (; (e_70272 < 26.0); (e_70272 = (e_70272 + 1.0))) {
{
double x_70273 = ((-74.0) + (e_70272 * 5.8)); Value k_70274 = ({ const Value t157783[] = {get(i_70266, NM(296), SITE(105894)), Value(y_70271), Value(e_70272)}; call(G.hash_28, undefined, t157783, uint32_t(3)); });
if ((std::fabs((x_70273 + 2.8)) > (62.0 + (y_70271 * 3.0)))) {
continue;
}
(void)({ const Value t157784 = P14_70268; ({ const Value t157785[] = {Value(x_70273), Value((3.0 + (y_70271 * 5.0))), Value(5.2), Value(4.4), ({ const Value t157786 = T4_70267; ({ const Value t157787[] = {({ Value t157788 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t157788, double(i32((num(k_70274) * 5.0)) | i32(0.0))); })}; invoke(t157786, NM(366), SITE(105895), t157787, uint32_t(1)); }); }), Value(false)}; invoke(t157784, NM(259), SITE(105896), t157785, uint32_t(6)); }); });
if (less(k_70274, Value(0.86), 1)) {
(void)({ const Value t157789 = P14_70268; ({ const Value t157790[] = {Value((x_70273 + 0.6)), Value((4.0 + (y_70271 * 5.0))), Value(4.0), Value(2.4), ({ const Value t157791[] = {K_70265, Value(Jmod((num(k_70274) * 7.0), 1.0))}; call(G.pane2_1565, undefined, t157791, uint32_t(2)); }), Value(false)}; invoke(t157789, NM(259), SITE(105897), t157790, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t157792 = P14_70268; ({ const Value t157793[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t157794 = T4_70267; ({ const Value t157795[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t157794, NM(366), SITE(105898), t157795, uint32_t(1)); }); })}; invoke(t157792, NM(129), SITE(105899), t157793, uint32_t(2)); }); });
for (Walk t157796(listed({Value((-12.0)), Value(12.0)})); t157796.next();) { Value a2_70275 = t157796.now();
(void)({ const Value t157797 = P14_70268; ({ const Value t157798[] = {Value((num(a2_70275) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t157799[] = {K_70265, Value(0.5)}; call(G.shade7_2744, undefined, t157799, uint32_t(2)); })}; invoke(t157797, NM(259), SITE(105900), t157798, uint32_t(5)); }); });
}
if (less(get(L2_70269, NM(79), SITE(105901)), Value(0.01), 1)) {
(void)({ const Value t157800[] = {K_70265, ({ const Value t157801 = P14_70268; ({ const Value t157802[] = {Value(0.0)}; invoke(t157801, NM(300), SITE(105902), t157802, uint32_t(1)); }); }), ({ const Value t157803 = P14_70268; ({ const Value t157804[] = {Value(38.0)}; invoke(t157803, NM(367), SITE(105903), t157804, uint32_t(1)); }); }), Value((80.0 * num(get(T4_70267, NM(361), SITE(105904))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L2_70269, NM(79), SITE(105905)))))}; call(G.glow_1567, undefined, t157800, uint32_t(6)); });
}
(void)({ r_70270; undefined; });
return undefined;
}
// function 89044
Value w11650(const Call& c) { (void)c;   const double n3_70700 = num(c.fn->held_()[0]); const Value K_70694 = c.fn->held_()[1]; const Value q2_70695 = c.fn->held_()[2]; const double dir_70697 = num(c.fn->held_()[3]); const Value u_70698 = c.fn->held_()[4];   
{ double j_70701 = 0.0;
for (; (j_70701 < n3_70700); (j_70701 = (j_70701 + 1.0))) {
(void)({ const Value t159166 = K_70694; ({ const Value t159167[] = {((j_70701 == (n3_70700 - 1.0)) ? TX(1708) : TX(1169)), ({ Value t159168 = get(q2_70695, NM(283), SITE(106706)); add(t159168, Value((dir_70697 * (num(u_70698) - (j_70701 * 2.7))))); }), ({ Value t159169 = get(q2_70695, NM(298), SITE(106707)); add(t159169, Value((Jmod(j_70701, 3.0) * 0.9))); }), made(SHAPE(1803), {Value(dir_70697), Value(({ double t159170 = (num(u_70698) * 1.6); (t159170 + j_70701); })), ({ Value t159171 = get(K_70694, NM(90), SITE(106708)); add(t159171, Value(j_70701)); }), TX(6898), Value(double(i32(j_70701) & i32(3.0)))})}; invoke(t159166, NM(923), SITE(106709), t159167, uint32_t(4)); }); });
} }
(void)({ Value t159173 = ({ Value t159172 = get(q2_70695, NM(283), SITE(106710)); add(t159172, Value((dir_70697 * num(add(u_70698, Value(3.0)))))); }); Value t159174 = get(q2_70695, NM(298), SITE(106711)); Value t159175 = get(q2_70695, NM(302), SITE(106712)); f3611(K_70694, t159173, t159174, t159175, dir_70697, Value((num(u_70698) * 4.2))); });
(void)({ Value t159177 = ({ Value t159176 = get(q2_70695, NM(283), SITE(106713)); add(t159176, Value((dir_70697 * ((num(u_70698) - (n3_70700 * 2.7)) - 0.6)))); }); double t159178 = (num(get(q2_70695, NM(298), SITE(106714))) - 0.3); Value t159179 = add(get(q2_70695, NM(302), SITE(106715)), Value(1.0)); f3611(K_70694, t159177, Value(t159178), t159179, dir_70697, Value(((num(u_70698) * 4.2) + 1.0))); });
return undefined;
}
// softly 91086
Value w11826(const Call& c) { (void)c;     Value z_71337 = c[0]; Value f3_71338 = c[1]; 
if (less(z_71337, Value(100.0), 0)) {
return ({ const Value t160589[] = {Value(0.0)}; call(f3_71338, undefined, t160589, uint32_t(1)); });
}
double r_71339 = Jmin((num(z_71337) * 0.42), 520.0);
return Value((num(({ Value t160600 = ({ Value t160598 = ({ Value t160596 = ({ Value t160594 = ({ Value t160592 = ({ const Value t160590[] = {Value((-r_71339))}; call(f3_71338, undefined, t160590, uint32_t(1)); }); add(t160592, ({ const Value t160591[] = {Value(((-r_71339) * 0.6))}; call(f3_71338, undefined, t160591, uint32_t(1)); })); }); add(t160594, ({ const Value t160593[] = {Value(((-r_71339) * 0.2))}; call(f3_71338, undefined, t160593, uint32_t(1)); })); }); add(t160596, ({ const Value t160595[] = {Value((r_71339 * 0.2))}; call(f3_71338, undefined, t160595, uint32_t(1)); })); }); add(t160598, ({ const Value t160597[] = {Value((r_71339 * 0.6))}; call(f3_71338, undefined, t160597, uint32_t(1)); })); }); add(t160600, ({ const Value t160599[] = {Value(r_71339)}; call(f3_71338, undefined, t160599, uint32_t(1)); })); })) / 6.0));
}
// function 91114
Value w11832(const Call& c) { Globals& G = *now_; (void)c;     Value e_71371 = c[0]; 
return ({ const Value t160633 = ({ const Value t160632[] = {e_71371}; call(G.day12_2835, undefined, t160632, uint32_t(1)); }); !truthy(t160633) ? t160633 : Value(less(get(get(e_71371, NM(309), SITE(107516)), NM(603), SITE(107517)), Value(0.1), 0)); });
}
// mangrove 92044
Value w11878(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71513 = c[0]; 
Value m3_71514 = Value(array());
{ double i_71516 = 0.0;
for (; (i_71516 < 7.0); (i_71516 = (i_71516 + 1.0))) {
{
double u_71517 = (((i_71516 / 6.0) * 2.0) - 1.0);
(void)({ const Value t160834 = m3_71514; ({ const Value t160835[] = {({ const Value t160836[] = {Value(({ double t160837 = (num(s2_71513) * 7.0); (t160837 + i_71516); })), Value((u_71517 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_71517 * u_71517)))) + (0.06 * num(({ const Value t160838[] = {s2_71513, Value(i_71516)}; call(G.hash_28, undefined, t160838, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob_1580, undefined, t160836, uint32_t(7)); })}; invoke(t160834, NM(5), SITE(107669), t160835, uint32_t(1)); }); });
}
} }
(void)({ const Value t160839 = m3_71514; ({ const Value t160840[] = {({ const Value t160841[] = {Value((num(s2_71513) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob_1580, undefined, t160841, uint32_t(7)); })}; invoke(t160839, NM(5), SITE(107670), t160840, uint32_t(1)); }); });
{ double i_71518 = 0.0;
for (; (i_71518 < 9.0); (i_71518 = (i_71518 + 1.0))) {
{
double x_71519 = ((((i_71518 / 8.0) * 2.0) - 1.0) * 0.6); double k_71520 = (0.06 * (num(({ const Value t160843[] = {s2_71513, Value(i_71518), Value(2.0)}; call(G.hash_28, undefined, t160843, uint32_t(3)); })) - 0.5));
(void)({ const Value t160844 = m3_71514; ({ const Value t160845[] = {listed({listed({Value((x_71519 * 0.7)), Value(0.5)}), listed({Value(((x_71519 * 0.95) + k_71520)), Value(0.24)}), listed({Value(((x_71519 * 1.05) + k_71520)), Value(0.0)}), listed({Value((((x_71519 * 1.05) + k_71520) + 0.022)), Value(0.0)}), listed({Value((((x_71519 * 0.95) + k_71520) + 0.024)), Value(0.25)}), listed({Value(((x_71519 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t160844, NM(5), SITE(107671), t160845, uint32_t(1)); }); });
}
} }
Value g_71515 = ({ const Value t160846[] = {m3_71514}; call(G.many_1576, undefined, t160846, uint32_t(1)); });
(void)({ const double t160847 = 12.0; set(g_71515, NM(1400), Value(t160847), SITE(107672)); t160847; });
(void)({ const Value t160848 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_71515, NM(449), t160848, SITE(107673)); t160848; });
return g_71515;
}
// turtlenest 93504
Value w11986(const Call& c) { Globals& G = *now_; (void)c;     Value K_72302 = c[0]; Value q2_72303 = c[1]; Value T4_72304 = c[2]; 
Value P14_72305 = ({ const Value t163339[] = {K_72302, T4_72304}; call(G.small6_2872, undefined, t163339, uint32_t(2)); });
for (Walk t163340(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t163340.next();) { Value a2_72306 = t163340.now();
(void)({ const Value t163341 = P14_72305; ({ const Value t163342[] = {listed({listed({listed({a2_72306, Value(0.0)}), listed({a2_72306, Value(1.1)})})}), ({ const Value t163343 = T4_72304; ({ const Value t163344[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t163343, NM(74), SITE(109116), t163344, uint32_t(1)); }); }), Value(1.4)}; invoke(t163341, NM(372), SITE(109117), t163342, uint32_t(3)); }); });
}
(void)({ const Value t163345 = P14_72305; ({ const Value t163346[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t163347 = T4_72304; ({ const Value t163348[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t163347, NM(74), SITE(109118), t163348, uint32_t(1)); }); }), Value(1.2)}; invoke(t163345, NM(372), SITE(109119), t163346, uint32_t(3)); }); });
(void)({ const Value t163349 = P14_72305; ({ const Value t163350[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t163351 = T4_72304; ({ const Value t163352[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t163351, NM(74), SITE(109120), t163352, uint32_t(1)); }); })}; invoke(t163349, NM(259), SITE(109121), t163350, uint32_t(5)); }); });
(void)({ const Value t163353 = P14_72305; ({ const Value t163354[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t163355 = T4_72304; ({ const Value t163356[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t163355, NM(74), SITE(109122), t163356, uint32_t(1)); }); }), Value(false)}; invoke(t163353, NM(130), SITE(109123), t163354, uint32_t(5)); }); });
(void)({ const Value t163357 = P14_72305; ({ const Value t163358[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t163359 = T4_72304; ({ const Value t163360[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t163359, NM(74), SITE(109124), t163360, uint32_t(1)); }); }), Value(false)}; invoke(t163357, NM(130), SITE(109125), t163358, uint32_t(5)); }); });
(void)({ const Value t163361 = P14_72305; ({ const Value t163362[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t163363 = T4_72304; ({ const Value t163364[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t163363, NM(74), SITE(109126), t163364, uint32_t(1)); }); }), Value(1.2)}; invoke(t163361, NM(372), SITE(109127), t163362, uint32_t(3)); }); });
return undefined;
}
// evac 93730
Value w12012(const Call& c) { Globals& G = *now_; (void)c;     Value K_72480 = c[0]; Value q2_72481 = c[1]; Value T4_72482 = c[2]; 
Value P14_72483 = ({ const Value t163841[] = {K_72480, T4_72482}; call(G.small6_2872, undefined, t163841, uint32_t(2)); }); const Value t163842 = K_72480; needObject(t163842); Value c2_72484 = get(t163842, NM(127), SITE(109470));
(void)({ const Value t163843 = P14_72483; ({ const Value t163844[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t163845 = T4_72482; ({ const Value t163846[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t163845, NM(74), SITE(109471), t163846, uint32_t(1)); }); }), Value(1.7)}; invoke(t163843, NM(372), SITE(109472), t163844, uint32_t(3)); }); });
(void)({ const Value t163847 = P14_72483; ({ const Value t163848[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t163849 = T4_72482; ({ const Value t163850[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t163849, NM(74), SITE(109473), t163850, uint32_t(1)); }); })}; invoke(t163847, NM(259), SITE(109474), t163848, uint32_t(5)); }); });
(void)({ const Value t163851 = c2_72484; invoke(t163851, NM(148), SITE(109475), nullptr, uint32_t(0)); });
(void)({ const Value t163852 = c2_72484; ({ const Value t163853[] = {({ const Value t163854 = P14_72483; ({ const Value t163855[] = {Value(0.0)}; invoke(t163854, NM(300), SITE(109476), t163855, uint32_t(1)); }); }), ({ const Value t163856 = P14_72483; ({ const Value t163857[] = {Value(2.75)}; invoke(t163856, NM(367), SITE(109477), t163857, uint32_t(1)); }); }), Value((0.34 * num(get(P14_72483, NM(361), SITE(109478))))), Value(0.0), Value(G.TAU52_2859)}; invoke(t163852, NM(162), SITE(109479), t163853, uint32_t(5)); }); });
(void)({ const Value t163860 = ({ const Value t163858 = K_72480; ({ const Value t163859[] = {G.WHITE26_2860, Value(0.95)}; invoke(t163858, NM(359), SITE(109480), t163859, uint32_t(2)); }); }); set(c2_72484, NM(146), t163860, SITE(109481)); t163860; });
(void)({ const double t163861 = Jmax(1.0, (0.09 * num(get(P14_72483, NM(361), SITE(109482))))); set(c2_72484, NM(147), Value(t163861), SITE(109483)); t163861; });
(void)({ const Value t163862 = c2_72484; invoke(t163862, NM(150), SITE(109484), nullptr, uint32_t(0)); });
(void)({ const double t163863 = 0.9; set(c2_72484, NM(147), Value(t163863), SITE(109485)); t163863; });
(void)({ const Value t163864 = P14_72483; ({ const Value t163865[] = {TX(7722), Value(0.0), Value(2.1), Value(0.2), ({ const Value t163866 = K_72480; ({ const Value t163867[] = {G.WHITE26_2860, Value(0.95)}; invoke(t163866, NM(359), SITE(109486), t163867, uint32_t(2)); }); })}; invoke(t163864, NM(60), SITE(109487), t163865, uint32_t(5)); }); });
(void)({ const Value t163868 = P14_72483; ({ const Value t163869[] = {TX(7723), Value(0.0), Value(1.84), Value(0.22), ({ const Value t163870 = K_72480; ({ const Value t163871[] = {G.WHITE26_2860, Value(0.95)}; invoke(t163870, NM(359), SITE(109488), t163871, uint32_t(2)); }); })}; invoke(t163868, NM(60), SITE(109489), t163869, uint32_t(5)); }); });
return undefined;
}
// gator 93744
Value w12013(const Call& c) { (void)c;     Value K_72485 = c[0]; Value q2_72486 = c[1]; Value T4_72487 = c[2]; 
double n3_72488 = (1.0 + double(i32((num(({ const Value t163872 = T4_72487; ({ const Value t163873[] = {Value(1.0)}; invoke(t163872, NM(313), SITE(109490), t163873, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_72489 = 0.0;
for (; (j_72489 < n3_72488); (j_72489 = (j_72489 + 1.0))) {
(void)({ const Value t163875 = K_72485; ({ const Value t163876[] = {TX(1007), ({ Value t163877 = get(q2_72486, NM(283), SITE(109491)); add(t163877, Value((j_72489 * 3.6))); }), ({ Value t163878 = get(q2_72486, NM(298), SITE(109492)); add(t163878, Value((0.5 * j_72489))); }), made(SHAPE(1824), {Value((less(({ const Value t163879 = T4_72487; ({ const Value t163880[] = {Value((3.0 + j_72489))}; invoke(t163879, NM(313), SITE(109493), t163880, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t163881 = listed({TX(7724), TX(7725), TX(7726)}); element(t163881, Jmod(j_72489, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t163882 = T4_72487; ({ const Value t163883[] = {Value((6.0 + j_72489))}; invoke(t163882, NM(313), SITE(109494), t163883, uint32_t(1)); }); })))))})}; invoke(t163875, NM(923), SITE(109495), t163876, uint32_t(4)); }); });
} }
return undefined;
}
// ring5 96011
Value f12186(double k_73623, double R3_73612, double H5_73613) { 
return listed({({ const Value t167317 = global(NM(319), SITE(111428)); ({ const Value t167318[] = {made(SHAPE(14), {Value(49.0)}), Value(function(w12187, "", 2, {Value(k_73623), Value(R3_73612), Value(H5_73613)}, 2))}; invoke(t167317, NM(320), SITE(111429), t167318, uint32_t(2)); }); })});
}
// storks 96222
Value w12211(const Call& c) { Globals& G = *now_; (void)c;     Value K_73773 = c[0]; Value q2_73774 = c[1]; Value T4_73775 = c[2]; 
Value f3_73776 = get(T4_73775, NM(74), SITE(111662)); double n3_73777 = (3.0 + double(i32((num(({ const Value t167747 = T4_73775; ({ const Value t167748[] = {Value(1.0)}; invoke(t167747, NM(313), SITE(111663), t167748, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_73778 = 0.0;
for (; (e_73778 < n3_73777); (e_73778 = (e_73778 + 1.0))) {
{
Value X_73779 = ({ Value t167753 = ({ Value t167750 = get(q2_73774, NM(283), SITE(111664)); add(t167750, Value(((e_73778 - (n3_73777 / 2.0)) * 2.1))); }); add(t167753, ({ const Value t167751 = T4_73775; ({ const Value t167752[] = {Value((e_73778 + 5.0))}; invoke(t167751, NM(313), SITE(111665), t167752, uint32_t(1)); }); })); }); Value z_73780 = ({ Value t167754 = get(q2_73774, NM(298), SITE(111666)); add(t167754, Value((Jmod(e_73778, 3.0) * 1.2))); }); const Value t167756 = listOf(({ const Value t167755[] = {K_73773, X_73779, z_73780}; call(G.foot3_1608, undefined, t167755, uint32_t(3)); })); Value x_73781 = element(t167756, 0.0); Value y_73782 = element(t167756, 1.0); Value m3_73783 = element(t167756, 2.0); double d_73784 = (less(({ const Value t167757 = T4_73775; ({ const Value t167758[] = {Value((e_73778 + 10.0))}; invoke(t167757, NM(313), SITE(111667), t167758, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_73785 = ({ const Value t167759[] = {K_73773, x_73781, y_73782, m3_73783, get(T4_73775, NM(365), SITE(111668)), Value(d_73784)}; call(G.pen3_1566, undefined, t167759, uint32_t(6)); }); bool dip2_73786 = (std::sin(({ double t167760 = (num(get(K_73773, NM(90), SITE(111669))) * 0.5); (t167760 + (e_73778 * 2.0)); })) > 0.0);
(void)({ const double t167761 = 0.8; set(get(K_73773, NM(127), SITE(111670)), NM(147), Value(t167761), SITE(111671)); t167761; });
(void)({ const Value t167762 = P14_73785; ({ const Value t167763[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t167764[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_73776, undefined, t167764, uint32_t(1)); }), Value(1.1)}; invoke(t167762, NM(372), SITE(111672), t167763, uint32_t(3)); }); });
(void)({ const Value t167765 = P14_73785; ({ const Value t167766[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t167767[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_73776, undefined, t167767, uint32_t(1)); })}; invoke(t167765, NM(596), SITE(111673), t167766, uint32_t(2)); }); });
(void)({ const Value t167768 = P14_73785; ({ const Value t167769[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t167770[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_73776, undefined, t167770, uint32_t(1)); }), Value(false)}; invoke(t167768, NM(129), SITE(111674), t167769, uint32_t(3)); }); });
if (dip2_73786) {
{
(void)({ const Value t167771 = P14_73785; ({ const Value t167772[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t167773[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_73776, undefined, t167773, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_73783))))}; invoke(t167771, NM(372), SITE(111675), t167772, uint32_t(3)); }); });
(void)({ const Value t167774 = P14_73785; ({ const Value t167775[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t167776[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_73776, undefined, t167776, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_73783))))}; invoke(t167774, NM(372), SITE(111676), t167775, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t167777 = P14_73785; ({ const Value t167778[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t167779[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_73776, undefined, t167779, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_73783))))}; invoke(t167777, NM(372), SITE(111677), t167778, uint32_t(3)); }); });
(void)({ const Value t167780 = P14_73785; ({ const Value t167781[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t167782[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_73776, undefined, t167782, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_73783))))}; invoke(t167780, NM(372), SITE(111678), t167781, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// N32 96832
Value w12276(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74086 = c[0]; Value k_74087 = c[1]; Value X_74088 = c[2]; Value a2_74089 = c[3]; Value b_74090 = c[4]; Value c2_74091 = c[5]; 
return Value(({ double t168621 = ({ double t168619 = (num(({ const Value t168617[] = {sd_74086, k_74087, Value((num(X_74088) / num(a2_74089)))}; call(G.noise_29, undefined, t168617, uint32_t(3)); })) * 0.6); (t168619 + (num(({ const Value t168618[] = {sd_74086, add(k_74087, Value(40.0)), Value((num(X_74088) / num(b_74090)))}; call(G.noise_29, undefined, t168618, uint32_t(3)); })) * 0.27)); }); (t168621 + (num(({ const Value t168620[] = {sd_74086, add(k_74087, Value(80.0)), Value((num(X_74088) / num(c2_74091)))}; call(G.noise_29, undefined, t168620, uint32_t(3)); })) * 0.13)); }));
}
// function 96860
Value w12282(const Call& c) { (void)c;     Value e_74128 = c[0]; 
return Value((less(get(e_74128, NM(446), SITE(112176)), Value(90.0), 1) && less(get(e_74128, NM(446), SITE(112177)), Value(300.0), 0)));
}
// function 97275
Value w12307(const Call& c) { (void)c;     Value e_74152 = c[0]; 
return Value(less(get(get(e_74152, NM(309), SITE(112201)), NM(293), SITE(112202)), Value(0.2), 0));
}
// species 97488
Value w12321(const Call& c) { (void)c;     Value r_74166 = c[0]; 
return (less(r_74166, Value(0.34), 0) ? listed({TX(2139), Value(11.0), Value(19.0)}) : (less(r_74166, Value(0.62), 0) ? listed({TX(2145), Value(8.0), Value(16.0)}) : (less(r_74166, Value(0.84), 0) ? listed({TX(7818), Value(16.0), Value(26.0)}) : listed({TX(7782), Value(13.0), Value(22.0)}))));
}
// function 97711
Value w12334(const Call& c) { Globals& G = *now_; (void)c;     Value K0_74195 = c[0]; 
Value K_74196 = ({ const Value t168714[] = {K0_74195}; call(G.onPavement_2676, undefined, t168714, uint32_t(1)); });
(void)({ const Value t168715 = G.more6_2982; ({ const Value t168716[] = {K_74196}; invoke(t168715, NM(1340), SITE(112259), t168716, uint32_t(1)); }); });
if (truthy(({ const Value t168719 = get(({ Value t168717 = get(K_74196, NM(487), SITE(112260)); element(t168717, get(K_74196, NM(488), SITE(112261))); }), NM(2795), SITE(112262)); truthy(t168719) ? t168719 : get(({ Value t168718 = get(K_74196, NM(487), SITE(112263)); element(t168718, get(K_74196, NM(490), SITE(112264))); }), NM(2795), SITE(112265)); }))) {
(void)({ const Value t168720[] = {K_74196}; call(G.front2_3003, undefined, t168720, uint32_t(1)); });
}
return undefined;
}
// function 97716
Value w12335(const Call& c) { (void)c;     Value p_74197 = c[0]; 
return add(({ const Value t168721 = Value((std::floor((num(p_74197) * 190.0)) / 100.0)); ({ const Value t168722[] = {Value(2.0)}; invoke(t168721, NM(81), SITE(112266), t168722, uint32_t(1)); }); }), TX(36));
}
// laid 97745
Value w12343(const Call& c) { (void)c;     Value f3_74238 = c[0]; 
return Value(function(w12344, "", 6, {f3_74238}, 2));
}
// kannon 99177
Value w12393(const Call& c) { Globals& G = *now_; (void)c;     Value K_74598 = c[0]; Value i_74599 = c[1]; Value T4_74600 = c[2]; 
(void)({ const double t169615 = 0.9; set(get(K_74598, NM(127), SITE(112687)), NM(147), Value(t169615), SITE(112688)); t169615; });
Value P14_74601 = ({ const Value t169616[] = {K_74598, get(T4_74600, NM(300), SITE(112689)), add(get(T4_74600, NM(33), SITE(112690)), Value(1.0)), Value((num(get(T4_74600, NM(361), SITE(112691))) * 0.46)), get(T4_74600, NM(92), SITE(112692))}; call(G.pen4_1643, undefined, t169616, uint32_t(5)); }); Value q2_74602 = ({ const Value t169617 = T4_74600; ({ const Value t169618[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t169617, NM(366), SITE(112693), t169618, uint32_t(1)); }); }); Value dk_74603 = ({ const Value t169619 = T4_74600; ({ const Value t169620[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t169619, NM(366), SITE(112694), t169620, uint32_t(1)); }); }); double k_74604 = 0.62;

(void)({ const Value t169621 = P14_74601; ({ const Value t169622[] = {Value(f12394((-14.0), k_74604)), Value(0.0), Value(f12394(28.0, k_74604)), Value(6.0), ({ const Value t169623 = T4_74600; ({ const Value t169624[] = {G.CONC3_3069}; invoke(t169623, NM(366), SITE(112695), t169624, uint32_t(1)); }); })}; invoke(t169621, NM(259), SITE(112696), t169622, uint32_t(5)); }); });
(void)({ const Value t169625 = P14_74601; ({ const Value t169626[] = {listed({listed({Value(f12394((-11.0), k_74604)), Value(6.0)}), listed({Value(f12394((-13.0), k_74604)), Value(34.0), Value(f12394((-10.0), k_74604)), Value(52.0)}), listed({Value(f12394((-12.0), k_74604)), Value(66.0), Value(f12394((-7.0), k_74604)), Value(72.0)}), listed({Value(f12394((-5.0), k_74604)), Value(74.0), Value(f12394((-4.0), k_74604)), Value(76.0)}), listed({Value(f12394((-6.4), k_74604)), Value(82.0), Value(f12394((-4.0), k_74604)), Value(90.0)}), listed({Value(f12394(0.0, k_74604)), Value(97.0), Value(f12394(4.0, k_74604)), Value(90.0)}), listed({Value(f12394(6.4, k_74604)), Value(82.0), Value(f12394(4.0, k_74604)), Value(76.0)}), listed({Value(f12394(5.0, k_74604)), Value(74.0), Value(f12394(7.0, k_74604)), Value(72.0)}), listed({Value(f12394(12.0, k_74604)), Value(66.0), Value(f12394(10.0, k_74604)), Value(52.0)}), listed({Value(f12394(13.0, k_74604)), Value(34.0), Value(f12394(11.0, k_74604)), Value(6.0)})}), q2_74602}; invoke(t169625, NM(596), SITE(112697), t169626, uint32_t(2)); }); });
(void)({ const Value t169627 = P14_74601; ({ const Value t169628[] = {listed({listed({listed({Value(f12394((-7.0), k_74604)), Value(60.0)}), listed({Value(f12394((-3.0), k_74604)), Value(40.0)}), listed({Value(f12394((-4.0), k_74604)), Value(8.0)})}), listed({listed({Value(f12394(7.0, k_74604)), Value(60.0)}), listed({Value(f12394(3.0, k_74604)), Value(40.0)}), listed({Value(f12394(5.0, k_74604)), Value(8.0)})}), listed({listed({Value(f12394((-6.0), k_74604)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f12394(6.0, k_74604)), Value(66.0)})}), listed({listed({Value(f12394((-3.0), k_74604)), Value(82.0)}), listed({Value(f12394(3.0, k_74604)), Value(82.0)})})}), dk_74603, Value(1.0)}; invoke(t169627, NM(372), SITE(112698), t169628, uint32_t(3)); }); });
(void)({ const Value t169629 = P14_74601; ({ const Value t169630[] = {listed({listed({Value(f12394((-3.6), k_74604)), Value(85.0)}), listed({Value(f12394((-3.4), k_74604)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f12394(3.4, k_74604)), Value(79.4), Value(f12394(3.6, k_74604)), Value(85.0)}), listed({Value(f12394(2.6, k_74604)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f12394((-2.6), k_74604)), Value(89.6), Value(f12394((-3.6), k_74604)), Value(85.0)})}), ({ const Value t169631 = T4_74600; ({ const Value t169632[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t169631, NM(366), SITE(112699), t169632, uint32_t(1)); }); }), Value(false)}; invoke(t169629, NM(596), SITE(112700), t169630, uint32_t(3)); }); });
if (less(get(P14_74601, NM(361), SITE(112701)), Value(0.5), 1)) {
{
for (Walk t169633(listed({Value((-1.0)), Value(1.0)})); t169633.next();) { Value d_74607 = t169633.now();
(void)({ const Value t169634 = P14_74601; ({ const Value t169635[] = {listed({listed({Value((num(d_74607) * f12394(0.8, k_74604))), Value(85.2)}), listed({Value((num(d_74607) * f12394(1.7, k_74604))), Value(84.7), Value((num(d_74607) * f12394(2.6, k_74604))), Value(85.2)})}), null, dk_74603}; invoke(t169634, NM(596), SITE(112702), t169635, uint32_t(3)); }); });
}
(void)({ const Value t169636 = P14_74601; ({ const Value t169637[] = {listed({listed({Value(f12394((-0.9), k_74604)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f12394(0.9, k_74604)), Value(81.4)})}), null, dk_74603}; invoke(t169636, NM(596), SITE(112703), t169637, uint32_t(3)); }); });
(void)({ const Value t169638 = P14_74601; ({ const Value t169639[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f12394(0.3, k_74604)), Value(83.0)}), listed({Value(f12394((-0.3), k_74604)), Value(82.8)})})}), dk_74603, Value(0.8)}; invoke(t169638, NM(372), SITE(112704), t169639, uint32_t(3)); }); });
}
}
(void)({ const Value t169640 = P14_74601; ({ const Value t169641[] = {listed({listed({Value(f12394((-3.2), k_74604)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f12394(3.2, k_74604)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f12394((-3.2), k_74604)), Value(89.6)})}), dk_74603, Value(false)}; invoke(t169640, NM(596), SITE(112705), t169641, uint32_t(3)); }); });
(void)({ const Value t169642 = P14_74601; ({ const Value t169643[] = {listed({listed({Value(f12394((-3.0), k_74604)), Value(60.0)}), listed({Value(f12394((-1.4), k_74604)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f12394(1.4, k_74604)), Value(63.6), Value(f12394(3.0, k_74604)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f12394((-3.0), k_74604)), Value(60.0)})}), q2_74602}; invoke(t169642, NM(596), SITE(112706), t169643, uint32_t(2)); }); });
if (less(({ const Value t169644[] = {K_74598}; call(G.eve_1652, undefined, t169644, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t169645[] = {K_74598, P14_74601, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo3_1657, undefined, t169645, uint32_t(8)); });
}
return undefined;
}
// roof 101324
Value w12608(const Call& c) { Globals& G = *now_; (void)c;     Value K_76038 = c[0]; Value i_76039 = c[1]; Value B8_76040 = c[2]; Value T4_76041 = c[3]; Value box10_76042 = c[4]; 
Value P14_76043 = ({ const Value t173785[] = {K_76038, ({ const Value t173786 = B8_76040; ({ const Value t173787[] = {Value(0.0)}; invoke(t173786, NM(300), SITE(114965), t173787, uint32_t(1)); }); }), ({ const Value t173788 = B8_76040; ({ const Value t173789[] = {Value(0.0)}; invoke(t173788, NM(367), SITE(114966), t173789, uint32_t(1)); }); }), get(B8_76040, NM(361), SITE(114967)), get(T4_76041, NM(365), SITE(114968))}; call(G.pen4_1643, undefined, t173785, uint32_t(5)); }); Value F6_76044 = ({ const Value t173790[] = {Value(22.0)}; call(box10_76042, undefined, t173790, uint32_t(1)); }); double y_76045 = 4.9; const Value t173791 = K_76038; needObject(t173791); Value c2_76047 = get(t173791, NM(127), SITE(114969)); Value L2_76048 = get(t173791, NM(97), SITE(114970)); Value acc_76049 = f12609(get(T4_76041, NM(842), SITE(114971)), K_76038, T4_76041);
(void)({ const Value t173792 = c2_76047; invoke(t173792, NM(148), SITE(114972), nullptr, uint32_t(0)); });
(void)({ const Value t173793 = c2_76047; ({ const Value t173794[] = {({ const Value t173795 = B8_76040; ({ const Value t173796[] = {Value((-13.0))}; invoke(t173795, NM(300), SITE(114973), t173796, uint32_t(1)); }); }), ({ const Value t173797 = B8_76040; ({ const Value t173798[] = {Value(y_76045)}; invoke(t173797, NM(367), SITE(114974), t173798, uint32_t(1)); }); })}; invoke(t173793, NM(149), SITE(114975), t173794, uint32_t(2)); }); });
(void)({ const Value t173799 = c2_76047; ({ const Value t173800[] = {({ const Value t173801 = B8_76040; ({ const Value t173802[] = {Value(13.0)}; invoke(t173801, NM(300), SITE(114976), t173802, uint32_t(1)); }); }), ({ const Value t173803 = B8_76040; ({ const Value t173804[] = {Value(y_76045)}; invoke(t173803, NM(367), SITE(114977), t173804, uint32_t(1)); }); })}; invoke(t173799, NM(62), SITE(114978), t173800, uint32_t(2)); }); });
(void)({ const Value t173805 = c2_76047; ({ const Value t173806[] = {({ const Value t173807 = F6_76044; ({ const Value t173808[] = {Value(13.0)}; invoke(t173807, NM(300), SITE(114979), t173808, uint32_t(1)); }); }), ({ const Value t173809 = F6_76044; ({ const Value t173810[] = {Value(y_76045)}; invoke(t173809, NM(367), SITE(114980), t173810, uint32_t(1)); }); })}; invoke(t173805, NM(62), SITE(114981), t173806, uint32_t(2)); }); });
(void)({ const Value t173811 = c2_76047; ({ const Value t173812[] = {({ const Value t173813 = F6_76044; ({ const Value t173814[] = {Value((-13.0))}; invoke(t173813, NM(300), SITE(114982), t173814, uint32_t(1)); }); }), ({ const Value t173815 = F6_76044; ({ const Value t173816[] = {Value(y_76045)}; invoke(t173815, NM(367), SITE(114983), t173816, uint32_t(1)); }); })}; invoke(t173811, NM(62), SITE(114984), t173812, uint32_t(2)); }); });
(void)({ const Value t173817 = c2_76047; invoke(t173817, NM(158), SITE(114985), nullptr, uint32_t(0)); });
(void)({ const Value t173825 = ({ const Value t173818 = K_76038; ({ const Value t173819[] = {({ const Value t173820 = K_76038; ({ const Value t173821[] = {({ const Value t173822 = T4_76041; ({ const Value t173823[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t173822, NM(99), SITE(114986), t173823, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t173824[] = {K_76038}; call(G.eve_1652, undefined, t173824, uint32_t(1)); }))))}; invoke(t173820, NM(360), SITE(114987), t173821, uint32_t(3)); }); })}; invoke(t173818, NM(359), SITE(114988), t173819, uint32_t(1)); }); }); set(c2_76047, NM(49), t173825, SITE(114989)); t173825; });
(void)({ const Value t173826 = c2_76047; invoke(t173826, NM(74), SITE(114990), nullptr, uint32_t(0)); });
(void)({ const Value t173827 = P14_76043; ({ const Value t173828[] = {Value((-13.4)), Value((y_76045 - 0.05)), Value(26.8), Value(1.1), f12609(listed({Value(240.0), Value(240.0), Value(236.0)}), K_76038, T4_76041)}; invoke(t173827, NM(259), SITE(114991), t173828, uint32_t(5)); }); });
(void)({ const Value t173829 = P14_76043; ({ const Value t173830[] = {Value((-13.4)), Value((y_76045 - 0.05)), Value(26.8), Value(0.34), acc_76049, Value(false)}; invoke(t173829, NM(259), SITE(114992), t173830, uint32_t(6)); }); });
for (Walk t173831(listed({listed({Value((-8.0)), TX(8012), listed({Value(214.0), Value(48.0), Value(44.0)})}), listed({Value(0.0), TX(8013), listed({Value(214.0), Value(160.0), Value(30.0)})}), listed({Value(8.0), TX(8014), listed({Value(44.0), Value(140.0), Value(80.0)})})})); t173831.next();) { const Value t173832 = listOf(t173831.now()); Value a2_76051 = element(t173832, 0.0); Value t_76052 = element(t173832, 1.0); Value q2_76053 = element(t173832, 2.0);
(void)({ const Value t173833 = P14_76043; ({ const Value t173834[] = {t_76052, a2_76051, Value((y_76045 + 0.42)), Value(0.46), ({ const Value t173835 = K_76038; ({ const Value t173836[] = {(less(({ const Value t173841[] = {K_76038}; call(G.eve_1652, undefined, t173841, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t173837 = K_76038; ({ const Value t173838[] = {q2_76053, G.WHITE12_1632, Value(0.1)}; invoke(t173837, NM(360), SITE(114993), t173838, uint32_t(3)); }); }) : ({ const Value t173839 = L2_76048; ({ const Value t173840[] = {q2_76053}; invoke(t173839, NM(393), SITE(114994), t173840, uint32_t(1)); }); })), Value(0.96)}; invoke(t173835, NM(359), SITE(114995), t173836, uint32_t(2)); }); })}; invoke(t173833, NM(60), SITE(114996), t173834, uint32_t(5)); }); });
}
if (less(({ const Value t173842[] = {K_76038}; call(G.eve_1652, undefined, t173842, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t173847 = ({ const Value t173843 = K_76038; ({ const Value t173844[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t173845[] = {({ const Value t173846[] = {K_76038}; call(G.eve_1652, undefined, t173846, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_27, undefined, t173845, uint32_t(3)); }))))}; invoke(t173843, NM(359), SITE(114997), t173844, uint32_t(2)); }); }); set(c2_76047, NM(49), t173847, SITE(114998)); t173847; });
{ double e_76054 = (-11.0);
for (; (e_76054 <= 11.0); (void)(e_76054 = (e_76054 + 3.2))) {
(void)({ const Value t173849 = c2_76047; ({ const Value t173850[] = {({ const Value t173851 = B8_76040; ({ const Value t173852[] = {Value(e_76054)}; invoke(t173851, NM(300), SITE(114999), t173852, uint32_t(1)); }); }), ({ const Value t173853 = B8_76040; ({ const Value t173854[] = {Value((y_76045 - 0.12))}; invoke(t173853, NM(367), SITE(115000), t173854, uint32_t(1)); }); }), Value((1.7 * num(get(B8_76040, NM(361), SITE(115001))))), Value(1.7)}; invoke(t173849, NM(73), SITE(115002), t173850, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// e 102789
Value f12725(Value a2_76494, Value q2_76495, Value x_76487, Value y_76488) { 
return glue({TX(2295), Value((num(x_76487) - num(a2_76494))), TX(25), y_76488, TX(8026), a2_76494, TX(25), q2_76495, TX(6190), Value((2.0 * num(a2_76494))), TX(8027), a2_76494, TX(25), q2_76495, TX(6190), Value(((-2.0) * num(a2_76494))), TX(8028)});
}
// cut3 103781
Value f12747(Value o_76564, Value q2_76559) { Globals& G = *now_; 
double l_76565 = ({ const double t174807 = ({ double t174806 = ({ Value t174804 = element(o_76564, 0.0); (num(t174804) - num(element(q2_76559, 0.0))); }); Jhypot(t174806, ({ Value t174805 = element(o_76564, 1.0); (num(t174805) - num(element(q2_76559, 1.0))); })); }); truthy(t174807) ? t174807 : 1.0; }); double k_76566 = (Jmin(num(({ const Value t174808 = element(q2_76559, 2.0); truthy(t174808) ? t174808 : Value(0.0); })), (l_76565 / 2.0)) / l_76565);
return glue({({ const Value t174809[] = {({ Value t174811 = element(q2_76559, 0.0); add(t174811, Value((({ Value t174810 = element(o_76564, 0.0); (num(t174810) - num(element(q2_76559, 0.0))); }) * k_76566))); })}; call(G.N4_3201, undefined, t174809, uint32_t(1)); }), TX(25), ({ const Value t174812[] = {({ Value t174814 = element(q2_76559, 1.0); add(t174814, Value((({ Value t174813 = element(o_76564, 1.0); (num(t174813) - num(element(q2_76559, 1.0))); }) * k_76566))); })}; call(G.N4_3201, undefined, t174812, uint32_t(1)); })});
}
// over 104437
Value w12800(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76728 = c[0]; 
(void)({ const Value t175354[] = {P14_76728, Value(52.0), Value(150.0), Value(159.0), G.BLU_3239}; call(G.beam_3238, undefined, t175354, uint32_t(5)); });
return undefined;
}
// one5 104543
Value w12811(const Call& c) { (void)c;     Value P14_76745 = c[0]; Value d_76746 = c[1]; Value y02_76747 = c[2]; Value y12_76748 = c[3]; Value t175451 = c[4]; if (t175451.undef()) t175451 = Value(1.4); Value f3_76749 = t175451; 
return f4041(P14_76745, d_76746, y02_76747, y12_76748, f3_76749);
}
// back 104862
Value w12831(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76810 = c[0]; 
for (Walk t175770(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t175770.next();) { const Value t175771 = listOf(t175770.now()); Value y_76811 = element(t175771, 0.0); Value x_76812 = element(t175771, 1.0);
(void)({ const Value t175772 = P14_76810; ({ const Value t175773[] = {({ const Value t175774[] = {Value((num(x_76812) - 4.0)), y_76811, add(x_76812, Value(3.0)), add(y_76811, Value(6.0)), Value(1.4)}; call(G.bx_3204, undefined, t175774, uint32_t(5)); }), TX(2304), Value(0.8)}; invoke(t175772, NM(343), SITE(116036), t175773, uint32_t(3)); }); });
}
(void)({ const Value t175775 = P14_76810; ({ const Value t175776[] = {TX(8103), Value(0.9), TX(2299), Value(0.9)}; invoke(t175775, NM(330), SITE(116037), t175776, uint32_t(4)); }); });
(void)({ const Value t175777 = P14_76810; ({ const Value t175778[] = {TX(8104), Value(0.6), TX(2299), Value(0.7)}; invoke(t175777, NM(1710), SITE(116038), t175778, uint32_t(4)); }); });
(void)({ const Value t175779[] = {P14_76810, ({ const Value t175780[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3203, undefined, t175780, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane4_3246, undefined, t175779, uint32_t(5)); });
(void)({ const Value t175781 = P14_76810; ({ const Value t175782[] = {({ const Value t175783[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3203, undefined, t175783, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t175781, NM(1711), SITE(116039), t175782, uint32_t(4)); }); });
(void)({ const Value t175784[] = {P14_76810, Value(36.0), Value(57.0), TX(2304), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump2_5876, undefined, t175784, uint32_t(7)); });
(void)({ const Value t175785[] = {P14_76810, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(8091), Value(true), Value(1.6)}; call(G.lam_5873, undefined, t175785, uint32_t(5)); });
(void)({ const Value t175786 = P14_76810; ({ const Value t175787[] = {({ const Value t175788[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx_3204, undefined, t175788, uint32_t(5)); }), TX(2304)}; invoke(t175786, NM(101), SITE(116040), t175787, uint32_t(2)); }); });
(void)({ const Value t175789 = P14_76810; ({ const Value t175790[] = {({ const Value t175791[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx_3204, undefined, t175791, uint32_t(5)); }), TX(1427), Value(0.6)}; invoke(t175789, NM(101), SITE(116041), t175790, uint32_t(3)); }); });
(void)({ const Value t175792[] = {P14_76810, Value(96.0), TX(1712), Value((-31.0))}; call(G.plate3_5877, undefined, t175792, uint32_t(4)); });
(void)({ const Value t175793[] = {P14_76810, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_3248, undefined, t175793, uint32_t(6)); });
(void)({ const Value t175794 = P14_76810; ({ const Value t175795[] = {TX(1432), ({ const Value t175796[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx_3204, undefined, t175796, uint32_t(5)); })}; invoke(t175794, NM(383), SITE(116042), t175795, uint32_t(2)); }); });
(void)({ const Value t175797[] = {P14_76810, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe2_3219, undefined, t175797, uint32_t(4)); });
return undefined;
}
// back 104990
Value w12840(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76841 = c[0]; 
(void)({ const Value t175930 = P14_76841; ({ const Value t175931[] = {({ const Value t175932[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx_3204, undefined, t175932, uint32_t(4)); }), TX(1435), Value(0.35)}; invoke(t175930, NM(101), SITE(116078), t175931, uint32_t(3)); }); });
(void)({ const Value t175933[] = {P14_76841, ({ const Value t175934[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan_3206, undefined, t175934, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one5_3247, undefined, t175933, uint32_t(5)); });
(void)({ const Value t175935 = P14_76841; ({ const Value t175936[] = {({ const Value t175937[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan_3206, undefined, t175937, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t175935, NM(101), SITE(116079), t175936, uint32_t(3)); }); });
(void)({ const Value t175938[] = {P14_76841, ({ const Value t175939[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx_3204, undefined, t175939, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one5_3247, undefined, t175938, uint32_t(5)); });
(void)({ const Value t175940[] = {P14_76841, ({ const Value t175941[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx_3204, undefined, t175941, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one5_3247, undefined, t175940, uint32_t(5)); });
(void)({ const Value t175942 = P14_76841; ({ const Value t175943[] = {({ const Value t175944[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx_3204, undefined, t175944, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t175942, NM(330), SITE(116080), t175943, uint32_t(4)); }); });
(void)({ const Value t175945 = P14_76841; ({ const Value t175946[] = {({ const Value t175947[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx_3204, undefined, t175947, uint32_t(5)); }), TX(2304)}; invoke(t175945, NM(101), SITE(116081), t175946, uint32_t(2)); }); });
(void)({ const Value t175948[] = {P14_76841, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(8111), Value(true), Value(1.4)}; call(G.lam_5873, undefined, t175948, uint32_t(5)); });
(void)({ const Value t175949[] = {P14_76841, Value(34.0), Value(47.0), TX(2318), Value(73.0), Value(64.0)}; call(G.bump2_5876, undefined, t175949, uint32_t(6)); });
(void)({ const Value t175950 = P14_76841; ({ const Value t175951[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t175950, NM(676), SITE(116082), t175951, uint32_t(4)); }); });
(void)({ const Value t175952 = P14_76841; ({ const Value t175953[] = {({ const Value t175954[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx_3204, undefined, t175954, uint32_t(5)); }), G.KEI_3223}; invoke(t175952, NM(101), SITE(116083), t175953, uint32_t(2)); }); });
(void)({ const Value t175955 = P14_76841; ({ const Value t175956[] = {TX(1432), ({ const Value t175957[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx_3204, undefined, t175957, uint32_t(5)); })}; invoke(t175955, NM(383), SITE(116084), t175956, uint32_t(2)); }); });
return undefined;
}
// first 106495
Value w12954(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77072 = c[0]; Value back4_77073 = c[1]; 
if (truthy(back4_77073)) {
{
Value c2_77074 = ({ const Value t177473[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx_3204, undefined, t177473, uint32_t(5)); });
(void)({ const Value t177474 = P14_77072; ({ const Value t177475[] = {c2_77074, TX(2349)}; invoke(t177474, NM(101), SITE(116509), t177475, uint32_t(2)); }); });
(void)({ const Value t177476 = P14_77072; ({ const Value t177477[] = {c2_77074, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t177476, NM(362), SITE(116510), t177477, uint32_t(4)); }); });
(void)({ const Value t177478[] = {P14_77072, ({ const Value t177479[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx_3204, undefined, t177479, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one5_3247, undefined, t177478, uint32_t(5)); });
Value b_77075 = ({ const Value t177480[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx_3204, undefined, t177480, uint32_t(5)); });
(void)({ const Value t177481 = P14_77072; ({ const Value t177482[] = {b_77075, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t177481, NM(101), SITE(116511), t177482, uint32_t(2)); }); });
(void)({ const Value t177483 = P14_77072; ({ const Value t177484[] = {b_77075, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(1.0), TX(1435), Value(0.3)})})}; invoke(t177483, NM(362), SITE(116512), t177484, uint32_t(4)); }); });
}
}
for (Walk t177485(listed({Value(60.0)})); t177485.next();) { Value x_77076 = t177485.now();
{
(void)({ const Value t177486 = P14_77072; ({ const Value t177487[] = {({ const Value t177488[] = {Value((num(x_77076) - 7.0)), Value(296.0), add(x_77076, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx_3204, undefined, t177488, uint32_t(5)); }), TX(2304)}; invoke(t177486, NM(343), SITE(116513), t177487, uint32_t(2)); }); });
(void)({ const Value t177489 = P14_77072; ({ const Value t177490[] = {({ const Value t177491[] = {Value((num(x_77076) - 6.0)), Value(301.0), add(x_77076, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3204, undefined, t177491, uint32_t(5)); }), TX(1437)}; invoke(t177489, NM(343), SITE(116514), t177490, uint32_t(2)); }); });
(void)({ const Value t177492 = P14_77072; ({ const Value t177493[] = {({ const Value t177494[] = {Value((num(x_77076) - 6.0)), Value(301.0), add(x_77076, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3204, undefined, t177494, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.25)})})}; invoke(t177492, NM(1711), SITE(116515), t177493, uint32_t(4)); }); });
}
}
if (!truthy(back4_77073)) {
(void)({ const Value t177495 = P14_77072; ({ const Value t177496[] = {({ const Value t177497[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx_3204, undefined, t177497, uint32_t(4)); }), TX(1457)}; invoke(t177495, NM(101), SITE(116516), t177496, uint32_t(2)); }); });
}
return undefined;
}
// rear 107688
Value w13042(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77329 = c[0]; 
(void)({ const Value t178947[] = {P14_77329, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3314, undefined, t178947, uint32_t(4)); });
(void)({ const Value t178948[] = {P14_77329, Value(31.4), Value(113.0)}; call(G.mirrorglass_3315, undefined, t178948, uint32_t(3)); });
(void)({ const Value t178949[] = {P14_77329, Value(22.0), Value(12.0)}; call(G.tyre_3305, undefined, t178949, uint32_t(3)); });
Value sk_77330 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t178950[] = {P14_77329, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_77330, Value(7.4), sk_77330}; call(G.arm_3309, undefined, t178950, uint32_t(7)); });
(void)({ const Value t178951[] = {P14_77329, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), G.JEANS_3307, Value(13.0)}; call(G.leg_3308, undefined, t178951, uint32_t(6)); });
(void)({ const Value t178952[] = {P14_77329, Value(74.0), Value(132.0), Value(17.0), Value(21.0), TX(2349)}; call(G.trunk2_3310, undefined, t178952, uint32_t(6)); });
(void)({ const Value t178953 = P14_77329; ({ const Value t178954[] = {TX(8292), Value(10.4), TX(2349), Value(1.0)}; invoke(t178953, NM(1710), SITE(116998), t178954, uint32_t(4)); }); });
(void)({ const Value t178955 = P14_77329; ({ const Value t178956[] = {({ const Value t178957[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov_3205, undefined, t178957, uint32_t(3)); }), TX(2317)}; invoke(t178955, NM(101), SITE(116999), t178956, uint32_t(2)); }); });
(void)({ const Value t178958 = P14_77329; ({ const Value t178959[] = {({ const Value t178960[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov_3205, undefined, t178960, uint32_t(3)); }), TX(1435)}; invoke(t178958, NM(101), SITE(117000), t178959, uint32_t(2)); }); });
Value b_77331 = ({ const Value t178961[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_3203, undefined, t178961, uint32_t(6)); });
(void)({ const Value t178962 = P14_77329; ({ const Value t178963[] = {b_77331, TX(1457)}; invoke(t178962, NM(101), SITE(117001), t178963, uint32_t(2)); }); });
(void)({ const Value t178964 = P14_77329; ({ const Value t178965[] = {b_77331, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_3212, Value(0.45)}), listed({Value(0.5), G.SH_3212, Value(0.04)}), listed({Value(1.0), TX(1578), Value(0.26)})})}; invoke(t178964, NM(362), SITE(117002), t178965, uint32_t(4)); }); });
(void)({ const Value t178966 = P14_77329; ({ const Value t178967[] = {b_77331, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_3212, Value(0.3)}), listed({Value(0.25), G.SH_3212, Value(0.0)}), listed({Value(0.75), G.SH_3212, Value(0.0)}), listed({Value(1.0), G.SH_3212, Value(0.3)})})}; invoke(t178966, NM(1709), SITE(117003), t178967, uint32_t(4)); }); });
(void)({ const Value t178968 = P14_77329; ({ const Value t178969[] = {b_77331, Value(0.6), TX(2299), Value(0.7)}; invoke(t178968, NM(330), SITE(117004), t178969, uint32_t(4)); }); });
(void)({ const Value t178970 = P14_77329; ({ const Value t178971[] = {({ const Value t178972[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_3203, undefined, t178972, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t178970, NM(101), SITE(117005), t178971, uint32_t(2)); }); });
(void)({ const Value t178973 = P14_77329; ({ const Value t178974[] = {TX(8293), Value(1.8), TX(1434), Value(1.0)}; invoke(t178973, NM(1710), SITE(117006), t178974, uint32_t(4)); }); });
(void)({ const Value t178975 = P14_77329; ({ const Value t178976[] = {TX(1432), ({ const Value t178977[] = {listed({Value((-7.0)), Value(59.0), Value(2.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value((-8.0)), Value(67.0), Value(3.0)})}; call(G.pp_3203, undefined, t178977, uint32_t(4)); })}; invoke(t178975, NM(383), SITE(117007), t178976, uint32_t(2)); }); });
(void)({ const Value t178978 = P14_77329; ({ const Value t178979[] = {TX(1738), ({ const Value t178980[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov_3205, undefined, t178980, uint32_t(4)); })}; invoke(t178978, NM(383), SITE(117008), t178979, uint32_t(2)); }); });
(void)({ const Value t178981 = P14_77329; ({ const Value t178982[] = {({ const Value t178983[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_3203, undefined, t178983, uint32_t(4)); }), TX(2304)}; invoke(t178981, NM(101), SITE(117009), t178982, uint32_t(2)); }); });
(void)({ const Value t178984 = P14_77329; ({ const Value t178985[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t178984, NM(676), SITE(117010), t178985, uint32_t(4)); }); });
(void)({ const Value t178986[] = {P14_77329, Value(145.0), Value(0.0), sk_77330, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head3_3312, undefined, t178986, uint32_t(5)); });
return undefined;
}
// nose 108145
Value w13071(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77408 = c[0]; 
(void)({ Value t179521 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4073(P14_77408, t179521, TX(35), made(SHAPE(598), {Value(164.0), Value(38.0), Value(1.0), Value(0.0), Value(2.6)})); });
Value n3_77409 = ({ const Value t179522[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_3203, undefined, t179522, uint32_t(6)); });
(void)({ const Value t179523 = P14_77408; ({ const Value t179524[] = {n3_77409, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_3212, Value(0.1)}), listed({Value(0.8), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t179523, NM(362), SITE(117191), t179524, uint32_t(4)); }); });
(void)({ const Value t179525 = P14_77408; ({ const Value t179526[] = {n3_77409, Value(0.6), TX(2299), Value(0.6)}; invoke(t179525, NM(330), SITE(117192), t179526, uint32_t(4)); }); });
(void)({ const Value t179527 = P14_77408; ({ const Value t179528[] = {({ const Value t179529[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan_3206, undefined, t179529, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t179527, NM(101), SITE(117193), t179528, uint32_t(2)); }); });
(void)({ const Value t179530[] = {P14_77408, TX(318), ({ const Value t179531[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx_3204, undefined, t179531, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179530, uint32_t(3)); });
(void)({ const Value t179532[] = {P14_77408, TX(1738), ({ const Value t179533[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx_3204, undefined, t179533, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179532, uint32_t(3)); });
(void)({ const Value t179534 = P14_77408; ({ const Value t179535[] = {({ const Value t179536[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx_3204, undefined, t179536, uint32_t(5)); }), TX(2349)}; invoke(t179534, NM(101), SITE(117194), t179535, uint32_t(2)); }); });
(void)({ const Value t179537[] = {P14_77408, Value(36.0), Value(54.0), TX(2318), Value(86.0), Value(80.0)}; call(G.bump2_5876, undefined, t179537, uint32_t(6)); });
return undefined;
}
// first 108731
Value w13127(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77522 = c[0]; 
(void)({ const Value t180114[] = {P14_77522, Value(108.0), Value(108.0)}; call(G.deck2_3288, undefined, t180114, uint32_t(3)); });
(void)({ const Value t180115[] = {P14_77522, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_3327, undefined, t180115, uint32_t(4)); });
return undefined;
}
// bonnet 109294
Value w13159(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77650 = c[0]; 
Value d_77651 = ({ const Value t181192[] = {TX(8605)}; call(G.s_3333, undefined, t181192, uint32_t(1)); });
(void)({ const Value t181193 = P14_77650; ({ const Value t181194[] = {d_77651}; invoke(t181193, NM(101), SITE(117728), t181194, uint32_t(1)); }); });
(void)({ const Value t181195 = P14_77650; ({ const Value t181196[] = {d_77651, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.55), TX(1368), Value(0.06)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t181195, NM(362), SITE(117729), t181196, uint32_t(4)); }); });
(void)({ const Value t181197 = P14_77650; ({ const Value t181198[] = {({ const Value t181199[] = {TX(8606)}; call(G.s_3333, undefined, t181199, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t181197, NM(330), SITE(117730), t181198, uint32_t(4)); }); });
(void)({ const Value t181200 = P14_77650; ({ const Value t181201[] = {({ const Value t181202[] = {TX(8607)}; call(G.s_3333, undefined, t181202, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t181200, NM(330), SITE(117731), t181201, uint32_t(4)); }); });
return undefined;
}
// function 111023
Value w13220(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78127 = c[0]; 
Value a2_78128 = ({ const Value t184737[] = {s2_78127}; call(G.list_3355, undefined, t184737, uint32_t(1)); }); Value m3_78129 = ({ const Value t184738[] = {a2_78128}; call(G.flip2_3357, undefined, t184738, uint32_t(1)); });
if (equal(element(element(a2_78128, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t184739 = m3_78129; invoke(t184739, NM(350), SITE(118954), nullptr, uint32_t(0)); });
}
return ({ const Value t184740[] = {({ Arr* t184741 = array(2); spread(t184741, m3_78129); spread(t184741, a2_78128); Value{t184741}; }), Value(false)}; call(G.curve2_3356, undefined, t184740, uint32_t(2)); });
}
// under5 113442
Value w13334(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78708 = c[0]; Value w_78709 = c[1]; Value y02_78710 = c[2]; Value y12_78711 = c[3]; 
return ({ const Value t189608 = P14_78708; ({ const Value t189609[] = {({ const Value t189610[] = {Value(0.0), Value((num(add(y02_78710, y12_78711)) / 2.0)), w_78709, Value((num(y12_78711) - num(y02_78710))), Value(2.0)}; call(G.box6_3413, undefined, t189610, uint32_t(5)); }), y02_78710, y12_78711, listed({listed({Value(0.0), TX(1435), Value(0.0)}), listed({Value(0.5), TX(1435), Value(0.85)}), listed({Value(1.0), TX(1435), Value(1.0)})})}; invoke(t189608, NM(362), SITE(120572), t189609, uint32_t(4)); }); });
}
// sec3 114992
Value w13399(const Call& c) { (void)c;     Value p_79084 = c[0]; 
return ({ const Value t192195 = p_79084; ({ const Value t192196[] = {Value(function(w13400, "", 1, {}, 2))}; invoke(t192195, NM(41), SITE(121615), t192196, uint32_t(1)); }); });
}
// rear 115708
Value w13440(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79287 = c[0]; 
(void)({ const Value t193471 = P14_79287; ({ const Value t193472[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t193471, NM(650), SITE(122094), t193472, uint32_t(3)); }); });
(void)({ const Value t193473 = P14_79287; ({ const Value t193474[] = {TX(10966), TX(1435)}; invoke(t193473, NM(101), SITE(122095), t193474, uint32_t(2)); }); });
(void)({ const Value t193475[] = {P14_79287, ({ const Value t193476[] = {G.S28_3465}; call(G.hull5_3442, undefined, t193476, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(1898), {Value(0.13), Value(0.3)})}; call(G.shell3_3446, undefined, t193475, uint32_t(5)); });
(void)({ const Value t193477 = P14_79287; ({ const Value t193478[] = {({ const Value t193479[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3442, undefined, t193479, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1648), Value(0.55)}), listed({Value(0.35), TX(1457), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t193477, NM(362), SITE(122096), t193478, uint32_t(4)); }); });
(void)({ const Value t193480 = P14_79287; ({ const Value t193481[] = {({ const Value t193482[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3442, undefined, t193482, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t193480, NM(330), SITE(122097), t193481, uint32_t(4)); }); });
(void)({ const Value t193483[] = {P14_79287, ({ const Value t193484[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull5_3442, undefined, t193484, uint32_t(1)); }), ({ const Value t193485[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull5_3442, undefined, t193485, uint32_t(1)); }), Value(85.0), Value(118.0), listed({listed({Value(17.0), Value(86.0), Value(18.0), Value(17.0)})})}; call(G.pane7_3447, undefined, t193483, uint32_t(6)); });
(void)({ const Value t193486 = P14_79287; ({ const Value t193487[] = {TX(10967), Value(0.55), TX(2299), Value(0.8)}; invoke(t193486, NM(1710), SITE(122098), t193487, uint32_t(4)); }); });
(void)({ const Value t193488 = P14_79287; ({ const Value t193489[] = {TX(10968), TX(1435)}; invoke(t193488, NM(343), SITE(122099), t193489, uint32_t(2)); }); });
(void)({ const Value t193490 = P14_79287; ({ const Value t193491[] = {TX(10969), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t193490, NM(1710), SITE(122100), t193491, uint32_t(4)); }); });
(void)({ const Value t193492 = P14_79287; ({ const Value t193493[] = {({ const Value t193494[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_3445, undefined, t193494, uint32_t(3)); }), TX(1435)}; invoke(t193492, NM(101), SITE(122101), t193493, uint32_t(2)); }); });
(void)({ const Value t193495 = P14_79287; ({ const Value t193496[] = {TX(10970), Value(1.1), TX(1435), Value(1.0)}; invoke(t193495, NM(330), SITE(122102), t193496, uint32_t(4)); }); });
(void)({ const Value t193497 = P14_79287; ({ const Value t193498[] = {TX(10971), Value(0.7), TX(1435), Value(1.0)}; invoke(t193497, NM(330), SITE(122103), t193498, uint32_t(4)); }); });
(void)({ const Value t193499 = P14_79287; ({ const Value t193500[] = {TX(10972), Value(0.9), TX(1435), Value(1.0)}; invoke(t193499, NM(330), SITE(122104), t193500, uint32_t(4)); }); });
(void)({ const Value t193501 = P14_79287; ({ const Value t193502[] = {TX(10973), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t193501, NM(330), SITE(122105), t193502, uint32_t(4)); }); });
Value v_79288 = TX(10974);
(void)({ const Value t193503 = P14_79287; ({ const Value t193504[] = {v_79288, TX(1435)}; invoke(t193503, NM(343), SITE(122106), t193504, uint32_t(2)); }); });
{ double y_79289 = 63.4;
for (; (y_79289 < 79.0); (void)(y_79289 = (y_79289 + 2.0))) {
(void)({ const Value t193506 = P14_79287; ({ const Value t193507[] = {glue({TX(10975), Value(y_79289), TX(2296), Value(((y_79289 > 76.0) ? 78.4 : ((y_79289 > 73.0) ? 80.4 : 81.8))), TX(25), Value(y_79289)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t193506, NM(1710), SITE(122107), t193507, uint32_t(4)); }); });
} }
(void)({ const Value t193508 = P14_79287; ({ const Value t193509[] = {v_79288, Value(0.6), TX(2299), Value(0.8)}; invoke(t193508, NM(1710), SITE(122108), t193509, uint32_t(4)); }); });
(void)({ const Value t193510 = P14_79287; ({ const Value t193511[] = {TX(10976), TX(1435)}; invoke(t193510, NM(343), SITE(122109), t193511, uint32_t(2)); }); });
(void)({ const Value t193512 = P14_79287; ({ const Value t193513[] = {TX(1738), TX(10977)}; invoke(t193512, NM(383), SITE(122110), t193513, uint32_t(2)); }); });
(void)({ const Value t193514 = P14_79287; ({ const Value t193515[] = {TX(23), TX(10978)}; invoke(t193514, NM(383), SITE(122111), t193515, uint32_t(2)); }); });
{ double y_79290 = 62.4;
for (; (y_79290 < 81.0); (void)(y_79290 = (y_79290 + 1.8))) {
(void)({ const Value t193517 = P14_79287; ({ const Value t193518[] = {glue({TX(10979), Value(y_79290), TX(2296), Value(((y_79290 > 72.0) ? 71.4 : 73.0)), TX(25), Value(y_79290)}), Value(0.22), TX(1435), Value(0.32)}; invoke(t193517, NM(1710), SITE(122112), t193518, uint32_t(4)); }); });
} }
(void)({ const Value t193519 = P14_79287; ({ const Value t193520[] = {TX(10980), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t193519, NM(1711), SITE(122113), t193520, uint32_t(4)); }); });
(void)({ const Value t193521 = P14_79287; ({ const Value t193522[] = {TX(10981), TX(1427), Value(0.55)}; invoke(t193521, NM(101), SITE(122114), t193522, uint32_t(3)); }); });
(void)({ const Value t193523 = P14_79287; ({ const Value t193524[] = {TX(10981), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(1368), Value(0.3)}), listed({Value(0.5), TX(1427), Value(0.0)}), listed({Value(1.0), TX(1648), Value(0.5)})})}; invoke(t193523, NM(362), SITE(122115), t193524, uint32_t(4)); }); });
(void)({ const Value t193525 = P14_79287; ({ const Value t193526[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t193525, NM(676), SITE(122116), t193526, uint32_t(4)); }); });
(void)({ const Value t193527 = P14_79287; ({ const Value t193528[] = {({ const Value t193529[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3444, undefined, t193529, uint32_t(5)); }), TX(1648)}; invoke(t193527, NM(343), SITE(122117), t193528, uint32_t(2)); }); });
(void)({ const Value t193530 = P14_79287; ({ const Value t193531[] = {({ const Value t193532[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3444, undefined, t193532, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1368), Value(0.2)})})}; invoke(t193530, NM(1711), SITE(122118), t193531, uint32_t(4)); }); });
(void)({ const Value t193533 = P14_79287; ({ const Value t193534[] = {({ const Value t193535[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_3444, undefined, t193535, uint32_t(5)); }), TX(1435)}; invoke(t193533, NM(343), SITE(122119), t193534, uint32_t(2)); }); });
(void)({ const Value t193536 = P14_79287; ({ const Value t193537[] = {TX(2329), ({ const Value t193538[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_3444, undefined, t193538, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t193536, NM(383), SITE(122120), t193537, uint32_t(3)); }); });
(void)({ const Value t193539 = P14_79287; ({ const Value t193540[] = {TX(10982), Value(0.3), TX(1435), Value(0.4)}; invoke(t193539, NM(1710), SITE(122121), t193540, uint32_t(4)); }); });
(void)({ const Value t193541 = P14_79287; ({ const Value t193542[] = {TX(10983), Value(0.4), TX(2299), Value(0.4)}; invoke(t193541, NM(330), SITE(122122), t193542, uint32_t(4)); }); });
(void)({ const Value t193543 = P14_79287; ({ const Value t193544[] = {({ const Value t193545[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_3445, undefined, t193545, uint32_t(3)); }), TX(1435)}; invoke(t193543, NM(101), SITE(122123), t193544, uint32_t(2)); }); });
(void)({ const Value t193546 = P14_79287; ({ const Value t193547[] = {({ const Value t193548[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_3445, undefined, t193548, uint32_t(3)); }), TX(2336)}; invoke(t193546, NM(101), SITE(122124), t193547, uint32_t(2)); }); });
(void)({ const Value t193549 = P14_79287; ({ const Value t193550[] = {TX(10984), TX(1648), Value(0.8)}; invoke(t193549, NM(101), SITE(122125), t193550, uint32_t(3)); }); });
(void)({ const Value t193551 = P14_79287; ({ const Value t193552[] = {TX(10985), Value(0.8), TX(2299), Value(0.9)}; invoke(t193551, NM(330), SITE(122126), t193552, uint32_t(4)); }); });
(void)({ const Value t193553 = P14_79287; ({ const Value t193554[] = {({ const Value t193555[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull5_3442, undefined, t193555, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(0.6), TX(1368), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t193553, NM(362), SITE(122127), t193554, uint32_t(4)); }); });
(void)({ const Value t193556 = P14_79287; ({ const Value t193557[] = {TX(10986), Value(0.5), TX(2299), Value(0.7)}; invoke(t193556, NM(330), SITE(122128), t193557, uint32_t(4)); }); });
(void)({ const Value t193558 = P14_79287; ({ const Value t193559[] = {({ const Value t193560[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull5_3442, undefined, t193560, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1648), Value(0.2)}), listed({Value(1.0), TX(1648), Value(0.5)})})}; invoke(t193558, NM(362), SITE(122129), t193559, uint32_t(4)); }); });
(void)({ const Value t193561 = P14_79287; ({ const Value t193562[] = {({ const Value t193563[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_3444, undefined, t193563, uint32_t(5)); }), TX(1648)}; invoke(t193561, NM(343), SITE(122130), t193562, uint32_t(2)); }); });
(void)({ const Value t193564 = P14_79287; ({ const Value t193565[] = {({ const Value t193566[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_3444, undefined, t193566, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t193564, NM(343), SITE(122131), t193565, uint32_t(2)); }); });
(void)({ const Value t193567 = P14_79287; ({ const Value t193568[] = {TX(10987), TX(1435)}; invoke(t193567, NM(101), SITE(122132), t193568, uint32_t(2)); }); });
(void)({ const Value t193569 = P14_79287; ({ const Value t193570[] = {TX(10988), Value(0.5), TX(2299), Value(0.8)}; invoke(t193569, NM(330), SITE(122133), t193570, uint32_t(4)); }); });
(void)({ const Value t193571 = P14_79287; ({ const Value t193572[] = {TX(10989), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t193571, NM(101), SITE(122134), t193572, uint32_t(2)); }); });
{ double x_79291 = (-20.0);
for (; (x_79291 < 46.0); (void)(x_79291 = (x_79291 + 11.0))) {
for (Walk t193574(listed({Value(20.0), Value(22.0), Value(24.0)})); t193574.next();) { Value y_79292 = t193574.now();
(void)({ const Value t193575 = P14_79287; ({ const Value t193576[] = {glue({TX(2295), Value(x_79291), TX(25), y_79292, TX(10990)}), TX(1435)}; invoke(t193575, NM(101), SITE(122135), t193576, uint32_t(2)); }); });
}
} }
(void)({ const Value t193577 = P14_79287; ({ const Value t193578[] = {({ const Value t193579[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_3444, undefined, t193579, uint32_t(5)); }), TX(1435)}; invoke(t193577, NM(101), SITE(122136), t193578, uint32_t(2)); }); });
(void)({ const Value t193580 = P14_79287; ({ const Value t193581[] = {({ const Value t193582[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_3444, undefined, t193582, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t193580, NM(101), SITE(122137), t193581, uint32_t(2)); }); });
(void)({ const Value t193583 = P14_79287; ({ const Value t193584[] = {Value((-36.0)), Value(23.3), Value(3.3), Value(3.3), Value(false)}; invoke(t193583, NM(257), SITE(122138), t193584, uint32_t(5)); }); });
(void)({ const Value t193585 = P14_79287; ({ const Value t193586[] = {({ const Value t193587[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_3445, undefined, t193587, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.8)}; invoke(t193585, NM(330), SITE(122139), t193586, uint32_t(4)); }); });
return undefined;
}
// dash 116165
Value w13456(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79391 = c[0]; 
(void)({ const Value t194255 = P14_79391; ({ const Value t194256[] = {TX(11132), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t194255, NM(101), SITE(122401), t194256, uint32_t(2)); }); });
Value s2_79392 = TX(11133);
(void)({ const Value t194257 = P14_79391; ({ const Value t194258[] = {s2_79392, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t194257, NM(101), SITE(122402), t194258, uint32_t(2)); }); });
(void)({ const Value t194259 = P14_79391; ({ const Value t194260[] = {s2_79392, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(0.6), TX(1435), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t194259, NM(362), SITE(122403), t194260, uint32_t(4)); }); });
(void)({ const Value t194261 = P14_79391; ({ const Value t194262[] = {TX(11134), Value(0.5), TX(1435), Value(0.9)}; invoke(t194261, NM(330), SITE(122404), t194262, uint32_t(4)); }); });
(void)({ const Value t194263 = P14_79391; ({ const Value t194264[] = {({ const Value t194265[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_3444, undefined, t194265, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t194263, NM(101), SITE(122405), t194264, uint32_t(2)); }); });
{ double x_79395 = (-64.0);
for (; (x_79395 < (-33.0)); (void)(x_79395 = (x_79395 + 1.6))) {
(void)({ const Value t194267 = P14_79391; ({ const Value t194268[] = {glue({TX(2295), Value(x_79395), TX(11135), Value(x_79395), TX(11136)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t194267, NM(330), SITE(122406), t194268, uint32_t(4)); }); });
} }
(void)({ const Value t194269 = P14_79391; ({ const Value t194270[] = {({ const Value t194271[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_3444, undefined, t194271, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t194269, NM(101), SITE(122407), t194270, uint32_t(2)); }); });
{ double y_79396 = (-37.0);
for (; (y_79396 < (-30.6)); (void)(y_79396 = (y_79396 + 1.5))) {
(void)({ const Value t194273 = P14_79391; ({ const Value t194274[] = {glue({TX(10760), Value(y_79396), TX(11043), Value(y_79396)}), Value(0.35), TX(1435), Value(0.8)}; invoke(t194273, NM(330), SITE(122408), t194274, uint32_t(4)); }); });
} }
(void)({ const Value t194275 = P14_79391; ({ const Value t194276[] = {({ const Value t194277[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3444, undefined, t194277, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t194275, NM(101), SITE(122409), t194276, uint32_t(2)); }); });
(void)({ const Value t194278 = P14_79391; ({ const Value t194279[] = {({ const Value t194280[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3444, undefined, t194280, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1578), Value(0.12)})})}; invoke(t194278, NM(362), SITE(122410), t194279, uint32_t(4)); }); });
(void)({ const Value t194281 = P14_79391; ({ const Value t194282[] = {({ const Value t194283[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_3444, undefined, t194283, uint32_t(5)); }), TX(1435)}; invoke(t194281, NM(101), SITE(122411), t194282, uint32_t(2)); }); });
Value t_79393 = TX(11137);
(void)({ const Value t194284 = P14_79391; ({ const Value t194285[] = {t_79393, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t194284, NM(101), SITE(122412), t194285, uint32_t(2)); }); });
(void)({ const Value t194286 = P14_79391; ({ const Value t194287[] = {t_79393, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t194286, NM(330), SITE(122413), t194287, uint32_t(4)); }); });
Value f3_79394 = TX(11138);
(void)({ const Value t194288 = P14_79391; ({ const Value t194289[] = {f3_79394, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t194288, NM(101), SITE(122414), t194289, uint32_t(2)); }); });
(void)({ const Value t194290 = P14_79391; ({ const Value t194291[] = {f3_79394, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t194290, NM(362), SITE(122415), t194291, uint32_t(4)); }); });
(void)({ const Value t194292 = P14_79391; ({ const Value t194293[] = {f3_79394, Value(0.7), TX(2336), Value(0.9)}; invoke(t194292, NM(330), SITE(122416), t194293, uint32_t(4)); }); });
(void)({ const Value t194294 = P14_79391; ({ const Value t194295[] = {({ const Value t194296[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_3444, undefined, t194296, uint32_t(5)); }), TX(1435)}; invoke(t194294, NM(101), SITE(122417), t194295, uint32_t(2)); }); });
for (Walk t194297(listed({Value(16.6), Value(18.6)})); t194297.next();) { Value x_79397 = t194297.now();
(void)({ const Value t194298 = P14_79391; ({ const Value t194299[] = {({ const Value t194300[] = {x_79397, Value((-27.6)), Value(0.7)}; call(G.el_3445, undefined, t194300, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t194298, NM(101), SITE(122418), t194299, uint32_t(2)); }); });
}
for (Walk t194301(listed({Value((-33.0)), Value((-36.8))})); t194301.next();) { Value y_79398 = t194301.now();
{
(void)({ const Value t194302 = P14_79391; ({ const Value t194303[] = {({ const Value t194304[] = {Value(15.9), y_79398, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_3444, undefined, t194304, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t194302, NM(101), SITE(122419), t194303, uint32_t(2)); }); });
(void)({ const Value t194305 = P14_79391; ({ const Value t194306[] = {({ const Value t194307[] = {Value(16.8), add(y_79398, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_3444, undefined, t194307, uint32_t(5)); }), TX(2336)}; invoke(t194305, NM(101), SITE(122420), t194306, uint32_t(2)); }); });
}
}
(void)({ const Value t194308 = P14_79391; ({ const Value t194309[] = {({ const Value t194310[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_3445, undefined, t194310, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t194308, NM(101), SITE(122421), t194309, uint32_t(2)); }); });
(void)({ const Value t194311 = P14_79391; ({ const Value t194312[] = {TX(11139), Value(1.2), TX(2317), Value(1.0)}; invoke(t194311, NM(330), SITE(122422), t194312, uint32_t(4)); }); });
(void)({ const Value t194313 = P14_79391; ({ const Value t194314[] = {({ const Value t194315[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_3445, undefined, t194315, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t194313, NM(101), SITE(122423), t194314, uint32_t(2)); }); });
(void)({ const Value t194316 = P14_79391; ({ const Value t194317[] = {({ const Value t194318[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_3445, undefined, t194318, uint32_t(3)); }), TX(1578), Value(0.5)}; invoke(t194316, NM(101), SITE(122424), t194317, uint32_t(3)); }); });
(void)({ const Value t194319[] = {P14_79391, Value((-52.0)), Value((-24.4)), Value((-66.0)), Value(60.0), Value(7.0), Value(8.0), TX(1427)}; call(G.pillar_3458, undefined, t194319, uint32_t(8)); });
(void)({ const Value t194320[] = {P14_79391, Value((-48.4)), Value((-24.4)), Value((-62.0)), Value(60.0), Value(1.6), Value(2.0), TX(1435)}; call(G.pillar_3458, undefined, t194320, uint32_t(8)); });
(void)({ const Value t194321[] = {P14_79391, Value(116.0), Value((-24.4)), Value(130.0), Value(60.0), Value(7.0), Value(8.0), TX(1427)}; call(G.pillar_3458, undefined, t194321, uint32_t(8)); });
(void)({ const Value t194322[] = {P14_79391, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror8_3457, undefined, t194322, uint32_t(5)); });
return undefined;
}
// flick2 119701
Value w13580(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80282 = c[0]; Value x_80283 = c[1]; Value y_80284 = c[2]; 
(void)({ const Value t200743 = P14_80282; ({ const Value t200744[] = {({ const Value t200745[] = {x_80283, y_80284, Value(1.3)}; call(G.ov2_3362, undefined, t200745, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t200743, NM(101), SITE(124794), t200744, uint32_t(2)); }); });
(void)({ const Value t200746 = P14_80282; ({ const Value t200747[] = {({ const Value t200748[] = {x_80283, y_80284, Value(0.8)}; call(G.ov2_3362, undefined, t200748, uint32_t(3)); }), TX(1435)}; invoke(t200746, NM(101), SITE(124795), t200747, uint32_t(2)); }); });
(void)({ const Value t200749 = P14_80282; ({ const Value t200750[] = {glue({TX(2295), x_80283, TX(25), y_80284, TX(12382)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t200749, NM(330), SITE(124796), t200750, uint32_t(4)); }); });
return undefined;
}
// constructor 121887
Value w13771(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t204321 = ({ const Value t204320[] = {Value(60000.0)}; construct(global(NM(624), SITE(126874)), t204320, uint32_t(1)); }); set(self, NM(80), t204321, SITE(126875)); t204321; });
(void)({ const double t204322 = 0.0; set(self, NM(304), Value(t204322), SITE(126876)); t204322; });
(void)({ const Value t204323 = construct(global(NM(511), SITE(126877)), nullptr, uint32_t(0)); set(self, NM(59), t204323, SITE(126878)); t204323; });
return self;
}
// function 121929
Value w13776(const Call& c) { (void)c;     Value s2_81381 = c[0]; 
return Value((num(s2_81381) - std::floor(num(s2_81381))));
}
// mix8 122715
Value w13853(const Call& c) { (void)c;     Value a2_81830 = c[0]; Value b_81831 = c[1]; Value f3_81832 = c[2]; 
return add(a2_81830, Value(((num(b_81831) - num(a2_81830)) * num(f3_81832))));
}
// ln 123871
Value w14005(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_82591 = c[0]; 
return ({ const Value t207337[] = {({ const Value t207338 = a2_82591; ({ const Value t207339[] = {Value(function(w14006, "", 1, {self}, 2))}; invoke(t207338, NM(41), SITE(129508), t207339, uint32_t(1)); }); }), Value(false)}; call(G.curve3_3636, undefined, t207337, uint32_t(2)); });
}
// sheet6 125433
Value w14104(const Call& c) { (void)c;      
return ({ const Value t209260 = global(NM(30), SITE(130453)); ({ const Value t209261[] = {TX(453)}; invoke(t209260, NM(721), SITE(130454), t209261, uint32_t(1)); }); });
}
// function 125523
Value w14125(const Call& c) { (void)c;   const Value L2_82979 = c.fn->held_()[0];  Value v_82980 = c[0]; 
Value q2_82981 = ({ const Value t209332 = L2_82979; ({ const Value t209333[] = {v_82980}; invoke(t209332, NM(393), SITE(130520), t209333, uint32_t(1)); }); });
return ({ const Value t209334 = q2_82981; ({ const Value t209335[] = {Value(function(w14126, "", 2, {v_82980}, 2))}; invoke(t209334, NM(41), SITE(130521), t209335, uint32_t(1)); }); });
}
// function 125525
Value w14126(const Call& c) { (void)c;   const Value v_82980 = c.fn->held_()[0];  Value n3_82982 = c[0]; Value i_82983 = c[1]; 
return Value(({ double t209336 = (num(n3_82982) * 0.8); (t209336 + (num(element(v_82980, i_82983)) * 0.035)); }));
}
// FIRES 125995
Value w14176(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_3719;
}
// at 126115
Value w14240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83175 = c[0]; Value Y_83176 = c[1]; Value f3_83177 = c[2]; Value t209801 = c[3]; if (t209801.undef()) t209801 = Value(object()); Value o_83178 = t209801; 
Value x_83179 = get(self, NM(0), SITE(130946));
(void)({ const Value t209802 = x_83179; invoke(t209802, NM(54), SITE(130947), nullptr, uint32_t(0)); });
(void)({ const Value t209803 = x_83179; ({ const Value t209804[] = {X_83175, Y_83176}; invoke(t209803, NM(120), SITE(130948), t209804, uint32_t(2)); }); });
(void)({ const Value t209805 = x_83179; ({ const Value t209806[] = {Value(({ double t209810 = ({ Value t209808 = get(self, NM(88), SITE(130949)); (num(t209808) * num(({ const Value t209807 = get(o_83178, NM(121), SITE(130950)); truthy(t209807) ? t209807 : Value(1.0); }))); }); (t209810 * num(({ const Value t209809 = get(o_83178, NM(283), SITE(130951)); truthy(t209809) ? t209809 : Value(1.0); }))); })), Value(({ double t209812 = (-num(get(self, NM(88), SITE(130952)))); (t209812 * num(({ const Value t209811 = get(o_83178, NM(283), SITE(130953)); truthy(t209811) ? t209811 : Value(1.0); }))); }))}; invoke(t209805, NM(122), SITE(130954), t209806, uint32_t(2)); }); });
if (truthy(get(o_83178, NM(105), SITE(130955)))) {
(void)({ const Value t209813 = x_83179; ({ const Value t209814[] = {get(o_83178, NM(105), SITE(130956))}; invoke(t209813, NM(124), SITE(130957), t209814, uint32_t(1)); }); });
}
Value was_83180 = get(self, NM(88), SITE(130958));
if (truthy(get(o_83178, NM(283), SITE(130959)))) {
(void)({ const Value t209815 = self; const Value t209817 = get(t209815, NM(88), SITE(130960)); const double t209818 = (num(t209817) * num(get(o_83178, NM(283), SITE(130961)))); set(t209815, NM(88), Value(t209818), SITE(130962)); t209818; });
}
(void)({ const Value t209820 = ({ const Value t209819 = TX(51); set(x_83179, NM(126), t209819, SITE(130963)); t209819; }); set(x_83179, NM(125), t209820, SITE(130964)); t209820; });
(void)({ const Value t209821[] = {self}; call(f3_83177, undefined, t209821, uint32_t(1)); });
(void)({ const Value t209822 = was_83180; set(self, NM(88), t209822, SITE(130965)); t209822; });
(void)({ const Value t209823 = x_83179; invoke(t209823, NM(61), SITE(130966), nullptr, uint32_t(0)); });
return undefined;
}
// arc 126203
Value w14252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83233 = c[0]; Value b_83234 = c[1]; Value r_83235 = c[2]; Value u_83236 = c[3]; Value v_83237 = c[4]; Value s2_83238 = c[5]; Value w_83239 = c[6]; 
Value x_83240 = get(self, NM(0), SITE(131021));
(void)({ const Value t209901 = x_83240; invoke(t209901, NM(148), SITE(131022), nullptr, uint32_t(0)); });
(void)({ const Value t209902 = x_83240; ({ const Value t209903[] = {a2_83233, b_83234, r_83235, u_83236, v_83237}; invoke(t209902, NM(162), SITE(131023), t209903, uint32_t(5)); }); });
(void)({ const Value t209904 = self; ({ const Value t209905[] = {s2_83238, w_83239}; invoke(t209904, NM(365), SITE(131024), t209905, uint32_t(2)); }); });
return undefined;
}
// vice 126569
Value w14288(const Call& c) { Globals& G = *now_; (void)c;     Value p_83385 = c[0]; 
(void)({ const Value t210279 = p_83385; ({ const Value t210280[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5191)}; invoke(t210279, NM(313), SITE(131237), t210280, uint32_t(5)); }); });
(void)({ const Value t210281 = p_83385; ({ const Value t210282[] = {TX(13041), TX(2398)}; invoke(t210281, NM(285), SITE(131238), t210282, uint32_t(2)); }); });
(void)({ const Value t210283 = p_83385; ({ const Value t210284[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(2398)}; invoke(t210283, NM(313), SITE(131239), t210284, uint32_t(5)); }); });
(void)({ const Value t210285 = p_83385; ({ const Value t210286[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL6_3703, Value(0.02)}; invoke(t210285, NM(381), SITE(131240), t210286, uint32_t(3)); }); });
(void)({ const Value t210287 = p_83385; ({ const Value t210288[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL6_3703, Value(0.012)}; invoke(t210287, NM(330), SITE(131241), t210288, uint32_t(3)); }); });
(void)({ const Value t210289 = p_83385; ({ const Value t210290[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL6_3703}; invoke(t210289, NM(313), SITE(131242), t210290, uint32_t(5)); }); });
(void)({ const Value t210291 = p_83385; ({ const Value t210292[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL6_3703}; invoke(t210291, NM(313), SITE(131243), t210292, uint32_t(5)); }); });
return undefined;
}
// m3 127553
Value f14404(Value s2_83812) { 
return (truthy(s2_83812) ? ({ const Value t211328 = ({ const Value t211326 = s2_83812; ({ const Value t211327[] = {TX(335)}; invoke(t211326, NM(45), SITE(131876), t211327, uint32_t(1)); }); }); ({ const Value t211329[] = {Value(function(w14405, "", 1, {}, 2))}; invoke(t211328, NM(41), SITE(131877), t211329, uint32_t(1)); }); }) : null);
}
// function 127553
Value w14407(const Call& c) { (void)c;   const double belt2_83810 = num(c.fn->held_()[0]);  Value p_83815 = c[0]; 
return Value(less(element(p_83815, 1.0), Value(belt2_83810), 0));
}
// clip 127977
Value w14453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83952 = c[0]; Value u_83953 = c[1]; 
Value K_83954 = get(p_83952, NM(557), SITE(132046)); Value n3_83955 = lengthOf(K_83954, SITE(132047));
double i_83956 = 0.0;
while ((({ double t211757 = i_83956; (t211757 < (num(n3_83955) - 2.0)); }) && less(get(element(K_83954, (i_83956 + 1.0)), NM(89), SITE(132048)), u_83953, 2))) {
(i_83956 = (i_83956 + 1.0));
}
Value a2_83957 = element(K_83954, i_83956); Value b_83958 = element(K_83954, (i_83956 + 1.0)); double h4_83959 = ({ Value t211758 = get(b_83958, NM(89), SITE(132049)); (num(t211758) - num(get(a2_83957, NM(89), SITE(132050)))); }); Value f3_83960 = ({ const Value t211759[] = {Value(((num(u_83953) - num(get(a2_83957, NM(89), SITE(132051)))) / h4_83959))}; call(G.clamp18_3804, undefined, t211759, uint32_t(1)); }); Value z_83961 = element(K_83954, (i_83956 - 1.0)); Value e_83962 = element(K_83954, (i_83956 + 2.0)); double f22_83963 = (num(f3_83960) * num(f3_83960)); double f32_83964 = (f22_83963 * num(f3_83960));
{ double j_83965 = 0.0;
for (; (j_83965 < 15.0); (j_83965 = (j_83965 + 1.0))) {
{
Value v0_83966 = ({ Value t211761 = get(a2_83957, NM(321), SITE(132052)); element(t211761, j_83965); }); Value v1_83967 = ({ Value t211762 = get(b_83958, NM(321), SITE(132053)); element(t211762, j_83965); }); double d_83968 = ((num(v1_83967) - num(v0_83966)) / h4_83959);
double m0_83969 = 0.0; double m1_83970 = 0.0;
if (truthy(z_83961)) {
{
double q2_83972 = ({ double t211765 = (num(v0_83966) - num(({ Value t211763 = get(z_83961, NM(321), SITE(132054)); element(t211763, j_83965); }))); (t211765 / ({ Value t211764 = get(a2_83957, NM(89), SITE(132055)); (num(t211764) - num(get(z_83961, NM(89), SITE(132056)))); })); });
if (((q2_83972 * d_83968) > 0.0)) {
(void)(m0_83969 = (((2.0 * q2_83972) * d_83968) / (q2_83972 + d_83968)));
}
}
}
if (truthy(e_83962)) {
{
double q2_83973 = ({ double t211768 = (num(({ Value t211766 = get(e_83962, NM(321), SITE(132057)); element(t211766, j_83965); })) - num(v1_83967)); (t211768 / ({ Value t211767 = get(e_83962, NM(89), SITE(132058)); (num(t211767) - num(get(b_83958, NM(89), SITE(132059)))); })); });
if (((q2_83973 * d_83968) > 0.0)) {
(void)(m1_83970 = (((2.0 * q2_83973) * d_83968) / (q2_83973 + d_83968)));
}
}
}
double v_83971 = ({ double t211772 = ({ double t211771 = ({ double t211770 = ((((2.0 * f32_83964) - (3.0 * f22_83963)) + 1.0) * num(v0_83966)); (t211770 + ({ double t211769 = (num(add(Value((f32_83964 - (2.0 * f22_83963))), f3_83960)) * h4_83959); (t211769 * m0_83969); })); }); (t211771 + (((3.0 * f22_83963) - (2.0 * f32_83964)) * num(v1_83967))); }); (t211772 + (((f32_83964 - f22_83963) * h4_83959) * m1_83970)); });
if (({ double t211773 = j_83965; (t211773 < G.N7_3836); })) {
(void)({ Value t211775 = get(self, NM(304), SITE(132060)); ({ const double t211774 = v_83971; put(t211775, Value(j_83965), Value(t211774)); t211774; }); });
} else {
if ((j_83965 == 13.0)) {
(void)({ const Value t211776 = add(get(p_83952, NM(0), SITE(132061)), Value(v_83971)); set(self, NM(0), t211776, SITE(132062)); t211776; });
} else {
(void)({ const double t211777 = v_83971; set(self, NM(117), Value(t211777), SITE(132063)); t211777; });
}
}
}
} }
(void)({ Value t211779 = get(self, NM(304), SITE(132064)); ({ const double t211778 = 0.0; put(t211779, Value(G.N7_3836), Value(t211778)); t211778; }); });
if (truthy(get(p_83952, NM(572), SITE(132065)))) {
(void)({ const Value t211780 = get(self, NM(283), SITE(132066)); ({ const Value t211781[] = {get(self, NM(304), SITE(132067))}; invoke(t211780, NM(328), SITE(132068), t211781, uint32_t(1)); }); });
} else {
(void)({ const Value t211782 = self; ({ const Value t211783[] = {Value((num(u_83953) / 0.25))}; invoke(t211782, NM(515), SITE(132069), t211783, uint32_t(1)); }); });
}
(void)({ const Value t211784 = (less(f3_83960, Value(0.5), 0) ? get(a2_83957, NM(2407), SITE(132070)) : get(b_83958, NM(2407), SITE(132071))); set(self, NM(2407), t211784, SITE(132072)); t211784; });
return undefined;
}
// key3 128004
Value w14454(const Call& c) { Globals& G = *now_; (void)c;     Value t_83974 = c[0]; Value x_83975 = c[1]; Value hip_83976 = c[2]; Value lean4_83977 = c[3]; Value nod_83978 = c[4]; Value L2_83979 = c[5]; Value R3_83980 = c[6]; Value l_83981 = c[7]; Value r_83982 = c[8]; Value face4_83983 = c[9]; Value t211785 = c[10]; if (t211785.undef()) t211785 = Value(1.0); Value layer_83984 = t211785; 
Value v_83985 = ({ const Value t211786[] = {Value(15.0)}; construct(global(NM(624), SITE(132073)), t211786, uint32_t(1)); }); Value a2_83986 = (truthy(({ const Value t211787 = global(NM(319), SITE(132074)); ({ const Value t211788[] = {l_83981}; invoke(t211787, NM(1661), SITE(132075), t211788, uint32_t(1)); }); })) ? l_83981 : element(G.SPOTS_3837, l_83981)); Value b_83987 = (truthy(({ const Value t211789 = global(NM(319), SITE(132076)); ({ const Value t211790[] = {r_83982}; invoke(t211789, NM(1661), SITE(132077), t211790, uint32_t(1)); }); })) ? r_83982 : element(G.SPOTS_3837, r_83982));
(void)({ const Value t211791 = v_83985; ({ const Value t211792[] = {listed({hip_83976, Value((num(lean4_83977) * G.D5_3799)), Value((num(nod_83978) * G.D5_3799)), element(L2_83979, 0.0), element(L2_83979, 1.0), Value(({ Value t211794 = ({ const Value t211793 = element(L2_83979, 2.0); truthy(t211793) ? t211793 : Value(0.0); }); (num(t211794) * G.D5_3799); })), element(R3_83980, 0.0), element(R3_83980, 1.0), Value(({ Value t211796 = ({ const Value t211795 = element(R3_83980, 2.0); truthy(t211795) ? t211795 : Value(0.0); }); (num(t211796) * G.D5_3799); })), element(a2_83986, 0.0), element(a2_83986, 1.0), element(b_83987, 0.0), element(b_83987, 1.0), x_83975, Value((num(face4_83983) * G.D5_3799))})}; invoke(t211791, NM(328), SITE(132078), t211792, uint32_t(1)); }); });
return made(SHAPE(1989), {t_83974, v_83985, layer_83984});
}
// place 128446
Value w14478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84043 = c[0]; Value y_84044 = c[1]; 
Value g_84045 = get(self, NM(2849), SITE(132282)); double a2_84046 = ({ Value t211972 = get(g_84045, NM(745), SITE(132283)); (num(t211972) * (1.0 - num(get(self, NM(980), SITE(132284))))); });
if (!truthy(a2_84046)) {
{
(void)({ const Value t211973 = x_84043; set(self, NM(1724), t211973, SITE(132285)); t211973; });
(void)({ const Value t211974 = y_84044; set(self, NM(3162), t211974, SITE(132286)); t211974; });
return undefined;
}
}
double C1_84047 = std::cos(a2_84046); double S110_84048 = std::sin(a2_84046);
(void)({ const double t211976 = ({ double t211975 = (num(x_84043) * C1_84047); (t211975 - ((num(y_84044) - num(get(g_84045, NM(313), SITE(132287)))) * S110_84048)); }); set(self, NM(1724), Value(t211976), SITE(132288)); t211976; });
(void)({ const Value t211979 = ({ Value t211978 = ({ Value t211977 = get(g_84045, NM(313), SITE(132289)); add(t211977, Value(((num(y_84044) - num(get(g_84045, NM(313), SITE(132290)))) * C1_84047))); }); add(t211978, Value((num(x_84043) * S110_84048))); }); set(self, NM(3162), t211979, SITE(132291)); t211979; });
return undefined;
}
// step 128798
Value w14514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84254 = c[0]; Value dt_84255 = c[1]; Value t212730 = c[2]; if (t212730.undef()) t212730 = ({ const Value t212731 = get(t_84254, NM(1621), SITE(132780)); truthy(t212731) ? t212731 : Value(0.0); }); Value nose_84256 = t212730; 
(void)({ const Value t212732 = t_84254; set(self, NM(916), t212732, SITE(132781)); t212732; });
if (!truthy(get(self, NM(2849), SITE(132782)))) {
return undefined;
}
(void)(dt_84255 = Value(Jmin(num(dt_84255), 0.05)));
if (!less(dt_84255, Value(0.0), 1)) {
return undefined;
}
Value g_84257 = get(self, NM(2849), SITE(132783)); Value ps_84258 = get(self, NM(2268), SITE(132784)); double v_84259 = (num(({ const Value t212733 = get(t_84254, NM(1739), SITE(132785)); truthy(t212733) ? t212733 : Value(0.0); })) / 3.6);
if (truthy(get(g_84257, NM(745), SITE(132786)))) {
(void)({ const Value t212734 = self; const Value t212736 = get(t212734, NM(980), SITE(132787)); const Value t212737 = add(t212736, Value(({ double t212740 = ({ Value t212739 = ({ const Value t212738[] = {Value(((v_84259 - 14.0) / 12.0))}; call(G.ease9_3806, undefined, t212738, uint32_t(1)); }); (num(t212739) - num(get(self, NM(980), SITE(132788)))); }); (t212740 * Jmin(1.0, (num(dt_84255) * 3.0))); }))); set(t212734, NM(980), t212737, SITE(132789)); t212737; });
}
double w_84260 = (num(({ const Value t212741 = get(t_84254, NM(2363), SITE(132790)); truthy(t212741) ? t212741 : Value(0.0); })) / 3.6); Value ph_84261 = ({ const Value t212742 = get(t_84254, NM(1622), SITE(132791)); truthy(t212742) ? t212742 : Value(0.0); });
(void)({ const double t212743 = v_84259; set(self, NM(321), Value(t212743), SITE(132792)); t212743; });
if ((!equal(get(self, NM(3175), SITE(132793)), null) && (less(nose_84256, Value((num(get(self, NM(3175), SITE(132794))) - 4.0)), 0) || (less(ph_84261, get(self, NM(3176), SITE(132795)), 0) && less(ph_84261, Value(2.0), 0))))) {
{
(void)({ const Value t212744 = nose_84256; set(self, NM(646), t212744, SITE(132796)); t212744; });
(void)({ const Value t212745 = self; invoke(t212745, NM(1511), SITE(132797), nullptr, uint32_t(0)); });
}
}
bool hurt_84262 = (((less(get(t_84254, NM(1780), SITE(132798)), Value(0.0), 2) || less(get(t_84254, NM(1800), SITE(132799)), Value(0.0), 2)) || less(get(t_84254, NM(1939), SITE(132800)), Value(0.0), 1)) || less(get(t_84254, NM(2243), SITE(132801)), Value(0.0), 2));
if (truthy(({ const Value t212748 = ({ const Value t212747 = ({ const Value t212746 = get(self, NM(3226), SITE(132802)); !truthy(t212746) ? t212746 : Value(!hurt_84262); }); !truthy(t212747) ? t212747 : Value((v_84259 < 1.0)); }); !truthy(t212748) ? t212748 : Value(!truthy(get(self, NM(2003), SITE(132803)))); }))) {
{
(void)({ const Value t212749 = nose_84256; set(self, NM(646), t212749, SITE(132804)); t212749; });
(void)({ const Value t212750 = self; invoke(t212750, NM(1511), SITE(132805), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t212751 = hurt_84262; set(self, NM(3226), Value(t212751), SITE(132806)); t212751; });
if (truthy(({ const Value t212753 = ({ const Value t212752 = get(self, NM(1939), SITE(132807)); !truthy(t212752) ? t212752 : Value(!less(get(t_84254, NM(1939), SITE(132808)), Value(0.0), 1)); }); !truthy(t212753) ? t212753 : Value(less(get(get(self, NM(1939), SITE(132809)), NM(89), SITE(132810)), Value(0.4), 1)); }))) {
{
(void)({ const Value t212754 = null; set(self, NM(1939), t212754, SITE(132811)); t212754; });
(void)({ const Value t212755 = get(self, NM(965), SITE(132812)); ({ const Value t212756[] = {Value(0.0)}; invoke(t212755, NM(74), SITE(132813), t212756, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t212758 = ({ const Value t212757 = get(self, NM(259), SITE(132814)); !truthy(t212757) ? t212757 : Value(less(get(t_84254, NM(1800), SITE(132815)), Value(0.0), 1)); }); !truthy(t212758) ? t212758 : Value(less(get(get(self, NM(259), SITE(132816)), NM(89), SITE(132817)), Value(0.4), 1)); }))) {
{
(void)({ const Value t212759 = null; set(self, NM(259), t212759, SITE(132818)); t212759; });
(void)({ const Value t212760 = get(self, NM(965), SITE(132819)); ({ const Value t212761[] = {Value(0.0)}; invoke(t212760, NM(74), SITE(132820), t212761, uint32_t(1)); }); });
}
}
(void)({ const Value t212762 = nose_84256; set(self, NM(3175), t212762, SITE(132821)); t212762; });
(void)({ const Value t212763 = ph_84261; set(self, NM(3176), t212763, SITE(132822)); t212763; });
(void)({ const Value t212764 = nose_84256; set(self, NM(646), t212764, SITE(132823)); t212764; });
(void)({ const Value t212765 = self; const Value t212767 = get(t212765, NM(90), SITE(132824)); const Value t212768 = add(t212767, dt_84255); set(t212765, NM(90), t212768, SITE(132825)); t212768; });
Value R3_84263 = ({ const Value t212769 = get(self, NM(3205), SITE(132826)); truthy(t212769) ? t212769 : Value(0.0); });
(void)({ const Value t212770 = ps_84258; const Value t212772 = get(t212770, NM(652), SITE(132827)); const Value t212773 = add(t212772, Value(({ double t212775 = ({ Value t212774 = (equal(get(self, NM(1962), SITE(132828)), Value(1.0)) ? Value(v_84259) : add(Value(w_84260), R3_84263)); (num(t212774) * num(dt_84255)); }); (t212775 / num(get(g_84257, NM(313), SITE(132829)))); }))); set(t212770, NM(652), t212773, SITE(132830)); t212773; });
(void)({ const Value t212776 = ps_84258; const Value t212778 = get(t212776, NM(586), SITE(132831)); const Value t212779 = add(t212778, Value(({ double t212781 = ({ Value t212780 = (truthy(get(self, NM(1962), SITE(132832))) ? add(Value(w_84260), R3_84263) : Value(v_84259)); (num(t212780) * num(dt_84255)); }); (t212781 / num(get(g_84257, NM(2853), SITE(132833)))); }))); set(t212776, NM(586), t212779, SITE(132834)); t212779; });
if ((equal(get(self, NM(9), SITE(132835)), TX(6681)) && !truthy(get(self, NM(2003), SITE(132836))))) {
(void)({ const Value t212782 = ps_84258; const Value t212784 = get(t212782, NM(904), SITE(132837)); const Value t212785 = add(t212784, Value(({ double t212788 = (({ double t212787 = (num(({ const Value t212786 = get(t_84254, NM(28), SITE(132838)); truthy(t212786) ? t212786 : Value(0.0); })) * 0.45); (t212787 * G.TAU60_3798); }) / 60.0); (t212788 * num(dt_84255)); }))); set(t212782, NM(904), t212785, SITE(132839)); t212785; });
}
if (!truthy(get(self, NM(537), SITE(132840)))) {
{
Value c2_84264 = get(self, NM(1313), SITE(132841));
(void)({ const double t212789 = 1.0; set(c2_84264, NM(1311), Value(t212789), SITE(132842)); t212789; });
(void)({ const Value t212790 = nose_84256; set(c2_84264, NM(3172), t212790, SITE(132843)); t212790; });
(void)({ const double t212791 = 0.36; set(c2_84264, NM(6), Value(t212791), SITE(132844)); t212791; });
(void)({ const double t212792 = 0.0; set(c2_84264, NM(978), Value(t212792), SITE(132845)); t212792; });
return undefined;
}
}
(void)({ const double t212794 = ({ double t212793 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(90), SITE(132846))) * 0.31)))); (t212793 + (0.2 * std::sin((num(get(self, NM(90), SITE(132847))) * 0.83)))); }); set(self, NM(398), Value(t212794), SITE(132848)); t212794; });
if (truthy(get(self, NM(2003), SITE(132849)))) {
(void)({ const Value t212795 = self; ({ const Value t212796[] = {dt_84255, t_84254}; invoke(t212795, NM(3227), SITE(132850), t212796, uint32_t(2)); }); });
} else {
(void)({ const double t212797 = 0.0; set(self, NM(363), Value(t212797), SITE(132851)); t212797; });
}
if (less(get(self, NM(537), SITE(132852)), Value(1.0), 1)) {
(void)({ const Value t212798 = get(self, NM(2175), SITE(132853)); ({ const Value t212799[] = {t_84254, dt_84255, add(Value(std::fabs(v_84259)), ({ const Value t212800 = get(self, NM(3228), SITE(132854)); truthy(t212800) ? t212800 : Value(0.0); }))}; invoke(t212798, NM(512), SITE(132855), t212799, uint32_t(3)); }); });
}
(void)({ const Value t212801 = self; ({ const Value t212802[] = {t_84254, dt_84255, Value(v_84259), Value(w_84260)}; invoke(t212801, NM(31), SITE(132856), t212802, uint32_t(4)); }); });
(void)({ const Value t212803 = self; ({ const Value t212804[] = {t_84254, dt_84255, Value(v_84259), Value(w_84260)}; invoke(t212803, NM(1824), SITE(132857), t212804, uint32_t(4)); }); });
(void)({ const Value t212805 = self; ({ const Value t212806[] = {t_84254, dt_84255, Value(v_84259)}; invoke(t212805, NM(2719), SITE(132858), t212806, uint32_t(3)); }); });
(void)({ const Value t212807 = self; ({ const Value t212808[] = {t_84254, dt_84255, Value(v_84259)}; invoke(t212807, NM(581), SITE(132859), t212808, uint32_t(3)); }); });
(void)({ const Value t212809 = self; ({ const Value t212810[] = {dt_84255}; invoke(t212809, NM(2424), SITE(132860), t212810, uint32_t(1)); }); });
(void)({ const Value t212811 = self; ({ const Value t212812[] = {t_84254, dt_84255, Value(v_84259)}; invoke(t212811, NM(870), SITE(132861), t212812, uint32_t(3)); }); });
(void)({ const Value t212813 = self; const Value t212815 = get(t212813, NM(3186), SITE(132862)); const Value t212816 = add(t212815, Value(({ double t212818 = ({ Value t212817 = get(self, NM(3185), SITE(132863)); (num(t212817) - num(get(self, NM(3186), SITE(132864)))); }); (t212818 * Jmin(1.0, (num(dt_84255) * 5.0))); }))); set(t212813, NM(3186), t212816, SITE(132865)); t212816; });
if (truthy(({ const Value t212819 = get(self, NM(1387), SITE(132866)); !truthy(t212819) ? t212819 : Value(less(get(self, NM(3186), SITE(132867)), Value(0.985), 1)); }))) {
{
Value was_84265 = get(self, NM(922), SITE(132868));
(void)({ const Value t212820 = self; const Value t212822 = get(t212820, NM(922), SITE(132869)); const Value t212823 = add(t212822, dt_84255); set(t212820, NM(922), t212823, SITE(132870)); t212823; });
if ((less(was_84265, Value(0.5), 0) && less(get(self, NM(922), SITE(132871)), Value(0.5), 3))) {
{
{ double n3_84266 = 0.0;
for (; (n3_84266 < 7.0); (n3_84266 = (n3_84266 + 1.0))) {
(void)({ const Value t212825 = self; ({ const Value t212826[] = {Value(5.0), Value(({ Value t212828 = ({ Value t212827 = get(self, NM(442), SITE(132872)); add(t212827, get(get(self, NM(850), SITE(132873)), NM(1736), SITE(132874))); }); (num(t212828) - (num(call(G.rnd2_2137, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t212825, NM(771), SITE(132875), t212826, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t212829 = self; const Value t212831 = get(t212829, NM(1697), SITE(132876)); const Value t212832 = add(t212831, Value(({ double t212834 = ({ Value t212833 = get(self, NM(3184), SITE(132877)); (num(t212833) - num(get(self, NM(1697), SITE(132878)))); }); (t212834 * Jmin(1.0, (num(dt_84255) * 4.0))); }))); set(t212829, NM(1697), t212832, SITE(132879)); t212832; });
(void)({ const double t212835 = 0.0; set(self, NM(2106), Value(t212835), SITE(132880)); t212835; });
{ Value i_84267 = lengthOf(get(self, NM(315), SITE(132881)), SITE(132882));
for (; truthy(({ const double t212837 = num(i_84267); i_84267 = Value((t212837 - 1.0)); t212837; })); ) {
{
Value a2_84268 = ({ Value t212838 = get(self, NM(315), SITE(132883)); element(t212838, i_84267); }); Value u_84269 = get(a2_84268, NM(89), SITE(132884));
(void)({ const Value t212839 = a2_84268; const Value t212841 = get(t212839, NM(1151), SITE(132885)); const Value t212842 = add(t212841, dt_84255); set(t212839, NM(1151), t212842, SITE(132886)); t212842; });
(void)({ const Value t212843 = a2_84268; ({ const Value t212844[] = {dt_84255}; invoke(t212843, NM(512), SITE(132887), t212844, uint32_t(1)); }); });
Value n3_84270 = ({ const Value t212845 = get(a2_84268, NM(702), SITE(132888)); !truthy(t212845) ? t212845 : get(get(a2_84268, NM(702), SITE(132889)), NM(304), SITE(132890)); });
if (equal(n3_84270, TX(777))) {
(void)({ const Value t212846 = self; ({ const Value t212847[] = {a2_84268, dt_84255}; invoke(t212846, NM(3229), SITE(132891), t212847, uint32_t(2)); }); });
}
if (((equal(n3_84270, TX(776)) && less(u_84269, Value(0.5), 2)) && less(get(a2_84268, NM(89), SITE(132892)), Value(0.5), 1))) {
{
(void)({ const Value t212848 = ps_84258; const Value t212850 = get(t212848, NM(3200), SITE(132893)); const Value t212851 = add(t212850, Value(0.22)); set(t212848, NM(3200), t212851, SITE(132894)); t212851; });
(void)({ const Value t212852 = ps_84258; const Value t212854 = get(t212852, NM(3199), SITE(132895)); const double t212855 = (num(t212854) - 0.15); set(t212852, NM(3199), Value(t212855), SITE(132896)); t212855; });
(void)({ const Value t212856 = self; ({ const Value t212857[] = {a2_84268}; invoke(t212856, NM(2140), SITE(132897), t212857, uint32_t(1)); }); });
}
}
if (truthy(get(a2_84268, NM(834), SITE(132898)))) {
(void)({ const Value t212858 = get(self, NM(315), SITE(132899)); ({ const Value t212859[] = {i_84267, Value(1.0)}; invoke(t212858, NM(87), SITE(132900), t212859, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_84261, Value(4.0), 3) || (((less(ph_84261, Value(2.0), 3) || !truthy(get(self, NM(85), SITE(132901)))) && (v_84259 < 0.3)) && (((less(get(t_84254, NM(1780), SITE(132902)), Value(0.0), 2) || less(get(t_84254, NM(1800), SITE(132903)), Value(0.0), 2)) || less(get(t_84254, NM(2243), SITE(132904)), Value(0.0), 2)) || ((less(get(t_84254, NM(1939), SITE(132905)), Value(0.0), 1) && !truthy(get(self, NM(85), SITE(132906)))) && !less(({ const Value t212861 = ({ const Value t212860 = get(t_84254, NM(653), SITE(132907)); !t212860.none() ? t212860 : get(t_84254, NM(2361), SITE(132908)); }); !t212861.none() ? t212861 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(2003), SITE(132909)))) && !truthy(get(self, NM(2201), SITE(132910)))) && !truthy(get(self, NM(1424), SITE(132911)))) && less(({ const Value t212862 = self; const Value t212864 = get(t212862, NM(3183), SITE(132912)); const Value t212865 = add(t212864, dt_84255); set(t212862, NM(3183), t212865, SITE(132913)); t212865; }), Value(0.7), 1))) {
{
(void)({ const bool t212866 = true; set(self, NM(2201), Value(t212866), SITE(132914)); t212866; });
(void)({ const Value t212867 = self; ({ const Value t212868[] = {t_84254}; invoke(t212867, NM(574), SITE(132915), t212868, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t212873 = get(self, NM(3179), SITE(132916)); !truthy(t212873) ? t212873 : Value(less(({ const Value t212869 = get(self, NM(3179), SITE(132917)); const Value t212871 = get(t212869, NM(89), SITE(132918)); const Value t212872 = add(t212871, dt_84255); set(t212869, NM(89), t212872, SITE(132919)); t212872; }), Value(4.2), 1)); }))) {
(void)({ const Value t212874 = null; set(self, NM(3179), t212874, SITE(132920)); t212874; });
}
if (truthy(({ const Value t212883 = ({ const Value t212880 = ({ const Value t212879 = ({ const Value t212878 = ({ const Value t212877 = ({ const Value t212876 = ({ const Value t212875 = get(self, NM(1689), SITE(132921)); !truthy(t212875) ? t212875 : Value(!truthy(get(self, NM(2003), SITE(132922)))); }); !truthy(t212876) ? t212876 : Value(!truthy(get(self, NM(85), SITE(132923)))); }); !truthy(t212877) ? t212877 : Value(less(get(t_84254, NM(1939), SITE(132924)), Value(0.0), 1)); }); !truthy(t212878) ? t212878 : Value(less(get(t_84254, NM(1780), SITE(132925)), Value(0.0), 1)); }); !truthy(t212879) ? t212879 : Value(less(get(t_84254, NM(1800), SITE(132926)), Value(0.0), 1)); }); !truthy(t212880) ? t212880 : Value(less(get(t_84254, NM(2243), SITE(132927)), Value(0.0), 1)); }); !truthy(t212883) ? t212883 : Value(less(({ const Value t212882 = ({ const Value t212881 = get(t_84254, NM(653), SITE(132928)); !t212881.none() ? t212881 : get(t_84254, NM(2361), SITE(132929)); }); !t212882.none() ? t212882 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t212884 = 0.0; set(get(self, NM(315), SITE(132930)), NM(7), Value(t212884), SITE(132931)); t212884; });
(void)({ const Value t212885 = null; set(self, NM(1689), t212885, SITE(132932)); t212885; });
(void)({ const bool t212886 = true; set(ps_84258, NM(1080), Value(t212886), SITE(132933)); t212886; });
(void)({ const double t212888 = ({ const double t212887 = 0.0; set(self, NM(3186), Value(t212887), SITE(132934)); t212887; }); set(self, NM(3185), Value(t212888), SITE(132935)); t212888; });
(void)({ const bool t212889 = false; set(self, NM(2201), Value(t212889), SITE(132936)); t212889; });
(void)({ const double t212890 = 0.0; set(self, NM(3183), Value(t212890), SITE(132937)); t212890; });
}
}
if (truthy(({ const Value t212896 = ({ const Value t212892 = ({ const bool t212891 = less(get(self, NM(537), SITE(132938)), Value(1.0), 1); !t212891 ? Value(t212891) : get(self, NM(1689), SITE(132939)); }); !truthy(t212892) ? t212892 : Value(!truthy(get(self, NM(847), SITE(132940)))); }); !truthy(t212896) ? t212896 : ({ const Value t212895 = get(self, NM(1961), SITE(132941)); truthy(t212895) ? t212895 : ({ const Value t212893 = self; ({ const Value t212894[] = {t_84254}; invoke(t212893, NM(1591), SITE(132942), t212894, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t212897 = self; ({ const Value t212898[] = {dt_84255}; invoke(t212897, NM(3230), SITE(132943), t212898, uint32_t(1)); }); });
}
(void)({ const Value t212899 = self; ({ const Value t212900[] = {t_84254, dt_84255}; invoke(t212899, NM(200), SITE(132944), t212900, uint32_t(2)); }); });
return undefined;
}
// set7 130887
Value w14638(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S37_85335 = c.fn->held_()[0];  Value k_85340 = c[0]; Value v_85341 = c[1]; 
if (!equal(element(get(self, NM(2960), SITE(135600)), k_85340), v_85341)) {
(void)({ const Value t215817 = ({ const Value t215816 = v_85341; put(get(self, NM(2960), SITE(135601)), k_85340, t215816); t215816; }); put(S37_85335, k_85340, t215817); t215817; });
}
return undefined;
}
// paint 131177
Value w14670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85476 = c[0]; Value rival_85477 = c[1]; Value dt_85478 = c[2]; 
if (truthy(({ const bool t216267 = !truthy(get(self, NM(1449), SITE(136106))); !t216267 ? Value(t216267) : ({ const Value t216262 = get(get(self, NM(283), SITE(136107)), NM(595), SITE(136108)); ({ const Value t216263[] = {({ const Value t216264 = global(NM(1006), SITE(136109)); invoke(t216264, NM(916), SITE(136110), nullptr, uint32_t(0)); }), ({ const Value t216266 = get(t_85476, NM(1381), SITE(136111)); !t216266.none() ? t216266 : Value((num(({ const Value t216265 = get(t_85476, NM(1739), SITE(136112)); truthy(t216265) ? t216265 : Value(0.0); })) / 3.6)); })}; invoke(t216262, NM(512), SITE(136113), t216263, uint32_t(2)); }); }); }))) {
(void)({ const Value t216268 = get(self, NM(283), SITE(136114)); invoke(t216268, NM(2399), SITE(136115), nullptr, uint32_t(0)); });
}
Value x_85479 = ({ const Value t216269 = get(self, NM(283), SITE(136116)); invoke(t216269, NM(1201), SITE(136117), nullptr, uint32_t(0)); });
if ((!truthy(x_85479) || !truthy(get(self, NM(1413), SITE(136118))))) {
return undefined;
}
const Value t216270 = get(self, NM(283), SITE(136119)); needObject(t216270); Value w_85480 = get(t216270, NM(32), SITE(136120)); Value h4_85481 = get(t216270, NM(103), SITE(136121)); Value FIN_85482 = get(get(self, NM(1413), SITE(136122)), NM(1609), SITE(136123)); Value end_85483 = add(FIN_85482, get(get(self, NM(1413), SITE(136124)), NM(2203), SITE(136125))); Value pos_85484 = ({ const Value t216271 = get(t_85476, NM(1621), SITE(136126)); truthy(t216271) ? t216271 : Value(0.0); }); Value f3_85485 = ({ const Value t216272 = self; invoke(t216272, NM(394), SITE(136127), nullptr, uint32_t(0)); }); Value wide3_85486 = get(f3_85485, NM(64), SITE(136128)); Value menus_85487 = ({ const Value t216277 = ({ const Value t216273 = get(get(global(NM(30), SITE(136129)), NM(31), SITE(136130)), NM(43), SITE(136131)); ({ const Value t216274[] = {TX(4428)}; invoke(t216273, NM(2207), SITE(136132), t216274, uint32_t(1)); }); }); truthy(t216277) ? t216277 : Value(!truthy(({ const Value t216275 = get(get(global(NM(30), SITE(136133)), NM(31), SITE(136134)), NM(43), SITE(136135)); ({ const Value t216276[] = {TX(4427)}; invoke(t216275, NM(2207), SITE(136136), t216276, uint32_t(1)); }); }))); }); bool over18_85488 = (!truthy(wide3_85486) && less(get(f3_85485, NM(38), SITE(136137)), Value(0.0), 1)); double mapH_85489 = (truthy(wide3_85486) ? 48.0 : (less(get(G.HUD_139, NM(1476), SITE(136138)), Value(1.0), 1) ? 0.0 : (over18_85488 ? 50.0 : Jmin(58.0, (num(h4_85481) * 0.34))))); Value menu_85490 = ({ const Value t216278 = wide3_85486; !truthy(t216278) ? t216278 : menus_85487; }); Value veil4_85491 = ({ const Value t216282 = (({ Value t216281 = get(self, NM(814), SITE(136141)); equal(t216281, ({ 0.0; undefined; })); }) ? Value(num(menus_85487)) : ({ Value t216280 = get(self, NM(814), SITE(136139)); add(t216280, Value(({ double t216279 = (num(menus_85487) - num(get(self, NM(814), SITE(136140)))); (t216279 * Jmin(1.0, (num(dt_85478) * 6.0))); }))); })); set(self, NM(814), t216282, SITE(136142)); t216282; }); double crown3_85492 = (over18_85488 ? ({ Value t216284 = get(f3_85485, NM(38), SITE(136143)); (num(t216284) - ({ double t216283 = (1.0 - num(veil4_85491)); (t216283 * num(get(f3_85485, NM(1353), SITE(136144)))); })); }) : 0.0); Value map_85493 = Value(function(w14671, "map", 0, {menu_85490, x_85479, wide3_85486, w_85480, f3_85485, Value(crown3_85492), Value(over18_85488), Value(mapH_85489), end_85483, FIN_85482, t_85476, rival_85477, h4_85481, self}, 2));
{
Value cab4_85521 = ({ const Value t216287 = wide3_85486; !truthy(t216287) ? t216287 : ({ const Value t216285 = get(get(global(NM(30), SITE(136145)), NM(31), SITE(136146)), NM(43), SITE(136147)); ({ const Value t216286[] = {TX(4601)}; invoke(t216285, NM(2207), SITE(136148), t216286, uint32_t(1)); }); }); }); Value R3_85522 = get(self, NM(1449), SITE(136149)); const Value t216291 = listOf((truthy(({ const Value t216290 = cab4_85521; !truthy(t216290) ? t216290 : R3_85522; })) ? ({ const Value t216288 = R3_85522; ({ const Value t216289[] = {made(SHAPE(426), {w_85480, h4_85481})}; invoke(t216288, NM(1992), SITE(136150), t216289, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a3_85523 = element(t216291, 0.0); Value b_85524 = element(t216291, 1.0); Value y_85525 = (less(get(G.HUD_139, NM(1476), SITE(136153)), Value(2.0), 1) ? Value((num(h4_85481) - 12.0)) : add(({ double t216292 = ((num(h4_85481) - num(get(f3_85485, NM(3281), SITE(136151)))) - mapH_85489); add(Value(t216292), get(f3_85485, NM(1094), SITE(136152))); }), Value(4.0))); double l_85526 = ({ Value t216293 = get(f3_85485, NM(330), SITE(136154)); Jmax(num(t216293), (num(w_85480) * 0.55)); });
(void)({ Value t216296 = (!truthy(wide3_85486) ? null : (less(get(G.HUD_139, NM(1476), SITE(136161)), Value(2.0), 1) ? made(SHAPE(2039), {Value((num(w_85480) * 0.25)), Value((num(w_85480) * 0.5)), y_85525}) : (truthy(cab4_85521) ? (truthy(get(R3_85522, NM(422), SITE(136159))) ? made(SHAPE(2039), {Value(({ double t216294 = ((num(w_85480) - num(get(f3_85485, NM(313), SITE(136155)))) - 170.0); Jmin(t216294, num(add(b_85524, Value(16.0)))); })), Value(Jmax(170.0, (((num(w_85480) - num(get(f3_85485, NM(313), SITE(136156)))) - num(b_85524)) - 16.0))), y_85525}) : made(SHAPE(2039), {get(f3_85485, NM(330), SITE(136157)), Value(Jmax(170.0, ({ double t216295 = (num(a3_85523) - 16.0); (t216295 - num(get(f3_85485, NM(330), SITE(136158)))); }))), y_85525})) : made(SHAPE(2039), {Value(l_85526), Value(((num(w_85480) - num(get(f3_85485, NM(313), SITE(136160)))) - l_85526)), y_85525})))); f17(t216296, get(get(self, NM(283), SITE(136162)), NM(435), SITE(136163))); });
}
if ((!truthy(wide3_85486) && !over18_85488)) {
(void)call(map_85493, undefined, nullptr, uint32_t(0));
}
Value top2_85494 = (truthy(wide3_85486) ? Value(4.0) : (over18_85488 ? add(get(f3_85485, NM(38), SITE(136164)), Value((truthy(mapH_85489) ? 68.0 : 16.0))) : Value((mapH_85489 + 10.0)))); double high4_85495 = (over18_85488 ? 0.0 : (num(top2_85494) - 4.0)); double H5_85496 = (num(h4_85481) - num(top2_85494)); Value tall_85497 = ({ const Value t216297 = wide3_85486; truthy(t216297) ? t216297 : Value((H5_85496 > 230.0)); }); Value sky2_85498 = (truthy(wide3_85486) ? get(f3_85485, NM(38), SITE(136165)) : (over18_85488 ? Value(((crown3_85492 + mapH_85489) + 8.0)) : top2_85494)); double k0_85499 = ({ Value t216300 = (truthy(wide3_85486) ? ({ const Value t216298[] = {Value((num(w_85480) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp21_3903, undefined, t216298, uint32_t(3)); }) : Value((truthy(tall_85497) ? 17.0 : (less(w_85480, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t216300), (((H5_85496 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t216299 = G.ART_1142; element(t216299, get(self, NM(9), SITE(136166))); }), NM(481), SITE(136167)))))); }); Value sc_85500 = get(self, NM(2108), SITE(136168)); bool on13_85501 = less(get(sc_85500, NM(537), SITE(136169)), Value(0.0), 1);
(void)({ const Value t216301 = sc_85500; ({ const Value t216302[] = {t_85476, dt_85478, pos_85484}; invoke(t216301, NM(512), SITE(136170), t216302, uint32_t(3)); }); });
Value cam_85502 = ({ const Value t216303 = sc_85500; invoke(t216303, NM(1384), SITE(136171), nullptr, uint32_t(0)); }); Value mo_85503 = get(self, NM(1310), SITE(136172)); Value a2_85504 = ({ Value t216304 = G.ART_1142; element(t216304, get(self, NM(9), SITE(136173))); }); Value at11_85505 = (on13_85501 ? get(cam_85502, NM(6), SITE(136174)) : Value(0.36)); bool quiet3_85506 = ((std::fabs((num(get(cam_85502, NM(1311), SITE(136175))) - 1.0)) < 0.02) && less(get(t_85476, NM(1622), SITE(136176)), Value(4.0), 0));
(void)({ const Value t216305 = mo_85503; ({ const Value t216306[] = {t_85476, dt_85478, made(SHAPE(2040), {at11_85505, Value(Jmin(0.3, ((num(lengthOf(a2_85504, SITE(136177))) * k0_85499) / num(w_85480)))), Value(0.08), get(element(get(a2_85504, NM(683), SITE(136178)), 0.0), NM(313), SITE(136179)), Value(0.1)})}; invoke(t216305, NM(512), SITE(136180), t216306, uint32_t(3)); }); });
Value hold4_85507 = ({ const Value t216307 = mo_85503; ({ const Value t216308[] = {(truthy(({ const Value t216310 = ({ const Value t216309 = rival_85477; !truthy(t216309) ? t216309 : Value(less(get(t_85476, NM(1622), SITE(136182)), Value(2.0), 3)); }); !truthy(t216310) ? t216310 : Value(quiet3_85506); })) ? Value((num(get(rival_85477, NM(1621), SITE(136181))) - num(pos_85484))) : null), Value(k0_85499), w_85480, at11_85505, lengthOf(a2_85504, SITE(136183)), dt_85478}; invoke(t216307, NM(27), SITE(136184), t216308, uint32_t(6)); }); }); double k_85508 = ({ double t216312 = ({ double t216311 = (k0_85499 * num(get(cam_85502, NM(1311), SITE(136185)))); Jmin(t216311, Jmax(k0_85499, ((H5_85496 * 0.86) / Jmax(1.0, num(get(cam_85502, NM(978), SITE(136186))))))); }); (t216312 * (truthy(get(mo_85503, NM(84), SITE(136188))) ? (Jmin(1.0, num(get(mo_85503, NM(449), SITE(136187)))) * num(hold4_85507)) : 1.0)); }); double eye3_85509 = ({ double t216316 = (on13_85501 ? ({ Value t216313 = get(cam_85502, NM(3172), SITE(136189)); (num(t216313) - ((num(get(cam_85502, NM(6), SITE(136190))) * num(w_85480)) / k_85508)); }) : (num(pos_85484) - ((num(w_85480) * 0.36) / k_85508))); (t216316 - num((truthy(get(mo_85503, NM(84), SITE(136192))) ? ({ const Value t216314 = mo_85503; ({ const Value t216315[] = {w_85480, Value(k_85508)}; invoke(t216314, NM(1312), SITE(136191), t216315, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_85510 = Value(function(w14672, "X", 1, {Value(eye3_85509), Value(k_85508)}, 2)); Value near11_85511 = (truthy(wide3_85486) ? Value((num(h4_85481) * num(get(f3_85485, NM(565), SITE(136193))))) : add(top2_85494, Value((H5_85496 * (less(get(G.HUD_139, NM(1476), SITE(136194)), Value(2.0), 1) ? 0.56 : 0.9))))); Value lane3_85512 = listed({Value((num(near11_85511) - (truthy(tall_85497) ? Jmin((H5_85496 * 0.46), (4.7 * k0_85499)) : (H5_85496 * 0.46)))), near11_85511});
bool help_85513 = ((less(get(self, NM(2186), SITE(136195)), Value(0.0), 1) && less(get(t_85476, NM(1622), SITE(136196)), Value(2.0), 2)) && less(pos_85484, Value(30.0), 0));
if (help_85513) {
(void)({ const Value t216317 = get(self, NM(1624), SITE(136197)); ({ const Value t216318[] = {dt_85478, pos_85484, ({ const Value t216319 = get(t_85476, NM(1622), SITE(136198)); truthy(t216319) ? t216319 : Value(0.0); })}; invoke(t216317, NM(512), SITE(136199), t216318, uint32_t(3)); }); });
}
{
double to_85528 = ((less(get(t_85476, NM(1622), SITE(136200)), Value(2.0), 0) && less(pos_85484, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_85529 = ({ const Value t216320 = get(self, NM(811), SITE(136201)); !t216320.none() ? t216320 : Value(to_85528); });
(void)({ const Value t216322 = add(o_85529, ({ const Value t216321[] = {Value((to_85528 - num(o_85529))), Value(((-num(dt_85478)) * 1.1)), Value((num(dt_85478) * 0.6))}; call(G.clamp21_3903, undefined, t216321, uint32_t(3)); })); set(self, NM(811), t216322, SITE(136202)); t216322; });
}
Value ve_85514 = (truthy(({ Value t216324; t216324 = ({ const Value t216325 = get(self, NM(3273), SITE(136204)); if (t216325.none()) goto L216323; get(t216325, NM(309), SITE(136205)); }); L216323: t216324; })) ? get(self, NM(3273), SITE(136203)) : null); Value cheer_85515 = ({ const Value t216326 = self; ({ const Value t216327[] = {t_85476, dt_85478}; invoke(t216326, NM(1909), SITE(136206), t216327, uint32_t(2)); }); });
if (truthy(ve_85514)) {
(void)({ const Value t216328 = cheer_85515; set(ve_85514, NM(2149), t216328, SITE(136207)); t216328; });
}
Value flat9_85516 = Value(function(w14673, "flat9", 0, {x_85479, dt_85478, mo_85503, Value(k_85508), Value(high4_85495), w_85480, h4_85481, lane3_85512, ve_85514, t_85476, top2_85494, Value(eye3_85509), Value(on13_85501), cam_85502, Value(k0_85499), FIN_85482, X_85510, end_85483, sky2_85498, wide3_85486, f3_85485, Value(H5_85496), rival_85477, pos_85484, sc_85500, Value(help_85513), a2_85504, self}, 2));
Value ride4_85517 = ({ const Value t216329 = self; ({ const Value t216330[] = {ve_85514, FIN_85482, end_85483}; invoke(t216329, NM(513), SITE(136208), t216330, uint32_t(3)); }); });
if (!truthy(ride4_85517)) {
(void)call(flat9_85516, undefined, nullptr, uint32_t(0));
} else {
{
Value R3_85556 = get(self, NM(96), SITE(136209)); Value g_85557 = ({ const Value t216335 = ({ Value t216332; t216332 = ({ const Value t216333 = self; const Value t216334 = get(t216333, NM(3282), SITE(136210)); if (t216334.none()) goto L216331; call(t216334, t216333, nullptr, uint32_t(0)); }); L216331: t216332; }); truthy(t216335) ? t216335 : Value(object()); }); Value c2_85558 = get(sc_85500, NM(1630), SITE(136211)); Value v_85559 = ({ const Value t216337 = get(t_85476, NM(1381), SITE(136212)); !t216337.none() ? t216337 : Value((num(({ const Value t216336 = get(t_85476, NM(1739), SITE(136213)); truthy(t216336) ? t216336 : Value(0.0); })) / 3.6)); }); Value coat3_85560 = ({ const Value t216342 = rival_85477; !truthy(t216342) ? t216342 : ({ const Value t216339 = rival_85477; Value t216338 = get(t216339, NM(999), SITE(136214)); if (!truthy(t216338)) { t216338 = ({ const Value t216340[] = {get(rival_85477, NM(9), SITE(136216)), ({ const Value t216341[] = {get(rival_85477, NM(18), SITE(136217))}; call(G.idOf_1102, undefined, t216341, uint32_t(1)); })}; call(G.other_1103, undefined, t216340, uint32_t(2)); }); set(t216339, NM(999), t216338, SITE(136215)); } t216338; }); });
(void)({ const Value t216343 = get(ve_85514, NM(90), SITE(136218)); set(R3_85556, NM(90), t216343, SITE(136219)); t216343; });
Value hurt_85561 = ({ const Value t216344 = self; ({ const Value t216345[] = {t_85476, rival_85477, dt_85478, get(R3_85556, NM(283), SITE(136220))}; invoke(t216344, NM(581), SITE(136221), t216345, uint32_t(4)); }); }); Value W6_85562 = (truthy(({ const Value t216350 = ({ const Value t216346 = get(sc_85500, NM(2003), SITE(136223)); !truthy(t216346) ? t216346 : get(sc_85500, NM(537), SITE(136224)); }); truthy(t216350) ? t216350 : ({ Value t216348; t216348 = ({ const Value t216349 = get(self, NM(1420), SITE(136225)); if (t216349.none()) goto L216347; get(t216349, NM(1123), SITE(136226)); }); L216347: t216348; }); })) ? get(self, NM(1420), SITE(136222)) : null);
(void)({ const Value t216352 = (truthy(W6_85562) ? ({ const Value t216351 = get(W6_85562, NM(277), SITE(136227)); truthy(t216351) ? t216351 : Value(less(pos_85484, Value(0.0), 0)); }) : Value((less(get(t_85476, NM(1622), SITE(136228)), Value(4.0), 3) || !!truthy(get(sc_85500, NM(900), SITE(136229)))))); set(R3_85556, NM(901), t216352, SITE(136230)); t216352; });
if (truthy(({ const Value t216353 = rival_85477; !truthy(t216353) ? t216353 : Value(less(dt_85478, Value(0.0), 1)); }))) {
{
Value o_85569 = ({ const Value t216355 = self; Value t216354 = get(t216355, NM(3280), SITE(136231)); if (!truthy(t216354)) { t216354 = made(SHAPE(2041), {get(rival_85477, NM(1621), SITE(136233)), Value(0.0)}); set(t216355, NM(3280), t216354, SITE(136232)); } t216354; });
if ((std::fabs(({ Value t216356 = get(rival_85477, NM(1621), SITE(136234)); (num(t216356) - num(get(o_85569, NM(702), SITE(136235)))); })) > 30.0)) {
(void)({ const double t216357 = 0.0; set(o_85569, NM(321), Value(t216357), SITE(136236)); t216357; });
} else {
(void)({ const Value t216358 = o_85569; const Value t216360 = get(t216358, NM(321), SITE(136237)); const Value t216361 = add(t216360, Value(({ double t216364 = ({ double t216363 = (({ Value t216362 = get(rival_85477, NM(1621), SITE(136238)); (num(t216362) - num(get(o_85569, NM(702), SITE(136239)))); }) / num(dt_85478)); (t216363 - num(get(o_85569, NM(321), SITE(136240)))); }); (t216364 * Jmin(1.0, (num(dt_85478) * 8.0))); }))); set(t216358, NM(321), t216361, SITE(136241)); t216361; });
}
(void)({ const double t216367 = ((({ Value t216366 = get(o_85569, NM(321), SITE(136242)); less(t216366, Value((num(({ const Value t216365 = get(o_85569, NM(32), SITE(136243)); !t216365.none() ? t216365 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_85477, NM(1621), SITE(136244)), FIN_85482, 1)) ? 1.0 : 0.0); set(self, NM(3283), Value(t216367), SITE(136245)); t216367; });
(void)({ const Value t216368 = get(o_85569, NM(321), SITE(136246)); set(o_85569, NM(32), t216368, SITE(136247)); t216368; });
(void)({ const Value t216369 = get(rival_85477, NM(1621), SITE(136248)); set(o_85569, NM(702), t216369, SITE(136249)); t216369; });
}
}
Value dead2_85563 = ({ const Value t216370 = W6_85562; !truthy(t216370) ? t216370 : Value(less(get(get(W6_85562, NM(702), SITE(136250)), NM(1738), SITE(136251)), Value(0.12), 1)); }); Value st4_85564 = made(SHAPE(2042), {({ double t216372 = ({ Value t216371 = add(get(R3_85556, NM(283), SITE(136252)), pos_85484); (num(t216371) - (num(lengthOf(a2_85504, SITE(136253))) / 2.0)); }); add(Value(t216372), (truthy(W6_85562) ? get(get(W6_85562, NM(702), SITE(136254)), NM(482), SITE(136255)) : Value(0.0))); }), v_85559, get(ve_85514, NM(90), SITE(136256)), get(get(self, NM(3274), SITE(136257)), NM(292), SITE(136258)), get(self, NM(9), SITE(136259)), lengthOf(a2_85504, SITE(136260)), Value((({ Value t216373 = get(t_85476, NM(1374), SITE(136261)); equal(t216373, ({ 0.0; undefined; })); }) || less(get(t_85476, NM(1374), SITE(136262)), Value(0.0), 1))), mo_85503, ({ const Value t216374 = get(sc_85500, NM(384), SITE(136263)); !truthy(t216374) ? t216374 : made(SHAPE(2043), {(truthy(dead2_85563) ? Value(0.0) : get(get(sc_85500, NM(384), SITE(136264)), NM(565), SITE(136265))), (truthy(dead2_85563) ? Value(0.0) : get(get(sc_85500, NM(384), SITE(136266)), NM(543), SITE(136267))), get(get(sc_85500, NM(384), SITE(136268)), NM(647), SITE(136269))}); }), made(SHAPE(2044), {({ const Value t216375 = get(t_85476, NM(1622), SITE(136270)); truthy(t216375) ? t216375 : Value(0.0); }), ({ const Value t216376 = get(t_85476, NM(387), SITE(136271)); truthy(t216376) ? t216376 : Value(0.0); }), ({ const Value t216377 = get(t_85476, NM(1620), SITE(136272)); truthy(t216377) ? t216377 : Value(0.0); }), get(self, NM(276), SITE(136273)), cheer_85515, pos_85484, (help_85513 ? get(self, NM(1624), SITE(136274)) : null), (truthy(({ const Value t216378 = c2_85558; !truthy(t216378) ? t216378 : Value(!truthy(get(c2_85558, NM(2663), SITE(136275)))); })) ? c2_85558 : null), ({ const Value t216383 = rival_85477; !truthy(t216383) ? t216383 : made(SHAPE(2045), {get(rival_85477, NM(1420), SITE(136276)), get(rival_85477, NM(9), SITE(136277)), coat3_85560, get(rival_85477, NM(1621), SITE(136278)), ({ const Value t216382 = ({ Value t216380; t216380 = ({ const Value t216381 = get(self, NM(3280), SITE(136279)); if (t216381.none()) goto L216379; get(t216381, NM(321), SITE(136280)); }); L216379: t216380; }); truthy(t216382) ? t216382 : Value(0.0); }), get(self, NM(3283), SITE(136281))}); })})});
double B8_85565 = (H5_85496 + 4.0); double was_85566 = (less(w_85480, Value(B8_85565), 1) ? (B8_85565 * 0.86) : (num(w_85480) * 0.76)); double lens0_85567 = Jmin((was_85566 * 1.25), (num(w_85480) * 0.76)); Value far6_85568 = made(SHAPE(2046), {Value(lens0_85567), Value((1.0 - (((((less(w_85480, Value(B8_85565), 1) ? 0.64 : 0.6) * B8_85565) * lens0_85567) / was_85566) / num(h4_85481))))});
(void)({ const Value t216384 = x_85479; invoke(t216384, NM(54), SITE(136282), nullptr, uint32_t(0)); });
(void)({ const Value t216385 = x_85479; invoke(t216385, NM(148), SITE(136283), nullptr, uint32_t(0)); });
(void)({ const Value t216386 = x_85479; ({ const Value t216387[] = {Value(0.0), Value(high4_85495), w_85480, Value((num(h4_85481) - high4_85495))}; invoke(t216386, NM(391), SITE(136284), t216387, uint32_t(4)); }); });
(void)({ const Value t216388 = x_85479; invoke(t216388, NM(414), SITE(136285), nullptr, uint32_t(0)); });
(void)({ const Value t216389 = ride4_85517; ({ const Value t216390[] = {x_85479, made(SHAPE(1437), {Value(0.0), Value(high4_85495), w_85480, Value((num(h4_85481) - high4_85495))}), st4_85564, ({ Obj* t216391 = object(14); copyInto(t216391, (over18_85488 ? far6_85568 : Value(object()))); t216391->put(NM(586), ({ const bool t216392 = ((over18_85488 && less(get(G.HUD_139, NM(1476), SITE(136286)), Value(2.0), 1)) && !truthy(menus_85487)); !t216392 ? Value(t216392) : get(f3_85485, NM(1862), SITE(136287)); })); t216391->put(NM(1420), (on13_85501 ? get(self, NM(1420), SITE(136288)) : null)); t216391->put(NM(3093), hurt_85561); t216391->put(NM(1313), ({ const Value t216393 = get(g_85557, NM(1313), SITE(136289)); truthy(t216393) ? t216393 : Value(0.0); })); t216391->put(NM(89), t_85476); t216391->put(NM(2072), get(self, NM(907), SITE(136290))); t216391->put(NM(346), Value(({ Value t216396 = ({ const Value t216394[] = {({ const Value t216395 = get(self, NM(811), SITE(136291)); truthy(t216395) ? t216395 : Value(0.0); })}; call(G.ease11_3905, undefined, t216394, uint32_t(1)); }); (num(t216396) * (truthy(wide3_85486) ? 0.4 : 1.0)); }))); t216391->put(NM(64), wide3_85486); t216391->put(NM(2158), Value(1.0)); t216391->put(NM(538), (truthy(get(f3_85485, NM(1862), SITE(136292))) ? Value(function(w14676, "", 2, {ride4_85517}, 2)) : Value(function(w14677, "", 0, {}, 2)))); t216391->put(NM(1862), get(f3_85485, NM(1862), SITE(136293))); t216391->put(NM(351), Value((truthy(({ const Value t216398 = ({ const Value t216397 = get(sc_85500, NM(384), SITE(136294)); !truthy(t216397) ? t216397 : Value(!truthy(dead2_85563)); }); !truthy(t216398) ? t216398 : Value((less(get(get(sc_85500, NM(384), SITE(136295)), NM(565), SITE(136296)), Value(0.3), 1) || less(get(get(sc_85500, NM(384), SITE(136297)), NM(543), SITE(136298)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t216391->put(NM(2078), get(self, NM(2078), SITE(136299))); Value{t216391}; }), flat9_85516}; invoke(t216389, NM(429), SITE(136300), t216390, uint32_t(5)); }); });
if (less(get(self, NM(2078), SITE(136301)), Value(0.01), 1)) {
(void)({ const Value t216399 = self; const Value t216401 = get(t216399, NM(2078), SITE(136302)); const double t216402 = (num(t216401) * (1.0 - (num(dt_85478) * 3.0))); set(t216399, NM(2078), Value(t216402), SITE(136303)); t216402; });
}
if (truthy(({ const Value t216406 = ({ const Value t216405 = ({ const Value t216404 = ({ const Value t216403 = get(ride4_85517, NM(2264), SITE(136304)); !truthy(t216403) ? t216403 : Value(less(get(G.HUD_139, NM(1476), SITE(136305)), Value(2.0), 0)); }); !truthy(t216404) ? t216404 : rival_85477; }); !truthy(t216405) ? t216405 : Value((std::fabs((num(get(rival_85477, NM(1621), SITE(136306))) - num(pos_85484))) > 25.0)); }); !truthy(t216406) ? t216406 : Value(less(get(t_85476, NM(1622), SITE(136307)), Value(4.0), 0)); }))) {
{
(void)({ const Value t216408 = ({ const Value t216407[] = {Value(13.0), Value(600.0)}; call(G.F_113, undefined, t216407, uint32_t(2)); }); set(x_85479, NM(48), t216408, SITE(136308)); t216408; });
Value s2_85572 = glue({get(rival_85477, NM(18), SITE(136309)), TX(335), ({ const Value t216409 = Value(std::fabs((num(get(rival_85477, NM(1621), SITE(136310))) - num(pos_85484)))); ({ const Value t216410[] = {Value(0.0)}; invoke(t216409, NM(81), SITE(136311), t216410, uint32_t(1)); }); }), TX(13289), (less(get(rival_85477, NM(1621), SITE(136312)), pos_85484, 0) ? TX(4521) : TX(4466))});
(void)({ const Value t216411 = ve_85514; ({ const Value t216412[] = {x_85479, s2_85572, add(get(f3_85485, NM(3284), SITE(136313)), Value(8.0)), add(sky2_85498, Value((truthy(wide3_85486) ? 18.0 : 20.0))), get(G.C_112, NM(60), SITE(136314))}; invoke(t216411, NM(60), SITE(136315), t216412, uint32_t(5)); }); });
}
}
(void)({ const Value t216413 = x_85479; invoke(t216413, NM(61), SITE(136316), nullptr, uint32_t(0)); });
}
}
bool cab3_85518 = (!!truthy(({ Value t216415; t216415 = ({ const Value t216416 = ride4_85517; if (t216416.none()) goto L216414; get(t216416, NM(2264), SITE(136317)); }); L216414: t216415; })) && equal(({ Value t216418; t216418 = get(({ const Value t216419 = self; const Value t216420 = get(t216419, NM(3282), SITE(136318)); if (t216420.none()) goto L216417; call(t216420, t216419, nullptr, uint32_t(0)); }), NM(1313), SITE(136319)); L216417: t216418; }), Value(2.0)));
if (truthy(wide3_85486)) {
{
Value q2_85573 = ({ const Value t216421 = x_85479; ({ const Value t216422[] = {Value(0.0), Value((num(h4_85481) * 0.56)), Value(0.0), h4_85481}; invoke(t216421, NM(66), SITE(136320), t216422, uint32_t(4)); }); });
(void)({ const Value t216423 = q2_85573; ({ const Value t216424[] = {Value(0.0), TX(13290)}; invoke(t216423, NM(68), SITE(136321), t216424, uint32_t(2)); }); });
(void)({ const Value t216425 = q2_85573; ({ const Value t216426[] = {Value(0.24), glue({TX(1751), (cab3_85518 ? Value(0.0) : ({ Value t216427 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t216427, get(G.HUD_139, NM(1476), SITE(136322))); })), TX(43)})}; invoke(t216425, NM(68), SITE(136323), t216426, uint32_t(2)); }); });
(void)({ const Value t216428 = q2_85573; ({ const Value t216429[] = {Value(1.0), glue({TX(1751), (less(get(G.HUD_139, NM(1476), SITE(136325)), Value(2.0), 1) ? Value(0.0) : (cab3_85518 ? Value(0.3) : ({ Value t216430 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t216430, get(G.HUD_139, NM(1476), SITE(136324))); }))), TX(43)})}; invoke(t216428, NM(68), SITE(136326), t216429, uint32_t(2)); }); });
(void)({ const Value t216431 = q2_85573; set(x_85479, NM(49), t216431, SITE(136327)); t216431; });
(void)({ const Value t216432 = x_85479; ({ const Value t216433[] = {Value(0.0), Value((num(h4_85481) * 0.56)), w_85480, Value((num(h4_85481) * 0.44))}; invoke(t216432, NM(73), SITE(136328), t216433, uint32_t(4)); }); });
Value u_85574 = ({ const Value t216434 = x_85479; ({ const Value t216435[] = {Value(0.0), Value(0.0), Value(0.0), sky2_85498}; invoke(t216434, NM(66), SITE(136329), t216435, uint32_t(4)); }); });
(void)({ const Value t216436 = u_85574; ({ const Value t216437[] = {Value(0.0), TX(13291)}; invoke(t216436, NM(68), SITE(136330), t216437, uint32_t(2)); }); });
(void)({ const Value t216438 = u_85574; ({ const Value t216439[] = {Value(1.0), TX(13290)}; invoke(t216438, NM(68), SITE(136331), t216439, uint32_t(2)); }); });
(void)({ const Value t216440 = u_85574; set(x_85479, NM(49), t216440, SITE(136332)); t216440; });
(void)({ const Value t216441 = x_85479; ({ const Value t216442[] = {Value(0.0), Value(0.0), w_85480, sky2_85498}; invoke(t216441, NM(73), SITE(136333), t216442, uint32_t(4)); }); });
(void)call(map_85493, undefined, nullptr, uint32_t(0));
}
}
if (over18_85488) {
{
Value q2_85575 = ({ const Value t216443 = x_85479; ({ const Value t216444[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t216445 = add(get(f3_85485, NM(38), SITE(136334)), Value(34.0)); (num(t216445) * (0.35 + (0.3 * num(veil4_85491)))); }))}; invoke(t216443, NM(66), SITE(136335), t216444, uint32_t(4)); }); });
(void)({ const Value t216446 = q2_85575; ({ const Value t216447[] = {Value(0.0), glue({TX(1751), Value((0.5 * Jmax(0.3, num(veil4_85491)))), TX(43)})}; invoke(t216446, NM(68), SITE(136336), t216447, uint32_t(2)); }); });
(void)({ const Value t216448 = q2_85575; ({ const Value t216449[] = {Value(1.0), TX(13290)}; invoke(t216448, NM(68), SITE(136337), t216449, uint32_t(2)); }); });
(void)({ const Value t216450 = q2_85575; set(x_85479, NM(49), t216450, SITE(136338)); t216450; });
(void)({ const Value t216451 = x_85479; ({ const Value t216452[] = {Value(0.0), Value(0.0), w_85480, add(get(f3_85485, NM(38), SITE(136339)), Value(34.0))}; invoke(t216451, NM(73), SITE(136340), t216452, uint32_t(4)); }); });
(void)call(map_85493, undefined, nullptr, uint32_t(0));
}
}
if ((less(get(t_85476, NM(1622), SITE(136341)), Value(2.0), 2) && less(pos_85484, Value(40.0), 0))) {
(void)({ const Value t216453 = self; ({ const Value t216454[] = {x_85479, add((truthy(wide3_85486) ? get(f3_85485, NM(3284), SITE(136342)) : (truthy(get(f3_85485, NM(1631), SITE(136344))) ? get(f3_85485, NM(330), SITE(136343)) : Value(6.0))), Value(4.0)), Value((num(w_85480) - num((truthy(({ const Value t216456 = wide3_85486; !truthy(t216456) ? t216456 : Value(!truthy(get(f3_85485, NM(1862), SITE(136348)))); })) ? get(f3_85485, NM(3285), SITE(136345)) : (truthy(({ const Value t216455 = wide3_85486; truthy(t216455) ? t216455 : get(f3_85485, NM(1631), SITE(136347)); })) ? add(get(f3_85485, NM(313), SITE(136346)), Value(4.0)) : Value(12.0)))))), add(sky2_85498, Value((truthy(tall_85497) ? 8.0 : 2.0))), Value(Jmin((H5_85496 - 6.0), (truthy(wide3_85486) ? 152.0 : (truthy(tall_85497) ? 178.0 : 124.0)))), t_85476, rival_85477, pos_85484}; invoke(t216453, NM(387), SITE(136349), t216454, uint32_t(8)); }); });
}
return undefined;
}
// pre 131527
Value w14704(const Call& c) { (void)c;     Value id_85647 = c[0]; 
return (truthy(id_85647) ? glue({TX(13312), id_85647, TX(2621)}) : TX(13313));
}
// move3 131750
Value f14739(double px3_85720, double ms_85721, Value at11_85706) { if (missing(ms_85721)) ms_85721 = 0.0; 
Value t_85722 = call(at11_85706, undefined, nullptr, uint32_t(0));
if (!truthy(t_85722)) {
return undefined;
}
for (Walk t217042(get(t_85722, NM(3303), SITE(136916))); t217042.next();) { Value c2_85723 = t217042.now();
{
(void)({ Value t217044 = get(c2_85723, NM(46), SITE(136917)); ({ const Value t217043 = (truthy(ms_85721) ? glue({TX(13334), Value(ms_85721), TX(13335)}) : TX(341)); set(t217044, NM(3304), t217043, SITE(136918)); t217043; }); });
(void)({ Value t217046 = get(c2_85723, NM(46), SITE(136919)); ({ const Value t217045 = (truthy(px3_85720) ? glue({TX(13336), Value(px3_85720), TX(13337)}) : TX(341)); set(t217046, NM(1469), t217045, SITE(136920)); t217045; }); });
}
}
return undefined;
}
// function 131934
Value w14767(const Call& c) { (void)c;   const Value done2_85786 = c.fn->held_()[0];  Value e_85788 = c[0]; 
if ((equal(get(e_85788, NM(341), SITE(137212)), TX(13436)) && !truthy(get(e_85788, NM(3320), SITE(137213))))) {
{
(void)({ const Value t217334 = e_85788; invoke(t217334, NM(2219), SITE(137214), nullptr, uint32_t(0)); });
(void)({ const Value t217335[] = {Value(true)}; call(done2_85786, undefined, t217335, uint32_t(1)); });
}
} else {
if (equal(get(e_85788, NM(341), SITE(137215)), TX(13437))) {
{
(void)({ const Value t217336 = e_85788; invoke(t217336, NM(3321), SITE(137216), nullptr, uint32_t(0)); });
(void)({ const Value t217337[] = {Value(false)}; call(done2_85786, undefined, t217337, uint32_t(1)); });
}
}
}
return undefined;
}
// function 133246
Value w14927(const Call& c) { Globals& G = *now_; (void)c;     Value e_86224 = c[0]; 
return Value(({ double t219268 = (({ double t219267 = ({ Value t219264 = ({ Value t219262 = ({ const Value t219259 = e_86224; ({ const Value t219260[] = {TX(1644)}; invoke(t219259, NM(6), SITE(138994), t219260, uint32_t(1)); }); }); add(t219262, Value((0.5 * num(({ const Value t219261[] = {e_86224, TX(6076), TX(13491), TX(13487)}; call(G.at9_3969, undefined, t219261, uint32_t(4)); }))))); }); (num(t219264) * num(({ Value t219263 = get(e_86224, NM(437), SITE(138995)); add(t219263, Value((0.7 * num(get(e_86224, NM(3414), SITE(138996)))))); }))); }); (t219267 * num(add(Value(0.15), ({ const Value t219265 = e_86224; ({ const Value t219266[] = {Value(335.0), Value(100.0)}; invoke(t219265, NM(510), SITE(138997), t219266, uint32_t(2)); }); })))); }) * 0.8); (t219268 * double(less(get(e_86224, NM(103), SITE(138998)), Value(1700.0), 0))); }));
}
// function 133258
Value w14938(const Call& c) { Globals& G = *now_; (void)c;     Value e_86235 = c[0]; 
return Value((({ double t219344 = ({ Value t219341 = ({ const Value t219338[] = {e_86235, TX(2017), TX(13496)}; call(G.at9_3969, undefined, t219338, uint32_t(3)); }); (num(t219341) * num(({ Value t219340 = ({ Value t219339 = get(e_86235, NM(3414), SITE(139033)); add(t219339, get(e_86235, NM(3413), SITE(139034))); }); add(t219340, Value((0.8 * num(get(e_86235, NM(437), SITE(139035)))))); }))); }); (t219344 * num(({ const Value t219342 = e_86235; ({ const Value t219343[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t219342, NM(510), SITE(139036), t219343, uint32_t(3)); }); }))); }) * 1.5));
}
// function 133285
Value w14963(const Call& c) { (void)c;     Value e_86260 = c[0]; 
return Value((({ Value t219528 = ({ const Value t219524 = e_86260; ({ const Value t219525[] = {TX(337)}; invoke(t219524, NM(6), SITE(139125), t219525, uint32_t(1)); }); }); (num(t219528) * num(({ const Value t219526 = e_86260; ({ const Value t219527[] = {Value((-1.0)), Value(4.0)}; invoke(t219526, NM(493), SITE(139126), t219527, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133298
Value w14975(const Call& c) { Globals& G = *now_; (void)c;     Value e_86272 = c[0]; 
return Value(({ double t219602 = ({ Value t219601 = ({ const Value t219600[] = {e_86272, TX(13508), TX(2013), TX(13512), TX(13509)}; call(G.at9_3969, undefined, t219600, uint32_t(5)); }); (num(t219601) * num(get(e_86272, NM(437), SITE(139161)))); }); (t219602 * (equal(get(e_86272, NM(491), SITE(139162)), TX(13512)) ? 0.6 : 1.0)); }));
}
// function 133454
Value w15113(const Call& c) { (void)c;     Value e_86413 = c[0]; 
return Value(1.0);
}
// function 133629
Value w15233(const Call& c) { (void)c;     Value e_86538 = c[0]; 
return Value((({ double t221259 = ({ Value t221256 = ({ Value t221253 = get(e_86538, NM(437), SITE(139983)); add(t221253, Value((0.6 * num(get(e_86538, NM(3414), SITE(139984)))))); }); (num(t221256) * num(({ const Value t221254 = e_86538; ({ const Value t221255[] = {TX(2136), TX(13503)}; invoke(t221254, NM(6), SITE(139985), t221255, uint32_t(2)); }); }))); }); (t221259 * num(({ const Value t221257 = e_86538; ({ const Value t221258[] = {Value(70.0), Value(215.0)}; invoke(t221257, NM(510), SITE(139986), t221258, uint32_t(2)); }); }))); }) * 1.2));
}
// i_ 133650
Value w15266(const Call& c) { (void)c;     Value z_86572 = c[0]; 
return (truthy(({ const Value t221492 = global(NM(1021), SITE(140121)); ({ const Value t221493[] = {z_86572}; invoke(t221492, NM(1235), SITE(140122), t221493, uint32_t(1)); }); })) ? z_86572 : Value(600.0));
}
// year 133739
Value w15275(const Call& c) { Globals& G = *now_; (void)c;   const double doy_86587 = num(c.fn->held_()[0]);  Value a3_86601 = c[0]; Value b_86602 = c[1]; Value t221666 = c[2]; if (t221666.undef()) t221666 = Value(14.0); Value f3_86603 = t221666; 
double n3_86604 = 365.0; double d_86605 = Jmod(((doy_86587 - num(a3_86601)) + n3_86604), n3_86604); double L2_86606 = Jmod(((num(b_86602) - num(a3_86601)) + n3_86604), n3_86604);
return ((d_86605 <= L2_86606) ? Value(1.0) : ({ const Value t221667[] = {Value((1.0 - (Jmin((d_86605 - L2_86606), (n3_86604 - d_86605)) / num(f3_86603))))}; call(G.lim4_3988, undefined, t221667, uint32_t(1)); }));
}
// function 133894
Value w15296(const Call& c) { (void)c;     Value k_86685 = c[0]; 
return ({ const Value t221992 = k_86685; ({ const Value t221993[] = {regex(TX(13553), ""), TX(26)}; invoke(t221992, NM(1653), SITE(140563), t221993, uint32_t(2)); }); });
}
// function 135785
Value w15516(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_87549 = c.fn->held_()[0];  Value q2_87557 = c[0]; 
return lengthOf(({ const Value t224942 = self; ({ const Value t224943[] = {q2_87557, fig_87549}; invoke(t224942, NM(1212), SITE(143369), t224943, uint32_t(2)); }); }), SITE(143370));
}
// function 136739
Value w15601(const Call& c) { (void)c;   const Value x_87959 = c.fn->held_()[0]; const double a3_87983 = num(c.fn->held_()[1]); const double d_87982 = num(c.fn->held_()[2]); const Value k_87961 = c.fn->held_()[3]; const double y2_87984 = num(c.fn->held_()[4]); const double shake_87968 = num(c.fn->held_()[5]); const Value g_87963 = c.fn->held_()[6];   
(void)({ const Value t226163 = x_87959; invoke(t226163, NM(148), SITE(144439), nullptr, uint32_t(0)); });
(void)({ const Value t226164 = x_87959; ({ const Value t226165[] = {Value((a3_87983 - ((0.16 * d_87982) * num(k_87961)))), Value(y2_87984)}; invoke(t226164, NM(149), SITE(144440), t226165, uint32_t(2)); }); });
(void)({ const Value t226166 = x_87959; ({ const Value t226167[] = {Value((a3_87983 - ((0.36 * d_87982) * num(k_87961)))), Value((y2_87984 + shake_87968)), Value((a3_87983 - ((0.36 * d_87982) * num(k_87961)))), Value((num(g_87963) - (0.02 * num(k_87961))))}; invoke(t226166, NM(157), SITE(144441), t226167, uint32_t(4)); }); });
return undefined;
}
// function 138653
Value w15783(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_88821 = c.fn->held_()[0];  Value c2_88826 = c[0]; 
return ({ const Value t228811 = self; ({ const Value t228812[] = {p_88821, c2_88826}; invoke(t228811, NM(1574), SITE(147283), t228812, uint32_t(2)); }); });
}
// ok 140381
Value w16027(const Call& c) { (void)c;     Value s2_89227 = c[0]; 
return Value(less(get(s2_89227, NM(861), SITE(147968)), Value(5.0), 3));
}
// drove 140876
Value w16088(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89409 = c[0]; Value id_89410 = c[1]; Value t230315 = c[2]; if (t230315.undef()) t230315 = Value(object()); Value trip3_89411 = t230315; 
(void)({ const Value t230316[] = {s2_89409}; call(G.free2_4282, undefined, t230316, uint32_t(1)); });
(void)f4420(s2_89409, id_89410, trip3_89411);
return undefined;
}
// function 142437
Value w16279(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89762 = c.fn->held_()[0];  Value k2_89809 = c[0]; 
return ({ const Value t231930[] = {({ const Value t231931[] = {c2_89762, k2_89809}; call(G.ofWorth_4243, undefined, t231931, uint32_t(2)); })}; call(G.money_4124, undefined, t231930, uint32_t(1)); });
}
// lands 142537
Value w16332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS5_4342, SITE(150382))) ? ({ const Value t232252 = G.LANDS5_4342; ({ const Value t232253[] = {Value(function(w16333, "", 1, {}, 2))}; invoke(t232252, NM(41), SITE(150381), t232253, uint32_t(1)); }); }) : listed({TX(12)}));
}
// tick 142590
Value w16340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t232325 = get(self, NM(3282), SITE(150495)); needObject(t232325); Value S37_89927 = get(t232325, NM(131), SITE(150496)); Value host4_89928 = get(t232325, NM(2052), SITE(150497)); Value r_89929 = get(S37_89927, NM(2158), SITE(150498)); Value t_89930 = get(host4_89928, NM(916), SITE(150499));
if ((!truthy(r_89929) || ({ Value t232326 = get(t_89930, NM(2243), SITE(150500)); equal(t232326, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t232327 = self; ({ const Value t232328[] = {r_89929, t_89930}; invoke(t232327, NM(2147), SITE(150501), t232328, uint32_t(2)); }); });
if ((less(get(t_89930, NM(2178), SITE(150502)), Value(0.0), 1) && less(get(t_89930, NM(1739), SITE(150503)), Value(5.0), 1))) {
{
({ const Value t232329 = r_89929; const Value t232331 = get(t232329, NM(304), SITE(150504)); const double t232332 = (num(t232331) + 1.0); set(t232329, NM(304), Value(t232332), SITE(150505)); t232332; });
if (({ Value t232333 = get(t_89930, NM(28), SITE(150506)); less(t232333, Value((num(get(t_89930, NM(1749), SITE(150507))) * 0.82)), 1); })) {
({ const Value t232334 = r_89929; const Value t232336 = get(t232334, NM(1135), SITE(150508)); const double t232337 = (num(t232336) + 1.0); set(t232334, NM(1135), Value(t232337), SITE(150509)); t232337; });
}
}
}
if (truthy(({ const bool t232340 = ((!truthy(get(r_89929, NM(3639), SITE(150510))) && !truthy(get(r_89929, NM(2201), SITE(150511)))) && less(get(t_89930, NM(1622), SITE(150512)), Value(1.0), 0)); !t232340 ? Value(t232340) : ({ const Value t232338 = self; ({ const Value t232339[] = {r_89929, t_89930}; invoke(t232338, NM(277), SITE(150513), t232339, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t232341 = true; set(r_89929, NM(3639), Value(t232341), SITE(150514)); t232341; });
(void)({ const Value t232342 = get(self, NM(3282), SITE(150515)); ({ const Value t232343[] = {TX(14518), TX(4563), Value(9000.0)}; invoke(t232342, NM(944), SITE(150516), t232343, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r_89929, NM(527), SITE(150517))) && !truthy(get(r_89929, NM(3640), SITE(150518)))) && !truthy(get(r_89929, NM(2201), SITE(150519)))) && less(get(t_89930, NM(1622), SITE(150520)), Value(1.0), 3)) && (({ Value t232345 = ({ const Value t232344 = global(NM(1006), SITE(150521)); invoke(t232344, NM(916), SITE(150522), nullptr, uint32_t(0)); }); (num(t232345) - num(get(S37_89927, NM(2182), SITE(150523)))); }) > 600.0))) {
{
(void)({ const bool t232346 = true; set(r_89929, NM(3640), Value(t232346), SITE(150524)); t232346; });
(void)({ Value t232348; t232348 = ({ const Value t232349 = r_89929; const Value t232350 = get(t232349, NM(3634), SITE(150525)); if (t232350.none()) goto L232347; call(t232350, t232349, nullptr, uint32_t(0)); }); L232347: t232348; });
}
}
if (truthy(({ const Value t232353 = get(r_89929, NM(1791), SITE(150526)); !truthy(t232353) ? t232353 : Value((({ Value t232352 = ({ const Value t232351 = global(NM(1006), SITE(150527)); invoke(t232351, NM(916), SITE(150528), nullptr, uint32_t(0)); }); (num(t232352) - num(get(S37_89927, NM(2182), SITE(150529)))); }) > 1500.0)); }))) {
(void)({ const Value t232354 = self; ({ const Value t232355[] = {r_89929, t_89930}; invoke(t232354, NM(1863), SITE(150530), t232355, uint32_t(2)); }); });
}
return undefined;
}
// plan 142814
Value w16380(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan3_6017;
}
// function 144378
Value w16573(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90451 = c.fn->held_()[0]; const Value f3_90453 = c.fn->held_()[1]; const Value d_90454 = c.fn->held_()[2]; const double ear_90456 = num(c.fn->held_()[3]);  Value p2_90457 = c[0]; 
return ({ const Value t233709[] = {p2_90457, t_90451, f3_90453, d_90454, Value(1.0), Value(ear_90456)}; call(G.face3_4446, undefined, t233709, uint32_t(6)); });
}
// rings2 145093
Value w16654(const Call& c) { Globals& G = *now_; (void)c;     Value m3_90704 = c[0]; Value t_90705 = c[1]; 
if (truthy(({ const Value t234237 = m3_90704; !truthy(t234237) ? t234237 : Value(less(t_90705, Value(3.4), 0)); }))) {
(void)({ const Value t234240 = ({ Obj* t234238 = object(2); copyInto(t234238, get(m3_90704, NM(99), SITE(152283))); t234238->put(NM(96), listed({Value(0.24), add(Value(0.08), ({ const Value t234239[] = {t_90705, G.RING_4475, Value(0.1)}; call(G.blow2_4395, undefined, t234239, uint32_t(3)); }))})); Value{t234238}; }); set(m3_90704, NM(99), t234240, SITE(152284)); t234240; });
}
return m3_90704;
}
// function 145105
Value w16659(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90714 = c[0]; 
return ({ const Value t234271[] = {p2_90714, made(SHAPE(787), {TX(3783)})}; call(G.mug_3738, undefined, t234271, uint32_t(2)); });
}
// function 145131
Value w16669(const Call& c) { (void)c;     Value p2_90733 = c[0]; 
(void)({ const Value t234346 = p2_90733; ({ const Value t234347[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(3939)}; invoke(t234346, NM(313), SITE(152356), t234347, uint32_t(5)); }); });
(void)({ const Value t234348 = p2_90733; ({ const Value t234349[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(14614), Value(0.014)}; invoke(t234348, NM(162), SITE(152357), t234349, uint32_t(7)); }); });
(void)({ const Value t234350 = p2_90733; ({ const Value t234351[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(14614)}; invoke(t234350, NM(313), SITE(152358), t234351, uint32_t(5)); }); });
return undefined;
}
// function 145232
Value w16704(const Call& c) { (void)c;      
return Value(1.0);
}
// function 145671
Value w16764(const Call& c) { (void)c;   const Value s2_90837 = c.fn->held_()[0]; const Value p_90836 = c.fn->held_()[1]; const double j_90840 = num(c.fn->held_()[2]);  const Value t234677 = listOf(c[0]); Value q2_90841 = element(t234677, 0.0); Value a2_90842 = element(t234677, 1.0); Value n3_90843 = c[1]; 
return ((equal(n3_90843, Value(2.0)) && less(get(s2_90837, NM(2103), SITE(152615)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t234678 = p_90836; ({ const Value t234679[] = {({ Value t234681 = add(a2_90842, Value((truthy(get(s2_90837, NM(93), SITE(152610))) ? Jmin(0.14, ({ double t234680 = (num(get(s2_90837, NM(93), SITE(152609))) * 0.01); (t234680 * (1.0 + Jmod(num(n3_90843), 3.0))); })) : 0.0))); add(t234681, Value((j_90840 * (truthy(double(i32(num(n3_90843)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_90843, Value(2.0)) && less(get(s2_90837, NM(2103), SITE(152613)), Value(0.0), 1)) ? ({ double t234682 = (4.9 * num(get(s2_90837, NM(2103), SITE(152611)))); (t234682 * num(get(s2_90837, NM(2103), SITE(152612)))); }) : 0.0))), Value(function(w16765, "", 1, {q2_90841}, 2))}; invoke(t234678, NM(546), SITE(152614), t234679, uint32_t(3)); }); }));
}
// function 146445
Value w16849(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91073 = c.fn->held_()[0];  Value p_91074 = c[0]; 
return ({ const Value t235357[] = {p_91074, get(c2_91073, NM(89), SITE(153085)), made(SHAPE(917), {get(get(c2_91073, NM(283), SITE(153086)), NM(3680), SITE(153087))})}; call(G.cold2_4523, undefined, t235357, uint32_t(3)); });
}
// rest4 146609
Value w16870(const Call& c) { (void)c;      
return Value(0.0);
}
// at 146617
Value w16876(const Call& c) { (void)c;   const Value a2_91132 = c.fn->held_()[0];  Value t_91134 = c[0]; 
Value q2_91135 = ({ const Value t235518 = a2_91132; ({ const Value t235519[] = {t_91134}; invoke(t235518, NM(6), SITE(153254), t235519, uint32_t(1)); }); });
return ({ Obj* t235520 = object(2); copyInto(t235520, q2_91135); t235520->put(NM(107), ({ Arr* t235521 = array(1); spread(t235521, ({ const Value t235522 = get(q2_91135, NM(107), SITE(153255)); truthy(t235522) ? t235522 : Value(array()); })); Value{t235521}; })); Value{t235520}; });
}
// function 146641
Value w16880(const Call& c) { (void)c;   const Value a2_91147 = c.fn->held_()[0]; const Value t_91144 = c.fn->held_()[1]; const Value run9_91146 = c.fn->held_()[2]; const Value t1_91143 = c.fn->held_()[3];  Value p_91148 = c[0]; 
return ({ const Value t235563 = p_91148; ({ const Value t235564[] = {a2_91147, Value(0.0), Value(function(w16881, "", 1, {t_91144, run9_91146}, 2)), Value(0.0), Value((less(t_91144, t1_91143, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t235563, NM(546), SITE(153283), t235564, uint32_t(6)); }); });
}
// function 146668
Value w16886(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91165 = c[0]; 
const Value t235611 = c2_91165; needObject(t235611); Value P14_91166 = get(t235611, NM(99), SITE(153308)); Value w_91167 = ({ const Value t235612[] = {TX(2701), get(P14_91166, NM(562), SITE(153309)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4397, t235612, uint32_t(3)); }); double x_91168 = (num(get(P14_91166, NM(1537), SITE(153310))) - 0.62);
(void)({ const Value t235617 = ({ const Value t235615 = ({ const Value t235613 = w_91167; ({ const Value t235614[] = {TX(208), Value(3.0)}; invoke(t235613, NM(899), SITE(153311), t235614, uint32_t(2)); }); }); ({ const Value t235616[] = {Value(x_91168), Value(1.3)}; invoke(t235615, NM(895), SITE(153312), t235616, uint32_t(2)); }); }); ({ const Value t235618[] = {Value(1.0)}; invoke(t235617, NM(117), SITE(153313), t235618, uint32_t(1)); }); });
Value t0_91169 = get(w_91167, NM(89), SITE(153314));
(void)({ const Value t235627 = ({ const Value t235625 = ({ const Value t235623 = ({ const Value t235621 = ({ const Value t235619 = w_91167; ({ const Value t235620[] = {TX(1158), Value(2.4)}; invoke(t235619, NM(899), SITE(153315), t235620, uint32_t(2)); }); }); ({ const Value t235622[] = {TX(773), Value(1.8)}; invoke(t235621, NM(899), SITE(153316), t235622, uint32_t(2)); }); }); ({ const Value t235624[] = {TX(484), Value(1.2)}; invoke(t235623, NM(899), SITE(153317), t235624, uint32_t(2)); }); }); ({ const Value t235626[] = {get(P14_91166, NM(562), SITE(153318)), Value(1.1)}; invoke(t235625, NM(895), SITE(153319), t235626, uint32_t(2)); }); }); invoke(t235627, NM(85), SITE(153320), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91167, NM(89), SITE(153321)), Value(array()), listed({listed({Value(0.0), TX(3896), Value(0.0), Value(0.85), add(t0_91169, Value(0.4))}), listed({add(t0_91169, Value(0.4)), TX(995), Value((-3.0)), Value(0.85)})}), Value(function(w16887, "at", 1, {w_91167, t0_91169}, 2))});
}
// at 146745
Value w16912(const Call& c) { (void)c;   const Value h4_91231 = c.fn->held_()[0]; const Value g_91230 = c.fn->held_()[1];  Value t_91233 = c[0]; 
return made(SHAPE(2351), {({ const Value t235853 = h4_91231; ({ const Value t235854[] = {t_91233}; invoke(t235853, NM(6), SITE(153472), t235854, uint32_t(1)); }); }), listed({({ const Value t235855 = g_91230; ({ const Value t235856[] = {t_91233}; invoke(t235855, NM(6), SITE(153473), t235856, uint32_t(1)); }); })})});
}
// play 147304
Value w17007(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91492 = c.fn->held_()[0];  Value c2_91493 = c[0]; 
const Value t236577 = c2_91493; needObject(t236577); Value P14_91494 = get(t236577, NM(99), SITE(153885)); Value G14_91495 = get(t236577, NM(540), SITE(153886)); Value v_91496 = ({ const Value t236578[] = {d_91492}; call(G.kin2_4560, undefined, t236578, uint32_t(1)); }); Value who4_91497 = (truthy(v_91496) ? TX(2615) : TX(2596)); double a2_91498 = ({ Value t236579 = add(get(P14_91494, NM(313), SITE(153887)), Value(0.35)); Jmin(num(t236579), (num(get(P14_91494, NM(422), SITE(153888))) - 2.0)); }); Value y_91499 = ({ const Value t236580[] = {TX(2701), Value((a2_91498 + 0.9))}; construct(G.Way2_4397, t236580, uint32_t(2)); }); Value z_91500 = ({ const Value t236581[] = {who4_91497, add(get(P14_91494, NM(422), SITE(153889)), Value(0.5))}; construct(G.Way2_4397, t236581, uint32_t(2)); });
(void)({ const Value t236582 = y_91499; ({ const Value t236583[] = {Value((-1.0))}; invoke(t236582, NM(117), SITE(153890), t236583, uint32_t(1)); }); });
Value L2_91501 = (truthy(v_91496) ? listed({TX(4076), TX(4079), TX(4084)}) : listed({TX(4081)}));
(void)({ const Value t236594 = ({ const Value t236592 = ({ const Value t236590 = ({ const Value t236588 = ({ const Value t236586 = ({ const Value t236584 = z_91500; ({ const Value t236585[] = {Value((a2_91498 + 1.5)), Value(1.6)}; invoke(t236584, NM(895), SITE(153891), t236585, uint32_t(2)); }); }); ({ const Value t236587[] = {Value((-1.0))}; invoke(t236586, NM(117), SITE(153892), t236587, uint32_t(1)); }); }); ({ const Value t236589[] = {TX(215), Value((truthy(v_91496) ? 3.4 : 4.2))}; invoke(t236588, NM(899), SITE(153893), t236589, uint32_t(2)); }); }); ({ const Value t236591[] = {(truthy(v_91496) ? TX(803) : TX(484)), Value(3.0)}; invoke(t236590, NM(899), SITE(153894), t236591, uint32_t(2)); }); }); ({ const Value t236593[] = {TX(827), Value(3.4)}; invoke(t236592, NM(899), SITE(153895), t236593, uint32_t(2)); }); }); invoke(t236594, NM(85), SITE(153896), nullptr, uint32_t(0)); });
Value out7_91502 = ({ const Value t236595[] = {TX(2701), Value((a2_91498 + 0.45))}; construct(G.Way2_4397, t236595, uint32_t(2)); });
(void)({ const Value t236604 = ({ const Value t236602 = ({ const Value t236600 = ({ const Value t236598 = ({ const Value t236596 = out7_91502; ({ const Value t236597[] = {Value(1.0)}; invoke(t236596, NM(117), SITE(153897), t236597, uint32_t(1)); }); }); ({ const Value t236599[] = {TX(773), Value(4.4)}; invoke(t236598, NM(899), SITE(153898), t236599, uint32_t(2)); }); }); ({ const Value t236601[] = {TX(999), Value(3.0)}; invoke(t236600, NM(899), SITE(153899), t236601, uint32_t(2)); }); }); ({ const Value t236603[] = {TX(952), Value(5.0)}; invoke(t236602, NM(899), SITE(153900), t236603, uint32_t(2)); }); }); invoke(t236604, NM(85), SITE(153901), nullptr, uint32_t(0)); });
double len_91503 = (truthy(v_91496) ? 11.6 : 7.2);
return made(SHAPE(830), {Value(len_91503), Value(function(w17008, "view", 1, {Value(a2_91498)}, 2)), ({ const Value t236605 = L2_91501; ({ const Value t236606[] = {Value(function(w17009, "", 2, {who4_91497}, 2))}; invoke(t236605, NM(41), SITE(153902), t236606, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4111), Value(0.0), Value(0.5), Value(len_91503)})}), Value(function(w17010, "at", 1, {out7_91502, z_91500}, 2))});
}
// X 147591
Value w17048(const Call& c) { (void)c;   const Value V3_91578 = c.fn->held_()[0]; const Value dx_91582 = c.fn->held_()[1];  Value m3_91585 = c[0]; 
return ({ const Value t236760 = V3_91578; ({ const Value t236761[] = {add(m3_91585, dx_91582)}; invoke(t236760, NM(300), SITE(153991), t236761, uint32_t(1)); }); });
}
// view 148818
Value w17100(const Call& c) { (void)c;   const Value P14_91724 = c.fn->held_()[0]; const double hole3_91726 = num(c.fn->held_()[1]); const Value a2_91725 = c.fn->held_()[2];  Value t_91730 = c[0]; 
return (less(t_91730, Value(1.5), 0) ? listed({Value((num(({ Value t236935 = get(P14_91724, NM(37), SITE(154112)); add(t236935, get(P14_91724, NM(422), SITE(154113))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_91730, Value(8.6), 0) ? listed({Value((num(f17099(t_91730, hole3_91726, a2_91725)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t236936 = get(P14_91724, NM(37), SITE(154114)); add(t236936, get(P14_91724, NM(422), SITE(154115))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// function 148870
Value w17114(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91771 = c[0]; 
return ({ const Value t237043[] = {p2_91771}; call(G.creeper_3717, undefined, t237043, uint32_t(1)); });
}
// wetOf 149192
Value w17226(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_92042 = c[0]; Value w_92043 = c[1]; 
double r_92044 = Jmod(std::fabs((std::sin(((num(stamp3_92042) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_92045 = ({ const Value t237703[] = {w_92043}; call(G.season4_4649, undefined, t237703, uint32_t(1)); });
return Value((equal(z_92045, TX(3772)) ? ((r_92044 < 0.3) ? 2.0 : ((r_92044 < 0.45) ? 1.0 : ((r_92044 < 0.55) ? 3.0 : 0.0))) : (equal(z_92045, TX(3774)) ? ((r_92044 < 0.14) ? 1.0 : 0.0) : ((r_92044 < 0.34) ? 1.0 : ((r_92044 < 0.44) ? 3.0 : 0.0)))));
}
// function 150346
Value w17372(const Call& c) { (void)c;   const Value G14_92432 = c.fn->held_()[0]; const double up6_92440 = num(c.fn->held_()[1]);  Value p2_92482 = c[0]; 
return ({ const Value t239473 = p2_92482; ({ const Value t239474[] = {get(G14_92432, NM(1805), SITE(156437)), Value(0.0), Value(function(w17373, "", 1, {Value(up6_92440), G14_92432}, 2))}; invoke(t239473, NM(546), SITE(156438), t239474, uint32_t(3)); }); });
}
// function 150908
Value w17490(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_92794 = c.fn->held_()[0]; const Value m3_92795 = c.fn->held_()[1]; const Value u_92797 = c.fn->held_()[2];  Value p_92798 = c[0]; 
return ({ const Value t240225[] = {p_92798, G14_92794, m3_92795, u_92797}; call(G.floor8_4704, undefined, t240225, uint32_t(4)); });
}
// function 150948
Value w17497(const Call& c) { Globals& G = *now_; (void)c;     Value p3_92813 = c[0]; 
return ({ const Value t240238 = p3_92813; ({ const Value t240239[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_4712, G.INK15_4699, Value(0.005)}; invoke(t240238, NM(313), SITE(157188), t240239, uint32_t(7)); }); });
}
// function 152126
Value w17658(const Call& c) { Globals& G = *now_; (void)c;   const Value r_93391 = c.fn->held_()[0]; const double a2_93389 = num(c.fn->held_()[1]); const Value c2_93386 = c.fn->held_()[2]; const Value w_93387 = c.fn->held_()[3];  Value x_93395 = c[0]; Value k_93396 = c[1]; 
(void)({ const Value t241706 = x_93395; ({ const Value t241707[] = {Value(0.0), Value(((-num(r_93391)) * num(k_93396)))}; invoke(t241706, NM(120), SITE(158079), t241707, uint32_t(2)); }); });
(void)({ const Value t241708 = x_93395; ({ const Value t241709[] = {Value((-a2_93389))}; invoke(t241708, NM(124), SITE(158080), t241709, uint32_t(1)); }); });
(void)({ const Value t241710 = x_93395; ({ const Value t241711[] = {Value(0.0), Value((num(r_93391) * num(k_93396)))}; invoke(t241710, NM(120), SITE(158081), t241711, uint32_t(2)); }); });
Value q2_93397 = ({ const Value t241712[] = {x_93395, k_93396}; construct(G.Pen4_3702, t241712, uint32_t(2)); });
(void)({ const Value t241713 = x_93395; ({ const Value t241714[] = {k_93396, Value((-num(k_93396)))}; invoke(t241713, NM(122), SITE(158082), t241714, uint32_t(2)); }); });
(void)({ const Value t241715 = q2_93397; ({ const Value t241716[] = {get(get(get(c2_93386, NM(285), SITE(158083)), NM(1851), SITE(158084)), NM(302), SITE(158085)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1981), {get(get(get(c2_93386, NM(285), SITE(158086)), NM(1851), SITE(158087)), NM(999), SITE(158088)), Value(2.0), Value(((-({ Value t241717 = (truthy(get(w_93387, NM(586), SITE(158091))) ? get(w_93387, NM(307), SITE(158089)) : get(w_93387, NM(300), SITE(158090))); (num(t241717) - num(get(w_93387, NM(306), SITE(158092)))); })) / num(r_93391)))})}; invoke(t241715, NM(907), SITE(158093), t241716, uint32_t(5)); }); });
return undefined;
}
// heap5 153003
Value w17755(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L2_93846 = c.fn->held_()[0];  Value s2_93865 = c[0]; Value m3_93866 = c[1]; 
const Value t243045 = listOf(({ const Value t243043 = self; ({ const Value t243044[] = {s2_93865}; invoke(t243043, NM(2679), SITE(159274), t243044, uint32_t(1)); }); })); Value X_93867 = element(t243045, 0.0); Value Y_93868 = element(t243045, 1.0);
(void)({ Value t243047 = get(self, NM(0), SITE(159275)); Value t243048 = add(X_93867, Value(2.0)); Value t243049 = add(Y_93868, Value(3.0)); double t243050 = (0.1 * num(get(L2_93846, NM(88), SITE(159276)))); double t243051 = ({ double t243046 = (0.05 * num(get(L2_93846, NM(88), SITE(159277)))); (t243046 * G.F5_4811); }); Value t243052 = listed({Value(18.0), Value(9.0), Value(4.0)}); f1835(t243047, t243048, t243049, Value(t243050), Value(t243051), t243052, Value((0.5 * Jmin(1.0, (num(m3_93866) / 4.0))))); });
{ Box* i_93869 = box(Value(0.0));
for (bool t243053 = false;; t243053 = true) { if (t243053) { i_93869 = box(i_93869->v); (i_93869->v = Value((num(i_93869->v) + 1.0)));
 } if (!less(i_93869->v, m3_93866, 0)) break;
{
const Value t243055 = listOf(f17754(num(({ double t243054 = (num(s2_93865) * 10.0); add(Value(t243054), i_93869->v); })))); Value r_93870 = element(t243055, 0.0); Value u_93871 = element(t243055, 1.0); Value v_93872 = element(t243055, 2.0);
if (truthy(({ const bool t243057 = ({ Value t243056 = i_93869->v; less(t243056, Value((num(m3_93866) - 1.0)), 0); }); !t243057 ? Value(t243057) : Value(Jmod(num(i_93869->v), 2.0)); }))) {
continue;
}
(void)({ const Value t243058 = self; ({ const Value t243059[] = {listed({X_93867, Y_93868}), Value((num(i_93869->v) * 0.0011)), Value(function(w17756, "", 1, {u_93871, v_93872, Value(reinterpret_cast<uint64_t>(i_93869), 0), m3_93866, r_93870, self}, 2))}; invoke(t243058, NM(1206), SITE(159278), t243059, uint32_t(3)); }); });
}
} }
return undefined;
}
// at11 153080
Value f17780(double v_93954, Value x02_93930, Value x12_93932, Value y02_93931, Value y12_93933) { Globals& G = *now_; 
return listed({({ const Value t243172[] = {x02_93930, x12_93932, Value(v_93954)}; call(G.mix34_4808, undefined, t243172, uint32_t(3)); }), ({ const Value t243173[] = {y02_93931, y12_93933, Value(v_93954)}; call(G.mix34_4808, undefined, t243173, uint32_t(3)); })});
}
// function 153583
Value w17850(const Call& c) { (void)c;   const double f3_94165 = num(c.fn->held_()[0]);  Value p2_94166 = c[0]; 
for (Walk t243802(listed({Value((-1.0)), Value(1.0)})); t243802.next();) { Value d_94167 = t243802.now();
(void)({ const Value t243803 = p2_94166; ({ const Value t243804[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_94167) * (0.006 + (0.017 * f3_94165)))), Value(0.017)}), listed({Value((num(d_94167) * (0.008 + (0.012 * f3_94165)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(15596), TX(15597), Value(0.0012)}; invoke(t243803, NM(702), SITE(159830), t243804, uint32_t(4)); }); });
}
(void)({ const Value t243805 = p2_94166; ({ const Value t243806[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(15598), Value(0.0)}; invoke(t243805, NM(284), SITE(159831), t243806, uint32_t(6)); }); });
return undefined;
}
// cup 153921
Value w17889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94368 = c[0]; Value a2_94369 = c[1]; Value b_94370 = c[2]; Value lit6_94371 = c[3]; 
(void)({ const Value t244277 = p_94368; ({ const Value t244278[] = {a2_94369, b_94370, Value(function(w17890, "", 1, {b_94370, lit6_94371, self}, 2))}; invoke(t244277, NM(546), SITE(160128), t244278, uint32_t(3)); }); });
return undefined;
}
// rain 153980
Value w17897(const Call& c) { Globals& G = *now_; (void)c;     Value p_94401 = c[0]; Value t_94402 = c[1]; Value w_94403 = c[2]; Value h4_94404 = c[3]; Value n3_94405 = c[4]; Value t244323 = c[5]; if (t244323.undef()) t244323 = Value(0.0); Value seed2_94406 = t244323; 
Value x_94407 = get(p_94401, NM(0), SITE(160155));
(void)({ const Value t244324 = TX(15621); set(x_94407, NM(146), t244324, SITE(160156)); t244324; });
(void)({ const Value t244327 = ({ const Value t244325 = p_94401; ({ const Value t244326[] = {Value(0.011)}; invoke(t244325, NM(32), SITE(160157), t244326, uint32_t(1)); }); }); set(x_94407, NM(147), t244327, SITE(160158)); t244327; });
(void)({ const Value t244328 = x_94407; invoke(t244328, NM(148), SITE(160159), nullptr, uint32_t(0)); });
{ double i_94408 = 0.0;
for (; less(Value(i_94408), n3_94405, 0); (i_94408 = (i_94408 + 1.0))) {
{
const Value t244330 = listOf(f23(t_94402, Value(1.5), Value(i_94408), seed2_94406)); Value u_94409 = element(t244330, 0.0); Value r_94410 = element(t244330, 1.0); double a2_94411 = ({ Value t244332 = ({ const Value t244331[] = {Value(1.0)}; call(r_94410, undefined, t244331, uint32_t(1)); }); (num(t244332) * num(add(w_94403, Value(0.5)))); }); Value y_94412 = ({ const Value t244333[] = {add(h4_94404, Value(0.2)), Value(((-0.3) * num(({ const Value t244334[] = {Value(2.0)}; call(r_94410, undefined, t244334, uint32_t(1)); })))), u_94409}; call(G.mix37_4880, undefined, t244333, uint32_t(3)); });
(void)({ const Value t244335 = x_94407; ({ const Value t244336[] = {Value(a2_94411), y_94412}; invoke(t244335, NM(149), SITE(160160), t244336, uint32_t(2)); }); });
(void)({ const Value t244337 = x_94407; ({ const Value t244338[] = {Value((a2_94411 - 0.035)), ({ Value t244340 = add(y_94412, Value(0.17)); add(t244340, Value((0.08 * num(({ const Value t244339[] = {Value(3.0)}; call(r_94410, undefined, t244339, uint32_t(1)); }))))); })}; invoke(t244337, NM(62), SITE(160161), t244338, uint32_t(2)); }); });
}
} }
(void)({ const Value t244341 = x_94407; invoke(t244341, NM(150), SITE(160162), nullptr, uint32_t(0)); });
return undefined;
}
// live 154714
Value w18011(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94776 = c.fn->held_()[0];  Value p_94777 = c[0]; Value t_94778 = c[1]; 
double a2_94779 = 3.9;
bool up6_94780 = (less(t_94778, Value(3.8), 1) && less(t_94778, Value(7.4), 0)); bool big3_94781 = less(({ const Value t245249[] = {get(q2_94776, NM(824), SITE(160526))}; call(G.long2_4890, undefined, t245249, uint32_t(1)); }), Value(6.0), 1);
if (big3_94781) {
(void)f18012(q2_94776, p_94777, a2_94779);
}
(void)({ const Value t245250 = p_94777; ({ const Value t245251[] = {Value((big3_94781 ? 4.7 : ({ double t245254 = (a2_94779 + (num(({ const Value t245252[] = {get(q2_94776, NM(824), SITE(160527))}; call(G.long2_4890, undefined, t245252, uint32_t(1)); })) / 2.0)); (t245254 - (less(({ const Value t245253[] = {get(q2_94776, NM(824), SITE(160528))}; call(G.long2_4890, undefined, t245253, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w18013, "", 1, {t_94778, Value(up6_94780)}, 2))}; invoke(t245250, NM(546), SITE(160529), t245251, uint32_t(3)); }); });
if (!big3_94781) {
(void)f18012(q2_94776, p_94777, a2_94779);
}
return undefined;
}
// shows 155239
Value w18101(const Call& c) { Globals& G = *now_; (void)c;     Value k_95005 = c[0]; 
return Value((equal(k_95005, TX(2583)) || !!truthy(element(G.SHOW2_4912, k_95005))));
}
// function 155548
Value w18161(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t246489; t246489 = ({ const Value t246490 = get(G.Runs_4349, NM(916), SITE(161325)); if (t246490.none()) goto L246488; ({ const Value t246491[] = {Value(0.0)}; invoke(t246490, NM(2494), SITE(161326), t246491, uint32_t(1)); }); }); L246488: t246489; });
}
// horn2 156757
Value w18366(const Call& c) { Globals& G = *now_; (void)c;     Value v_95497 = c[0]; 
if (equal(v_95497, G.honking_5017)) {
return undefined;
}
Value none2_95498 = ({ const Value t247919 = v_95497; !truthy(t247919) ? t247919 : ({ Value t247915; t247915 = ({ const Value t247917 = ({ const Value t247916 = G.hornBook_5019; if (t247916.none()) goto L247914; get(t247916, NM(1371), SITE(162783)); }); if (t247917.none()) goto L247914; element(t247917, ({ const Value t247918[] = {get(G.S36_4958, NM(302), SITE(162784))}; call(G.bodyOf_155, undefined, t247918, uint32_t(1)); })); }); L247914: t247915; }); });
if (truthy(({ Value t247921; t247921 = ({ const Value t247922 = none2_95498; if (t247922.none()) goto L247920; get(t247922, NM(60), SITE(162785)); }); L247920: t247921; }))) {
(void)({ const Value t247923[] = {get(none2_95498, NM(60), SITE(162786)), TX(26), Value(2200.0)}; call(G.say3_6148, undefined, t247923, uint32_t(3)); });
}
(void)(G.honking_5017 = v_95497);
(void)({ const Value t247924 = G.host3_4939; ({ const Value t247925[] = {TX(2552), made(SHAPE(946), {Value(75.0), Value(num(v_95497))})}; invoke(t247924, NM(2174), SITE(162787), t247925, uint32_t(2)); }); });
(void)({ Value t247927; t247927 = ({ const Value t247928 = G.tour_5121; if (t247928.none()) goto L247926; const Value t247929 = get(t247928, NM(763), SITE(162788)); if (t247929.none()) goto L247926; ({ const Value t247930[] = {v_95497}; call(t247929, t247928, t247930, uint32_t(1)); }); }); L247926: t247927; });
return undefined;
}
// function 156822
Value w18375(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5030 = Value(0.0));
(void)({ const Value t247971[] = {Value(true)}; call(G.crank6_5043, undefined, t247971, uint32_t(1)); });
return undefined;
}
// togThree 157047
Value w18425(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S36_4958, NM(433), SITE(163013)), TX(2607)) && !equal(get(G.S36_4958, NM(433), SITE(163014)), TX(15)))) {
return undefined;
}
(void)({ const Value t248152 = G.tour_5121; ({ const Value t248153[] = {Value(!truthy(get(get(G.tour_5121, NM(328), SITE(163015)), NM(2236), SITE(163016))))}; invoke(t248152, NM(852), SITE(163017), t248153, uint32_t(1)); }); });
(void)f5411();
return undefined;
}
// function 157331
Value w18516(const Call& c) { Globals& G = *now_; (void)c;   const Value l_95651 = c.fn->held_()[0];  Value k_95652 = c[0]; 
return Value(({ Value t248621 = element(get(G.S36_4958, NM(2184), SITE(163469)), k_95652); equal(t248621, element(l_95651, k_95652)); }));
}
// function 157927
Value w18635(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_5068, undefined, nullptr, uint32_t(0));
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)w49, "figure.js:154 function"},
{(const void*)f163, "lineup.js:42 bone2"},
{(const void*)f286, "germanyview.js:10 timber"}, {(const void*)w286, "germanyview.js:10 timber"},
{(const void*)f298, "germanyview.js:112 beach"},
{(const void*)w319, "germanydom.js:26 function"},
{(const void*)f367, "germanyland.js:113 chimney3"},
{(const void*)w383, "road.js:10 function"},
{(const void*)f478, "road.js:50 moved"},
{(const void*)f538, "roadfine.js:19 disc"},
{(const void*)w803, "restplace.js:44 function"},
{(const void*)w808, "restplace.js:49 function"},
{(const void*)f818, "restplace.js:68 house"}, {(const void*)w818, "restplace.js:68 house"},
{(const void*)g895, "stationlocal.js:88 function"}, {(const void*)w895, "stationlocal.js:88 function"},
{(const void*)g1066, "stationwild.js:26 function"}, {(const void*)w1066, "stationwild.js:26 function"},
{(const void*)w1213, "stationrest.js:58 function"},
{(const void*)w1232, "stationrest.js:63 function"},
{(const void*)g1237, "stationrest.js:66 function"}, {(const void*)w1237, "stationrest.js:66 function"},
{(const void*)w1462, "carforms.js:384 function"},
{(const void*)f1500, "carpipes.js:42 tube2"},
{(const void*)w1528, "carart.js:1234 function"},
{(const void*)w1572, "carart.js:1340 function"},
{(const void*)f1580, "carart.js:1346 rim4"},
{(const void*)f1602, "carart.js:1403 turned3"},
{(const void*)w1728, "roadpaint.js:67 function"},
{(const void*)f1769, "roadpaint.js:106 pole2"},
{(const void*)f1916, "roadview.js:328 base_"},
{(const void*)f2111, "roadview.js:157 onGround"}, {(const void*)w2111, "roadview.js:157 onGround"},
{(const void*)f2408, "japankit.js:168 h4"},
{(const void*)f2488, "japantokyo.js:163 r"},
{(const void*)f2567, "rider.js:4 leg3"},
{(const void*)w2678, "mooncity.js:129 function"},
{(const void*)f2795, "moonsky.js:24 due"},
{(const void*)f2825, "moonrest.js:19 frame5"},
{(const void*)w2848, "dreamview.js:49 function"},
{(const void*)w2902, "moonlockview.js:90 function"},
{(const void*)w2963, "form3.js:100 function"},
{(const void*)f2966, "form3.js:101 U2"}, {(const void*)w2966, "form3.js:101 U2"},
{(const void*)w3007, "form3.js:114 function"},
{(const void*)f3094, "houses.js:43 T4"},
{(const void*)f3120, "meet.js:8 level2"},
{(const void*)f3157, "meet.js:71 helper"}, {(const void*)w3157, "meet.js:71 helper"},
{(const void*)f3333, "nevadaland.js:152 stripFronts"},
{(const void*)w3341, "nevadaland.js:161 has"},
{(const void*)w3431, "africalittles.js:104 function"},
{(const void*)w3505, "africamarket.js:69 function"},
{(const void*)w3510, "africamarket.js:91 function"},
{(const void*)w3540, "asiaplaces.js:91 function"},
{(const void*)w3546, "asiaplaces.js:104 function"},
{(const void*)w3671, "floridaview.js:339 function"},
{(const void*)w3691, "floridaplaces.js:74 function"},
{(const void*)f3740, "japantowns.js:31 posthouse"},
{(const void*)f3756, "japansights.js:38 arcadegate"}, {(const void*)w3756, "japansights.js:38 arcadegate"},
{(const void*)f3765, "japansights.js:51 pagodas"}, {(const void*)w3765, "japansights.js:51 pagodas"},
{(const void*)f3771, "japansights.js:59 templegate"}, {(const void*)w3771, "japansights.js:59 templegate"},
{(const void*)f3798, "japanplaces.js:11 koinobori"},
{(const void*)w3811, "japanroad.js:21 function"},
{(const void*)f3829, "skin.js:10 at11"},
{(const void*)w3894, "solid.js:19 at"},
{(const void*)f4009, "solid.js:100 ink"},
{(const void*)f4023, "solid.js:115 nt"},
{(const void*)f4094, "traffic.js:447 longnose"},
{(const void*)f4128, "fork.js:12 fork"},
{(const void*)f4164, "scene.js:202 arm2"},
{(const void*)w4254, "builder.js:31 function"},
{(const void*)w4261, "builder.js:66 function"},
{(const void*)f4301, "builder.js:15 target"},
{(const void*)w4308, "builder.js:16 function"},
{(const void*)w4378, "career.js:170 function"},
{(const void*)w4459, "career.js:494 function"},
{(const void*)f4505, "career.js:691 n3"},
{(const void*)w4602, "shopcal.js:15 function"},
{(const void*)f4679, "shopmarta.js:10 M6"},
{(const void*)f4697, "shopway.js:5 man"}, {(const void*)w4697, "shopway.js:5 man"},
{(const void*)w4727, "shopunder.js:47 function"},
{(const void*)w4818, "shopdrive.js:32 function"},
{(const void*)f4820, "shopdrive.js:33 at11"},
{(const void*)f4871, "shophome.js:53 sh2"}, {(const void*)w4871, "shophome.js:53 sh2"},
{(const void*)w4877, "shophome.js:56 function"},
{(const void*)w4903, "shophome.js:67 function"},
{(const void*)w4917, "shophome.js:109 function"},
{(const void*)w4923, "shophome.js:114 function"},
{(const void*)w4997, "shopshed.js:193 function"},
{(const void*)w5096, "shopshed.js:287 function"},
{(const void*)f5118, "shoppaint.js:32 sheet9"}, {(const void*)w5118, "shoppaint.js:32 sheet9"},
{(const void*)w5155, "shopacts.js:39 function"},
{(const void*)w5297, "shopdeal.js:114 function"},
{(const void*)w5306, "shopbig.js:15 view"},
{(const void*)w5316, "shopbig.js:31 at"},
{(const void*)w5342, "shopbig.js:68 function"},
{(const void*)w5505, "ready.js:16 step"},
{(const void*)w5602, "draw.js:80 clear"},
{(const void*)w5675, "draw.js:230 function"},
{(const void*)w5898, "dials.js:68 lin"},
{(const void*)w5899, "dials.js:68 function"},
{(const void*)w6039, "dials.js:360 cell"},
{(const void*)w6064, "dials.js:380 T"},
{(const void*)w6091, "dials.js:411 P"},
{(const void*)w6093, "dials.js:412 live"},
{(const void*)w6100, "dials.js:427 constructor"},
{(const void*)w6104, "dials.js:436 place"},
{(const void*)w6107, "dials.js:457 ink"},
{(const void*)w6235, "figure.js:89 photo"},
{(const void*)w6258, "figure.js:112 slap"},
{(const void*)w6316, "trains.js:8 n"},
{(const void*)f6355, "water.js:52 r"},
{(const void*)w6531, "alpsview.js:38 alpchurch"},
{(const void*)w6588, "alpsview.js:128 woodpile"},
{(const void*)w6607, "alpsview.js:146 balloonup"},
{(const void*)w6696, "germanysights.js:137 farmstead"},
{(const void*)w6725, "germanyland.js:16 foothills"},
{(const void*)w6739, "germanyland.js:39 tanks"},
{(const void*)w6809, "germanyregions.js:34 function"},
{(const void*)w6825, "germanylittles.js:10 function"},
{(const void*)w6943, "roadcars.js:68 farm"},
{(const void*)w7053, "roadclose.js:34 ahead"},
{(const void*)w7085, "roadroom.js:12 feel"},
{(const void*)w7162, "traffic.js:24 pick0"},
{(const void*)w7230, "wildkin.js:90 spines"},
{(const void*)w7307, "roadyard.js:31 tight"},
{(const void*)w7414, "roadstop.js:159 function"},
{(const void*)w7421, "roadstop.js:179 rear"},
{(const void*)w7434, "restplace.js:30 mix32"},
{(const void*)g7456, "stationlocal.js:25 function"}, {(const void*)w7456, "stationlocal.js:25 function"},
{(const void*)w7459, "stationlocal.js:26 function"},
{(const void*)w7468, "stationlocal.js:37 function"},
{(const void*)g7524, "stationplays.js:85 function"}, {(const void*)w7524, "stationplays.js:85 function"},
{(const void*)w7558, "stationplays.js:106 function"},
{(const void*)g7621, "stationlife.js:59 fly"}, {(const void*)w7621, "stationlife.js:59 fly"},
{(const void*)w7666, "stationlife.js:111 step"},
{(const void*)w7718, "stationlife.js:175 function"},
{(const void*)w7728, "stationlife.js:187 function"},
{(const void*)w7738, "stationlife.js:198 function"},
{(const void*)w7912, "bodylight.js:6 run3"},
{(const void*)w7982, "carart.js:1311 function"},
{(const void*)w8054, "roadage.js:76 function"},
{(const void*)w8161, "cloudpaint.js:131 kh"},
{(const void*)w8182, "cloudpaint.js:169 function"},
{(const void*)w8192, "cloudpaint.js:182 function"},
{(const void*)w8260, "wild.js:10 when"},
{(const void*)w8314, "wild.js:95 function"},
{(const void*)w8486, "roadview.js:92 crown"},
{(const void*)w8554, "stamps.js:36 clip"},
{(const void*)w8568, "stamps.js:68 function"},
{(const void*)w8612, "rails.js:22 ground"},
{(const void*)w8718, "asiaview.js:68 heads"},
{(const void*)w8724, "asiaview.js:185 farmer"},
{(const void*)w8748, "asiaview.js:243 market"},
{(const void*)w8893, "japankit.js:89 sugi"},
{(const void*)w8915, "japankit.js:116 grow2"},
{(const void*)w9150, "moontown.js:57 goal"},
{(const void*)w9297, "moonsky.js:62 lamp4"},
{(const void*)w9321, "moonsights.js:56 picnic"},
{(const void*)w9346, "moonstation.js:71 shop"},
{(const void*)w9352, "moonrest.js:7 glowAt"},
{(const void*)w9363, "dreamview.js:8 small2"},
{(const void*)w9498, "moon.js:25 function"},
{(const void*)w9569, "moon.js:84 function"},
{(const void*)w9650, "moon.js:143 function"},
{(const void*)w9696, "moon.js:155 o"},
{(const void*)w9714, "moon.js:174 constructor"},
{(const void*)w9719, "moon.js:180 step"},
{(const void*)w9774, "form3.js:42 taper2"},
{(const void*)w9926, "scene.js:97 yard"},
{(const void*)w10008, "scene.js:181 at11"},
{(const void*)w10118, "yard.js:17 list"},
{(const void*)w10168, "alpssights.js:71 penstock"},
{(const void*)f10193, "alpsvillage.js:5 mat5"}, {(const void*)w10193, "alpsvillage.js:5 mat5"},
{(const void*)w10301, "alpsregions.js:7 larchwood"},
{(const void*)w10523, "nevadaview.js:275 locals"},
{(const void*)w10536, "nevadaview.js:292 shoetree"},
{(const void*)w10578, "nevadaland.js:26 set5"},
{(const void*)w10633, "nevadaregions.js:6 day4"},
{(const void*)w10646, "nevadaregions.js:17 species"},
{(const void*)w10739, "nevadasights.js:75 school"},
{(const void*)w10750, "nevadasights.js:86 houseboats"},
{(const void*)w10944, "nevadalittles.js:151 blast"},
{(const void*)w11056, "nevada.js:65 function"},
{(const void*)w11071, "africaplants.js:16 thorn"},
{(const void*)w11133, "africahouses.js:58 roofbags"},
{(const void*)w11307, "africaview.js:65 function"},
{(const void*)w11325, "africaview.js:104 shoreline"},
{(const void*)w11475, "asiaplaces.js:170 hallgate"},
{(const void*)f11504, "asiaplaces.js:199 step3"},
{(const void*)w11589, "africaplaces.js:132 bowl"},
{(const void*)w11650, "africaplaces.js:203 function"},
{(const void*)w11826, "asia.js:17 softly"},
{(const void*)w11832, "asia.js:25 function"},
{(const void*)w11878, "floridaview.js:25 mangrove"},
{(const void*)w11986, "floridaview.js:233 turtlenest"},
{(const void*)w12012, "floridaview.js:259 evac"},
{(const void*)w12013, "floridaview.js:261 gator"},
{(const void*)f12186, "floridaplaces.js:238 ring5"},
{(const void*)w12211, "floridaplaces.js:266 storks"},
{(const void*)w12276, "florida.js:7 N32"},
{(const void*)w12282, "florida.js:21 function"},
{(const void*)w12307, "florida.js:71 function"},
{(const void*)w12321, "florida.js:93 species"},
{(const void*)w12334, "florida.js:154 function"},
{(const void*)w12335, "florida.js:155 function"},
{(const void*)w12343, "dream.js:17 laid"},
{(const void*)w12393, "japanplaces.js:34 kannon"},
{(const void*)w12608, "japancars.js:39 roof"},
{(const void*)f12725, "pen.js:34 e"},
{(const void*)f12747, "traffic.js:8 cut3"},
{(const void*)w12800, "traffic.js:132 over"},
{(const void*)w12811, "traffic.js:149 one5"},
{(const void*)w12831, "traffic.js:196 back"},
{(const void*)w12840, "traffic.js:222 back"},
{(const void*)w12954, "traffic.js:414 first"},
{(const void*)w13042, "traffic.js:560 rear"},
{(const void*)w13071, "traffic.js:613 nose"},
{(const void*)w13127, "traffic.js:675 first"},
{(const void*)w13159, "eight.js:201 bonnet"},
{(const void*)w13220, "young.js:12 function"},
{(const void*)w13334, "street.js:13 under5"},
{(const void*)w13399, "icons.js:5 sec3"},
{(const void*)w13440, "icons.js:320 rear"},
{(const void*)w13456, "icons.js:501 dash"},
{(const void*)w13580, "groupc.js:6 flick2"},
{(const void*)w13771, "fall.js:31 constructor"},
{(const void*)w13776, "fall.js:36 function"},
{(const void*)w13853, "clocks.js:6 mix8"},
{(const void*)w14005, "room.js:48 ln"},
{(const void*)w14104, "cab.js:4 sheet6"},
{(const void*)w14125, "cab.js:31 function"},
{(const void*)w14126, "cab.js:31 function"},
{(const void*)w14176, "shopthings.js:1 FIRES"},
{(const void*)w14240, "shopthings.js:21 at"},
{(const void*)w14252, "shopthings.js:31 arc"},
{(const void*)w14288, "shopthings.js:96 vice"},
{(const void*)f14404, "scene.js:87 m3"},
{(const void*)w14407, "scene.js:87 function"},
{(const void*)w14453, "scene.js:182 clip"},
{(const void*)w14454, "scene.js:192 key3"},
{(const void*)w14478, "scene.js:288 place"},
{(const void*)w14514, "scene.js:409 step"},
{(const void*)w14638, "ride.js:21 set7"},
{(const void*)w14670, "strip.js:36 paint"},
{(const void*)w14704, "profile.js:4 pre"},
{(const void*)f14739, "garage.js:36 move3"},
{(const void*)w14767, "garage.js:74 function"},
{(const void*)w14927, "surroundlife.js:39 function"},
{(const void*)w14938, "surroundlife.js:51 function"},
{(const void*)w14963, "surroundlife.js:77 function"},
{(const void*)w14975, "surroundlife.js:90 function"},
{(const void*)w15113, "surroundlife.js:211 function"},
{(const void*)w15233, "surround.js:151 function"},
{(const void*)w15266, "surround.js:173 i_"},
{(const void*)w15275, "surround.js:186 year"},
{(const void*)w15296, "surround.js:222 function"},
{(const void*)w15516, "announcer.js:57 function"},
{(const void*)w15601, "stage.js:142 function"},
{(const void*)w15783, "pad.js:24 function"},
{(const void*)w16027, "career.js:464 ok"},
{(const void*)w16088, "career.js:547 drove"},
{(const void*)w16279, "career.js:933 function"},
{(const void*)w16332, "careerrun.js:31 lands"},
{(const void*)w16340, "careerrun.js:44 tick"},
{(const void*)w16380, "shoprudy.js:1 plan"},
{(const void*)w16573, "shopollie.js:42 function"},
{(const void*)w16654, "shopollie.js:174 rings2"},
{(const void*)w16659, "shopollie.js:177 function"},
{(const void*)w16669, "shopollie.js:180 function"},
{(const void*)w16704, "shopollie.js:192 function"},
{(const void*)w16764, "shopdrive.js:59 function"},
{(const void*)w16849, "shophome.js:93 function"},
{(const void*)w16870, "shophome.js:119 rest4"},
{(const void*)w16876, "shophome.js:123 at"},
{(const void*)w16880, "shophome.js:130 function"},
{(const void*)w16886, "shophome.js:132 function"},
{(const void*)w16912, "shophome.js:140 at"},
{(const void*)w17007, "shopshed.js:107 play"},
{(const void*)w17048, "shopshed.js:204 X"},
{(const void*)w17100, "shoplife.js:20 view"},
{(const void*)w17114, "shoplife.js:23 function"},
{(const void*)w17226, "shoplife.js:68 wetOf"},
{(const void*)w17372, "shop.js:92 function"},
{(const void*)w17490, "shopdeal.js:60 function"},
{(const void*)w17497, "shopdeal.js:83 function"},
{(const void*)w17658, "firstplaces.js:158 function"},
{(const void*)w17755, "firstevening.js:174 heap5"},
{(const void*)f17780, "firstevening.js:188 at11"},
{(const void*)w17850, "tin.js:117 function"},
{(const void*)w17889, "lastweek.js:92 cup"},
{(const void*)w17897, "weekcard.js:28 rain"},
{(const void*)w18011, "weekcard.js:131 live"},
{(const void*)w18101, "weekcard.js:190 shows"},
{(const void*)w18161, "careerview.js:103 function"},
{(const void*)w18366, "main.js:214 horn2"},
{(const void*)w18375, "main.js:225 function"},
{(const void*)w18425, "main.js:256 togThree"},
{(const void*)w18516, "main.js:337 function"},
{(const void*)w18635, "main.js:429 function"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
